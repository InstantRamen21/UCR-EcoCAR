import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
from custom_structs import FVLB, REO
from typing import Type
import ctypes
import numpy as np
from matplotlib.axes import Axes
from matplotlib.lines import Line2D
import matplotlib.pyplot as plt

#Script outputs cross track error (CTE) for PID1 and outputs steering angle from pure pursuit

def LookAheadPoint(dist, path_x, path_y):
    for i in range(len(path_x)):
        if dist <= np.sqrt(path_x[i]**2 + path_y[i]**2):
            return path_x[i], path_y[i]
    return path_x[-1], path_y[-1]  # Return the last point if no match found

# Python class that will be called from RTMaps.
inputs: list[tuple[str, Type[ctypes.Structure]]] = [
    ("FCODP_FVLB", FVLB), 
]

numpoints = 500
const = 1609.34/(3600) #conversion from mph to m/s
class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor

    def Dynamic(self):
        for (name, _) in inputs:
            self.add_input(name, rtmaps.types.CUSTOM_STRUCT)
        self.add_input("speed_signal", rtmaps.types.FLOAT64)

        self.add_output("error_value",rtmaps.types.FLOAT64)
        self.add_output("vehicle_speed",rtmaps.types.FLOAT64)
        self.add_output("pure_pursuit_angle", rtmaps.types.FLOAT64)
        self.add_output("fault_message", rtmaps.types.ANY)
        
        #Properties
        self.add_property("lookAheadSlope", 0.1, rtmaps.types.FLOAT64)
        self.add_property("lookAheadOffset", 1, rtmaps.types.FLOAT64)
        self.add_property("purePursuitGain", 1, rtmaps.types.FLOAT64)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.data = [[0]*numpoints for _ in range(2*2)] # track_1x, track_1y, ... track_nx, track_ny
        self.data_center = [[0]*numpoints for _ in range(2)] #initialize data for lane center
        self.error = 0.0  #initialize error
        self.lookAheadTime = 0.0 #initialize lookahead time
        self.offset = self.properties["lookAheadOffset"].data #needs tuning
        self.slope = self.properties["lookAheadSlope"].data #needs tuning
        self.gain = self.properties["purePursuitGain"].data #needs tuning
        self.wheelbase = 3.1 # wheelbase in meters
    # Core() is called every time you have a new input
    def Core(self):
        try:
            if (self.has_data(0)):
                bytes = self.inputs[0].ioelt.data
                data: FVLB = FVLB.from_buffer(bytes)
            
            center_heading =0.0

            #construct left and right host lane polynomials using coefficients
            for i, track in enumerate(data.Tracks[:2]): 
                c0 = track.OfstAuth
                c1 = track.HdgAuth
                c2 = track.CrvAuth
                c3 = track.CrvDrvtAuth

                center_heading += track.HdgAuth

                x_vec = np.arange(numpoints) * 0.1  # Vector of y values
                poly_matrix = np.vstack([np.ones(numpoints), x_vec, x_vec**2, x_vec**3]).T
                coeffs = np.array([c0, c1, c2, c3])
                self.data[2*i] = np.dot(poly_matrix, coeffs) #lateral component of lane boundaries
                self.data[2*i+1] = x_vec #vertical component of lane boundaries
        except KeyError:
            self.outputs["fault_message"].write("Error_PurePursuit Error: Invalid or missing Front Camera input data.")
            return
            
        center_heading = center_heading/2
           
        #construct center of lane using left and right polynomials
        self.data_center[0] = (self.data[0] + self.data[2])/2
        self.data_center[1] = np.arange(numpoints)*0.1  #discretize lane polynomial into increments of 0.1 meters
            
        try:
            speed = self.inputs["speed_signal"].ioelt.data
        except AttributeError:
            self.outputs["fault_message"].write("Error_PurePursuit Error: Invalid or missing speed_signal input.")
            return
        
        #Pure Pursuit
        LookAhdDis = round((speed*self.slope+self.offset),1) #simple linear model based on speed with tunable parameters slope and offset

        tp_x,tp_y = LookAheadPoint(LookAhdDis,self.data_center[1],self.data_center[0]) #target point 
            
        vehicleHeading = np.arctan(center_heading) #vehicle heading from sensor data
    
        alpha = np.arctan2(tp_y,tp_x) + vehicleHeading #angle from vehicle heading and target point
            
        delta = np.arctan((2*self.wheelbase*np.sin(alpha))/(np.sqrt(tp_x**2 + tp_y**2))) #steering angle formula
           
        purePursuitAngle = delta*self.gain #gain for pure pursuit

        self.error = self.data_center[0][0] #Error = center lane offset at (0,0)
        #print(self.error) #test
        self.outputs["error_value"].write(self.error) #output cross track error
        self.outputs["vehicle_speed"].write(speed) #output vehicle speed
        self.outputs["pure_pursuit_angle"].write(purePursuitAngle) #output pure pursuit steering angle
            
        # The script won't run until we have a data in all the Keys of our dictionary
    

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Calc Cross Track Error & Pure Pursuit Torque Terminated")
