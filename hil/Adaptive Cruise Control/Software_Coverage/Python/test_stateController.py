import sys
import os
import pytest
from unittest.mock import MagicMock, patch

sys.path.append(os.path.dirname(os.path.dirname(os.path.dirname(__file__))))

from Python_Scripts.stateController import rtmaps_python


@pytest.fixture
def component():
    return rtmaps_python()


def run_component(component, longitudinal_switch, brake_pedal_position, current_speed_mph,
                         accelerator_pedal_position, cruise_control_switch_bank1_status, cruise_control_switch_bank2_status,
                         properties=None):
    """Initializes the component with given inputs and properties."""
    if properties is None:
        properties = {"max_set_speed": 60, "min_set_speed": 0, "active_speed_threshold": 0,
                      "brake_pedal_position_threshold": 5, "accelerator_pedal_position_threshold": 5}

    component.inputs = {
        "longitudinal_switch": MagicMock(ioelt=MagicMock(data=longitudinal_switch)),
        "brake_pedal_position": MagicMock(ioelt=MagicMock(data=brake_pedal_position)),
        "current_speed_mph": MagicMock(ioelt=MagicMock(data=current_speed_mph)),
        "accelerator_pedal_position": MagicMock(ioelt=MagicMock(data=accelerator_pedal_position)),
        "cruise_control_switch_bank1_status": MagicMock(ioelt=MagicMock(data=cruise_control_switch_bank1_status)),
        "cruise_control_switch_bank2_status": MagicMock(ioelt=MagicMock(data=cruise_control_switch_bank2_status)),
    }

    component.outputs = {
        "state": MagicMock(ioelt=MagicMock()),
        "set_speed_mph": MagicMock(ioelt=MagicMock()),
        "gap_selection": MagicMock(ioelt=MagicMock())
    }

    component.properties = {key: MagicMock(data=value) for key, value in properties.items()}

    with patch('rtmaps.base_component.BaseComponent.report_error') as mock_report_error:
        component.Birth()
        component.Core()  # Initial execution
        return component, mock_report_error


def update_component(component, **updated_inputs):
    """Updates the component inputs and calls Core without reinitialization."""
    for key, value in updated_inputs.items():
        if key in component.inputs:
            component.inputs[key].ioelt.data = value

    with patch('rtmaps.base_component.BaseComponent.report_error') as mock_report_error:
        component.Core()  # Call Core to process updated inputs
        return component.outputs, mock_report_error


def test_core_ACC_Off(component):
    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Validate initial state
    outputs, _ = update_component(component)
    assert outputs["state"].write.call_args[0][0] == "off"

def test_ACC_Standby(component):
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Validate initial state
    outputs, _ = update_component(component)
    assert outputs["state"].write.call_args[0][0] == "off"

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"

def test_ACC_Active(component):

    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")
    
    # Validate initial state
    outputs, _ = update_component(component)
    assert outputs["state"].write.call_args[0][0] == "off"

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"

    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"

def test_ACC_Acceleration_Override(component):

    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Validate initial state
    outputs, _ = update_component(component)
    assert outputs["state"].write.call_args[0][0] == "off"

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    
    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"
    
    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "No Activation", accelerator_pedal_position = 15)
    assert outputs["state"].write.call_args[0][0] == "acc_accelerator_override"


def test_ACC_Brake_Override(component):

    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    
    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"

    #Setting 8% brake pedal position in order to override as per VDR it must be greater than 5%
    outputs, _ = update_component(component, brake_pedal_position = 8)
    assert outputs["state"].write.call_args[0][0] == "acc_standby"

def test_ACC_Cancel(component):
        
    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    
    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"

    #Cancelling ACC
    outputs, _ = update_component(component,cruise_control_switch_bank1_status = "Cancel")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"

def test_ACC_Resume(component):

    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Initialize the component with default inputs
    component, _ = run_component(component, "Switch On", 0, 60, 0,"No Activation", "No Activation")

    # Update inputs incrementally and validate state
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    
    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"

    #Cancelling ACC
    outputs, _ = update_component(component,cruise_control_switch_bank1_status = "Cancel")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"

    outputs, _ = update_component(component, cruise_control_switch_bank1_status= "No Activation", cruise_control_switch_bank2_status = "Resume")
    assert outputs["state"].write.call_args[0][0] == "acc_active"

