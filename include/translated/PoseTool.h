#pragma once

// Recovered class layout header (include/translated/)
// Class: PoseTool
// RTTI Bases: Tool (+0x0), SelectionListener (+0x0), ToolClient (+0x98)
// RTTI VTable: 0x0095688C (34 virtual methods)

#include "lift_compat.h"

// Recovered field layout for PoseTool:
namespace lifted_layout {
struct PoseTool_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x005451B0, 0x00545290, 0x00545540, 0x005E2C70)
    static constexpr ptrdiff_t kOffset_pointer = 0x8; // void* field_0x08 (next link (evidence: 0x005E2C70)
    static constexpr ptrdiff_t kOffset_byte = 0x29; // uint8_t field_0x29 (flag (evidence: 0x005E2C70)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // void* (evidence: 0x00535610, 0x00545120, 0x00545140, 0x00545170, ... (13 total))
    static constexpr ptrdiff_t kOffset_embedded_vtable = 0x98; // void* (evidence: 0x00545540)
    static constexpr ptrdiff_t kOffset_field_0x9c = 0x9C; // uint32_t (evidence: 0x00535610, 0x005451A0, 0x00545290, 0x00545320, 0x005454D0, 0x00545B80, 0x005FF1C0)
    static constexpr ptrdiff_t kOffset_obj = 0xA0; // void* (evidence: 0x00401730, 0x00401960, 0x004584A0, 0x004584B0, ... (19 total))
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // void* (evidence: 0x00545290)
    static constexpr ptrdiff_t kOffset_unrecovered = 0x234; // void* field_0x234 (subobject pointer; class (evidence: 0x005E2C70)
    //   alt +0x234: void* child (evidence: 0x005E2C70)
    static constexpr ptrdiff_t kOffset_field_0x254 = 0x254; // void* (evidence: 0x00545290, 0x00545370, 0x00545470)
    static constexpr ptrdiff_t kOffset_field_0x2b8 = 0x2B8; // uint32_t (evidence: 0x005453D0)
    static constexpr ptrdiff_t kOffset_field_0x338 = 0x338; // uint8_t (evidence: 0x00545290, 0x00545370)
    static constexpr ptrdiff_t kOffset_field_0x340 = 0x340; // DWORD (evidence: 0x00545540)
    static constexpr ptrdiff_t kOffset_field_0x344 = 0x344; // DWORD (evidence: 0x00545540)
    static constexpr ptrdiff_t kOffset_field_0x348 = 0x348; // DWORD (evidence: 0x00545540)
    static constexpr ptrdiff_t kOffset_field_0x350 = 0x350; // uint32_t (evidence: 0x00535610, 0x00545290, 0x00545370, 0x005453B0, 0x00545B80)
};
} // namespace lifted_layout
