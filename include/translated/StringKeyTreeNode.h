#pragma once

// Recovered class layout header (include/translated/)
// Class: StringKeyTreeNode

#include "lift_compat.h"

// Recovered field layout for StringKeyTreeNode:
namespace lifted_layout {
struct StringKeyTreeNode_Fields {
    static constexpr ptrdiff_t kOffset_Left = 0x0; // void* (evidence: 0x00572A90)
    static constexpr ptrdiff_t kOffset_Parent = 0x4; // void* (evidence: 0x00572A90)
    static constexpr ptrdiff_t kOffset_Right = 0x8; // void* (evidence: 0x00572A90)
    static constexpr ptrdiff_t kOffset_Key = 0xC; // std::string (evidence: 0x00572A90)
    static constexpr ptrdiff_t kOffset_Isnil = 0x39; // bool (evidence: 0x00572A90)
};
} // namespace lifted_layout
