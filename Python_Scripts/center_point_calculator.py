

import rtmaps.core as rt
import rtmaps.types
import numpy as np
from rtmaps.base_component import BaseComponent  # base class
import struct
import matplotlib.pyplot as plt
import traceback

# Python class that will be called from RTMaps.
class rtmaps_python(BaseComponent):
    
    # Constructor has to call the BaseComponent parent class
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor


    def Dynamic(self):

        self.add_input("left_lane_boundary", rtmaps.types.FLOAT32)   
        self.add_input("right_lane_boundary", rtmaps.types.FLOAT32)
        self.add_input("current_speed_mps", rtmaps.types.STREAM8)

        # Define the output. The type is set to AUTO which means that the output will be typed automatically.
        # You don’t need to set the buffer_size, in that case it will be set automatically.
        # self.add_output("lane_center", rtmaps.types.FLOAT32, 200)
        self.add_output("target_point", rtmaps.types.FLOAT32)
        self.add_output("lookahead_distance", rtmaps.types.FLOAT64)
        self.add_output("cross_track_error", rtmaps.types.FLOAT32)
        self.add_output("heading_error", rtmaps.types.FLOAT64)
        
        self.add_property("lookahead_dist_gain", 0.0, rtmaps.types.FLOAT64)
        self.add_property("lookahead_dist_offset", 3, rtmaps.types.FLOAT32)
        self.add_property("graph", 0, rtmaps.types.BOOL)

        
# Birth() will be called once at diagram execution startup
    def Birth(self):
        print("Passing through Birth()")

        self.prev_cte = (np.float32)(0.0)

        self.lookahead_dist_offset = self.properties["lookahead_dist_offset"].data
        self.lookahead_dist_gain = self.properties["lookahead_dist_gain"].data

        self.graph = self.properties["graph"].data

        # Graphing
        if(self.graph):
            self.ax = plt.axes()
            self.line1, = self.ax.plot([], [], 'o-', label="Left Lane")
            self.line2, = self.ax.plot([], [], 's-', label="Right Lane")
            self.line3, = self.ax.plot([], [], 'g-', label="Center Lane")
            self.point, = self.ax.plot([], [], 'ro', markersize=10, label="Target Point")
            self.ax.legend()
            self.ax.set_xlim(-30,30)
            self.ax.set_ylim(0, 60)
            self.ax.invert_xaxis()
            plt.ion()

# Core() is called every time you have a new inputs available, depending on your chosen reading policy
    def Core(self):
        # Just copy the input to the output here
        try:

            left_ioelt = self.inputs["left_lane_boundary"].ioelt
            right_ioelt = self.inputs["right_lane_boundary"].ioelt
            speed_udp_ioelt = self.inputs["current_speed_mps"].ioelt


            if(left_ioelt is None or right_ioelt is None or speed_udp_ioelt is None):
                if(left_ioelt is None):
                    print("Left is Empty")
                if(right_ioelt is None):
                    print("Right is Empty")
                if(speed_udp_ioelt is None):
                    print("Speed is Empty")
                return

            left = np.array(left_ioelt.data)
            n = len(left) // 2                  # Floor Division
            left_x = left[:n]
            left_y = left[n:]
            left_lane = np.array([left_x, left_y])              # [[X][Y]] = [[Offset][Step]]
     
            right = np.array(right_ioelt.data) 
            n = len(right) // 2                 # Floor Division
            right_x = right[:n]
            right_y = right[n:]
            right_lane = np.array([right_x, right_y])

            lane_length = min(len(right_x), len(left_x))
            
            speed = struct.unpack("d", speed_udp_ioelt.data)[0]

            lookahead_distance = self.lookahead_dist_gain * speed + self.lookahead_dist_offset

            lane_center = (left_lane[:, :lane_length] + right_lane[:, :lane_length]) / 2
            
            target_point = self.find_target_point(lane_center.T, lookahead_distance)        # Transpose turns columns into rows and rows into columns
            target_point = target_point.astype(np.float32)

            if np.isnan(target_point[0]):
                print(f"Target Point: {target_point}")

            cte = self.compute_cross_track_error(lane_center.T)
            if cte is None:
                cte = self.prev_cte
            else:
                self.prev_cte = cte

            self.write("cross_track_error", (np.float32)(cte))

            heading_error = -self.compute_heading_error(lane_center.T)  # (N,2)
            self.write("heading_error", float(heading_error))

            self.write("lookahead_distance", lookahead_distance)
            self.write("target_point", target_point)

            # Graphing
            if self.graph:
                self.line1.set_xdata(left_lane[0])
                self.line2.set_xdata(right_lane[0])
                self.line3.set_xdata(lane_center[0])
                self.line1.set_ydata(left_lane[1])
                self.line2.set_ydata(right_lane[1])
                self.line3.set_ydata(lane_center[1])
                self.point.set_xdata([target_point[0]])
                self.point.set_ydata([target_point[1]])
                self.ax.relim()
                self.ax.autoscale_view()
                plt.draw()
                plt.pause(0.001)

        except Exception as e:
            print(f"Error type: {type(e).__name__}, Error message: {e}")
            traceback.print_exc()
            # Not all required data is available yet
            return

