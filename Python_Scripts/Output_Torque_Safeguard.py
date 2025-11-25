
import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
import numpy as np
import time
# Python class that will be called from RTMaps.
class rtmaps_python(BaseComponent):
    
    # Constructor has to call the BaseComponent parent class
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    # Dynamic is called frequently:
    # - When loading the diagram
    # - When connecting or disconnecting a wire
    # Here you create your inputs, outputs and properties
    def Dynamic(self):
        self.add_input("Steering_Torque", rtmaps.types.FLOAT64)
        
        self.add_output("Safe_Torque", rtmaps.types.FLOAT64)
    
        #Properties
# Birth() will be called once at diagram execution startup
    def Birth(self):
        self.PIDTorque = 0.0
        self.PurePurTorque = 0.0
        self.SafeTorque=0.0
        self.min_torque = -3        
        self.max_torque = 3         
        self.max_torque_per_sec = 3.4 
        self.PrevSafeTorque = 0.0
        self.last_timestamp=None
        print("Start Output_safeguard")

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):
        current_timestamp = time.time()
        if self.last_timestamp:
            dt = current_timestamp - self.last_timestamp
            self.last_timestamp = current_timestamp
        else:
            self.last_timestamp = current_timestamp
            return
        
        #Sum Torque Inputs from PID and FeedForward Controllers
        UnsafeTorque = self.inputs["Steering_Torque"].ioelt.data

        #Torque should not be larger than 3Nm
        self.SafeTorque = np.clip(UnsafeTorque, self.min_torque, self.max_torque) 

        #Torque Should not change more than 3.5Nm/s
        if abs(self.SafeTorque-self.PrevSafeTorque)/dt>self.max_torque_per_sec:
            print(f"Rate limit applied: {self.SafeTorque}")
            self.SafeTorque = self.PrevSafeTorque + self.max_torque_per_sec*dt*np.sign(self.SafeTorque-self.PrevSafeTorque)
        self.PrevSafeTorque = self.SafeTorque
        self.outputs["Safe_Torque"].write(self.SafeTorque)

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Terminate Output_safeguard")
