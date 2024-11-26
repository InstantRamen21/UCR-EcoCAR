import rtmaps.types
import rtmaps.reading_policy
from rtmaps.base_component import BaseComponent  # base class
import numpy as np
# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor
        self.force_reading_policy(rtmaps.reading_policy.SAMPLING)

    def Dynamic(self):
        self.add_input("in", rtmaps.types.ANY)
        self.add_output("out", rtmaps.types.CANFD_FRAME)
    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.first_time = True  # variable to test if the allocation has already been done

    # Core() is called every time you have a new input
    def Core(self):
        try:
            if self.has_data(0):
                bytes = self.inputs[0].ioelt.data
                frame = rtmaps.types.CanFDFrame()
                frame.id, _, payload, frame.ts = rtmaps.types.RTMAPS_CANFD_FRAME_STRUCT.unpack(bytes)
                frame.payload = np.frombuffer(payload, dtype=np.uint8)
                self.outputs["out"].write(frame)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
