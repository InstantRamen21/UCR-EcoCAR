import subprocess
import time
import matlab.engine
import itertools

# ======================================================
# CONFIGURATION
# ======================================================
RTMAPS_EXE = r"C:\Program Files\Intempora\RTMaps 4\bin\RTMaps.exe"
RTMAPS_DIAGRAM = r"C:\EcoCAR\RTMaps_Diagrams\LCC_Roadrunner_TestBench.rtd"
MATLAB_SCRIPT = r"C:\EcoCAR\LCC_SIL_Testing\run_roadrunner.m"
MATLAB_EXE = r"C:\Program Files\MATLAB\R2025b\bin\matlab.exe"

WAIT_FOR_RTMAPS = 15
WAIT_FOR_MATLAB = 20

# ======================================================
# PARAMETER SWEEP CONFIG
# ======================================================
step_sizes   = [0.01, 0.02, 0.05]
scenes       = ["LCC_Circle_Test", "LCC_SCurve_Test"]
speeds       = [10, 15, 20]

# ======================================================
# FUNCTIONS
# ======================================================
def start_rtmaps():
    print("[INFO] Starting RTMaps...")
    subprocess.Popen([RTMAPS_EXE, "--run", RTMAPS_DIAGRAM])
    print("[INFO] RTMaps launched.")


def start_matlab_desktop():
    print("[INFO] Launching MATLAB Desktop...")

    matlab_script_path = MATLAB_SCRIPT.replace("\\", "/")

    subprocess.Popen([
        MATLAB_EXE,
        "-r", f"run('{matlab_script_path}');"
    ])
    print("[INFO] MATLAB Desktop launched.")


def connect_engine():
    print("[INFO] Connecting to MATLAB Engine...")
    try:
        eng = matlab.engine.connect_matlab()
        print("[INFO] MATLAB Engine connected.")
        return eng
    except Exception as e:
        print(f"[ERROR] Could not connect: {e}")
        return None


# ======================================================
# MAIN
# ======================================================
def main():

    # Launch RTMaps
    start_rtmaps()
    print(f"[INFO] Waiting {WAIT_FOR_RTMAPS} seconds for RTMaps to initialize...")
    time.sleep(WAIT_FOR_RTMAPS)

    # Launch MATLAB with RoadRunner script
    start_matlab_desktop()
    print(f"[INFO] Waiting {WAIT_FOR_MATLAB} seconds for MATLAB / RoadRunner to load...")
    time.sleep(WAIT_FOR_MATLAB)

    # Connect Engine
    eng = connect_engine()
    if not eng:
        print("[FATAL] Could not connect to MATLAB Engine.")
        return

    print("[INFO] MATLAB Engine ready. Beginning parameter sweep...")

    # -----------------------------------------------------
    # PARAMETER SWEEP LOOP
    # -----------------------------------------------------
    for step, scene, speed in itertools.product(step_sizes, scenes, speeds):

        print("\n====================================================")
        print(f" RUNNING COMBINATION: step={step}, scene={scene}, speed={speed}")
        print("====================================================\n")

        # Run the RoadRunner function with parameter overrides
        try:
            eng.run_roadrunner(
                'stepSize', float(step),
                'scene', scene,
                'scenario', scene,
                'desiredSpeed', float(speed),
                nargout=0
            )
        except Exception as e:
            print(f"[ERROR] MATLAB run failed: {e}")
            continue

        # Wait for the scenario to finish running
        # (you may replace with MATLAB callback or status check)
        time.sleep(25)

    print("\n[INFO] All parameter combinations completed successfully.")

    # Optional: shut down MATLAB Engine
    # eng.quit()


if __name__ == "__main__":
    main()
