1. Open terminal on VSCode or any IDE
2. Enter : "git clone https://github.com/GokulNookula/EcoCAR-CI-CD.git" in terminal

# Configuration of your github account with your VSCode
```.m
3. Enter " git config --global user.email <email id associated with github>
4. Enter " git config --global user.name <user name associated with github>"
```

Testing if Command Line Works
```.m
5. git commit -m "testing if command line works"
6. git push 
```
 
# Branches
Main -> Contains Deliverable Software (ready for release, validation, etc.)
Develop -> An additional integration branch to combine code from all contributors
            • Should always contain working code!
Feature -> Everytime you start working on a new feature, make a feature branch to prevent conflicts with develop branch(which only has working software)
        -> When feature development is finished, make a pull request to develop branch and all tests will run to ensure working code.

// Always start from working software!

```.m
7. git checkout develop
8. git branch <name of your feature> // makes a new branch
9. git checkout <name of your feature>  //checkouts out your feature branch
``` 
# Make all your changes in respective feature branch
```.m
10. Make updates in your local repository (in feature branch)
11. git add . //stages all files for commit
    (If you only want to stage a specific file: git add <name of file>)
12. git commit -m <commit message/what has been updated>
```

![alt text](https://github.com/GokulNookula/EcoCAR-CI-CD/blob/documentation/workflow.png)
