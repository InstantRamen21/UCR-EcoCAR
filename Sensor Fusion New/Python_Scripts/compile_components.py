import asyncio
import importlib.util
import os

components = ["rtmaps_pack_struct", "rtmaps_unpack_struct"]
outputdir = "build"

async def compile(component):
    my_env = os.environ.copy()  
    my_env["RTMAPS_PACKAGE_NAME"] = component
    proc = await asyncio.create_subprocess_shell(
        f"python -m nuitka --onefile python_entry_point.py --output-dir={outputdir}/{component} --output-filename={component} --jobs=13",
        stdout=asyncio.subprocess.PIPE,
        stderr=asyncio.subprocess.PIPE,
        env = my_env)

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