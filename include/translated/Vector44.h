#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector44

#include "lift_compat.h"

// Recovered field layout for Vector44:
namespace lifted_layout {
struct Vector44_Fields {
    static constexpr ptrdiff_t kOffset_slot = 0x0; // std::string copy (MSVCP80 basic_string copy ctor, via mem_00924FE0 IAT (evidence: 0x005588C0, 0x006998D0)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // std::uint8_t* (evidence: 0x0057EBB0, 0x0057F980, 0x00672E70, 0x00688F60, ... (8 total))
    //   alt +0x4: uint8_t* first (evidence: 0x0069B6A0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // std::uint8_t* (evidence: 0x0057EBB0, 0x0057F980, 0x00672E70, 0x00688F60, ... (8 total))
    //   alt +0x8: uint8_t* last (evidence: 0x0069B6A0)
    static constexpr ptrdiff_t kOffset_capEnd = 0xC; // std::uint8_t* (evidence: 0x0057EBB0, 0x00672E70, 0x00688F60, 0x0068A0A0, 0x0069A2A0)
    //   alt +0xC: uint8_t* end (evidence: 0x0069B6A0)
    static constexpr ptrdiff_t kOffset_ext_00532900 = 0x1C; // <unknown> field_0x1C (copy-initialized by (evidence: 0x005588C0, 0x006998D0)
};
} // namespace lifted_layout
