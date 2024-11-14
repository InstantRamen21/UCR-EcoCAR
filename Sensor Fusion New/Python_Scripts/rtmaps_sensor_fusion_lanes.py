import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FVLB, REO
from typing import Type
import ctypes

# Python class that will be called from RTMaps.
inputs: list[tuple[str, Type[ctypes.Structure]]] = [
    ("FCODP_FVLB", FVLB), 
    ("LRRODP_REO", REO),
    ("SRRLFODP_REO", REO),
    ("SRRLRCODP_REO", REO),
    ("SRRRFODP_REO", REO),
    ("SRRRRODP_REO", REO),
    ("SRRSLRODP_REO", REO),
    ("SRRSRRODP_REO", REO)
]



class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for (name, _) in inputs:
            self.add_input(name, rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        pass

    # Core() is called every time you have a new input
    def Core(self):
        try:
            data: dict[str, ctypes.Structure] = {}
            for (i, (_, type)) in enumerate(inputs):
                if (self.has_data(i)):
                    bytes = self.inputs[i].ioelt.data
                    data[i] = type.from_buffer(bytes)
                    for (k,v) in data.items():
                        for track in v.Tracks:
                            print(track)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
