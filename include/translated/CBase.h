#pragma once

// Recovered class layout header (include/translated/)
// Class: CBase

#include "lift_compat.h"

// Recovered field layout for CBase:
namespace lifted_layout {
struct CBase_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // u32 (evidence: 0x00430260, 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_hModule = 0x20; // HMODULE (evidence: 0x004474D0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // void* (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // int32_t (evidence: 0x00430260)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // DWORD (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // int32_t (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_here = 0xF4; // int field_0xF4 (read indirectly via callees; not accessed directly (evidence: 0x00430260, 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x100 = 0x100; // void* (evidence: 0x00430260)
    static constexpr ptrdiff_t kOffset_field_0x120 = 0x120; // DWORD (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x128 = 0x128; // BYTE (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x12c = 0x12C; // u8 (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x13c = 0x13C; // std::string (evidence: 0x004584C0)
    static constexpr ptrdiff_t kOffset_field_0x26C = 0x26C; // int32_t (evidence: 0x00430260)
    static constexpr ptrdiff_t kOffset_field_0x2D0 = 0x2D0; // void* (evidence: 0x00430260, 0x00433FF0, 0x00441C10, 0x00443700, ... (20 total))
};
} // namespace lifted_layout