# Death() will be called once at diagram execution shutdown
    def Death(self):
        print("Passing through Death()")
        if self.graph:
            plt.close('all')
        
    def find_target_point(self, lane_center, lookahead_distance):
        """
        lane_center: list of [x, y], starting at [0, 0]
        lookahead_distance: float, distance from the origin
        Returns: [x, y] point at lookahead_distance along the lane center
        """
        cum_dist = 0.0
        for i in range(1, len(lane_center)):            # For each pair of x-y points
            p0 = np.array(lane_center[i-1])
            p1 = np.array(lane_center[i])
            seg_len = np.linalg.norm(p1 - p0)           # Get distance between them
            
            if seg_len is 0:        # No divide by zero
                return lane_center[-1]
            
            if cum_dist + seg_len >= lookahead_distance:    # If we went too far
                # Interpolate to get the exact point
                remain = lookahead_distance - cum_dist      # Calculate how far we still need to go
                ratio = remain / seg_len                    # Compare that to distance between x-y points we are on
                target = p0 + ratio * (p1 - p0)             # Add that change to the lower point to get exactly to target point
                return target
            cum_dist += seg_len
        # If not found (shouldn't happen if path is long enough), return last point
        return lane_center[-1]

    def compute_cross_track_error(self, lane_center):
        """
        Compute cross-track error (signed lateral distance from ego to lane center).
        
        lane_center: np.array shape (N, 2) [ [x0,y0], [x1,y1], ... ]
        Ego vehicle is assumed at (0,0) with heading along +Y.
        """

        ego = np.array([0.0, 0.0])          # Ego is at (0,0) = (x,y)
        min_dist = float("inf")
        closest_point = None

        # Iterate over segments of lane center
        for i in range(1, len(lane_center)):        # For each x-y point in lane center
            p0 = lane_center[i-1]
            p1 = lane_center[i]
            seg = p1 - p0
            seg_len2 = np.dot(seg, seg)             # Find Magnitude^2

            if seg_len2 == 0:                       # No distance between two points p0 and p1
                # degenerate segment
                proj = p0
            else:
                # project ego onto segment
                t = np.dot(ego - p0, seg) / seg_len2
                t = np.clip(t, 0.0, 1.0)
                proj = p0 + t * seg                 # Proj is the point at projection of ego onto seg distance away from p0

            dist = np.linalg.norm(ego - proj)       # Distance of vector made from proj point back to ego
            if dist < min_dist:                     
                min_dist = dist
                closest_point = proj

        if closest_point is None:
            return 0.0

        # Signed error: use cross product to get left/right
        # Vehicle heading vector = (0,1)
        heading = np.array([0.0, 1.0])
        vec_to_center = closest_point - ego
        cross = np.cross(heading, vec_to_center)   # scalar in 2D
        signed_cte = np.sign(cross) * min_dist
        signed_cte = signed_cte.astype(np.float32)

        return signed_cte
    
    def compute_heading_error(self, lane_center):
        """
        Compute heading error = angle between ego heading (0,1)
        and tangent to lane center at closest point.
        
        lane_center: np.array shape (N,2)
        Ego assumed at (0,0), heading along +Y.
        """

        ego = np.array([0.0, 0.0])
        min_dist = float("inf")
        closest_point = None
        tangent_vec = None

        # Iterate over lane segments
        for i in range(1, len(lane_center)):
            p0 = lane_center[i-1]
            p1 = lane_center[i]
            seg = p1 - p0
            seg_len2 = np.dot(seg, seg)

            if seg_len2 == 0:
                continue  # skip degenerate

            # project ego onto segment
            t = np.dot(ego - p0, seg) / seg_len2
            t = np.clip(t, 0.0, 1.0)
            proj = p0 + t * seg

            dist = np.linalg.norm(ego - proj)
            if dist < min_dist:
                min_dist = dist
                closest_point = proj
                tangent_vec = seg  # tangent = direction of this segment

        if tangent_vec is None:
            return 0.0  # fallback if no segment

        # Normalize tangent
        tangent_vec = tangent_vec / np.linalg.norm(tangent_vec)

        # Ego heading
        ego_heading = np.array([0.0, 1.0])

        # Compute angle difference using atan2 of cross and dot
        cross = np.cross(ego_heading, tangent_vec)
        dot   = np.dot(ego_heading, tangent_vec)
        heading_error = np.arctan2(cross, dot)  # signed angle [-pi,pi]

        return heading_error