# How to Create your Own "buildfile.md" to automate tests.

# Function: BuildFile
1. We create a main function that creates a plan using the [buildplan](https://www.mathworks.com/help/matlab/ref/buildplan.html) function.
2. We call the buildplan function with [localfunctions](https://www.mathworks.com/help/matlab/ref/localfunctions.html) as the input so that the build tool automatically adds the tasks corresponding to any local tasks.(If there are no locally defined functions, it will not cause an error if included in the code.)
Example:
```.m
function plan = buildfile
plan = buildplan(localfunctions);
plan.DefaultTasks = "archive";
plan("archive").Dependencies = ["check" "test"];
end
```
3. After we create a build plan, the 'buildfile' function sets the default tasks of the build plan to be "archive". This is so that if no specific task is specified when invoking the build plan, it will default to executing the "archive" tasks.
4. Next we have to define dependencies for the "archive" taks within the build plan where you can specify the order in which the tasks can be executed.
5. In this case, the "archive" task depends on both the "check" and "test" tasks. This means that before the "archive" task can be executed, both the "check" and "test" tasks must be completed successfully.

Further information please checkout [Click Me](https://www.mathworks.com/help/matlab/matlab_prog/create-and-run-tasks-using-build-tool.html)

# Function: checkTask

1. This function is used to check code for issues and model advisor checks.
2. It does it by opening MATLAB project (openProject(pwd)) and retrieves code issues and model advisor checks.
3. It asserts that there are no code issues or model advisor failures. If there are any issues or failures, an assertion error will be raised.

Example:
Error: The process '/home/runner/work/_actions/matlab-actions/run-build/v2/dist/bin/glnxa64/run-matlab-command' failed with exit code 1
Where you you find the Annotations: [Failed Test](https://github.com/GokulNookula/EcoCAR-CI-CD/actions/runs/8125823851)

Code
```.m
function checkTask(~)
% Identify code issues
proj = openProject(pwd);

issues = codeIssues;
assert(isempty(issues.Issues),formattedDisplayText( ...
    issues.Issues(:,["Location" "Severity" "Description"])))

% Run model advisor check
results = modelAdvisorChecks;
totalFail = 0;
for modelCheck = results
    totalFail = totalFail + modelCheck{1}.numFail;
end
assert(totalFail == 0)
close(proj);
end
```
# Function: testTask

1. This function is used to run unit tests using the [runtests](https://www.mathworks.com/help/matlab/ref/matlab.buildtool.tasks.testtask-class.html) function.
2. It sets options to include subfolders (IncludeSubfolders=true) and specifies terse output detail (OutputDetail="terse").
3. It asserts that all tests passed successfully (assertSuccess(results)).

Code:
```.m
function testTask(~)
% Run unit tests
results = runtests(IncludeSubfolders=true,OutputDetail="terse");
assertSuccess(results);
end
```

# Function: archiveTask

1. This function creates a ZIP file containing all files in the current directory.
2. It generates a filename for the ZIP file based on the current date and time.
3. It creates the ZIP file using the zip function.

Code:
```.m
function archiveTask(~)
% Create ZIP file
zipFileName = "source_" + ...
    string(datetime("now",Format="yyyyMMdd'T'HHmmss"));
zip(zipFileName,"*")
end
```
