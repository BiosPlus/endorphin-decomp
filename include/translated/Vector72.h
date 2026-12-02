#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector72

#include "lift_compat.h"

// Recovered field layout for Vector72:
namespace lifted_layout {
struct Vector72_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // std::string (evidence: 0x00620F80)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x006217D0, 0x00621BF0)
    //   alt +0x4: void* first (evidence: 0x00621CA0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x006217D0, 0x00621BF0)
    //   alt +0x8: void* last (evidence: 0x00621CA0)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x006217D0)
    //   alt +0xC: void* end (evidence: 0x00621CA0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // std::string (evidence: 0x00620F80)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // double (evidence: 0x00620F80)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // double (evidence: 0x00620F80)
};
} // namespace lifted_layout
