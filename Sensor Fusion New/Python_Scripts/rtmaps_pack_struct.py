import rtmaps.types
import rtmaps.reading_policy
from rtmaps.base_component import BaseComponent  # base class
from custom_struct import *


# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor
        self.force_reading_policy(rtmaps.reading_policy.SAMPLING)

    def Dynamic(self):
        for (name, type) in MyCStyleStructType._fields_:
            self.add_input(name, map[type])

# Here we could write self.add_output("out", rtmaps.types.INTEGER64, 5)
# and not use alloc_output_buffer after
        self.add_output("out", rtmaps.types.CUSTOM_STRUCT,
                        sizeof(MyCStyleStructType))

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.first_time = True  # variable to test if the allocation has already been done

    # Core() is called every time you have a new input
    def Core(self):
        try:
            fields = [self.inputs[i].ioelt.data
                   for i in range(len(MyCStyleStructType._fields_)) if self.has_data(i)]

            self.outputs["out"].write(bytes(MyCStyleStructType(*fields)))

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
