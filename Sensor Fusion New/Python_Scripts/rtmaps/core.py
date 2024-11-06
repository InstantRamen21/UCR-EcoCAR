#RTMaps types definition
from typing import Callable
import struct
import rtmaps.core_types as  DataTypes
import rtmaps.utils as utils
import rtmaps.command_factory as cmd_factory
import rtmaps.context as context


# Parse a string using the rtmaps engine
def parse(str):
    cmd = cmd_factory.create_parse_command(str)
    context.broker.send_blocking_command(cmd)

# Parse asynchronously a string using the rtmaps engine
def async_parse(str):
    context.broker.send(cmd_factory.create_async_parse_command(str))

# Get RTMaps current time in microseconds
def current_time():
    cmd = cmd_factory.create_current_time()
    res = context.broker.send_blocking_command(cmd)
    return utils.int64_from_bytes(res.payload)[0] # Skip position offset

# Get RTMaps time speed
def time_speed():
    cmd = cmd_factory.create_get_time_speed()
    res = context.broker.send_blocking_command(cmd)
    return utils.int64_from_bytes(res.payload)[0] # Skip position offset

# Get property from a component on a diagram
def get_bool_property(property_name):
    cmd = cmd_factory.create_get_bool_property(property_name)
    res = context.broker.send_blocking_command(cmd)
    if res.data_type == DataTypes.ANY:
        return None
    return bool(int.from_bytes(res.payload, 'little'))

# Get property from a component on a diagram
def get_int_property(property_name):
    cmd = cmd_factory.create_get_int_property(property_name)
    res = context.broker.send_blocking_command(cmd)
    if res.data_type == DataTypes.ANY:
        return None
    return int.from_bytes(res.payload, 'little')

# Get property from a component on a diagram
def get_float_property(property_name):
    cmd = cmd_factory.create_get_float_property(property_name)
    res = context.broker.send_blocking_command(cmd)
    if res.data_type == DataTypes.ANY:
        return None
    return struct.unpack('d', res.payload)[0]

# Get property from a component on a diagram
def get_string_property(property_name):
    cmd = cmd_factory.create_get_string_property(property_name)
    res = context.broker.send_blocking_command(cmd)
    if res.data_type == DataTypes.ANY:
        return None
    return res.payload.decode('utf-8')

# Get property from a component on a diagram
def get_property(property_name):
    alternatives = [get_float_property, get_int_property, get_bool_property, get_string_property]
    for a in alternatives:
        res = a(property_name)
        if res is not None:
            return res
    return None

# Report info (blue) on RTMaps console
def report_info(str):
    cmd = cmd_factory.create_report_info(str)
    context.broker.send(cmd)

# Report warning (yellow) on RTMaps console
def report_warning(str):
    context.broker.send(cmd_factory.create_report_warning(str))

# Report error (red) on RTMaps console
def report_error(str):
    context.broker.send(cmd_factory.create_report_error(str))

# Get the name of the Python component
def name():
    cmd = cmd_factory.create_get_name()
    res = context.broker.send_blocking_command(cmd)
    return res.payload.decode('utf-8')
  
# Stop the python execution now with error
def commit_suicide():
    context.broker.send(cmd_factory.create_suicide())

    
def is_dying():
    cmd = cmd_factory.create_is_dying()
    res = context.broker.send_blocking_command(cmd)
    return int.from_bytes(res.payload, 'little')

# --------- internal functions --------- #
def write(name, data, ts = None, toi = 0):
    buffer_size = context.component.outputs[name].buffer_size
    context.broker.send(cmd_factory.create_write(name, data, ts, toi, buffer_size))


def add_input(name: str, type, typename):
    if not context.python_only_dynamic:
        context.broker.send(cmd_factory.create_add_input(name, type, typename))
    

def add_output(name: str, type, buffer_size: int, typename):
    if not context.python_only_dynamic:
        context.broker.send(cmd_factory.create_add_output(name, type, buffer_size, typename))


def add_property(name: str, value, subtype, flag):
    if not context.python_only_dynamic:
        context.broker.send_blocking_command(cmd_factory.create_add_property(name, value, subtype, flag))


def force_reading_policy(type, param = -1, allow_empty_input: bool = None):
    context.broker.send(cmd_factory.create_force_reading_policy(type, param, allow_empty_input))


def force_death_behavior(type: int) -> None:
    context.broker.send(cmd_factory.create_force_death_behavior(type))


def wait(appointment: int):
    cmd = cmd_factory.create_wait(appointment)
    context.broker.send_blocking_command(cmd)


def rest(duration: int):
    cmd = cmd_factory.create_rest(duration)
    context.broker.send_blocking_command(cmd)


def alloc_output_buffer(name: str, size: int):
    if not context.python_only_dynamic:
        context.component.outputs[name].buffer_size = size
        context.broker.send(cmd_factory.create_alloc_output_buffer(name, size))


def add_action(action_name: str, func: Callable) -> None:
    context.add_action(action_name, func)
    context.broker.send(cmd_factory.create_add_action(action_name))


def is_input_connected(input_name: str) -> bool:
    if context.component is not None and input_name in context.component.inputs:
        cmd = cmd_factory.create_is_connected(input_name)
        res = context.broker.send_blocking_command(cmd)
        return struct.unpack('?', res.payload)[0]
    return False


def check_license(license_name: str, maintenance_year: int, maintenance_month: int) -> bool:
    if maintenance_year < 100:
        raise ValueError('The year format has to be YYYY')
    maintenance_date = f'{maintenance_year}.{maintenance_month:02}'
    cmd = cmd_factory.create_license_check(license_name, maintenance_date)
    res = context.broker.send_blocking_command(cmd)
    return struct.unpack('?', res.payload)[0]
  