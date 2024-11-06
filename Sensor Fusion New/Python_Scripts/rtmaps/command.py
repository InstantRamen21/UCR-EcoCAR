import struct
import rtmaps.core_types as  RTMapsTypes


class CmdType:
    NONE = 0
    UPDATE_FILENAME_AND_CLASSNAME = 1
    UPDATE_PROPERTY = 2
    CALL_DYNAMIC = 3
    CALL_BIRTH = 4
    CALL_CORE = 5
    CALL_DEATH = 6
    WRITE = 7
    PARSE = 8
    ASYNC_PARSE = 9
    SUICIDE = 10
    GET_BOOL_PROPERTY = 11
    GET_INTEGER_PROPERTY = 12
    GET_FLOAT_PROPERTY = 13
    GET_STRING_PROPERTY = 14
    GET_CURRENT_TIME = 15
    GET_CURRENT_TIMESPEED = 16
    NAME = 17
    REPORT_INFO = 18
    REPORT_WARNING = 19
    REPORT_ERROR = 20
    IS_DYING = 21
    ADD_INPUT = 22
    ADD_OUTPUT = 23
    ADD_PROPERTY = 24
    FORCE_READING_POLICY = 25
    ALLOC_OUTPUT = 26
    EXIT_NOW = 27
    WAIT = 32
    REST = 33
    DYNAMIC_END = 34
    UPDATE_INPUT = 35
    DONE = 36
    PING_PONG = 37
    FORCE_DEATH_BEHAVIOR = 38
    ADD_ACTION = 39
    CALL_ACTION = 40
    FATAL_ERROR = 41
    IS_CONNECTED = 42
    LICENSE_CHECK = 43


    reverse = {
        0: 'None',
        1: 'UPDATE_FILENAME_AND_CLASSNAME',
        2: 'UPDATE_PROPERTY',
        3: 'CALL_DYNAMIC',
        4: 'CALL_BIRTH',
        5: 'CALL_CORE',
        6: 'CALL_DEATH',
        7: 'WRITE',
        18: 'REPORT_INFO',
        19: 'REPORT_WARNING',
        20: 'REPORT_ERROR',
        26: 'ALLOC_OUTPUT',
        35: 'UPDATE_INPUT',
        36: 'DONE',
        37: 'PING_PONG',
        42: 'IS_CONNECTED',
        43: 'LICENSE_CHECK'
    }


class Command:
    header_struct = struct.Struct('<QBBIH')
    shm_flag = 1
    
    def __init__(self, ticket_id, cmd_type, data_type=RTMapsTypes.ANY, data_size=0, flags=0):
        self.ticket_id = ticket_id
        self.cmd_type = cmd_type
        self.data_type = data_type
        self.data_size = data_size
        self.payload = bytes(0)
        self.memoryview = None
        self.flags = flags
    
    @staticmethod
    def create_from_bytes(raw_data: bytes):
        ticket_id, cmd_type, data_type, data_size, flags = Command.header_struct.unpack(raw_data)
        return Command(ticket_id, cmd_type, data_type, data_size, flags)

    def to_str(self):
        str_type = CmdType.reverse.get(self.cmd_type, self.cmd_type)
        return 'Ticket ID: {}, Cmd Type: {}, Data Type: {}, Payload Size: {}, Flag: {}'.format(self.ticket_id, str_type, self.data_type, self.data_size, self.flags)

    def print(self):
        print(self.to_str())

    def to_bytes(self):
        data = self.get_bytes_header()
        # Add payload if there is one
        if self.payload:
            data += self.payload
        return data

    def get_bytes_header(self):
        return Command.header_struct.pack(self.ticket_id, self.cmd_type, self.data_type, self.data_size, self.flags)

    def set_payload(self, payload: bytes) -> None:
        self.payload = payload
        self.data_size = len(payload)
        self.memoryview = memoryview(self.payload)

    def add_to_payload(self, data: bytes) -> None:
        self.payload += data
        self.data_size += len(data)

    def get_decoded_payload(self):
        # Some checks
        if self.data_type == RTMapsTypes.TEXT_ASCII:
            return self.payload.decode('ascii')

        return None
