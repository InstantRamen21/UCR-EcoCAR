# RTMaps types definition
import struct
from collections import namedtuple


import numpy as np
from rtmaps.drawing_objects import *
from rtmaps.real_objects import *
from rtmaps.core_types import *
import rtmaps.context as context


class Input:
    def __init__(self, name):
        self.type = Type()
        self.name = name
        self.ioelt = None
        self.is_connected_callback = None
        
    def __repr__(self):
        return "Input(type:%s name:%s ioelt:%s)" % (self.type, self.name, self.ioelt)

    def has_data(self) -> bool:
        return self.ioelt is not None and self.ioelt.data is not None

    def is_connected(self) -> bool:
        return self.is_connected_callback(self.name)


class Output:
    def __init__(self, write_function, alloc_output_buffer_function):
        self.type = Type()
        self.name = "name_of_this_output"
        self.buffer_size = 0
        self.write_function = write_function
        self.alloc_output_buffer_function = alloc_output_buffer_function
        
    def write(self, data, ts = None, toi = 0):
        self.write_function(self.name, data, ts, toi)
        
    def alloc_output_buffer(self, size):
        self.buffer_size = size
        self.alloc_output_buffer_function(self.name, size)
        
    def __repr__(self):
        return "Output(type:%s name:%s buffer_size:%s)" % (self.type, self.name, self.buffer_size)


class Property:
    def __init__(self, type = None, data = None, flag = None):
        self.data = data
        self.type = type
        self.flag = flag
        
    def __repr__(self):
        return "Property(data:%s type:%s)" % (self.data, self.type)

    def set_value(self, value):
        if isinstance(value, int) and self.type == ENUM:
            parts = self.data.split('|')
            self.data = '|'.join([parts[0]] + [str(value)] + parts[2:])
        else:
            self.data = value

    def get_selected_value(self):
        if self.type != ENUM:
            return None
        parts = self.data.split('|')
        selected = int(parts[1])
        return parts[2:][selected]

    def get_selected(self):
        if self.type != ENUM:
            return None
        parts = self.data.split('|')
        return int(parts[1])


#Standard RTMaps type
class Ioelt:
    def __init__(self, ts = None, toi = 0):
        self.data = None               # could be any type here : long, numpy array, CanFrame, IplImage, etc...
        self.version = 102
        self.buffer_size = 0 # buffer_size
        self._set_timestamp(ts)                   # timestamp of the data
        self.toi = toi                 # time of issue, do not set unless very special case !
        self.type = None

        # Next fields are optional
        self.vector_size = None # Set it to 0 to write an empty data. Otherwise it is AUTO set
        self.frequency = None
        self.quality = None
        self.misc1 = None
        self.misc2 = None
        self.misc3 = None

    def _set_timestamp(self, ts):
        if ts is None:
            self.ts = context.component.current_timestamp
        else:
            self.ts = ts

    def set_data(self, data):
        self.data = data
        self.type = get_type(data)
        self.compute_vector_size()
        self.compute_buffer_size()

    def compute_buffer_size(self):
        if self.type == CTypes.IplImage:
            self.buffer_size = self.data.get_buffer_size()
        else:
            self.buffer_size = self.vector_size if self.buffer_size == 0 else self.buffer_size

    def compute_vector_size(self) -> int:
        if self.type in [CTypes.IplImage, CTypes.Matrix]:
            self.vector_size = 0
        elif self.vector_size is None:
            self.vector_size = Ioelt._get_obj_size(self.data)

    @staticmethod
    def _get_obj_size(obj) -> int:
        if hasattr(obj, '__len__'):
            if len(obj) > 0 and hasattr(obj[0], '__len__'):
                return sum(len(o) for o in obj)
            else:
                return len(obj)
        return 1

    def __repr__(self):
        return "Ioelt(data:%s buffer_size:%s ts:%s vector_size:%s)" % (self.data, self.buffer_size, self.ts, self.vector_size)


RTMAPS_HEADER_STRUCT = struct.Struct('<3IQ')
RTMAPS_HEADER_SIZE = RTMAPS_HEADER_STRUCT.size
RTMAPS_CAN_FRAME_STRUCT = struct.Struct('@I?b8sQ')
RTMAPS_CANFD_FRAME_STRUCT = struct.Struct('@IB64sQ')

RTMAPS_CAN_UNIFRAME_STRUCT = struct.Struct('<IIq64s4I')

RTMAPS_MATRIX_HEADER_STRUCT = struct.Struct('<3i')

