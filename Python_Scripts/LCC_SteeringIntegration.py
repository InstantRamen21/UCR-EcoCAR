import rtmaps.core as rt
import rtmaps.types
import numpy as np
from rtmaps.base_component import BaseComponent
import struct
import math

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        self.add_input( "PID_Steering", rtmaps.types.FLOAT64)
        self.add_input( "PurePursuit_Steering", rtmaps.types.FLOAT64)
        self.add_input( "Heading_Error", rtmaps.types.FLOAT64)

        self.add_output("Target_Steering", rtmaps.types.FLOAT64)

        self.add_property("PID_Weight", 0.5, rtmaps.types.FLOAT64)
        self.add_property("Pure_Pursuit_Weight", 0.5, rtmaps.types.FLOAT64)
        self.add_property("Heading_Weight", 0.0, rtmaps.types.FLOAT64)

    def Birth(self):
        self.frame_count = 0

    def Core(self):
        # Load latest weights
        w_pid = self.properties["PID_Weight"].data
        w_pp = self.properties["Pure_Pursuit_Weight"].data
        w_head = self.properties["Heading_Weight"].data

        # Read & validate inputs
        pid_elt = self.inputs["PID_Steering"].ioelt
        pp_elt  = self.inputs["PurePursuit_Steering"].ioelt
        hd_elt  = self.inputs["Heading_Error"].ioelt

        pid = pid_elt.data if pid_elt is not None else 0.0
        pp  = pp_elt.data  if pp_elt is not None else 0.0
        hd  = hd_elt.data  if hd_elt is not None  else 0.0

        # Integrate PID, Pure Pursuit, and Heading Error
        target_steering = w_pid * pid + w_pp * pp + w_head * hd

        if math.isnan(target_steering):
            print(f"PP: {pp}")
            print(f"PID: {pid}")
            print(f"HD: {hd}")
            print(f"w_pid: {w_pid}")
            print(f"w_pp: {w_pp}")
            print(f"w_head: {w_head}")

        # Output
        self.outputs["Target_Steering"].write(target_steering)

    def Death(self):
        print("Steering Integrator terminated.")
