import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
from statemachine import StateMachine, State
from dataclasses import dataclass
import time

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        # Define inputs
        self.add_input("lateral_switch", rtmaps.types.ANY)
        self.add_input("acc_state", rtmaps.types.ANY)  # ACC state
        self.add_input("lane_detected", rtmaps.types.ANY)  # 0=No Detection, 1=1 Lane, 2=2 Lanes
        self.add_input("left_lane_boundary", rtmaps.types.ANY)  # Array of left lane boundary points
        self.add_input("right_lane_boundary", rtmaps.types.ANY)  # Array of right lane boundary points
        self.add_input("speed", rtmaps.types.ANY)
        self.add_input("measured_torque", rtmaps.types.ANY)
        self.add_input("command_torque", rtmaps.types.ANY)
        self.add_input("lcc_button", rtmaps.types.ANY)  # Changed from activate_lcc
        
        # Define outputs
        self.add_output("state", rtmaps.types.AUTO)
        
        # Add properties
        self.add_property("max_speed", 35.0, rtmaps.types.FLOAT64)
        self.add_property("torque_threshold", 3.0, rtmaps.types.FLOAT64)
        self.add_property("lane_center_threshold", 0.5, rtmaps.types.FLOAT64)
        self.add_property("lane_unavailable_timeout", 3.0, rtmaps.types.FLOAT64)

    def Birth(self):
        self.lane_centering_machine = LaneCenteringMachine(
            max_speed=self.properties["max_speed"].data,
            torque_threshold=self.properties["torque_threshold"].data,
            lane_center_threshold=self.properties["lane_center_threshold"].data,
            lane_unavailable_timeout=self.properties["lane_unavailable_timeout"].data
        )
        print("Lane Centering Controller initialized")

    def Core(self):
        # Read inputs directly to create the StateMachineInputs object
        inputs = StateMachineInputs(
            lateral_switch=self.inputs["lateral_switch"].ioelt.data if self.inputs["lateral_switch"].ioelt is not None else None,
            acc_state=self.inputs["acc_state"].ioelt.data if self.inputs["acc_state"].ioelt is not None else None,
            lane_detected=self.inputs["lane_detected"].ioelt.data if self.inputs["lane_detected"].ioelt is not None else None,
            left_lane_boundary=self.inputs["left_lane_boundary"].ioelt.data if self.inputs["left_lane_boundary"].ioelt is not None else None,
            right_lane_boundary=self.inputs["right_lane_boundary"].ioelt.data if self.inputs["right_lane_boundary"].ioelt is not None else None,
            speed=self.inputs["speed"].ioelt.data if self.inputs["speed"].ioelt is not None else None,
            measured_torque=self.inputs["measured_torque"].ioelt.data if self.inputs["measured_torque"].ioelt is not None else None,
            command_torque=self.inputs["command_torque"].ioelt.data if self.inputs["command_torque"].ioelt is not None else None,
            lcc_button=self.inputs["lcc_button"].ioelt.data if self.inputs["lcc_button"].ioelt is not None else None  # Changed from activate_lcc
        )
        
        # Update state machine
        self.lane_centering_machine.update(inputs)
        
        # Write output state
        if self.lane_centering_machine.current_state.id is not None:
            self.outputs["state"].write(self.lane_centering_machine.current_state.id)

    def Death(self):
        print("Lane Centering Controller terminated")

@dataclass
class StateMachineInputs:
    lateral_switch: bool
    acc_state: int  # ACC state where 2 means active
    lane_detected: int  # 0=No Detection, 1=1 Lane, 2=2 Lanes
    left_lane_boundary: list
    right_lane_boundary: list
    speed: float
    measured_torque: float
    command_torque: float
    lcc_button: bool  # Changed from activate_lcc

