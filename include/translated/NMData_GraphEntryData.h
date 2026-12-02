#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::GraphEntryData

#include "lift_compat.h"

// Recovered field layout for NMData::GraphEntryData:
namespace lifted_layout {
struct NMData_GraphEntryData_Fields {
    static constexpr ptrdiff_t kOffset_active = 0x1; // unsigned char (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (46 total))
    //   alt +0x1: uint8_t isActive (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B13A0, 0x004B21D0, 0x004B8390, 0x0059F920, 0x005FCC10, 0x00639730, 0x00678A50, 0x00695740)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // int (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (57 total))
};
} // namespace lifted_layout
