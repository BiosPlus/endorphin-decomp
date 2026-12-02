#pragma once

// Recovered class layout header (include/translated/)
// Class: BlowfishCtx

#include "lift_compat.h"

// Recovered field layout for BlowfishCtx:
namespace lifted_layout {
struct BlowfishCtx_Fields {
    static constexpr ptrdiff_t kOffset_P = 0x0; // uint32_t[18] (evidence: 0x0086D620, 0x0086DF60)
    //   alt +0x0: uint32_t[18] p (evidence: 0x0086DA90)
    static constexpr ptrdiff_t kOffset_S0 = 0x48; // uint32_t[256] (evidence: 0x0086D620)
    //   alt +0x48: uint32_t[256] s0 (evidence: 0x0086DA90)
    //   alt +0x48: uint32_t[4][256] S (evidence: 0x0086DF60)
    static constexpr ptrdiff_t kOffset_S1 = 0x448; // uint32_t[256] (evidence: 0x0086D620)
    //   alt +0x448: uint32_t[256] s1 (evidence: 0x0086DA90)
    static constexpr ptrdiff_t kOffset_S2 = 0x848; // uint32_t[256] (evidence: 0x0086D620)
    //   alt +0x848: uint32_t[256] s2 (evidence: 0x0086DA90)
    static constexpr ptrdiff_t kOffset_S3 = 0xC48; // uint32_t[256] (evidence: 0x0086D620)
    //   alt +0xC48: uint32_t[256] s3 (evidence: 0x0086DA90)
};
} // namespace lifted_layout
