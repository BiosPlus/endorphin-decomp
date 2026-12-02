#pragma once

// Recovered class layout header (include/translated/)
// Class: NMMatrixStackManager
// RTTI Bases: MatrixStackManager (+0x0)
// RTTI VTable: 0x00956FDC (8 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMMatrixStackManager:
namespace lifted_layout {
struct NMMatrixStackManager_Fields {
    static constexpr ptrdiff_t kOffset_compare = 0x8; // uint32_t field_0x08 (window lower bound, unsigned (evidence: 0x0054EA30, 0x0054EA80, 0x0054EB50, 0x0054EBB0, 0x0054ECF0, 0x0054EEF0)
    //   alt +0x8: uint32_t field_0x08 (window lower bound) (evidence: 0x0054EC30)
    static constexpr ptrdiff_t kOffset_end = 0xC; // uint32_t field_0x0C (window end; matrix block is [end-0x40, (evidence: 0x0054EA30, 0x0054EA80, 0x0054EB50, 0x0054EBB0, 0x0054EC30, 0x0054ECF0, 0x0054EEF0)
};
} // namespace lifted_layout
