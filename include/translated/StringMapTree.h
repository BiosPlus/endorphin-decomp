#pragma once

// Recovered class layout header (include/translated/)
// Class: StringMapTree

#include "lift_compat.h"

// Recovered field layout for StringMapTree:
namespace lifted_layout {
struct StringMapTree_Fields {
    static constexpr ptrdiff_t kOffset_a = 0x0; // void* field_0x00 (std::string, copy-constructed from (evidence: 0x0046FB20, 0x004727D0)
    static constexpr ptrdiff_t kOffset_head = 0x4; // void* (evidence: 0x004727D0, 0x00473C70, 0x00474540, 0x00474A00, ... (8 total))
    //   alt +0x4: void* header (evidence: 0x00476050, 0x004EC1F0, 0x0063FCE0, 0x00674150)
    //   alt +0x4: void* sentinel (evidence: 0x00673F40)
    //   alt +0x4: void* myhead (evidence: 0x005A27F0)
    static constexpr ptrdiff_t kOffset_size = 0x8; // uint32_t (evidence: 0x004727D0, 0x00473C70, 0x00474A00, 0x00478210, ... (8 total))
    static constexpr ptrdiff_t kOffset_b = 0x1C; // void* field_0x1c (std::string, copy-constructed from (evidence: 0x0046FB20)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint8_t (evidence: 0x004727D0)
    static constexpr ptrdiff_t kOffset_field_0x45 = 0x45; // uint8_t (evidence: 0x004727D0)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint8_t (evidence: 0x00624950)
};
} // namespace lifted_layout
