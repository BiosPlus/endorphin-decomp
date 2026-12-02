#pragma once

// Recovered class layout header (include/translated/)
// Class: LzwStream

#include "lift_compat.h"

// Recovered field layout for LzwStream:
namespace lifted_layout {
struct LzwStream_Fields {
    static constexpr ptrdiff_t kOffset_lzwState = 0x1CC; // void* (evidence: 0x007BF1D0)
    static constexpr ptrdiff_t kOffset_bufferStart = 0x1D8; // uint8_t* (evidence: 0x007BF1D0)
    static constexpr ptrdiff_t kOffset_writePtr = 0x1E0; // uint8_t* (evidence: 0x007BF1D0)
    static constexpr ptrdiff_t kOffset_bytesWritten = 0x1E4; // uint32_t (evidence: 0x007BF1D0)
};
} // namespace lifted_layout
