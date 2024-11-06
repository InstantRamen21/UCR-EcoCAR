import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_struct import *

# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        self.add_input("in", rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        pass

    # Core() is called every time you have a new input
    def Core(self):
        try:
            if (self.has_data("in")):
                bytes = self.inputs["in"].ioelt.data
                data = [MyCStyleStructType.from_buffer(bytes[i:i + sizeof(MyCStyleStructType)])
                        for i in range(0, len(bytes), sizeof(MyCStyleStructType))]
                print(data)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
