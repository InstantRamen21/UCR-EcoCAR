import subprocess
import time
import matlab.engine

# ======================================================
# CONFIGURATION
# ======================================================
RTMAPS_EXE = r"C:\Program Files\Intempora\RTMaps 4\bin\RTMaps.exe"
RTMAPS_DIAGRAM = r"C:\EcoCAR\RTMaps_Diagrams\LCC_Roadrunner_TestBench.rtd"
MATLAB_SCRIPT = r"C:\EcoCAR\LCC_SIL_Testing\run_roadrunner.m"
WAIT_FOR_RTMAPS = 15  # seconds to wait after RTMaps starts
WAIT_FOR_MATLAB = 20  # seconds to wait for MATLAB to load RoadRunner

# ======================================================
# FUNCTIONS
# ======================================================
def start_rtmaps():
    """Launch RTMaps with the diagram and auto-start execution."""
    print("[INFO] Starting RTMaps...")
    subprocess.Popen([RTMAPS_EXE, "--run", RTMAPS_DIAGRAM])
    print("[INFO] RTMaps launched.")


def start_matlab_desktop():
    """Launch MATLAB Desktop and run the RoadRunner script."""
    print("[INFO] Launching MATLAB Desktop...")

    # Fix: replace backslashes before using f-string
    matlab_script_path = MATLAB_SCRIPT.replace("\\", "/")

    # Launch MATLAB Desktop, run script, keep window open
    subprocess.Popen([
        r"C:\Program Files\MATLAB\R2025b\bin\matlab.exe",
        "-r", f"run('{matlab_script_path}');"
    ])
    print("[INFO] MATLAB Desktop launched.")


def connect_engine():
    """Connect to the already-running MATLAB Desktop using MATLAB Engine."""
    print("[INFO] Connecting to MATLAB Engine...")
    try:
        eng = matlab.engine.connect_matlab()
        print("[INFO] Connected to MATLAB Desktop via Engine.")
        return eng
    except Exception as e:
        print(f"[ERROR] Could not connect: {e}")
        return None


# ======================================================
# MAIN SEQUENCE
# ======================================================
def main():
    # Step 1 — Start RTMaps
    start_rtmaps()
    print(f"[INFO] Waiting {WAIT_FOR_RTMAPS} seconds for RTMaps to initialize...")
    time.sleep(WAIT_FOR_RTMAPS)

    # Step 2 — Start MATLAB Desktop and run RoadRunner script
    start_matlab_desktop()
    print(f"[INFO] Waiting {WAIT_FOR_MATLAB} seconds for MATLAB to load RoadRunner...")
    time.sleep(WAIT_FOR_MATLAB)

    # Step 3 — Connect to MATLAB Engine
    eng = connect_engine()
    if not eng:
        print("[FATAL] Could not connect to MATLAB Engine.")
        return

    # Step 4 — MATLAB Engine is ready for additional commands
    print("[INFO] MATLAB Engine is now usable for additional commands.")
    # Example usage:
    # eng.workspace['x'] = 10
    # eng.eval("disp(x);", nargout=0)


if __name__ == "__main__":
    main()
