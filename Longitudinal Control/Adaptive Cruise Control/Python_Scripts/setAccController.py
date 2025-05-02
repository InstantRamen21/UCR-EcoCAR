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
        self.add_input("current_speed_mps", rtmaps.types.FLOAT64)
        self.add_input("target_speed_mps", rtmaps.types.FLOAT64)
        
        # Define outputs
        self.add_output("acceleration_mps2", rtmaps.types.FLOAT64)
 
        
        # Add PID parameters as properties
        self.add_property("Kp_acc", 0.5, rtmaps.types.FLOAT64)
        self.add_property("Ki_acc", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kd_acc", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kp_dec", 0.4, rtmaps.types.FLOAT64)
        self.add_property("Ki_dec", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kd_dec", 0.0, rtmaps.types.FLOAT64)
        self.add_property("max_accelaration", 2.0, rtmaps.types.FLOAT64)  # m/s^2
        self.add_property("min_accelaration", -2.0, rtmaps.types.FLOAT64)  # m/s^2
        self.add_property("gradual_reduction_factor", 0.125, rtmaps.types.FLOAT64)

         

    def Birth(self):
        # Initialize other variables
        self.previous_error = None
        self.integral = 0
        self.last_timestamp = None
        print("Set Acceleration Controller initialized")

    def gradual_reduction(self, error):
        factor = self.properties["gradual_reduction_factor"].data
        return 1 - np.exp(-factor * (error) ** 2)

    def Core(self):

        current_timestamp = time.time()
        if self.last_timestamp:
            dt = current_timestamp - self.last_timestamp
            self.last_timestamp = current_timestamp
        else:
            self.last_timestamp = current_timestamp
            return
        # Read inputs with try-except blocks
        try:
            current_speed = self.inputs["current_speed_mps"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("setAccController Error: Invalid or missing current_speed input.")
            return

        try:
            target_speed = self.inputs["target_speed_mps"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("setAccController Error: Invalid or missing target_speed input.")
            return
        state = self.inputs["state"].ioelt.data
        if state == AdaptiveCruiseControlMachine.off.value or state == AdaptiveCruiseControlMachine.acc_standby.value:
            self.previous_error = None
            self.integral = 0
            self.last_timestamp = None
            self.outputs["acceleration_mps2"].write(0.0)
            return
        if state == AdaptiveCruiseControlMachine.acc_accelerator_override.value:
            self.outputs["acceleration_mps2"].write(0.0)
            return
        # Calculate error
        error = target_speed - current_speed

        # Determine acceleration or deceleration
        if error >= 0:
            Kp, Ki, Kd = self.properties["Kp_acc"].data, self.properties["Ki_acc"].data, self.properties["Kd_acc"].data
        else:
            Kp, Ki, Kd = self.properties["Kp_dec"].data, self.properties["Ki_dec"].data, self.properties["Kd_dec"].data

        # PID calculation
        P = Kp * error

        # Calculate delta time
    
        # PID calculation
        self.integral += error * dt
        I = Ki * self.integral
        if self.previous_error:
            D = Kd * (error - self.previous_error) / dt
        else:
            D = 0

        # Calculate control action
        control = P + I + D
        print(control)
        print(target_speed)


        # Apply gradual reduction
        if error > 0:
            reduction_factor = self.gradual_reduction(error)
            control *= reduction_factor
        

        # Apply acceleration/deceleration limits
        max_accelaration = self.properties["max_accelaration"].data
        min_accelaration = self.properties["min_accelaration"].data
        acceleration = np.clip(control, min_accelaration, max_accelaration)

        # Update previous error and timestamp
        self.previous_error = error
        self.last_timestamp = current_timestamp

        # Write outputs
        self.outputs["acceleration_mps2"].write(acceleration)
 

    def Death(self):
        print("Set Acceleration Controller terminated")
