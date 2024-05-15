#ifndef VEHICLE_TRACKING_COMPONENT_H
#define VEHICLE_TRACKING_COMPONENT_H

#include <iostream>
#include <vector>
#include <cmath>
#include <limits>
#include "maps.hpp"

using namespace std;
using namespace MAPS;

class VehicleTrackingComponent : public MAPSComponent {
public:
    VehicleTrackingComponent(const string& componentName, MAPSComponentDefinition& def);
    virtual ~VehicleTrackingComponent();

protected:
    virtual void Start() override;
    virtual void Stop() override;
    virtual void Step() override;

private:
    struct TrackedVehicle {
        int id;
        double x;
        double y;
        double vx;
        double vy;
    };

    vector<TrackedVehicle> trackedVehicles_;
    int nextVehicleID_;

    vector<tuple<double, double, double, double>> ReadInputDetections();
    void RegisterInputs();
    int AssignVehicleID();
    int FindNearestVehicle(double x, double y);
};

#endif // VEHICLE_TRACKING_COMPONENT_H
