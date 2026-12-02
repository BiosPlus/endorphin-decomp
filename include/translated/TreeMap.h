#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeMap

#include "lift_compat.h"

// Recovered field layout for TreeMap:
namespace lifted_layout {
struct TreeMap_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // std::string (evidence: 0x004AD970, 0x004AD9C0, 0x004F03D0)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x0042C0D0, 0x00472780, 0x0048F0F0, 0x004A73F0, ... (41 total))
    //   alt +0x4: void* header (evidence: 0x004280C0, 0x0048BBA0, 0x004EC380, 0x004F14A0)
    //   alt +0x4: void* end_node (evidence: 0x005DF5C0)
    //   alt +0x4: void* sentinel (evidence: 0x0055CC10)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x0048F0F0, 0x004AE210, 0x004C4C70, 0x004F15A0, ... (10 total))
    //   alt +0x8: uint32_t _Mysize (evidence: 0x0052A650)
    //   alt +0x8: void* field_0x08 (evidence: 0x0042C700, 0x00598ED0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint32_t (evidence: 0x004C48B0, 0x004C4C70)
    static constexpr ptrdiff_t kOffset_items = 0x1C; // ArrayBlock (evidence: 0x004AD970, 0x004AD9C0, 0x004F03D0)
};
} // namespace lifted_layout
