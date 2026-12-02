#pragma once

// Recovered class layout header (include/translated/)
// Class: SubObject

#include "lift_compat.h"

// Recovered field layout for SubObject:
namespace lifted_layout {
struct SubObject_Fields {
    static constexpr ptrdiff_t kOffset_count = 0x0; // int (evidence: 0x006722B0, 0x00672490, 0x00673B60, 0x007839B0)
    //   alt +0x0: uint32_t vtable (evidence: 0x005CC390)
    //   alt +0x0: void* vtable0 (evidence: 0x0079D8B0)
    //   alt +0x0: uint32_t next_or_head (evidence: 0x00783800)
    static constexpr ptrdiff_t kOffset_vtable1 = 0x4; // void* (evidence: 0x0048AFE0, 0x005AED40, 0x005CC390, 0x0067B050, 0x0079D8B0)
    //   alt +0x4: uint32_t record_ptr (evidence: 0x0048B6A0)
    //   alt +0x4: uint8_t flag_0x04 (evidence: 0x004FFFE0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x0048AFE0, 0x0048B6A0, 0x005AED40, 0x005CC390, 0x00783800, 0x0079D8B0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // float (evidence: 0x005528A0, 0x0058A9E0, 0x005CC390, 0x006722B0, 0x00783800)
    static constexpr ptrdiff_t kOffset_entries = 0x10; // void** (evidence: 0x005528A0, 0x007839B0)
    static constexpr ptrdiff_t kOffset_chain = 0x18; // void* (evidence: 0x007839B0)
    static constexpr ptrdiff_t kOffset_hwnd = 0x20; // HWND (evidence: 0x0041D330, 0x006A95C0)
    static constexpr ptrdiff_t kOffset_embeddedAt24 = 0x24; // void* (evidence: 0x0058A9E0, 0x005B68F0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // pointer (evidence: 0x00648900)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // int32_t (evidence: 0x006722B0, 0x00672490, 0x00673B60)
    //   alt +0x2C: void* field_0x2c (evidence: 0x0058A9E0)
    static constexpr ptrdiff_t kOffset_owner = 0x30; // void* (evidence: 0x005B68F0, 0x007BD5E0, 0x007BD740)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x007BD5E0, 0x007BD740)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // char (evidence: 0x0079D8B0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // DWORD (evidence: 0x00687230, 0x00687250, 0x007BD740)
    static constexpr ptrdiff_t kOffset_field_0x6C = 0x6C; // uint32_t (evidence: 0x007BD5E0, 0x007BD740)
    static constexpr ptrdiff_t kOffset_scale = 0x70; // float (evidence: 0x005B68F0)
    static constexpr ptrdiff_t kOffset_field_0xA0 = 0xA0; // uint32_t (evidence: 0x00548200, 0x0079D8B0)
    static constexpr ptrdiff_t kOffset_targetObject = 0xAC; // void* (evidence: 0x005A1710)
    static constexpr ptrdiff_t kOffset_lifted = 0x11C; // void* field_0x11c (debug-iterator proxy; checks only, not (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_begin = 0x120; // void** field_0x120 (item array (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_end = 0x124; // void** field_0x124 (item array (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_owner_0x12C = 0x12C; // void* field_0x12c (back-link to (evidence: 0x0051E800)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // uint32_t (evidence: 0x005CC390)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // uint32_t (evidence: 0x005CC390)
    static constexpr ptrdiff_t kOffset_field_0x158 = 0x158; // uint32_t (evidence: 0x005CC390)
    static constexpr ptrdiff_t kOffset_field_0x174 = 0x174; // char (evidence: 0x0079D8B0)
    static constexpr ptrdiff_t kOffset_field_0x190 = 0x190; // char (evidence: 0x0079D8B0)
    static constexpr ptrdiff_t kOffset_windowUpdateLocked = 0x198; // BYTE (evidence: 0x006A95C0)
    static constexpr ptrdiff_t kOffset_field_0x1AC = 0x1AC; // char (evidence: 0x0079D8B0)
};
} // namespace lifted_layout
