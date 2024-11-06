import threading
import rtmaps.command_dispatcher as dispatcher

from rtmaps.command import CmdType, Command
from rtmaps.command_io import CommandIO


class Future:
    def __init__(self, callback = None):
        self._condition_lock = threading.Lock()
        self._condition = threading.Condition(self._condition_lock)
        self._ready = False
        self._value = None
        self.callback = callback

    def set_value(self, value):
        self._value = value
        self._ready = True
        with self._condition:
            self._condition.notify()

    def get(self):
        with self._condition:
            while not self._ready:
                self._condition.wait()
        return self._value


class CommandBroker:
    def __init__(self, port, sync_dispatcher, shm_cpp_name, shm_python_name):
        self._running = True
        self._subscribers = {}
        self._dispatcher = dispatcher.TopDispatcher(self, sync_dispatcher)
        self._command_io = CommandIO(port, shm_cpp_name, shm_python_name, self)
        self._thread = threading.Thread(target=self.wait_for_command)
        self._thread.start()

    def stop(self):
        self._running = False
        self._dispatcher.stop()

    def join(self):
        self._thread.join()

    def is_running(self):
        return self._running

    def wait_for_command(self):
        while self._running:
            try:
                cmd = self._command_io.receive_command()
                self.receive_command(cmd)
            except (ConnectionError, RuntimeError):
                self.stop()

    def receive_command(self, cmd: Command):
        if cmd.ticket_id in self._subscribers:
            fut = self._subscribers[cmd.ticket_id]
            if fut.callback is not None:
                fut.callback()
            else:
                fut.set_value(cmd)
        elif cmd.cmd_type == CmdType.EXIT_NOW:
            raise ConnectionAbortedError("Exited asked")
        else:
            self._dispatcher.process_commands(cmd)

    def subscribe(self, ticket_id, callback = None):
        self._subscribers[ticket_id] = Future(callback)
        return self._subscribers[ticket_id]
    
    def wait_command_result(self, ticket_id):
        fut = self._subscribers[ticket_id]
        res = fut.get()
        self._subscribers.pop(ticket_id, None)
        return res

    def send_blocking_command(self, cmd):
        self.subscribe(cmd.ticket_id)
        self.send(cmd)
        return self.wait_command_result(cmd.ticket_id)

    def send(self, cmd):
        self._command_io.send_command(cmd)
