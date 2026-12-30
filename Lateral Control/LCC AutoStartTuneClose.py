import subprocess
import os
import time
import psutil
import socket
import re
import matlab.engine
import itertools
import csv
from datetime import datetime

# --------------------------------------------------
# Configurations
# --------------------------------------------------
MATLAB_PATH = r"C:\Program Files\MATLAB\R2025b\bin\matlab.exe"
MATLAB_SCRIPT = r"C:\EcoCAR\LCC_SIL_Testing\run_roadrunner.m"

RTMAPS_PATH = r"C:\Program Files\Intempora\RTMaps 4\bin\rtmaps_runtime.exe"
RTMAPS_MACRO = r"C:\EcoCAR\RTMaps_Diagrams\tcpserver.rtm"

PID_FILE = r"C:\EcoCAR\Python_Scripts\best_pid_results.txt"
SWEEP_LOG = r"C:\EcoCAR\Python_Scripts\sweep_results.csv"

HOST = "127.0.0.1"
PORT = 10028

# --------------------------------------------------
# Sweep Configuration
# --------------------------------------------------
KP_MIN, KP_MAX, KP_STEP = 1.5, 1.5, 0.5        #set all mins and maxs to the same value to test just one set and see autoclose
KI_MIN, KI_MAX, KI_STEP = 0.1, 0.1, 0.05 
KD_MIN, KD_MAX, KD_STEP = 1.5, 1.5, 0.5

RUN_DURATION = 90            # seconds per run (runs 2 onwards)
FIRST_RUN_DURATION = 200    # seconds for run 1 (extra time for RoadRunner to fully load, increase if it takes longer)
RTMAPS_STOP_WAIT = 5         # seconds to wait after RTMaps shutdown before reading file
ROADRUNNER_RESTART_WAIT = 5  # seconds to wait after RoadRunner restarts

rtmaps_running = False
eng = None

# --------------------------------------------------
# Helpers
# --------------------------------------------------
def frange(start, stop, step):
    """Float-safe range generator."""
    vals = []
    val = start
    while round(val, 6) <= round(stop, 6):
        vals.append(round(val, 6))
        val += step
    return vals

def build_sweep():
    kp_vals = frange(KP_MIN, KP_MAX, KP_STEP)
    ki_vals = frange(KI_MIN, KI_MAX, KI_STEP)
    kd_vals = frange(KD_MIN, KD_MAX, KD_STEP)
    combos = list(itertools.product(kp_vals, ki_vals, kd_vals))
    print(f"[SWEEP] {len(combos)} total combinations to test")
    return combos

# --------------------------------------------------
# RTMaps
# --------------------------------------------------
def connect_to_rtmaps(host, port, timeout=10):
    sock = socket.socket(socket.AF_INET, socket.SOCK_STREAM)
    sock.settimeout(timeout)
    print(f"Connecting to RTMaps SocketConsole at {host}:{port}...")
    sock.connect((host, port))
    print("✔ Connected to RTMaps")
    return sock

def send_command(sock, command):
    print(f">> {command}")
    sock.sendall((command + "\n").encode("utf-8"))
    time.sleep(0.1)

def send_pid_values(sock, kp, ki, kd):
    """Send specific PID values from sweep grid and start RTMaps."""
    global rtmaps_running
    print(f"Sending PID values: Kp={kp}, Ki={ki}, Kd={kd}")
    send_command(sock, f"SteeringController.Kp = {kp}")
    send_command(sock, f"SteeringController.Ki = {ki}")
    send_command(sock, f"SteeringController.Kd = {kd}")
    if not rtmaps_running:
        send_command(sock, "run")
        rtmaps_running = True

def write_starting_pid(kp, ki, kd):
    """Write starting PID values to the txt file before each run."""
    try:
        with open(PID_FILE, "w") as f:
            f.write(f"best_score: 0.0\n")
            f.write(f"Kp: {kp}\n")
            f.write(f"Ki: {ki}\n")
            f.write(f"Kd: {kd}\n")
            f.write(f"steering_busyness_deg_per_min: 0.0\n")
            f.write(f"max_lateral_jerk_m_s3: 0.0\n")
            f.write(f"rms_lateral_deviation_m: 0.0\n")
            f.write(f"timestamp: {datetime.now().strftime('%a %b %d %H:%M:%S %Y')}\n")
        print(f"[LOG] PID file initialized with starting values")
    except Exception as e:
        print(f"⚠️  Could not write starting PID to file: {e}")

