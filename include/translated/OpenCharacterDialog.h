#pragma once

// Recovered class layout header (include/translated/)
// Class: OpenCharacterDialog
// RTTI Bases: CharacterDialog (+0x0), CDialog (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x0092B1AC (92 virtual methods)

#include "lift_compat.h"

// Recovered field layout for OpenCharacterDialog:
namespace lifted_layout {
struct OpenCharacterDialog_Fields {
    static constexpr ptrdiff_t kOffset_sub_0x00_0x5C = 0x0; // uint8_t (evidence: 0x0051EE90)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x0051FD80, 0x0051FEF0, 0x00520440, 0x00520650)
    //   alt +0x4: void* m_first (evidence: 0x005205A0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x0051FD80, 0x0051FEF0, 0x00520440, 0x00520650)
    //   alt +0x8: void* m_last (evidence: 0x005205A0)
    static constexpr ptrdiff_t kOffset_field_0x09 = 0x9; // uint8_t (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x0051E2C0, 0x0051FD80, 0x0051FEF0)
    //   alt +0xC: void* m_end (evidence: 0x005205A0)
    static constexpr ptrdiff_t kOffset_sub_0x5C_0x5C = 0x5C; // uint8_t (evidence: 0x0051EE90)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // uint8_t[0x5c] (evidence: 0x0051E2C0)
    static constexpr ptrdiff_t kOffset_field_0xB8 = 0xB8; // uint32_t (evidence: 0x0051ECA0, 0x0051EE90)
    static constexpr ptrdiff_t kOffset_field_0xBC = 0xBC; // void* (evidence: 0x0051ECA0, 0x0051EE90)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // uint8_t[0x5c] (evidence: 0x0051E2C0)
    static constexpr ptrdiff_t kOffset_field_0x120 = 0x120; // uint8_t[16] (evidence: 0x00520910)
    static constexpr ptrdiff_t kOffset_field_0x130 = 0x130; // uint8_t[16] (evidence: 0x00520910)
    static constexpr ptrdiff_t kOffset_begin_0x144 = 0x144; // void* field_0x144 (child array (evidence: 0x0051E2C0, 0x0051E800, 0x00520910)
    static constexpr ptrdiff_t kOffset_end_0x148 = 0x148; // void* field_0x148 (child array (evidence: 0x0051E2C0, 0x0051E800, 0x00520910)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // void* (evidence: 0x00520910)
    static constexpr ptrdiff_t kOffset_pointer = 0x154; // void* field_0x154 (sub-object (evidence: 0x0051E2C0, 0x0051E800, 0x00520910)
    static constexpr ptrdiff_t kOffset_ext_005011B0 = 0x158; // void* field_0x158 (this for (evidence: 0x0051E800)
};
} // namespace lifted_layout
