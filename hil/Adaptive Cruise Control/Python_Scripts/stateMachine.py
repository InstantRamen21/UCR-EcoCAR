from statemachine import StateMachine, State
from dataclasses import dataclass


@dataclass
class StateMachineInputs:
    longitudinal_switch: str
    vehicle_speed: float
    accelerator_pedal_position: float
    brake_pedal_position: float
    cruise_control_switch_bank1_status: str
    cruise_control_switch_bank2_status: str

class AdaptiveCruiseControlMachine(StateMachine):
    """Adaptive Cruise Control state machine"""
    
    off = State(initial=True)
    acc_standby = State()
    acc_active = State()
    acc_accelerator_override = State()

    transitions = (
          off.to(acc_standby, cond="is_cruise_onoff_pressed and is_longitudinal_switch_on")
        | off.to(off, cond="is_gap_pressed", on="change_gap_selection")   
        | acc_standby.to(off, cond="is_cruise_onoff_pressed or not is_longitudinal_switch_on")
        | acc_standby.to(acc_active, cond="not is_brake_overrided and is_set_pressed and is_active_speed_satisfied", \
                                            on="set_set_speed")
        | acc_standby.to(acc_active, cond="not is_brake_overrided and is_resume_pressed and has_set_speed")
        | acc_standby.to(acc_standby, cond="is_gap_pressed", on="change_gap_selection")   
        | acc_active.to(off, cond="is_cruise_onoff_pressed or not is_longitudinal_switch_on")
        | acc_active.to(acc_standby, cond="is_brake_overrided or is_cancelled")
        | acc_active.to(acc_accelerator_override, cond="is_accelerator_override")
        | acc_active.to(acc_active, cond="is_set_pressed or is_resume_pressed or \
                                            is_increase_high_pressed or is_decrease_high_pressed", \
                                            on="change_set_speed")
        | acc_active.to(acc_active, cond="is_gap_pressed", on="change_gap_selection")         
        | acc_accelerator_override.to(off, cond="is_cruise_onoff_pressed or not is_longitudinal_switch_on")
        | acc_accelerator_override.to(acc_standby, cond="is_brake_overrided or is_cancelled")
        | acc_accelerator_override.to(acc_active, cond="not is_accelerator_override")
        | acc_accelerator_override.to(acc_accelerator_override, cond="is_set_pressed", on="set_set_speed")
        | acc_accelerator_override.to(acc_accelerator_override, cond="is_gap_pressed", on="change_gap_selection")   
    )

    def __init__(self, max_set_speed=65, min_set_speed=0, active_speed_threshold=0, brake_pedal_position_threshold=5, accelerator_pedal_position_threshold=5, *args, **kwargs):
        self.inputs = None
        self.set_speed = None
        self.last_cruise_control_switch_bank1_status = None
        self.last_cruise_control_switch_bank2_status = None
        self.active_speed_threshold = active_speed_threshold
        self.brake_pedal_position_threshold = brake_pedal_position_threshold
        self.accelerator_pedal_position_threshold = accelerator_pedal_position_threshold
        self.max_set_speed = max_set_speed
        self.min_set_speed = min_set_speed
        self.gap_settings = ["NEAR", "MEDIUM", "FAR"]
        self.current_gap_index = 0
        self.gap_selection = "NEAR"
        super().__init__(*args, **kwargs, allow_event_without_transition=True)

    def update(self, inputs: StateMachineInputs):
        self.inputs = inputs
        self.transitions()
        self.last_cruise_control_switch_bank1_status = self.inputs.cruise_control_switch_bank1_status
        self.last_cruise_control_switch_bank2_status = self.inputs.cruise_control_switch_bank2_status
        
    def on_enter_off(self):
        self.set_speed = None

    def set_set_speed(self):
        self.set_speed = self.inputs.vehicle_speed

    def change_set_speed(self):
        status = self.inputs.cruise_control_switch_bank2_status
        if status == "Set":
            self.set_speed -= 1
        elif status == "Resume":
            self.set_speed += 1
        elif status == "Decrease High":
            self.set_speed -= 5
        elif status == "Increase High":
            self.set_speed += 5
        self.set_speed = max(self.min_set_speed, min(self.set_speed, self.max_set_speed))

    def change_gap_selection(self):
        if self.inputs.cruise_control_switch_bank1_status == "Gap":
            self.current_gap_index = (self.current_gap_index + 1) % len(self.gap_settings)
            self.gap_selection = self.gap_settings[self.current_gap_index]   


    def is_cruise_onoff_pressed(self):
        if self.inputs.cruise_control_switch_bank1_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank1_status, self.inputs.cruise_control_switch_bank1_status) and \
            self.inputs.cruise_control_switch_bank1_status == "Cruise On/Off"

    def is_longitudinal_switch_on(self):
        if self.inputs.longitudinal_switch is None:
            return False
        return self.inputs.longitudinal_switch == "Switch On"

    def is_set_pressed(self):
        if self.inputs.cruise_control_switch_bank2_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank2_status, self.inputs.cruise_control_switch_bank2_status) and \
            self.inputs.cruise_control_switch_bank2_status == "Set"
    
    def is_increase_high_pressed(self):
        if self.inputs.cruise_control_switch_bank2_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank2_status, self.inputs.cruise_control_switch_bank2_status) and \
            self.inputs.cruise_control_switch_bank2_status == "Increase High"

    def is_decrease_high_pressed(self):
        if self.inputs.cruise_control_switch_bank2_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank2_status, self.inputs.cruise_control_switch_bank2_status) and \
            self.inputs.cruise_control_switch_bank2_status == "Decrease High"
    
    def is_gap_pressed(self):
        if self.inputs.cruise_control_switch_bank1_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank1_status, self.inputs.cruise_control_switch_bank1_status) and \
            self.inputs.cruise_control_switch_bank1_status == "Gap"

    def is_active_speed_satisfied(self):
        if self.inputs.vehicle_speed is None:
            return False
        return self.inputs.vehicle_speed > self.active_speed_threshold
    
    def is_resume_pressed(self):
        if self.inputs.cruise_control_switch_bank2_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank2_status, self.inputs.cruise_control_switch_bank2_status) and \
            self.inputs.cruise_control_switch_bank2_status == "Resume"
    
    def has_set_speed(self):
        return self.set_speed is not None
    
    def is_cancelled(self):
        if self.inputs.cruise_control_switch_bank1_status is None:
            return False
        return self.__is_rising_edge(self.last_cruise_control_switch_bank1_status, self.inputs.cruise_control_switch_bank1_status) and \
            self.inputs.cruise_control_switch_bank1_status == "Cancel"
    
    def is_brake_overrided(self):
        if self.inputs.brake_pedal_position is None:
            return False
        return self.inputs.brake_pedal_position > self.brake_pedal_position_threshold
    
    def is_accelerator_override(self):
        if self.inputs.accelerator_pedal_position is None:
            return False
        return self.inputs.accelerator_pedal_position > self.accelerator_pedal_position_threshold
             
    def __is_rising_edge(self, last_status, current_status):
        return last_status is not None and last_status != current_status
         
