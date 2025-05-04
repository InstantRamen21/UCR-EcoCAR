import asyncio
import importlib.util
import os
import fileinput

components = ["rtmaps_pack_struct", "rtmaps_unpack_struct"]
outputdir = "build"

async def compile(component):
    os.makedirs(f"{outputdir}/{component}", exist_ok=True)
    entry_point = f"{outputdir}/{component}/python_entry_point.py"
    if not os.path.exists(entry_point):
        with open(entry_point, "w") as outfile:
            for line in fileinput.input("python_entry_point.py"):
                updated_line = line.replace("nuitka_user_import", component)
                outfile.write(updated_line)

    proc = await asyncio.create_subprocess_shell(
        f"python -m nuitka --onefile {entry_point} --output-dir={outputdir}/{component} --output-filename={component} --jobs=13",
        stdout=asyncio.subprocess.PIPE,
        stderr=asyncio.subprocess.PIPE)

    print(f'compiling {component}')
    while True:
        # Read a line from stdout
        line = await proc.stdout.readline()
        if not line:
            break
        print(line.decode().strip())

    await proc.wait()

    if proc.returncode != 0:
        print(f"compilation of {component} failed with return code: {proc.returncode}")
        bytes = await proc.stderr.read()
        print(bytes.decode("utf-8"))
    

async def main():
    await asyncio.gather(
        *[compile(component) for component in components])

asyncio.run(main())