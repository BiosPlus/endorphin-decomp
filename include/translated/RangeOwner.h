#pragma once

// Recovered class layout header (include/translated/)
// Class: RangeOwner

#include "lift_compat.h"

// Recovered field layout for RangeOwner:
namespace lifted_layout {
struct RangeOwner_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void* (evidence: 0x005060F0, 0x00507EB0)
    //   alt +0x0: uint32_t vtblPrimary (evidence: 0x005179E0)
    //   alt +0x0: u32 field_0x00 (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x00505770, 0x00506FE0, 0x00507850, 0x0050CB40, 0x0050D130, 0x00514B80)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x00505770, 0x00506FE0, 0x00507850, 0x0050CB40, 0x0050D130, 0x005B5170)
    //   alt +0x8: uint32_t vtblSecondary (evidence: 0x005179E0)
    //   alt +0x8: uint32_t vptr_alt (evidence: 0x00507EB0)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x00506FE0, 0x00507850, 0x0050CB40)
    //   alt +0xC: uint32_t vtblEmbedded (evidence: 0x005179E0)
    //   alt +0xC: uint32_t vptr_alt2 (evidence: 0x00507EB0)
    static constexpr ptrdiff_t kOffset_ownedRange = 0x10; // OwnedPointerRange (evidence: 0x005179E0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint8_t (evidence: 0x00514B80)
    static constexpr ptrdiff_t kOffset_range = 0x24; // ElementVector (evidence: 0x00499D20, 0x0049F540, 0x004EBAB0, 0x00505770, 0x00577B80, 0x005A7D20, 0x005B5C80)
    static constexpr ptrdiff_t kOffset_first = 0x28; // uint32_t (evidence: 0x00499D20, 0x0049F540, 0x004EBAB0, 0x00507B50, ... (10 total))
    //   alt +0x28: float field_0x28 (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_last = 0x2C; // uint32_t (evidence: 0x0049F540, 0x00507B50, 0x0050D360, 0x0059AE40, 0x0067F270, 0x00695E40)
    //   alt +0x2C: float field_0x2C (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x00505770, 0x00514B80)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // float (evidence: 0x00505770)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // u32 (evidence: 0x00505770)
};
} // namespace lifted_layout
