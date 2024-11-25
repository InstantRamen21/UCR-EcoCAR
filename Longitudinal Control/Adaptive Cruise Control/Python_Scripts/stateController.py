# ---------------- TEMPLATE ---------------------------------------
# This is a template to help you start writing PythonBridge code  -
# -----------------------------------------------------------------

import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class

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
        #Inputs
        self.add_input("enableCruzCtrlSwBank1", rtmaps.types.ANY)
        self.add_input("enableLongCrtkSwitch", rtmaps.types.ANY)
        self.add_input("resSetCruzCtrlSwBank2", rtmaps.types.ANY)
        self.add_input("brakeOfOurCar", rtmaps.types.ANY)
        self.add_input("speedOfOurCar", rtmaps.types.ANY)
        self.add_input("leadingCarSpeed", rtmaps.types.ANY)
        self.add_input("enableCACCCtrlSwitch", rtmaps.types.ANY) #Switch to enable CACC for FUTURE DEVELOPMENT
        #Outputs
        self.add_output("speedOutput", rtmaps.types.AUTO)
        self.add_output("stateOut", rtmaps.types.AUTO)
        self.add_output("brakeOverrideOutput", rtmaps.types.AUTO)
        #Properties
        self.add_property("brakeOverrideThersholdPercent", 5, rtmaps.types.FLOAT64)
        
# Birth() will be called once at diagram execution startup
    def Birth(self):
        print("Passing through Birth()")

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):
        #Inputs
        enableCruiseCtrlSwitch = self.inputs["enableCruzCtrlSwBank1"].ioelt
        enableAdapCruiseCtrlSwitch = self.inputs["enableLongCrtkSwitch"].ioelt
        resumeSetCruiseCtrlSwitch = self.inputs["resSetCruzCtrlSwBank2"].ioelt
        brakeOfOurCar = self.inputs["brakeOfOurCar"].ioelt # kPA
        speedOfOurCar = self.inputs["speedOfOurCar"].ioelt # km/h
        leadingCarSpeed = self.inputs["leadingCarSpeed"].ioelt # km/h

        #Outputs
        brakeOverRideOutput = None

        if (enableAdapCruiseCtrlSwitch == "Switch On" and leadingCarSpeed > 0):
            # Adaptive Cruise Control Mode
            match enableCruiseCtrlSwitch:
                case "No Activation":
                    state = "ACC Off"
                case "Cruise On/Off" | "Cancel":
                    state = "ACC Standby"
                case "Resume":
                    state = "ACC Active"
                #If our car is going over 20mph or 32.189 km/h
                case "Set" if state == "Standby" and speedOfOurCar >= 32.189:
                    state = "ACC Active"
        
                # Apply brake override logic
            if brakeOfOurCar >= self.properties["brakeOverrideThersholdPercent"].data:
                brakeOverRideOutput = brakeOfOurCar
                # Write the outputs
            self.outputs["brakeOverRideOutput"].write(brakeOverRideOutput)
            self.outputs["speedOutput"].write(speedOfOurCar)
            self.outputs["stateOut"].write(state)
        else:
            # Cruise Control Mode
            match enableCruiseCtrlSwitch:
                case "No Activation":
                    state = "CC Off"
                case "Cruise On/Off" | "Cancel":
                    state = "CC Standby"
                case "Resume":
                    state = "CC Active"
                #If our car is going over 20mph or 32.189 km/h
                case "Set" if state == "Standby" and speedOfOurCar >= 32.189:
                    state = "CC Active"
            
            # Apply brake override logic
            if brakeOfOurCar >= self.properties["brakeOverrideThersholdPercent"].data:
                brakeOverRideOutput = brakeOfOurCar
        
            # Write the outputs
            self.outputs["brakeOverRideOutput"].write(brakeOverRideOutput)
            self.outputs["speedOutput"].write(speedOfOurCar)
            self.outputs["stateOut"].write(state)
        

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")
