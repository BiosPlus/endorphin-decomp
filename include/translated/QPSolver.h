#pragma once

// Recovered class layout header (include/translated/)
// Class: QPSolver

#include "lift_compat.h"

// Recovered field layout for QPSolver:
namespace lifted_layout {
struct QPSolver_Fields {
    static constexpr ptrdiff_t kOffset_paddedDim = 0x0; // int32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_dim = 0x4; // int32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_blockCount = 0x8; // int32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_alignedDim4 = 0xC; // int32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_paddedDimCopy = 0x14; // int32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_allocator = 0x1C; // void* (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_cached = 0x24; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_x = 0x30; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_w = 0x34; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_upper = 0x38; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_lower = 0x3C; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_initialSolve = 0x40; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_clampedValues = 0x44; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_Ainv = 0x48; // uint32_t (evidence: 0x00802600)
    static constexpr ptrdiff_t kOffset_Qrhs = 0x4C; // uint32_t (evidence: 0x00802600)
};
} // namespace lifted_layout
