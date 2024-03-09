1. Open terminal on VSCode or any IDE
2. Enter : "git clone https://github.com/GokulNookula/EcoCAR-CI-CD.git"

# Configuration of your github account with your VSCode
------
```.m
3. Enter " git config --global user.email <email id associated with github>
4. Enter " git config --global user.name <user name associated with github>"
```

Testing if Command Line Works
```.m
5. git commit -m "testing if command line works"
6. git push 
```
```.m
7. git checkout develop
 --
```
 
# Branches
Main -> Contains Deliverable Software (ready for release, validation, etc.)
Develop -> An additional integration branch to combine code from all contributors
            • Should always contain working code!
Feature -> Everytime you start working on a new feature, make a feature branch to prevent conflicts with develop branch(which only has working software)
        -> When feature development is finished, make a pull request to develop branch and all tests will run to ensure working code.

* Always start from working software!

![alt text](https://github.com/GokulNookula/EcoCAR-CI-CD/blob/documentation/workflow.png)
