#pragma once

// Recovered class layout header (include/translated/)
// Class: CameraTool
// RTTI Bases: Tool (+0x0), SelectionListener (+0x0)
// RTTI VTable: 0x0095619C (34 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CameraTool:
namespace lifted_layout {
struct CameraTool_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x0041B2F0, 0x00535610, 0x00540100, 0x00540110, ... (8 total))
    static constexpr ptrdiff_t kOffset_embedded_obj = 0x4; // void* (evidence: 0x005CFF60, 0x005D0460)
    //   alt +0x4: uint8_t[64] field_0x04 (evidence: 0x00543470, 0x00543D70)
    static constexpr ptrdiff_t kOffset_slotTable = 0x8; // void* (evidence: 0x005417E0, 0x00541890, 0x00541940, 0x005419F0)
    static constexpr ptrdiff_t kOffset_flagPtr = 0x24; // uint8_t* (evidence: 0x00548FC0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t* (evidence: 0x00547D70, 0x00547DC0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x005433F0, 0x00543C00)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x005433F0, 0x00543C00)
    static constexpr ptrdiff_t kOffset_field_0x3c = 0x3C; // float (evidence: 0x005433F0, 0x00543C00)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // float (evidence: 0x005433F0, 0x00543C00)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint8_t[64] (evidence: 0x00543470)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // float (evidence: 0x00547DC0)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // float (evidence: 0x00547D70)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // float (evidence: 0x00547D10)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // float (evidence: 0x005433F0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // float (evidence: 0x005433F0)
    static constexpr ptrdiff_t kOffset_field_0x7c = 0x7C; // float (evidence: 0x005433F0)
    static constexpr ptrdiff_t kOffset_field_0x80 = 0x80; // float (evidence: 0x005433F0, 0x00548FC0)
    static constexpr ptrdiff_t kOffset_child_0x04 = 0x84; // uint8_t child_flag_at_0x04 (evidence: 0x00543930, 0x00543C00, 0x00543D70, 0x00548FC0)
    //   alt +0x84: uint32_t child_count_at_0xf8 (child+0xf8) (evidence: 0x00543C00)
    //   alt +0x84: uint32_t child_table_at_0x08 (child+0x08, indexed by count*15) (evidence: 0x00543C00)
    //   alt +0x84: void* child (evidence: 0x00543C00)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // float (evidence: 0x005433F0, 0x00543470, 0x00543930, 0x00548FC0)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // Unknown (evidence: 0x00540130, 0x00543D70)
    static constexpr ptrdiff_t kOffset_field_0xa0 = 0xA0; // void* (evidence: 0x00547D10, 0x00547D70, 0x00547DC0, 0x00548FC0)
    static constexpr ptrdiff_t kOffset_field_0xb4 = 0xB4; // float (evidence: 0x00543930, 0x00543C60)
    static constexpr ptrdiff_t kOffset_field_0xb8 = 0xB8; // float (evidence: 0x00543930, 0x00543C60)
    static constexpr ptrdiff_t kOffset_field_0xbc = 0xBC; // float (evidence: 0x00543930, 0x00543C60)
    static constexpr ptrdiff_t kOffset_field_0xc0 = 0xC0; // float (evidence: 0x00543C60)
    static constexpr ptrdiff_t kOffset_field_0xc4 = 0xC4; // uint8_t (evidence: 0x00543C60, 0x00543D70)
    static constexpr ptrdiff_t kOffset_slotIndex = 0xF8; // uint32_t (evidence: 0x005417E0, 0x00541890, 0x00541940, 0x005419F0)
    static constexpr ptrdiff_t kOffset_cursorContainer = 0x10C; // void* (evidence: 0x005419F0)
    static constexpr ptrdiff_t kOffset_listSentinelPtr = 0x110; // void* (evidence: 0x005417E0, 0x00541890, 0x00541940, 0x005419F0)
    static constexpr ptrdiff_t kOffset_useListFlag = 0x13D; // uint8_t (evidence: 0x005417E0, 0x00541890, 0x00541940, 0x005419F0)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // void* (evidence: 0x005D0350)
    static constexpr ptrdiff_t kOffset_disabled_flag = 0x1F1; // uint8_t (evidence: 0x005D0350, 0x005D0460)
    static constexpr ptrdiff_t kOffset_field_0x1F4 = 0x1F4; // float (evidence: 0x005CFF60, 0x005D0350)
    static constexpr ptrdiff_t kOffset_field_0x274 = 0x274; // float (evidence: 0x005CFF60)
    static constexpr ptrdiff_t kOffset_field_0x278 = 0x278; // float (evidence: 0x005CFF60)
    static constexpr ptrdiff_t kOffset_field_0x27C = 0x27C; // float (evidence: 0x005CFF60)
    static constexpr ptrdiff_t kOffset_field_0x280 = 0x280; // float (evidence: 0x005CFF60)
};
} // namespace lifted_layout
