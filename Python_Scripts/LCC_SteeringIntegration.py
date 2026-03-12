# LCC_SteeringIntegration.py
# Integrates PID steering, Pure Pursuit steering, and Heading Error into Target Steering.

import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import math

class rtmaps_python(BaseComponent):

    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):

        self.add_input("PID_Steering", rtmaps.types.FLOAT64)
        self.add_input("PurePursuit_Steering", rtmaps.types.FLOAT64)
        self.add_input("Heading_Error", rtmaps.types.FLOAT64)

        self.add_output("Target_Steering", rtmaps.types.FLOAT64)

        self.add_property("PID_Weight", 1.0, rtmaps.types.FLOAT64)
        self.add_property("Pure_Pursuit_Weight", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Heading_Weight", 0.0, rtmaps.types.FLOAT64)

        self.add_property("Target_Clamp_Abs", 0.0, rtmaps.types.FLOAT64)

    def Birth(self):
        pass

    def _read_float(self, name: str, default: float = 0.0) -> float:

        elt = self.inputs[name].ioelt
        if elt is None:
            return float(default)

        try:
            v = float(elt.data)
        except Exception:
            return float(default)

        if not math.isfinite(v):
            return float(default)

        return v

    def Core(self):

        w_pid = float(self.properties["PID_Weight"].data)
        w_pp = float(self.properties["Pure_Pursuit_Weight"].data)
        w_hd = float(self.properties["Heading_Weight"].data)

        pid = self._read_float("PID_Steering", 0.0)
        pp = self._read_float("PurePursuit_Steering", 0.0)
        hd = self._read_float("Heading_Error", 0.0)

        target = (w_pid * pid) + (w_pp * pp) + (w_hd * hd)

        clamp_abs = float(self.properties["Target_Clamp_Abs"].data)
        if math.isfinite(clamp_abs) and clamp_abs > 0.0:
            target = max(-clamp_abs, min(clamp_abs, target))

        if not math.isfinite(target):
            target = 0.0

        self.outputs["Target_Steering"].write(float(target))

    def Death(self):
        print("Steering Integrator terminated.")