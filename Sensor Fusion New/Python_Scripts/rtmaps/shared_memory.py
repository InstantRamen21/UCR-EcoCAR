import mmap
import os


class RTMapsBaseSharedMemory:
    initial_size = 2000000
    allocation_margin = 50

    def __init__(self, filename, mode):
        self.filename = filename
        self.mode = mode
        self.mm_shm = None
        self.mm_view = None
        self.current_size = 0
        self.__initialize_file(RTMapsBaseSharedMemory.initial_size)

    def __initialize_file(self, size):
        self.current_size = size
        f = open(self.filename, self.mode)
        self.mm_shm = mmap.mmap(f.fileno(), self.current_size)
        self.mm_view = memoryview(self.mm_shm)
    
    def write(self, data):
        if len(data) > self.current_size:
            self.__initialize_file(len(data) + RTMapsBaseSharedMemory.allocation_margin)
        self.mm_shm.seek(0)
        self.mm_shm.write(data)

    def read(self, size: int):
        if size > self.current_size:
            self.__initialize_file(size + RTMapsBaseSharedMemory.allocation_margin)
        return bytearray(self.mm_view[:size])

    def close(self):
        if self.mm_shm:
            self.mm_shm.close


class RTMapsSharedMemory:
    def __init__(self, cpp_name, pyt_name):
        self.cpp_shm = None
        self.pyt_shm = None
        self.error = False
        self.max_size = 0
        if cpp_name is not None:
            self.max_size = RTMapsSharedMemory._get_max_size(pyt_name)
            self.cpp_shm = RTMapsBaseSharedMemory(cpp_name, 'r+b')
            self.pyt_shm = RTMapsBaseSharedMemory(pyt_name, 'r+b')

    def read(self, size) -> bytearray:
        return self.cpp_shm.read(size)

    def write(self, data: bytearray) -> None:
        self.pyt_shm.write(data)

    def is_valid(self):
        return (self.cpp_shm is not None) and (not self.error)

    @staticmethod
    def _get_max_size(pyt_name: str) -> int:
        return os.path.getsize(pyt_name)

    def checkSize(self, payload_size: int) -> bool:
        return payload_size < self.max_size

