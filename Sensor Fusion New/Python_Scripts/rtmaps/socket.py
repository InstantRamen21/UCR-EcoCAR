import socket
import threading
from rtmaps.command import Command


class RTMapsSocketError(Exception):
    def __init__(self, message):
        super().__init__(message)


class RTMapsSocket:
    HEADER_LENGTH = 16

    def __init__(self, sock=None):
        self.lock = threading.Lock()
        if sock is None:
            self.sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
        else:
            self.sock = sock
        self.sock.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1)


    def connect(self, host, port):
        self.sock.connect((host, port))

    def send(self, msg):
        with self.lock:
            self.sock.sendall(msg)

    def send_command(self, cmd):
        self.send(cmd.to_bytes())

    def receive(self, size):
        data = bytearray(size)
        recv_size = self.sock.recv_into(data, size, socket.MSG_WAITALL)
        if recv_size < size:
            raise RTMapsSocketError('Received {} bytes instead of {} header dump {}'.format(recv_size, size, data[:recv_size]))
        return data

    def receive_header(self):
        # Fetch header
        header = self.receive(self.HEADER_LENGTH)
        return Command.create_from_bytes(header)

    def receive_command(self):
        # Fetch header
        header = self.receive(self.HEADER_LENGTH)
        cmd = Command.create_from_bytes(header)
        # Get the payload
        if cmd.data_size > 0:
            payload = self.receive(cmd.data_size)
            cmd.set_payload(payload)
        return cmd
