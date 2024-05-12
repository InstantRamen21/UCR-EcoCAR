#include "possibleMOT_Model_rtmaps_tlc_types.h"
#include <algorithm>
#include <array>
#include <cstdint>
#include <string>
#include <type_traits>

//#include "rtwtypes.h"
#include "possibleMOT_Model_types.h"
#include "tmwtypes.h"
#include "simstruc_types.h"
#include <maps.hpp>

namespace possibleMOT_Model_rtmaps_tlc_types
{
  namespace detail
  {
    template <typename T>
      typename std::enable_if<std::is_integral<T>::value && std::is_signed<T>::
      value, std::string>::type makePrimitiveTypeName()
    {
      return std::string{ "int" } + std::to_string(sizeof(T) * 8) + "_t";
    }

    template <typename T>
      typename std::enable_if<std::is_integral<T>::value && std::is_unsigned<T>::
      value, std::string>::type makePrimitiveTypeName()
    {
      return std::string{ "uint" } + std::to_string(sizeof(T) * 8) + "_t";
    }

    template <typename T>
      typename std::enable_if<std::is_same<T, double>::value, std::string>::type
      makePrimitiveTypeName()
    {
      return "double";
    }

    template <typename T>
      typename std::enable_if<std::is_same<T, float>::value, std::string>::type
      makePrimitiveTypeName()
    {
      return "float";
    }

    std::array<Struct, 6 > makeSortedStructs()
    {
      std::array<Struct, 6 > structArr {
        Struct{
          "MeasurementParameter", sizeof(MeasurementParameter),

          {
            Field{
              0, sizeof(real_T),
              "real_T", "Frame"
            }
            ,
            Field{
              8, sizeof(real_T),
              "real_T", "OriginPosition"
              , 3
            }
            ,
            Field{
              32, sizeof(real_T),
              "real_T", "Orientation"
              , 9
            }
            ,
            Field{
              104, sizeof(real_T),
              "real_T", "HasVelocity"
            }
            ,
            Field{
              112, sizeof(real_T),
              "real_T", "HasElevation"
            }
          }
        }
        ,
        Struct{
          "ObjectAttribute", sizeof(ObjectAttribute),

          {
            Field{
              0, sizeof(real_T),
              "real_T", "TargetIndex"
            }
            ,
            Field{
              8, sizeof(real_T),
              "real_T", "SNR"
            }
          }
        }
        ,
        Struct{
          "objectDetection", sizeof(objectDetection),

          {
            Field{
              0, sizeof(real_T),
              "real_T", "Time"
            }
            ,
            Field{
              8, sizeof(real_T),
              "real_T", "Measurement"
              , 6
            }
            ,
            Field{
              56, sizeof(real_T),
              "real_T", "MeasurementNoise"
              , 36
            }
            ,
            Field{
              344, sizeof(real_T),
              "real_T", "SensorIndex"
            }
            ,
            Field{
              352, sizeof(real_T),
              "real_T", "ObjectClassID"
            }
            ,
            Field{
              360, sizeof(MeasurementParameter),
              "MeasurementParameter", "MeasurementParameters"
            }
            ,
            Field{
              480, sizeof(ObjectAttribute),
              "ObjectAttribute", "ObjectAttributes"
            }
          }
        }
        ,
        Struct{
          "Detections", sizeof(Detections),

          {
            Field{
              0, sizeof(real_T),
              "real_T", "NumDetections"
            }
            ,
            Field{
              8, sizeof(boolean_T),
              "boolean_T", "IsValidTime"
            }
            ,
            Field{
              16, sizeof(objectDetection),
              "objectDetection", "Detections"
            }
          }
        }
        ,
        Struct{
          "BusMultiObjectTracker1Tracks", sizeof(BusMultiObjectTracker1Tracks),

          {
            Field{
              0, sizeof(uint32_T),
              "uint32_T", "TrackID"
            }
            ,
            Field{
              4, sizeof(uint32_T),
              "uint32_T", "BranchID"
            }
            ,
            Field{
              8, sizeof(uint32_T),
              "uint32_T", "SourceIndex"
            }
            ,
            Field{
              16, sizeof(real_T),
              "real_T", "UpdateTime"
            }
            ,
            Field{
              24, sizeof(uint32_T),
              "uint32_T", "Age"
            }
            ,
            Field{
              32, sizeof(real_T),
              "real_T", "State"
              , 6
            }
            ,
            Field{
              80, sizeof(real_T),
              "real_T", "StateCovariance"
              , 36
            }
            ,
            Field{
              368, sizeof(real_T),
              "real_T", "ObjectClassID"
            }
            ,
            Field{
              376, sizeof(trackLogicType),
              "trackLogicType", "TrackLogic"
            }
            ,
            Field{
              380, sizeof(boolean_T),
              "boolean_T", "TrackLogicState"
              , 5
            }
            ,
            Field{
              385, sizeof(boolean_T),
              "boolean_T", "IsConfirmed"
            }
            ,
            Field{
              386, sizeof(boolean_T),
              "boolean_T", "IsCoasted"
            }
            ,
            Field{
              387, sizeof(boolean_T),
              "boolean_T", "IsSelfReported"
            }
            ,
            Field{
              392, sizeof(ObjectAttribute),
              "ObjectAttribute", "ObjectAttributes"
              , 20
            }
          }
        }
        ,
        Struct{
          "BusMultiObjectTracker1", sizeof(BusMultiObjectTracker1),

          {
            Field{
              0, sizeof(real_T),
              "real_T", "NumTracks"
            }
            ,
            Field{
              8, sizeof(BusMultiObjectTracker1Tracks),
              "BusMultiObjectTracker1Tracks", "Tracks"
              , 200
            }
          }
        }
        ,
      };

      std::sort(structArr.begin(), structArr.end(), [] (const Struct& a, const
                 Struct& b)
                {
                return a.name < b.name;
                }

                );
      return structArr;
    }
  }                                    /* namespace detail */

