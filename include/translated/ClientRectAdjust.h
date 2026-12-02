#pragma once

// Recovered class layout header (include/translated/)
// Class: ClientRectAdjust

#include "lift_compat.h"

// Recovered field layout for ClientRectAdjust:
namespace lifted_layout {
struct ClientRectAdjust_Fields {
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_rectOwnerListHead = 0x68; // void* (evidence: 0x006AA1B0)
    static constexpr ptrdiff_t kOffset_flag_f6 = 0xF6; // BYTE (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_inset_f8 = 0xF8; // LONG (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_flag_fc = 0xFC; // BYTE (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_sub_108 = 0x108; // BYTE (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_child_hwnd = 0x128; // HWND (evidence: 0x006A9210)
    static constexpr ptrdiff_t kOffset_flag_179 = 0x179; // BYTE (evidence: 0x006A9210)
};
} // namespace lifted_layout