def test_ACC_Increase_High(component):
    """Test pressing 'Increase High' to increment the set speed by 5 mph."""
    # Initialize and transition to ACC active at 60 mph
    component, _ = run_component(component, "Switch On", 0, 60, 0, "No Activation", "No Activation")
    # Cruise On/Off -> standby
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    # Set -> active
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="No Activation", cruise_control_switch_bank2_status="Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Increase High: 60 -> 65
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Increase High")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 65.0

    # Increase High again should remain at 65 since max is 60 in properties but we used them at initialization
    # Actually, we set max_set_speed to 60 in run_component properties, let's revise that:
    # The properties for run_component set max_set_speed to 60. Increase High would try to go to 65, but 65 > max_set_speed(60).
    # Actually, let's fix properties: We'll use the default from run_component which sets max_set_speed=60. In that case:
    # The first Increase High should clamp at 60. Let's adjust the test:
    # After pressing Set, set_speed = 60.
    # Press Increase High: tries 60 + 5 = 65, but max_set_speed = 60. So speed should remain 60.
    # Let's correct assertions accordingly:

def test_ACC_Increase_High(component):
    """Test pressing 'Increase High' to increment the set speed by 5 mph but not exceed max_set_speed."""
    # Initialize and transition to ACC active at 60 mph
    component, _ = run_component(component, "Switch On", 0, 60, 0, "No Activation", "No Activation")
    # Cruise On/Off -> standby
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    # Set -> active
    outputs, _ = update_component(component,
                                  cruise_control_switch_bank1_status="No Activation",
                                  cruise_control_switch_bank2_status="Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Increase High: try 60 -> 65 but max_set_speed=60, so should remain 60.
    # First set to "No Activation" to ensure a rising edge when pressing "Increase High"
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="No Activation")
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Increase High")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Try pressing Increase High again, still should remain 60 because it's already at max speed.
    # Toggle back to "No Activation" first
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="No Activation")
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Increase High")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0


def test_ACC_Decrease_High(component):
    """Test pressing 'Decrease High' to decrement the set speed by 5 mph."""
    # Initialize and transition to ACC active at 60 mph
    component, _ = run_component(component, "Switch On", 0, 60, 0, "No Activation", "No Activation")
    # Cruise On/Off -> standby
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    assert outputs["state"].write.call_args[0][0] == "acc_standby"
    # Set -> active (set_speed = 60)
    outputs, _ = update_component(component,
                                  cruise_control_switch_bank1_status="No Activation",
                                  cruise_control_switch_bank2_status="Set")
    assert outputs["state"].write.call_args[0][0] == "acc_active"
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Decrease High: 60 -> 55
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="No Activation")  # reset to ensure rising edge
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Decrease High")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 55.0

    # Decrease High again: 55 -> 50
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="No Activation")  # reset again
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Decrease High")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 50.0


def test_ACC_Set_Pressed_While_Active(component):
    """Test pressing 'Set' while ACC is active reduces speed by 1 mph."""
    # Initialize and transition to ACC active at 60 mph
    component, _ = run_component(component, "Switch On", 0, 60, 0, "No Activation", "No Activation")
    # Cruise On/Off -> standby
    outputs, _ = update_component(component, cruise_control_switch_bank1_status="Cruise On/Off")
    # Set -> active (set_speed = 60)
    outputs, _ = update_component(component,
                                  cruise_control_switch_bank1_status="No Activation",
                                  cruise_control_switch_bank2_status="Set")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Press 'Set' again while active: need a rising edge, so toggle "No Activation" first
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="No Activation")
    outputs, _ = update_component(component, cruise_control_switch_bank2_status="Set")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 59.0


def test_ACC_Resume_Pressed_While_Active(component):
    """Test pressing 'Resume' while ACC is active increases speed by 1 mph within allowed range."""
    # We'll use a separate component instance with max_set_speed=65 to allow increment above 60
    component2 = rtmaps_python()
    component2, _ = run_component(component2, "Switch On", 0, 60, 0, "No Activation", "No Activation",
                                  properties={"max_set_speed": 65, "min_set_speed": 0, "active_speed_threshold": 0,
                                              "brake_pedal_position_threshold": 5, "accelerator_pedal_position_threshold": 5})

    # Cruise On/Off -> standby
    outputs, _ = update_component(component2, cruise_control_switch_bank1_status="Cruise On/Off")
    # Set -> active (set_speed = 60)
    outputs, _ = update_component(component2,
                                  cruise_control_switch_bank1_status="No Activation",
                                  cruise_control_switch_bank2_status="Set")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 60.0

    # Press 'Resume' while active: 60 -> 61, ensure rising edge by toggling "No Activation" first
    outputs, _ = update_component(component2, cruise_control_switch_bank2_status="No Activation")
    outputs, _ = update_component(component2, cruise_control_switch_bank2_status="Resume")
    assert outputs["set_speed_mph"].write.call_args[0][0] == 61.0