  std::string Field::canonicalizeType(const std::string& typeName_)
  {

#define _to_canonical_name(T)          if (typeName_ == #T) { return detail::makePrimitiveTypeName<T>(); }

    _to_canonical_name(bool)
      else _to_canonical_name(int8_t)
      else _to_canonical_name(int16_t)
      else _to_canonical_name(int32_t)
      else _to_canonical_name(int64_t)
      else _to_canonical_name(uint8_t)
      else _to_canonical_name(uint16_t)
      else _to_canonical_name(uint32_t)
      else _to_canonical_name(uint64_t)
      else _to_canonical_name(float)
      else _to_canonical_name(double)
      else _to_canonical_name(char)
      else _to_canonical_name(short)
      else _to_canonical_name(int)
      else _to_canonical_name(long)
      else _to_canonical_name(unsigned char)
      else _to_canonical_name(unsigned short)
      else _to_canonical_name(unsigned int)
      else _to_canonical_name(unsigned long)
      else _to_canonical_name(signed char)
      else _to_canonical_name(signed short)
      else _to_canonical_name(signed int)
      else _to_canonical_name(signed long)
    // rtwtypes
      else _to_canonical_name(int8_T)
      else _to_canonical_name(uint8_T)
      else _to_canonical_name(int16_T)
      else _to_canonical_name(uint16_T)
      else _to_canonical_name(int32_T)
      else _to_canonical_name(uint32_T)
      else _to_canonical_name(real32_T)
      else _to_canonical_name(real64_T)
      else _to_canonical_name(real_T)
      else _to_canonical_name(time_T)
      else _to_canonical_name(boolean_T)
      else _to_canonical_name(int_T)
      else _to_canonical_name(uint_T)
      else _to_canonical_name(char_T)
      else _to_canonical_name(byte_T)
      else _to_canonical_name(DTypeId)
      else { return typeName_;         /* structName */
    }
#undef _to_canonical_name
  }

  const std::array<Struct, 6 >& getStructs()
  {
    static const std::array<Struct, 6 > structArr { detail::makeSortedStructs()
    };

    return structArr;
  }

  const Struct& getStruct(const std::string& structName)
  {
    const auto& structArr = getStructs();
    auto structIt = std::find_if(structArr.begin(), structArr.end(), [&] (const
      Struct& st)
    {
      return st.name == structName;
    }

    );
    if (structIt == structArr.end()) {
      MAPS::ReportError(MAPSString(
        "possibleMOT_Model_rtmaps_tlc_types::getStruct: Struct [") +
                        structName.c_str() + "] not found");
      throw MAPS::ErrorException;
    }

    return *structIt;
  }
}
