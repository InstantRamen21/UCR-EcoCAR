#pragma once

#include <cstdint>
#include <array>

#pragma pack(push, 1)
struct UserDefinedType
{
    int32_t a;
    std::array<char, 20> b;
};
#pragma pack(pop)

const MAPSTypeFilterBase MAPSFilterUserDefinedType = MAPS_FILTER_USER_STRUCTURE(UserDefinedType);
