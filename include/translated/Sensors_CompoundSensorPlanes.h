#pragma once

// Recovered class layout header (include/translated/)
// Class: Sensors::CompoundSensorPlanes
// RTTI Bases: CompoundSensor (+0x0), Sensor (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009795A4 (28 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Sensors::CompoundSensorPlanes:
namespace lifted_layout {
struct Sensors_CompoundSensorPlanes_Fields {
    static constexpr ptrdiff_t kOffset_vertAxis = 0x78; // NM::Vector3 (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (34 total))
    //   alt +0x78: void* field_0x78 (address only, passed to ext_0046C4E0) (evidence: 0x0059F920, 0x005FCC10, 0x0062E4B0, 0x0062E9A0, 0x006364B0, 0x00636CA0, 0x00639770, 0x00639A60)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // void* (evidence: 0x0046CE90, 0x00488E30, 0x004A2930, 0x004B21D0, ... (9 total))
};
} // namespace lifted_layout