def wait_for_file_update(filepath, after_time, timeout=15):
    """Wait until the file's modified time is newer than after_time."""
    print(f"[LOG] Waiting for {os.path.basename(filepath)} to update...")
    deadline = time.time() + timeout
    while time.time() < deadline:
        try:
            if os.path.getmtime(filepath) > after_time:
                print("[LOG] File updated ✔")
                return True
        except Exception:
            pass
        time.sleep(0.5)
    print("[LOG] ⚠️  File did not update within timeout — logging current values anyway")
    return False

def parse_pid_file():
    try:
        with open(PID_FILE, "r") as f:
            text = f.read()

        score    = re.search(r"best_score\s*:\s*([0-9]*\.?[0-9]+)", text)
        kp       = re.search(r"Kp\s*:\s*([0-9]*\.?[0-9]+)", text)
        ki       = re.search(r"Ki\s*:\s*([0-9]*\.?[0-9]+)", text)
        kd       = re.search(r"Kd\s*:\s*([0-9]*\.?[0-9]+)", text)
        busyness = re.search(r"steering_busyness_deg_per_min\s*:\s*([0-9]*\.?[0-9]+)", text)
        jerk     = re.search(r"max_lateral_jerk_m_s3\s*:\s*([0-9]*\.?[0-9]+)", text)
        rms      = re.search(r"rms_lateral_deviation_m\s*:\s*([0-9]*\.?[0-9]+)", text)

        return {
    "final_score":  round(float(score.group(1)), 6) if score    else None,
    "final_kp":     round(float(kp.group(1)), 4)    if kp       else None,
    "final_ki":     round(float(ki.group(1)), 4)    if ki       else None,
    "final_kd":     round(float(kd.group(1)), 4)    if kd       else None,
    "busyness":     round(float(busyness.group(1)), 4) if busyness else None,
    "jerk":         round(float(jerk.group(1)), 4)  if jerk     else None,
    "rms_lat_dev":  round(float(rms.group(1)), 4)   if rms      else None,
            }
    except Exception as e:
        print(f"⚠️  Could not parse PID file: {e}")
        return {
            "final_score": None, "final_kp": None, "final_ki": None,
            "final_kd": None, "busyness": None, "jerk": None, "rms_lat_dev": None
        }

# --------------------------------------------------
# RoadRunner
# --------------------------------------------------
def connect_matlab_engine():
    global eng
    print("[INFO] Launching MATLAB and RoadRunner...")
    try:
        # 1. Start a new MATLAB session directly
        # Use "-desktop" if you want to see the MATLAB window, otherwise it runs in background
        eng = matlab.engine.start_matlab("-desktop") 
        
        # 2. Make it "shared" so other scripts can find it if needed
        eng.eval("matlab.engine.shareEngine('EcoCAR_RR')", nargout=0)
        
        # 3. Run your RoadRunner startup script
        # Ensure MATLAB_SCRIPT is the full path to your .m file
        eng.eval(f"run('{MATLAB_SCRIPT}')", nargout=0)
        
        print("[INFO] MATLAB Engine connected and RoadRunner initialized.")
        return eng
    except Exception as e:
        print(f"[ERROR] Could not start MATLAB: {e}")
        return None



def pause_roadrunner():
    global eng
    if eng is None:
        print("⚠️  No MATLAB engine connected, skipping RoadRunner pause")
        return
    try:
        print("Pausing RoadRunner simulation...")
        eng.eval("rrSim = evalin('base','rrSim'); set(rrSim, 'SimulationCommand', 'Pause');", nargout=0)
        print("✔ RoadRunner paused")
    except Exception as e:
        print(f"⚠️  Could not pause RoadRunner: {e}")

def restart_roadrunner():
    global eng
    if eng is None:
        print("⚠️  No MATLAB engine connected, skipping RoadRunner restart")
        return
    try:
        print("Restarting RoadRunner simulation...")
        eng.eval("rrSim = evalin('base','rrSim'); set(rrSim, 'SimulationCommand', 'Stop');", nargout=0)
        time.sleep(2)
        eng.eval("rrSim = evalin('base','rrSim'); set(rrSim, 'SimulationCommand', 'Start');", nargout=0)
        print("✔ RoadRunner restarted")
    except Exception as e:
        print(f"⚠️  Could not restart RoadRunner: {e}")

# --------------------------------------------------
# CSV Logging
# --------------------------------------------------
def init_csv():
    os.makedirs(os.path.dirname(SWEEP_LOG), exist_ok=True)
    with open(SWEEP_LOG, "w", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            "run", "timestamp",
            "start_kp", "start_ki", "start_kd",
            "final_kp", "final_ki", "final_kd",
            "final_score", "busyness", "jerk", "rms_lat_dev"
        ])
    print(f"[LOG] CSV ready: {SWEEP_LOG}")

