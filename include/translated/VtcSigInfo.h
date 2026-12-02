#pragma once

// Recovered class layout header (include/translated/)
// Class: VtcSigInfo

#include "lift_compat.h"

// Recovered field layout for VtcSigInfo:
namespace lifted_layout {
struct VtcSigInfo_Fields {
    static constexpr ptrdiff_t kOffset_magic = 0x0; // uint32_t (evidence: 0x0080A540)
    static constexpr ptrdiff_t kOffset_sigLen = 0x4; // uint32_t (evidence: 0x0080A540)
    static constexpr ptrdiff_t kOffset_sigData = 0x8; // const uint8_t* (evidence: 0x0080A540)
};
} // namespace lifted_layout
