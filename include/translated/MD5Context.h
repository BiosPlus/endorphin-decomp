#pragma once

// Recovered class layout header (include/translated/)
// Class: MD5Context

#include "lift_compat.h"

// Recovered field layout for MD5Context:
namespace lifted_layout {
struct MD5Context_Fields {
    static constexpr ptrdiff_t kOffset_state0 = 0x0; // uint32_t (evidence: 0x00869380, 0x00869460, 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_state1 = 0x4; // uint32_t (evidence: 0x00869380, 0x00869460, 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_state2 = 0x8; // uint32_t (evidence: 0x00869380, 0x00869460, 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_state3 = 0xC; // uint32_t (evidence: 0x00869380, 0x00869460, 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_bitCountLo = 0x10; // uint32_t (evidence: 0x00869380, 0x008693B0, 0x0086EFD0)
    //   alt +0x10: uint32_t count0 (evidence: 0x00869460)
    static constexpr ptrdiff_t kOffset_bitCountHi = 0x14; // uint32_t (evidence: 0x00869380, 0x008693B0, 0x0086EFD0)
    //   alt +0x14: uint32_t count1 (evidence: 0x00869460)
    static constexpr ptrdiff_t kOffset_buffer_64 = 0x18; // uint8_t (evidence: 0x008693B0)
};
} // namespace lifted_layout
