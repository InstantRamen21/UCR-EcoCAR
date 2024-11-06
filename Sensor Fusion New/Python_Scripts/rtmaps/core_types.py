import struct
import numpy as np

# Constants : RTMaps Python types
AUTO = 0
ANY = 1
INTEGER8 = 2
UINTEGER8 = 3
INTEGER16 = 4
UINTEGER16 = 5
INTEGER32 = 6
UINTEGER32 = 7
INTEGER64 = 8
UINTEGER64 = 9
FLOAT32 = 10
FLOAT64 = 11
STREAM8 = 12
TEXT_ASCII = 13
FILE = 14
PATH = 15
CAN_FRAME = 16
CANFD_FRAME = 17
IPL_IMAGE = 18
MAPS_IMAGE = 19
REAL_OBJECT = 20
DRAWING_OBJECT = 21
MATRIX = 22
BOOL = 23
ENUM = 24
CUSTOM_STRUCT = 25
CAN_UNIFRAME = 26
FLEXRAY_FRAME = 27

DEFAULT_FLAG = 0
MUST_EXIST = 1


class Type:
    def __init__(self):
        self.value = 0 # FLOAT64 for example
        self.ctype = 0
        self.name = "" # "my_custom_struct"
        self.unit = "" # degree
        
    def __repr__(self):
        return "Type(value:%s name:%s unit:%s)" % (self.value, self.name, self.unit)


def deduceType(value):
    value_type = type(value)
    if value_type == bool:
        return BOOL
    elif value_type == float:
        return FLOAT64
    elif value_type == str:
        return TEXT_ASCII
    elif value_type == int:
        return INTEGER64


def decode(data: bytes, type: int):
    if type == BOOL:
        return bool(int.from_bytes(data, byteorder='little'))
    elif type == FLOAT64:
        return struct.unpack('d', data)[0]
    elif type == TEXT_ASCII:
        return data.decode('utf-8')
    elif type == INTEGER64:
        return int.from_bytes(data, byteorder='little', signed=True)
    elif type == UINTEGER64:
        return int.from_bytes(data, byteorder='little', signed=False)
    return None


class CTypes:
    NoMask             = 0x0000000000000000
    NoType             = 0x0000000000000000
    AnyType            = 0x00000000FFFFFFFF | (2**59) | (2**58)
    TypeMask           = 0x00000000FFFFFFFF
    Structure          = 0x0000000000000001
    Integer            = 0x0000000000000002
    Integer32          = 0x0000000000000002
    Float              = 0x0000000000000004
    Float64            = 0x0000000000000004
    Double             = 0x0000000000000004
    TextAscii          = 0x0000000000000008
    TextUTF8           = TextAscii
    TextUnicode        = 0x0000000000000010
    TextUTF16          = TextUnicode
    IplImage           = 0x0000000000000020
    MAPSImage          = 0x0000000000000040
    CANFrame           = 0x0000000000000080
    Matrix             = 0x0000000000000100
    RealObject         = 0x0000000000000200
    DrawingObject      = 0x0000000000000400
    Triangles3D        = 0x0000000000000800
    Stream8            = 0x0000000000001000
    Stream16           = 0x0000000000002000
    Stream32           = 0x0000000000004000
    Integer64          = 0x0000000000008000
    Float32            = 0x0000000000010000
    AudioSignal        = 0x0000000000020000
    DynamicStructure   = 0x0000000000040000
    CANFDFrame         = 0x0000000000080000
    Integer8           = 0x0000000000100000
    Integer16          = 0x0000000000200000
    UnsignedInteger8   = Stream8
    UnsignedInteger16  = Stream16
    UnsignedInteger32  = Stream32
    UnsignedInteger64  = 0x0000000000400000
    CustomType         = 0x0000000000800000
    CANUniFrame        = 0x0000000001000000
    FlexRayFrame       = 0x0000000004000000
    AnyText            = 0x0000000000000018
    AnyFloat           = 0x0000000000010004
    AnySignedInteger   = Integer8 | Integer16 | Integer32 | Integer64
    AnyUnsignedInteger = UnsignedInteger8 | UnsignedInteger16 | UnsignedInteger32 | UnsignedInteger64
    AnyInteger         = AnySignedInteger | AnyUnsignedInteger
    AnySignedNumber    = AnyFloat | AnySignedInteger
    AnyUnsignedNumber  = AnyUnsignedInteger
    AnyNumber          = AnyFloat | AnyInteger

    VectorFlag      = 2**63
    FrequencyFlag   = 2**62
    QualityFlag     = 2**61
    MiscFlag        = 2**60
    IgnoreNameFlag  = 2**59
    IgnoreUnitFlag  = 2**58


def get_numpy_type(ioelt_type: int):
    if ioelt_type == CTypes.Float64:
        return np.float64
    if ioelt_type == CTypes.Float32:
        return np.float32
    if ioelt_type == CTypes.Integer64:
        return np.int64
    if ioelt_type == CTypes.UnsignedInteger64:
        return np.uint64
    if ioelt_type == CTypes.Integer32:
        return np.int32
    if ioelt_type == CTypes.UnsignedInteger32:
        return np.uint32
    if ioelt_type == CTypes.Integer16:
        return np.int16
    if ioelt_type == CTypes.UnsignedInteger16:
        return np.uint16
    if ioelt_type == CTypes.Integer8:
        return np.int8
    return None


def python_type_to_ctype(python_type):
    if python_type == ANY:
        return CTypes.AnyType
    if python_type == INTEGER8:
        return CTypes.Integer8
    if python_type == UINTEGER8:
        return CTypes.UnsignedInteger8
    if python_type == INTEGER16:
        return CTypes.Integer16
    if python_type == UINTEGER16:
        return CTypes.UnsignedInteger16
    if python_type == INTEGER32:
        return CTypes.Integer32
    if python_type == UINTEGER32:
        return CTypes.UnsignedInteger32
    if python_type == INTEGER64:
        return CTypes.Integer64
    if python_type == UINTEGER64:
        return CTypes.UnsignedInteger64
    if python_type == FLOAT32:
        return CTypes.Float32
    if python_type == FLOAT64:
        return CTypes.Float64
    if python_type == STREAM8:
        return CTypes.Stream8
    if python_type == TEXT_ASCII:
        return CTypes.TextAscii
    if python_type == CAN_FRAME:
        return CTypes.CANFrame
    if python_type == CANFD_FRAME:
        return CTypes.CANFDFrame
    if python_type == IPL_IMAGE:
        return CTypes.IplImage
    if python_type == MAPS_IMAGE:
        return CTypes.MAPSImage
    if python_type == REAL_OBJECT:
        return CTypes.RealObject
    if python_type == DRAWING_OBJECT:
        return CTypes.DrawingObject
    if python_type == MATRIX:
        return CTypes.Matrix
    if python_type == CUSTOM_STRUCT:
        return CTypes.Structure
    if python_type == CAN_UNIFRAME:
        return CTypes.CANUniFrame
    return 0
