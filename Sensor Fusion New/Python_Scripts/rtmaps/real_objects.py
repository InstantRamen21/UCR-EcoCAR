#Real Objects
import struct
from rtmaps.core_types import CTypes

REALOBJECT_STRUCT = struct.Struct('@ii3d4iq')
VEHICLE_STRUCT = struct.Struct('@ddi3dib4d')
TREE_STRUCT = struct.Struct('@ddi')
SIGN_STRUCT = struct.Struct('@i256x')
CUSTOM_STRUCT = struct.Struct('@i6d')

REALOBJECT_TOTAL_SIZE = 320


class RealObject:
    rtmaps_type = CTypes.RealObject
    def __init__(self):
        self.kind = 0  # 0 = Vehicle, 1 = Sign, 2 = Tree, 3 = Custom
        self.id = 0
        self.x = 0.0
        self.y = 0.0
        self.z = 0.0
        self.color = 0
        self.misc1 = 0
        self.misc2 = 0
        self.misc3 = 0
        self.data = Vehicle()

    def __repr__(self):
        return "RealObject(kind:%s id:%s x:%s y:%s z:%s color:%s misc1:%s misc2:%s misc3:%s data:%s)" % (self.kind, self.id, self.x, self.y, self.z, self.color, self.misc1, self.misc2, self.misc3, self.data)

    def tobytes(self):
        res = REALOBJECT_STRUCT.pack(
            int(self.data.real_objects_type),
            int(self.id),
            self.x,
            self.y,
            self.z,
            int(self.color),
            int(self.misc1),
            int(self.misc2),
            int(self.misc3),
            0 # User data discarded
        )
        data_bytes = self.data.tobytes()
        res += data_bytes
        res += b'\0' * (SIGN_STRUCT.size - len(data_bytes) + 4)
        return res

    @staticmethod
    def frombytes(raw_data):
        header_size = REALOBJECT_STRUCT.size
        res = RealObject()
        (
            res.kind,
            res.id,
            res.x,
            res.y,
            res.z,
            res.color,
            res.misc1,
            res.misc2,
            res.misc3,
            _
        ) = REALOBJECT_STRUCT.unpack(raw_data[:header_size])
        types = [Vehicle, Sign, Tree, Custom]
        current_type = types[res.kind]
        res.data = current_type.frombytes(raw_data[header_size:header_size+current_type.object_size])
        return res


class Vehicle:
    real_objects_type = 0
    object_size = VEHICLE_STRUCT.size
    def __init__(self):
        self.kind = 0  # 0 = Car, 1 = Bus, 2 = Truck, 3 = Bike, 4 = Motorcycle
        self.theta = 0.0
        self.speed = 0.0
        self.width = 0.0
        self.height = 0.0
        self.length = 0.0
        self.model = 0
        self.braking = False
        self.confidence = 0.0
        self.dx = 0.0
        self.dy = 0.0
        self.dz = 0.0

    def tobytes(self):
        return VEHICLE_STRUCT.pack(
            self.theta,
            self.speed,
            self.kind,
            self.width,
            self.height,
            self.length,
            self.model,
            self.braking,
            self.confidence,
            self.dx,
            self.dy,
            self.dz
        )
    
    @staticmethod
    def frombytes(raw_data):
        res = Vehicle()
        (
            res.theta,
            res.speed,
            res.kind,
            res.width,
            res.height,
            res.length,
            res.model,
            res.braking,
            res.confidence,
            res.dx,
            res.dy,
            res.dz
        ) = VEHICLE_STRUCT.unpack(raw_data)
        return res

    def __repr__(self):
        return "Vehicle(kind:%s theta:%s speed:%s width:%s height:%s length:%s model:%s braking:%s confidence:%s dx:%s dy:%s dz:%s)" % (self.kind, self.theta, self.speed, self.width, self.height, self.length, self.model, self.braking, self.confidence, self.dx, self.dy, self.dz)


class Tree:
    real_objects_type = 2
    object_size = TREE_STRUCT.size
    def __init__(self):
        self.shape = 0  # 0 = Cone, 1 = Round, 2 = Cylinder
        self.height = 0.0
        self.radius = 0.0

    def __repr__(self):
        return "Tree(shape:%s height:%s radius:%s)" % (self.shape, self.height, self.radius)

    def tobytes(self):
        return TREE_STRUCT.pack(
            self.height,
            self.radius,
            self.shape
        )

    @staticmethod
    def frombytes(raw_data):
        res = Tree()
        (
            res.height,
            res.radius,
            res.shape
        ) = TREE_STRUCT.unpack(raw_data)
        return res


class Sign:
    real_objects_type = 1
    object_size = SIGN_STRUCT.size
    def __init__(self):
        self.type = 0
        # 0 = Stop
        # 1 = Yield
        # 2 = OneWay
        # 3 = TurnLeft
        # 4 = TurnRight
        # 5 = SpeedLimit
        # 6 = EndOfSpeedLimit
        # 7 = TrafficLight
        # 8 = TextOnly
        # 1 = Red
        # 2 = Orange
        # 4 = Green
        # 8 = OrangeBlinking

    def __repr__(self):
        return "Sign(type:%s)" % self.type

    def tobytes(self):
        return SIGN_STRUCT.pack(
            self.type
        )

    @staticmethod
    def frombytes(raw_data):
        res = Sign()
        (
            res.type,
        ) = SIGN_STRUCT.unpack(raw_data)
        return res


class Custom:
    real_objects_type = 3
    object_size = CUSTOM_STRUCT.size
    def __init__(self):
        self.userKind = 0  # 0 = Cone, 1 = Round, 2 = Cylinder
        self.width = 0.0
        self.length = 0.0
        self.height = 0.0
        self.phiAngle = 0.0
        self.thetaAngle = 0.0
        self.psiAngle = 0.0

    def __repr__(self):
        return "Custom(userKind:%s width:%s length:%s height:%s phiAngle:%s thetaAngle:%s psiAngle:%s)" % (self.userKind, self.width, self.length, self.height, self.phiAngle, self.thetaAngle, self.psiAngle)
    
    def tobytes(self):
        return CUSTOM_STRUCT.pack(
            self.userKind,
            self.width,
            self.length,
            self.height,
            self.phiAngle,
            self.thetaAngle,
            self.psiAngle
        )

    @staticmethod
    def frombytes(raw_data):
        res = Custom()
        (
            res.userKind,
            res.width,
            res.length,
            res.height,
            res.phiAngle,
            res.thetaAngle,
            res.psiAngle
        ) = CUSTOM_STRUCT.unpack(raw_data)
        return res
