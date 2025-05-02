import sys
import os
import pytest
from unittest.mock import MagicMock, patch

# Add the parent directory to the Python path
sys.path.append(os.path.dirname(os.path.dirname(os.path.dirname(__file__))))

from Python_Scripts.setDistanceController import rtmaps_python

@pytest.fixture
def component():
    return rtmaps_python()

def run_component(component, gap_selection, current_speed, properties=None):
    if properties is None:
        properties = {
            "near_distance_coefficient": 0.1,
            "medium_distance_coefficient": 0.2,
            "far_distance_coefficient": 0.3
        }

    component.inputs = {
        "gap_selection": MagicMock(ioelt=MagicMock(data=gap_selection)),
        "current_speed": MagicMock(ioelt=MagicMock(data=current_speed))
    }
    component.outputs = {
        "target_distance": MagicMock(write=MagicMock())
    }
    component.properties = {key: MagicMock(data=value) for key, value in properties.items()}

    with patch('rtmaps.base_component.BaseComponent.report_error') as mock_report_error:
        component.Birth()
        component.Core()
        component.Death()
        return component.outputs, mock_report_error

def test_core_valid_gap_selection_near(component):
    outputs, _ = run_component(component, "NEAR", 10)
    assert outputs["target_distance"].write.call_args[0][0] == pytest.approx(22.30, 0.1)

def test_core_valid_gap_selection_medium(component):
    outputs, _ = run_component(component, "MEDIUM", 15)
    assert outputs["target_distance"].write.call_args[0][0] == pytest.approx(32.76, 0.1)

def test_core_valid_gap_selection_far(component):
    outputs, _ = run_component(component, "FAR", 20)
    assert outputs["target_distance"].write.call_args[0][0] == pytest.approx(43.22, 0.1)

def test_core_invalid_gap_selection(component):
    outputs, mock_report_error = run_component(component, "INVALID", 10)
    mock_report_error.assert_called_once_with("Invalid gap_selection: INVALID.")

def test_core_negative_speed(component):
    outputs, mock_report_error = run_component(component, "NEAR", -5)
    mock_report_error.assert_called_once_with("Current speed less than 0!!!")
    assert outputs["target_distance"].write.call_args[0][0] == pytest.approx(9.2, 0.1)
