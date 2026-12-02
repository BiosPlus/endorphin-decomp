#pragma once

// Recovered class layout header (include/translated/)
// Class: TwofishKey

#include "lift_compat.h"

// Recovered field layout for TwofishKey:
namespace lifted_layout {
struct TwofishKey_Fields {
    static constexpr ptrdiff_t kOffset_keySizeFlag = 0x4; // int32_t (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_magic = 0x4C; // uint32_t (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_numRounds = 0x50; // int32_t (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_sboxKeys = 0x74; // uint8_t[16] (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_inputWhitening = 0x84; // uint32_t[4] (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_outputWhitening = 0x94; // uint32_t[4] (evidence: 0x0078B450, 0x0078B750)
    static constexpr ptrdiff_t kOffset_roundSubkeys = 0xA4; // uint32_t[32] (evidence: 0x0078B450, 0x0078B750)
};
} // namespace lifted_layout
