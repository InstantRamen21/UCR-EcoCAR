from ctypes import *
import enum
from StructureWithEnums import *


class PoIPsVis(enum.IntEnum):
    UNKNOWN = 0,
    VISIBLE = 1,
    PROJECTED = 2

class BrkLgtSts(enum.IntEnum):
    UNKNOWN = 0,
    OFF = 1,
    ON = 2,
    FLASHING = 3

class CnfdSts(enum.IntEnum):
    HIGHLY_SPECULATIVE = 0,
    SPECULATIVE = 1,
    CONFIDENT = 2,
    HIGHLY_CONFIDENT = 3

class DynPrp(enum.IntEnum):
    HAS_NEVER_MOVED = 0,
    HAS_MOVED_BUT_CURRENTLY_STOPPED = 1,
    MOVING_IN_SAME_DIRECTION_AS_HOST = 2,
    MOVING_IN_OPPOSITE_DIRECTION_AS_HOST = 3,
    CROSSING_FROM_LEFT_TO_RIGHT = 4,
    CROSSING_FROM_RIGHT_TO_LEFT = 5,
    UNKNOWN = 6

class DynPrpSts(enum.IntEnum):
    STOPPED = 0,
    NOT_STOPPED = 1

class LnAsmt(enum.IntEnum):
    UNKNOWN = 0,
    HOST_LANE = 1,
    RIGHT_LANE = 2,
    LEFT_LANE = 3,
    SECOND_RIGHT_LANE = 4,
    SECOND_LEFT_LANE = 5

class MSts(enum.IntEnum):
    NO_OBJECT = 0,
    NEW_OBJECT = 1,
    LATENT_TRACK_NOT_DETECTED_THIS_CYCLE = 2,
    MEASURED_THIS_CYCLE = 3

class TSLgtSts(enum.IntEnum):
    UNKNOWN = 0,
    OFF = 1,
    LEFT = 2,
    RIGHT = 3,
    BOTH = 4

class Typ(enum.IntEnum):
    UNKNOWN = 0,
    MOTORCYCLE = 1,
    VEHICLE = 2,
    TRUCK = 3

class DynPrp(enum.IntEnum):
    HAS_NEVER_MOVED = 0,
    MOVING_IN_SAME_DIRECTION_AS_HOST = 1,
    MOVING_IN_OPPOSITE_DIRECTION_AS_HOST = 2,
    CROSSING_FROM_LEFT_TO_RIGHT = 3,
    CROSSING_FROM_RIGHT_TO_LEFT = 4



class FCODP_FVVO(StructureWithEnums):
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
        "PoI4PsVisAuth": PoIPsVis,
        "PoI1PsVisAuth": PoIPsVis,
        "PoI2PsVisAuth": PoIPsVis,
        "PoI3PsVisAuth": PoIPsVis,
        "BrkLgtStsAuth": BrkLgtSts,
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "LnAsmtAuth": LnAsmt,
        "MStsAuth": MSts,
        "TSLgtStsAuth": TSLgtSts,
        "TypAuth": Typ,
        "TypCnfdAuth": CnfdSts}
    PoI4LgPsAuth: ctypes.c_double
    PoI4LPsAuth: ctypes.c_double
    PoI4PsVisAuth: PoIPsVis
    PoI1PsVisAuth: PoIPsVis
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    PoI2PsVisAuth: PoIPsVis
    PoI3LgPsAuth: ctypes.c_double
    PoI3LPsAuth: ctypes.c_double
    PoI3PsVisAuth: PoIPsVis
    BrkLgtStsAuth: BrkLgtSts
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    HdgAngAuth: ctypes.c_double
    HdgAngCAuth: ctypes.c_double
    IDAuth: ctypes.c_int64
    LnAsmtAuth: LnAsmt
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    PoIWAuth: ctypes.c_double
    TSLgtStsAuth: TSLgtSts
    TypAuth: Typ
    TypCnfdAuth: CnfdSts
    VehLnCrsTmAuth: ctypes.c_double



class LRRODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRLFODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRLRCODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRRFODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRRRODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRSLRODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts



class SRRSRRODP_VO(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI2LgPsAuth", ctypes.c_double),
        ("PoI2LPsAuth", ctypes.c_double),
        ("CICOPotAuth", ctypes.c_int64),
        ("CnfdStsAuth", ctypes.c_int64),
        ("DynPrpAuth", ctypes.c_int64),
        ("DynPrpStsAuth", ctypes.c_int64),
        ("IDAuth", ctypes.c_int64),
        ("MStsAuth", ctypes.c_int64),
        ("PoILAAuth", ctypes.c_double),
        ("PoILgAAuth", ctypes.c_double),
        ("PoILgPsAuth", ctypes.c_double),
        ("PoILgPsCAuth", ctypes.c_double),
        ("PoILgthAuth", ctypes.c_double),
        ("PoILgVAuth", ctypes.c_double),
        ("PoILgVCAuth", ctypes.c_double),
        ("PoILPsAuth", ctypes.c_double),
        ("PoILPsCAuth", ctypes.c_double),
        ("PoILVAuth", ctypes.c_double),
        ("PoILVCAuth", ctypes.c_double),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "DynPrpAuth": DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: DynPrp
    DynPrpStsAuth: DynPrpSts
    IDAuth: ctypes.c_int64
    MStsAuth: MSts
    PoILAAuth: ctypes.c_double
    PoILgAAuth: ctypes.c_double
    PoILgPsAuth: ctypes.c_double
    PoILgPsCAuth: ctypes.c_double
    PoILgthAuth: ctypes.c_double
    PoILgVAuth: ctypes.c_double
    PoILgVCAuth: ctypes.c_double
    PoILPsAuth: ctypes.c_double
    PoILPsCAuth: ctypes.c_double
    PoILVAuth: ctypes.c_double
    PoILVCAuth: ctypes.c_double
    TypCnfdAuth: CnfdSts


