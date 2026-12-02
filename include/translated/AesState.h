#pragma once

// Recovered class layout header (include/translated/)
// Class: AesState

#include "lift_compat.h"

// Recovered field layout for AesState:
namespace lifted_layout {
struct AesState_Fields {
    static constexpr ptrdiff_t kOffset_round_count = 0x1C; // uint32_t (evidence: 0x006A4EC0)
    static constexpr ptrdiff_t kOffset_round_keys = 0x30; // uint8_t[] (evidence: 0x006A4EC0)
};
} // namespace lifted_layout
