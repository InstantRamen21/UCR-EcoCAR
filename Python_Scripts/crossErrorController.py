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
        self.add_input("cross_track_error", rtmaps.types.FLOAT32)
        self.add_input("vehicle_speed_mps", rtmaps.types.STREAM8)

        self.add_output("desired_steering_angle", rtmaps.types.FLOAT64)

        # PID parameters (capitalized terms) High P, High D, Low I
        self.add_property("Kp_base", 0.7, rtmaps.types.FLOAT64)
        self.add_property("Ki_base", 0.01, rtmaps.types.FLOAT64)
        self.add_property("Kd_base", 0.7, rtmaps.types.FLOAT64)
        self.add_property("Kp_gain", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Ki_gain", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kd_gain", 0.0, rtmaps.types.FLOAT64)
        self.add_property("steering_angle_limit", 10.0, rtmaps.types.FLOAT64)

    def Birth(self):
        self.P = 0.0
        self.I = 0.0
        self.D = 0.0
        self.previous_error = 0.0
        self.last_timestamp = time.time()  # RTMaps timestamp function
        
        self.Kp_base = self.properties["Kp_base"].data
        self.Ki_base = self.properties["Ki_base"].data
        self.Kd_base = self.properties["Kd_base"].data

        self.Kp_gain = self.properties["Kp_gain"].data
        self.Ki_gain = self.properties["Ki_gain"].data
        self.Kd_gain = self.properties["Kd_gain"].data

        self.steering_angle_limit = self.properties["steering_angle_limit"].data

    def Core(self):
        try:
            current_timestamp = time.time()
            if self.last_timestamp:
                dt =  current_timestamp - self.last_timestamp
                self.last_timestamp = current_timestamp
            else:
                self.last_timestamp = current_timestamp
                return

            # Read inputs
            cross_track_error_ioelt = self.inputs["cross_track_error"].ioelt
            speed_ioelt = self.inputs["vehicle_speed_mps"].ioelt
            if cross_track_error_ioelt is None or speed_ioelt is None:
                return

            cte = cross_track_error_ioelt.data
            speed = struct.unpack("d", speed_ioelt.data)[0]

            # Dynamic PID gains (capitalized variables)
            Kp = self.Kp_base + self.Kp_gain * speed
            Ki = self.Ki_base + self.Ki_gain * speed
            Kd = self.Kd_base + self.Kd_gain * speed

            # PID calculations
            self.P = Kp * cte
            self.I += Ki * cte * dt
            self.D = Kd * (cte - self.previous_error) / dt if dt > 0 else 0.0

            # Anti-windup and clamping
            self.I = np.clip(self.I, -self.steering_angle_limit, 
                           self.steering_angle_limit)

            # Steering angle calculation (negative for proper correction direction)
            steering_angle = -(self.P + self.I + self.D)
            steering_angle = np.clip(steering_angle, 
                                   -self.steering_angle_limit,
                                   self.steering_angle_limit)

            # Write output
            self.write("desired_steering_angle", steering_angle)
            self.previous_error = cte

        except Exception as e:
            print(f"Error: {type(e).__name__}, Message: {e}")

    def Death(self):
        print("Controller terminated")

