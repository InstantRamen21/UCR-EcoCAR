import rtmaps.core as rt
import rtmaps.types
import time
from rtmaps.base_component import BaseComponent
import numpy as np
import struct

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        self.add_input("desired_steering_angle", rtmaps.types.FLOAT64)
        self.add_input("current_steering_angle", rtmaps.types.STREAM8)

        self.add_output("steering_control_output", rtmaps.types.FLOAT64)
        self.add_output("steering_control_output_UDP", rtmaps.types.STREAM8)
        self.add_output("PID_Error",rtmaps.types.FLOAT64)
        self.add_output("Feedback",rtmaps.types.FLOAT64)

        # PID parameters High P, High D, Low I
        self.add_property("Kp", 1.5, rtmaps.types.FLOAT64)
        self.add_property("Ki", 0.1, rtmaps.types.FLOAT64)
        self.add_property("Kd", 1.5, rtmaps.types.FLOAT64)
        
        self.add_property("steering_torque_limit", 10.0, rtmaps.types.FLOAT64)

    def Birth(self):
        self.P = 0.0
        self.I = 0.0
        self.D = 0.0

        self.previous_error = 0.0
        self.last_timestamp = time.time()

        self.Kp = self.properties["Kp"].data
        self.Ki = self.properties["Ki"].data
        self.Kd = self.properties["Kd"].data

        self.steering_torque_limit = self.properties["steering_torque_limit"].data

    def Core(self):
        try:
            current_timestamp = time.time()
            if current_timestamp - self.last_timestamp > 0:
                dt = current_timestamp - self.last_timestamp
                self.last_timestamp = current_timestamp
            else:
                self.last_timestamp = current_timestamp
                return

            # Read inputs
            current_steering_angle_ioelt = self.inputs["current_steering_angle"].ioelt
            desired_steering_angle_ioelt = self.inputs["desired_steering_angle"].ioelt

            # Check Inputs
            if(current_steering_angle_ioelt is None or desired_steering_angle_ioelt is None):
                if(current_steering_angle_ioelt is None):
                    print("Current Steering Angle is Empty")
                if(desired_steering_angle_ioelt is None):
                    print("Desired Steering Angle is Empty")
                return
            
            current_angle_UDP = current_steering_angle_ioelt.data
            current_angle = struct.unpack("d", current_angle_UDP)[0]
            
            desired_angle = desired_steering_angle_ioelt.data

            # Calculate error
            error = desired_angle - current_angle

            # PID calculations
            self.P = self.Kp * error
            self.I += self.Ki * error * dt
            self.D = self.Kd * (error - self.previous_error) / dt

            # Anti-windup and clamping
            self.I = np.clip(self.I, -self.steering_torque_limit, 
                           self.steering_torque_limit)

            # Steering control output
            control_output = self.P + self.I + self.D
            control_output = np.clip(control_output, 
                                     -self.steering_torque_limit, 
                                     self.steering_torque_limit)

            # Write output
            control_output_UDP = struct.pack("d", control_output)
            self.write("steering_control_output_UDP", control_output_UDP)

            self.write("steering_control_output", control_output)
            self.write("PID_Error",error)
            self.write("Feedback",current_angle)

            self.previous_error = error

        except Exception as e:
            print(f"Error: {type(e).__name__}, Message: {e}")

    def Death(self):
        print("Steering PID controller terminated")

