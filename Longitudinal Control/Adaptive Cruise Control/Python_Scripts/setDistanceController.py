import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        # Define inputs
        self.add_input("state", rtmaps.types.ANY)
        self.add_input("current_speed_mph", rtmaps.types.FLOAT64) # unit: mph
        self.add_input("gap_selection", rtmaps.types.ANY)
        
        # Define output
        self.add_output("target_distance_m", rtmaps.types.FLOAT64)
        
        # Add properties
        self.add_property("near_distance_coefficient", 0.1, rtmaps.types.FLOAT64)
        self.add_property("medium_distance_coefficient", 0.2, rtmaps.types.FLOAT64)
        self.add_property("far_distance_coefficient", 0.3, rtmaps.types.FLOAT64)

    def Birth(self):
        print("Set Distance Controller initialized")

    def Core(self):
        gap_selection = self.inputs["gap_selection"].ioelt.data
        current_speed = self.inputs["current_speed_mph"].ioelt.data

        if current_speed < 0:
            self.report_error("Current speed less than 0!!!")
            current_speed = 0
            return
 

        farthest_distance = self.farthest_distance_constrain(current_speed)
        closest_distance = self.closest_distance_constrain(current_speed)

        # Calculate target distance
        target_distance_coefficient = {
            'NEAR': self.properties["near_distance_coefficient"].data,
            'MEDIUM': self.properties["medium_distance_coefficient"].data,
            'FAR': self.properties["far_distance_coefficient"].data
        }
        
        if gap_selection in target_distance_coefficient:
            coefficient = target_distance_coefficient[gap_selection]
        else:
            self.report_error(f"Invalid gap_selection: {gap_selection}.")
            coefficient = target_distance_coefficient['FAR']

        target_distance = coefficient * farthest_distance + (1-coefficient) * closest_distance
        target_distance = target_distance.real

      
        # Write output
        self.outputs["target_distance_m"].write(target_distance)


    def farthest_distance_constrain(self, current_speed):
        return -0.2*(20-current_speed)**2+100 if current_speed <= 20 else 100.0
    
    def closest_distance_constrain(self, current_speed):
        return 2.8*current_speed**0.45+8

    def Death(self):
        print("Set Distance Controller terminated")

