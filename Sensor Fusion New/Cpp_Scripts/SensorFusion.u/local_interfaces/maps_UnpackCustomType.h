////////////////////////////////////////////////////////////////////////////////
//     This file is part of RTMaps                                            //
//     Copyright (c) Intempora S.A. All rights reserved.                      //
////////////////////////////////////////////////////////////////////////////////

////////////////////////////////
// SDK Programmer samples
////////////////////////////////

#pragma once

// Includes maps sdk library header
#include <maps.hpp>
// Includes the MAPS::InputReader class and its dependencies
#include <maps/input_reader/maps_input_reader.hpp>

#include <any>
#include <unordered_map>

using map_t = std::unordered_map<std::string, std::any>;

// Declares a new MAPSComponent child class
class MAPSUnpackCustomType : public MAPSComponent
{
    // Use standard header definition macro
    MAPS_COMPONENT_STANDARD_HEADER_CODE(MAPSUnpackCustomType)
private:
    // Declare an input reader
    std::unique_ptr<MAPS::InputReader> m_inputReader;
    MAPSArray<MAPSInput*> m_inputs;
    MAPSArray<bool> m_gotData;
    int m_nbInputs = 2;

    // Place here your specific methods and attributes

    void ProcessData(MAPSTimestamp ts, MAPS::ArrayView<MAPS::InputElt<>> inelts);
};
