#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::PoseToolOptions
// RTTI Bases: PropertySource (+0x0), SymbolSource (+0x0)
// RTTI VTable: 0x0094B12C (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::PoseToolOptions:
namespace lifted_layout {
struct NMData_PoseToolOptions_Fields {
    static constexpr ptrdiff_t kOffset_m_isGroundCollisionEnabled = 0x4; // uint8_t (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (12 total))
    //   alt +0x4: bool field_0x04 (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x004B8920, 0x004EA700, 0x00508EE0, 0x0059F920, 0x005FCC10, 0x00639730, 0x0066F700, 0x0068DE60, 0x00695740)
    static constexpr ptrdiff_t kOffset_isCollisionEnabled = 0x5; // bool (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (19 total))
    //   alt +0x5: uint8_t collisionEnabled (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, 0x004B21D0, 0x004EA080, 0x0059F920, 0x005FCC10, 0x00639730, 0x00695740)
    static constexpr ptrdiff_t kOffset_isGravityEnabled = 0x6; // bool (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (16 total))
    static constexpr ptrdiff_t kOffset_isProjectRootEnabled = 0x9; // bool (evidence: 0x0046CE90, 0x0046E570, 0x00488E30, 0x004A2930, ... (17 total))
};
} // namespace lifted_layout
