import sys
import openpyxl
import re
import os
import tkinter as tk
from tkinter import filedialog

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

def get_enums(input_file):
    with open(input_file, 'r') as f:
        content = f.read()
    signals = generate_struct(input_file, "FC")
    for [name, _, _, _] in signals:
        pattern = rf'VAL_TABLE_\s+\w+Tk1[^\d]?{
            name}\s+((?:\d+\s+"[^"]+"\s*)+);'
        print(pattern)
        enums = re.findall(pattern, content)
        enums_set = set(enums)
        for enum in enums_set:
            print(enum)


def generate_struct(input_file, pattern, output_folder=""):
    with open(input_file, 'r') as f:
        content = f.read()

    # FCODPB
    # SRRLFODP, SRRLRCODP, SRRRFODP, SRRRRODP, SRRSLRODP, SRRSRRODP
    # Left Front, Left Rear / Center,  Right Front, Right Rear, Side Left Rear, Side Right Rear
    # LRRODP
    # signal_pattern = r'BA_\s+"SignalLongName"\s+SG_\s+\d+\s+(' + \
    #     pattern+r'\w+)\s+"([^"]+)"'
    signal_pattern = r'SG_ FCODPB[\d]+P_FVVOTk1([^\d].*?) : \d+\|\d+@\d+[+-] \((\d+?(?:\.?\d+)?),(-?\d+)\) \[.*?\] "(.*?)"'
    selected_signals = re.findall(signal_pattern, content)

    sorted_signals = selected_signals.copy()

    sorted_signals.sort(key=lambda signal: signal[0])
    #
    struct = ["struct FCOD_FVVO {"]
    for [name, factor, offset, unit] in selected_signals:
        name_formatted = name.replace('Auth', '')
        unit_formatted = unit.replace(
            '/', 'p').replace('^', '_').replace('(', '').replace(')', '').replace('%', 'pct')
        struct.append(f"\t{"double" if not factor.isdecimal() or not offset.isdecimal(
        ) else "int64_t"} {name_formatted}{"_" if unit else ""}{unit_formatted};")

    struct.append("};")
    print('\n'.join(struct))
    print(sorted_signals)
    print(selected_signals)
    return selected_signals

    # Group signals
    groups = {}

    for short_name, long_name in selected_signals:
        signal_name = short_name.split(
            '_', 1)[1] if '_' in short_name else short_name
        # Extract only the part after the colon
        long_name = long_name.split(
            ':', 1)[1].strip() if ':' in long_name else long_name
        number_match = re.search(r'(\d+)', signal_name)
        if number_match:
            group_name = signal_name[:number_match.start()]
            if group_name not in groups:
                groups[group_name] = []
            groups[group_name].append((signal_name, long_name))
        else:
            if 'NoNumber' not in groups:
                groups['NoNumber'] = []
            groups['NoNumber'].append((signal_name, long_name))

    # Create a new Excel workbook
    wb = openpyxl.Workbook()
    wb.remove(wb.active)  # Remove the default sheet

    # Save grouped signals to separate sheets
    for group, signals in groups.items():
        sheet = wb.create_sheet(title=group)
        sheet.append(['Short Name', 'Long Name'])  # Write header
        for signal, long_name in sorted(signals):
            sheet.append([signal, long_name])

    # Try to save the workbook
    output_file = pattern+'.xlsx'
    try:
        wb.save(os.path.join(output_folder,  output_file))
        print(
            f"File saved successfully to {os.path.join(output_folder, output_file)}")
    except PermissionError:
        # If permission error, try saving to desktop
        desktop = os.path.join(os.path.expanduser('~'), 'Desktop')
        try:
            wb.save(os.path.join(desktop, output_file))
            print(
                f"File saved successfully to {os.path.join(desktop, output_file)}")
        except Exception as e:
            print(f"Error saving file: {e}")


def find_groups(input_file, output_folder, pattern):
    with open(input_file, 'r') as f:
        content = f.read()

    # Step 1: Find all signal short names starting with the given pattern
    signal_pattern = rf'BA_\s+"SignalLongName"\s+SG_\s+\d+\s+({pattern}\w+)'
    matches = re.findall(signal_pattern, content)

    results = set()  # Use a set instead of a list to ensure uniqueness
    for short_name in matches:
        # Step 2: Extract the part from the pattern start to before 'PB+number+P'
        pb_pattern = rf'({pattern}[^P]+)(?=PB\d+P)'
        match = re.search(pb_pattern, short_name)
        if match:
            before_pb = match.group(1)
            results.add(before_pb)  # Use add() instead of append()
    for result in results:
        generate_struct(input_file, output_folder, result)


# Usage
tk.Tk().withdraw()
input_file = filedialog.askopenfilename(
    filetypes=[("CAN DB file", "*.dbc"), ("All files", "*.*")], title="Select a DBC file to open")
# output_folder = filedialog.askdirectory(title="Select a Folder")

if not input_file:
    print("file not selected. Exiting...")
    sys.exit(0)

# get_enums(input_file)
generate_struct(input_file, 'FC')
# find_groups(input_file, output_folder, 'SRR')
# find_groups(input_file, output_folder, 'FC')
