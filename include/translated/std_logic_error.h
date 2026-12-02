#pragma once

// Recovered class layout header (include/translated/)
// Class: std::logic_error
// RTTI Bases: std::exception (+0x0)
// RTTI VTable: 0x00928ECC (2 virtual methods)

#include "lift_compat.h"

// Recovered field layout for std::logic_error:
namespace lifted_layout {
struct std_logic_error_Fields {
    static constexpr ptrdiff_t kOffset_vftable = 0x0; // void* (evidence: 0x00401C60, 0x004030F0)
    //   alt +0x0: uint32_t vptr (evidence: 0x00401E00, 0x004030F0)
    static constexpr ptrdiff_t kOffset_message = 0xC; // std::string (evidence: 0x00401C60, 0x00401E00, 0x004030F0)
};
} // namespace lifted_layout
