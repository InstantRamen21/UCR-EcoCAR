import sys
import openpyxl
import re
import os
import tkinter as tk
from tkinter import filedialog
import cantools
import cantools.database
import textwrap

# c++ example
# struct MyCStyleStructType
# {
#     int64_t a;
#     double b;
# };

# python example
# class MyCStyleStructType(Structure):
#     _fields_ = [('a', c_int64),
#                 ('b', c_double)]
#
#     _pack_ = 1 # align memory

# visibility = '0 "Unknown" 1 "Visible" 2 "Projected"'
# confidence_status = '0 "Highly Speculative" 1 "Speculative" 2 "Confident" 3 "Highly Confident"'
# visibility_status = '0 "Unknown" 1 "Off" 2 "On" 3 "Flashing"'
group1 = "FCODP"
group2 = "FVVO"
numtracks = 10


def signal_is_float(signal: cantools.database.Signal):
    return not signal.scale.is_integer() or not signal.offset.is_integer()

def generate_enum():
    for (_, signal) in ((message, signal) for (message, signal) in tracks[0] if signal.choices):
        print(signal.name, signal.choices)

def generate_struct():

    # print(db.get_message_by_name("FCODP_BrstGrp_Prtctd_Consecuti04").get_signal_by_name("FCODPB2P_FVLBTk2ClrAuth"))
    fields = [f'\t("{signal.name.split("Tk1")[1]}", {"c_double" if signal_is_float(
        signal) else "c_int64"})' for (_, signal) in tracks[0]]

    struct = f'''
from ctypes import *
import rtmaps.types


map = {{c_int64: rtmaps.types.INTEGER64, c_double: rtmaps.types.FLOAT64}}


class MyCStyleStructType(Structure):
    _pack_ = 1  # align memory
    _fields_ = [
{',\n'.join(fields)}]

    def __repr__(self):
        field_values = ', '.join(f"{{field[0]}}={{getattr(
            self, field[0])}}" for field in self._fields_)
        return f"{{self.__class__.__name__}}({{field_values}})"'''
    with open(os.getcwd() + "/out/" + group1 + group2 + ".py", "w") as f:
        print(textwrap.dedent(struct), file=f)


def generate_script():

    script = []

    script.append("BLFFileReader BLFFileReader_1")
    
    script.append("BLFFileReader_1.fileName = <<C:\\Users\\marco\\projects\\cantools\\blf\\UCR_20231116_093733_acc.blf>>") # FIXME:
    script.append("data_vectorizer data_vectorizer_1")
    script.append(f"data_vectorizer_1.p_nb_inputs = {numtracks}")

    # set sampling rate?
    # misc tracks?
    for (i, track) in enumerate(tracks, start=1):
        script.append(f"CANFDDecoder CANFDDecoder_{i}")
        script.append(rf"CANFDDecoder_{i}.selection = <<FVVOTk{i}\D>>")
        script.append(f"CANFDDecoder_{i}.database = <<{input_file}>>")
        script.append(f"BLFFileReader_1.CanFdMessageRx_3 -> CANFDDecoder_{i}.input")
        script.append(f"CANFDDecoder_{i}.maxNbOfOutputs = 35")
        script.append(f"CANFDDecoder_{i}.create_val_outputs = false")

        script.append(f"PythonBridge PythonBridge_{i}")
        script.append(f"PythonBridge_{i}.pythonFilename = <<C:\\Users\\marco\\projects\\EcoCAR-CAV\\Sensor Fusion New\\Python_Scripts\\rtmaps_pack_struct.py>>") # FIXME:

        for (message, signal) in track:
            script.append(f"CANFDDecoder_{i}.{message.name}_{signal.name} -> PythonBridge_{i}.{signal.name.split(f"Tk{i}")[1]}")

        script.append(f"PythonBridge_{i}.out -> data_vectorizer_1.i_data_{i}")


    script.append(f"PythonBridge PythonBridge_{numtracks + 1}")

    script.append(f"PythonBridge_{numtracks + 1}.pythonFilename = <<C:\\Users\\marco\\projects\\EcoCAR-CAV\\Sensor Fusion New\\Python_Scripts\\rtmaps_unpack_struct.py>>") # FIXME:
    script.append(f"data_vectorizer_1.o_data -> PythonBridge_{numtracks + 1}.in")

    with open(os.getcwd() + "/out/" + group1 + group2 + ".txt", "w") as f:
        print('\n'.join(script), file=f)



tk.Tk().withdraw()
input_file = filedialog.askopenfilename(
    filetypes=[("CAN DB file", "*.dbc"), ("All files", "*.*")], title="Select a DBC file to open")
# output_folder = filedialog.askdirectory(title="Select a Folder")

if not input_file:
    print("file not selected. Exiting...")
    sys.exit(0)

db = cantools.database.load_file(input_file)

signals = [(message, signal) for message in db.messages if group1 in message.name
            for signal in message.signals if group2 in signal.name]
tracks = [[(message, signal) for (message, signal) in signals if re.match(rf".*Tk{i+1}\D.*", signal.name)]
            for i in range(numtracks)]
misc = [(message, signal) for (message, signal) in signals if not "Tk" in signal.name]

generate_enum()
# generate_struct()
# generate_script()
# get_enums(input_file)
# generate_struct(input_file, 'FC')
# find_groups(input_file, output_folder, 'SRR')
# find_groups(input_file, output_folder, 'FC')