RTMAPS_IPL_IMAGE_ROI_STRUCT = struct.Struct('@5i')
IPL_IMAGE_ROI_TUPLE = namedtuple('IplImageRoiTuple', ['coi',
                                                  'x_offset',
                                                  'y_offset',
                                                  'width',
                                                  'height'])
RTMAPS_IPL_IMAGE_STRUCT = struct.Struct('@5i4s4s5i4qiqi9iq')
IPL_IMAGE_TUPLE = namedtuple('IplImageTuple', ['struct_size',
                                               'id',
                                               'n_channels',
                                               'alpha',
                                               'depth',
                                               'color_model',
                                               'channel_seq',
                                               'data_order',
                                               'origin',
                                               'align',
                                               'width',
                                               'height',
                                               'roi_ptr',
                                               'mask_ptr',
                                               'id_ptr',
                                               'tile_ptr',
                                               'image_size',
                                               'image_data_ptr',
                                               'width_step'])

RTMAPS_IMAGE_STRUCT = struct.Struct('@4i3q4s4s')
MAPS_IMAGE_TUPLE = namedtuple('MapsImageTuple', ['width',
                                                 'height',
                                                 'image_size',
                                                 'buffer_size',
                                                 'pointer_1',
                                                 'pointer_2',
                                                 'pointer_3',
                                                 'image_coding',
                                                 'image_type'])

RTMAPS_FLEXRAY_FRAME_STRUCT = struct.Struct('=HBq254sBBHIBBBBI')
FLEXRAY_FRAME_TUPLE = namedtuple('FlexRayFrame', [
                                                    'id',
                                                    'dataLength',
                                                    'ts',
                                                    'data',
                                                    'flags',
                                                    'hasFlags',
                                                    'headerCRC',
                                                    'frameCRC',
                                                    'cycleCount',
                                                    'channelId',
                                                    'tsSource',
                                                    'version',
                                                    'reserved'
                                                 ])


def get_object_size(real_type: int) -> int:
    if real_type in [CTypes.Integer64, CTypes.Float64, CTypes.UnsignedInteger64]:
        return 8
    elif real_type in [CTypes.Integer32, CTypes.UnsignedInteger32, CTypes.Float32]:
        return 4
    elif real_type == CTypes.Stream8:
        return 1
    elif real_type == CTypes.CANFrame:
        return RTMAPS_CAN_FRAME_STRUCT.size
    elif real_type == CTypes.CANFDFrame:
        return RTMAPS_CANFD_FRAME_STRUCT.size
    elif real_type == CTypes.CANUniFrame:
        return RTMAPS_CAN_UNIFRAME_STRUCT.size
    elif real_type == CTypes.DrawingObject:
        return RTMAPS_DRAWING_OBJECT_SIZE + RTMAPS_TEXT_SIZE
    elif real_type == CTypes.RealObject:
        return REALOBJECT_TOTAL_SIZE
    elif real_type == CTypes.FlexRayFrame:
        return RTMAPS_FLEXRAY_FRAME_STRUCT.size
    # Return None to make the error visible if a type is missing here
    return None


class MapsObject:
    def __init__(self, type):
        self.type = type

    def tobytes(self):
        pass


class ROI(MapsObject):
    def __init__(self, coi, x_offset, y_offset, width, height):
        self.coi = coi
        # The horizontal offset from the origin of the rectangular ROI.
        self.x_offset = x_offset
        # The vertical offset from the origin of the rectangular ROI.
        self.y_offset = y_offset
        # The width of the rectangular ROI
        self.width = width
        # The height of the rectangular ROI
        self.height = height

    def to_tuple(self):
        return (self.coi, self.x_offset, self.y_offset, self.width, self.height)

