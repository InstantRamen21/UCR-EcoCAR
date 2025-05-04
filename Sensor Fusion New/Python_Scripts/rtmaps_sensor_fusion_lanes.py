import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FVLB, REO
from typing import Type
import ctypes
import numpy as np
from matplotlib.axes import Axes
from matplotlib.lines import Line2D
import matplotlib.pyplot as plt

# Python class that will be called from RTMaps.
inputs: list[tuple[str, Type[ctypes.Structure]]] = [
    ("FCODP_FVLB", FVLB), 
    # ("LRRODP_REO", REO),
    # ("SRRLFODP_REO", REO),
    # ("SRRLRCODP_REO", REO),
    # ("SRRRFODP_REO", REO),
    # ("SRRRRODP_REO", REO),
    # ("SRRSLRODP_REO", REO),
    # ("SRRSRRODP_REO", REO)
]

numpoints = 10

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for (name, _) in inputs:
            self.add_input(name, rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.ax: Axes = plt.axes()
        self.fvlb_lines: list[list[Line2D]]= [self.ax.plot([], [], lw=2, label=f"lane{i+1}") for i in range(FVLB.numtracks)]
        self.ax.set_xlim(-100, 100)
        self.ax.set_ylim(-100, 100)
        self.ax.legend()
        self.ax.invert_xaxis()
        self.data = [[0]*numpoints for _ in range(FVLB.numtracks*2)] # track_1x, track_1y, ... track_nx, track_ny
        plt.ion()

    # Core() is called every time you have a new input
    def Core(self):
        try:
            if (self.has_data(0)):
                bytes = self.inputs[0].ioelt.data
                data: FVLB = FVLB.from_buffer(bytes)

            for i, track in enumerate(data.Tracks):
                c0 = track.OfstAuth
                c1 = track.HdgAuth
                c2 = track.CrvAuth
                c3 = track.CrvDrvtAuth
                if track.FPSABCQOvrAuth == 0:
                    self.fvlb_lines[i][0].set_visible(False)
                    continue
                else:
                    self.fvlb_lines[i][0].set_visible(True)

                for j in range(numpoints):
                    y = j*10
                    self.data[2*i][j] = c0 + c1 * y + c2 * y**2 + c3 * y**3
                    self.data[2*i+1][j] = y
                
                self.fvlb_lines[i][0].set_data(self.data[2*i], self.data[2*i+1])
            print(data)
            plt.draw()
            plt.pause(0.1)


        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        plt.ioff()
        plt.show()
