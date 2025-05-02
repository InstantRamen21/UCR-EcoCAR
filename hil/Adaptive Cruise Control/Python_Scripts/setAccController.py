import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import numpy as np
import time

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
        self.add_output("acc_state", rtmaps.types.FLOAT64)
 
        
        # Add PID parameters as properties
        self.add_property("Kp_acc", 0.5, rtmaps.types.FLOAT64)
        self.add_property("Ki_acc", 0.1, rtmaps.types.FLOAT64)
        self.add_property("Kd_acc", 0.2, rtmaps.types.FLOAT64)
        self.add_property("Kp_dec", 0.4, rtmaps.types.FLOAT64)
        self.add_property("Ki_dec", 0.05, rtmaps.types.FLOAT64)
        self.add_property("Kd_dec", 0.15, rtmaps.types.FLOAT64)
        self.add_property("max_accelaration", 2.0, rtmaps.types.FLOAT64)  # m/s^2
        self.add_property("min_accelaration", -2.0, rtmaps.types.FLOAT64)  # m/s^2
        self.add_property("gradual_reduction_factor", 0.125, rtmaps.types.FLOAT64)

        # Initialize other variables
        self.previous_error = None
        self.integral = 0
        self.last_timestamp = None

    def Birth(self):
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
        if self.previous_error and dt != 0.0:
            D = Kd * (error - self.previous_error) / dt
        else:
            D = 0

        # Calculate control action
        control = P + I + D

        
        print(f"""^^^^^^^^^^^^^^^^^^^^^^^^^^^"
        target_speed:{target_speed}
        current_speed:{current_speed}
        error:{error}
        previous_error:{self.previous_error}
        P:{P}
        I:{I}
        D:{D}
        control:{control}""")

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
        self.outputs["acc_state"].write(2.0)
 

    def Death(self):
        print("Set Acceleration Controller terminated")