#IplImage
class IplImage(MapsObject):
    rtmaps_type = CTypes.IplImage
    IPL_DEPTH_1U  = 1
    IPL_DEPTH_8U  = 8
    IPL_DEPTH_16U = 16
    IPL_DEPTH_32F = 32

    _padding_1 = [0]*3
    _padding_2 = [0]*10

    def __init__(self):
        super(IplImage, self).__init__(CTypes.IplImage)
        self.image_data = None
        self.buffer = None
        self.color_model = "COLR"
        self.channel_seq = "YUY2"
        self.depth = IplImage.IPL_DEPTH_8U
        self.image_size = 0
        self.align = 1
        self.width_step = 1
        self.roi = None # ROI(0, 0, 0, 0, 0)

    def get_buffer_size(self):
        return self.image_data.size

    def initialize(self, image, buffer):
        self.color_model = image.color_model.decode('ascii')
        self.channel_seq = image.channel_seq.decode('ascii')
        self.depth = image.depth
        self.image_size = image.image_size
        self.align = image.align
        self.width_step = image.width_step

        channel_type = IplImage.get_numpy_channel_type(image.depth)
        self.buffer = np.frombuffer(buffer, channel_type)
        self.image_data = np.ndarray((image.height, image.width, image.n_channels), channel_type, self.buffer)
       
    def __repr__(self):
        return "IplImage(image_data:%s color_model:%s channel_seq:%s)" % (self.image_data, self.color_model, self.channel_seq)

    def get_image_size(self):
        return self.image_size if self.image_size else self.image_data.size

    def to_tuple(self):
        ipl_struct_size = RTMAPS_IPL_IMAGE_STRUCT.size
        return (
            ipl_struct_size,
            0,
            self.get_channel_count(),
            1,
            self.depth,
            self.color_model.encode('ascii'),
            self.channel_seq.encode('ascii'),
            0, # Data order
            0, # Origin
            self.align, # Align
            self.image_data.shape[1],
            self.image_data.shape[0],
            1 if self.roi is not None else 0, # ROI ptr
            *self._padding_1,
            self.get_image_size(),
            0,
            self.width_step,
            *self._padding_2
        )

    def tobytes(self):
        res = bytearray(RTMAPS_IPL_IMAGE_STRUCT.size + RTMAPS_IPL_IMAGE_ROI_STRUCT.size)
        RTMAPS_IPL_IMAGE_STRUCT.pack_into(res, 0, *self.to_tuple())
        if self.roi is not None:
            RTMAPS_IPL_IMAGE_ROI_STRUCT.pack_into(res, RTMAPS_IPL_IMAGE_STRUCT.size, *self.roi.to_tuple())
        else:
            RTMAPS_IPL_IMAGE_ROI_STRUCT.pack_into(res, RTMAPS_IPL_IMAGE_STRUCT.size, 0, 0, 0, self.image_data.shape[1], self.image_data.shape[0])
        res += self.image_data.tobytes()
        return res

    def get_channel_count(self):
        if len(self.image_data.shape) == 3:
            return self.image_data.shape[2]
        return 1

    @staticmethod
    def get_numpy_channel_type(depth: int):
        if depth == IplImage.IPL_DEPTH_1U:
            pass
        elif depth == IplImage.IPL_DEPTH_8U:
            return np.uint8
        elif depth == IplImage.IPL_DEPTH_16U:
            return np.uint16
        elif depth == IplImage.IPL_DEPTH_32F:
            return np.float32
        
#Matrix
class Matrix:
    rtmaps_type = CTypes.Matrix
    def __init__(self, rows=0, cols=0, im=1):
        self.rows = rows
        self.cols = cols
        self.im = im
        self.matrix_data = np.zeros((self.rows, self.cols), dtype=np.float64) # Only float64 and complex supported
        self.matrix_data_i = np.zeros((self.rows, self.cols), dtype=np.float64) # Only float64 and complex supported

    def tobytes(self):
        res = bytearray(RTMAPS_MATRIX_HEADER_STRUCT.size)
        RTMAPS_MATRIX_HEADER_STRUCT.pack_into(res, 0, self.rows, self.cols, self.im)
        return res + self.matrix_data.tobytes() + self.matrix_data_i.tobytes()
        
    def __repr__(self):
        return "Matrix(matrix_data:%s)" % (self.matrix_data)

#MAPSImage
class MapsImage:
    rtmaps_type = CTypes.MAPSImage
    def __init__(self):
        self.image_data = None
        self.image_coding = 0
        self.image_type = 0
        self.width = 0
        self.height = 0
        self.buffer_size = 0
        
    def __repr__(self):
        return "MapsImage(image_data:%s image_coding:%s image_type:%s width:%s height:%s)" % (self.image_data, self.image_coding, self.image_type, self.width, self.height)
    
    def tobytes(self):
        res = bytearray(RTMAPS_IMAGE_STRUCT.size)

        if self.image_data is not None:
            data_bytes = self.image_data.tobytes()
        else:
            data_bytes = bytes(self.height * self.width)

        RTMAPS_IMAGE_STRUCT.pack_into(res, 0,
                                      self.width,
                                      self.height,
                                      len(data_bytes),
                                      self.buffer_size,
                                      0, 0, 0, # The 3 pointers
                                      self.image_coding.encode('ascii'),
                                      self.image_type.encode('ascii'))

        res += data_bytes
        return res

