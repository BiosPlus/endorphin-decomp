#pragma once

// Recovered class layout header (include/translated/)
// Class: field_0x04

#include "lift_compat.h"

// Recovered field layout for field_0x04:
namespace lifted_layout {
struct field_0x04_Fields {
    static constexpr ptrdiff_t kOffset_passes = 0x4; // uint32_t field_0x04 (pointer-sized value loaded when the check (evidence: 0x00433320, 0x0046CE90, 0x00488E30, 0x004A2930, ... (11 total))
    //   alt +0x4: std::string key (evidence: 0x00589CC0, 0x00610400)
    //   alt +0x4: uint32_t flags (dword read from inner->+0x4) (evidence: 0x00810350)
    //   alt +0x4: uint32_t inner (pointer loaded from arg0->+0x4) (evidence: 0x00810350)
};
} // namespace lifted_layout
