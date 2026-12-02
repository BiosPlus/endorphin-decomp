#pragma once

// Recovered class layout header (include/translated/)
// Class: Child

#include "lift_compat.h"

// Recovered field layout for Child:
namespace lifted_layout {
struct Child_Fields {
    static constexpr ptrdiff_t kOffset_name = 0x4; // std::string (evidence: 0x0059AB50)
    //   alt +0x4: void* parent (evidence: 0x006C2F50)
    static constexpr ptrdiff_t kOffset_field_0x09 = 0x9; // uint8_t (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // DWORD (evidence: 0x00468730, 0x00468A30)
    static constexpr ptrdiff_t kOffset_field_0x8C = 0x8C; // uint32_t (evidence: 0x00502280)
    static constexpr ptrdiff_t kOffset_owner = 0x150; // void* field_0x150 (back-link to (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_owner_0x18C = 0x18C; // Owner* (evidence: 0x005A35D0)
    static constexpr ptrdiff_t kOffset_field_0x1E0 = 0x1E0; // uint32_t (evidence: 0x005638D0)
    static constexpr ptrdiff_t kOffset_field_0x1E4 = 0x1E4; // std::string (evidence: 0x005638D0)
};
} // namespace lifted_layout
