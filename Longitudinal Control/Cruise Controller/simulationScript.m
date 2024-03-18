% Define parameters for simulation
Simulation_Time = 100; 
initialVelocities = [20, 30, 40, 50, 60, 70, 80, 90, 100];
desiredVelocities = [50, 55, 60, 65, 70, 75, 80, 85, 90];



% Loop over different initial velocities
for i = 1:numel(initialVelocities)
    initialVelocity = initialVelocities(i);
    
    % Loop over different desired velocities
    for j = 1:numel(desiredVelocities)
        desiredVelocity = desiredVelocities(j);
        
         % Create simulation options
        OPTIONS = simset('SrcWorkspace', 'current');
        
        % Run simulation
        out = sim('cruiseController', Simulation_Time, OPTIONS);
        
        % Plot results
        figure;
        plot(out.time, out.velocity); % Assuming 'velocity' is the output signal
        xlabel('time');
        ylabel('velocity');
        title(['Initial Velocity: ', num2str(initialVelocity), ', Desired Velocity: ', num2str(desiredVelocity)]);
    end
end
