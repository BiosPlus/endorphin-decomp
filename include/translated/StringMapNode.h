#pragma once

// Recovered class layout header (include/translated/)
// Class: StringMapNode

#include "lift_compat.h"

// Recovered field layout for StringMapNode:
namespace lifted_layout {
struct StringMapNode_Fields {
    static constexpr ptrdiff_t kOffset_left = 0x0; // void* (evidence: 0x00473C70, 0x00474540, 0x00478210)
    static constexpr ptrdiff_t kOffset_parent = 0x4; // void* (evidence: 0x00473C70, 0x00474540, 0x00478210)
    static constexpr ptrdiff_t kOffset_right = 0x8; // void* (evidence: 0x00473C70, 0x00474540, 0x00474A00, 0x00478210)
    static constexpr ptrdiff_t kOffset_key = 0xC; // std::string (evidence: 0x00474540, 0x00474A00)
    static constexpr ptrdiff_t kOffset_color = 0x2C; // uint8_t (evidence: 0x00478210)
    static constexpr ptrdiff_t kOffset_isNil = 0x2D; // uint8_t (evidence: 0x00478210)
    static constexpr ptrdiff_t kOffset_color_0x44 = 0x44; // uint8_t (evidence: 0x00473C70)
    static constexpr ptrdiff_t kOffset_isNil_0x45 = 0x45; // uint8_t (evidence: 0x00473C70, 0x00474540, 0x00474A00)
};
} // namespace lifted_layout
