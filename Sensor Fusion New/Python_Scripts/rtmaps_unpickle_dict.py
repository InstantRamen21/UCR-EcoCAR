import rtmaps.types
import numpy as np
from rtmaps.base_component import BaseComponent  # base class
import pickle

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
            bytes = self.inputs["in"].ioelt.data
            dict = pickle.loads(bytes)
            for i, key in enumerate(dict):
                pass
            print(dict)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
