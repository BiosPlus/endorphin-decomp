#pragma once

// Recovered class layout header (include/translated/)
// Class: WalkState

#include "lift_compat.h"

// Recovered field layout for WalkState:
namespace lifted_layout {
struct WalkState_Fields {
    static constexpr ptrdiff_t kOffset_parent = 0x0; // void* (evidence: 0x0085BFF0)
    static constexpr ptrdiff_t kOffset_table = 0x4; // void* (evidence: 0x0080DB30, 0x0085BFF0)
    static constexpr ptrdiff_t kOffset_index = 0x8; // int32_t (evidence: 0x0085BFF0)
    static constexpr ptrdiff_t kOffset_depth = 0xC; // int32_t (evidence: 0x0085BFF0)
    static constexpr ptrdiff_t kOffset_saved10 = 0x10; // int32_t (evidence: 0x0080DB30, 0x0085BFF0)
    static constexpr ptrdiff_t kOffset_saved14 = 0x14; // int32_t (evidence: 0x0080DB30, 0x0085BFF0)
};
} // namespace lifted_layout
