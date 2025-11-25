import rtmaps.core as rt
import rtmaps.types
import numpy as np
from rtmaps.base_component import BaseComponent
import math

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        # Input: target point (float32 array)
        self.add_input("target_point", rtmaps.types.FLOAT32)
        # Input: look‐ahead distance (float64)
        self.add_input("lookahead_dist", rtmaps.types.FLOAT64)

        # Output: steering angle
        self.add_output("steering_angle", rtmaps.types.FLOAT64)
        
        # Vehicle wheelbase
        self.add_property("wheelbase", 3.15, rtmaps.types.FLOAT64) # need to verify

    def Birth(self):
        # Cache wheelbase
        self.L = self.properties["wheelbase"].data

    def Core(self):
        # Read inputs
        tp = np.array(self.inputs["target_point"].ioelt.data)
        if tp.size < 2:
            return
        
        y_tp, x_tp = tp[0], tp[1]
        ld = self.inputs["lookahead_dist"].ioelt.data

        # Compute line‐of‐sight angle in vehicle frame
        angle_to_target = np.arctan2(y_tp, x_tp)
        alpha = angle_to_target

        # Pure pursuit
        delta = np.arctan2(2.0 * self.L * np.sin(alpha), ld)
        delta = delta.astype(np.float64)

        if math.isnan(delta):
            print(f"Delta: {delta}")

        # Output
        self.outputs["steering_angle"].write(delta)

    def Death(self):
        print("Pure Pursuit terminated.")
