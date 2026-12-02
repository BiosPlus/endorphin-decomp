#pragma once

// Recovered class layout header (include/translated/)
// Class: ElementVector

#include "lift_compat.h"

// Recovered field layout for ElementVector:
namespace lifted_layout {
struct ElementVector_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0051F8C0, 0x0067ECA0)
    //   alt +0x0: double field_0x00 (evidence: 0x0067ED40)
    static constexpr ptrdiff_t kOffset_first = 0x4; // uint32_t (evidence: 0x00499D20, 0x004EBAB0, 0x00507B50, 0x0050D360, ... (13 total))
    //   alt +0x4: uint8_t* m_begin (evidence: 0x0050D2B0, 0x0068A150)
    //   alt +0x4: uint32_t* vec_first (evidence: 0x0043F9E0)
    //   alt +0x4: std::uint8_t* begin (evidence: 0x00520DF0)
    static constexpr ptrdiff_t kOffset_last = 0x8; // uint32_t (evidence: 0x00499D20, 0x004EBAB0, 0x00507B50, 0x0050D360, ... (12 total))
    //   alt +0x8: uint8_t* m_end (evidence: 0x0050D2B0, 0x0068A150)
    //   alt +0x8: uint32_t* vec_last (evidence: 0x0043F9E0)
    //   alt +0x8: uint8_t* cap_end (evidence: 0x0048D410)
    static constexpr ptrdiff_t kOffset_field_0x09 = 0x9; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_m_capEnd = 0xC; // uint8_t* (evidence: 0x0050D2B0, 0x005211D0, 0x0068A150)
    //   alt +0xC: uint32_t* vec_end (evidence: 0x0043F9E0)
    //   alt +0xC: std::uint8_t* capEnd (evidence: 0x00520DF0)
    //   alt +0xC: void* capEnd (evidence: 0x0051E5B0)
    static constexpr ptrdiff_t kOffset_field_0x68_92 = 0x68; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0xc4_92 = 0xC4; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x120_16 = 0x120; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x130_16 = 0x130; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x140_16 = 0x140; // uint8_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // uint32_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // uint32_t (evidence: 0x0051F8C0)
    static constexpr ptrdiff_t kOffset_field_0x158_16 = 0x158; // uint8_t (evidence: 0x0051F8C0)
};
} // namespace lifted_layout
