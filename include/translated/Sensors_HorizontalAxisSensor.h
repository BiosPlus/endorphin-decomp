#pragma once

// Recovered class layout header (include/translated/)
// Class: Sensors::HorizontalAxisSensor
// RTTI Bases: Sensors::AxisSensor (+0x0), MetaBodySensor (+0x0), Sensor (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009790FC (28 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Sensors::HorizontalAxisSensor:
namespace lifted_layout {
struct Sensors_HorizontalAxisSensor_Fields {
    static constexpr ptrdiff_t kOffset_output_vec = 0x30; // float[3] (evidence: 0x0062BDC0)
    static constexpr ptrdiff_t kOffset_elements_begin = 0x44; // void* (evidence: 0x0062BDC0)
    static constexpr ptrdiff_t kOffset_elements_end = 0x48; // void* (evidence: 0x0062BDC0)
};
} // namespace lifted_layout
