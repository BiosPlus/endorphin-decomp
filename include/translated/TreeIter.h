#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeIter

#include "lift_compat.h"

// Recovered field layout for TreeIter:
namespace lifted_layout {
struct TreeIter_Fields {
    static constexpr ptrdiff_t kOffset_container = 0x0; // void* (evidence: 0x00599210, 0x005AC930)
    //   alt +0x0: void* proxy (evidence: 0x00437E80)
    //   alt +0x0: uint32_t cont (evidence: 0x005DF840)
    static constexpr ptrdiff_t kOffset_node = 0x4; // uint8_t* (evidence: 0x00437E80, 0x00599210, 0x005AC930, 0x005DF840)
};
} // namespace lifted_layout
