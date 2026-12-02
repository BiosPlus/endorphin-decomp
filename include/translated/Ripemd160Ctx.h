#pragma once

// Recovered class layout header (include/translated/)
// Class: Ripemd160Ctx

#include "lift_compat.h"

// Recovered field layout for Ripemd160Ctx:
namespace lifted_layout {
struct Ripemd160Ctx_Fields {
    static constexpr ptrdiff_t kOffset_h0 = 0x0; // uint32_t (evidence: 0x00853D30)
    static constexpr ptrdiff_t kOffset_h1 = 0x4; // uint32_t (evidence: 0x00853D30)
    static constexpr ptrdiff_t kOffset_h2 = 0x8; // uint32_t (evidence: 0x00853D30)
    static constexpr ptrdiff_t kOffset_h3 = 0xC; // uint32_t (evidence: 0x00853D30)
    static constexpr ptrdiff_t kOffset_h4 = 0x10; // uint32_t (evidence: 0x00853D30)
    static constexpr ptrdiff_t kOffset_block = 0x1C; // uint32_t[16] (evidence: 0x00853D30)
};
} // namespace lifted_layout
