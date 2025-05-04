import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
import custom_structs
import ctypes

# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        self.add_input("in", rtmaps.types.CUSTOM_STRUCT)
        self.add_property("structName", "")
        if hasattr(custom_structs, self.properties["structName"].data):
            self.struct = getattr(
                custom_structs, self.properties["structName"].data)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        pass

    # Core() is called every time you have a new input
    def Core(self):
        try:
            if (self.has_data("in")):
                bytes = self.inputs["in"].ioelt.data
                data = [self.struct.from_buffer(bytes[i:i + ctypes.sizeof(self.struct)])
                        for i in range(0, len(bytes), ctypes.sizeof(self.struct))]
                print(data)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
