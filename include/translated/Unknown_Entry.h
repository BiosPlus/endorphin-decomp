#pragma once

// Recovered class layout header (include/translated/)
// Class: Unknown::Entry

#include "lift_compat.h"

// Recovered field layout for Unknown::Entry:
namespace lifted_layout {
struct Unknown_Entry_Fields {
    static constexpr ptrdiff_t kOffset_valueStr = 0x0; // char[0x1C] (evidence: 0x006212A0)
    //   alt +0x0: uint32_t key (evidence: 0x00735CD0, 0x0077F4E0)
    static constexpr ptrdiff_t kOffset_object = 0x4; // void* (evidence: 0x0077F4E0)
    static constexpr ptrdiff_t kOffset_nameStr = 0x1C; // char[0x1C] (evidence: 0x006212A0)
    static constexpr ptrdiff_t kOffset_valueA = 0x38; // double (evidence: 0x006212A0)
    static constexpr ptrdiff_t kOffset_valueB = 0x40; // double (evidence: 0x006212A0)
};
} // namespace lifted_layout
