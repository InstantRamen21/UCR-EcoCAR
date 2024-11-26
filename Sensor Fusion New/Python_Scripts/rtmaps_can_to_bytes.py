import rtmaps.types
import rtmaps.reading_policy
from rtmaps.base_component import BaseComponent  # base class
from rtmaps.types import RTMAPS_CANFD_FRAME_STRUCT
# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor
        self.force_reading_policy(rtmaps.reading_policy.SAMPLING)

    def Dynamic(self):
        self.add_input("in", rtmaps.types.CANFD_FRAME)
        self.add_output("out", rtmaps.types.UINTEGER8, RTMAPS_CANFD_FRAME_STRUCT.size)
    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.first_time = True  # variable to test if the allocation has already been done

    # Core() is called every time you have a new input
    def Core(self):
        try:
            if self.has_data(0):
                can = self.inputs[0].ioelt.data[0]
                self.outputs["out"].write(can.tobytes())

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
