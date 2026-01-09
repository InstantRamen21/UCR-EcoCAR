import subprocess
import time
import os
import psutil
import matlab.engine

# Download Putty using: https://www.chiark.greenend.org.uk/~sgtatham/putty/latest.html

# ======================================================
# CONFIGURATION  
# ======================================================
RTMAPS_EXE = r"C:\Program Files\Intempora\RTMaps 4\bin\rtmaps_runtime.exe" # can change last part with RTMaps.exe to open application, or rtmaps_runtime.exe
RTMAPS_DIAGRAM = r"C:\EcoCAR\RTMaps_Diagrams\tcpserver.rtm"

# Need to make a path that points to tcpserver.rtm to launch RTMaps runtime

MATLAB_EXE = r"C:\Program Files\MATLAB\R2025b\bin\matlab.exe"
MATLAB_SCRIPT = r"C:\EcoCAR\LCC_SIL_Testing\run_roadrunner.m"

WAIT_FOR_RTMAPS = 15
WAIT_FOR_MATLAB = 20

# what's in tcpserver.rtm ----------
# loaddiagram "D:/Sharon-Data/Downloads/LCC_SIL_Testing/RTMaps_Diagrams/LCC_Roadrunner_TestBench.rtd"
# load SocketConsole
# SocketConsole.is_listening = true
# SocketConsole.listen_port = 10028
# ======================================================
# PUTTY CONFIG
# ======================================================

PUTTY_EXE = r"C:\Program Files\PuTTY\putty.exe"
HOST = "127.0.0.1"
PORT = "10028"

# ======================================================
# FUNCTIONS
# ======================================================
def start_rtmaps():
    """Launch RTMaps with execution enabled."""
    print("[INFO] Starting RTMaps...")
    subprocess.Popen([RTMAPS_EXE, RTMAPS_DIAGRAM], stdin=subprocess.DEVNULL)
    print("[INFO] RTMaps launched.")


def start_putty():
    """Launch PuTTY to monitor the RTMaps SocketConsole."""
    print("[INFO] Launching PuTTY (raw TCP)...")
    subprocess.Popen([PUTTY_EXE, "-raw", HOST, PORT])
    print("[INFO] PuTTY started.")


def start_matlab_and_script():
    """Launch MATLAB Desktop and run RoadRunner script."""
    print("[INFO] Launching MATLAB Desktop...")

    script_path = MATLAB_SCRIPT.replace("\\", "/")

    subprocess.Popen([
        MATLAB_EXE,
        "-r",
        f"run('{script_path}');"
    ])

    print("[INFO] MATLAB launched.")


def connect_matlab_engine():
    """Try to connect to a running MATLAB Desktop."""
    print("[INFO] Connecting to MATLAB Engine...")
    try:
        eng = matlab.engine.connect_matlab()
        print("[INFO] MATLAB Engine connected.")
        return eng
    except Exception as e:
        print(f"[WARN] Could not connect to MATLAB Engine: {e}")
        return None


def close_process(name):
    for proc in psutil.process_iter(['pid', 'name']):
        try:
            if name in proc.info['name'].lower():
                print(f"→ Closing {proc.info['name']} (PID {proc.info['pid']})")
                proc.terminate()
                proc.wait(timeout=5)
        except Exception:
            pass


# ======================================================
# MAIN SEQUENCE
# ======================================================
def main():
    # --- Start RTMaps ---
    start_rtmaps()
    print(f"[INFO] Waiting {WAIT_FOR_RTMAPS} seconds for RTMaps...")
    time.sleep(WAIT_FOR_RTMAPS)

    # --- Start PuTTY socket monitor ---
    start_putty()

    # --- Start MATLAB Desktop ---
    start_matlab_and_script()
    print(f"[INFO] Waiting {WAIT_FOR_MATLAB} seconds for MATLAB to load...")
    time.sleep(WAIT_FOR_MATLAB)

    # --- Attempt MATLAB Engine Connection ---
    eng = connect_matlab_engine()
    if eng:
        print("[INFO] MATLAB Engine ready for additional commands.")

    # --- Command loop ---
    while True:
        cmd = input(">> ").strip().lower()
        if cmd == "stop":
            print("\n[INFO] Stop command received. Shutting down...")
            break
        else:
            print("Unknown command. Type 'stop' to close everything.")

    # ======================================================
    # SHUTDOWN ORDER
    # ======================================================
    print("[INFO] Closing applications...")

    close_process("roadrunner")
    close_process("matlab")
    close_process("rtmaps")
    close_process("putty")

    print("\n[INFO] All applications closed successfully.\n")


if __name__ == "__main__":
    main()
