#pragma once

// Recovered class layout header (include/translated/)
// Class: ByteVector

#include "lift_compat.h"

// Recovered field layout for ByteVector:
namespace lifted_layout {
struct ByteVector_Fields {
    static constexpr ptrdiff_t kOffset_first = 0x4; // char* (evidence: 0x0041A8B0)
    //   alt +0x4: uint32_t m_first (evidence: 0x006989E0)
    static constexpr ptrdiff_t kOffset_last = 0x8; // char* (evidence: 0x0041A8B0)
    //   alt +0x8: uint32_t m_last (evidence: 0x006989E0)
    static constexpr ptrdiff_t kOffset_end = 0xC; // char* (evidence: 0x0041A8B0)
};
} // namespace lifted_layout
