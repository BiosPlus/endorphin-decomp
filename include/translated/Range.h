#pragma once

// Recovered class layout header (include/translated/)
// Class: Range

#include "lift_compat.h"

// Recovered field layout for Range:
namespace lifted_layout {
struct Range_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x0; // int32_t (evidence: 0x007D9630)
    static constexpr ptrdiff_t kOffset_elems_begin = 0x4; // uint32_t (evidence: 0x00410D10, 0x004918D0)
    //   alt +0x4: DWORD begin (evidence: 0x005975A0)
    //   alt +0x4: int32_t end (evidence: 0x007D9630)
    static constexpr ptrdiff_t kOffset_elems_end = 0x8; // uint32_t (evidence: 0x00410D10, 0x004918D0)
    //   alt +0x8: int32_t flags (evidence: 0x007D9630)
    //   alt +0x8: DWORD end (evidence: 0x005975A0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x004918D0)
};
} // namespace lifted_layout
