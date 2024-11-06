from typing import Any
import rtmaps.core_types as  DataTypes

from rtmaps.global_id import GlobalID
from rtmaps.command import Command, CmdType
from rtmaps.types import Ioelt
import rtmaps.utils as utils
import rtmaps.serialization.serialize as serialize
import rtmaps.context as context


INPUT_OUTPUT_SEPARATOR = ';'
PROPERTY_SEPARATOR = '||'


def to_c_str(msg: str) -> bytes:
    return msg.encode()


def get_cmd_id():
    return GlobalID.getCmdID()


def create_fatal_error(msg: str):
    cmd = Command(get_cmd_id(), CmdType.FATAL_ERROR, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(str(msg)))
    return cmd


def create_report(msg: str, type: int):
    cmd = Command(get_cmd_id(), type, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(str(msg)))
    return cmd


def create_report_info(msg: str) -> Command:
    return create_report(msg, CmdType.REPORT_INFO)


def create_report_warning(msg: str) -> Command:
    return create_report(msg, CmdType.REPORT_WARNING)


def create_report_error(msg: str) -> Command:
    return create_report(msg, CmdType.REPORT_ERROR)


def create_add_input(input_name, input_type, input_typename) -> Command:
    cmd = Command(get_cmd_id(), CmdType.ADD_INPUT, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str("{}{}{}={}".format(input_name, INPUT_OUTPUT_SEPARATOR, input_type, input_typename)))
    return cmd


def create_add_output(name, type, buffer_size, typename) -> Command:
    cmd = Command(get_cmd_id(), CmdType.ADD_OUTPUT, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str("{}{}{}={}{}{}".format(name, INPUT_OUTPUT_SEPARATOR, type, typename, INPUT_OUTPUT_SEPARATOR, buffer_size)))
    return cmd


def create_end(call_type, ticket_id, error_msg : str = ""):
    cmd = Command(ticket_id, call_type, DataTypes.TEXT_ASCII)
    if error_msg:
        cmd.set_payload(to_c_str("0" + error_msg))
    else:
        cmd.set_payload(to_c_str("1"))
    return cmd


def create_read_input(input_name) -> Command:
    cmd = Command(0, CmdType.ReadInputFloat, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(input_name))
    return cmd


def create_parse_command(parse_str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.PARSE, DataTypes.TEXT_ASCII)
    # Create payload
    cmd.set_payload(to_c_str(parse_str))
    return cmd


def create_async_parse_command(parse_str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.ASYNC_PARSE, DataTypes.TEXT_ASCII)
    # Create payload
    cmd.set_payload(to_c_str(parse_str))
    return cmd


def create_current_time_command(parse_str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.CurrentTime, DataTypes.AUTO)
    # Create payload
    cmd.set_payload(to_c_str(parse_str))
    return cmd


def create_get_name() -> Command:
    return Command(get_cmd_id(), CmdType.NAME, DataTypes.AUTO)


def create_get_time_speed() -> Command:
    return Command(get_cmd_id(), CmdType.GET_CURRENT_TIMESPEED, DataTypes.AUTO)


def create_get_property(property_name: str, property_type: int) -> Command:
    cmd = Command(get_cmd_id(), property_type, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(property_name))
    return cmd


def create_get_bool_property(property_name):
    return create_get_property(property_name, CmdType.GET_BOOL_PROPERTY)


def create_get_int_property(property_name):
    return create_get_property(property_name, CmdType.GET_INTEGER_PROPERTY)


def create_get_float_property(property_name):
    return create_get_property(property_name, CmdType.GET_FLOAT_PROPERTY)


def create_get_string_property(property_name):
    return create_get_property(property_name, CmdType.GET_STRING_PROPERTY)


def create_add_property(name, value, subtype, flag) -> Command:
    cmd = Command(get_cmd_id(), CmdType.ADD_PROPERTY, DataTypes.TEXT_ASCII)
    data_type = DataTypes.deduceType(value)
    if data_type == DataTypes.BOOL:
        value = int(value)
    cmd.set_payload(to_c_str(PROPERTY_SEPARATOR.join([name, str(data_type), str(value), str(subtype), str(flag)])))
    return cmd


