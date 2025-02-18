import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import numpy as np

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
       
        self.add_input("A", rtmaps.types.FLOAT64)
        self.add_input("B", rtmaps.types.FLOAT64)
        # Define outputs
        self.add_output("output", rtmaps.types.FLOAT64)
 
        
        # Add PID controller properties
        
         

    def Birth(self):
        pass

    def Core(self):
        output = self.inputs["A"].ioelt.data - self.inputs["B"].ioelt.data
        self.outputs['output'].write(output)

    def Death(self):
        print("Adaptive Cruise Control terminated")