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

#include "maps_UnpackCustomType.h"
#include "CustomType.h"
#include <iostream>

// We declare one input with FiFoReader type, then one input with SamplingReader type.
MAPS_BEGIN_INPUTS_DEFINITION(MAPSUnpackCustomType)
MAPS_INPUT("input", MAPSFilterUserDefinedType, MAPS::FifoReader)
MAPS_END_INPUTS_DEFINITION

MAPS_BEGIN_OUTPUTS_DEFINITION(MAPSUnpackCustomType)
MAPS_OUTPUT("a", MAPS::Integer32, NULL, NULL, 1)
MAPS_OUTPUT("b", MAPS::TextAscii, NULL, NULL, sizeof(UserDefinedType::b) / sizeof(UserDefinedType::b[0]))
MAPS_END_OUTPUTS_DEFINITION

#define IDX_O_OUTPUT 0

MAPS_BEGIN_PROPERTIES_DEFINITION(MAPSUnpackCustomType)
MAPS_END_PROPERTIES_DEFINITION

MAPS_BEGIN_ACTIONS_DEFINITION(MAPSUnpackCustomType)
MAPS_END_ACTIONS_DEFINITION

// Multiple inputs components have to be threaded. Don't allow sequential behavior.
MAPS_COMPONENT_DEFINITION(
    MAPSUnpackCustomType, "UnpackCustomType", "1.0.0", 128, MAPS::Threaded, MAPS::Threaded,
    1, // Nb of inputs
    2, // Nb of outputs
    0, // Nb of properties
    0) // Nb of actions

void MAPSUnpackCustomType::Birth()
{
    // Create a new input reader using the "Triggered" policy.
    // The "Triggered" policy waits for new data samples to be available
    // on its "trigger" input (which is the "input1_trigger" input in this sample)
    // then, it reads the data samples of the other inputs
    // ("input2_resampling" in this sample) and calls the user-provided callback
    m_inputReader = MAPS::MakeInputReader::WaitForAllInputs(this, MAPS::MakeArray(&Input(0)), nullptr, &MAPSUnpackCustomType::ProcessData);
}
void MAPSUnpackCustomType::Core() { m_inputReader->Read(); }

void MAPSUnpackCustomType::Death() { m_inputReader.reset(); }

void MAPSUnpackCustomType::ProcessData(MAPSTimestamp ts, MAPS::ArrayView<MAPS::InputElt<>> inelts)
{
    auto& in = inelts[0].DataAs<UserDefinedType>();
    // First make an OutputGuard object in which we can write the result to be output
    MAPS::OutputGuard<int32_t> outGuard1{this, Output(0)};

    // Generate the output
    outGuard1.Data(0) = in.a;

    // IMPORTANT: Specify the number of valid elements in the output vector
    outGuard1.VectorSize() = 1;

    // IMPORTANT: Transfer the timestamp
    outGuard1.Timestamp() = ts;
    // First make an OutputGuard object in which we can write the result to be output
    MAPS::OutputGuard<char> outGuard2{this, Output(1)};

    // Generate the output
    memcpy(&outGuard2.Data(0), in.b.data(), in.b.size());

    // IMPORTANT: Specify the number of valid elements in the output vector
    outGuard2.VectorSize() = in.b.size();

    // IMPORTANT: Transfer the timestamp
    outGuard2.Timestamp() = ts;
}
