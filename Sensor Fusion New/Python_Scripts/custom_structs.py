import ctypes
import enum
from StructureWithEnums import StructureWithEnums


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


class FVVO_DynPrp(enum.IntEnum):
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


class FVVO_Typ(enum.IntEnum):
    UNKNOWN = 0,
    MOTORCYCLE = 1,
    VEHICLE = 2,
    TRUCK = 3


class VO_DynPrp(enum.IntEnum):
    HAS_NEVER_MOVED = 0,
    MOVING_IN_SAME_DIRECTION_AS_HOST = 1,
    MOVING_IN_OPPOSITE_DIRECTION_AS_HOST = 2,
    CROSSING_FROM_LEFT_TO_RIGHT = 3,
    CROSSING_FROM_RIGHT_TO_LEFT = 4


class Clr(enum.IntEnum):
    UNKNOWN = 0,
    WHITE = 1,
    YELLOW_OR_ORANGE = 2,
    OTHER = 3


class PstnTyp(enum.IntEnum):
    UNKNOWN = 0,
    HOST_LEFT_LANE = 1,
    HOST_RIGHT_LANE = 2,
    NEXT_LEFT_LANE = 3,
    NEXT_RIGHT_LANE = 4,
    SECOND_NEXT_LEFT_LANE = 5,
    SECOND_NEXT_RIGHT_LANE = 6,
    THIRD_NEXT_LEFT_LANE = 7,
    THIRD_NEXT_RIGHT_LANE = 8,
    FOURTH_NEXT_LEFT_LANE = 9,
    FOURTH_NEXT_RIGHT_LANE = 10,
    FIFTH_NEXT_LEFT_LANE = 11,
    FIFTH_NEXT_RIGHT_LANE = 12


class Qlty(enum.IntEnum):
    VERY_LOW_QUALITY = 0,
    LOW_QUALITY = 1,
    PREDICTION = 2,
    HIGH_QUALITY = 3


class FVLB_Typ(enum.IntEnum):
    UNDECIDED = 0,
    SOLID = 1,
    DASHED = 2,
    ROAD_EDGE = 3,
    DOUBLE_LINE = 4,
    BOTTS_DOTS = 5,
    VIRTUAL = 6,
    TRIPLE_LINE = 7


class DtnAqTmStmInv(enum.IntEnum):
    FALSE = 0,
    TRUE = 1


class REO_Typ(enum.IntEnum):
    UNKNOWN = 0,
    BARRIERS = 1,
    GUARD_RAILS = 2,
    BRIDGE_ABUTMENTS = 3,
    EDGE_OF_ROAD = 4,
    OPEN_AREA = 5


class FVVO_Track(StructureWithEnums):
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
        "DynPrpAuth": FVVO_DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "LnAsmtAuth": LnAsmt,
        "MStsAuth": MSts,
        "TSLgtStsAuth": TSLgtSts,
        "TypAuth": FVVO_Typ,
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
    DynPrpAuth: FVVO_DynPrp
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
    TypAuth: FVVO_Typ
    TypCnfdAuth: CnfdSts
    VehLnCrsTmAuth: ctypes.c_double


class FVVO(StructureWithEnums):
    numtracks = 10
    _pack_ = 1  # align memory
    _fields_ = [
        ("Tracks", FVVO_Track*10),
    ]
    Tracks: list[FVVO_Track]


class VO_Track(StructureWithEnums):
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
        "DynPrpAuth": VO_DynPrp,
        "DynPrpStsAuth": DynPrpSts,
        "MStsAuth": MSts,
        "TypCnfdAuth": CnfdSts}
    PoI2LgPsAuth: ctypes.c_double
    PoI2LPsAuth: ctypes.c_double
    CICOPotAuth: ctypes.c_int64
    CnfdStsAuth: CnfdSts
    DynPrpAuth: VO_DynPrp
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


class VO(StructureWithEnums):
    numtracks = 10
    _pack_ = 1  # align memory
    _fields_ = [
        ("Tracks", VO_Track*10),
    ]
    Tracks: list[VO_Track]


