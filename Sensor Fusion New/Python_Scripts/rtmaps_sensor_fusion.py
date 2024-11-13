import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FCODP_FVVO, LRRODP_VO, SRRLFODP_VO, SRRLRCODP_VO, SRRRFODP_VO, SRRRRODP_VO, SRRSLRODP_VO, SRRSRRODP_VO

# Python class that will be called from RTMaps.
inputs = [
    FCODP_FVVO, LRRODP_VO, SRRLFODP_VO, SRRLRCODP_VO, SRRRFODP_VO, SRRRRODP_VO, SRRSLRODP_VO, SRRSRRODP_VO
]

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for input in inputs:
            self.add_input(input.__name__, rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        pass

    # Core() is called every time you have a new input
    def Core(self):
        try:
            data = [None]*len(inputs)
            for (i, input) in enumerate(inputs):
                if (self.has_data(input.__name__)):
                    bytes = self.inputs[input.__name__].ioelt.data
                    data[i] = input.from_buffer(bytes)
                    for track in data.Tracks:
                        print(track)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
