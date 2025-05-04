import rtmaps.core as rt
import rtmaps.types
from rtmaps.base_component import BaseComponent
from statemachine import StateMachine, State
from dataclasses import dataclass
from typing import TypedDict, Optional
import time

class FaultCommands(TypedDict):
    cav_lock: bool


@dataclass
class VehicleData:
    battery_soc: float             # Battery state of charge (%)
    regen_braking: bool            # Regenerative braking status
    acc_active: bool               # Adaptive Cruise Control status
    lcc_active: bool               # Lane Centering Control status
    v2x_active: bool               # Vehicle-to-X communication status
    twelve_volt_switch: bool       # 12V system switch status
    visual_disengagement: float   # Time driver not paying attention (seconds)
    hands_off_wheel: float    # Time driver hands off wheel (seconds)
    visual_disengagement_time: float   # Time driver not paying attention (seconds)
    hands_off_wheel_time: float    # Time driver hands off wheel (seconds)
    dms_active: bool               # Driver Monitoring System status

class DriverMonitoringSystem(StateMachine):
    """Driver Monitoring System state machine"""
    
    inactive = State(initial=True)
    standby = State()
    active = State()
    warning1 = State()
    warning2 = State()

    transitions = (
        inactive.to(standby, cond="is_standby_from_inactive", on="check_transitions")
        | standby.to(active, cond="is_active", on="check_transitions")
        | standby.to(inactive, cond="is_inactive", on="check_transitions")
        | active.to(inactive, cond="is_inactive", on="check_transitions")
        | active.to(standby, cond="is_standby_from_active", on="check_transitions") 
        | active.to(warning1, cond="is_warning1", on="check_transitions")
        | warning1.to(active, cond="is_active_from_warning1", on="check_transitions")
        | warning1.to(warning2, cond="is_warning2", on="check_transitions")
        | warning2.to(inactive, cond="is_inactive_from_warning2", on="check_transitions")
    )

    def __init__(self):
        self.vehicle_data = None
        self.attention_loss_start = None
        self.hands_off_start = None
        self.visual_disengagement = False
        self.hands_off_wheel = False
        self.visual_disengagement_time = 0.0
        self.hands_off_wheel_time = 0.0
        self.cav_lock_start_time = None
        self.cav_lock_duration = 30  
        self.cav_lock = False
        super().__init__()

    def update(self, vehicle_data: VehicleData) -> Optional[dict]:
        """Update state machine with new vehicle data and check transitions"""
        self.vehicle_data = vehicle_data
        self.send('check_transitions')
        

    def is_standby_from_active(self):
        """Check conditions for entering standby from active (user deactivation)"""
        if not self.vehicle_data:
            return False
        
        return not self.vehicle_data.dms_active

    def is_standby_from_inactive(self):
        """Check conditions for entering standby from inactive"""
        if not self.vehicle_data:
            return False
        
        return (self.vehicle_data.battery_soc >= 10.0 and
                self.vehicle_data.regen_braking and
                not self.vehicle_data.acc_active and
                not self.vehicle_data.lcc_active and
                not self.vehicle_data.v2x_active and
                self.vehicle_data.twelve_volt_switch)

    def is_active(self):
        """Check conditions for activating system from standby"""
        if not self.vehicle_data:
            return False
        
        return self.vehicle_data.dms_active

    def is_inactive(self):
        """Check conditions for returning to inactive state"""
        if not self.vehicle_data:
            return False
        
        # System shutting down conditions
        return (self.vehicle_data.battery_soc < 10.0 or
                not self.vehicle_data.regen_braking or
                not self.vehicle_data.twelve_volt_switch)

    def is_warning1(self):
        """Check conditions for warning level 1 (either vision or hands)"""
        if not self.vehicle_data:
            return False
        
        return (self.vehicle_data.hands_off_wheel_time >= 5.0 or 
                self.vehicle_data.visual_disengagement_time >= 5.0)

    def is_active_from_warning1(self):
        """Check if conditions are resolved to return to active state from warning1"""
        if not self.vehicle_data:
            return False
        
        return (self.vehicle_data.visual_disengagement_time < 5.0 and 
                self.vehicle_data.hands_off_wheel_time < 5.0)


    def is_warning2(self):
        """Check conditions for escalating to warning level 2"""
        if not self.vehicle_data:
            return False
        

        return (self.vehicle_data.hands_off_wheel_time >= 10.0 or 
                self.vehicle_data.visual_disengagement_time >= 15.0)

    def is_inactive_from_warning2(self):
        """Check conditions for resetting from warning2 state"""
        if self.current_state.id != 'warning2':
            return False
        
        if not self.vehicle_data or self.vehicle_data.visual_disengagement_time >= 15.0 or self.vehicle_data.hands_off_wheel_time >= 10.0:
            return False
        
        if self.cav_lock_start_time == None:
            self.cav_lock_start_time = time.time()
            self.cav_lock = True


        if (time.time() - self.cav_lock_start_time) >= self.cav_lock_duration:
            self.cav_lock_start_time = None
            self.cav_lock = False
            return True
        else:
            return False


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        self.add_input("battery_soc", rtmaps.types.FLOAT64)
        self.add_input("regen_braking", rtmaps.types.INTEGER64)  
        self.add_input("acc_active", rtmaps.types.INTEGER64)     
        self.add_input("lcc_active", rtmaps.types.INTEGER64)     
        self.add_input("v2x_active", rtmaps.types.INTEGER64)     
        self.add_input("twelve_volt_switch", rtmaps.types.INTEGER64)  
        self.add_input("visual_disengagement", rtmaps.types.INTEGER64)
        self.add_input("hands_off_wheel", rtmaps.types.INTEGER64)
        self.add_input("dms_active", rtmaps.types.INTEGER64)    
        self.add_output("state", rtmaps.types.STRING)
        self.add_output("cav_lock", rtmaps.types.INTEGER64) 

    def Birth(self):
        self.last_visual_disengagement_timestamp = rtmaps.types.TimeStamp()
        self.last_hands_off_wheel_timestamp = rtmaps.types.TimeStamp()
        self.current_visual_disengagement_timestamp = rtmaps.types.TimeStamp()
        self.current_hands_off_wheel_timestamp = rtmaps.types.TimeStamp()
        self.visual_disengagement_time = 0.0
        self.hands_off_wheel_time = 0.0
        self.state_machine = DriverMonitoringSystem()
        print("Driver Monitoring System initialized")

    def Core(self):
        battery_soc = float(self.inputs["battery_soc"].ioelt.data)
        regen_braking = bool(self.inputs["regen_braking"].ioelt.data)
        acc_active = bool(self.inputs["acc_active"].ioelt.data)
        lcc_active = bool(self.inputs["lcc_active"].ioelt.data)
        v2x_active = bool(self.inputs["v2x_active"].ioelt.data)
        twelve_volt_switch = bool(self.inputs["twelve_volt_switch"].ioelt.data)
        visual_disengagement = bool(self.inputs["visual_disengagement"].ioelt.data)
        hands_off_wheel = bool(self.inputs["hands_off_wheel"].ioelt.data)
        dms_active = bool(self.inputs["dms_active"].ioelt.data)
        
        current_visual_disengagement_timestamp = self.inputs["visual_disengagement"].ioelt.ts
        current_hands_off_wheel_timestamp = self.inputs["hands_off_wheel"].ioelt.ts
        
        if self.last_visual_disengagement_timestamp.getSeconds() > 0:
            visual_elapsed_seconds = current_visual_disengagement_timestamp.diffTo(self.last_visual_disengagement_timestamp).getSeconds()
        else:
            visual_elapsed_seconds = 0
            
        if self.last_hands_off_wheel_timestamp.getSeconds() > 0:
            hands_elapsed_seconds = current_hands_off_wheel_timestamp.diffTo(self.last_hands_off_wheel_timestamp).getSeconds()
        else:
            hands_elapsed_seconds = 0
            
        if visual_disengagement:
            self.visual_disengagement_time += visual_elapsed_seconds
        else:
            self.visual_disengagement_time = 0.0
            
        if hands_off_wheel:
            self.hands_off_wheel_time += hands_elapsed_seconds
        else:
            self.hands_off_wheel_time = 0.0

        vehicle_data = VehicleData(
            battery_soc=battery_soc,
            regen_braking=regen_braking,
            acc_active=acc_active,
            lcc_active=lcc_active,
            v2x_active=v2x_active,
            twelve_volt_switch=twelve_volt_switch,
            visual_disengagement=visual_disengagement,
            hands_off_wheel=hands_off_wheel,
            visual_disengagement_time=self.visual_disengagement_time,
            hands_off_wheel_time=self.hands_off_wheel_time,
            dms_active=dms_active
        )

        self.state_machine.update(vehicle_data)

        current_state = self.state_machine.current_state.id
        self.outputs["state"].write(current_state)
        
        cav_lock = 1 if self.state_machine.cav_lock else 0
        self.outputs["cav_lock"].write(cav_lock)

        self.last_visual_disengagement_timestamp = current_visual_disengagement_timestamp
        self.last_hands_off_wheel_timestamp = current_hands_off_wheel_timestamp

    def Death(self):
        print("Driver Monitoring System component terminated")
