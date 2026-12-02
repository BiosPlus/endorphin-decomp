#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::EngineData
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x009441E4 (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::EngineData:
namespace lifted_layout {
struct NMData_EngineData_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x004BA3B0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (13 total))
    static constexpr ptrdiff_t kOffset_timeZoomFactor = 0x24; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (89 total))
    static constexpr ptrdiff_t kOffset_unitLength = 0x44; // float (evidence: 0x0046CE90, 0x0046E570, 0x004886F0, 0x00488E30, ... (73 total))
    static constexpr ptrdiff_t kOffset_m_unitMass = 0x48; // float (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (80 total))
    //   alt +0x48: float unitMass (evidence: 0x004886F0, 0x004A2AD0, 0x004B7C10, 0x004B7C60, 0x004CB250)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // void* (evidence: 0x004BA3B0)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // void* (evidence: 0x004BA3B0)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // uint8_t (evidence: 0x004886F0, 0x004A2AD0, 0x004B7C10, 0x004B7C60, 0x004CB250)
};
} // namespace lifted_layout
