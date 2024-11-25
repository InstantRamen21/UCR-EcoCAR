import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import numpy as np

KMPH_TO_MPH = 0.621371

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define inputs
        self.add_input("current_speed", rtmaps.types.FLOAT64)
        self.add_input("target_speed", rtmaps.types.FLOAT64)
        self.add_input("simulation_time_step", rtmaps.types.FLOAT64)
        # Define output
        self.add_output("acceleration", rtmaps.types.FLOAT64)
        
        # Add PID parameters as properties
        self.add_property("Kp_acc", 0.5, rtmaps.types.FLOAT64)
        self.add_property("Ki_acc", 0.1, rtmaps.types.FLOAT64)
        self.add_property("Kd_acc", 0.2, rtmaps.types.FLOAT64)
        self.add_property("Kp_dec", 0.4, rtmaps.types.FLOAT64)
        self.add_property("Ki_dec", 0.05, rtmaps.types.FLOAT64)
        self.add_property("Kd_dec", 0.15, rtmaps.types.FLOAT64)
        self.add_property("acc_limit", 2.0, rtmaps.types.FLOAT64)  # m/s^2
        self.add_property("dec_limit", -2.0, rtmaps.types.FLOAT64)  # m/s^2
        # self.add_property("feed_forward_gain", 0.1, rtmaps.types.FLOAT64)
        self.add_property("gradual_reduction_factor", 0.125, rtmaps.types.FLOAT64)

        # Initialize other variables
        self.previous_error = 0
        self.integral = 0
        self.last_timestamp = None

    def Birth(self):
        print("Enhanced PID Controller initialized")

    def gradual_reduction(self, error):
        factor = self.properties["gradual_reduction_factor"].data
        return 1 - np.exp(-factor * (error) ** 2)

    def Core(self):
        # Read inputs
        current_speed = self.inputs["current_speed"].ioelt
        target_speed = self.inputs["target_speed"].ioelt

        # Calculate error
        error = target_speed.data - current_speed.data

        # Determine acceleration or deceleration
        if error >= 0:
            Kp, Ki, Kd = self.properties["Kp_acc"].data, self.properties["Ki_acc"].data, self.properties["Kd_acc"].data
        else:
            Kp, Ki, Kd = self.properties["Kp_dec"].data, self.properties["Ki_dec"].data, self.properties["Kd_dec"].data

        # PID calculation
        P = Kp * error

        # Calculate delta time
        current_timestamp = current_speed.ts
        if self.last_timestamp is None:
            control = P
        else:
            if self.inputs["simulation_time_step"].ioelt:
                dt = self.inputs["simulation_time_step"].ioelt.data
            else:
                dt = (current_timestamp - self.last_timestamp) / 1e6  # Convert microseconds to seconds

            # PID calculation
            self.integral += error * dt
            I = Ki * self.integral
            D = Kd * (error - self.previous_error) / dt

            # Feed-forward term
            # feed_forward = self.properties["feed_forward_gain"].data * target_speed.data

            # Calculate control action
            control = P + I + D # + feed_forward

        # Apply gradual reduction
        reduction_factor = self.gradual_reduction(error)
        control *= reduction_factor

        # Apply acceleration/deceleration limits
        acc_limit = self.properties["acc_limit"].data
        dec_limit = self.properties["dec_limit"].data
        acceleration = np.clip(control, dec_limit, acc_limit)

        # Update previous error and timestamp
        self.previous_error = error
        self.last_timestamp = current_timestamp

        # Write output
        self.outputs["acceleration"].write(acceleration)

    def Death(self):
        print("Enhanced PID Controller terminated")