import math
import sys
import re
import os
import tkinter as tk
from tkinter import filedialog
import cantools
import cantools.database
from typing import Iterable
from pathlib import Path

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

# range [start, finish)
groups: list[tuple[str, str, Iterable[int] | Iterable[str], int]] = [
    ("FCODP", "FVVO", range(1, 11), 33),
    ("LRRODP", "VO", range(1, 11), 20),
    ("SRRLFODP", "VO", range(1, 11), 20),
    ("SRRLRCODP", "VO", range(1, 11), 20),
    ("SRRRFODP", "VO", range(1, 11), 20),
    ("SRRRRODP", "VO", range(1, 11), 20),
    ("SRRSLRODP", "VO", range(1, 11), 20),
    ("SRRSRRODP", "VO", range(1, 11), 20),
    ("FCODP", "FVLB", range(1, 12), 33),
    ("LRRODP", "REO", ["Lt", "Rt"], 20),
    ("SRRLFODP", "REO", range(1, 4), 20),
    ("SRRLRCODP", "REO", range(1, 4), 20),
    ("SRRRFODP", "REO", range(1, 4), 20),
    ("SRRRRODP", "REO", range(1, 4), 20),
    ("SRRSLRODP", "REO", range(1, 4), 20),
    ("SRRSRRODP", "REO", range(1, 4), 20),
    ("FCODP", "FVRL", [""], 33),
    ("FCODP", "FVLL", [""], 33),
]


enums: list[cantools.database.signal.Choices] = []
enum_names: list[str] = []


def generate_enums(signals: list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]],
                   group: tuple[str, str, Iterable[int] | Iterable[str]]):
    (_, group2, tracks, _) = group
    signal_names: dict[str, str] = {}

    for (_, signal) in ((message, signal) for (message, signal) in signals if signal.choices):
        if signal.choices not in enums:
            enum_name = "".join(filter(lambda x: x.isalpha(),
                                signal.name.split(group2)[-1].split(f"Tk{tracks[0]}")[-1].replace("Auth", "")))
            enums.append(signal.choices)
            enum_names.append(
                enum_name if enum_name not in enum_names else f"{group2}_{enum_name}")

        signal_names[signal.name.split(
            group2)[-1].split(f"Tk{tracks[0]}")[-1]] = enum_names[enums.index(signal.choices)]

    return signal_names


def generate_struct(shared_signals: list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]],
                    signals: list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]],
                    group: tuple[str, str, Iterable[int] | Iterable[str]]):
    (_, group2, tracks, _) = group
    numtracks = len(tracks)

    def signal_is_float(signal: cantools.database.Signal) -> bool:
        return not signal.scale.is_integer() or not signal.offset.is_integer()

    def signal_to_type(signal: cantools.database.Signal) -> str:
        return "ctypes.c_double" if signal_is_float(signal) else "ctypes.c_int64"

    fields = [(signal.name.split(f"Tk{tracks[0]}")[-1], signal_to_type(signal))
              for (_, signal) in signals]
    fields_str = ',\n\t\t'.join(
        f'("{name}", {type})' for (name, type) in fields)
    shared_fields = [(signal.name.split(group2)[-1], signal_to_type(signal))
                     for (_, signal) in shared_signals]

    shared_fields_str = f'("Tracks", {group2}_Track*{numtracks}),\n\t\t' if fields else ""
    shared_fields_str += ',\n\t\t'.join(
        f'("{name}", {type})' for (name, type) in shared_fields)

    enum_map = generate_enums(signals, group)
    shared_enum_map = generate_enums(shared_signals, group)

    struct_map = ",\n\t\t".join(f'"{k}": {v}' for (k, v) in enum_map.items())
    shared_struct_map = ",\n\t\t".join(
        f'"{k}": {v}' for (k, v) in shared_enum_map.items())

    type_hints = "\n\t".join(
        f"{name}: {enum_map.get(name, type)}" for (name, type) in fields)
    shared_type_hints = f'Tracks: list[{group2}_Track]\n\t' if fields else ""
    shared_type_hints += "\n\t".join(
        f"{name}: {shared_enum_map.get(name, type)}" for (name, type) in shared_fields)
    if shared_fields:
        shared_type_hints += '\n'

    struct = []
    if fields:
        struct.append(f'''class {group2}_Track(StructureWithEnums):
    _pack_ = 1  # align memory
    _fields_ = [
        {fields_str}]
''')
        if enum_map:
            struct.append(f'''\t_map = {{
        {struct_map}}}
''')
        struct.append(f"\t{type_hints}\n\n\n")

    struct.append(f'''class {group2}(StructureWithEnums):
    numtracks = {numtracks}
    _pack_ = 1  # align memory
    _fields_ = [
        {shared_fields_str}]
''')
    if shared_enum_map:
        struct.append(f'''\t_map = {{
        {shared_struct_map}}}
''')
    struct.append(f"\t{shared_type_hints}")

    return "".join(struct)


