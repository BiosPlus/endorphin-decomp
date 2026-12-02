#pragma once

// Recovered class layout header (include/translated/)
// Class: DynamicArray

#include "lift_compat.h"

// Recovered field layout for DynamicArray:
namespace lifted_layout {
struct DynamicArray_Fields {
    static constexpr ptrdiff_t kOffset_InsertAt = 0x0; // void* self (not accessed directly; passed through to (evidence: 0x006E89B0, 0x00763910, 0x0077C990)
    //   alt +0x0: int32_t count (evidence: 0x006C4D70, 0x006D2170, 0x006E8D10, 0x006E8DA0, 0x007205F0, 0x00754760)
    //   alt +0x0: int32_t index (evidence: 0x006E8910)
    static constexpr ptrdiff_t kOffset_num_blocks = 0x4; // int32_t (evidence: 0x006D2170)
    static constexpr ptrdiff_t kOffset_block_size = 0x8; // int32_t (evidence: 0x006D2170)
    static constexpr ptrdiff_t kOffset_elem_size = 0xC; // int32_t (evidence: 0x006D2170)
    static constexpr ptrdiff_t kOffset_data = 0x10; // int32_t* (evidence: 0x006D2170, 0x007205F0)
    static constexpr ptrdiff_t kOffset_ptr_to_0x10 = 0x14; // void* (evidence: 0x00754760)
};
} // namespace lifted_layout