def log_run(run_num, start_kp, start_ki, start_kd, results):
    with open(SWEEP_LOG, "a", newline="") as f:
        writer = csv.writer(f)
        writer.writerow([
            run_num,
            datetime.now().strftime("%Y-%m-%d %H:%M:%S"),
            start_kp, start_ki, start_kd,
            results["final_kp"],
            results["final_ki"],
            results["final_kd"],
            results["final_score"],
            results["busyness"],
            results["jerk"],
            results["rms_lat_dev"],
        ])
    print(f"[LOG] Run {run_num} logged → Score={results['final_score']}")

# --------------------------------------------------
# Process
# --------------------------------------------------
def close_process(name):
    for proc in psutil.process_iter(['pid', 'name']):
        try:
            if proc.info['name'] and name in proc.info['name'].lower():
                print(f"→ Closing {proc.info['name']} (PID {proc.info['pid']})")
                proc.terminate()
                proc.wait(timeout=5)
        except Exception:
            pass

# --------------------------------------------------
# Main
# --------------------------------------------------
print("Launching RTMaps Runtime...")
subprocess.Popen([RTMAPS_PATH, RTMAPS_MACRO], stdin=subprocess.DEVNULL)
time.sleep(10)

rtmaps_socket = connect_to_rtmaps(HOST, PORT)

print("Starting MATLAB and RoadRunner...")
subprocess.Popen([
    MATLAB_PATH,
    "-r",
    f"run('{MATLAB_SCRIPT.replace(os.sep, '/')}');"
])

print("[INFO] Waiting for MATLAB + rrSim...")
while True:
    try:
        eng = matlab.engine.connect_matlab('EcoCAR_RR')
        vars = eng.eval("who", nargout=1)
        if 'rrSim' in vars:
            print("✔ Connected and rrSim exists.")
            break
        else:
            print("Engine found but rrSim not ready yet...")
            time.sleep(2)
    except:
        time.sleep(2)

print("[INFO] MATLAB Engine ready.")

combos = build_sweep()
init_csv()

print(f"\n[SWEEP] Auto-starting in 3 seconds...")
print(f"[SWEEP] {len(combos)} combinations — Run 1: {FIRST_RUN_DURATION}s, Remaining: {RUN_DURATION}s each")
print("[SWEEP] Ctrl+C to abort\n")
time.sleep(3)

try:
    for i, (kp, ki, kd) in enumerate(combos, start=1):
        print(f"\n[SWEEP] Run {i}/{len(combos)} — Kp={kp}, Ki={ki}, Kd={kd}")

        # 1. Record file time BEFORE we overwrite it with starting values
        file_time_before = os.path.getmtime(PID_FILE)

        # 2. Seed txt with starting values in case RTMaps never updates it
        write_starting_pid(kp, ki, kd)

        # 3. Send sweep grid values and start RTMaps
        send_pid_values(rtmaps_socket, kp, ki, kd)

        # 4. Run for fixed duration
        duration = FIRST_RUN_DURATION if i == 1 else RUN_DURATION
        print(f"[SWEEP] Running for {duration}s{'  (extended — first run)' if i == 1 else ''}...")
        time.sleep(duration)

        # 5. Stop RoadRunner first
        pause_roadrunner()
        time.sleep(1)

        # 6. Then shut down RTMaps — triggers SteeringController to write final results
        send_command(rtmaps_socket, "shutdown")
        rtmaps_running = False
        print("[SWEEP] RTMaps stopped")

        # 7. Wait for best_pid_results.txt to be written by RTMaps
        wait_for_file_update(PID_FILE, file_time_before, timeout=15)

        # 8. Read and log results
        results = parse_pid_file()
        log_run(i, kp, ki, kd, results)

        # 9. Skip restart on last run
        if i < len(combos):
            restart_roadrunner()
            print(f"[SWEEP] Waiting {ROADRUNNER_RESTART_WAIT}s for RoadRunner to reset...")
            time.sleep(ROADRUNNER_RESTART_WAIT)

except KeyboardInterrupt:
    print("\n[SWEEP] ⚠️  Aborted by user")

print(f"\n[SWEEP] ✅ Complete! Results saved to {SWEEP_LOG}")

# --------------------------------------------------
# Shutdown
# --------------------------------------------------
print("\nShutting down...")

try:
    rtmaps_socket.close()
except Exception:
    pass

if eng:
    try:
        eng.eval("rrSim = evalin('base','rrSim'); set(rrSim, 'SimulationCommand', 'Stop');", nargout=0)
    except Exception:
        pass
    eng.quit()

close_process("roadrunner")
close_process("matlab")
close_process("rtmaps")

print("\n✅ All applications closed successfully")