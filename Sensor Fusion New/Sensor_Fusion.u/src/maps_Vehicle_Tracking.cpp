////////////////////////////////////////////////////////////////////////////////
//     This file is part of RTMaps                                            //
//     Copyright (c) Intempora S.A. All rights reserved.                      //
////////////////////////////////////////////////////////////////////////////////

////////////////////////////////
// RTMaps SDK Template Component
////////////////////////////////

// This template component reads integers from two inputs and outputs them as a vector.
// It uses the Input Reader library to handle component inputs in a safe and straightforward manner.

// The component generates a new vector each time a new piece of data arrives on the first input.
// This is called the "Triggered" strategy. More strategies can be used easily thanks 
// to the Input Reader library. You can find information on this in the Input Reader documentation.
// It is located at the following location relative to your RTMaps installation folder: packages/rtmaps_input_reader/doc/. 
// More component samples are available at packages/rtmaps_input_reader/samples.

#include "maps_Vehicle_Tracking.h"
#include <iostream>
#include <vector>


//We declare one input with FiFoReader type, then one input with SamplingReader type.
MAPS_BEGIN_INPUTS_DEFINITION(MAPSVehicle_Tracking)
MAPS_INPUT("Input_pos_x_trigger", MAPS::FilterInteger32, MAPS::FifoReader)
MAPS_INPUT("Input_pos_y", MAPS::FilterInteger32, MAPS::FifoReader)
MAPS_INPUT("Input_vel_vx", MAPS::FilterInteger32, MAPS::FifoReader)
MAPS_INPUT("Input_vel_vy", MAPS::FilterInteger32, MAPS::FifoReader)
MAPS_END_INPUTS_DEFINITION

// We declare 1 output for vectors of size 2.
MAPS_BEGIN_OUTPUTS_DEFINITION(MAPSVehicle_Tracking)
MAPS_OUTPUT("Fused_Detection", MAPS::Integer32, nullptr, nullptr, 2)
MAPS_END_OUTPUTS_DEFINITION

#define IDX_O_OUTPUT 0

MAPS_BEGIN_PROPERTIES_DEFINITION(MAPSVehicle_Tracking)
MAPS_END_PROPERTIES_DEFINITION

MAPS_BEGIN_ACTIONS_DEFINITION(MAPSVehicle_Tracking)
MAPS_END_ACTIONS_DEFINITION

//Multiple inputs components have to be threaded. Don't allow sequential behavior.
MAPS_COMPONENT_DEFINITION(MAPSVehicle_Tracking,"Vehicle_Tracking","1.0.0",128,
              MAPS::Threaded,MAPS::Threaded,
              -1, // Nb of inputs
              -1, // Nb of outputs
              -1, // Nb of properties
              -1) // Nb of actions

    // Initialize Variables
    struct TrackedVehicle {
        int id;
        double x; // pos lat
        double y; // pos lon
        double vx; // vel lat
        double vy; // vel lon
        double heading;
        double length;
        double width;

    };
    std::vector<TrackedVehicle> trackedVehicles_;

void MAPSVehicle_Tracking::Birth()
{
    // Create a new input reader using the "Triggered" policy.
    // The "Triggered" policy waits for new data samples to be available
    // on its "trigger" input (which is the "input1_trigger" input in this sample)
    // then, it reads the data samples of the other inputs
    // ("input2_resampling" in this sample) and calls the user-provided callback
    m_inputReader = MAPS::MakeInputReader::Triggered(
        this,

        // The input reader will first wait for data on this input
        Input("Input_pos_x_trigger"),

        // TriggerKind::DataInput means that we want to access the "value" of the data of the trigger input in the callback.
        // In this case, the trigger input MUST be added to the list of data inputs (see input list argument)
        MAPS::InputReaderOption::Triggered::TriggerKind::DataInput,
        // SamplingBehavior::WaitForAllInputs means that the data callback will be called
        // only if all inputs have received at least one sample since the beginning of the run
        MAPS::InputReaderOption::Triggered::SamplingBehavior::WaitForAllInputs,

        // The list of inputs to read.
        // You can pass in any contiguous sequence of "MAPSInput*" elements
        // that can be converted to a `MAPS::ArrayView<MAPSInput*>`
        // Examples of such sequences are: `std::vector<MAPSInput*>`, `std::array<MAPSInput*, N>`, `MAPSInput* someArray[N]`
        // Here, we pass in a temporary `std::array<MAPSInput*, 2>`
        MAPS::MakeArray(&Input("Input_pos_x_trigger"), &Input("Input_pos_y"), &Input("Input_vel_vx"), &Input("Input_vel_vy")),  // The data samples received on these inputs will be passed to the callback

        // This callback will be called when data was read from the trigger AND the data inputs.
        // Here, we demonstrate the use of a member function pointer as a data callback
        &MAPSVehicle_Tracking::ProcessData
    );
}

void MAPSVehicle_Tracking::Core()
{
    m_inputReader->Read();
}

void MAPSVehicle_Tracking::Death()
{
    m_inputReader.reset();
}

void MAPSVehicle_Tracking::ProcessData(MAPSTimestamp ts, MAPS::InputElt<int32_t> detections, MAPS::InputElt<int32_t> inElt2)
{

    //TODO: Fix initialization based on inputs

    int nextVehicleID_;




    for (const auto& detection : detections) {
        double x = detection;
        double y = detection;
        double vx = detection;
        double vy = detection;


        int nearestVehicleID = FindNearestVehicle(x, y);
        if (nearestVehicleID != -1) {
            // Update existing tracked vehicle
            trackedVehicles_[nearestVehicleID].x = x;
            trackedVehicles_[nearestVehicleID].y = x;
            trackedVehicles_[nearestVehicleID].vx = x;
            trackedVehicles_[nearestVehicleID].vy = x;
            trackedVehicles_[nearestVehicleID].heading = x;
            trackedVehicles_[nearestVehicleID].length = x;
            trackedVehicles_[nearestVehicleID].width = x;
        }
        else {
            // Assign ID to new vehicle
            int newVehicleID = AssignVehicleID();
            trackedVehicles_.push_back({ newVehicleID, x, y, vx, vy, heading, length, width });
        }
    }

        // Further processing (e.g., fusion, output generation) here




    // 
    // First make an OutputGuard object in which we can write the result to be output
    MAPS::OutputGuard<int32_t> outGuard{this, Output(IDX_O_OUTPUT)};

    // Generate the output vector
    for (int i = 0; i < 9; i++) {
        outGuard.Data(i) = trackedVehicles_[i];
    };

    // IMPORTANT: Specify the number of valid elements in the output vector
    outGuard.VectorSize() = 9;

    // IMPORTANT: Transfer the timestamp
    outGuard.Timestamp() = ts;
}


int FindNearestVehicle(double x, double y) {
    // Dummy implementation for finding the nearest vehicle
    // You can replace this with a more sophisticated algorithm
    // double minDistance = numeric_limits<double>::max();
    double minDistance = 10;
    int nearestVehicleID = -1;
    for (size_t i = 0; i < trackedVehicles_.size(); i++) {
        double distance = sqrt(pow(x - trackedVehicles_[i].x, 2) + pow(y - trackedVehicles_[i].y, 2));
        if (distance < minDistance) {
            minDistance = distance;
            nearestVehicleID = i;
        }
    }
    return nearestVehicleID;
}

int AssignVehicleID()
{
    for (int i = 0; i < trackedVehicles_.size(); i++) {
        if (trackedVehicles_[i].status = 1) {

        }
        return i;
    }
    int idx = i + 1;
    return idx;
}
