#pragma once

// Recovered class layout header (include/translated/)
// Class: std::_Tree_node

#include "lift_compat.h"

// Recovered field layout for std::_Tree_node:
namespace lifted_layout {
struct std__Tree_node_Fields {
    static constexpr ptrdiff_t kOffset_Left = 0x0; // void* (evidence: 0x00577500, 0x00625C30, 0x0063F7B0, 0x00667390)
    static constexpr ptrdiff_t kOffset_Parent = 0x4; // void* (evidence: 0x00577500, 0x00625C30, 0x0063F7B0, 0x00667390)
    static constexpr ptrdiff_t kOffset_Right = 0x8; // void* (evidence: 0x00577500, 0x0063F7B0, 0x00667390)
    static constexpr ptrdiff_t kOffset_Key = 0xC; // std::string (evidence: 0x00577500, 0x0063F7B0, 0x00667390)
    //   alt +0xC: uint32_t _KeyLo (evidence: 0x00625C30)
    static constexpr ptrdiff_t kOffset_KeyHi = 0x10; // uint32_t (evidence: 0x00625C30)
    static constexpr ptrdiff_t kOffset_Isnil = 0x19; // uint8_t (evidence: 0x00625C30)
    static constexpr ptrdiff_t kOffset_Isnil_0x2D = 0x2D; // bool (evidence: 0x00577500, 0x0063F7B0, 0x00667390)
};
} // namespace lifted_layout
