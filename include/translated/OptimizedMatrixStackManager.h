#pragma once

// Recovered class layout header (include/translated/)
// Class: OptimizedMatrixStackManager
// RTTI Bases: MatrixStackManager (+0x0)
// RTTI VTable: 0x00957000 (8 virtual methods)

#include "lift_compat.h"

// Recovered field layout for OptimizedMatrixStackManager:
namespace lifted_layout {
struct OptimizedMatrixStackManager_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void* (evidence: 0x0054EFC0)
    static constexpr ptrdiff_t kOffset_compare = 0x4; // int32_t field_0x04 (current index, signed (evidence: 0x0054E990, 0x0054E9B0, 0x0054E9D0, 0x0054E9F0, 0x0054EA10)
    static constexpr ptrdiff_t kOffset_compare_0x8 = 0x8; // int32_t field_0x08 (limit, signed (evidence: 0x0054E990, 0x0054E9B0, 0x0054E9D0, 0x0054E9F0, 0x0054EA10)
    static constexpr ptrdiff_t kOffset_sub_0054ECB0 = 0xC; // void* field_0x0C (embedded sub-object, passed as this to (evidence: 0x0054E990, 0x0054E9D0, 0x0054E9F0, 0x0054EA10, 0x0054EFC0)
    //   alt +0xC: void* field_0x0c (sub-object pointer; its vtable slot 5 is called when index >= limit) (evidence: 0x0054E9B0)
    static constexpr ptrdiff_t kOffset_teardown = 0x20; // void* field_0x20 (receives vtable constant 0x00956F94 before (evidence: 0x0054E990, 0x0054E9D0, 0x0054E9F0, 0x0054EA10, 0x0054EFC0)
    //   alt +0x20: void* field_0x20 (sub-object pointer; its vtable slot 5 is called when index < limit) (evidence: 0x0054E9B0)
};
} // namespace lifted_layout
