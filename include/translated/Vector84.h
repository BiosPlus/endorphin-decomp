#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector84

#include "lift_compat.h"

// Recovered field layout for Vector84:
namespace lifted_layout {
struct Vector84_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // std::string (evidence: 0x00663060)
    static constexpr ptrdiff_t kOffset_first = 0x4; // uintptr_t (evidence: 0x005587E0, 0x00578FD0)
    //   alt +0x4: void* _Myfirst (evidence: 0x005586F0)
    //   alt +0x4: uint32_t begin (evidence: 0x00578450)
    static constexpr ptrdiff_t kOffset_last = 0x8; // uintptr_t (evidence: 0x005587E0, 0x00578FD0)
    //   alt +0x8: void* _Mylast (evidence: 0x005586F0)
    //   alt +0x8: uint32_t end (evidence: 0x00578450)
    static constexpr ptrdiff_t kOffset_Myend = 0xC; // void* (evidence: 0x005586F0, 0x005587E0)
    //   alt +0xC: uint32_t end_of_storage (evidence: 0x00578450)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // std::string (evidence: 0x00663060)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // std::string (evidence: 0x00663060)
};
} // namespace lifted_layout
