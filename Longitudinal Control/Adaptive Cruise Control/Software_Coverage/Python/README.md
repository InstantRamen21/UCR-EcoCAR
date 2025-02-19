# Test Coverage Setup and Execution

## Installation

1. Install pytest and pytest-cov:
   ```
   pip install pytest pytest-cov
   ```

## Environment Setup

### Windows

1. Open the Command Prompt or PowerShell as an administrator.
2. Set the PYTHONPATH environment variable:
   ```
   setx PYTHONPATH "%PYTHONPATH%;C:\Program Files\Intempora\RTMaps 4\packages\rtmaps_python_bridge"
   ```
3. Make it available in the current session:
   ```
   set PYTHONPATH=%PYTHONPATH%;C:\Program Files\Intempora\RTMaps 4\packages\rtmaps_python_bridge
   ```

### Linux

1. Open a terminal.
2. Edit your shell configuration file (e.g., ~/.bashrc, ~/.zshrc, or ~/.profile):
   ```
   nano ~/.bashrc
   ```
3. Add the following line at the end of the file:
   ```
   export PYTHONPATH=$PYTHONPATH:/path/to/RTMaps/4/packages/rtmaps_python_bridge
   ```
   Replace "/path/to/" with the actual path where RTMaps is installed on your Linux system.
4. Save the file and exit the editor.
5. Apply the changes to your current session:
   ```
   source ~/.bashrc
   ```

## Writing Tests

Write your tests using pytest syntax in files prefixed with `test_` followed by your original script name.

Example: `test_setDistanceController.py`

## Running Tests

1. Navigate to the root directory (the parent directory of both Python_Scripts and Software_Coverage):
   
   At this point, you should be at the root folder of both "Software_Coverage" and "Python_Scripts"

2. Run test cases in the Python folder with coverage and generate a detailed HTML report:
   ```
   pytest --cov=Python_Scripts.your_origin_script --cov-report=html:Software_Coverage/Python/htmlcov --cov-branch --cov-report=term-missing Software_Coverage/Python/test_your_origin_script.py
   ```
   Example:
   ```
   pytest --cov=Python_Scripts.setDistanceController --cov-report=html:Software_Coverage/Python/htmlcov --cov-branch --cov-report=term-missing Software_Coverage/Python/test_setDistanceController.py

   ```
```
