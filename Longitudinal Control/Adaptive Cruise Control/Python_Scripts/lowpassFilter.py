import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
    
    def Dynamic(self):
        self.add_input("input", rtmaps.types.ANY)
        self.add_output("filtered_output", rtmaps.types.ANY)
        
        self.add_property("alpha", 0.8, rtmaps.types.FLOAT64) 
        self.add_property("window_size", 5, rtmaps.types.INTEGER32)  # New property for moving average

        self.filtered_value = None
        self.moving_average_window = []

    def Core(self):
        input_data = self.inputs["input"].ioelt
        alpha = self.properties["alpha"].data
        window_size = self.properties["window_size"].data

        # Update moving average window
        self.moving_average_window.append(input_data.data)
        if len(self.moving_average_window) > window_size:
            self.moving_average_window.pop(0)

        # Calculate moving average
        moving_average = sum(self.moving_average_window) / len(self.moving_average_window)

        # Apply low-pass filter on moving average
        if self.filtered_value is None:
            self.filtered_value = moving_average
        else:
            self.filtered_value = alpha * moving_average + (1 - alpha) * self.filtered_value

        self.outputs["filtered_output"].write(self.filtered_value)
