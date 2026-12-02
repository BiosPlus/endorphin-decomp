#pragma once

// Recovered class layout header (include/translated/)
// Class: Matrix4x4Pool

#include "lift_compat.h"

// Recovered field layout for Matrix4x4Pool:
namespace lifted_layout {
struct Matrix4x4Pool_Fields {
    static constexpr ptrdiff_t kOffset_freeListHead = 0x0; // void* (evidence: 0x0065F310)
    static constexpr ptrdiff_t kOffset_chunksVector = 0x4; // void* (evidence: 0x0065F310)
    static constexpr ptrdiff_t kOffset_lock = 0x14; // void* (evidence: 0x0065F310)
};
} // namespace lifted_layout
