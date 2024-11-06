import threading
from rtmaps.command import Command, CmdType
from rtmaps.socket import RTMapsSocket
from rtmaps.shared_memory import RTMapsSharedMemory
from rtmaps.command_factory import create_end


class CommandIO:
    def __init__(self, port, shm_cpp_name, shm_python_name, broker):
        self.shm_lock = threading.Lock()
        # Connect socket
        self.socket = RTMapsSocket()
        self.socket.connect('127.0.0.1', port)
        # Map shared memory
        self.shm = RTMapsSharedMemory(shm_cpp_name, shm_python_name)
        self.broker = broker

    def receive_command(self) -> Command:
        cmd = self.socket.receive_header()
        if cmd.data_size > 0:
            self.__load_cmd_payload(cmd)
        return cmd

    def send_command(self, cmd):
        if self._check_shm(cmd):
            try:
                self.__write_to_shm(cmd)
                cmd.flags = Command.shm_flag
                cmd.payload = None
                self.broker.subscribe(cmd.ticket_id, self.__unlock_shm)
            except Exception:
                self.shm.error = True
        self.socket.send_command(cmd)

    def __read_from_shm(self, cmd: Command) -> bytearray:
        payload = self.shm.read(cmd.data_size)
        # Unlock the shm
        self.socket.send_command(create_end(CmdType.DONE, cmd.ticket_id))
        return payload

    def __read_from_socket(self, cmd) -> bytearray:
        return self.socket.receive(cmd.data_size)

    def __load_cmd_payload(self, cmd: Command) -> None:
        if cmd.flags:
            cmd.set_payload(self.__read_from_shm(cmd))
        else:
            cmd.set_payload(self.__read_from_socket(cmd))

    def __write_to_shm(self, cmd: Command) -> None:
        # Lock the shm
        self.__lock_shm()
        self.shm.write(cmd.payload)

    def __lock_shm(self):
        self.shm_lock.acquire()

    def __unlock_shm(self):
        self.shm_lock.release()

    def _check_shm(self, cmd: Command) -> bool:
        max_tcp_payload_size = 100000
        payload_size = len(cmd.payload)
        return (payload_size > max_tcp_payload_size) and self.shm.is_valid() and self.shm.checkSize(payload_size)
