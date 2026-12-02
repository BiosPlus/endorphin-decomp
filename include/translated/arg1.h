#pragma once

// Recovered class layout header (include/translated/)
// Class: arg1

#include "lift_compat.h"

// Recovered field layout for arg1:
namespace lifted_layout {
struct arg1_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t* (evidence: 0x00430520)
    //   alt +0x0: void* object (dereferenced to pass as self) (evidence: 0x004B9D30, 0x004B9D50, 0x00500030)
    //   alt +0x0: pointer field_0x00 (pointer to object whose first word is a vtable-bearing object) (evidence: 0x00681C10)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x00487300, 0x005B7BC0)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint8_t (evidence: 0x00699650)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint8_t (evidence: 0x00699650)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // void* (evidence: 0x00699650)
};
} // namespace lifted_layout
