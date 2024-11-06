import struct

import numpy as np

import rtmaps.utils as utils
from rtmaps.utils import empty_int32
from rtmaps.types import CTypes


def encode(data, type: int):
    # Native types
    if isinstance(data, bytes):
        return data
    elif isinstance(data, np.ndarray): # Need a check for this as CTypes is Float but the content is not a float but a NDArray
        return data.tobytes()
    elif isinstance(data, list):
        return b''.join([encode(o, type) for o in data])
    elif type == CTypes.Float32:
        return struct.pack('f', data)
    elif type == CTypes.Float64:
        return struct.pack('d', data)
    elif type == CTypes.TextAscii:
        return data.encode('utf-8')
    elif type == CTypes.Integer64:
        return struct.pack('q', int(data))
    elif type == CTypes.UnsignedInteger64:
        return struct.pack('Q', int(data))
    elif type == CTypes.Integer32:
        return struct.pack('i', int(data))
    elif type == CTypes.UnsignedInteger32:
        return struct.pack('I', int(data))
    elif type == CTypes.Integer16:
        return struct.pack('h', int(data))
    elif type == CTypes.UnsignedInteger16:
        return struct.pack('H', int(data))
    elif type == CTypes.Integer8:
        return struct.pack('b', int(data))
    elif type == CTypes.UnsignedInteger8:
        return struct.pack('B', int(data))
    # Tobytes supporting types
    return data.tobytes()


def ioelt_to_bytes(ioelt):
    result = bytes(0)
    result += utils.to_bytes(ioelt.version, 4)
    result += utils.to_bytes(ioelt.buffer_size, 4)
    result += utils.to_bytes(ioelt.vector_size, 4)
    result += utils.to_bytes(ioelt.ts, 8)
    if ioelt.version >= 101:
        result += utils.to_bytes(ioelt.toi, 8)
    result += utils.to_bytes(ioelt.type | CTypes.VectorFlag, 8)
    result += empty_int32() # Skip type_unit_len
    result += empty_int32() # Skip type_name_len
    result += utils.to_bytes(ioelt.frequency, 8)
    result += utils.to_bytes(ioelt.quality, 4)
    result += utils.to_bytes(ioelt.misc1, 4)
    result += utils.to_bytes(ioelt.misc2, 4)
    result += utils.to_bytes(ioelt.misc3, 4)
    result += encode(ioelt.data, ioelt.type)
    return result
