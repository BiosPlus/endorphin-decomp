#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector20

#include "lift_compat.h"

// Recovered field layout for Vector20:
namespace lifted_layout {
struct Vector20_Fields {
    static constexpr ptrdiff_t kOffset_Myfirst = 0x4; // Elem20* (evidence: 0x0051BC00, 0x0057FA30, 0x00623DB0)
    //   alt +0x4: std::uint8_t* begin (evidence: 0x0057F010)
    //   alt +0x4: uint8_t* first (evidence: 0x0051C4F0)
    //   alt +0x4: uint32_t begin (evidence: 0x005774B0)
    static constexpr ptrdiff_t kOffset_Mylast = 0x8; // Elem20* (evidence: 0x0051BC00, 0x0057FA30, 0x00623DB0)
    //   alt +0x8: uint8_t* last (evidence: 0x0051C4F0)
    //   alt +0x8: std::uint8_t* end (evidence: 0x0057F010)
    //   alt +0x8: uint32_t last (evidence: 0x0057FD60)
    static constexpr ptrdiff_t kOffset_Myend = 0xC; // Elem20* (evidence: 0x0051BC00, 0x00623DB0)
    //   alt +0xC: std::uint8_t* capEnd (evidence: 0x0057F010)
    //   alt +0xC: uint32_t end (evidence: 0x0057FD60)
};
} // namespace lifted_layout
