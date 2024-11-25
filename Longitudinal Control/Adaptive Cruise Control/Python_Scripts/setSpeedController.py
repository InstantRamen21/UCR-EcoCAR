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
        # Adding an input called "in" of ANY type
        self.add_input("state", rtmaps.types.ANY)  # define an input
        self.add_input("speed", rtmaps.types.ANY)
        self.add_input("cruiseSpeedIncAndDec", rtmaps.types.ANY)
        self.add_input("clstFlwDist", rtmaps.types.ANY)
        self.add_input("farFlwDist", rtmaps.types.ANY)
        # self.add_input("distanceFromCars", rtmaps.types.ANY) aka d_current
        self.add_input("posOfOurCar", rtmaps.types.ANY)
        self.add_input("posOfFrontCar", rtmaps.types.ANY)
        self.add_input("frontCarDetected", rtmaps.types.ANY)

        # Define the output. The type is set to AUTO which means that the output will be typed automatically.
        # You don’t need to set the buffer_size, in that case it will be set automatically.
        self.add_output("setSpeed", rtmaps.types.AUTO)
        
# Birth() will be called once at diagram execution startup
    def Birth(self):
        print("Passing through Birth()")

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):
        # Just copy the input to the output here
        state = self.inputs["state"].ioelt
        speed = self.inputs["speed"].ioelt
        cruiseSpeedIncAndDec = self.inputs["cruiseSpeedIncAndDec"].ioelt
        clstFlwDist = self.inputs["clstFlwDist"].ioelt
        farFlwDist = self.inputs["farFlwDist"].ioelt
        # distanceFromCars = self.inputs["distanceFromCars"].ioelt aka d_current
        posOfOurCar = self.inputs["posOfOurCar"].ioelt
        posOfFrontCar = self.inputs["posOfFrontCar"].ioelt
        frontCarDetected = self.inputs["frontCarDetected"].ioelt

        if (frontCarDetected == False):
            setSpeed = speed

            if state == 2: #State 2 == Active
                if cruiseSpeedIncAndDec == 2: #Assuming it is a 1 or 0 for setting the speed
                    setSpeed += 1
                elif cruiseSpeedIncAndDec == 3:
                    setSpeed -= 1
        else:
            if state == 2: #State 2 == Active
                k = 0.1
                d_relative = posOfFrontCar - posOfOurCar #ASK ABOUT ME
                if clstFlwDist >= d_relative:
                    setSpeed = speed - k * (clstFlwDist - d_relative)
                elif (d_relative >= farFlwDist and d_relative >= clstFlwDist):
                    setSpeed = speed + k * (farFlwDist - d_relative)
                else:
                    setSpeed = speed

        self.outputs["setSpeed"].write(setSpeed)

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")
