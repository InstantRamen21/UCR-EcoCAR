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


def generate_enums():
    enums: list[cantools.database.signal.Choices] = []
    names: list[str] = []
    signal_names: list[list[str]] = []
    for (_, signal) in ((message, signal) for (message, signal) in tracks[0] if signal.choices):
        enum_name = "".join(filter(lambda x: x.isalpha(),
                            signal.name.split('Tk1')[1]))
        if signal.choices not in enums:
            enums.append(signal.choices)
            names.append(enum_name)
            signal_names.append([])
        signal_names[enums.index(signal.choices)].append(signal.name)

    return list(zip(names, enums, signal_names))


def generate_struct():

    # print(db.get_message_by_name("FCODP_BrstGrp_Prtctd_Consecuti04").get_signal_by_name("FCODPB2P_FVLBTk2ClrAuth"))
    fields = [f'("{signal.name.split("Tk1")[1]}", {"ctypes.c_double" if signal_is_float(
        signal) else "ctypes.c_int64"})' for (_, signal) in tracks[0]]

    enums = generate_enums()

    enum_structs = [textwrap.dedent(f'''class {name}(enum.IntEnum):
\t{",\n\t".join(f'{str(v).replace(" ", "_").replace("2nd", "SECOND")} = {k}' for (k, v) in enum.items())}''') for (name, enum, _) in enums]

    enum_map = ",\n\t\t".join(f'"{signal_name.split("Tk1")[1]}": {struct_name}' for (struct_name, _, signal_names) in enums
                            for signal_name in signal_names)

    struct = f'''from ctypes import *
import enum
from StructureWithEnums import *


{"\n\n\n".join(enum_structs)}


class {group1}_{group2}(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        {',\n\t\t'.join(fields)}]
    _map = {{
        {enum_map}}}'''.replace('\t', '    ')

    with open(os.getcwd() + "/out/" + group1 + group2 + ".py", "w") as f:
        print(struct, file=f)


def generate_script(blf_file):
    nuitka = False
    script = []

    script.append("register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_blf/rtmaps_blf.pck>>")
    script.append("register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_python_bridge/rtmaps_python_bridge.pck>>")
    script.append("register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_canfd_processing.pck>>")
    script.append("BLFFileReader BLFFileReader_1")

    script.append(f"BLFFileReader_1.fileName = <<{blf_file}>>")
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

        if nuitka:
            script.append(f"PythonBridge_{i}.useNuitka = true")
            script.append(f"PythonBridge_{i}.pythonExecutable = <<{os.getcwd()}\\python_entry_point.exe>>")
        else:
            script.append(f"PythonBridge_{i}.pythonFilename = <<{os.getcwd()}\\rtmaps_pack_struct.py>>")

        script.append(f"PythonBridge_{i}.structName = <<{group1}_{group2}>>")

        for (message, signal) in track:
            script.append(f"CANFDDecoder_{i}.{message.name}_{signal.name} -> PythonBridge_{i}.{signal.name.split(f"Tk{i}")[1]}")

        script.append(f"PythonBridge_{i}.out -> data_vectorizer_1.i_data_{i}")

    script.append(f"PythonBridge PythonBridge_{numtracks + 1}")

    script.append(f"PythonBridge_{numtracks + 1}.pythonFilename = <<{os.getcwd()}\\rtmaps_unpack_struct.py>>")
    script.append(f"PythonBridge_{numtracks + 1}.structName = <<{group1}_{group2}>>")
    script.append(f"data_vectorizer_1.o_data -> PythonBridge_{numtracks + 1}.in")

    with open(os.getcwd() + "/out/" + group1 + group2 + ".txt", "w") as f:
        print('\n'.join(script), file=f)


tk.Tk().withdraw()
input_file = filedialog.askopenfilename(
    filetypes=[("CAN DB file", "*.dbc"), ("All files", "*.*")], title="Select a DBC file to open")
# blf_file = filedialog.askopenfilename(
# filetypes=[("Binary Logger Format file", "*.blf"), ("All files", "*.*")], title="Select a BLF file to open")
# output_folder = filedialog.askdirectory(title="Select a Folder")

if not input_file:
    print("file not selected. Exiting...")
    sys.exit(0)

db = cantools.database.load_file(input_file)

signals = [(message, signal) for message in db.messages if group1 in message.name
           for signal in message.signals if group2 in signal.name]
tracks = [[(message, signal) for (message, signal) in signals if re.match(rf".*Tk{i+1}\D.*", signal.name)]
          for i in range(numtracks)]
misc = [(message, signal)
        for (message, signal) in signals if not "Tk" in signal.name]

# generate_enums()
generate_struct()
# generate_script(blf_file)
# get_enums(input_file)
# generate_struct(input_file, 'FC')
# find_groups(input_file, output_folder, 'SRR')
# find_groups(input_file, output_folder, 'FC')
