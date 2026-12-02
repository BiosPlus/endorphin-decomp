#pragma once

// Recovered class layout header (include/translated/)
// Class: LzwState

#include "lift_compat.h"

// Recovered field layout for LzwState:
namespace lifted_layout {
struct LzwState_Fields {
    static constexpr ptrdiff_t kOffset_codeWidth = 0x30; // WORD (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_bitBuffer = 0x38; // DWORD (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_bitCount = 0x3C; // INT (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_codeMask = 0x44; // DWORD (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_pendingSkip = 0x48; // DWORD (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_inputBitsAvail = 0x4C; // INT (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_curEntry = 0x54; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_prevEntry = 0x58; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_nextFreeEntry = 0x5C; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_entryLimit = 0x60; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
    static constexpr ptrdiff_t kOffset_tableBase = 0x64; // BYTE* (evidence: 0x007BE660, 0x007BEA30)
};
} // namespace lifted_layout
