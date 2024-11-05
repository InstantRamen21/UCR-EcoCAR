import rtmaps.types
import rtmaps.reading_policy
from rtmaps.base_component import BaseComponent  # base class
import pickle

# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor
        self.force_reading_policy(rtmaps.reading_policy.SAMPLING)

    def Dynamic(self):
        self.add_property("nbInputs", 2)
        self.add_property("names", "")
        for i in range(self.properties["nbInputs"].data):
            self.add_input("in" + str(i), rtmaps.types.ANY)

# Here we could write self.add_output("out", rtmaps.types.INTEGER64, 5)
# and not use alloc_output_buffer after
        self.add_output("out", rtmaps.types.CUSTOM_STRUCT)

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.names = self.properties["names"].data.split(';')
        self.first_time = True  # variable to test if the allocation has already been done

    # Core() is called every time you have a new input
    def Core(self):
        try:
            out = {self.names[i] if i < len(self.names) else str(i): self.inputs[i].ioelt.data if self.has_data(i) else 0 for i in range(self.input_count)}

            out_pickled = pickle.dumps(out)
            if self.first_time:
                self.outputs["out"].alloc_output_buffer(1_000_000)
                self.first_time = False

            self.outputs["out"].write(out_pickled)

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
