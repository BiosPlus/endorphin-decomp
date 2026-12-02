#pragma once

// Recovered class layout header (include/translated/)
// Class: Pair

#include "lift_compat.h"

// Recovered field layout for Pair:
namespace lifted_layout {
struct Pair_Fields {
    static constexpr ptrdiff_t kOffset_body = 0x0; // void* (evidence: 0x0049D390, 0x004BA740, 0x006BA780, 0x006BD210, 0x007F8550)
    //   alt +0x0: uint32_t obj0 (evidence: 0x007E97C0, 0x007EC9F0)
    //   alt +0x0: uint32_t first (evidence: 0x007FADC0)
    //   alt +0x0: uint32_t objA (evidence: 0x007FB560)
    static constexpr ptrdiff_t kOffset_meshObj = 0x4; // void* (evidence: 0x0049D390, 0x004BA740, 0x006BA780, 0x006BD210, 0x007F8550)
    //   alt +0x4: uint32_t obj1 (evidence: 0x007E97C0, 0x007EC9F0)
    //   alt +0x4: uint32_t second (evidence: 0x007FADC0)
    //   alt +0x4: uint32_t objB (evidence: 0x007FB560)
};
} // namespace lifted_layout
