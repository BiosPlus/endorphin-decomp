#pragma once

// Recovered class layout header (include/translated/)
// Class: HardlockContext

#include "lift_compat.h"

// Recovered field layout for HardlockContext:
namespace lifted_layout {
struct HardlockContext_Fields {
    static constexpr ptrdiff_t kOffset_command = 0x18; // uint16_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_status = 0x1A; // uint16_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint16_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_transportFlags = 0x42; // uint16_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_field_0x4F = 0x4F; // uint8_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_field_0x53 = 0x53; // uint16_t (evidence: 0x008665E0)
    static constexpr ptrdiff_t kOffset_addressBuffer = 0xEE; // uint8_t[16] (evidence: 0x008665E0)
};
} // namespace lifted_layout