def generate_struct_file(structs: dict[str: str]):
    file = f'''from ctypes import *
import enum
from StructureWithEnums import *


{"\n\n\n".join(f'''class {name}(enum.IntEnum):
\t{",\n\t".join(f'{str(v).upper().replace(" ", "_").replace("2ND", "SECOND").replace("/", "_OR_")} = {k}' for (k, v) in enum.items())}''' for (enum, name) in zip(enums, enum_names))}


{"\n\n".join(struct for (_, struct) in structs.items())}
'''

    with open(os.getcwd() + "/out/custom_structs.py", "w") as f:
        print(file.replace('\t', '    '), file=f)


def generate_script(
        shared_signals: list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]],
        tracks_signals: list[list[tuple[cantools.database.Message | cantools.database.Any, cantools.database.Signal | cantools.database.Any]]],
        group: tuple[str, str, Iterable[int] | Iterable[str]]):
    (group1, group2, tracks, freq) = group

    numtracks = len(tracks)
    nuitka = False
    macrocomponent = True
    script = []
    macrocomponent_prefix = f"@{group1}_{group2}::" if macrocomponent else ""

    script.append(
        "register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_python_bridge/rtmaps_python_bridge.pck>>")
    script.append(
        "register <<C:/Program Files/Intempora/RTMaps 4/packages/rtmaps_canfd_processing.pck>>")

    script.append(f"bypass {macrocomponent_prefix}bypass_1")
    script.append(
        f"{macrocomponent_prefix}CANFD.output -> {macrocomponent_prefix}bypass_1.input_1")

    if tracks_signals[0]:
        script.append(
            f"data_vectorizer {macrocomponent_prefix}data_vectorizer_1")
        script.append(
            f"{macrocomponent_prefix}data_vectorizer_1.p_nb_inputs = {numtracks}")
        # set sampling rate?
        for (i, signals) in enumerate(tracks_signals, start=1):
            script.append(
                f"CANFDDecoder {macrocomponent_prefix}CANFDDecoder_{i}")
            script.append(
                rf"{macrocomponent_prefix}CANFDDecoder_{i}.selection = <<{group1}.*_{group2}Tk{tracks[i-1]}\D>>")
            script.append(
                f"{macrocomponent_prefix}bypass_1.output_1 -> {macrocomponent_prefix}CANFDDecoder_{i}.input")
            script.append(
                f"{macrocomponent_prefix}CANFDDecoder_{i}.maxNbOfOutputs = {len(signals)}")
            script.append(
                f"{macrocomponent_prefix}CANFDDecoder_{i}.create_val_outputs = false")
            script.append(
                f"{macrocomponent_prefix}CANFDDecoder_{i}.database = <<{input_file}>>")

            script.append(
                f"PythonBridge {macrocomponent_prefix}PythonBridge_{i}")

            if nuitka:
                script.append(
                    f"{macrocomponent_prefix}PythonBridge_{i}.useNuitka = true")
                script.append(
                    f"{macrocomponent_prefix}PythonBridge_{i}.pythonExecutable = <<{os.getcwd()}/build/rtmaps_pack_struct/rtmaps_pack_struct.exe>>")
            else:
                script.append(
                    f"{macrocomponent_prefix}PythonBridge_{i}.pythonFilename = <<{os.getcwd()}/rtmaps_pack_struct.py>>")

            script.append(
                f"{macrocomponent_prefix}PythonBridge_{i}.samplingPeriod = {math.floor(1/freq * 10e5)}")
            script.append(
                f"{macrocomponent_prefix}PythonBridge_{i}.structName = <<{group2}_Track>>")
            for (message, signal) in signals:
                script.append(
                    f"{macrocomponent_prefix}CANFDDecoder_{i}.{message.name}_{signal.name} -> {macrocomponent_prefix}PythonBridge_{i}.{signal.name.split(group2)[-1].split(f"Tk{tracks[i-1]}")[-1].replace("Lgthdth", "PoILgth").replace("Pol", "PoI").replace("DynPrpStAuth", "DynPrpStsAuth")}")

            script.append(
                f"{macrocomponent_prefix}PythonBridge_{i}.out -> {macrocomponent_prefix}data_vectorizer_1.i_data_{i}")

    script.append(
        f"PythonBridge {macrocomponent_prefix}PythonBridge_{numtracks + 1}")

    if nuitka:
        script.append(
            f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.useNuitka = true")
        script.append(
            f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.pythonExecutable = <<{os.getcwd()}/build/rtmaps_pack_struct/rtmaps_pack_struct.exe>>")
    else:
        script.append(
            f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.pythonFilename = <<{os.getcwd()}/rtmaps_pack_struct.py>>")
    script.append(
                f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.samplingPeriod = {math.floor(1/freq * 10e5)}")
    script.append(
        f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.structName = <<{group2}>>")
    if tracks_signals[0]:
        script.append(
            f"{macrocomponent_prefix}data_vectorizer_1.o_data -> {macrocomponent_prefix}PythonBridge_{numtracks + 1}.Tracks")

    if shared_signals:
        script.append(
            f"CANFDDecoder {macrocomponent_prefix}CANFDDecoder_{numtracks + 1}")
        script.append(
            f"{macrocomponent_prefix}bypass_1.output_1 -> {macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.input")
        script.append(
            f"{macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.create_val_outputs = false")
        script.append(
            rf"{macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.selection = <<{group1}.*_{group2}[^Tk]>>")
        script.append(
            f"{macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.maxNbOfOutputs = {len(shared_signals)}")
        script.append(
            f"{macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.database = <<{input_file}>>")

        for (message, signal) in shared_signals:
            script.append(
                f"{macrocomponent_prefix}CANFDDecoder_{numtracks + 1}.{message.name}_{signal.name} -> {macrocomponent_prefix}PythonBridge_{numtracks + 1}.{signal.name.split(group2)[-1]}")

    script.append(
        f"{macrocomponent_prefix}PythonBridge_{numtracks + 1}.out -> {macrocomponent_prefix}data.input")

    dbc = Path(os.getcwd()) / "out" / f"{group1}_{group2}.txt"

    with dbc.open("w") as f:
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
structs: dict[str: str] = {}
signal_dict: dict[cantools.database.Message | cantools.database.Any: list[cantools.database.Signal | cantools.database.Any]] = {}

for group in groups:
    (group1, group2, tracks, _) = group

    signals = [(message, signal) for message in db.messages if group1 in message.name
               for signal in message.signals if group1 in signal.name and group2 in signal.name]
    tracks_signals = [[(message, signal) for (message, signal) in signals if re.match(rf".*Tk{track}\D.*", signal.name)]
                      for track in tracks]

    shared_signals = [(message, signal)
                      for (message, signal) in signals if "Tk" not in signal.name]
    generate_script(shared_signals, tracks_signals, group)

    if group2 not in structs:
        structs[group2] = generate_struct(
            shared_signals, tracks_signals[0], group)
    
    for (message, signal) in signals:
        signal_dict.setdefault(message, []).append(signal)
    

with open(os.getcwd() + "/out/signal_names.txt", "w") as f:
    for object in signal_dict.items():
        message: cantools.database.Message
        signals: list[cantools.database.Signal]
        message, signals = object
        print(message.name, message.frame_id, file=f)
        for signal in signals:
            print(f"\t{signal.name} ({signal.start}:{signal.length})", file=f)

generate_struct_file(structs)
