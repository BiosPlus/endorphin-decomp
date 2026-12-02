#pragma once

// Recovered class layout header (include/translated/)
// Class: Item

#include "lift_compat.h"

// Recovered field layout for Item:
namespace lifted_layout {
struct Item_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // std::string (evidence: 0x0060AB90)
    static constexpr ptrdiff_t kOffset_subsBegin = 0xC; // uint32_t (evidence: 0x004EF7E0)
    static constexpr ptrdiff_t kOffset_subsEnd = 0x10; // uint32_t (evidence: 0x004EF7E0)
    //   alt +0x10: float field_0x10 (evidence: 0x007F8500)
    static constexpr ptrdiff_t kOffset_key = 0x20; // double (evidence: 0x0050FA40, 0x0050FD30, 0x0060AB90)
    static constexpr ptrdiff_t kOffset_subCount = 0x24; // int32_t (evidence: 0x004EF7E0)
    static constexpr ptrdiff_t kOffset_score = 0x28; // int32_t (evidence: 0x00412F80)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // void* (evidence: 0x00443AE0)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // int32_t (evidence: 0x006E7340)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // void* (evidence: 0x007F0C00)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // int32_t (evidence: 0x007F0C00)
    static constexpr ptrdiff_t kOffset_ext_005011B0 = 0x8C; // void* field_0x8c (result of (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_field_0x8f = 0x8F; // uint8_t (evidence: 0x00443AE0)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // int32_t (evidence: 0x00481A60)
    static constexpr ptrdiff_t kOffset_field_0x9c = 0x9C; // int32_t (evidence: 0x00481A60)
};
} // namespace lifted_layout
