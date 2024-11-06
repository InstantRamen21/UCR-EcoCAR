import struct
from rtmaps.core_types import CTypes

RTMAPS_DRAWING_OBJECT_STRUCT = struct.Struct('@7iq')
RTMAPS_DRAWING_OBJECT_SIZE = RTMAPS_DRAWING_OBJECT_STRUCT.size

RTMAPS_LINE_STRUCT = struct.Struct('<4i')
RTMAPS_LINE_SIZE = RTMAPS_LINE_STRUCT.size

RTMAPS_CIRCLE_STRUCT = struct.Struct('<3i')
RTMAPS_CIRCLE_SIZE = RTMAPS_CIRCLE_STRUCT.size

RTMAPS_ELLIPSE_STRUCT = struct.Struct('<5i')
RTMAPS_ELLIPSE_SIZE = RTMAPS_ELLIPSE_STRUCT.size

RTMAPS_TEXT_STRUCT = struct.Struct('<6i32s')
RTMAPS_TEXT_SIZE = RTMAPS_TEXT_STRUCT.size

RTMAPS_SPOT_STRUCT = struct.Struct('<3i')
RTMAPS_SPOT_SIZE = RTMAPS_SPOT_STRUCT.size


#Drawing Objects
class DrawingObject:
    rtmaps_type = CTypes.DrawingObject
    def __init__(self):
        self.kind = 0 # Spot = 0, Line = 1, Rectangle = 2, Circle = 3, Ellipse = 4, Text = 5
        self.data = Spot()
        self.id = 0
        self.color = 0
        self.width = 0
        self.misc1 = 0
        self.misc2 = 0
        self.misc3 = 0

    def __repr__(self):
        return "DrawingObject(kind:%s data:%s id:%s color:%s width:%s misc1:%s misc2:%s misc3:%s)" % (self.kind, self.data, self.id, self.color, self.width, self.misc1, self.misc2, self.misc3)

    def tobytes(self):
        res = RTMAPS_DRAWING_OBJECT_STRUCT.pack(
            int(self.data.drawing_object_type),
            int(self.color),
            int(self.width),
            int(self.id),
            int(self.misc1),
            int(self.misc2),
            int(self.misc3),
            0
        )
        data_bytes = self.data.tobytes()
        res += data_bytes
        # Padding
        res += b'\0' * (RTMAPS_TEXT_SIZE - len(data_bytes))
        return res

    @staticmethod
    def frombytes(raw_data):
        objects = [Spot, Line, Rectangle, Circle, Ellipse, Text]
        res = DrawingObject()
        (
            res.kind,
            res.color,
            res.width,
            res.id,
            res.misc1,
            res.misc2,
            res.misc3,
            _
        ) = RTMAPS_DRAWING_OBJECT_STRUCT.unpack(raw_data[:RTMAPS_DRAWING_OBJECT_SIZE])
        kind = objects[res.kind]
        res.data = kind.frombytes(raw_data[RTMAPS_DRAWING_OBJECT_SIZE:])
        return res


class Line:
    drawing_object_type = 1
    def __init__(self):
        self.x1 = 0
        self.y1 = 0
        self.x2 = 0
        self.y2 = 0

    def __repr__(self):
        return "Line(x1:%s y1:%s x2:%s y2:%s)" % (self.x1, self.y1, self.x2, self.y2)

    def tobytes(self):
        return RTMAPS_LINE_STRUCT.pack(int(self.x1), int(self.y1), int(self.x2), int(self.y2))

    @staticmethod
    def frombytes(raw_data):
        res = Line()
        res.x1, res.y1, res.x2, res.y2 = RTMAPS_LINE_STRUCT.unpack(raw_data[:RTMAPS_LINE_SIZE])
        return res


