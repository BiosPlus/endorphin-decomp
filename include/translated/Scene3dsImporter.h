#pragma once

// Recovered class layout header (include/translated/)
// Class: Scene3dsImporter

#include "lift_compat.h"

// Recovered field layout for Scene3dsImporter:
namespace lifted_layout {
struct Scene3dsImporter_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x007AA710)
    //   alt +0x0: void* vptr_00 (evidence: 0x007AAA20)
    static constexpr ptrdiff_t kOffset_field_0xB8 = 0xB8; // uint32_t (evidence: 0x0074AD50)
    static constexpr ptrdiff_t kOffset_scene3ds = 0xBC; // void* (evidence: 0x0074AD50)
    static constexpr ptrdiff_t kOffset_cachedSlot = 0xC0; // uint32_t (evidence: 0x0074AD50)
    static constexpr ptrdiff_t kOffset_field_0xF0 = 0xF0; // uint32_t field_0xF0 (array, 0x12 dwords, stride (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_field_0x138 = 0x138; // uint8_t field_0x138 (array, 0x12 bytes, stride (evidence: 0x007AA710, 0x007AA930)
    static constexpr ptrdiff_t kOffset_field_0x14C = 0x14C; // int32_t field_0x14C (indexed array base; element stride 4, indices (evidence: 0x007AA950)
    //   alt +0x14C: uint32_t field_0x14C (array, 0x12 dwords, stride 4) (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x0074AD50)
    static constexpr ptrdiff_t kOffset_field_0x194 = 0x194; // uint32_t field_0x194 (array, 0x12 dwords, stride 4; set to (evidence: 0x007AA710)
    //   alt +0x194: DWORD field_0x194[18] (evidence: 0x007AA970)
    static constexpr ptrdiff_t kOffset_string = 0x1DC; // uint8_t field_0x1DC (array of 0x12 elements, stride 0x4c; each element assigned a C (evidence: 0x007AA710, 0x007AA990)
    static constexpr ptrdiff_t kOffset_zeroed = 0x734; // uint32_t field_0x734 (array, 0x12 dwords, stride 4; (evidence: 0x007AA710)
    //   alt +0x734: uint32_t field_0x734 (base of 18-entry dword array; element i at +0x734 + 4*i, valid i = 1..17) (evidence: 0x007AAA00)
    static constexpr ptrdiff_t kOffset_field_0x77C = 0x77C; // uint32_t (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_field_0x780 = 0x780; // uint8_t (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_field_0x781 = 0x781; // uint8_t (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_field_0x784 = 0x784; // uint32_t (evidence: 0x007AA710)
    static constexpr ptrdiff_t kOffset_InitAndReturnSelf = 0x788; // uint8_t field_0x788 (sub-object initialized via (evidence: 0x007AA710, 0x007AAA20)
    static constexpr ptrdiff_t kOffset_field_0x7d4 = 0x7D4; // uint32_t (evidence: 0x0079F390)
    static constexpr ptrdiff_t kOffset_field_0x7d8 = 0x7D8; // uint32_t (evidence: 0x0079F390)
    static constexpr ptrdiff_t kOffset_field_0x7dc = 0x7DC; // uint32_t (evidence: 0x0079F390)
};
} // namespace lifted_layout
