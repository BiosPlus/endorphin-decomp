#pragma once

// Recovered class layout header (include/translated/)
// Class: BitmapHeader

#include "lift_compat.h"

// Recovered field layout for BitmapHeader:
namespace lifted_layout {
struct BitmapHeader_Fields {
    static constexpr ptrdiff_t kOffset_biSize = 0x0; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biWidth = 0x4; // int32_t (evidence: 0x00528EC0)
    //   alt +0x4: int32_t width (evidence: 0x00528D80)
    static constexpr ptrdiff_t kOffset_biHeight = 0x8; // int32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biPlanes = 0xC; // uint16_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biBitCount = 0xE; // uint16_t (evidence: 0x00528EC0)
    //   alt +0xE: uint16_t bitCount (evidence: 0x00528D80)
    static constexpr ptrdiff_t kOffset_biCompression = 0x10; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biSizeImage = 0x14; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biXPelsPerMeter = 0x18; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biYPelsPerMeter = 0x1C; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biClrUsed = 0x20; // uint32_t (evidence: 0x00528EC0)
    static constexpr ptrdiff_t kOffset_biClrImportant = 0x24; // uint32_t (evidence: 0x00528EC0)
};
} // namespace lifted_layout
