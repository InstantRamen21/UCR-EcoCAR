import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent  # base class
import numpy as np
import json  # For handling Gamma input as JSON

class rtmaps_python(BaseComponent):
    """
    RTMaps component that:
    1)  Receives x inputs:
        - scenario: Identified scenario (e.g., "Scenario 1", "Scenario 2", etc.)
        - d_0: Route distance to stop-bar (in meters)
        - v_c: Instantaneous velocity at current time instant t_0 (in km/h)
        - t: Current time (data type can be adjusted later)
        - gamma: Set of all subsequent green windows after t_0 (sent as JSON or a Python structure)
    2)  Performs trajectory or target velocity computations.
    3)  Outputs a recommended vehicle velocity:
        - v_t_kmh (kilometers-per-hour)
        - v_t_mph (miles-per-hour)
        
        (Maximum recommended vehicle velocity must be <= 35MPH (or, 56.327 KPH) per
        EcoCAR EV Challenge competition rules)
    """

    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        """
        Declare inputs, outputs, and properties.
        """
        # Inputs:
        self.add_input("scenario", rtmaps.types.ANY)     # Scenario result (String)
        self.add_input("d_0", rtmaps.types.FLOAT64)             # Route distance to stop-bar (meters)
        self.add_input("v_c", rtmaps.types.FLOAT64)             # Instantaneous velocity at t_0 (kilometers-per-hour)
        self.add_input("t_0", rtmaps.types.FLOAT64)                   # Current absolute time (seconds)
        self.add_input("g_e_curr", rtmaps.types.FLOAT64)  # Estimated current green window end time
        self.add_input("g_s_next", rtmaps.types.FLOAT64)   # Estimated next green window start time
        self.add_input("g_e_next", rtmaps.types.FLOAT64)   # Estimated next green window end time

        # Output:
        self.add_output("v_t_kmh", rtmaps.types.FLOAT64)    # Recommended target velocity (kilometers-per-hour)
        self.add_output("v_t_mph", rtmaps.types.FLOAT64)    # Recommended target velocity (miles-per-hour)

    def Birth(self):
        """
        Called once at the beginning of the component lifecycle.
        """
        print("Trajectory Generator Component Initialized.")

    def Core(self):
        """
        Main logic executed when new data is available.
        """
        # Read inputs
        scenario = self.inputs["scenario"].ioelt.data
        d_0 = self.inputs["d_0"].ioelt.data
        v_c = self.inputs["v_c"].ioelt.data
        t_0 = self.inputs["t_0"].ioelt.data
        g_e_curr = self.inputs["g_e_curr"].ioelt.data 
        g_s_next = self.inputs["g_s_next"].ioelt.data
        g_e_next = self.inputs["g_e_next"].ioelt.data

        # Validate critical inputs
        if scenario is None or d_0 is None or v_c is None or t_0 is None or g_e_curr is None or g_s_next is None or g_e_next is None:
            print("ERROR: Missing inputs!")
            return

        if g_e_curr == -1:
            # Case 1: No current green phase
            gamma_intervals = ((g_s_next, g_e_next),)
        else:
            # Case 2: Current green phase exists
            gamma_intervals = ((t_0, g_e_curr), (g_s_next, g_e_next))



        # Define additional parameters
        a_max = 0.8          # maximum acceleration in m/s²
        d_max = 12          # maximum deceleration in m/s²
        jerk_max = 10       # maximum jerk in m/s³
        v_limit = 56.327    # speed limit in km/h

        # Convert velocity from km/h to m/s for calculations:
        v_c_ms = v_c * (5.0 / 18.0)           # current velocity in m/s
        v_limit_ms = v_limit * (5.0 / 18.0)   # velocity limit in m/s

        if scenario == "Scenario 1":
            """
            Scenario 1: Simply forward the current velocity.
            """
            t_cr = d_0 / v_c_ms
            t_arr = t_cr

            # Set v_h to v_c_ms * 3.6 (Result in km/h)
            v_h = v_c_ms * 3.6

            # Cap velocity to 56.327 km/h if necessary
            if v_h >= v_limit:
                v_h = v_limit

            # Write to outputs
            self.outputs["v_t_kmh"].write(v_h)
            self.outputs["v_t_mph"].write(v_h / 1.609)

        elif scenario == "Scenario 2":
            """
            Scenario 2 target velocity calculations.
            """
            # Obtain critical time
            t_cr = t_0 + d_0 / v_c_ms

            # Determine parameter 'p'
            if (v_limit_ms == v_c_ms):  # Assure that term1's and term2's denominators cannot be 0.0
                v_c_ms -= 0.1
            term1 = (2 * a_max) / (v_limit_ms - v_c_ms)
            term2 = np.sqrt((2 * jerk_max) / (v_limit_ms - v_c_ms))
            p = min(term1, term2)

            # Determine earliest time-to-arrival
            t_e = (d_0 - v_c_ms * (np.pi / (2 * p))) / v_limit_ms + np.pi / (2 * p)

            # Difference between current velocity and target average
            t_arr = self.calculate_scen2_t_arr(t_e, t_cr, gamma_intervals)
            if t_arr is None:
                print("ERROR: No valid intersection in Scenario 2.")
                return
            
            # Target average velocity given average target arrival time, t_arr
            v_h = d_0 / t_arr   # target average velocity (m/s)
            v_d = v_h - v_c_ms  # velocity difference (m/s)

            # Parameters 'm' and 'n' for Scenarios 2 and 4
            n = self.calculate_n_scen2and4(a_max, d_max, jerk_max, v_d, v_h, d_0)
            m = self.calculate_m_scen2and4(n, d_0, v_h)

            # Times used for function f(t|v_c, v_h)
            t_1 = (np.pi / (2 * m)) + (np.pi / (2 * n))
            t_2 = (d_0 / v_h) + (np.pi / (2 * n))
            t_3 = (d_0 / v_h) + (np.pi / (2 * m)) + (np.pi / (2 * n))

            # Calculate the resulting target velocity
            result = self.f(t_0, v_c_ms, v_h, v_d, m, n, t_1, d_0, t_2, t_3)
            result *= 3.6

            # Write to outputs
            self.outputs["v_t_kmh"].write(result)
            self.outputs["v_t_mph"].write(result / 1.609)

        elif scenario == "Scenario 3":
            """
            Scenario 3: Stop-and-wait strategy.
            
            In this approach, the vehicle is brought to a full stop before the stop-bar and waits
            for the next green. Here, we simply set t_arr equal to the start time of the first green
            window extracted from gamma.
            """
            
            # Convert coasting velocity (v_coast is in kilometers-per-hour) to meters-per-second:
            v_coast = 0.0  # km/h as defined, equivalent to 8 MPH
            v_coast_ms = v_coast * (5.0 / 18.0)
            
            # Ensure current velocity (v_c_ms is computed earlier) is greater than coasting velocity.
            if v_c_ms <= v_coast_ms:
                print("ERROR: v_c (in m/s) is below or equal to the coasting threshold. Scenario 3 cannot be computed.")
                return

            # Compute reference times for stopping and cruising,
            # though these are not used to set t_arr:
            t_stop = v_c_ms / a_max    # time to come to a full stop at deceleration a_max
            t_e = t_stop             # earliest feasible stopping time
            t_cr = d_0 / v_c_ms      # time to cover d_0 at current velocity (no braking)

            # Extract g_s_next from gamma intervals.
            # Take the first valid green interval's start time.
            # g_s_next = None
            for interval in gamma_intervals:
                if isinstance(interval, (list, tuple)) and len(interval) == 2:
                    g_s_next = interval[0]
                    break
            if g_s_next is None:
                print("ERROR: No valid green window start (g_s_next) found for Scenario 3.")
                return

            # Set t_arr equal to g_s_next as required.
            t_arr = g_s_next

            # Define target acceleration parameters.
            # Assume the target velocity after acceleration is half of v_c_ms.
            v_h = v_c_ms / 2.0
            # Compute acceleration profile parameters for Scenario 3 using helper functions:
            n = self.calculate_n_scen3(d_0, v_h)
            m = self.calculate_m_scen3(d_0, v_h)
            
            # Define additional timing parameters for the acceleration phase.
            # For example, let t_4 be an offset after g_s_next and t_5 mark the end of the ramp-up phase.
            t_4 = g_s_next + (np.pi / (2 * n))
            t_5 = t_4 + (np.pi / (2 * m))
            
            # Use the piecewise velocity function g for Scenario 3.
            # (Assumed definition:
            #   if 0 <= t <= t_arr:        return v_c/2 + (v_c/2) * cos(m*t)
            #   elif t_arr <= t < g_s_next:  return 0.0
            #   elif g_s_next <= t < t_5:    return v_c/2 + (v_c/2) * cos(m*(t - t_5))
            #   else:                       return v_c )
            result = self.g(t_0, v_c_ms, v_h, t_arr, g_s_next, t_5, m)  # Result is in meters-per-second

            # Convert result from meters-per-second to kilometers-per-hour
            result *= 3.6
 

            # Cap velocity limit if necessary:
            if result >= v_limit:
                result = v_limit

            # Write to outputs
            self.outputs["v_t_kmh"].write(result)
            self.outputs["v_t_mph"].write(result / 1.609)

        elif scenario == "Scenario 4":
            """
            Scenario 4 target velocity calculations.
            Similar to Scenario 2, but uses a separate t_arr evaluation strategy.
            """

            # Compute time-to-arrival if traveling at current velocity with no adjustments
            t_cr = d_0 / v_c_ms

            # Compute a dynamic parameter `p` that influences acceleration/jerk profile
            # Choose the most conservative value based on limits
            term1 = (2 * a_max) / (v_limit_ms - v_c_ms)
            term2 = np.sqrt((2 * jerk_max) / (v_limit_ms - v_c_ms))
            p = min(term1, term2)

            # Estimate earliest feasible arrival time based on acceleration constraints
            t_e = (d_0 - v_c_ms * (np.pi / (2 * p))) / v_limit_ms + np.pi / (2 * p)

            # Find the earliest valid green window overlap between [t_e, t_cr]
            t_arr = self.calculate_scen4_t_arr(t_e, t_cr, gamma_intervals)
            if t_arr is None:
                print("ERROR: No valid intersection in Scenario 4.")
                return

            # Compute target average velocity needed to arrive at t_arr
            v_h = d_0 / t_arr   # in m/s

            # Difference between current velocity and target velocity
            v_d = v_h - v_c_ms

            # Compute smooth transition parameters for jerk-limited profile
            n = self.calculate_n_scen2and4(a_max, d_max, jerk_max, v_d, v_h, d_0)
            m = self.calculate_m_scen2and4(n, d_0, v_h)

            # Time markers that define transition zones for piecewise velocity function
            t_1 = (np.pi / (2 * m)) + (np.pi / (2 * n))           # transition mid-point
            t_2 = (d_0 / v_h) + (np.pi / (2 * n))                 # end of cruising phase
            t_3 = (d_0 / v_h) + (np.pi / (2 * m)) + (np.pi / (2 * n))  # end of total maneuver

            # Compute the target velocity at current time `t` using piecewise function `h()`
            result = self.h(t, v_c_ms, v_h, v_d, m, n, t_1, d_0, t_2, t_3)

            # Convert result from meters-per-second to kilometers-per-hour
            result *= 3.6

            # Cap velocity if necessary:
            if result >= v_limit:
                result = v_limit

            # Write to outputs
            self.outputs["v_t_kmh"].write(result)
            self.outputs["v_t_mph"].write(result / 1.609)

        #print("DEBUG: v_t_kmh is", result)
        #print("DEBUG: v_t_mph is", result / 1.609)
        
    def Death(self):
        """
        Called once at the end of the component lifecycle.
        """
        print("Trajectory Generator Component Terminated.")

    # Scenario 2 target velocity calculations (piecewise function)
    def f(self, t, v_c, v_h, v_d, m, n, t_1, d_0, t_2, t_3) -> float:
        if 0 <= t <= np.pi / (2 * m):
            return v_h - v_d * np.cos(m * t)
        elif t <= t_1:
            return v_h - (m / n) * v_d * np.cos(n * (t + (np.pi / n) - t_1))
        elif t <= d_0 / v_h:
            return v_h + (m / n) * v_d
        elif t <= t_2:
            return v_h - (m / n) * v_d * np.cos(n * (t + (3 * np.pi / (2 * n)) - t_2))
        elif t <= t_3:
            return v_h - v_d * np.cos(m * (t - t_3))
        else:
            return v_c

    def calculate_scen2_t_arr(self, t_e, t_cr, gamma) -> float:
        """
        Calculate t_arr for Scenario 2 based on the intersection between [t_e, t_cr] and gamma intervals.
        """
        intersections = []
        for interval in gamma:
            if len(interval) == 2:
                start, end = interval
                overlap_start = max(t_e, start)
                overlap_end = min(t_cr, end)
                if overlap_start < overlap_end:
                    intersections.append(overlap_start)
        return min(intersections) if intersections else None

    def calculate_scen4_t_arr(self, t_e, t_cr, gamma) -> float:
        """
        Calculate t_arr for Scenario 4 based on the intersection between [t_e, t_cr] and gamma intervals.
        """
        intersections = []
        for interval in gamma:
            if len(interval) == 2:
                start, end = interval
                overlap_start = max(t_e, start)
                overlap_end = min(t_cr, end)
                if overlap_start < overlap_end:
                    intersections.append(overlap_start)
        return min(intersections) if intersections else None

    # Scenario 3 target velocity function (static-like definition)
    def g(self, t, v_c, v_h, t_arr, g_next_s, t_5, m) -> float:
        if 0 <= t < t_arr:
            return v_c/2 + (v_c/2) * np.cos(m*t)
        elif t_arr <= t < g_next_s:
            return 0.0
        elif g_next_s <= t < t_5:
            return v_c/2 + (v_c/2) * np.cos(m*(t - t_5))
        else:
            return v_c

    # Scenario 4 target velocity calculations (piecewise function)
    def h(self, t, v_c, v_h, v_d, m, n, t_1, d_0, t_2, t_3) -> float:
        if 0 <= t <= np.pi / (2 * m):
            return v_h - v_d * np.cos(m * t)
        elif t <= t_1:
            return v_h - (m / n) * v_d * np.cos(n * (t + (np.pi / n) - t_1))
        elif t <= d_0 / v_h:
            return v_h + (m / n) * v_d
        elif t <= t_2:
            return v_h - (m / n) * v_d * np.cos(n * (t + (3 * np.pi / (2 * n)) - t_2))
        elif t <= t_3:
            return v_h - v_d * np.cos(m * (t - t_3))
        else:
            return v_c

    def calculate_n_scen2and4(self, a_max, d_max, jerk_max, v_d, v_h, d_0) -> float:
        pi = np.pi
        n = 0.01
        if abs(n * v_d) > a_max:
            n = a_max / abs(v_d)
        if abs(n * v_d) > d_max:
            n = d_max / abs(v_d)
        if abs(n**2 * v_d) > jerk_max:
            n = (jerk_max / abs(v_d))**0.5
        min_n = ((pi / 2) - 1) * (v_h / d_0)
        if n < min_n:
            n = min_n
        return n

    def calculate_m_scen2and4(self, n, d_0, v_h) -> float:
        pi_over_2 = np.pi / 2
        numerator_part1 = -pi_over_2 * n
        sqrt_term = np.sqrt((pi_over_2 * n)**2 - 4 * n**2 * ((pi_over_2 - 1) - (d_0 / v_h) * n))
        numerator = numerator_part1 - sqrt_term
        denominator = 2 * ((pi_over_2 - 1) - (d_0 / v_h) * n)
        m = numerator / denominator
        return m

    def calculate_m_scen3(self, d_0, v_h) -> float:
        m = v_h / d_0 * np.pi
        return m

    def calculate_n_scen3(self, d_0, v_h) -> float:
        n = v_h / d_0 * np.pi
        return n
