from rtmaps.core_types import get_numpy_type
from rtmaps.drawing_objects import DrawingObject
import struct
import numpy as np
from rtmaps.utils import int32_from_bytes, int64_from_bytes, empty_int32, empty_int64
from rtmaps.types import Ioelt, CanFrame, CanFDFrame, CanUniFrame, IplImage, MapsImage, Matrix, FlexRayFrame
from rtmaps.real_objects import RealObject
import rtmaps.types as Types 
from rtmaps.types import CTypes


def header_from_bytes(raw_data: bytes):
    result, pos = Ioelt(), Types.RTMAPS_HEADER_SIZE
    result.version, result.buffer_size, result.vector_size, result.ts = Types.RTMAPS_HEADER_STRUCT.unpack(raw_data[:Types.RTMAPS_HEADER_SIZE])
    # Read time_of_issue if version allows it
    result.toi = None
    if result.version >= 101:
        result.toi, pos = int64_from_bytes(raw_data, pos)
    # Type
    result.type, pos = int64_from_bytes(raw_data, pos)
    # Handle type_unit_len
    result.type_unit_len, pos = int32_from_bytes(raw_data, pos)
    if result.type_unit_len != 0:
        pos += result.type_unit_len + 1
    # Handle type_name_len
    type_name_len, pos = int32_from_bytes(raw_data, pos)
    if type_name_len != 0:
        pos += type_name_len + 1
    # Frequency
    result.frequency, pos = int64_from_bytes(raw_data, pos)
    # Quality
    result.quality, pos = int32_from_bytes(raw_data, pos)
    # Misc
    result.misc1, pos = int32_from_bytes(raw_data, pos)
    result.misc2, pos = int32_from_bytes(raw_data, pos)
    result.misc3, pos = int32_from_bytes(raw_data, pos)
    return result, pos


def can_frame_from_bytes(raw_data: bytes):
    res = CanFrame()
    res.id, is_remote, payload_size, payload, res.ts = Types.RTMAPS_CAN_FRAME_STRUCT.unpack(raw_data)
    res.payload = np.frombuffer(bytearray(payload[:payload_size]), dtype=np.uint8)
    res.is_remote = bool(is_remote)
    res.is_extended = bool(res.id & CanFrame.CANExtendedId)
    return res


def canfd_frame_from_bytes(raw_data: bytes):
    res = CanFDFrame()
    res.id, payload_size, payload, res.ts = Types.RTMAPS_CANFD_FRAME_STRUCT.unpack(raw_data)
    res.payload = np.frombuffer(bytearray(payload[:payload_size]), dtype=np.uint8)
    res.is_extended = bool(res.id & CanFrame.CANExtendedId)
    return res


def can_uniframe_from_bytes(raw_data: bytes):
    res = CanUniFrame()
    res.misc, res.id, res.ts, data, res.flags, res.has_flags, res.crc, res.reserved = Types.RTMAPS_CAN_UNIFRAME_STRUCT.unpack(raw_data)
    res.data = np.frombuffer(bytearray(data), dtype=np.uint8)
    return res


def flexray_frame_from_bytes(raw_data: bytes):
    res = FlexRayFrame()
    (
        res.id,
        res.dataLength,
        res.ts,
        data,
        res.flags,
        res.hasFlags,
        res.headerCRC,
        res.frameCRC,
        res.cycleCount,
        res.channelId,
        res.tsSource,
        res.version,
        res.reserved
    ) = Types.RTMAPS_FLEXRAY_FRAME_STRUCT.unpack(raw_data)
    res.data = np.frombuffer(bytearray(data), dtype=np.uint8)
    return res


def matrix_from_bytes(raw_data: bytes, ioelt):
    header_size = Types.RTMAPS_MATRIX_HEADER_STRUCT.size
    rows_count, columns_count, im = Types.RTMAPS_MATRIX_HEADER_STRUCT.unpack(raw_data[:header_size])
    matrix_data_size = rows_count * columns_count * 8
    current_data_index = header_size

    res = Matrix(rows_count, columns_count, im)
    res.matrix_data = np.frombuffer(bytearray(raw_data[current_data_index:current_data_index + matrix_data_size]), dtype=np.float64)
    current_data_index += matrix_data_size
    res.matrix_data.shape = (rows_count, columns_count)
    if res.im == 1:
        res.matrix_data_i = np.frombuffer(bytearray(raw_data[current_data_index:current_data_index + matrix_data_size]), dtype=np.float64)
    return res


def ipl_image_from_bytes(raw_data: bytes, ioelt):
    res, header_size, roi_size = IplImage(), Types.RTMAPS_IPL_IMAGE_STRUCT.size, 20
    image = Types.IPL_IMAGE_TUPLE(*Types.RTMAPS_IPL_IMAGE_STRUCT.unpack(raw_data[:header_size])[:19])
    if image.roi_ptr != 0:
        roi_tuple = Types.IPL_IMAGE_ROI_TUPLE(*Types.RTMAPS_IPL_IMAGE_ROI_STRUCT.unpack(raw_data[header_size:header_size + roi_size]))
        res.roi = Types.ROI(*roi_tuple)
        res.initialize(image, raw_data[header_size + roi_size:])
    else:
        res.roi = None
        res.initialize(image, raw_data[header_size:])
    return res


