#pragma once

// Recovered class layout header (include/translated/)
// Class: Window

#include "lift_compat.h"

// Recovered field layout for Window:
namespace lifted_layout {
struct Window_Fields {
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // uint32_t (evidence: 0x00404700, 0x0043CD60, 0x006B1750, 0x006B9640, 0x006BA780)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t (evidence: 0x00404700)
    static constexpr ptrdiff_t kOffset_mouseTrackArmed = 0x70; // uint8_t (evidence: 0x006B1750, 0x006BA780)
    static constexpr ptrdiff_t kOffset_hwnd_0x7C = 0x7C; // uintptr_t (evidence: 0x004489A0)
    static constexpr ptrdiff_t kOffset_timerId = 0x138; // uint32_t (evidence: 0x0043CD60)
};
} // namespace lifted_layout
