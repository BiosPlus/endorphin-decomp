#pragma once

// Recovered class layout header (include/translated/)
// Class: Vector

#include "lift_compat.h"

// Recovered field layout for Vector:
namespace lifted_layout {
struct Vector_Fields {
    static constexpr ptrdiff_t kOffset_vectorPtr = 0x0; // void* (evidence: 0x00502AE0, 0x00509360, 0x005C6FE0, 0x005C70A0, ... (9 total))
    //   alt +0x0: void* vector (evidence: 0x0048C530)
    //   alt +0x0: void* impl (evidence: 0x00506850)
    //   alt +0x0: uint32_t vector_ptr (evidence: 0x0050DCF0)
    static constexpr ptrdiff_t kOffset_begin = 0x4; // uint8_t* (evidence: 0x004026E0, 0x004065D0, 0x004115D0, 0x0041AE00, ... (69 total))
    //   alt +0x4: uint32_t* _Myfirst (evidence: 0x004750C0)
    //   alt +0x4: uintptr_t* _Myfirst (evidence: 0x00527EC0)
    //   alt +0x4: uint32_t* first (evidence: 0x00587AF0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // uint8_t* (evidence: 0x004026E0, 0x004065D0, 0x004115D0, 0x0041AE00, ... (76 total))
    //   alt +0x8: uint32_t* _Mylast (evidence: 0x004750C0)
    //   alt +0x8: uintptr_t* _Mylast (evidence: 0x00527EC0)
    //   alt +0x8: uint8_t* elemEnd (evidence: 0x0051E740)
    static constexpr ptrdiff_t kOffset_capacity_end = 0xC; // uintptr_t (evidence: 0x004026E0, 0x00435C70, 0x00484F20, 0x004AFF30, 0x004B5270)
    //   alt +0xC: uint32_t* end (evidence: 0x00587AF0)
    //   alt +0xC: uint32_t capEnd (evidence: 0x00484E90, 0x005699B0)
    //   alt +0xC: uint32_t end (evidence: 0x00428A60)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // void* (evidence: 0x0055B320, 0x0055B420)
};
} // namespace lifted_layout
