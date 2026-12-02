#pragma once

// Recovered class layout header (include/translated/)
// Class: NamedBlock

#include "lift_compat.h"

// Recovered field layout for NamedBlock:
namespace lifted_layout {
struct NamedBlock_Fields {
    static constexpr ptrdiff_t kOffset_x = 0x0; // float (evidence: 0x005572F0)
    static constexpr ptrdiff_t kOffset_y = 0x4; // float (evidence: 0x005572F0)
    static constexpr ptrdiff_t kOffset_z = 0x8; // float (evidence: 0x005572F0)
    static constexpr ptrdiff_t kOffset_name = 0xC; // std::string (evidence: 0x005572F0)
    static constexpr ptrdiff_t kOffset_array = 0x28; // ArrayBlock (evidence: 0x005572F0)
};
} // namespace lifted_layout
