#pragma once

// Recovered class layout header (include/translated/)
// Class: TreeMapNode

#include "lift_compat.h"

// Recovered field layout for TreeMapNode:
namespace lifted_layout {
struct TreeMapNode_Fields {
    static constexpr ptrdiff_t kOffset_left = 0x0; // void* (evidence: 0x00472780, 0x004F15A0, 0x005590D0)
    static constexpr ptrdiff_t kOffset_parent = 0x4; // void* (evidence: 0x00472780, 0x004F15A0)
    static constexpr ptrdiff_t kOffset_right = 0x8; // void* (evidence: 0x00472780, 0x004F15A0, 0x005590D0)
    static constexpr ptrdiff_t kOffset_payload = 0xC; // uint8_t (evidence: 0x00472780, 0x005590D0)
    static constexpr ptrdiff_t kOffset_value = 0x28; // void* (evidence: 0x005DF5C0)
    static constexpr ptrdiff_t kOffset_color = 0x38; // uint8_t (evidence: 0x005590D0)
    static constexpr ptrdiff_t kOffset_isNil = 0x39; // uint8_t (evidence: 0x005590D0)
    static constexpr ptrdiff_t kOffset_isNil_0x45 = 0x45; // uint8_t (evidence: 0x00472780)
};
} // namespace lifted_layout
