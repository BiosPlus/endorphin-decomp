#pragma once

// Recovered class layout header (include/translated/)
// Class: HardlockRequest

#include "lift_compat.h"

// Recovered field layout for HardlockRequest:
namespace lifted_layout {
struct HardlockRequest_Fields {
    static constexpr ptrdiff_t kOffset_dataPtr = 0x12; // uint32_t (evidence: 0x008681F0)
    static constexpr ptrdiff_t kOffset_slotCount = 0x16; // uint16_t (evidence: 0x008681F0)
    static constexpr ptrdiff_t kOffset_typeCode = 0x18; // uint16_t (evidence: 0x008681F0)
    static constexpr ptrdiff_t kOffset_status = 0x1A; // uint16_t (evidence: 0x008681F0)
    static constexpr ptrdiff_t kOffset_sequenceId = 0xCE; // uint16_t (evidence: 0x008681F0)
};
} // namespace lifted_layout
