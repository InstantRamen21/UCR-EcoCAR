#RTMaps types definition
from typing import Callable
import rtmaps.core as rt
import rtmaps.types as Types
import rtmaps.context as context


#Base RTMaps type
class BaseComponent:    
    def __init__(self):
        self.rtmaps_diagram = None
        self.input_that_answered = None
        self.current_timestamp = None
        self.python_only_dynamic = False
        self.inputs = {} # dict that contains all inputs
        self.outputs = {} # dict that contains all outputs
        self.properties = {} # dict that contains all properties
        self.input_count = 0
        self.output_count = 0

    @context.assert_in_dynamic
    def add_input(self, name, type, typename = ""):
        """Create an input on the RTMaps component"""
        self.inputs[name] = Types.Input(name)
        self.inputs[name].is_connected_callback = rt.is_input_connected
        # This allows to have two keys pointing to the same input object
        self.inputs[self.input_count] = self.inputs[name]
        self.input_count += 1
        rt.add_input(name, type, typename)
    
    @context.assert_in_dynamic
    def add_output(self, name, type, buffer_size = 0, typename = ""):
        """Create an output on the RTMaps component. Type and buffer_size can be specified"""
        rt.add_output(name, type, buffer_size, typename)
        out = Types.Output(self.write, rt.alloc_output_buffer)
        out.name = name
        # Create a type
        this_type = Types.Type()
        this_type.value = type # Fill the type (INTEGER64, ...)
        this_type.ctype = Types.python_type_to_ctype(type)
        this_type.name = typename # Fill the typename, only useful with CUSTOM_STRUCT
        out.type = this_type
        out.buffer_size = buffer_size
        self.outputs[name] = out
        # This allows to have two keys pointing to the same output object
        self.outputs[self.output_count] = self.outputs[name]
        self.output_count += 1
    
    @context.assert_in_dynamic
    def add_property(self, name, value, subtype = 0, flag = 0):
        """Create a property on the RTMaps component"""
        if name not in self.properties:
            self.properties[name] = Types.Property(subtype, value, flag)
        rt.add_property(name, value, subtype, flag)

    def force_reading_policy(self, type, param = -1, allow_empty_input: bool = None):
        """Force a specific reading policy on the component"""
        rt.force_reading_policy(type, param, allow_empty_input)

    def force_death_behavior(self, death_behavior: int):
        rt.force_death_behavior(death_behavior)

    def name(self):
        """Returns the RTMaps component name"""
        return rt.name()

    def commit_suicide(self):
        """Stop the current PythonBridge component."""
        return rt.commit_suicide()

    def wait(self, appointment):
        """Wait for a specific time appointment"""
        rt.wait(appointment)

    def rest(self, duration):
        """Sleep for a duration, following RTMaps time speed"""
        rt.rest(duration)

    def write(self, name, data, ts = None, toi = 0):
        """Write data to the output. This is a more straightforward method"""
        rt.write(name, data, ts, toi)
    
    def get_property(self, name):
        """Retrieve property directely. This is a more straightforward method."""
        return self.properties[name].data

    def has_data(self, input_name: str):
        return input_name in self.inputs and self.inputs[input_name].has_data()

    def alloc_output_buffer(self, name: str, size: int):
        rt.alloc_output_buffer(name, size)
    
    @context.assert_in_dynamic
    def add_action(self, action_name: str, func: Callable) -> None:
        rt.add_action(action_name, func)
    
    def Birth(self):
        pass

    def Core(self):
        pass

    def Death(self):
        pass

    def Dynamic(self):
        pass

    def is_input_connected(self, input_name: str) -> bool:
        return rt.is_input_connected(input_name)

    @staticmethod
    def report_info(message: str) -> None:
        rt.report_info(message)
    
    @staticmethod
    def report_warning(message: str) -> None:
        rt.report_warning(message)

    @staticmethod
    def report_error(message: str) -> None:
        rt.report_error(message)
    
    @staticmethod
    def is_dying() -> bool:
        return rt.is_dying()

    def reset_inputs(self):
        for input_ in self.inputs.values():
            input_.ioelt = None
