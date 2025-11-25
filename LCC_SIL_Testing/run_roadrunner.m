function run_roadrunner(varargin)
% RUN_ROADRUNNER  MATLAB function called from Python to run a scenario.
%
% Python example:
% eng.run_roadrunner('stepSize',0.02,'scene','LCC_SCurve_Test', ...
%                    'scenario','LCC_SCurve_Test','desiredSpeed',15, nargout=0)

%% ============================================================
%  DEFAULT PARAMETERS
% =============================================================
params = struct( ...
    'stepSize', 0.01, ...
    'scene', 'LCC_Circle_Test', ...
    'scenario', 'LCC_Circle_Test', ...
    'desiredSpeed', 10 ...
);

% Override from Python
for k = 1:2:numel(varargin)
    name = varargin{k};
    val  = varargin{k+1};
    if isfield(params, name)
        params.(name) = val;
    end
end

fprintf("\n=============================================\n");
fprintf("   MATLAB received parameters:\n");
disp(params)
fprintf("=============================================\n");

%% ============================================================
%  CONFIGURE ROADRUNNER INSTALLATION
% =============================================================
RRInstallationFolder = "C:\Program Files\RoadRunner R2025b\bin\win64";

cd(fileparts(mfilename('fullpath')));
s = settings;
s.roadrunner.application.InstallationFolder.PersonalValue  = RRInstallationFolder;
s.roadrunner.application.InstallationFolder.TemporaryValue = RRInstallationFolder;

%% ============================================================
%  LOAD MATLAB WORKSPACE + VEHICLE MODEL
% =============================================================
addpath("DOF3_Vehicle_Model_LCC_v0.0.1\Model");
load(fullfile("workspace_122024.mat"));
load(fullfile(matlabroot,'toolbox','driving','core','drivingdata','rrScenarioSimTypes.mat'));

%% ============================================================
%  OPEN ROADRUNNER PROJECT
% =============================================================
project_path = "C:\EcoCAR\LCC_SIL_Testing\RoadRunner_Project";

try
    rrApp = roadrunner(project_path);
catch ME
    warning("[WARN] RoadRunner instance already open. Attaching instead...");
    rrApp = roadrunner(project_path);
end

%% ============================================================
%  LOAD REQUESTED SCENE + SCENARIO
% =============================================================
fprintf("[INFO] Loading scene: %s\n", params.scene);
openScene(rrApp, params.scene + ".rrscene");

fprintf("[INFO] Loading scenario: %s\n", params.scenario);
openScenario(rrApp, params.scenario + ".rrscenario");

%% ============================================================
%  CREATE SIMULATION INSTANCE
% =============================================================
rrSim = createSimulation(rrApp);

set(rrSim, "StepSize", params.stepSize);
sensorSim = get(rrSim, "SensorSimulation");

egoVehicleID = 1;

%% ============================================================
%  CONFIGURE SENSORS (LANES-ONLY VERSION)
% =============================================================
visionSensor = visionDetectionGenerator( ...
           SensorIndex=1, ...
           SensorLocation=[2.4 0], ...
           MaxRange=50, ...
           DetectorOutput="Lanes only", ...
           UpdateInterval=params.stepSize);

addSensors(sensorSim, {visionSensor}, egoVehicleID);

%% ============================================================
%  APPLY USER-SPECIFIED SPEED
% =============================================================
try
    set(rrSim, "ActorProfiles", struct( ...
        "ActorID", egoVehicleID, ...
        "DesiredSpeed", params.desiredSpeed ) ...
    );
    fprintf("[INFO] Set ego desired speed = %.2f m/s\n", params.desiredSpeed);
catch
    warning("[WARN] Could not set ActorProfile speed in this RR version.");
end

%% ============================================================
%  TRY TO SET CAMERA (NON-CRITICAL)
% =============================================================
try
   set(rrSim, "CameraView", "Follow");
catch
end

try
   rrCam = get(rrApp, "Camera");
   set(rrCam, "Mode", "Follow");
catch
end

%% ============================================================
%  START SIMULATION
% =============================================================
fprintf("[INFO] Starting RoadRunner simulation...\n");
set(rrSim, "SimulationCommand", "Start");

% NOTE:
% Python waits 25 seconds; MATLAB does NOT block

fprintf("[INFO] Scenario running (MATLAB returning control to Python)...\n");

%% Keep engine open for Python
matlab.engine.shareEngine;

end
