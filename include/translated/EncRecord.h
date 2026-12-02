#pragma once

// Recovered class layout header (include/translated/)
// Class: EncRecord

#include "lift_compat.h"

// Recovered field layout for EncRecord:
namespace lifted_layout {
struct EncRecord_Fields {
    static constexpr ptrdiff_t kOffset_key0 = 0x0; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_key1 = 0x1; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_key2 = 0x2; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_key3 = 0x3; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_key4 = 0x4; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_key5 = 0x5; // uint8_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_crcHeader = 0x6; // uint16_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_payloadLen = 0x8; // uint16_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_crcBody = 0xA; // uint16_t (evidence: 0x00858060)
    static constexpr ptrdiff_t kOffset_sectionCount = 0xC; // uint8_t (evidence: 0x00858060)
};
} // namespace lifted_layout
