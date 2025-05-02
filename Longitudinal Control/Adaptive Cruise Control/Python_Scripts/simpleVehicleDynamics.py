import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import time

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define input
        self.add_input("acceleration", rtmaps.types.FLOAT64)
        
        # Define outputs
        self.add_output("position", rtmaps.types.FLOAT64)
        self.add_output("speed", rtmaps.types.FLOAT64)
        
        # Add properties
        self.add_property("initial_distance", 0.0, rtmaps.types.FLOAT64)
        self.add_property("initial_speed", 0.0, rtmaps.types.FLOAT64)

    def Birth(self):
        print("Vehicle Dynamics Model initialized")
        self.current_position = self.properties["initial_distance"].data
        self.current_speed = self.properties["initial_speed"].data
        self.last_timestamp = None

    def Core(self):
        # Read input with try-except block
        try:
            acceleration = self.inputs["acceleration"].ioelt.data
        except AttributeError:
            self.outputs["position"].write(self.current_position)
            self.outputs["speed"].write(self.current_speed)
            print("Vehicle Dynamics Model Error: Invalid or missing acceleration input.")
            return
        
        # Get current timestamp
        current_timestamp = time.time()
        if self.last_timestamp:
            dt = current_timestamp - self.last_timestamp
            self.last_timestamp = current_timestamp
        else:
            self.last_timestamp = current_timestamp
            return
            
        # Update speed and position using simple physics equations
        self.current_speed += acceleration * dt
        self.current_position += self.current_speed * dt + 0.5 * acceleration * dt * dt
        
        # Update last timestamp
        self.last_timestamp = current_timestamp
        
        # Write outputs
        self.outputs["position"].write(self.current_position)
        self.outputs["speed"].write(self.current_speed)

    def Death(self):
        print("Vehicle Dynamics Model terminated")