# Version Control Schematic

This guide explains how to implement version control for new features in development.

#Version x.y.z (Name of the Release)

### Versioning Scheme Explanation:
- **x:** The number of times the `develop` branch has been merged into the `main` branch.
- **y:** The number of times `multiple tiny` features have been pushed into the `develop` branch.
- **z:** The number of `pushes` made into a `specific feature branch`.

### Version Number Explanation:
- **2:** Indicates the number of times the `develop` branch has been merged into the `main` branch. This number increases with each major release.
- **1:** Indicates the number of times multiple tiny features have been pushed into the `develop` branch. This number increases with each minor release.
- **3:** Indicates the number of pushes made into a specific tiny feature branch (`pi_tuning` in the following example).

Example:
- ## Version 2.1.3 Lateral Control Bug Update!!
### Changes in this Release:
- Fixed Lane detection bug. 
- Modified controller parameters.
- Added vehicle path prediction.
