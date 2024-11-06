from ctypes import *
import rtmaps.types


map = {c_int64: rtmaps.types.INTEGER64, c_double: rtmaps.types.FLOAT64}


class MyCStyleStructType(Structure):
    _pack_ = 1  # align memory
    _fields_ = [
        ("PoI4LgPsAuth", c_double),
        ("PoI4LPsAuth", c_double),
        ("PoI4PsVisAuth", c_int64),
        ("PoI1PsVisAuth", c_int64),
        ("PoI2LgPsAuth", c_double),
        ("PoI2LPsAuth", c_double),
        ("PoI2PsVisAuth", c_int64),
        ("PoI3LgPsAuth", c_double),
        ("PoI3LPsAuth", c_double),
        ("PoI3PsVisAuth", c_int64),
        ("BrkLgtStsAuth", c_int64),
        ("CICOPotAuth", c_int64),
        ("CnfdStsAuth", c_int64),
        ("DynPrpAuth", c_int64),
        ("DynPrpStsAuth", c_int64),
        ("HdgAngAuth", c_double),
        ("HdgAngCAuth", c_double),
        ("IDAuth", c_int64),
        ("LnAsmtAuth", c_int64),
        ("MStsAuth", c_int64),
        ("PoILAAuth", c_double),
        ("PoILgAAuth", c_double),
        ("PoILgPsAuth", c_double),
        ("PoILgPsCAuth", c_double),
        ("PoILgVAuth", c_double),
        ("PoILgVCAuth", c_double),
        ("PoILPsAuth", c_double),
        ("PoILPsCAuth", c_double),
        ("PoILVAuth", c_double),
        ("PoILVCAuth", c_double),
        ("PoIWAuth", c_double),
        ("TSLgtStsAuth", c_int64),
        ("TypAuth", c_int64),
        ("TypCnfdAuth", c_int64),
        ("VehLnCrsTmAuth", c_double)]

    def __repr__(self):
        field_values = ', '.join(f"{field[0]}={getattr(
            self, field[0])}" for field in self._fields_)
        return f"{self.__class__.__name__}({field_values})"