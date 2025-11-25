import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import numpy as np
import time

#script takes input cross track error (CTE) and outputs steering angle
class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define inputs
        #self.add_input("state", rtmaps.types.ANY)
        self.add_input("error_value", rtmaps.types.FLOAT64)
        self.add_input("vehicle_speed", rtmaps.types.FLOAT64)
        #self.add_input("road_curvature", rtmaps.types.FLOAT64)
        
        # Define outputs
        self.add_output("PID_steering_angle", rtmaps.types.FLOAT64)
        self.add_output("fault_message", rtmaps.types.ANY)
 
        # Initialize other variables
        self.previous_error = None
        self.integral = 0
        self.last_timestamp = None
        
        #PID Properties
        self.add_property("kp_base",2.0,rtmaps.types.FLOAT64)
        self.add_property("kd_base",4.0,rtmaps.types.FLOAT64)
        self.add_property("ki_base",0.01,rtmaps.types.FLOAT64)
        self.add_property("PropSpeedGain",0.0,rtmaps.types.FLOAT64)
        self.add_property("DerSpeedGain",0.0,rtmaps.types.FLOAT64)
        self.add_property("IntegSpeedGain",0.0,rtmaps.types.FLOAT64)
    def Birth(self):
        print("PID CTE initialized")
        self.kp_base = self.properties["kp_base"].data    #need tuning
        self.kd_base = self.properties["kd_base"].data    #need tuning
        self.ki_base = self.properties["ki_base"].data  #need tuning
        self.PropSpeedGain =  self.properties["PropSpeedGain"].data #Initilaized, need to be tuned, speed gain
        self.DerSpeedGain = self.properties["DerSpeedGain"].data #Initilaized, need to be tuned, speed gain
        self.IntegSpeedGain = self.properties["IntegSpeedGain"].data #Initilaized, need to be tuned, speed gain
        
        self.cutfreq = 0.25 #cuttoff frequency for 1st order lowpass
        self.prevFiltError = None #previous filtered error
       
        self.integral = 0.0 #Initialized
        self.AppliedTorque = 0.0 #Initialized
        self.checkTime = time.time()
        

    def Core(self):
        current_timestamp = time.time()
        if self.last_timestamp:
            dt = current_timestamp - self.last_timestamp
            self.last_timestamp = current_timestamp
        else:
            self.last_timestamp = current_timestamp
            self.outputs["PID_steering_angle"].write(0.0)
            return
        #print('running')
        # Read inputs with try-except blocks
        try:
            error = self.inputs["error_value"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("LCC_PID1_CTE Error: Invalid or missing error_value.")
            self.outputs["PID_steering_angle"].write(0.0)  # Output zero torque on error
            return
        
        try:
            speed = self.inputs["vehicle_speed"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("LCC_PID1_CTE Error: Invalid or missing vehicle_speed.")
            self.outputs["PID_steering_angle"].write(0.0)  # Output zero torque on error
            return

        #print(speed)
        #print(error)
        #print(curve_mag)
        #Test
 
        Kp = self.kp_base - self.PropSpeedGain*speed #increasing speed ->decrease propotional gain
        Kd = self.kd_base + self.DerSpeedGain*speed #increasing speed ->increase derivative gain
        Ki = self.ki_base - self.IntegSpeedGain*speed #increasing speed ->decrease integral gain

        # PID calculation
        P = Kp * error

        self.integral += error * dt

        max_integral = 10.0  # max value for the integral term
        self.integral = np.clip(self.integral, -max_integral, max_integral)

        I = Ki * self.integral
        if self.prevFiltError:
            alpha = dt/(dt+1/(2*np.pi*self.cutfreq)) #lowpass constant
            filtError = alpha*error+(1-alpha)*self.prevFiltError #lowpass filter
            
            D = Kd * (filtError - self.prevFiltError) / dt
        else:
            D = 0
            filtError = error
        
        # Update previous error and timestamp
        self.prevFiltError = filtError

        # Write outputs
        self.AppliedTorque = P + I + D

        self.outputs["PID_steering_angle"].write(self.AppliedTorque)
        print(self.AppliedTorque)
 

    def Death(self):
        print("PID CTE terminated")
