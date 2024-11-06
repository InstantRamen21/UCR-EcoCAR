from ctypes import *
import rtmaps.types


map = {c_int64: rtmaps.types.INTEGER64, c_double: rtmaps.types.FLOAT64}


class MyCStyleStructType(Structure):
    _pack_ = 1  # align memory
    _fields_ = [('a', c_int64),
                ('b', c_double)]

    def __repr__(self):
        field_values = ', '.join(f"{field[0]}={getattr(
            self, field[0])}" for field in self._fields_)
        return f"{self.__class__.__name__}({field_values})"

instance = [MyCStyleStructType(123456789, 3.14159), MyCStyleStructType(123456789, 3.14159)] 
print(instance)