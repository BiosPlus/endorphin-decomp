#pragma once

// Recovered class layout header (include/translated/)
// Class: Sensors::SensorAbsoluteDifference
// RTTI Bases: CompoundSensor (+0x0), Sensor (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x00979284 (27 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Sensors::SensorAbsoluteDifference:
namespace lifted_layout {
struct Sensors_SensorAbsoluteDifference_Fields {
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // void* (evidence: 0x0063D990, 0x0063DA00)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* (evidence: 0x0063D990, 0x0063DA00)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x0063D990)
    static constexpr ptrdiff_t kOffset_diff_x = 0x3C; // float (evidence: 0x0063DA00)
    static constexpr ptrdiff_t kOffset_diff_y = 0x40; // float (evidence: 0x0063DA00)
    static constexpr ptrdiff_t kOffset_diff_z = 0x44; // float (evidence: 0x0063DA00)
};
} // namespace lifted_layout