def maps_image_from_bytes(raw_data: bytes, ioelt):
    res = MapsImage()
    header_size = Types.RTMAPS_IMAGE_STRUCT.size
    image = Types.MAPS_IMAGE_TUPLE(*Types.RTMAPS_IMAGE_STRUCT.unpack(raw_data[:header_size]))
    res.width = image.width
    res.height = image.height
    res.buffer_size = image.buffer_size
    res.image_coding = image.image_coding.decode('ascii')
    res.image_type = image.image_type.decode('ascii')
    res.image_data = np.frombuffer(raw_data[header_size:], np.uint8)
    return res


def deserialize_one(raw_data: bytes, ioelt):
    if ioelt.type == CTypes.IplImage:
        return ipl_image_from_bytes(raw_data, ioelt)
    elif ioelt.type == CTypes.Matrix:
        return matrix_from_bytes(raw_data, ioelt)
    elif ioelt.type == CTypes.MAPSImage:
        return maps_image_from_bytes(raw_data, ioelt)
    elif ioelt.vector_size == 0:
        return []
    elif ioelt.type == CTypes.Integer64:
        return int64_from_bytes(raw_data, 0)[0]
    elif ioelt.type == CTypes.UnsignedInteger64:
        return struct.unpack('Q', raw_data)[0]
    elif ioelt.type == CTypes.Integer32:
        return int32_from_bytes(raw_data, 0)[0]
    elif ioelt.type == CTypes.UnsignedInteger32:
        return struct.unpack('I', raw_data)[0]
    elif ioelt.type == CTypes.Float64:
        return struct.unpack('d', raw_data)[0]
    elif ioelt.type == CTypes.Float32:
        return struct.unpack('f', raw_data)[0]
    elif ioelt.type == CTypes.Integer8:
        return struct.unpack('b', raw_data)[0]
    elif ioelt.type == CTypes.Integer16:
        return struct.unpack('h', raw_data)[0]
    elif ioelt.type == CTypes.UnsignedInteger16:
        return struct.unpack('H', raw_data)[0]
    elif ioelt.type == CTypes.Stream8:
        return raw_data[0]
    elif ioelt.type == CTypes.CANFrame:
        return can_frame_from_bytes(raw_data)
    elif ioelt.type == CTypes.CANFDFrame:
        return canfd_frame_from_bytes(raw_data)
    elif ioelt.type == CTypes.RealObject:
        return RealObject.frombytes(raw_data)
    elif ioelt.type == CTypes.DrawingObject:
        return DrawingObject.frombytes(raw_data)
    elif ioelt.type == CTypes.CANUniFrame:
        return can_uniframe_from_bytes(raw_data)
    elif ioelt.type == CTypes.FlexRayFrame:
        return flexray_frame_from_bytes(raw_data)
    elif ioelt.type == CTypes.CustomType:
        return raw_data
    return None


def deserialize_data(raw_data: bytes, ioelt: Ioelt):
    # If the input is an IplImage the vector size is 0
    if (ioelt.vector_size == 0 or ioelt.buffer_size == 1) and ioelt.type not in [CTypes.CANFDFrame, CTypes.CANFrame]:
        return deserialize_one(raw_data, ioelt)
    if ioelt.type == CTypes.Structure:
        return raw_data[:ioelt.vector_size]
    if ioelt.type == CTypes.Stream8:
        return np.frombuffer(raw_data[:ioelt.vector_size], np.uint8)
    if ioelt.type == CTypes.TextAscii:
        return str(raw_data[:ioelt.vector_size], 'utf-8')
    if ioelt.type == CTypes.TextUnicode:
        return str(raw_data[:ioelt.vector_size], 'utf-16')
    # Check basic types vectors
    if ioelt.vector_size > 0:
        numpy_type = get_numpy_type(ioelt.type)
        if numpy_type is not None:
            return np.frombuffer(raw_data, numpy_type, ioelt.vector_size)
        obj_size = Types.get_object_size(ioelt.type)
        return [deserialize_one(raw_data[i*obj_size:(i+1)*obj_size], ioelt) for i in range(ioelt.vector_size)]


def deserialize_ioelt_header(raw_data: bytes):
    ioelt, pos = header_from_bytes(raw_data)
    return ioelt, pos


def deserialize(raw_data: bytes):
    ioelt, pos = deserialize_ioelt_header(raw_data)
    ioelt.type = ioelt.type & 0x00000000FFFFFFFF
    ioelt.data = deserialize_data(raw_data[pos:], ioelt)
    return ioelt
