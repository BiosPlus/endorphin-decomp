#pragma once

// Recovered class layout header (include/translated/)
// Class: Heap

#include "lift_compat.h"

// Recovered field layout for Heap:
namespace lifted_layout {
struct Heap_Fields {
    static constexpr ptrdiff_t kOffset_data = 0x0; // int* (evidence: 0x008039C0, 0x00803A20)
    static constexpr ptrdiff_t kOffset_capacity = 0x4; // int32_t (evidence: 0x008039C0)
    static constexpr ptrdiff_t kOffset_count = 0x8; // int (evidence: 0x00803A20)
    //   alt +0x8: int32_t size (evidence: 0x008039C0)
    static constexpr ptrdiff_t kOffset_less = 0xC; // int (__cdecl*)(uint32_t, uint32_t) (evidence: 0x008039C0)
    //   alt +0xC: int(__cdecl*)(int,int) cmp (evidence: 0x00803A20)
};
} // namespace lifted_layout