class Rectangle:
    drawing_object_type = 2
    def __init__(self):
        self.x1 = 0
        self.y1 = 0
        self.x2 = 0
        self.y2 = 0

    def __repr__(self):
        return "Rectangle(x1:%s y1:%s x2:%s y2:%s)" % (self.x1, self.y1, self.x2, self.y2)

    def tobytes(self):
        return RTMAPS_LINE_STRUCT.pack(int(self.x1), int(self.y1), int(self.x2), int(self.y2))

    @staticmethod
    def frombytes(raw_data):
        res = Rectangle()
        res.x1, res.y1, res.x2, res.y2 = RTMAPS_LINE_STRUCT.unpack(raw_data[:RTMAPS_LINE_SIZE])
        return res


class Circle:
    drawing_object_type = 3
    def __init__(self):
        self.x = 0
        self.y = 0
        self.radius = 0

    def __repr__(self):
        return "Circle(x:%s y:%s radius:%s)" % (self.x, self.y, self.radius)

    def tobytes(self):
        return RTMAPS_CIRCLE_STRUCT.pack(int(self.x), int(self.y), int(self.radius))

    @staticmethod
    def frombytes(raw_data):
        res = Circle()
        res.x, res.y, res.radius = RTMAPS_CIRCLE_STRUCT.unpack(raw_data[:RTMAPS_CIRCLE_SIZE])
        return res


class Ellipse:
    drawing_object_type = 4
    def __init__(self):
        self.x = 0
        self.y = 0
        self.sx = 0
        self.sy = 0
        self.orientation = 0

    def __repr__(self):
        return "Ellipse(x:%s y:%s sx:%s sy:%s orientation:%s)" % (self.x, self.y, self.sx, self.sy, self.orientation)

    def tobytes(self):
        return RTMAPS_ELLIPSE_STRUCT.pack(int(self.x), int(self.y), int(self.sx), int(self.sy), int(self.orientation))

    @staticmethod
    def frombytes(raw_data):
        res = Ellipse()
        res.x, res.y, res.sx, res.sy, res.orientation = RTMAPS_ELLIPSE_STRUCT.unpack(raw_data[:RTMAPS_ELLIPSE_SIZE])
        return res


class Text:
    drawing_object_type = 5
    def __init__(self):
        self.x = 0
        self.y = 0
        self.cwidth = 0
        self.cheight = 0
        self.orientation = 0
        self.bkcolor = 0
        self.text = ""

    def __repr__(self):
        return "Text(x:%s y:%s cwidth:%s cheight:%s orientation:%s bkcolor:%s text:%s)" % (self.x, self.y, self.cwidth, self.cheight, self.orientation, self.bkcolor, self.text)

    def tobytes(self):
        return RTMAPS_TEXT_STRUCT.pack(
            int(self.x),
            int(self.y),
            int(self.cwidth),
            int(self.cheight),
            int(self.orientation),
            int(self.bkcolor),
            self.text.encode('ascii')
        )

    @staticmethod
    def frombytes(raw_data):
        res = Text()
        res.x, res.y, res.cwidth, res.cheight, res.orientation, res.bkcolor, res.text = RTMAPS_TEXT_STRUCT.unpack(raw_data[:RTMAPS_TEXT_SIZE])
        res.text = res.text.decode('ascii', 'ignore').split('\0')[0]
        return res


class Spot:
    drawing_object_type = 0
    def __init__(self):
        self.x = 0
        self.y = 0
        self.kind = 1 # 1 = Point, 2 = Cross, 4 = Circle, 5 = CircledPoint, 6 = CircledCross

    def __repr__(self):
        return "Spot(x:%s y:%s kind:%s)" % (self.x, self.y, self.kind)
    
    def tobytes(self):
        return RTMAPS_SPOT_STRUCT.pack(int(self.x), int(self.y), int(self.kind))

    @staticmethod
    def frombytes(raw_data):
        res = Spot()
        res.x, res.y, res.kind = RTMAPS_SPOT_STRUCT.unpack(raw_data[:RTMAPS_SPOT_SIZE])
        return res
