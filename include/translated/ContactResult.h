#pragma once

// Recovered class layout header (include/translated/)
// Class: ContactResult

#include "lift_compat.h"

// Recovered field layout for ContactResult:
namespace lifted_layout {
struct ContactResult_Fields {
    static constexpr ptrdiff_t kOffset_pair = 0x0; // const void* (evidence: 0x007E97C0, 0x007EC9F0, 0x007FB560)
    static constexpr ptrdiff_t kOffset_time = 0x4; // float (evidence: 0x007E97C0, 0x007EC9F0)
    //   alt +0x4: float timeOfImpact (evidence: 0x007FB560)
    //   alt +0x4: void* contacts (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530, 0x007FE040)
    static constexpr ptrdiff_t kOffset_contactCount = 0xC; // int32_t (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530, 0x007FE040)
    static constexpr ptrdiff_t kOffset_accumNormal = 0x10; // float[3] (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530)
    //   alt +0x10: float[3] normal (evidence: 0x007FE040)
    static constexpr ptrdiff_t kOffset_hasContacts = 0x1C; // int32_t (evidence: 0x007E5D10, 0x007E7A20, 0x007E8530)
    //   alt +0x1C: uint32_t status (evidence: 0x007FE040)
};
} // namespace lifted_layout
