# Version Control Schematic

This guide explains how to implement version control for new features in development.

#Version x.y.z (Name of the Release)

### Versioning Scheme Explanation:
- **x:** The number of times the `develop` branch has been merged into the `master` branch.
- **y:** The number of times `multiple tiny` features have been pushed into the `develop` branch.
- **z:** The number of `pushes` made into a `specific feature branch`.

"Changes in this release" section should be updated in 'README.md' of 'master' branch after every major release.

### Version Number Explanation (Version 2.1.3):
- **2:** Indicates the number of times the `develop` branch has been merged into the `master` branch. This number increases with each major release.
- **1:** Indicates the number of times multiple tiny features have been pushed into the `develop` branch. This number increases with each minor release.
- **3:** Indicates the number of pushes made into a specific tiny feature branch (`pi_tuning` in the following example).

Example:
### Version 2.1.3 Lateral Control Bug Update!!

### Changes in this release:
- Fixed Lane detection bug. 
- Modified controller parameters.
- Added vehicle path prediction.
