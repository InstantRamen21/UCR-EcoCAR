import sys
import os
import tkinter as tk
from tkinter import filedialog
import cantools
import cantools.database
from typing import Iterable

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
    # ("SRRRRODP", "VO", range(1, 11), 20), # doesnt exist
    ("SRRSLRODP", "VO", range(1, 11), 20),
    ("SRRSRRODP", "VO", range(1, 11), 20),
    # ("FCODP", "FVLB", range(1, 12), 33),
    # ("LRRODP", "REO", ["Lt", "Rt"], 20),
    # ("SRRLFODP", "REO", range(1, 4), 20),
    # ("SRRLRCODP", "REO", range(1, 4), 20),
    # ("SRRRFODP", "REO", range(1, 4), 20),
    # ("SRRRRODP", "REO", range(1, 4), 20), # doesnt exist
    # ("SRRSLRODP", "REO", range(1, 4), 20),
    # ("SRRSRRODP", "REO", range(1, 4), 20),
    # ("FCODP", "FVRL", [""], 33),
    # ("FCODP", "FVLL", [""], 33),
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

    messages = [message for message in db.messages if group1 in message.name]
    for message in messages:
        print(f'{message.frame_id}: "{message.name}",')
    
    
exit()

with open(os.getcwd() + "/out/signal_names.txt", "w") as f:
    for object in signal_dict.items():
        message: cantools.database.Message
        signals: list[cantools.database.Signal]
        message, signals = object
        print(message.name, message.frame_id, file=f)
        for signal in signals:
            print(f"\t{signal.name} ({signal.start}:{signal.length})", file=f)

generate_struct_file(structs)
