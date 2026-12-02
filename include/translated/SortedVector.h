#pragma once

// Recovered class layout header (include/translated/)
// Class: SortedVector

#include "lift_compat.h"

// Recovered field layout for SortedVector:
namespace lifted_layout {
struct SortedVector_Fields {
    static constexpr ptrdiff_t kOffset_heldPtr = 0x0; // void* (evidence: 0x005947B0)
    //   alt +0x0: std::string field_0x00 (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // uint32_t* (evidence: 0x0041DFC0, 0x005585B0, 0x005947B0)
    //   alt +0x4: uint32_t begin_ptr (evidence: 0x00500DA0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // uint32_t* (evidence: 0x0041DFC0, 0x005585B0, 0x005947B0)
    //   alt +0x8: uint32_t end_ptr (evidence: 0x00500DA0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // void* (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_field_0x1c_16 = 0x1C; // uint8_t (evidence: 0x005947B0)
    //   alt +0x1C: StringArray field_0x1C (evidence: 0x005947B0)
    //   alt +0x1C: void* field_0x1c (evidence: 0x005947B0)
    //   alt +0x1C: uint32_t field_0x1C (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_child = 0x20; // void* (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_subobject = 0x160; // void* (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_arrayBegin = 0x23C; // void* (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_arrayEnd = 0x240; // void* (evidence: 0x005947B0)
    static constexpr ptrdiff_t kOffset_field_0x38C = 0x38C; // uint32_t (evidence: 0x005947B0)
};
} // namespace lifted_layout
