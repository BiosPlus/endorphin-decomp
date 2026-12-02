#pragma once

// Recovered class layout header (include/translated/)
// Class: AABB

#include "lift_compat.h"

// Recovered field layout for AABB:
namespace lifted_layout {
struct AABB_Fields {
    static constexpr ptrdiff_t kOffset_min_x = 0x8; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_min_y = 0xC; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_min_z = 0x10; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_max_x = 0x14; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_max_y = 0x18; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_max_z = 0x1C; // float (evidence: 0x007D5BD0)
    static constexpr ptrdiff_t kOffset_flags = 0x24; // uint32_t (evidence: 0x007D5BD0)
};
} // namespace lifted_layout
