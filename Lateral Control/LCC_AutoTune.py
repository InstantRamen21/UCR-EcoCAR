import subprocess
import time
import os
import psutil
import itertools
import xml.etree.ElementTree as ET
import matlab.engine

# ======================================================
# CONFIGURATION
# ======================================================

# --- Files ---
BASE_XOSC = r"C:\EcoCAR\LCC_SIL_Testing\RoadRunner_Project\Exports\Tony's_First_Scenario.xosc"
WORKING_DIR = r"C:\EcoCAR\LCC_SIL_Testing\RoadRunner_Project\Exports"
os.makedirs(WORKING_DIR, exist_ok=True)

# --- RTMaps ---
RTMAPS_EXE = r"C:\Program Files\Intempora\RTMaps 4\bin\rtmaps_runtime.exe"
RTMAPS_DIAGRAM = r"C:\EcoCAR\RTMaps_Diagrams\tcpserver.rtm"

# --- MATLAB / RoadRunner ---
MATLAB_EXE = r"C:\Program Files\MATLAB\R2025b\bin\matlab.exe"
MATLAB_SCRIPT = r"C:\EcoCAR\LCC_SIL_Testing\run_roadrunner.m"

WAIT_FOR_RTMAPS = 15
WAIT_FOR_MATLAB = 25
SIMULATION_TIME = 60  # seconds

# ======================================================
# PARAMETER SWEEP (ALL XOSC PARAMETERS)
# ======================================================

PARAMETERS = {
    "SedanSpeed":       [3, 5, 8],      # m/s
    "PedSpeed":         [1.0, 1.78816],     # m/s
    "GreenTime":        [8, 12],        # sec
    "YellowTime":       [3],            # sec
    "RedTime":          [1],            # sec
    "TriggerDistance":  [30]            # m
}

# ======================================================
# PROCESS CONTROL
# ======================================================

def start_rtmaps():
    print("[INFO] Starting RTMaps...")
    subprocess.Popen([RTMAPS_EXE, RTMAPS_DIAGRAM],
                     stdin=subprocess.DEVNULL)
    time.sleep(WAIT_FOR_RTMAPS)


def start_matlab():
    print("[INFO] Starting MATLAB...")
    script_path = MATLAB_SCRIPT.replace("\\", "/")
    subprocess.Popen([
        MATLAB_EXE,
        "-r",
        f"run('{script_path}');"
    ])
    time.sleep(WAIT_FOR_MATLAB)


def connect_matlab_engine():
    print("[INFO] Connecting to MATLAB Engine...")
    for _ in range(5):
        try:
            eng = matlab.engine.connect_matlab()
            print("[INFO] MATLAB Engine connected.")
            return eng
        except Exception:
            time.sleep(5)
    raise RuntimeError("Could not connect to MATLAB Engine")


def close_process(name):
    for proc in psutil.process_iter(['pid', 'name']):
        try:
            if name.lower() in proc.info['name'].lower():
                proc.terminate()
                proc.wait(timeout=5)
        except Exception:
            pass

# ======================================================
# XOSC PARAMETER OVERRIDE (CORRECT METHOD)
# ======================================================

def generate_xosc(base_xosc, params, index):
    tree = ET.parse(base_xosc)
    root = tree.getroot()

    param_root = root.find("ParameterDeclarations")
    if param_root is None:
        raise RuntimeError("No <ParameterDeclarations> found in XOSC")

    for param in param_root.findall("ParameterDeclaration"):
        name = param.attrib.get("name")
        if name in params:
            param.attrib["value"] = str(params[name])

    out_file = os.path.join(
        WORKING_DIR,
        f"scenario_{index:03d}.xosc"
    )

    tree.write(out_file, encoding="utf-8", xml_declaration=True)
    return out_file

# ======================================================
# ROADRUNNER CONTROL (MATLAB)
# ======================================================

def run_roadrunner_sim(eng, xosc_path):
    xosc_path = xosc_path.replace("\\", "/")

    print(f"[INFO] Running {os.path.basename(xosc_path)}")

    eng.eval(f"""
        rrApp = roadrunner;
        openScenario(rrApp, '{xosc_path}');
        set(rrApp, 'SimulationCommand', 'Start');
    """, nargout=0)

    time.sleep(SIMULATION_TIME)

    eng.eval("""
        set(rrApp, 'SimulationCommand', 'Stop');
    """, nargout=0)

# ======================================================
# MAIN LOOP
# ======================================================

def main():
    print("\n=== XOSC PARAMETER SWEEP START ===\n")

    keys = list(PARAMETERS.keys())
    values = list(PARAMETERS.values())
    combinations = list(itertools.product(*values))

    print(f"[INFO] Total test cases: {len(combinations)}")

    start_rtmaps()
    start_matlab()
    eng = connect_matlab_engine()

    for idx, combo in enumerate(combinations):
        params = dict(zip(keys, combo))
        print(f"\n[TEST {idx+1}] {params}")

        xosc_file = generate_xosc(BASE_XOSC, params, idx)
        run_roadrunner_sim(eng, xosc_file)

    print("\n[INFO] All tests complete. Shutting down...")

    close_process("roadrunner")
    close_process("matlab")
    close_process("rtmaps")

    print("[INFO] Done.\n")

if __name__ == "__main__":
    main()
