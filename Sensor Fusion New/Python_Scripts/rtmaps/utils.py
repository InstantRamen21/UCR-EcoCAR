import ntpath
import os
import sys
from importlib.util import spec_from_file_location, module_from_spec


def checkNumpyInstallation() -> bool:
    try:
        import numpy
    except ImportError:
        return False
    return True


def to_bytes(value, size, byteorder='little') -> bytes:
    if value:
        return value.to_bytes(size, byteorder)
    return bytes(size)


def decode_cpp_ascii(cpp_str) -> str:
    res = ""
    for b in cpp_str:
        res += chr(int.from_bytes(bytes(b), byteorder='little'))
    return res


# Maybe use struct.unpack ?
def int_from_bytes(raw_data: bytearray, position: int, bytes_count: int):
    next_position = position + bytes_count
    return int.from_bytes(raw_data[position:next_position], byteorder='little'), next_position


def int32_from_bytes(raw_data: bytearray, position: int = 0):
    return int_from_bytes(raw_data, position, 4)


def int64_from_bytes(raw_data: bytearray, position: int = 0):
    return int_from_bytes(raw_data, position, 8)


def empty_int32():
    return bytes(4)


def empty_int64():
    return bytes(8)


def get_module_name(script_path):
    head, tail = ntpath.split(script_path)
    filename = tail or ntpath.basename(head)
    return filename.split('.')[0]


def add_folder_to_path(script_path):
    script_folder = os.path.dirname(script_path)
    if script_folder not in sys.path:
        sys.path.append(script_folder)


def load_module_from_path(path: str):
    add_folder_to_path(path)
    module_name = get_module_name(path)
    spec = spec_from_file_location(module_name, path)
    component_module = module_from_spec(spec)
    spec.loader.exec_module(component_module)
    sys.modules[module_name] = component_module
    return component_module
