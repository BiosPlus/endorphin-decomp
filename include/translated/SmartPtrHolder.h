#pragma once

// Recovered class layout header (include/translated/)
// Class: SmartPtrHolder

#include "lift_compat.h"

// Recovered field layout for SmartPtrHolder:
namespace lifted_layout {
struct SmartPtrHolder_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x1C; // std::string (evidence: 0x00675110)
    static constexpr ptrdiff_t kOffset_container = 0x38; // ContainerBase (evidence: 0x00675110)
    static constexpr ptrdiff_t kOffset_refB = 0x94; // uint32_t (evidence: 0x00675110)
    static constexpr ptrdiff_t kOffset_refB_set = 0x98; // uint32_t (evidence: 0x00675110)
    static constexpr ptrdiff_t kOffset_refA = 0x9C; // uint32_t (evidence: 0x00675110)
    static constexpr ptrdiff_t kOffset_refA_set = 0xA0; // uint32_t (evidence: 0x00675110)
};
} // namespace lifted_layout
