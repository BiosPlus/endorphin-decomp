#pragma once

// Recovered class layout header (include/translated/)
// Class: TIFFDirEntry

#include "lift_compat.h"

// Recovered field layout for TIFFDirEntry:
namespace lifted_layout {
struct TIFFDirEntry_Fields {
    static constexpr ptrdiff_t kOffset_tdir_tag = 0x0; // uint16_t (evidence: 0x007B9D00, 0x007BA3E0, 0x007BA4B0)
    //   alt +0x0: uint16_t tag (evidence: 0x007B16E0)
    static constexpr ptrdiff_t kOffset_tdir_type = 0x2; // uint16_t (evidence: 0x007B9D00, 0x007BA3E0, 0x007BA4B0)
    //   alt +0x2: uint16_t type (evidence: 0x007B16E0)
    static constexpr ptrdiff_t kOffset_tdir_count = 0x4; // uint32_t (evidence: 0x007B9D00, 0x007BA3E0, 0x007BA470, 0x007BA4B0)
    //   alt +0x4: uint32_t count (evidence: 0x007B16E0)
    //   alt +0x4: uint32_t type (evidence: 0x007B08E0)
    static constexpr ptrdiff_t kOffset_tdir_offset = 0x8; // uint32_t (evidence: 0x007B9D00, 0x007BA3E0, 0x007BA470, 0x007BA4B0)
    //   alt +0x8: uint8_t value0 (evidence: 0x007B08E0)
    static constexpr ptrdiff_t kOffset_value1 = 0x9; // uint8_t (evidence: 0x007B08E0)
    static constexpr ptrdiff_t kOffset_value2 = 0xA; // uint8_t (evidence: 0x007B08E0)
    static constexpr ptrdiff_t kOffset_value3 = 0xB; // uint8_t (evidence: 0x007B08E0)
};
} // namespace lifted_layout
