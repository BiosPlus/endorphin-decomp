#pragma once

// Recovered class layout header (include/translated/)
// Class: DoubleVector

#include "lift_compat.h"

// Recovered field layout for DoubleVector:
namespace lifted_layout {
struct DoubleVector_Fields {
    static constexpr ptrdiff_t kOffset_vtable_0x953D74 = 0x0; // u32 (evidence: 0x0052F7D0)
    //   alt +0x0: void* field_0x00 (vtable pointer, set to 0x953B0C) (evidence: 0x0052F7D0)
    //   alt +0x0: uint32_t vtable (evidence: 0x0052F7D0)
    //   alt +0x0: uint32_t vptr_primary (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_child = 0x4; // void* (evidence: 0x0052F7D0)
    //   alt +0x4: uint32_t range1_begin (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_begin = 0x8; // double* (evidence: 0x005245D0, 0x0052F7D0)
    //   alt +0x8: uint32_t range1_end (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_end = 0xC; // double* (evidence: 0x005245D0, 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_vtable_0x953D6C = 0x14; // u32 (evidence: 0x0052F7D0)
    //   alt +0x14: void* field_0x14 (secondary vtable pointer, set to 0x953B04) (evidence: 0x0052F7D0)
    //   alt +0x14: uint32_t vptr_secondary (evidence: 0x0052F7D0)
    //   alt +0x14: uint32_t range2_begin (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_array = 0x18; // uint8_t* field_0x18 (begin of element-pointer (evidence: 0x0052F7D0)
    //   alt +0x18: uint32_t range2_end (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_iteration = 0x1C; // uint8_t* field_0x1C (end of element-pointer array, re-read every (evidence: 0x0052F7D0)
    //   alt +0x1C: uint8_t field_0x1c[16] (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x3c = 0x3C; // uint32_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_flag = 0x40; // uint8_t (evidence: 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint8_t (evidence: 0x0052F7D0)
};
} // namespace lifted_layout
