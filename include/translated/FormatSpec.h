#pragma once

// Recovered class layout header (include/translated/)
// Class: FormatSpec

#include "lift_compat.h"

// Recovered field layout for FormatSpec:
namespace lifted_layout {
struct FormatSpec_Fields {
    static constexpr ptrdiff_t kOffset_type = 0x0; // int32_t (evidence: 0x008107D0)
    static constexpr ptrdiff_t kOffset_flags = 0x4; // uint32_t (evidence: 0x008104C0, 0x00810600, 0x008107D0)
    static constexpr ptrdiff_t kOffset_width = 0x8; // int32_t (evidence: 0x008104C0, 0x008107D0)
    static constexpr ptrdiff_t kOffset_precision = 0xC; // int32_t (evidence: 0x008104C0)
    static constexpr ptrdiff_t kOffset_base = 0x10; // int32_t (evidence: 0x008104C0, 0x008107D0)
    static constexpr ptrdiff_t kOffset_fmt_next_idx = 0x18; // int32_t (evidence: 0x008107D0)
    static constexpr ptrdiff_t kOffset_dest_ptr = 0x20; // void* (evidence: 0x008107D0)
};
} // namespace lifted_layout
