#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector8

#include "lift_compat.h"

// Recovered field layout for Vector8:
namespace lifted_layout {
struct Vector8_Fields {
    static constexpr ptrdiff_t kOffset_begin = 0x4; // uint8_t* (evidence: 0x00490640, 0x004ECA40, 0x004ED7D0, 0x004F06C0, ... (8 total))
    //   alt +0x4: uint8_t* first (evidence: 0x004E3D30)
    //   alt +0x4: uint32_t _Myfirst (evidence: 0x004AF060, 0x004E31D0)
    static constexpr ptrdiff_t kOffset_m_end = 0x8; // uint8_t* (evidence: 0x00490640, 0x004F06C0, 0x004F0E70, 0x00503D30)
    //   alt +0x8: uint8_t* last (evidence: 0x004E3D30)
    //   alt +0x8: uint8_t* end (evidence: 0x004ED7D0)
    //   alt +0x8: uint32_t end (evidence: 0x004ECA40, 0x0067A670, 0x0067F910)
    static constexpr ptrdiff_t kOffset_end = 0xC; // uint8_t* (evidence: 0x00490640, 0x004E3D30, 0x004F0E70, 0x00503D30)
    //   alt +0xC: uint32_t _Myend (evidence: 0x004AF060, 0x004E31D0)
};
} // namespace lifted_layout
