from ctypes import *
import enum
from StructureWithEnums import *


class PoIPosVisibility(enum.IntEnum):
    Unknown = 0,
    Visible = 1,
    Projected = 2


class BreakLightStatus(enum.IntEnum):
    UNKNOWN = 0,
    OFF = 1,
    ON = 2,
    FLASHING = 3


class CANFDStatus(enum.IntEnum):
    Highly_Speculative = 0,
    Speculative = 1,
    Confident = 2,
    Highly_Confident = 3


class DynamicProperty(enum.IntEnum):
    Has_Never_Moved = 0,
    Has_Moved_But_Currently_Stopped = 1,
    Moving_In_Same_Direction_As_Host = 2,
    Moving_In_Opposite_Direction_As_Host = 3,
    Crossing_From_Left_To_Right = 4,
    Crossing_From_Right_To_Left = 5,
    Unknown = 6


class DynamicPropertyStatus(enum.IntEnum):
    Stopped = 0,
    Not_Stopped = 1


class LaneAssignment(enum.IntEnum):
    UNKNOWN = 0,
    HOST_LANE = 1,
    RIGHT_LANE = 2,
    LEFT_LANE = 3,
    SECOND_RIGHT_LANE = 4,
    SECOND_LEFT_LANE = 5


class MeasurementStatus(enum.IntEnum):
    No_Object = 0,
    New_Object = 1,
    Latent_Track_Not_Detected_this_Cycle = 2,
    Measured_this_Cycle = 3


class TurnSignalLightStatus(enum.IntEnum):
    UNKNOWN = 0,
    OFF = 1,
    LEFT = 2,
    RIGHT = 3,
    BOTH = 4


class VehicleType(enum.IntEnum):
    Unknown = 0,
    Motorcycle = 1,
    Vehicle = 2,
    Truck = 3


class FCODP_FVVO_Track(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI4LgPsAuth", ctypes.c_double),
        ("PoI4LPsAuth", ctypes.c_double),
        ("PoI4PsVisAuth", ctypes.c_int64),
        ("PoI1PsVisAuth", ctypes.c_int64),
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("PoI2PsVisAuth", ctypes.c_int64),
        ("PoI3LgPsAuth", ctypes.c_double),
        ("PoI3LPsAuth", ctypes.c_double),
        ("PoI3PsVisAuth", ctypes.c_int64),
        ("BrkLgtStsAuth", ctypes.c_int64),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("HdgAngAuth", ctypes.c_double),
        ("HdgAngCAuth", ctypes.c_double),
        ("IDAuth", ctypes.c_int64),
        ("LnAsmtAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("PoIWAuth", ctypes.c_double),
        ("TSLgtStsAuth", ctypes.c_int64),
        ("TypAuth", ctypes.c_int64),
        ("TypCnfdAuth", ctypes.c_int64),
        ("VehLnCrsTmAuth", ctypes.c_double)]
    _map = {
        "PoI4PsVisAuth": PoIPosVisibility,
        "PoI1PsVisAuth": PoIPosVisibility,
        "PoI2PsVisAuth": PoIPosVisibility,
        "PoI3PsVisAuth": PoIPosVisibility,
        "BrkLgtStsAuth": BreakLightStatus,
        "CnfdStsAuth": CANFDStatus,
        "TypCnfdAuth": CANFDStatus,
        "DynPrpAuth": DynamicProperty,
        "DynPrpStsAuth": DynamicPropertyStatus,
        "LnAsmtAuth": LaneAssignment,
        "MStsAuth": MeasurementStatus,
        "TSLgtStsAuth": TurnSignalLightStatus,
        "TypAuth": VehicleType}

    PoI4LgPsAuth:    ctypes.c_double
    PoI4LPsAuth:     ctypes.c_double
    PoI4PsVisAuth:   PoIPosVisibility
    PoI1PsVisAuth:   PoIPosVisibility
    PoI2LgPsAuth:    ctypes.c_double
    PoI2LPsAuth:     ctypes.c_double
    PoI2PsVisAuth:   PoIPosVisibility
    PoI3LgPsAuth:    ctypes.c_double
    PoI3LPsAuth:     ctypes.c_double
    PoI3PsVisAuth:   PoIPosVisibility
    BrkLgtStsAuth:   BreakLightStatus
    CICOPotAuth:     ctypes.c_int64
    CnfdStsAuth:     CANFDStatus
    DynPrpAuth:      DynamicProperty
    DynPrpStsAuth:   DynamicPropertyStatus
    HdgAngAuth:      ctypes.c_double
    HdgAngCAuth:     ctypes.c_double
    IDAuth:          ctypes.c_int64
    LnAsmtAuth:      LaneAssignment
    MStsAuth:        MeasurementStatus
    PoILAAuth:       ctypes.c_double
    PoILgAAuth:      ctypes.c_double
    PoILgPsAuth:     ctypes.c_double
    PoILgPsCAuth:    ctypes.c_double
    PoILgVAuth:      ctypes.c_double
    PoILgVCAuth:     ctypes.c_double
    PoILPsAuth:      ctypes.c_double
    PoILPsCAuth:     ctypes.c_double
    PoILVAuth:       ctypes.c_double
    PoILVCAuth:      ctypes.c_double
    PoIWAuth:        ctypes.c_double
    TSLgtStsAuth:    TurnSignalLightStatus
    TypAuth:         VehicleType
    TypCnfdAuth:     CANFDStatus
    VehLnCrsTmAuth:  ctypes.c_double


class FCODP_FVVO(StructureWithEnums):
    numtracks = 10
    _fields_ = [
        ("Tracks", FCODP_FVVO_Track*numtracks)
    ]
    Tracks: list[FCODP_FVVO_Track]

print(FCODP_FVVO.numtracks)

# FC FVVO 10 tracks
# SRR FVVO * 6
# LRR FVVO
# FC LB 11 boundaries 2 shared values
# SRR Road edge
