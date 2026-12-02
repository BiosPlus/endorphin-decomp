#pragma once

// Recovered class layout header (include/translated/)
// Class: Exception
// RTTI VTable: 0x0097CC34 (1 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Exception:
namespace lifted_layout {
struct Exception_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0067AB90)
    //   alt +0x0: uint32_t vftable (evidence: 0x00401EF0, 0x006807A0)
    static constexpr ptrdiff_t kOffset_message = 0xC; // std::string (evidence: 0x004F2B30)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // std::string (evidence: 0x006807A0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint32_t (evidence: 0x006807A0)
};
} // namespace lifted_layout
