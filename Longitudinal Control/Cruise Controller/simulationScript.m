% Define parameters for simulation to test and time of simulations 
Simulation_Time = 60; 
vehicleMass = 2574.14;
initialVelocities = double([20, 30, 40, 50, 60, 70, 80, 90, 100]);
desiredVelocities = double([50, 55, 60, 65, 70, 75, 80, 85, 90]);



% Loop over different initial/desired velocity pairs
for i = 1:numel(initialVelocities)
    initialVelocity = initialVelocities(i);
    desiredVelocity = desiredVelocities(i);
        
    % Create simulation options
    OPTIONS = simset('SrcWorkspace', 'current');
        
    % Run simulation
    out = sim('cruiseController', Simulation_Time, OPTIONS);
        
    % Plot results
    figure;
    plot(out.velocity)
    xlim([0 60])
    ylim([0 100])
    xlabel('time [s]');
    ylabel('velocity [km/h]');
    title(['Initial Velocity: ', num2str(initialVelocity), ' [km/h], Desired Velocity: ', num2str(desiredVelocity), ' [km/h]']);
   
end
