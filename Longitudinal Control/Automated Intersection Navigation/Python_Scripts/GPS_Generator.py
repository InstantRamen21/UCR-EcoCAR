import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
from shapely.geometry import LineString
import time

class rtmaps_python(BaseComponent):
    """
    RTMaps component that:
    1) Does not receive any inputs.
    2) Internally defines two geographic coordinates:
    - Start (last node of lane 1): (longitude = -117.3386457, latitude = 33.9757505)
    - End (first node of lane 1): (longitude = -117.3396957, latitude = 33.9757438)
    3) Constructs a linear path (LineString) from the start to the end point.
    4) Interpolates 100 evenly spaced GPS coordinate pairs (longitude, latitude) along that path.
    5) Outputs each interpolated pair sequentially through:
   - longitude: FLOAT64 representing the interpolated longitude
   - latitude: FLOAT64 representing the interpolated latitude
    """
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        self.add_output("longitude", rtmaps.types.FLOAT64)
        self.add_output("latitude", rtmaps.types.FLOAT64)

    def Birth(self):
        # Define start and end GPS points (converted from microdegrees to degrees)
        start = (-117.3386457, 33.9757505)  # last node
        end   = (-117.3396957, 33.9757438)  # first node

        # Create a reversed line (from last node to first)
        self.lane = LineString([start, end])

        self.num_points = 100
        self.step = 1.0 / (self.num_points - 1)
        self.index = 0

    def Core(self):
        if self.index < self.num_points:
            point = self.lane.interpolate(self.index * self.step, normalized=True)
            self.write("longitude", point.x)
            self.write("latitude", point.y)
            self.index += 1
            time.sleep(0.1)

    def Death(self):
        print("Generated 100 GPS points from last node to first.")
