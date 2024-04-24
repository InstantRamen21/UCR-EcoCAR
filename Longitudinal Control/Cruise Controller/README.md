# Cruise Controller 

The cruise controller allows the driver to select a speed for the vehicle to maintain without throttle or braking input from the driver.

## Table of Contents

- [Introduction](#introduction)
- [Tuning](#tuning)
- [Control Logic](#Control Logic)
- [Usage](#usage)
- [Contributing](#contributing)
- [License](#license)

## Introduction

The cruise controller is a PID-based controller, which was tuned/designed via model-based design in Simulink/Matlab and implemented in RTMaps. 

## Tuning

This Simulink model follows a plant/controller architecture to simulate PID cruise control on the Cadillac Lyriq


The vehicle model uses a simple bicycle model of the vehicle dynamics. 
- The mass is not the same as electrified (need measurements from SDI) 
- The drag coefficient is approximated from average drag values (not released yet)

### Simulink Controller Model
The Simulink model of the controller contains model parameters for the initial speed of the vehicle and the set speed of the controller. These parameters are set inside a Matlab script, which is why the blocks that use the parameters are showing red in the diagram. When the simulation script is run these parameters hold values and the model runs as intended.

![Screenshot (157)](https://github.com/MikeStas21/EcoCAR-CAV/assets/88609025/9412bc99-c282-43cc-b5cc-eac68844d14b)

### Simulation Script 
The simulation script contains various initial and set speeds, which are used as the model parameters for testing controller behavior. 

![Screenshot (156)](https://github.com/MikeStas21/EcoCAR-CAV/assets/88609025/24d559dc-a581-4f6f-a254-7ef45705fb84)

### Simulation Results/Plots
The simulation results show appropriate behavior of our vehicle given the initial and set speeds.
![Screenshot (158)](https://github.com/MikeStas21/EcoCAR-CAV/assets/88609025/ccee8d1a-ec0e-4905-a074-b673162c5cfa)



## RTMaps

### Control Logic Design 
Although we had a working cruise controller, we also needed to design the logic around activation and user override. 

#### Controller States
- Standby: If the longitudinal switch is ON, V2V switch is on, and the driver pressed ACC Enable button, the system will enter the standby state ready to be activated.
- Activated: If the system is in Standby state, the vehicle speed is over 20 mph, and the driver pressed SET-, the cruise control system will activate.
- Inactive: If any of the requirements to enter standby are not met, the system will be in the inactive state.

#### Driver Input 
- SET-: If cruise control speed has not been set and the system is on standby, SET- sets the cruise control speed to the current vehicle speed.
- RES+: while cruise control is active, RES+ will increase the set cruise control speed by increments of 1 mph or 5 mph based on user input. If the cancel button is used to disable cruise control, the RES+ button can be used to reactivate cruise control to the previous set speed.
- ACC Enable: To set the cruise control system on standby once all the requirements are met.
- Cancel ACC: To disable the cruise control system.


#### Override Logic 
- Brake: if the brake pedal input is above 5%, all CAV features will be exited and will not resume until the driver re-engages the features manually.
- Accelerator: if the accelerator pedal demands a higher torque than the cruise control system, the accelerator pedal torque will be sent to the propulsion control. When the accelerator pedal is released, cruise control will resume with the previously set speed.



![cruiseControllerRTMapsDesign drawio](https://github.com/MikeStas21/EcoCAR-CAV/assets/88609025/a6e0dca5-93c8-49fa-9926-a086d70090a9)


### Example:

1. Step 1: Install dependency 1 using `npm install dependency1`.
2. Step 2: Clone the repository using `git clone https://github.com/username/project.git`.
3. Step 3: Navigate to the project directory using `cd project`.
4. Step 4: Install project dependencies using `npm install`.
5. Step 5: ...

## Usage

Explain how to use the project. Provide examples or code snippets to demonstrate its usage.


