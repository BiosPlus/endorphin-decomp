#pragma once

// Recovered class layout header (include/translated/)
// Class: TiffDirEntry

#include "lift_compat.h"

// Recovered field layout for TiffDirEntry:
namespace lifted_layout {
struct TiffDirEntry_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint16_t (evidence: 0x007B06F0, 0x007B0A40, 0x007B1130, 0x007B1200, 0x007B12E0, 0x007B1660, 0x007BAA40)
    static constexpr ptrdiff_t kOffset_type = 0x2; // uint16_t (evidence: 0x007B06F0, 0x007B0A40, 0x007B1030, 0x007B12E0, 0x007B1590, 0x007B1660, 0x007BAA40)
    static constexpr ptrdiff_t kOffset_count = 0x4; // uint32_t (evidence: 0x007B06F0, 0x007B09C0, 0x007B0A40, 0x007B1030, ... (8 total))
    //   alt +0x4: uint32_t field_04 (evidence: 0x007B10D0)
    static constexpr ptrdiff_t kOffset_offset = 0x8; // uint32_t (evidence: 0x007B06F0, 0x007B09C0, 0x007BAA40)
    //   alt +0x8: uint32_t value_offset (evidence: 0x007B0A40)
    //   alt +0x8: uint32_t field_08 (evidence: 0x007B10D0)
};
} // namespace lifted_layout
