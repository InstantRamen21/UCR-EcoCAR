import rtmaps.core as rt
import rtmaps.types
import math
from rtmaps.base_component import BaseComponent

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)
        # Hardcoded Riverside, CA coordinates
        self.ref_lat = 33.9757505  # Latitude in decimal degrees
        self.ref_lon = -117.3386457  # Longitude in decimal degrees
        self.M_PER_DEGREE = 111111.0  # Meters per degree at equator

    def Dynamic(self):
        # Single input for eastward distance (positive = east, negative = west)
        self.add_input("x_meters", rtmaps.types.FLOAT64)
        
        # Two separate outputs
        self.add_output("lat_out", rtmaps.types.FLOAT64)
        self.add_output("lon_out", rtmaps.types.FLOAT64)

    def Birth(self):
        print(f"Initialized with reference: {self.ref_lat}° N, {self.ref_lon}° W")

    def Core(self):
        # Get input distance
        x = -self.inputs["x_meters"].ioelt.data +200 # +200 for enable AIN start before the intersection, for AIL HIL as well as negating to travel in negative x
        
        # Calculate longitude change
        lat_rad = math.radians(self.ref_lat)
        lon_deg = x / (self.M_PER_DEGREE * math.cos(lat_rad))
        new_lon = self.ref_lon + lon_deg

        # Write outputs with original input's metadata
 
        self.outputs["lat_out"].write(self.ref_lat)
        
        self.outputs["lon_out"].write(new_lon)

    def Death(self):
        print("Coordinate converter shutdown")

