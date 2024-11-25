import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define input
        self.add_input("input", rtmaps.types.ANY)
        # Define output
        self.add_output("filtered_output", rtmaps.types.ANY)
        
        # Add filter parameters as properties
        self.add_property("alpha", 0.8, rtmaps.types.FLOAT64)

        # Initialize filtered value
        self.filtered_value = None

    def Birth(self):
        print("Generalized low-pass filter initialized")

    def Core(self):
        # Read input
        input_data = self.inputs["input"].ioelt

        # Get alpha value
        alpha = self.properties["alpha"].data

        # Apply low-pass filter
        self.filtered_value = alpha * input_data.data + (1 - alpha) * self.filtered_value if self.filtered_value else input_data.data

        # Write output
        self.outputs["filtered_output"].write(self.filtered_value)

    def Death(self):
        print("Generalized low-pass filter terminated")