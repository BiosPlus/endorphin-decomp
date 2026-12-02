#pragma once

// Recovered class layout header (include/translated/)
// Class: std_vector_0x14

#include "lift_compat.h"

// Recovered field layout for std_vector_0x14:
namespace lifted_layout {
struct std_vector_0x14_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x005577E0, 0x0057A800, 0x0057B050, 0x0057B100)
    //   alt +0x4: void* first (evidence: 0x00557820)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x005577E0, 0x0057A800, 0x0057B050, 0x0057B100)
    //   alt +0x8: void* last (evidence: 0x00557820)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x005577E0, 0x0057A800)
    //   alt +0xC: void* capacity_end (evidence: 0x0057B100)
    //   alt +0xC: void* end (evidence: 0x00557820)
};
} // namespace lifted_layout
