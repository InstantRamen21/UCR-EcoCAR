import os
import sys
import tkinter as tk
from tkinter import filedialog


def auto_connecting(input_file, output_folder):
    with open(input_file, 'r') as file:
        lines = file.readlines()

    output_lines = []
    macro_model_name = None
    instance_name = None
    temp_long_name = None

    for line in lines:
        if '<MacroComponentModel Model=' in line:
            if macro_model_name:
                # Write previous file if it exists
                write_output_file(
                    output_folder, macro_model_name, output_lines)
                output_lines = []

            start = line.find('Model="') + len('Model="')
            end = line.find('"', start)
            macro_model_name = line[start:end]

            # Create the output file immediately after finding a new macro model
            output_file_name = f'{macro_model_name}_auto_connecting.txt'
            output_path = os.path.join(output_folder, output_file_name)
            open(output_path, 'w').close()  # Create an empty file
            print(macro_model_name)

        if '<Component InstanceName=' in line and 'Model="CANFDDecoder"' in line:
            start = line.find('InstanceName="') + len('InstanceName="')
            end = line.find('"', start)
            instance_name = line[start:end]
            print(instance_name)
            continue

        if instance_name in [f'Tk{i}' for i in range(1, 11)] and '<Output Name=' in line:
            start = line.find('LongName="') + len('LongName="')
            end = line.find('"', start)
            new_long_name = line[start:end]

            if temp_long_name:
                if new_long_name.endswith('_val') and new_long_name[:-4] == temp_long_name:
                    signal_name = find_signal_name(new_long_name)
                    output_lines.append(
                        f'@{macro_model_name}::{new_long_name} -> @{macro_model_name}::{instance_name}.{signal_name}')
                elif temp_long_name.endswith('_val'):
                    pass
                else:
                    signal_name = find_signal_name(temp_long_name)
                    output_lines.append(
                        f'@{macro_model_name}::{temp_long_name} -> @{macro_model_name}::{instance_name}.{signal_name}')
                temp_long_name = new_long_name
            else:
                temp_long_name = new_long_name

        if '</Component>' in line:
            if temp_long_name:
                signal_name = find_signal_name(temp_long_name)
                output_lines.append(
                    f'@{macro_model_name}::{temp_long_name} -> @{macro_model_name}::{instance_name}.{signal_name}')
                temp_long_name = None
            print(len(output_lines))

    # Write the last file
    if macro_model_name:
        write_output_file(output_folder, macro_model_name, output_lines)


def find_signal_name(long_name):
    if long_name.endswith('_val'):
        # If it does, split by '_'
        parts = long_name.split('_')
        # Return the second last part
        return parts[-2] if len(parts) > 1 else parts[-1]
    else:
        # Otherwise, simply split by '_' and return the last part
        return long_name.split('_')[-1]


def write_output_file(output_folder, macro_model_name, output_lines):
    output_file_name = f'{macro_model_name}_auto_connecting.txt'
    output_path = os.path.join(output_folder, output_file_name)

    with open(output_path, 'a') as output_file:
        output_file.write('\n'.join(output_lines) + '\n')


# Example usage:
# auto_connecting('input.html', 'output_folder')

tk.Tk().withdraw()
input_file = filedialog.askopenfilename(
    filetypes=[("RTMaps Component file", "*.rtmc"), ("All files", "*.*")], title="Select a file")
output_folder = os.path.dirname(input_file)

if not input_file:
    print("file not selected. Exiting...")
    sys.exit(0)


auto_connecting(input_file, output_folder)
