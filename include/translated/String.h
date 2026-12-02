#pragma once

// Recovered class layout header (include/translated/)
// Class: String

#include "lift_compat.h"

// Recovered field layout for String:
namespace lifted_layout {
struct String_Fields {
    static constexpr ptrdiff_t kOffset_data = 0x0; // const char* (evidence: 0x0066AAB0, 0x00698840, 0x006988A0, 0x006BA320, 0x006BA660, 0x006BA780, 0x006BA9B0)
    //   alt +0x0: char* buffer (evidence: 0x0066A9D0)
    //   alt +0x0: const char* m_data (evidence: 0x006BA780)
    static constexpr ptrdiff_t kOffset_length = 0x4; // int32_t (evidence: 0x0066A9D0, 0x0066AAB0, 0x00698840, 0x006988A0, 0x00698900)
    static constexpr ptrdiff_t kOffset_capacity = 0x8; // int32_t (evidence: 0x0066A9D0, 0x0066AAB0)
};
} // namespace lifted_layout
