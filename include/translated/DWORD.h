#pragma once

// Recovered class layout header (include/translated/)
// Class: DWORD

#include "lift_compat.h"

// Recovered field layout for DWORD:
namespace lifted_layout {
struct DWORD_Fields {
    static constexpr ptrdiff_t kOffset_year = 0x0; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_month = 0x4; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_day = 0x8; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_hour = 0xC; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_minute = 0x10; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_second = 0x14; // uint32_t (evidence: 0x00788C90)
    static constexpr ptrdiff_t kOffset_milliseconds = 0x18; // uint32_t (evidence: 0x00788C90)
};
} // namespace lifted_layout
