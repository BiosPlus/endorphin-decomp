#pragma once

// Recovered class layout header (include/translated/)
// Class: ChildEntry

#include "lift_compat.h"

// Recovered field layout for ChildEntry:
namespace lifted_layout {
struct ChildEntry_Fields {
    static constexpr ptrdiff_t kOffset_mode = 0x0; // int32_t (evidence: 0x006D7990, 0x006D7ED0, 0x006D80B0, 0x006D83C0, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // int32_t (evidence: 0x006D7990, 0x006D7ED0, 0x006D80B0, 0x006D83C0, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x08_0x18 = 0x8; // uint8_t (evidence: 0x006D7ED0, 0x006D83C0, 0x006D8580, 0x006D8730, 0x006D8830, 0x0073C9F0)
    //   alt +0x8: uint8_t containerA[0x18] (evidence: 0x006D7990)
    //   alt +0x8: int32_t field_0x08 (evidence: 0x006FD740)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // int32_t (evidence: 0x006FD740)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // int32_t (evidence: 0x006FD740)
    static constexpr ptrdiff_t kOffset_field_0x20_0x18 = 0x20; // uint8_t (evidence: 0x006D7ED0, 0x006D80B0, 0x006D83C0, 0x006D8580, ... (8 total))
    //   alt +0x20: uint8_t containerB[0x18] (evidence: 0x006D7990)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // int32_t (evidence: 0x006D7ED0, 0x006D80B0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // int32_t (evidence: 0x006D7ED0, 0x006D8730, 0x006FD740, 0x0073C9F0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // int32_t (evidence: 0x006D7ED0, 0x006D8730, 0x006FD740, 0x0073C9F0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint32_t (evidence: 0x006D7ED0, 0x006D8730, 0x006FD740, 0x0073C9F0)
};
} // namespace lifted_layout
