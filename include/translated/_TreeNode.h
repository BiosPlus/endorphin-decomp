#pragma once

// Recovered class layout header (include/translated/)
// Class: _TreeNode

#include "lift_compat.h"

// Recovered field layout for _TreeNode:
namespace lifted_layout {
struct _TreeNode_Fields {
    static constexpr ptrdiff_t kOffset_leftmost_begin = 0x0; // uint32_t field_0x00 (left link; head->left is (evidence: 0x00596460, 0x005ED680, 0x00667C70)
    //   alt +0x0: void* field_0x00 (left child; head: leftmost) (evidence: 0x004F1010)
    //   alt +0x0: uint8_t* _Left (evidence: 0x005EC410)
    //   alt +0x0: _TreeNode* _left (evidence: 0x00622DE0)
    static constexpr ptrdiff_t kOffset_Parent = 0x4; // uint8_t* (evidence: 0x00492D00, 0x00572890, 0x00596460, 0x005EC410, 0x005ED2C0, 0x00625650, 0x00667C70)
    //   alt +0x4: _TreeNode* _parent (evidence: 0x00622DE0)
    //   alt +0x4: uint32_t field_0x04 (root link on head) (evidence: 0x005ED680)
    //   alt +0x4: void* field_0x04 (parent; head: root) (evidence: 0x004F1010)
    static constexpr ptrdiff_t kOffset_rightmost = 0x8; // void* field_0x08 (right child; head: (evidence: 0x004F1010, 0x00596460, 0x00667C70)
    //   alt +0x8: uint8_t* _Right (evidence: 0x005EC410)
    //   alt +0x8: _TreeNode* _right (evidence: 0x00622DE0)
    //   alt +0x8: uint32_t field_0x08 (right link on head) (evidence: 0x005ED680)
    static constexpr ptrdiff_t kOffset_key = 0xC; // int8_t (evidence: 0x005976A0, 0x006417A0)
    //   alt +0xC: int32_t _Key (evidence: 0x0053FAD0)
    //   alt +0xC: uint32_t _Key (evidence: 0x005ED2C0)
    static constexpr ptrdiff_t kOffset_Isnil = 0x11; // uint8_t (evidence: 0x0046A510)
    static constexpr ptrdiff_t kOffset_Isnil_0x15 = 0x15; // uint8_t (evidence: 0x0053FAD0)
    static constexpr ptrdiff_t kOffset_Color = 0x18; // uint8_t (evidence: 0x00625650)
    static constexpr ptrdiff_t kOffset_Isnil_0x19 = 0x19; // uint8_t (evidence: 0x00625650)
    static constexpr ptrdiff_t kOffset_Color_0x20 = 0x20; // uint8_t (evidence: 0x00492D00)
    static constexpr ptrdiff_t kOffset_Isnil_0x21 = 0x21; // uint8_t (evidence: 0x00492D00)
    static constexpr ptrdiff_t kOffset_isNil = 0x2D; // uint8_t (evidence: 0x006417A0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint8_t (evidence: 0x00596460)
    static constexpr ptrdiff_t kOffset_isnil = 0x31; // uint8_t (evidence: 0x00596460, 0x005976A0)
    static constexpr ptrdiff_t kOffset_colour = 0x38; // uint8_t field_0x38 (evidence: 0x004F1010)
    //   alt +0x38: uint8_t _Color (evidence: 0x00572890)
    //   alt +0x38: uint8_t _color (evidence: 0x00622DE0)
    static constexpr ptrdiff_t kOffset_flag = 0x39; // uint8_t field_0x39 (is-nil (evidence: 0x004F1010)
    //   alt +0x39: uint8_t _Isnil (evidence: 0x00572890)
    //   alt +0x39: uint8_t _isnil (evidence: 0x00622DE0)
    static constexpr ptrdiff_t kOffset_Color_0x50 = 0x50; // uint8_t (evidence: 0x005EC410)
    static constexpr ptrdiff_t kOffset_Isnil_0x51 = 0x51; // uint8_t (evidence: 0x005EC410, 0x005ED2C0)
};
} // namespace lifted_layout
