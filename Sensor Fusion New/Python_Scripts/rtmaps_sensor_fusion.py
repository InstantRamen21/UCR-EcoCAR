from matplotlib.axes import Axes
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FVVO, VO
from typing import Type
import ctypes
import numpy as np
import matplotlib.pyplot as plt

# Python class that will be called from RTMaps.
inputs: list[tuple[str, Type[ctypes.Structure]]] = [
    ("FCODP_FVVO", FVVO), 
    ("LRRODP_VO", VO),
    # ("SRRLFODP_VO", VO),
    # ("SRRLRCODP_VO", VO),
    # ("SRRRFODP_VO", VO),
    # ("SRRRRODP_VO", VO),
    # ("SRRSLRODP_VO", VO),
    # ("SRRSRRODP_VO", VO),
]

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for (name, _) in inputs:
            self.add_input(name, rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.ax: Axes = plt.axes()
        self.ax.set_xlim(-100, 100)
        self.ax.set_ylim(-100, 100)
        self.ax.invert_xaxis()
        self.fvvo_scatter = self.ax.scatter([], [], s=10, color="blue", label="FVVO")
        self.lrrvo_scatter = self.ax.scatter([], [], s=10, color="green", label="LRRVO")
        self.ax.legend()
        self.data = [[0]*10 for _ in range(4)]
        plt.ion()

    # Core() is called every time you have a new input
    def Core(self):
        try:
            data: list[FVVO | VO] = {}
            for (i, (_, type)) in enumerate(inputs):
                if (self.has_data(i)):
                    bytes = self.inputs[i].ioelt.data
                    data[i] = type.from_buffer(bytes)
            
            for i, track in enumerate(data[0].Tracks):
                self.data[0][i] = track.PoILPsAuth # latitudinal
                self.data[1][i] = track.PoILgPsAuth # longitudinal
            for i, track in enumerate(data[1].Tracks):
                self.data[2][i] = track.PoILPsAuth # latitudinal
                self.data[3][i] = track.PoILgPsAuth # longitudinal
                
            self.fvvo_scatter.set_offsets(np.c_[self.data[0], self.data[1]])
            self.lrrvo_scatter.set_offsets(np.c_[self.data[2], self.data[3]])

            plt.pause(0.1)
            
            # print("data")

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        plt.ioff()
        plt.show()
