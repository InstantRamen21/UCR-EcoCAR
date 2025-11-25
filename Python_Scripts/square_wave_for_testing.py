# ---------------- TEMPLATE ---------------------------------------
# This is a template to help you start writing PythonBridge code  -
# -----------------------------------------------------------------

import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
import time
import numpy

# Python class that will be called from RTMaps.
class rtmaps_python(BaseComponent):
    
    # Constructor has to call the BaseComponent parent class
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    # Dynamic is called frequently:
    # - When loading the diagram
    # - When connecting or disconnecting a wire
    # Here you create your inputs, outputs and properties
    def Dynamic(self):
        # Define the output. The type is set to AUTO which means that the output will be typed automatically.
        # You don’t need to set the buffer_size, in that case it will be set automatically.
        self.add_output("cross_track_error", rtmaps.types.FLOAT32)
        self.add_output("desired_steering_angle", rtmaps.types.FLOAT64)

        
        
# Birth() will be called once at diagram execution startup
    def Birth(self):
        print("Passing through Birth()")

        self.prev_time = time.time()
        self.out = 0.1
        

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):

        cur_time = time.time()
        time_diff = cur_time - self.prev_time
        if time_diff >= 15:
            self.out = self.out * -1
            self.prev_time = cur_time

        self.write("cross_track_error", (numpy.float32)(self.out))
        self.write("desired_steering_angle", self.out)

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")