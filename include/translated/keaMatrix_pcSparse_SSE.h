#pragma once

// Recovered class layout header (include/translated/)
// Class: keaMatrix_pcSparse_SSE
// RTTI Bases: keaMatrix_pcSparse (+0x0), keaMatrix (+0x0)
// RTTI VTable: 0x0099ED0C (9 virtual methods)

#include "lift_compat.h"

// Recovered field layout for keaMatrix_pcSparse_SSE:
namespace lifted_layout {
struct keaMatrix_pcSparse_SSE_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // int32_t (evidence: 0x00800EC0, 0x00800FE0, 0x00801380, 0x00801540)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // int32_t (evidence: 0x007FEDA0, 0x00800EC0, 0x00801540)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // uint32_t (evidence: 0x00800EC0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float* (evidence: 0x007FEDA0, 0x00800EC0)
    static constexpr ptrdiff_t kOffset_m_numBlocks = 0x14; // int32_t (evidence: 0x007FEDA0, 0x00800EC0, 0x00800FE0, 0x00801380, 0x00801540, 0x00801840, 0x00801C70)
    static constexpr ptrdiff_t kOffset_m_invDiag = 0x18; // float* (evidence: 0x00800EC0, 0x00801540, 0x00801840, 0x00801C70)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // float** (evidence: 0x00800EC0, 0x00800FE0, 0x00801380)
    static constexpr ptrdiff_t kOffset_m_blocks = 0x20; // float** (evidence: 0x007FEDA0, 0x00800EC0, 0x00800FE0, 0x00801540, 0x00801840, 0x00801C70)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float* (evidence: 0x00800EC0, 0x00800FE0)
    static constexpr ptrdiff_t kOffset_m_poolPtr = 0x28; // uint8_t* (evidence: 0x00800EC0, 0x00800FE0, 0x00801C70)
    static constexpr ptrdiff_t kOffset_m_colEnd = 0x2C; // int32_t* (evidence: 0x007FEDA0, 0x00800EC0, 0x00800FE0, 0x00801C70)
    static constexpr ptrdiff_t kOffset_m_colStart = 0x30; // int32_t* (evidence: 0x007FEDA0, 0x00800EC0, 0x00800FE0, 0x00801C70)
};
} // namespace lifted_layout