#CAN Frames
class CanFrame(MapsObject):
    rtmaps_type = CTypes.CANFrame
    CANExtendedId = 0x20000000
    def __init__(self):
        super(CanFrame, self).__init__(CTypes.CANFrame)
        self.payload = np.zeros((8,), dtype=np.uint8)
        self.ts = 0
        self.id = 0
        self.is_extended = True
        self.is_remote = False
        self.type = CTypes.CANFrame
        
    def __repr__(self):
        return "CanFrame(payload:%s id:%s is_extended:%s is_remote:%s)" % (self.payload, self.id, self.is_extended, self.is_remote)
    
    def to_tuple(self):
        return self.id, self.is_remote, self.payload.size, self.payload.tobytes(), self.ts

    def tobytes(self):
        return RTMAPS_CAN_FRAME_STRUCT.pack(*self.to_tuple())

#CANFD Frames
class CanFDFrame(MapsObject):
    rtmaps_type = CTypes.CANFDFrame
    def __init__(self):
        super(CanFDFrame, self).__init__(CTypes.CANFDFrame)
        self.payload = np.zeros((64,), dtype=np.uint8)
        self.ts = 0
        self.id = 0
        self.is_extended = True
        
    def __repr__(self):
        return "CanFDFrame(payload:%s id:%s is_extended:%s)" % (self.payload, self.id, self.is_extended)

    def to_tuple(self):
        return self.id, self.payload.size, self.payload.tobytes(), self.ts

    def tobytes(self):
        return RTMAPS_CANFD_FRAME_STRUCT.pack(*self.to_tuple())

#CAN UniFrames
class CanUniFrame(MapsObject):
    rtmaps_type = CTypes.CANUniFrame
    def __init__(self):
        super(CanUniFrame, self).__init__(CTypes.CANUniFrame)
        self.data = np.zeros((64,), dtype=np.uint8)
        self.ts = 0
        self.id = 0
        self.misc = 0
        self.is_extended = True
        self.flags = 0
        self.has_flags = 0
        self.crc = 0
        self.reserved = 0
        
    def __repr__(self):
        return "CanUniFrame(data:%s id:%s flags:%s)" % (self.data, self.id, self.flags)

    def to_tuple(self):
        return self.misc, self.id, self.ts, self.data.tobytes(), self.flags, self.has_flags, self.crc, self.reserved

    def tobytes(self):
        return RTMAPS_CAN_UNIFRAME_STRUCT.pack(*self.to_tuple())

# FlexRay Frames
class FlexRayFrame(MapsObject):
    rtmaps_type = CTypes.FlexRayFrame
    def __init__(self):
        super(FlexRayFrame, self).__init__(CTypes.FlexRayFrame)
        self.id = 0
        self.dataLength = 0
        self.ts = 0
        self.data = np.zeros((254,), dtype=np.uint8)
        self.flags = 0
        self.hasFlags = 0
        self.headerCRC = 0
        self.frameCRC = 0
        self.cycleCount = 0
        self.channelId = 0
        self.tsSource = 0
        self.version = 0
        self.reserved = 0

    def to_tuple(self):
        return (
            self.id,
            self.dataLength,
            self.ts,
            self.data.tobytes(),
            self.flags,
            self.hasFlags,
            self.headerCRC,
            self.frameCRC,
            self.cycleCount,
            self.channelId,
            self.tsSource,
            self.version,
            self.reserved
        )

    def tobytes(self):
        return RTMAPS_FLEXRAY_FRAME_STRUCT.pack(*self.to_tuple())


def get_list_type(list):
    res = None
    for e in list:
        if isinstance(e, float):
            return CTypes.Float
        elif isinstance(e, int):
            res = CTypes.Integer64
        else:
            break
    return res


def get_type(value) -> int:
    value_type = type(value)
    if value_type == list:
        # Try to get list type
        res = get_list_type(value)
        if res is not None:
            return res
        elif len(value) > 0:
            return get_type(value[0])
        return None
    elif value_type == np.ndarray:
        if len(value) > 0:
            return get_type(value[0])
        return None
    elif value_type in [float, np.float64]:
        return CTypes.Float64
    elif value_type == np.float32:
        return CTypes.Float32
    elif value_type == str:
        return CTypes.TextAscii
    elif value_type in [int, np.int64]:
        return CTypes.Integer64
    elif value_type == np.uint64:
        return CTypes.UnsignedInteger64
    elif value_type == np.int32:
        return CTypes.Integer32
    elif value_type == np.uint32:
        return CTypes.UnsignedInteger32
    elif value_type == np.int8:
        return CTypes.Integer8
    elif value_type == np.uint8:
        return CTypes.UnsignedInteger8
    elif value_type == np.int16:
        return CTypes.Integer16
    elif value_type == np.uint16:
        return CTypes.UnsignedInteger16
    elif value_type in [bytes, bytearray]:
        return CTypes.Stream8
    return value.rtmaps_type
