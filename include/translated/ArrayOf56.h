#pragma once

// Recovered class layout header (include/translated/)
// Class: ArrayOf56

#include "lift_compat.h"

// Recovered field layout for ArrayOf56:
namespace lifted_layout {
struct ArrayOf56_Fields {
    static constexpr ptrdiff_t kOffset_entriesBegin = 0x4; // uint8_t* (evidence: 0x00687DC0, 0x006896F0)
    //   alt +0x4: void* begin (evidence: 0x0060F990)
    //   alt +0x4: uint32_t rangeBegin (evidence: 0x00559A50)
    static constexpr ptrdiff_t kOffset_entriesEnd = 0x8; // uint8_t* (evidence: 0x00687DC0, 0x006896F0)
    //   alt +0x8: void* end (evidence: 0x0060F990)
    //   alt +0x8: uint32_t rangeEnd (evidence: 0x00559A50)
    static constexpr ptrdiff_t kOffset_entriesCap = 0xC; // uint8_t* (evidence: 0x00687DC0, 0x006896F0)
};
} // namespace lifted_layout
