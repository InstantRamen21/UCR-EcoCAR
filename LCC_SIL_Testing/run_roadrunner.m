%% CAV Computer RoadRunner Location
%RRInstallationFolder = "D:\ProgramFiles\RoadRunner R2023b\bin\win64";
%%
%% Standard Install Location
RRInstallationFolder = "C:\Program Files\RoadRunner R2025b\bin\win64";
%%
cd(fileparts(mfilename('fullpath')));
s = settings;
s.roadrunner.application.InstallationFolder.PersonalValue = RRInstallationFolder;
s.roadrunner.application.InstallationFolder.TemporaryValue = RRInstallationFolder;
% Get Matlab / PCM resources
addpath("DOF3_Vehicle_Model_LCC_v0.0.1\Model")
load(fullfile("workspace_122024.mat"));
load(fullfile(matlabroot,'toolbox','driving', 'core', 'drivingdata','rrScenarioSimTypes.mat'));
% Open LCC Testing RoadRunner Project
%project_path = pwd;
%project_path = project_path + "\RoadRunner_Project";
project_path = "C:\EcoCAR\LCC_SIL_Testing\RoadRunner_Project";
rrApp = roadrunner(project_path);
% Turn on One of the Following Tests at a time
%% LCC Circle Test
openScene(rrApp, 'LCC_Circle_Test.rrscene');
openScenario(rrApp, 'LCC_Circle_Test.rrscenario');

%openScene(rrApp, 'OvalTestTrack(2).rrscene');
%openScenario(rrApp, 'OvalTestTrack(2).rrscenario');
%%
%% LCC Straight Test
%openScene(rrApp, 'LLC_Straight_Test.rrscene');
%openScenario(rrApp, 'LCC_Straight_Test.rrscenario');
%%
%% LCC S Curve Test
%openScene(rrApp, 'LCC_SCurve_Test.rrscene');
%openScenario(rrApp, 'LCC_SCurve_Test.rrscenario');
%%
% Create Simulation
rrSim = createSimulation(rrApp);
stepSize = 0.01;
set(rrSim,"StepSize",stepSize);
sensorSim = get(rrSim,"SensorSimulation");
egoVehicleID = 1;
%% Turn off for Matlab BEV Visualization
visionSensor = visionDetectionGenerator(SensorIndex=1, ...
           SensorLocation=[2.4 0], MaxRange=50, ...
           DetectorOutput="Lanes only", ...
           UpdateInterval=stepSize);
addSensors(sensorSim,{visionSensor},egoVehicleID);
%% Turn on for Matlab BEV Visualization
%visionSensor = visionDetectionGenerator(SensorIndex=1, ...
%            SensorLocation=[2.4 0], MaxRange=50, ...
%            DetectorOutput="Lanes and objects", ...
%            UpdateInterval=stepSize);
%radarSensor = drivingRadarDataGenerator(SensorIndex=2,...
%    MountingLocation=[1.8 0 0.2], FieldOfView=[80 5],...
%    AzimuthResolution=1,UpdateRate=1/stepSize);
%lidarSensor = lidarPointCloudGenerator(SensorIndex=3,UpdateInterval=stepSize);
%addSensors(sensorSim,{visionSensor, radarSensor, lidarSensor},egoVehicleID);
%observer = addObserver(rrSim,"VisualizeSensorData","helperSensorObserver");
% set(rrSim, 'SimulationCommand','Start');
% while strcmp(get(rrSim,"SimulationStatus"),"Running")
%    lbdrys = laneBoundaries(sensorSim, 1);
%    disp(lbdrys.Coordinates);
%    pause(1);
% end
%% Attempt to set Camera View (if supported)
try
   set(rrSim, "CameraView", "Follow");
   disp("[INFO] Camera view set to Follow mode.");
catch
   warning("CameraView property not available in this version — using default camera.");
end
% --- Set camera to follow ego vehicle (if supported in RoadRunner) ---
try
   rrCam = get(rrApp, "Camera");
   set(rrCam, "Mode", "Follow");
   disp("[INFO] RoadRunner camera set to Follow mode.");
catch
   warning("Camera follow not available in this RoadRunner version — skipping.");
end
try
   rrCam = get(rrApp, "Camera");
   set(rrCam, "ActiveView", "FollowEgoView");
   disp("[INFO] Activated saved FollowEgoView camera.");
catch
   warning("FollowEgoView not found — using default camera.");
end
%% ✅ CONNECT MATLAB AS SIMULATION CLIENT (fix for warning)
disp("[INFO] MATLAB is directly controlling RoadRunner simulation (R2025b API).");
%% Start Simulation Tool Automatically
set(rrSim, 'SimulationCommand', 'Start');
disp("[INFO] Simulation started automatically.");

disp("RoadRunner loaded. Sharing MATLAB Engine session...");
matlab.engine.shareEngine;
