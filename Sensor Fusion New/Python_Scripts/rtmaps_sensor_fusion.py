import math
from matplotlib.axes import Axes
import matplotlib.axes
import matplotlib.patheffects
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FVVO, VO
from typing import Type
import ctypes
import numpy as np
import matplotlib.pyplot as plt
import matplotlib.patches

center = np.array([3066.80, 0.00])


# Python class that will be called from RTMaps.
inputs: list[tuple[str, Type[ctypes.Structure], np.array]] = [
    ("FCODP_FVVO", FVVO, np.array([2691.42, 0.00])),
    ("LRRODP_VO", VO, np.array([793.80, 462.80])),
    ("SRRLFODP_VO", VO, np.array([1037.40, -921.03])),  # LF Left front
    ("SRRLRCODP_VO", VO, np.array([5590.83, -166.59])),  # LC Left center (center?)
    ("SRRRFODP_VO", VO, np.array([1034.97, 919.57])),  # RF right front
    ("SRRSLRODP_VO", VO, np.array([5381.44, -797.41])),  # SLR side left rear
    ("SRRSRRODP_VO", VO, np.array([5378.08, 799.59])),  # SRR side right rear
    # ("SRRRRODP_VO", VO),  # RR right rear EMPTY
]

# Datum: Geometric Center (GC)
# Location of center point of camera lens	2691.42, 0.00
# Location of Front LRR - center of radar face	793.80, 462.80
# Location of Left Front SRR (OLF) - center of radar face	1037.40, -921.03
# Location of Center Rear SRR (CR) - center of radar face	5590.83, -166.59
# Location of Right Front SRR (ORF) - center of radar face	1034.97, 919.57
# Location of Left Side SRR (SLR) - center of radar face	5381.44, -797.41
# Location of Right Side SRR (SRR) - center of radar face	5378.08, 799.59


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for name, _, _ in inputs:
            self.add_input(name, rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.ax: Axes = plt.axes()
        self.ax.set_xlim(-50, 50)
        self.ax.set_ylim(-100, 100)
        self.ax.invert_xaxis()
        self.scatters = [
            self.ax.scatter([], [], s=10, color=f"C{i}", label=name)
            for i, (name, _, _) in enumerate(inputs)
        ]
        self.ax.legend()
        self.annotations = [plt.annotate(f"Tk{i+1}", (0, 0)) for i in range(10)]
        self.velocities: list[matplotlib.patches.FancyArrow] = [
            self.ax.add_patch(
                matplotlib.patches.FancyArrow(0, 0, 1, 1, width=0.2, head_width=0.5)
            )
            for _ in range(10)
        ]
        # self.headings: list[matplotlib.patches.FancyArrow] = [self.ax.add_patch(
        #     matplotlib.patches.FancyArrow(0, 0, 1, 1, width=0.2, head_width=0.5)) for _ in range(10)]
        self.covars: list[matplotlib.patches.Ellipse] = [
            self.ax.add_patch(
                matplotlib.patches.Ellipse(
                    xy=(0, 0), width=0, height=0, color="blue", alpha=0.5
                )
            )
            for _ in range(10)
        ]
        self.bbs: list[matplotlib.patches.Rectangle] = [
            self.ax.add_patch(
                matplotlib.patches.Rectangle(xy=(0, 0), width=0, height=0)
            )
            for _ in range(10)
        ]

        plt.ion()

    # Core() is called every time you have a new input
    def Core(self):
        try:
            data: list[FVVO | VO] = {}
            for i, (_, type, location) in enumerate(inputs):
                if self.has_data(i):
                    bytes = self.inputs[i].ioelt.data
                    data[i] = type.from_buffer(bytes)
                    sensor_offset = (location - center) / 1000
                    for xfield, yfield in [
                        ("PoILPsAuth", "PoILgPsAuth"),
                        ("PoI2LPsAuth", "PoI2LgPsAuth"),
                    ]:
                        for j in range(10):
                            setattr(
                                data[i].Tracks[j],
                                xfield,
                                getattr(data[i].Tracks[j], xfield) + sensor_offset[0],
                            )
                            setattr(
                                data[i].Tracks[j],
                                yfield,
                                getattr(data[i].Tracks[j], yfield) + sensor_offset[1],
                            )

                    self.scatters[i].set_offsets(
                        [
                            [track.PoILPsAuth, track.PoILgPsAuth]
                            for track in data[i].Tracks
                        ]
                    )

            for i, (
                (name, _, location),
                track,
                annotation,
                arrow,
                covar,
                bb,
            ) in enumerate(
                zip(
                    inputs,
                    data[0].Tracks,
                    self.annotations,
                    self.velocities,
                    self.covars,
                    self.bbs,
                )
            ):
                attrs = [
                    "PoILPsAuth",
                    "PoILgPsAuth",
                    "PoILVAuth",
                    "PoILgVAuth",
                    "HdgAngAuth",
                    "PoILPsCAuth",
                    "PoILgPsCAuth",
                    "PoILVCAuth",
                    "PoILgVCAuth",
                    "HdgAngCAuth",
                    "PoI2LPsAuth",
                    "PoI2LgPsAuth",
                    "PoIWAuth",
                    "IDAuth",
                ]
                x1, y1, vx, vy, h, xc, yc, xvc, yvc, hc, x2, y2, width, id = (
                    getattr(track, attr) for attr in attrs
                )
                annotation.set_position((x1, y1))
                annotation.set_text(str(id))
                arrow.set_data(x=x1, y=y1, dx=vx, dy=vy)
                # heading.set_data(x=x, y=y, dx=x+10*math.cos(h), dy=y+10*math.sin(h))
                covar.set_center(xy=(x1, y1))
                covar.set_width(width=xc * 5)
                covar.set_height(height=yc * 5)
                covar.set_angle(angle=hc * 180 / math.pi)
                bb.set_xy((x1 - width / 2, y1))
                bb.set_width(width)
                bb.set_height(y2 - y1)
            plt.pause(0.001)

            # print("data")

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        plt.ioff()
        plt.show()
