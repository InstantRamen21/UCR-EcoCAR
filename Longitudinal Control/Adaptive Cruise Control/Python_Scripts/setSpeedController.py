import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import numpy as np
import time
from stateController import AdaptiveCruiseControlMachine


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define inputs
        self.add_input("state", rtmaps.types.ANY)
        self.add_input("set_speed_mps", rtmaps.types.FLOAT64)
        self.add_input("target_distance_m", rtmaps.types.FLOAT64)
        self.add_input("leading_distance_m", rtmaps.types.FLOAT64)
        self.add_input("relative_speed_mps", rtmaps.types.FLOAT64)
        self.add_input("current_speed_mps", rtmaps.types.FLOAT64)
        
        # Define outputs
        self.add_output("target_speed_mps", rtmaps.types.FLOAT64)
  
        
        # Add PID controller properties
        self.add_property("Kp", 0.1, rtmaps.types.FLOAT64)
        self.add_property("Ki", 0.01, rtmaps.types.FLOAT64)
        self.add_property("Kd", 0.5, rtmaps.types.FLOAT64)
        self.add_property("min_speed", -28.0, rtmaps.types.FLOAT64)
        self.add_property("max_speed", 28.0, rtmaps.types.FLOAT64)

    def Birth(self):
        self.previous_error = None
        self.integral = 0
        self.last_timestamp = None
        print("Set Speed Controller initialized")

    def Core(self):

        current_timestamp = time.time()
        if self.last_timestamp:
            dt =  current_timestamp - self.last_timestamp
            self.last_timestamp = current_timestamp
        else:
            self.last_timestamp = current_timestamp
            return
        current_speed = self.inputs["current_speed_mps"].ioelt.data
        leading_distance = self.inputs["leading_distance_m"].ioelt.data
        target_distance = self.inputs["target_distance_m"].ioelt.data
        relative_speed = self.inputs["relative_speed_mps"].ioelt.data
        set_speed = self.inputs["set_speed_mps"].ioelt.data
        state = self.inputs["state"].ioelt.data
        
        if state == AdaptiveCruiseControlMachine.off.value or state == AdaptiveCruiseControlMachine.acc_standby.value:
            self.previous_error = None
            self.integral = 0
            self.last_timestamp = None
            self.outputs["target_speed_mps"].write(current_speed)
            return
        
        
        # Calculate the error (difference between current and target distance)
        error = leading_distance - target_distance

        # PID calculation
        Kp = self.properties["Kp"].data
        Ki = self.properties["Ki"].data
        Kd = self.properties["Kd"].data

        P = Kp * error
 
        # PID calculation
        self.integral += error * dt
        I = Ki * self.integral
        if self.previous_error:
            D = Kd * (relative_speed) #(error - self.previous_error) / dt # 
        else:
            D = 0

        # Calculate control action
        control = P + I + D
        

        # Calculate target speed
        target_speed = current_speed + control

        # Apply min and max constraints to target speed
        min_speed = self.properties["min_speed"].data
        max_speed = self.properties["max_speed"].data
        target_speed = np.clip(target_speed, min_speed, max_speed)

        set_speed = self.inputs["set_speed_mps"].ioelt.data
        target_speed = min(target_speed, set_speed)

        # Write output
        if set_speed >= target_speed:
            self.outputs["target_speed_mps"].write(target_speed)
        else:
            self.outputs["target_speed_mps"].write(set_speed)

        # Update previous error and timestamp
        self.previous_error = error
        self.last_timestamp = current_timestamp

    def Death(self):
        print("Set Speed Controller terminated")
