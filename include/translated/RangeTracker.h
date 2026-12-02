#pragma once

// Recovered class layout header (include/translated/)
// Class: RangeTracker

#include "lift_compat.h"

// Recovered field layout for RangeTracker:
namespace lifted_layout {
struct RangeTracker_Fields {
    static constexpr ptrdiff_t kOffset_flags = 0x0; // uint32_t (evidence: 0x006C9A60)
    static constexpr ptrdiff_t kOffset_state = 0x4; // void* (evidence: 0x00490DC0)
    static constexpr ptrdiff_t kOffset_vec_unused = 0x8; // uint32_t (evidence: 0x00490DC0)
    //   alt +0x8: int32_t minValue (evidence: 0x006C9A60)
    static constexpr ptrdiff_t kOffset_vec_begin = 0xC; // uint32_t* (evidence: 0x00490DC0)
    //   alt +0xC: int32_t maxValue (evidence: 0x006C9A60)
    static constexpr ptrdiff_t kOffset_vec_end = 0x10; // uint32_t* (evidence: 0x00490DC0)
    //   alt +0x10: int32_t count (evidence: 0x006C9A60)
    static constexpr ptrdiff_t kOffset_registry = 0x18; // uint8_t (evidence: 0x00490DC0)
    static constexpr ptrdiff_t kOffset_getter_arg = 0x6C; // uint32_t (evidence: 0x00490DC0)
    static constexpr ptrdiff_t kOffset_source = 0x70; // void* (evidence: 0x00490DC0)
    static constexpr ptrdiff_t kOffset_min_value = 0x74; // float (evidence: 0x00490DC0)
    static constexpr ptrdiff_t kOffset_max_value = 0x78; // float (evidence: 0x00490DC0)
};
} // namespace lifted_layout
