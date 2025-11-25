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
        self.add_input("pure_pursuit_steering_angle", rtmaps.types.FLOAT64)
        self.add_input("actual_steering_angle", rtmaps.types.FLOAT64)
        self.add_input("CTE_PID_steering_angle", rtmaps.types.FLOAT64)
        
        # Define outputs
        self.add_output("steering_torque", rtmaps.types.FLOAT64)
        self.add_output("fault_message", rtmaps.types.ANY)
 
        # Initialize other variables
        self.previous_error = None
        self.integral = 0
        self.last_timestamp = None
        
        #PID Properties
        self.add_property("kp",2.0,rtmaps.types.FLOAT64)
        self.add_property("kd",4.0,rtmaps.types.FLOAT64)
        self.add_property("ki",0.01,rtmaps.types.FLOAT64)
        self.add_property("Pure_Pursuit_Weight",0.5,rtmaps.types.FLOAT64) #weight for pure pursuit steering angle
        self.add_property("CTE_PID_Weight",0.5,rtmaps.types.FLOAT64) #weight for CTE PID steering angle
    def Birth(self):
        print("Steering Angle to Torque Controller initialized")
        self.kp = self.properties["kp"].data    #need tuning
        self.kd = self.properties["kd"].data    #need tuning
        self.ki = self.properties["ki"].data  #need tuning
        self.w1 = self.properties["Pure_Pursuit_Weight"].data  #need tuning
        self.w2 = self.properties["CTE_PID_Weight"].data  #need tuning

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
            self.outputs["steering_torque"].write(0.0)
            return

        try:
            PurePursuitAngle = self.inputs["pure_pursuit_steering_angle"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("LCC_PID2_StrAng_to_StrTrq Error: Invalid or missing pure_pursuit_steering_angle.")
            self.outputs["steering_torque"].write(0.0)  # Output zero torque on error
            return
        
        try:
            PIDAngle = self.inputs["CTE_PID_steering_angle"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("LCC_PID2_StrAng_to_StrTrq Error: Invalid or missing CTE_PID_steering_angle.")
            self.outputs["steering_torque"].write(0.0)  # Output zero torque on error
            return
        
        try:
            actualAngle = self.inputs["actual_steering_angle"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("LCC_PID2_StrAng_to_StrTrq Error: Invalid or missing actual_steering_angle.")
            self.outputs["steering_torque"].write(0.0)  # Output zero torque on error
            return
        
        desiredAngle = self.w1*PurePursuitAngle + self.w2*PIDAngle #weighted sum of pure pursuit and CTE PID angles
        error = desiredAngle - actualAngle #error calc
        
        # PID calculation
        P = self.kp * error

        self.integral += error * dt

        max_integral = 10.0  # max value for the integral term
        self.integral = np.clip(self.integral, -max_integral, max_integral)

        I = self.ki * self.integral
        if self.prevFiltError:
            alpha = dt/(dt+1/(2*np.pi*self.cutfreq)) #lowpass constant
            filtError = alpha*error+(1-alpha)*self.prevFiltError #lowpass filter
            
            D = self.kd * (filtError - self.prevFiltError) / dt
        else:
            D = 0
            filtError = error
        
        # Update previous error and timestamp
        self.prevFiltError = filtError

        # Write outputs
        self.AppliedTorque = P + I + D

        self.outputs["steering_torque"].write(self.AppliedTorque)
        print(self.AppliedTorque)
 

    def Death(self):
        print("Steering Angle to Torque Controller terminated")