class FVLB_Track(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("ClrAuth", ctypes.c_int64),
        ("CrvAuth", ctypes.c_double),
        ("CrvDrvtAuth", ctypes.c_double),
        ("FPSABCQOvrAuth", ctypes.c_int64),
        ("FPSAQAuth", ctypes.c_int64),
        ("FPSBQAuth", ctypes.c_int64),
        ("FPSCQAuth", ctypes.c_int64),
        ("HdgAuth", ctypes.c_double),
        ("OfstAuth", ctypes.c_double),
        ("PstnTypAuth", ctypes.c_int64),
        ("QltyAuth", ctypes.c_int64),
        ("TypAuth", ctypes.c_int64),
        ("VRLgDistAuth", ctypes.c_int64),
        ("VSLgDistAuth", ctypes.c_int64),
        ("WdthAuth", ctypes.c_double)]
    _map = {
        "ClrAuth": Clr,
        "PstnTypAuth": PstnTyp,
        "QltyAuth": Qlty,
        "TypAuth": FVLB_Typ}
    ClrAuth: Clr
    CrvAuth: ctypes.c_double
    CrvDrvtAuth: ctypes.c_double
    FPSABCQOvrAuth: ctypes.c_int64
    FPSAQAuth: ctypes.c_int64
    FPSBQAuth: ctypes.c_int64
    FPSCQAuth: ctypes.c_int64
    HdgAuth: ctypes.c_double
    OfstAuth: ctypes.c_double
    PstnTypAuth: PstnTyp
    QltyAuth: Qlty
    TypAuth: FVLB_Typ
    VRLgDistAuth: ctypes.c_int64
    VSLgDistAuth: ctypes.c_int64
    WdthAuth: ctypes.c_double


class FVLB(StructureWithEnums):
    numtracks = 11
    _pack_ = 1  # align memory
    _fields_ = [
        ("Tracks", FVLB_Track*11),
        ("DtnAqTmStmAuth", ctypes.c_int64),
        ("DtnAqTmStmAuth_Inv", ctypes.c_int64)]
    _map = {
        "DtnAqTmStmAuth_Inv": DtnAqTmStmInv}
    Tracks: list[FVLB_Track]
    DtnAqTmStmAuth: ctypes.c_int64
    DtnAqTmStmAuth_Inv: DtnAqTmStmInv


class REO_Track(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        ("CnfdStsAuth", ctypes.c_int64),
        ("CrvAuth", ctypes.c_double),
        ("CrvDrvtAuth", ctypes.c_double),
        ("HdgAuth", ctypes.c_double),
        ("OfstAuth", ctypes.c_double),
        ("PsEndAuth", ctypes.c_double),
        ("PsStrtAuth", ctypes.c_double),
        ("TypAuth", ctypes.c_int64),
        ("TypCnfdAuth", ctypes.c_int64)]
    _map = {
        "CnfdStsAuth": CnfdSts,
        "TypAuth": REO_Typ,
        "TypCnfdAuth": CnfdSts}
    CnfdStsAuth: CnfdSts
    CrvAuth: ctypes.c_double
    CrvDrvtAuth: ctypes.c_double
    HdgAuth: ctypes.c_double
    OfstAuth: ctypes.c_double
    PsEndAuth: ctypes.c_double
    PsStrtAuth: ctypes.c_double
    TypAuth: REO_Typ
    TypCnfdAuth: CnfdSts


class REO(StructureWithEnums):
    numtracks = 2
    _pack_ = 1  # align memory
    _fields_ = [
        ("Tracks", REO_Track*2),
    ]
    Tracks: list[REO_Track]


class FVRL(StructureWithEnums):
    numtracks = 1
    _pack_ = 1  # align memory
    _fields_ = [
        ("BndryCrsTmAuth", ctypes.c_double),
        ("LVRlvtoMrkngAuth", ctypes.c_double)]
    BndryCrsTmAuth: ctypes.c_double
    LVRlvtoMrkngAuth: ctypes.c_double


class FVLL(StructureWithEnums):
    numtracks = 1
    _pack_ = 1  # align memory
    _fields_ = [
        ("BndryCrsTmAuth", ctypes.c_double),
        ("LVRlvtoMrkngAuth", ctypes.c_double)]
    BndryCrsTmAuth: ctypes.c_double
    LVRlvtoMrkngAuth: ctypes.c_double
