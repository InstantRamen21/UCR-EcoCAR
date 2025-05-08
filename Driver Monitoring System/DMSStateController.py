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
    battery_soc: float
    regen_braking: bool
    twelve_volt_switch: bool
    dms_gaze_status: int
    dms_confidence: float
    hands_off_wheel: bool
    driver_disengaged_time: float
    hands_off_wheel_time: float
    dms_active: bool

class DriverMonitoringSystem(StateMachine):
    inactive = State(initial=True, value = 0)
    standby = State(value = 1)
    active = State(value = 2)
    warning1 = State(value = 3)
    warning2 = State(value = 4)

    transitions = (
        inactive.to(standby, cond="not battery_low and regen_braking and twelve_volt_switch", on="check_transitions")
        | standby.to(active, cond="dms_on", on="check_transitions")
        | standby.to(inactive, cond="battery_low or not regen_braking or not twelve_volt_switch", on="check_transitions")
        | active.to(inactive, cond="battery_low or not regen_braking or not twelve_volt_switch", on="check_transitions")
        | active.to(standby, cond="not dms_on", on="check_transitions") 
        | active.to(warning1, cond="lost_attention_5s or left_wheel_5s", on="check_transitions")
        | warning1.to(active, cond="driver_reengaged", on="check_transitions")
        | warning1.to(warning2, cond="lost_attention_15s or left_wheel_15s", on="check_transitions")
        | warning2.to(inactive, cond="cav_lock_complete", on="check_transitions")
    )

    def __init__(self):
        self.vehicle_data = None
        self.attention_loss_start = None
        self.hands_off_start = None
        self.dms_gaze_status = 0
        self.dms_confidence = 0.0
        self.hands_off_wheel = False
        self.driver_disengaged_time = 0.0
        self.hands_off_wheel_time = 0.0
        self.cav_lock_start_time = None
        self.cav_lock_duration = 30  
        self.cav_lock = False
        super().__init__()

    def update(self, vehicle_data: VehicleData) -> Optional[dict]:
        self.vehicle_data = vehicle_data
        self.send('check_transitions')

    def battery_low(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.battery_soc < 10.0)
        
    def regen_braking(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.regen_braking)
        
    def twelve_volt_switch(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.twelve_volt_switch)

    def dms_on(self):
        if not self.vehicle_data:
            return False
        return self.vehicle_data.dms_active


    def left_wheel_5s(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.hands_off_wheel_time >= 5.0)
                 
    def lost_attention_5s(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.driver_disengaged_time >= 5.0)

    def driver_reengaged(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.driver_disengaged_time < 5.0 and 
                self.vehicle_data.hands_off_wheel_time < 5.0)

    def left_wheel_15s(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.hands_off_wheel_time >= 15.0)
                 
    def lost_attention_15s(self):
        if not self.vehicle_data:
            return False
        return (self.vehicle_data.driver_disengaged_time >= 15.0)

    def cav_lock_complete(self):
        if self.current_state.id != 'warning2':
            return False
        if not self.vehicle_data:
            return False
        
        if self.driver_reengaged():
            if self.cav_lock_start_time == None:
                self.cav_lock_start_time = time.time()
                self.cav_lock = True

        if (time.time() - self.cav_lock_start_time) >= self.cav_lock_duration:
            return True
        else:
            return False

class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)

    def Dynamic(self):
        self.add_input("battery_soc", rtmaps.types.FLOAT64)
        self.add_input("regen_braking", rtmaps.types.INTEGER64)  
        self.add_input("twelve_volt_switch", rtmaps.types.INTEGER64)  
        self.add_input("dms_gaze_status", rtmaps.types.INTEGER64)
        self.add_input("dms_confidence", rtmaps.types.FLOAT64)
        self.add_input("hands_off_wheel", rtmaps.types.INTEGER64)
        self.add_input("dms_active", rtmaps.types.INTEGER64)    
        self.add_output("state", rtmaps.types.INTEGER64)
        self.add_output("cav_lock", rtmaps.types.INTEGER64) 

    def Birth(self):
        self.gaze_timer_start = None
        self.hands_timer_start = None
        self.driver_disengaged_time = 0.0
        self.hands_off_wheel_time = 0.0
        self.state_machine = DriverMonitoringSystem()
        print("Driver Monitoring System initialized")

    def Core(self):
        battery_soc = float(self.inputs["battery_soc"].ioelt.data)
        regen_braking = bool(self.inputs["regen_braking"].ioelt.data)
        twelve_volt_switch = bool(self.inputs["twelve_volt_switch"].ioelt.data)
        dms_gaze_status = int(self.inputs["dms_gaze_status"].ioelt.data)
        dms_confidence = float(self.inputs["dms_confidence"].ioelt.data)
        hands_off_wheel = bool(self.inputs["hands_off_wheel"].ioelt.data)
        dms_active = bool(self.inputs["dms_active"].ioelt.data)
        
        current_time = time.time()
        
        if dms_gaze_status != 1 and dms_confidence >= 4:
            if self.gaze_timer_start is None:
                self.gaze_timer_start = current_time
            self.driver_disengaged_time = current_time - self.gaze_timer_start
        elif dms_gaze_status == 1 and dms_confidence >= 4:
            self.driver_disengaged_time = 0.0
            self.gaze_timer_start = None
        
        if hands_off_wheel:
            if self.hands_timer_start is None:
                self.hands_timer_start = current_time
            self.hands_off_wheel_time = current_time - self.hands_timer_start
        else:
            self.hands_off_wheel_time = 0.0
            self.hands_timer_start = None

        vehicle_data = VehicleData(
            battery_soc=battery_soc,
            regen_braking=regen_braking,
            twelve_volt_switch=twelve_volt_switch,
            dms_gaze_status=dms_gaze_status,
            dms_confidence=dms_confidence,
            hands_off_wheel=hands_off_wheel,
            driver_disengaged_time=self.driver_disengaged_time,
            hands_off_wheel_time=self.hands_off_wheel_time,
            dms_active=dms_active
        )

        self.state_machine.update(vehicle_data)

        current_state = self.state_machine.current_state.id
        self.outputs["state"].write(current_state)
        
        cav_lock = 1 if self.state_machine.cav_lock else 0
        self.outputs["cav_lock"].write(cav_lock)

    def Death(self):
        print("Driver Monitoring System component terminated")