def create_force_reading_policy(type, params, allow_empty_inputs) -> Command:
    cmd = Command(get_cmd_id(), CmdType.FORCE_READING_POLICY, DataTypes.TEXT_ASCII)
    if allow_empty_inputs is not None:
        cmd.set_payload(to_c_str("{};{};{}".format(type, params, int(allow_empty_inputs))))
    else:
        cmd.set_payload(to_c_str("{};{}".format(type, params)))
    return cmd


def create_write(name, data: Any, ts = None, toi = 0, buffer_size = 0):
    if len(context.component.inputs) == 0 and (ts is None):
        ts = 0
    if isinstance(data, Ioelt):
        return create_write_ioelt(name, data, ts, toi)
    return create_write_data(name, data, ts, toi, buffer_size)


def create_write_data(name, data, ts, toi, buffer_size):
    ioelt_ts = ts if ts is not None else context.component.current_timestamp
    res = Ioelt(ioelt_ts, toi)
    res.buffer_size = buffer_size
    res.set_data(data)
    if res.type == DataTypes.CTypes.IplImage:
        res.buffer_size = res.data.image_size
    return create_write_ioelt(name, res)


def create_write_ioelt(name, data: Ioelt, ts = None, toi = 0):
    # Ensure that the data has been correctly set
    if data.type is None:
        data.set_data(data.data)
        # If type could not be deduced from the ioelt's payload, use the type of the output
        if data.type is None:
            output_type = context.component.outputs[name].type.ctype
            data.type = output_type
    
    # Override ts if one is specified
    if ts is not None:
        data.ts = ts
    data.toi = toi
    cmd = Command(get_cmd_id(), CmdType.WRITE, DataTypes.ANY)
    cmd.set_payload(name.encode() + b'|' + serialize.ioelt_to_bytes(data))
    return cmd


def create_wait(appointment):
    cmd = Command(get_cmd_id(), CmdType.WAIT, DataTypes.INTEGER64)
    cmd.set_payload(utils.to_bytes(appointment, 8))
    return cmd


def create_rest(duration):
    cmd = Command(get_cmd_id(), CmdType.REST, DataTypes.INTEGER64)
    cmd.set_payload(utils.to_bytes(duration, 8))
    return cmd


def create_alloc_output_buffer(name: str, size: int):
    cmd = Command(get_cmd_id(), CmdType.ALLOC_OUTPUT, DataTypes.INTEGER64)
    cmd.set_payload(to_c_str(name + ";" + str(size)))
    return cmd


def create_is_dying():
    return Command(get_cmd_id(), CmdType.IS_DYING, DataTypes.ANY)


def create_current_time():
    return Command(get_cmd_id(), CmdType.GET_CURRENT_TIME, DataTypes.ANY)


def create_suicide():
    return Command(get_cmd_id(), CmdType.SUICIDE, DataTypes.ANY)


def create_ping_pong():
    return Command(get_cmd_id(), CmdType.PING_PONG, DataTypes.ANY)


def create_force_death_behavior(death_behavior: int) -> Command:
    cmd = Command(get_cmd_id(), CmdType.FORCE_DEATH_BEHAVIOR, DataTypes.INTEGER32)
    cmd.set_payload(to_c_str(str(death_behavior)))
    return cmd


def create_add_action(action_name: str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.ADD_ACTION, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(action_name))
    return cmd


def create_is_connected(input_name: str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.IS_CONNECTED, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(input_name))
    return cmd


def create_license_check(license_name: str, maintenance_date: str) -> Command:
    cmd = Command(get_cmd_id(), CmdType.LICENSE_CHECK, DataTypes.TEXT_ASCII)
    cmd.set_payload(to_c_str(license_name + ";" + maintenance_date))
    return cmd