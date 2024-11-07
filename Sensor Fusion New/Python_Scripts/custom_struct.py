import ctypes
import rtmaps.types
import enum

# https://gist.github.com/christoph2/9c390e5c094796903097


class StructureWithEnums(ctypes.Structure):
    """Add missing enum feature to ctypes Structures.
    """
    _map = {}

    def __getattribute__(self, name):
        _map = ctypes.Structure.__getattribute__(self, '_map')
        value = ctypes.Structure.__getattribute__(self, name)
        if name in _map:
            EnumClass = _map[name]
            if isinstance(value, ctypes.Array):
                return [EnumClass(x) for x in value]
            else:
                return EnumClass(value)
        else:
            return value

    def __str__(self):
        result = []
        result.append("struct {0} {{".format(self.__class__.__name__))
        for field in self._fields_:
            attr, attrType = field
            if attr in self._map:
                attrType = self._map[attr]
            value = getattr(self, attr)
            result.append("    {0} [{1}] = {2!r};".format(
                attr, attrType.__name__, value))
        result.append("};")
        return '\n'.join(result)

    __repr__ = __str__


class BrkLgtStsAuth(enum.IntEnum):
    UNKNOWN = 0,
    OFF = 1,
    ON = 2,
    FLASHING = 3,


map = {ctypes.c_int64: rtmaps.types.INTEGER64, ctypes.c_double: rtmaps.types.FLOAT64}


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

    _map = {"BrkLgtStsAuth": BrkLgtStsAuth}
