import time
import traceback
import threading

import rtmaps.command_factory as cmd_factory
import rtmaps.utils as utils
import rtmaps.core_types as DataTypes
import rtmaps.serialization.deserialize as deserialize
import rtmaps.context as context

from rtmaps.command import Command, CmdType

class PythonBridgeException(Exception):
    pass


def check_execution(func, broker, ticket_id, end_type = None):
    def wrapper(*args, **kwargs) :
        try:
            func(*args, **kwargs)
        except Exception:
            broker.send(cmd_factory.create_end(end_type, ticket_id, traceback.format_exc()))
        else:
            if end_type:
                broker.send(cmd_factory.create_end(end_type, ticket_id))
    return wrapper


def load_user_module(received):
    splitted = received.split('|')
    if len(splitted) == 3:
        script_path, class_name, rtmaps_diagram = splitted
        if len(script_path) and len(class_name):
            tries_count = 0
            max_tries = 10
            while tries_count < max_tries:
                tries_count += 1
                if len(rtmaps_diagram) > 0:
                    utils.add_folder_to_path(rtmaps_diagram)
                module = utils.load_module_from_path(script_path)
                if all(attr in dir(module) for attr in ['BaseComponent', class_name]):
                    save_properties()
                    component_class = getattr(module, class_name)
                    context.component = component_class()
                    context.component.rtmaps_diagram = rtmaps_diagram if len(rtmaps_diagram) else None
                    context.need_restore = True
                    return
                # If cannot load the script, wait and retry
                time.sleep(0.01)
    
    raise RuntimeError("Unable to load component.".format(received))


def load_embedded_user_module(module):
    context.component = module()


def save_properties():
    if context.component and not context.need_restore:
        context.properties_cache = context.component.properties


def restore_properties():
    cmp_prop = context.component.properties
    for k, v in context.properties_cache.items():
        if k in cmp_prop and cmp_prop[k].data is None:
            cmp_prop[k] = v
    context.need_restore = False


def update_file(cmd: Command):
    context.global_stdout_capture.enable()
    received = cmd.get_decoded_payload()
    load_user_module(received)
    context.global_stdout_capture.disable()


def update_property(cmd: Command):
    sep_pos = cmd.payload.find(b'||')
    if sep_pos == -1:
        print("Error while updating property, malformed request ({})".format(cmd.payload))
        return
    property_name, data = cmd.payload[:sep_pos].decode(), cmd.payload[sep_pos + 2:]
    value = DataTypes.decode(data, cmd.data_type)
    if property_name == "capturePythonPrint":
        context.global_stdout_capture.switch = value
    else:
        if context.component is not None and property_name in context.component.properties:
            context.component.properties[property_name].set_value(value)


def call_rtmaps_func(func):
    context.global_stdout_capture.enable()
    func()
    context.global_stdout_capture.disable()


def update_input(cmd: Command):
    pipe_pos = cmd.payload.find(b'|')
    input_name = cmd.payload[:pipe_pos].decode('ascii')
    new_value = deserialize.deserialize(cmd.memoryview[pipe_pos+1:])
    context.component.inputs[input_name].ioelt = new_value


def update_ts_and_input_that_answered(cmd):
    context.component.input_that_answered = None
    ts, _ = utils.int64_from_bytes(cmd.payload, 0)
    if len(cmd.payload) == 9:
        context.component.input_that_answered = int(cmd.payload[8])
    context.component.current_timestamp = ts


def call_action(cmd: Command) -> None:
    action_name = cmd.payload.decode('ascii')
    context.execute_action(action_name)


def dispatch_lifecycle_commands(cmd: Command, broker):
    if cmd.cmd_type == CmdType.UPDATE_FILENAME_AND_CLASSNAME:
        check_execution(update_file, broker, cmd.ticket_id, CmdType.DONE)(cmd)
    elif cmd.cmd_type == CmdType.CALL_DYNAMIC:
        context.python_only_dynamic = (cmd.data_size == 1)
        context.action_map = {}
        context.dynamic_allowed = True
        context.component.input_count = 0
        context.component.output_count = 0
        check_execution(call_rtmaps_func, broker, cmd.ticket_id, CmdType.DYNAMIC_END)(context.component.Dynamic)
        if context.need_restore:
            restore_properties()
        context.dynamic_allowed = False
    elif cmd.cmd_type == CmdType.CALL_BIRTH:
        check_execution(call_rtmaps_func, broker, cmd.ticket_id, CmdType.DONE)(context.component.Birth)
    elif cmd.cmd_type == CmdType.CALL_CORE:
        update_ts_and_input_that_answered(cmd)
        check_execution(call_rtmaps_func, broker, cmd.ticket_id, CmdType.DONE)(context.component.Core)
    elif cmd.cmd_type == CmdType.CALL_DEATH:
        check_execution(call_rtmaps_func, broker, cmd.ticket_id, CmdType.DONE)(context.component.Death)
        context.component.reset_inputs()
    elif cmd.cmd_type == CmdType.CALL_ACTION:
        check_execution(call_action, broker, cmd.ticket_id)(cmd)
    elif cmd.cmd_type == CmdType.EXIT_NOW:
        print("EXIT ASKED")
        broker.stop()


class SyncDispatcher:
    def __init__(self):
        self._commands = []
        self._lock = threading.Lock()
        self._condition_lock = threading.Lock()
        self._condition = threading.Condition(self._condition_lock)
        self._broker = None
        self._running = True

    def run_until_exit(self, broker):
        self._broker = broker
        self.process_commands()
        broker.join()

    def stop(self):
        self._running = False
        with self._condition:
            self._condition.notify()

    def add_command(self, cmd):
        with self._condition:
            self._commands.append(cmd)
            self._condition.notify()

    def pop_command(self):
        cmd = None
        with self._condition:
            while len(self._commands) == 0 and self._running:
                self._condition.wait()
            if len(self._commands) > 0:
                cmd, self._commands = self._commands[0], self._commands[1:]
        return cmd

    def process_commands(self):
        while self._running:
            cmd = self.pop_command()
            if cmd is not None:
                dispatch_lifecycle_commands(cmd, self._broker)


class TopDispatcher:
    def __init__(self, broker, sync_dispatcher: SyncDispatcher):
        self._broker = broker
        self._sync_dispatcher = sync_dispatcher

    def stop(self):
        self._sync_dispatcher.stop()

    def process_commands(self, cmd):
        if cmd is not None:
            if cmd.cmd_type == CmdType.UPDATE_PROPERTY:
                update_property(cmd)
            elif cmd.cmd_type == CmdType.UPDATE_INPUT:
                update_input(cmd)
            elif cmd.cmd_type == CmdType.PING_PONG:
                cmd = cmd_factory.create_ping_pong()
                self._broker.send(cmd)
            else:
                self._sync_dispatcher.add_command(cmd)
