#pragma once

// Recovered class layout header (include/translated/)
// Class: ContactBuffer

#include "lift_compat.h"

// Recovered field layout for ContactBuffer:
namespace lifted_layout {
struct ContactBuffer_Fields {
    static constexpr ptrdiff_t kOffset_data = 0x4; // uint8_t* (evidence: 0x007E0110)
    static constexpr ptrdiff_t kOffset_count = 0xC; // int32_t (evidence: 0x007E0110, 0x007E1D70, 0x007E3DB0)
    static constexpr ptrdiff_t kOffset_normalX = 0x10; // float (evidence: 0x007E1D70, 0x007E3DB0)
    static constexpr ptrdiff_t kOffset_normalY = 0x14; // float (evidence: 0x007E3DB0)
    static constexpr ptrdiff_t kOffset_normalZ = 0x18; // float (evidence: 0x007E3DB0)
    static constexpr ptrdiff_t kOffset_contactCount = 0x1C; // int32_t (evidence: 0x007E1D70, 0x007E3DB0)
};
} // namespace lifted_layout
