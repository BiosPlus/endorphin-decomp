#pragma once

// Recovered class layout header (include/translated/)
// Class: TempFileDeleterList

#include "lift_compat.h"

// Recovered field layout for TempFileDeleterList:
namespace lifted_layout {
struct TempFileDeleterList_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x0079E800, 0x007B22B0)
    //   alt +0x0: uint32_t vptr (evidence: 0x0079E620)
    static constexpr ptrdiff_t kOffset_vptr_secondary = 0x4; // uint32_t (evidence: 0x0079E620, 0x007B23E0)
    static constexpr ptrdiff_t kOffset_list_head = 0x8; // void* (evidence: 0x0079E620, 0x007B22B0)
    //   alt +0x8: int32_t count (evidence: 0x007B23E0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x00783860)
    static constexpr ptrdiff_t kOffset_items = 0x18; // void** (evidence: 0x00783860, 0x007B23E0)
};
} // namespace lifted_layout
