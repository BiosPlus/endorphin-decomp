#pragma once

// Recovered class layout header (include/translated/)
// Class: Sensors::CompoundSensorAverage
// RTTI Bases: CompoundSensor (+0x0), Sensor (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009794B4 (27 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Sensors::CompoundSensorAverage:
namespace lifted_layout {
struct Sensors_CompoundSensorAverage_Fields {
    static constexpr ptrdiff_t kOffset_childrenFirst = 0x2C; // uint8_t* (evidence: 0x0063DF00)
    static constexpr ptrdiff_t kOffset_childrenLast = 0x30; // uint8_t* (evidence: 0x0063DF00)
    static constexpr ptrdiff_t kOffset_sumX = 0x38; // float (evidence: 0x0063DF00)
    static constexpr ptrdiff_t kOffset_sumY = 0x3C; // float (evidence: 0x0063DF00)
    static constexpr ptrdiff_t kOffset_sumZ = 0x40; // float (evidence: 0x0063DF00)
};
} // namespace lifted_layout
