import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
import matplotlib.pyplot as plt

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        # Add a property for the number of pairs
        self.add_property("pairs", 4)

        # Define inputs based on the number of pairs
        num_pairs = self.get_property("pairs")
        for i in range(num_pairs):
            self.add_input(f"x{i+1}", rtmaps.types.FLOAT64)
            self.add_input(f"y{i+1}", rtmaps.types.FLOAT64)

    def Birth(self):
        plt.ion()  # Enable interactive mode for live updates

    def Core(self):
        # Collect X and Y coordinates
        num_pairs = self.get_property("pairs")
        
        x_coords = []
        y_coords = []
        
        for i in range(num_pairs):
            x_input = self.inputs[f"x{i+1}"].ioelt.data if self.inputs[f"x{i+1}"].ioelt else None
            y_input = self.inputs[f"y{i+1}"].ioelt.data if self.inputs[f"y{i+1}"].ioelt else None
            
            if x_input is not None and y_input is not None:
                x_coords.append(x_input)
                y_coords.append(y_input)

        if x_coords and y_coords:
            # Plot the data with different colors for each pair
            plt.clf()  # Clear the current figure
            colors = ['blue', 'green', 'red', 'purple', 'orange']  # Add more colors if needed
            
            for i in range(len(x_coords)):
                plt.scatter(x_coords[i], y_coords[i], color=colors[i % len(colors)], label=f'Pair {i+1}')
            
            area = 100
            plt.xlim(-area, area)
            plt.ylim(-area, area)

            # Add labels and grid
            plt.title('Bird Eye View')
            plt.xlabel('Longitudinal')
            plt.ylabel('Latitudinal')
            plt.grid(True)
            
            # Show plot with updated data
            plt.draw()
            plt.pause(0.00001)

    def Death(self):
        plt.close()

# Instantiate the component
component = rtmaps_python()