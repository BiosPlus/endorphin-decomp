#pragma once

// Recovered class layout header (include/translated/)
// Class: CowNode

#include "lift_compat.h"

// Recovered field layout for CowNode:
namespace lifted_layout {
struct CowNode_Fields {
    static constexpr ptrdiff_t kOffset_count = 0x4; // int32_t (evidence: 0x007ADBF0)
    static constexpr ptrdiff_t kOffset_refCount = 0x8; // int32_t (evidence: 0x00783D60, 0x007ADBF0)
    static constexpr ptrdiff_t kOffset_elements = 0xC; // void* (evidence: 0x007ADBF0)
    //   alt +0xC: DWORD elements[] (evidence: 0x00783D60)
};
} // namespace lifted_layout
