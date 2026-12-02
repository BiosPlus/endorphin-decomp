#pragma once

// Recovered class layout header (include/translated/)
// Class: CaptureWnd

#include "lift_compat.h"

// Recovered field layout for CaptureWnd:
namespace lifted_layout {
struct CaptureWnd_Fields {
    static constexpr ptrdiff_t kOffset_owner = 0x10; // uint32_t (evidence: 0x00530940, 0x00530B00)
    //   alt +0x10: void* field_0x10 (evidence: 0x005309F0)
    static constexpr ptrdiff_t kOffset_storedA1 = 0x14; // DWORD (evidence: 0x00530940, 0x005309F0, 0x00530B00)
    static constexpr ptrdiff_t kOffset_storedA2 = 0x18; // DWORD (evidence: 0x00530940, 0x005309F0, 0x00530B00)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint32_t (evidence: 0x005309F0)
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // uint32_t (evidence: 0x0044BF70, 0x0044BFE0, 0x0044C0F0, 0x005309F0)
    static constexpr ptrdiff_t kOffset_flagsObj = 0x4C; // uint32_t (evidence: 0x00530940, 0x00530B00)
    //   alt +0x4C: void* field_0x4c (evidence: 0x005309F0)
    static constexpr ptrdiff_t kOffset_has_target = 0x64; // uint32_t (evidence: 0x0044BF70, 0x0044BFE0, 0x0044C0F0)
    static constexpr ptrdiff_t kOffset_target = 0x68; // void* (evidence: 0x0044BF70, 0x0044BFE0, 0x0044C0F0, 0x005309F0, 0x00530B00)
    static constexpr ptrdiff_t kOffset_field_0x76 = 0x76; // uint8_t (evidence: 0x0044BFE0)
    static constexpr ptrdiff_t kOffset_capturing = 0x78; // uint8_t (evidence: 0x0044BF70, 0x0044C0F0)
    static constexpr ptrdiff_t kOffset_field_0x7c = 0x7C; // uint8_t (evidence: 0x005309F0, 0x00530B00)
    static constexpr ptrdiff_t kOffset_field_0x7d = 0x7D; // uint8_t (evidence: 0x005309F0)
    static constexpr ptrdiff_t kOffset_field_0x84 = 0x84; // uint8_t (evidence: 0x00530740, 0x005309F0, 0x00530B00)
    static constexpr ptrdiff_t kOffset_field_0x86 = 0x86; // BYTE (evidence: 0x00530740)
};
} // namespace lifted_layout
