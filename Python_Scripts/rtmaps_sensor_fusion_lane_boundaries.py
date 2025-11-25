import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from typing import Type
import struct
import numpy as np

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        self.add_input("raw_lanes", rtmaps.types.STREAM8)

        self.add_property("default_lane_width", 4.0, rtmaps.types.FLOAT64)
        self.add_property("lane_points_number", 100, rtmaps.types.INTEGER64)
        self.add_property("lane_step_length", 1.0, rtmaps.types.FLOAT64)
        
        self.add_output("left_lane_boundary", rtmaps.types.FLOAT32, 200)
        self.add_output("right_lane_boundary", rtmaps.types.FLOAT32, 200)
        self.add_output("lane_states", rtmaps.types.INTEGER64) # 0: no lane detected, 1: one lane detected, 2: two lane detected

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.lane_points = max(self.properties["lane_points_number"].data, 2)
        self.lane_boundaries = np.zeros((2, 100))
        self.lane_boundaries = self.lane_boundaries.astype(np.float32)

        self.default_width = self.properties["default_lane_width"].data
        self.lane_step_length = self.properties["lane_step_length"].data

    # Core() is called every time you have a new input
    def Core(self):
        try:
            raw_points = np.array(struct.unpack("2d 2d 200d 200d", self.inputs["raw_lanes"].ioelt.data))
            OfstAuth = raw_points[:2]
            HdgAuth = raw_points[2:4]
            CrvAuth = np.array((raw_points[4:104], raw_points[104:204]))
            CrvDrvAuth = np.array((raw_points[204:304], raw_points[304:]))

            for i, _ in enumerate(OfstAuth):
                c0 = OfstAuth[i]
                c1 = HdgAuth[i] * np.pi / 180         # RoadRunner Heading in degrees
                c2 = CrvAuth[i]
                c3 = CrvDrvAuth[i]

                lane_points = 0

                for j in range(min(len(c2), len(c3))):
                    if ~np.isnan(c2[j]) and ~np.isnan(c3[j]):
                        y = j*self.lane_step_length
                        self.lane_boundaries[i][j] = c0 + c1 * y + c2[0] * y**2 / 2 + c3[0] * y**3 / 6
                        lane_points = lane_points + 1
                    else:
                        break

            longitudinal_y = np.array(range(lane_points)) * self.lane_step_length
            longitudinal_y = longitudinal_y.astype(np.float32)
                       
            self.outputs["left_lane_boundary"].write([self.lane_boundaries[0, :lane_points], longitudinal_y])
            self.outputs["right_lane_boundary"].write([self.lane_boundaries[1, :lane_points], longitudinal_y])

        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Lane Boundary Fusion is dying")
