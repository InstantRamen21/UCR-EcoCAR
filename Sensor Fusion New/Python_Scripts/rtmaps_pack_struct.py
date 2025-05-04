import rtmaps.types
import rtmaps.reading_policy
from rtmaps.base_component import BaseComponent  # base class
import ctypes
import custom_structs

map = {ctypes.c_int64: rtmaps.types.INTEGER64,
       ctypes.c_double: rtmaps.types.FLOAT64}

# Python class that will be called from RTMaps.


class rtmaps_python(BaseComponent):
    def __init__(self):
        BaseComponent.__init__(self)  # call base class constructor
        self.force_reading_policy(rtmaps.reading_policy.SAMPLING)

    def Dynamic(self):
        self.add_property("structName", "")

        if hasattr(custom_structs, self.properties["structName"].data):
            self.struct = getattr(
                custom_structs, self.properties["structName"].data)
            for (name, type) in self.struct._fields_:
                self.add_input(name, map.get(type, rtmaps.types.CUSTOM_STRUCT))

            self.add_output("out", rtmaps.types.CUSTOM_STRUCT,
                            ctypes.sizeof(self.struct))

    # Birth() will be called once at diagram execution startup
    def Birth(self):
        self.first_time = True  # variable to test if the allocation has already been done

    # Core() is called every time you have a new input
    def Core(self):
        try:
            fields = [type(self.inputs[i].ioelt.data)
                      if not isinstance(self.inputs[i].ioelt.data, memoryview)
                      else type.from_buffer(self.inputs[i].ioelt.data)
                      for (i, (_, type)) in enumerate(self.struct._fields_) if self.has_data(i)]
            if len(fields) == len(self.struct._fields_):
                self.outputs["out"].write(bytes(self.struct(*fields)))

        # The script won't run until we have a data in all the Keys of our dictionary
        except KeyError:
            return

    # Death() will be called once at diagram execution shutdown
    def Death(self):
        pass
