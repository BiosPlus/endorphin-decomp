#pragma once

// Recovered class layout header (include/translated/)
// Class: PacketArg

#include "lift_compat.h"

// Recovered field layout for PacketArg:
namespace lifted_layout {
struct PacketArg_Fields {
    static constexpr ptrdiff_t kOffset_payloadPtr = 0x12; // uint32_t (evidence: 0x00867390)
    static constexpr ptrdiff_t kOffset_payloadCount = 0x16; // uint16_t (evidence: 0x00867390)
    static constexpr ptrdiff_t kOffset_commandType = 0x18; // uint16_t (evidence: 0x00867390)
    static constexpr ptrdiff_t kOffset_status = 0x1A; // uint16_t (evidence: 0x00867390)
    static constexpr ptrdiff_t kOffset_sequenceId = 0xCE; // uint16_t (evidence: 0x00867390)
    static constexpr ptrdiff_t kOffset_targetAddr = 0xEE; // uint8_t (evidence: 0x00867390)
};
} // namespace lifted_layout
