import rtmaps.core as rt
import rtmaps.types
import time
from rtmaps.base_component import BaseComponent
import numpy as np
import struct
import math
import os

def _to_bool(x):
    try:
        return bool(int(x))
    except Exception:
        return bool(x)


class rtmaps_python(BaseComponent):


    def __init__(self):
        BaseComponent.__init__(self)


    def Dynamic(self):

        # Inputs
        self.add_input("desired_steering_angle", rtmaps.types.FLOAT64)
        self.add_input("current_steering_angle", rtmaps.types.STREAM8)
        
        self.add_input("cross_track_error", rtmaps.types.FLOAT64)
        self.add_input("vehicle_speed", rtmaps.types.FLOAT64)


        # Outputs
        self.add_output("steering_control_output", rtmaps.types.FLOAT64)
        self.add_output("steering_control_output_UDP", rtmaps.types.STREAM8)
        self.add_output("PID_Error", rtmaps.types.FLOAT64)
        self.add_output("Feedback", rtmaps.types.FLOAT64)


        # Manual PID gains
        self.add_property("Kp", 1.5, rtmaps.types.FLOAT64)
        self.add_property("Ki", 0.1, rtmaps.types.FLOAT64)
        self.add_property("Kd", 1.5, rtmaps.types.FLOAT64)
        self.add_property("steering_torque_limit", 3.0, rtmaps.types.FLOAT64)


        # Keep for compatibility (must be OFF for iterative)
        self.add_property("autotune", 0, rtmaps.types.INTEGER64)


        # Iterative tuning enable
        self.add_property("iter_tune", 1, rtmaps.types.INTEGER64)


        # Window scoring
        self.add_property("window_sec", 10.0, rtmaps.types.FLOAT64)
        self.add_property("warmup_sec", 5.0, rtmaps.types.FLOAT64)


        # Twiddle step sizes
        self.add_property("dKp", 0.2, rtmaps.types.FLOAT64)
        self.add_property("dKi", 0.02, rtmaps.types.FLOAT64)
        self.add_property("dKd", 0.2, rtmaps.types.FLOAT64)


        self.add_property("w_cte", 1.0, rtmaps.types.FLOAT64)
        self.add_property("w_busy", 0.5, rtmaps.types.FLOAT64)
        self.add_property("w_jerk", 0.3, rtmaps.types.FLOAT64)
        

        # Clamp ranges for PID during tuning
        self.add_property("Kp_min", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Ki_min", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kd_min", 0.0, rtmaps.types.FLOAT64)
        self.add_property("Kp_max", 5.0, rtmaps.types.FLOAT64)
        self.add_property("Ki_max", 1.0, rtmaps.types.FLOAT64)
        self.add_property("Kd_max", 5.0, rtmaps.types.FLOAT64)


        # Stop when dp gets tiny
        self.add_property("stop_thresh", 0.001, rtmaps.types.FLOAT64)


        # Log control
        self.add_property("print_every", 1, rtmaps.types.INTEGER64)

        self.add_property("steering_ratio", 17.42, rtmaps.types.FLOAT64)
        self.add_property("input_is_handwheel", 1, rtmaps.types.INTEGER64)


    def Birth(self):


        self.last_timestamp = time.time()


        # PID state
        self.I = 0.0
        self.previous_error = 0.0
        self.prev_u = 0.0


        # Load initial gains
        self.Kp = float(self.properties["Kp"].data)
        self.Ki = float(self.properties["Ki"].data)
        self.Kd = float(self.properties["Kd"].data)


        self.iter_enabled = _to_bool(self.properties["iter_tune"].data)
        self.autotune_enabled = _to_bool(self.properties["autotune"].data)


        # Scoring window accumulators
        self.win_elapsed = 0.0
        self.window_count = 0

        # Warmup based on valid sample time
        self.warmup_left = float(self.properties["warmup_sec"].data)


        # Twiddle
        self.p = [self.Kp, self.Ki, self.Kd]
        self.dp = [
            float(self.properties["dKp"].data),
            float(self.properties["dKi"].data),
            float(self.properties["dKd"].data),
        ]


        self.idx = 0
        self.phase = 0
        
        self.best_score = None
        self.best_p = self.p.copy()
        
        self.wheelbase = 3.1

        self.steer_ratio = float(self.properties["steering_ratio"].data)
        self.input_is_handwheel = _to_bool(self.properties["input_is_handwheel"].data)

        self.prev_steer_angle_deg = None
        self.busyness_sum_deg = 0.0
        self.busyness_time = 0.0

        self.cte_sq_sum = 0.0
        self.cte_sample_count = 0

        self.prev_lat_accel = None
        self.max_lat_jerk = 0.0

        self.best_metrics = {"busyness": 0.0, "max_lat_jerk": 0.0, "rms_lat_dev": 0.0}
        
        self._apply_pid_gains(reset_state=True)
        
        
        print("")
        print("=" * 130)
        print(f"{'Win#':>5} | {'Score':>10} | "
            f"{'Kp':>6} {'Ki':>6} {'Kd':>6} | "
            f"{'MaxLatJerk':>11} | {'Busyness':>12} | {'RMS_LatDev':>10} | "
            f"{'Speed':>7} | {'AngleSrc':>9} | {'Status'}")
        print(f"{'':>5} | {'':>10} | "
            f"{'(Nm/r)':>6} {'(Nm/r·s)':>6} {'(Nm·s/r)':>6} | "
            f"{'(m/s³)':>11} | {'(deg/min)':>12} | {'(m)':>10} | "
            f"{'(m/s)':>7} | {'HW/RW':>9} |")
        print("-" * 130)


        print(f"[SteeringController][IterTune] Saving best PID to: {self._get_save_path()}")


    def _get_save_path(self):
        return r"C:\EcoCAR\Python_Scripts\best_pid_results.txt"


    def _clamp(self, x, lo, hi):
        return max(lo, min(hi, x))


    def _apply_pid_gains(self, reset_state=False):

        kp = self._clamp(self.p[0],
                         float(self.properties["Kp_min"].data),
                         float(self.properties["Kp_max"].data))
        ki = self._clamp(self.p[1],
                         float(self.properties["Ki_min"].data),
                         float(self.properties["Ki_max"].data))
        kd = self._clamp(self.p[2],
                         float(self.properties["Kd_min"].data),
                         float(self.properties["Kd_max"].data))

        self.p = [kp, ki, kd]
        self.Kp, self.Ki, self.Kd = kp, ki, kd

        try:
            self.properties["Kp"].data = self.Kp
            self.properties["Ki"].data = self.Ki
            self.properties["Kd"].data = self.Kd
        except Exception:
            pass

        if reset_state:
            self.I = 0.0
            self.previous_error = 0.0
            self.prev_u = 0.0
            self._reset_lc_metrics()  
            
    def _reset_lc_metrics(self):
        self.prev_steer_angle_deg = None
        self.busyness_sum_deg = 0.0
        self.busyness_time = 0.0
        self.cte_sq_sum = 0.0
        self.cte_sample_count = 0
        self.prev_lat_accel = None
        self.max_lat_jerk = 0.0

    def _update_lc_metrics(self, current_angle_deg, cte, speed, dt):
        if self.input_is_handwheel:
            handwheel_deg = current_angle_deg  # already degrees
            road_wheel_rad = math.radians(current_angle_deg) / self.steer_ratio
        else:
            handwheel_deg = current_angle_deg * self.steer_ratio  # already degrees
            road_wheel_rad = math.radians(current_angle_deg)

        if self.prev_steer_angle_deg is not None:
            delta_steer = abs(handwheel_deg - self.prev_steer_angle_deg)
            self.busyness_sum_deg += delta_steer
        self.prev_steer_angle_deg = handwheel_deg
        self.busyness_time += dt

        if math.isfinite(cte):
            self.cte_sq_sum += cte * cte
            self.cte_sample_count += 1

        if math.isfinite(road_wheel_rad) and math.isfinite(speed) and dt > 1e-9:
            lat_accel = (speed * speed * math.tan(road_wheel_rad)) / self.wheelbase
            if self.prev_lat_accel is not None:
                lat_jerk = (lat_accel - self.prev_lat_accel) / dt
                abs_jerk = abs(lat_jerk)
                if abs_jerk > self.max_lat_jerk:
                    self.max_lat_jerk = abs_jerk

            self.prev_lat_accel = lat_accel

    def _compute_lc_metrics(self):
        """Finalize LC metrics for the current window. Returns dict."""
        # Steering Busyness (deg/min)
        if self.busyness_time > 0.01:
            busyness = self.busyness_sum_deg / (self.busyness_time / 60.0)
        else:
            busyness = 0.0

        # RMS Lateral Deviation (meters)
        if self.cte_sample_count > 0:
            rms_lat_dev = math.sqrt(self.cte_sq_sum / self.cte_sample_count)
        else:
            rms_lat_dev = 0.0

        # Max Lateral Jerk (m/s^3) - already tracked as running max
        max_lat_jerk = self.max_lat_jerk

        return {
            "busyness": busyness,
            "max_lat_jerk": max_lat_jerk,
            "rms_lat_dev": rms_lat_dev,
        }
        
    def _vts_pass_fail(self, metrics):
        """Check metrics against VTS requirements. Returns status string."""
        flags = []
        # Steering Busyness < 22 deg/min
        if metrics["busyness"] > 22.0:
            flags.append(f"Busy>{22}")
        # Max Lateral Jerk < |9| m/s^3  (requirement)
        if metrics["max_lat_jerk"] > 9.0:
            flags.append(f"Jerk>{9}")
        # RMS Lat Dev < 0.45 m (using the more lenient "other" target)
        if metrics["rms_lat_dev"] > 0.45:
            flags.append(f"Dev>{0.45}")

        if not flags:
            return "VTS_PASS"
        return "FAIL:" + ",".join(flags)
    
    def _write_best_to_file(self):
        path = self._get_save_path()

        try:
            with open(path, "w") as f:
                f.write(f"best_score: {self.best_score}\n")
                f.write(f"Kp: {self.best_p[0]}\n")
                f.write(f"Ki: {self.best_p[1]}\n")
                f.write(f"Kd: {self.best_p[2]}\n")
                f.write(f"steering_busyness_deg_per_min: {self.best_metrics['busyness']:.4f}\n")
                f.write(f"max_lateral_jerk_m_s3: {self.best_metrics['max_lat_jerk']:.4f}\n")
                f.write(f"rms_lateral_deviation_m: {self.best_metrics['rms_lat_dev']:.4f}\n")
                f.write(f"timestamp: {time.ctime()}\n")

            print(f"[IterTune] Wrote: {path}")

        except Exception as e:
            print(f"[IterTune] Failed to write file: {e}")


    def Core(self):
        try:
            now = time.time()
            dt = now - self.last_timestamp
            if dt <= 0.0:
                dt = 1e-6
            self.last_timestamp = now

            cur_io = self.inputs["current_steering_angle"].ioelt
            des_io = self.inputs["desired_steering_angle"].ioelt
            if cur_io is None or des_io is None:
                return

            raw = cur_io.data
            if raw is None or len(raw) < 8:
                return

            current_angle = struct.unpack("d", raw[:8])[0]
            desired_angle = float(des_io.data)
            if not (math.isfinite(current_angle) and math.isfinite(desired_angle)):
                return

            error = desired_angle - current_angle

            # Read optional LC metric inputs (graceful fallback if not connected)
            cte = 0.0
            speed = 0.0
            try:
                cte_io = self.inputs["cross_track_error"].ioelt
                if cte_io is not None:
                    cte = float(cte_io.data)
            except Exception:
                pass
            try:
                spd_io = self.inputs["vehicle_speed"].ioelt
                if spd_io is not None:
                    speed = float(spd_io.data)
            except Exception:
                pass

            # Refresh toggles live
            self.iter_enabled = _to_bool(self.properties["iter_tune"].data)
            self.autotune_enabled = _to_bool(self.properties["autotune"].data)

            torque_limit = float(self.properties["steering_torque_limit"].data)

            # PID
            P = self.Kp * error
            self.I += self.Ki * error * dt
            self.I = float(np.clip(self.I, -torque_limit, torque_limit))
            D = self.Kd * (error - self.previous_error) / dt

            u = P + self.I + D
            u = float(np.clip(u, -torque_limit, torque_limit))
            self.previous_error = error

            # Outputs
            self.write("steering_control_output", u)
            self.write("steering_control_output_UDP", struct.pack("d", u))
            self.write("PID_Error", float(error))
            self.write("Feedback", float(current_angle))

            # Update LC metrics every sample
            self._update_lc_metrics(current_angle, cte, speed, dt)  # current_angle now assumed degrees

            # Iterative tuning only when autotune is OFF
            if self.iter_enabled and (not self.autotune_enabled):
                self._iter_tune_step(error, u, dt)
            else:
                self._baseline_score_step(dt)

        except Exception as e:
            print(f"[SteeringController] Error in Core: {e}")
            
    def _baseline_score_step(self, dt):
        if self.warmup_left > 0.0:
            self.warmup_left -= dt
            self.win_elapsed = 0.0
            self._reset_lc_metrics()
            return

        self.win_elapsed += dt
        window_sec = float(self.properties["window_sec"].data)
        if self.win_elapsed < window_sec:
            return

        self.win_elapsed = 0.0
        self.window_count += 1

        metrics = self._compute_lc_metrics()
        self._reset_lc_metrics()

        w_cte  = float(self.properties["w_cte"].data)
        w_busy = float(self.properties["w_busy"].data)
        w_jerk = float(self.properties["w_jerk"].data)

        cte_term  = (metrics["rms_lat_dev"] / 0.45) ** 2
        busy_term = (metrics["busyness"] / 22.0) ** 2
        jerk_term = (metrics["max_lat_jerk"] / 9.0) ** 2
        score = w_cte * cte_term + w_busy * busy_term + w_jerk * jerk_term

        if self.best_score is None or score < self.best_score:
            self.best_score = score
            self.best_p = [self.Kp, self.Ki, self.Kd]
            self.best_metrics = metrics.copy()
            self._write_best_to_file()

        vts_status = self._vts_pass_fail(metrics)
        self._print_row(score, metrics, "BASELINE " + vts_status)


    def _iter_tune_step(self, error, u, dt):
        if self.warmup_left > 0.0:
            self.warmup_left -= dt
            self.win_elapsed = 0.0
            self._reset_lc_metrics() 
            return

        self.win_elapsed += dt
        window_sec = float(self.properties["window_sec"].data)
        if self.win_elapsed < window_sec:
            return

        self.win_elapsed = 0.0
        self.window_count += 1

        metrics = self._compute_lc_metrics()
        vts_status = self._vts_pass_fail(metrics)

        w_cte  = float(self.properties["w_cte"].data)
        w_busy = float(self.properties["w_busy"].data)
        w_jerk = float(self.properties["w_jerk"].data)

        # RMS Lateral Deviation normalized by 0.45 m limit
        cte_term = (metrics["rms_lat_dev"] / 0.45) ** 2

        # Steering Busyness normalized by 22 deg/min limit
        busy_term = (metrics["busyness"] / 22.0) ** 2

        # Max Lateral Jerk normalized by 9 m/s^3 requirement
        jerk_term = (metrics["max_lat_jerk"] / 9.0) ** 2

        score = w_cte * cte_term + w_busy * busy_term + w_jerk * jerk_term

        if self.best_score is None:
            self.best_score = score
            self.best_p = self.p.copy()
            self.best_metrics = metrics.copy()
            self._write_best_to_file() 
            self._print_row(score, metrics, "INIT_BASELINE")
            self.phase = 0
            self.idx = 0
            self.p[self.idx] += self.dp[self.idx]
            self._apply_pid_gains(reset_state=True)
            return


        improved = score < self.best_score

        pe = int(self.properties["print_every"].data)
        should_print = (pe <= 1 or (self.window_count % pe == 0))

        vts_status = self._vts_pass_fail(metrics)

        if improved:
            self.best_score = score
            self.best_p = self.p.copy()
            self.best_metrics = metrics.copy()
            self._write_best_to_file()

            if should_print:
                self._print_row(score, metrics, "NEW_BEST " + vts_status)
                
            self.dp[self.idx] *= 1.1
            self.idx = (self.idx + 1) % 3
            self.phase = 0
            self.p[self.idx] += self.dp[self.idx]
            self._apply_pid_gains(reset_state=True)
        else:
            if should_print:                                          
                self._print_row(score, metrics, "no_improv " + vts_status) 
                
            if self.phase == 0:
                self.p[self.idx] -= 2.0 * self.dp[self.idx]
                self.phase = 1
                self._apply_pid_gains(reset_state=True)
            else:
                self.p[self.idx] += self.dp[self.idx]
                self.dp[self.idx] *= 0.5
                
                self.idx = (self.idx + 1) % 3
                self.phase = 0
                self.p[self.idx] += self.dp[self.idx]
                self._apply_pid_gains(reset_state=True)


        stop_thresh = float(self.properties["stop_thresh"].data)
        if sum(self.dp) < stop_thresh:
            print("")
            print("=" * 110)
            print(f"[IterTune] CONVERGED  |  Best Score={self.best_score:.6f}  |  "
                  f"Kp={self.best_p[0]:.4f}, Ki={self.best_p[1]:.4f}, Kd={self.best_p[2]:.4f}")
            print(f"           Busyness={self.best_metrics['busyness']:.2f} deg/min  |  "
                  f"MaxLatJerk={self.best_metrics['max_lat_jerk']:.4f} m/s3  |  "
                  f"RMS_LatDev={self.best_metrics['rms_lat_dev']:.4f} m")
            print(f"           VTS Limits -> Busyness<22 deg/min | MaxLatJerk<9 m/s3 (GM<3) | "
                  f"RMS_LatDev<0.45 m (straight<0.35)")
            print("=" * 110)
            self._write_best_to_file()
            try:
                self.properties["iter_tune"].data = 0
            except Exception:
                pass
    def _print_row(self, score, metrics, status):
        """Print one formatted row of tuning results with LC metrics."""
        print(f"{self.window_count:>5} | {score:>10.4f} | "
              f"{self.p[0]:>6.3f}, {self.p[1]:>6.4f}, {self.p[2]:>6.3f} | "
              f"{metrics['max_lat_jerk']:>11.4f} | "
              f"{metrics['busyness']:>12.2f} | "
              f"{metrics['rms_lat_dev']:>10.4f} | "
              f"{status}")
    
    def Death(self):
        # Print final summary even if tuning didn't converge
        if self.best_score is not None:
            print("")
            print("=" * 110)
            print(f"[SteeringController] FINAL BEST  |  Score={self.best_score:.6f}  |  "
                  f"Kp={self.best_p[0]:.4f}, Ki={self.best_p[1]:.4f}, Kd={self.best_p[2]:.4f}")
            print(f"  Busyness={self.best_metrics['busyness']:.2f} deg/min  |  "
                  f"MaxLatJerk={self.best_metrics['max_lat_jerk']:.4f} m/s3  |  "
                  f"RMS_LatDev={self.best_metrics['rms_lat_dev']:.4f} m")
            print("=" * 110)
        print("Steering PID controller terminated")