class LaneCenteringMachine(StateMachine):
    """Lane centering state machine"""
    
    off = State(initial=True)
    standby = State()
    active = State()
    lane_unavailable = State()
    
    # Transitions with combined conditions
    transitions = (
        # From off to standby
        off.to(standby, cond="lateral_switch_on and acc_is_active and has_lanes and is_centered_in_lane")
        
        # From standby to active
        | standby.to(active, cond="lcc_button_pressed and speed_below_limit")
        
        # From standby to off
        | standby.to(off, cond="lateral_switch_off or acc_not_active")
        
        # From active to off
        | active.to(off, cond="lateral_switch_off or acc_not_active")
        
        # From active to standby
        | active.to(standby, cond="torque_override or lcc_button_pressed")
        
        # From active to lane_unavailable
        | active.to(lane_unavailable, cond="no_lanes")
        
        # From lane_unavailable to standby (timed transition with button press)
        | lane_unavailable.to(standby, cond="timed_transition_complete or lcc_button_pressed")
        
        # From lane_unavailable to active (when lanes are detected again)
        | lane_unavailable.to(active, cond="has_lanes")
        
        # From lane_unavailable to off
        | lane_unavailable.to(off, cond="lateral_switch_off or acc_not_active")
    )
    
    def __init__(self, max_speed=35.0, torque_threshold=3.0, lane_center_threshold=0.5, lane_unavailable_timeout=3.0):
        self.inputs = None
        self.max_speed = max_speed
        self.torque_threshold = torque_threshold
        self.lane_center_threshold = lane_center_threshold
        self.lane_unavailable_timeout = lane_unavailable_timeout
        self.lane_unavailable_timer = 0
        self.last_update_time = None
        super().__init__(allow_event_without_transition=True)
    
    def update(self, inputs: StateMachineInputs):
        # Track time for lane_unavailable state
        current_time = time.time()
        if self.last_update_time is not None and self.current_state.id == "lane_unavailable":
            elapsed_time = current_time - self.last_update_time
            self.lane_unavailable_timer += elapsed_time
        else:
            self.lane_unavailable_timer = 0
        
        self.last_update_time = current_time
        self.inputs = inputs
        self.transitions()
    
    # Individual condition methods for transitions
    def lateral_switch_on(self):
        if self.inputs.lateral_switch is None:
            return False
        return self.inputs.lateral_switch == True
    
    def lateral_switch_off(self):
        if self.inputs.lateral_switch is None:
            return False
        return self.inputs.lateral_switch == False
    
    def acc_is_active(self):
        if self.inputs.acc_state is None:
            return False
        return self.inputs.acc_state == 2  # ACC is active when acc_state == 2
    
    def acc_not_active(self):
        if self.inputs.acc_state is None:
            return False
        return self.inputs.acc_state != 2  # ACC is not active when acc_state != 2
    
    def has_lanes(self):
        if self.inputs.lane_detected is None:
            return False
        # Lane detected: 0=No Detection, 1=1 Lane Detected, 2=2 Lanes Detected
        return self.inputs.lane_detected > 0
    
    def no_lanes(self):
        if self.inputs.lane_detected is None:
            return False
        return self.inputs.lane_detected == 0
    
    def is_centered_in_lane(self):
        if (self.inputs.left_lane_boundary is None or 
            self.inputs.right_lane_boundary is None or 
            len(self.inputs.left_lane_boundary) == 0 or 
            len(self.inputs.right_lane_boundary) == 0):
            return False
        
        # Check if vehicle is centered in lane (not on top of lane boundary)
        left_distance = abs(self.inputs.left_lane_boundary[0])
        right_distance = abs(self.inputs.right_lane_boundary[0])
        
        # If either distance is less than threshold, vehicle is too close to lane boundary
        return left_distance >= self.lane_center_threshold and right_distance >= self.lane_center_threshold
    
    def speed_below_limit(self):
        if self.inputs.speed is None:
            return False
        return self.inputs.speed < self.max_speed
    
    def lcc_button_pressed(self):  # Changed from activate_button_pressed
        if self.inputs.lcc_button is None:
            return False
        return self.inputs.lcc_button == True
    
    def torque_override(self):
        if self.inputs.measured_torque is None or self.inputs.command_torque is None:
            return False
        # Check if absolute difference between measured and commanded torque exceeds threshold
        return abs(self.inputs.measured_torque - self.inputs.command_torque) > self.torque_threshold
    
    def timed_transition_complete(self):
        # Check if we've been in the lane_unavailable state long enough
        return self.lane_unavailable_timer >= self.lane_unavailable_timeout

