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
        #Outputs
        self.add_output("speedOutput", rtmaps.types.AUTO)
        self.add_output("stateOut", rtmaps.types.AUTO)
        self.add_output("brakeOverrideOutput", rtmaps.types.AUTO)
        #Properties
        self.add_property("brakeOverrideThersholdPercent", 5, rtmaps.types.FLOAT64)
            
        # Adding an input called "in" of ANY type
    '''        self.add_input("enable", rtmaps.types.ANY)  # define an input
        self.add_input("stateIn", rtmaps.types.ANY)
        self.add_input("speed", rtmaps.types.ANY)
        self.add_input("brake", rtmaps.types.ANY) #Brake Number given by the user
        self.add_input("throttlePercentage", rtmaps.types.ANY)
        self.add_input("cruiseSpeedIncAndDec", rtmaps.types.ANY) 

        # Define the output. The type is set to AUTO which means that the output will be typed automatically.
        # You don’t need to set the buffer_size, in that case it will be set automatically.
        self.add_output("stateOut", rtmaps.types.AUTO)
        self.add_output("speedOutput", rtmaps.types.AUTO)
        self.add_output("brakeOverRideOutput", rtmaps.types.AUTO)
    '''
        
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

    '''
        if (enableAdapCruiseCtrlSwitch == "Switch Off" and leadingCarSpeed == 0):
            #Cruise Control
            if (enableCruiseCtrlSwitch == "No Activation"):
                state = "CC Off"
            elif (enableCruiseCtrlSwitch == "Cruise On/Off"):
                state = "CC Standby"
            elif (enableCruiseCtrlSwitch == "Cancel"):
                state = "CC Standby"
            elif (resumeSetCruiseCtrlSwitch == "Resume"):
                state = "CC Active"
            #If our car is going over 20mph or 32.189 km/h
            elif (resumeSetCruiseCtrlSwitch == "Set" and state == "Standby" and speedOfOurCar >= 32.189):
                state = "CC Active"
            
            if (brakeOfOurCar >= self.properties["brakeOverrideThersholdPercent"].data):
                brakeOverRideOutput = brakeOfOurCar

            self.outputs["brakeOverRideOutput"].write(brakeOverRideOutput)
            self.outputs["stateOut"].write(state)
        elif (enableAdapCruiseCtrlSwitch == "Switch On" and leadingCarSpeed >= 0):
            #Adaptive Cruise Control
            if (enableCruiseCtrlSwitch == "No Activation"):
                state = "ACC Off"
            elif (enableCruiseCtrlSwitch == "Cruise On/Off"):
                state = "ACC Standby"
            elif (enableCruiseCtrlSwitch == "Cancel"):
                state = "ACC Standby"
            elif (resumeSetCruiseCtrlSwitch == "Resume"):
                state = "ACC Active"
            #If our car is going over 20mph or 32.189 km/h
            elif (resumeSetCruiseCtrlSwitch == "Set" and state == "Standby" and speedOfOurCar >= 32.189):
                state = "ACC Active"
            
            if (brakeOfOurCar >= self.properties["brakeOverrideThersholdPercent"].data):
                brakeOverRideOutput = brakeOfOurCar
            
            self.outputs["brakeOverRideOutput"].write(brakeOverRideOutput)
            self.outputs["stateOut"].write(state)

'''

    '''
    #Inputs
        enable = self.inputs["enable"].ioelt
        state = self.inputs["stateIn"].ioelt
        speed = self.inputs["speed"].ioelt
        brake = self.inputs["brake"].ioelt
        throttlePercentage = self.inputs["throttlePercentage"].ioelt
        cruiseSpeedIncAndDec = self.inputs["cruiseSpeedIncAndDec"].ioelt

    # Initialize outputs as None
        brakeOverRideOutput = None
        speedOutput = None

        #If Button to Turn Off is Pressed we set the state to OFF
        if (enable == 0):
            state = 0 #Incative state == 0
        #If Button to Turn On is Pressed then we set the state to Standby to ready to start ACC
        elif ((state == 0) and (enable == 1)):
            state = 1 #Standby state == 1
        #If CruiseIncAndDec Button is Pressed to set for the user's desired speed
        # CruiseIncAndDec 3 means they hit the Minus Sign to Enable it
        if ((cruiseSpeedIncAndDec == 3) and (speed >= 20) and (state == 1)):
            state = 2 #Active state == 2
        #If ACC is enabled and the brake pressure is greater than 5% aka 1023 kPA then we override our ACC
        #and we let the user brake
        if ((state == 2) and (brake >= 1023)):
            state = 1 #Standby state == 1
            brakeOverRideOutput = brake
        #If ACC is enabled but the amount of Gas Pedal is more than 5% then we let the user take over
        #the car to drive but still keep the state enabled and once he lets go it turns to ACC
        # Ask Question here Tomorrow about if keeping state as active would do weird behaviours
        # and also ask if I can send these outputs to the decoder and how do I deal with it
        # when we are not override and stuff?  
        if ((state == 2) and (throttlePercentage >= 5)):
            state = 2 #Active but overriding
            speedOutput = speed

        if brakeOverRideOutput is not None:
            self.outputs["brakeOverRideOutput"].write(brakeOverRideOutput)

        if speedOutput is not None:
            self.outputs["speedOutput"].write(speedOutput)

        self.outputs["stateOut"].write(state)
        '''

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")
