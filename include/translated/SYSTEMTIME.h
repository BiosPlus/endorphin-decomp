#pragma once

// Recovered class layout header (include/translated/)
// Class: SYSTEMTIME

#include "lift_compat.h"

// Recovered field layout for SYSTEMTIME:
namespace lifted_layout {
struct SYSTEMTIME_Fields {
    static constexpr ptrdiff_t kOffset_wYear = 0x0; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wMonth = 0x2; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wDayOfWeek = 0x4; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wDay = 0x6; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wHour = 0x8; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wMinute = 0xA; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wSecond = 0xC; // uint16_t (evidence: 0x006B40A0)
    static constexpr ptrdiff_t kOffset_wMilliseconds = 0xE; // uint16_t (evidence: 0x006B40A0)
};
} // namespace lifted_layout
