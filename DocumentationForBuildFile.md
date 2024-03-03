# How to Create your Own "buildfile.md" to automate tests.

1. We create a main function that creates a plan using the [buildplan](https://www.mathworks.com/help/matlab/ref/buildplan.html) function.
2. We call the buildplan function with [localfunctions](https://www.mathworks.com/help/matlab/ref/localfunctions.html) as the input so that the build tool automatically adds the tasks corresponding to any local tasks.
Example:
```.m
function plan = buildfile
plan = buildplan(localfunctions);
plan.DefaultTasks = "archive";
plan("archive").Dependencies = ["check" "test"];
end
```
