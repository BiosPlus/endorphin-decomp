#pragma once

// Recovered class layout header (include/translated/)
// Class: ControlFlowState

#include "lift_compat.h"

// Recovered field layout for ControlFlowState:
namespace lifted_layout {
struct ControlFlowState_Fields {
    static constexpr ptrdiff_t kOffset_stack = 0x0; // uint8_t* (evidence: 0x0069C5F0)
    static constexpr ptrdiff_t kOffset_outVec = 0x4; // uint8_t* (evidence: 0x0069C5F0)
    static constexpr ptrdiff_t kOffset_flag = 0x93; // uint8_t (evidence: 0x0069C5F0)
    static constexpr ptrdiff_t kOffset_savedIndex = 0x94; // int32_t (evidence: 0x0069C5F0)
    static constexpr ptrdiff_t kOffset_index = 0x98; // int32_t (evidence: 0x0069C5F0)
};
} // namespace lifted_layout
