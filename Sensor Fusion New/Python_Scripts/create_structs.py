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

VO_groups = [
    ("FCODP", "FVVO", 10),
    ("LRRODP", "VO", 10),
    ("SRRLFODP", "VO", 10),
    ("SRRLRCODP", "VO", 10),
    ("SRRRFODP", "VO", 10),
    ("SRRRRODP", "VO", 10),
    ("SRRSLRODP", "VO", 10),
    ("SRRSRRODP", "VO", 10),
]


enums: list[cantools.database.signal.Choices] = []
enum_names: list[str] = []
def generate_enums(tracks: list[list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]]]):
    signal_names: dict[str, str] = {}
    for (_, signal) in ((message, signal) for (message, signal) in tracks[0] if signal.choices):
        if signal.choices not in enums:
            enum_name = "".join(filter(lambda x: x.isalpha(),
                                signal.name.split("Tk1")[1])).replace("Auth", "")
            enums.append(signal.choices)
            enum_names.append(enum_name)

        signal_names[signal.name.split("Tk1")[1]] = enum_names[enums.index(signal.choices)]

    return signal_names


def generate_struct(tracks: list[list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]]], group):
    (group1, group2, _) = group
    def signal_is_float(signal: cantools.database.Signal) -> bool:
        return not signal.scale.is_integer() or not signal.offset.is_integer()

    def signal_to_type(signal: cantools.database.Signal) -> str:
        return "ctypes.c_double" if signal_is_float(signal) else "ctypes.c_int64"

    fields = [(signal.name.split("Tk1")[1], signal_to_type(signal)) for (_, signal) in tracks[0]]
    fields_str = ',\n\t\t'.join(f'("{name}", {type})' for (name, type) in fields)

    enum_map = generate_enums(tracks)

    struct_map = ",\n\t\t".join(f'"{k}": {v}' for (k, v) in enum_map.items())
    
    type_hints = "\n\t".join(f"{name}: {enum_map.get(name, type)}" for (name, type) in fields)

    struct = f'''
class {group1}_{group2}(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        {fields_str}]
    _map = {{
        {struct_map}}}
    {type_hints}
'''
    
    return struct

def generate_struct_file(structs):
    file = f'''from ctypes import *
import enum
from StructureWithEnums import *


{"\n\n".join(f'''class {name}(enum.IntEnum):
\t{",\n\t".join(f'{str(v).upper().replace(" ", "_").replace("2ND", "SECOND")} = {k}' for (k, v) in enum.items())}''' for (enum, name) in zip(enums, enum_names))}


{"\n\n".join(structs)}
'''
    
    with open(os.getcwd() + "/out/custom_structs.py", "w") as f:
        print(file.replace('\t', '    '), file=f)


def generate_script(group):
    (group1, group2, numtracks) = group

    nuitka = False
    macrocomponent = True
    script = []
    macrocomponent_prefix = f"@{group1}_{group2}::" if macrocomponent else ""

    script.append("register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_python_bridge/rtmaps_python_bridge.pck>>")
    script.append("register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_canfd_processing.pck>>")

    script.append(f"data_vectorizer {macrocomponent_prefix}data_vectorizer_1")
    script.append(f"{macrocomponent_prefix}data_vectorizer_1.p_nb_inputs = {numtracks}")
    script.append(f"bypass {macrocomponent_prefix}bypass_1")
    script.append(f"{macrocomponent_prefix}CANFD.output -> {macrocomponent_prefix}bypass_1.input_1")

    # set sampling rate?
    for (i, track) in enumerate(tracks, start=1):
        script.append(f"CANFDDecoder {macrocomponent_prefix}CANFDDecoder_{i}")
        script.append(rf"{macrocomponent_prefix}CANFDDecoder_{i}.selection = <<FVVOTk{i}\D>>")
        script.append(f"{macrocomponent_prefix}CANFDDecoder_{i}.database = <<{input_file}>>")
        script.append(f"{macrocomponent_prefix}bypass_1.output_1 -> {macrocomponent_prefix}CANFDDecoder_{i}.input")
        script.append(f"{macrocomponent_prefix}CANFDDecoder_{i}.maxNbOfOutputs = 35")
        script.append(f"{macrocomponent_prefix}CANFDDecoder_{i}.create_val_outputs = false")

        script.append(f"PythonBridge {macrocomponent_prefix}PythonBridge_{i}")

        if nuitka:
            script.append(f"{macrocomponent_prefix}PythonBridge_{i}.useNuitka = true")
            script.append(f"{macrocomponent_prefix}PythonBridge_{i}.pythonExecutable = <<{os.getcwd()}\\build\\rtmaps_pack_struct\\rtmaps_pack_struct.exe>>")
        else:
            script.append(f"{macrocomponent_prefix}PythonBridge_{i}.pythonFilename = <<{os.getcwd()}\\rtmaps_pack_struct.py>>")

        script.append(f"{macrocomponent_prefix}PythonBridge_{i}.structName = <<{group1}_{group2}_Track>>")

        for (message, signal) in track:
            script.append(f"{macrocomponent_prefix}CANFDDecoder_{i}.{message.name}_{signal.name} -> {macrocomponent_prefix}PythonBridge_{i}.{signal.name.split(f"Tk{i}")[1]}")

        script.append(f"{macrocomponent_prefix}PythonBridge_{i}.out -> {macrocomponent_prefix}data_vectorizer_1.i_data_{i}")

    script.append(f"PythonBridge {macrocomponent_prefix}PythonBridge_{numtracks + 1}")

    if nuitka:
        script.append(f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.useNuitka = true")
        script.append(f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.pythonExecutable = <<{os.getcwd()}\\build\\rtmaps_pack_struct\\rtmaps_pack_struct.exe>>")
    else:
        script.append(f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.pythonFilename = <<{os.getcwd()}\\rtmaps_pack_struct.py>>")
    script.append(f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.structName = <<{group1}_{group2}>>")
    script.append(f"{macrocomponent_prefix}data_vectorizer_1.o_data -> {macrocomponent_prefix}PythonBridge_{numtracks + 1}.Tracks")

    script.append(f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.out -> {macrocomponent_prefix}data.input")

    with open(os.getcwd() + "\\out\\" + group1 + group2 + ".txt", "w") as f:
        print('\n'.join(script), file=f)


tk.Tk().withdraw()
input_file = filedialog.askopenfilename(
    filetypes=[("CAN DB file", "*.dbc"), ("All files", "*.*")], title="Select a DBC file to open")
# blf_file = filedialog.askopenfilename(
#     filetypes=[("Binary Logger Format file", "*.blf"), ("All files", "*.*")], title="Select a BLF file to open")
# output_folder = filedialog.askdirectory(title="Select a Folder")

if not input_file:
    print("file not selected. Exiting...")
    sys.exit(0)

db = cantools.database.load_file(input_file)
structs = []

for group in VO_groups:
    (group1,group2,numtracks) = group

    signals = [(message, signal) for message in db.messages if group1 in message.name
            for signal in message.signals if group2 in signal.name]
    tracks = [[(message, signal) for (message, signal) in signals if re.match(rf".*Tk{i+1}\D.*", signal.name)]
            for i in range(numtracks)]
    misc = [(message, signal)
            for (message, signal) in signals if not "Tk" in signal.name]

    # generate_enums(tracks)
    structs.append(generate_struct(tracks, group))
    generate_script(group)

generate_struct_file(structs)
