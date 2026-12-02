#pragma once

// Recovered class layout header (include/translated/)
// Class: FreeList

#include "lift_compat.h"

// Recovered field layout for FreeList:
namespace lifted_layout {
struct FreeList_Fields {
    static constexpr ptrdiff_t kOffset_base = 0x0; // void* (evidence: 0x007F67C0, 0x007F6AB0)
    static constexpr ptrdiff_t kOffset_head = 0x4; // HullNode* (evidence: 0x007F6AB0)
    //   alt +0x4: uint32_t reserved (evidence: 0x007F67C0)
    static constexpr ptrdiff_t kOffset_head_0x8 = 0x8; // uint32_t (evidence: 0x007F67C0)
    //   alt +0x8: void* field_0x08 (evidence: 0x007F6810)
    static constexpr ptrdiff_t kOffset_count = 0xC; // int32_t (evidence: 0x007F6810, 0x007F6AB0)
    //   alt +0xC: uint32_t tail (evidence: 0x007F67C0)
};
} // namespace lifted_layout
