#pragma once

// Recovered class layout header (include/translated/)
// Class: BiMap

#include "lift_compat.h"

// Recovered field layout for BiMap:
namespace lifted_layout {
struct BiMap_Fields {
    static constexpr ptrdiff_t kOffset_primary = 0x0; // Tree (evidence: 0x0045EA60)
    static constexpr ptrdiff_t kOffset_header = 0x4; // void* (evidence: 0x0045E940, 0x0045E9D0)
    static constexpr ptrdiff_t kOffset_reverseMap = 0xC; // uint8_t[12] (evidence: 0x0045E940)
    //   alt +0xC: Tree secondary (evidence: 0x0045EA60)
    //   alt +0xC: void* reverseTree (evidence: 0x0045E9D0)
};
} // namespace lifted_layout
