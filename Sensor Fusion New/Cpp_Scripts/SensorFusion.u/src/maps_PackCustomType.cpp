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

#include "maps_PackCustomType.h"
#include "CustomType.h"
#include <span>

// We declare one input with FiFoReader type, then one input with SamplingReader type.
MAPS_BEGIN_INPUTS_DEFINITION(MAPSPackCustomType)
MAPS_INPUT("a", MAPS::FilterInteger32, MAPS::FifoReader)
MAPS_INPUT("b", MAPS::FilterTextAscii, MAPS::FifoReader)
MAPS_END_INPUTS_DEFINITION

MAPS_BEGIN_OUTPUTS_DEFINITION(MAPSPackCustomType)
MAPS_OUTPUT_USER_STRUCTURE("mapOutput", UserDefinedType)
MAPS_END_OUTPUTS_DEFINITION

#define IDX_O_OUTPUT 0

MAPS_BEGIN_PROPERTIES_DEFINITION(MAPSPackCustomType)
MAPS_END_PROPERTIES_DEFINITION

MAPS_BEGIN_ACTIONS_DEFINITION(MAPSPackCustomType)
MAPS_END_ACTIONS_DEFINITION

// Multiple inputs components have to be threaded. Don't allow sequential behavior.
MAPS_COMPONENT_DEFINITION(
    MAPSPackCustomType, "PackCustomType", "1.0.0", 128, MAPS::Threaded, MAPS::Threaded,
    2, // Nb of inputs
    1, // Nb of outputs
    0, // Nb of properties
    0) // Nb of actions

void MAPSPackCustomType::Birth()
{
    // Create a new input reader using the "Triggered" policy.
    // The "Triggered" policy waits for new data samples to be available
    // on its "trigger" input (which is the "input1_trigger" input in this sample)
    // then, it reads the data samples of the other inputs
    // ("input2_resampling" in this sample) and calls the user-provided callback
    m_inputReader = MAPS::MakeInputReader::WaitForAllInputs(this, MAPS::MakeArray(&Input(0), &Input(1)), nullptr, &MAPSPackCustomType::ProcessData);
}
void MAPSPackCustomType::Core() { m_inputReader->Read(); }

void MAPSPackCustomType::Death() { m_inputReader.reset(); }

void MAPSPackCustomType::ProcessData(MAPSTimestamp ts, MAPS::ArrayView<MAPS::InputElt<>> inelts)
{
    // First make an OutputGuard object in which we can write the result to be output
    MAPS::OutputGuard<UserDefinedType> outGuard{this, Output(0)};

    // Generate the output
    auto& out = outGuard.Data();

    out.a = inelts[0].DataAs<int32_t>();

    std::span<const char> ar(&inelts[1].DataAs<char>(), 20);
    memcpy(out.b.data(), ar.data(), ar.size());

    // IMPORTANT: Transfer the timestamp
    outGuard.Timestamp() = ts;
}