# Initialize the Adaptive Cruise Control state machine
acc_machine = AdaptiveCruiseControlMachine(max_set_speed=120, min_set_speed=30, active_speed_threshold=20, brake_pedal_position_threshold=10, accelerator_pedal_position_threshold=15)

# Simulate a sequence of events

# Start with the system off
print(f"Initial state: {acc_machine.current_state.id}")

# Turn on the longitudinal switch and press the cruise control button
inputs = StateMachineInputs(
    longitudinal_switch="Switch On",
    brake_pedal_position=0,
    vehicle_speed=60,
    accelerator_pedal_position=0,
    cruise_control_switch_bank1_status="No Activation",
    cruise_control_switch_bank2_status="No Activation"
)
acc_machine.update(inputs)

inputs.cruise_control_switch_bank1_status = "Cruise On/Off"
acc_machine.update(inputs)
print(f"After turning on: {acc_machine.current_state.id}")

# Set the cruise control speed
inputs.cruise_control_switch_bank1_status = "No Activation"
inputs.cruise_control_switch_bank2_status = "Set"
acc_machine.update(inputs)
print(f"After setting speed: {acc_machine.current_state.id}")
print(f"Set speed: {acc_machine.set_speed}")

# Increase the set speed
inputs.cruise_control_switch_bank1_status = "No Activation"
inputs.cruise_control_switch_bank2_status = "Increase High"
acc_machine.update(inputs)
print(f"After increasing speed: {acc_machine.current_state.id}")
print(f"New set speed: {acc_machine.set_speed}")

# Change the following distance
inputs.cruise_control_switch_bank1_status = "Gap"
inputs.cruise_control_switch_bank2_status = "No Activation"
acc_machine.update(inputs)
print(f"After changing gap: {acc_machine.current_state.id}")
print(f"Current gap setting: {acc_machine.gap_selection}")

# Override with accelerator
inputs.cruise_control_switch_bank1_status = "No Activation"
inputs.cruise_control_switch_bank2_status = "No Activation"
inputs.accelerator_pedal_position = 20
acc_machine.update(inputs)
print(f"After accelerator override: {acc_machine.current_state.id}")

# Release accelerator
inputs.cruise_control_switch_bank1_status = "No Activation"
inputs.cruise_control_switch_bank2_status = "No Activation"
inputs.accelerator_pedal_position = 0
acc_machine.update(inputs)
print(f"After releasing accelerator: {acc_machine.current_state.id}")

# Apply brake to cancel
inputs.cruise_control_switch_bank1_status = "No Activation"
inputs.cruise_control_switch_bank2_status = "No Activation"
inputs.brake_pedal_position = 15
acc_machine.update(inputs)
print(f"After applying brake: {acc_machine.current_state.id}")

# Turn off the system
inputs.brake_pedal_position = 0
inputs.cruise_control_switch_bank1_status = "Cruise On/Off"
inputs.cruise_control_switch_bank2_status = "No Activation"
acc_machine.update(inputs)
print(f"After turning off: {acc_machine.current_state.id}")
