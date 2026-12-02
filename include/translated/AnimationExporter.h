#pragma once

// Recovered class layout header (include/translated/)
// Class: AnimationExporter

#include "lift_compat.h"

// Recovered field layout for AnimationExporter:
namespace lifted_layout {
struct AnimationExporter_Fields {
    static constexpr ptrdiff_t kOffset_count = 0x0; // int32_t (evidence: 0x006BCF30)
    static constexpr ptrdiff_t kOffset_channelsBegin = 0x4; // void* (evidence: 0x0048D610)
    static constexpr ptrdiff_t kOffset_channelsEnd = 0x8; // void* (evidence: 0x0048D610)
    static constexpr ptrdiff_t kOffset_items = 0x10; // void** (evidence: 0x006BCF30)
    //   alt +0x10: uint8_t subobject_0x10 (evidence: 0x0048D610)
    static constexpr ptrdiff_t kOffset_self_ptr = 0x14; // void* (evidence: 0x006BCF30)
    static constexpr ptrdiff_t kOffset_count_0x1C = 0x1C; // int32_t (evidence: 0x006E8E20)
    static constexpr ptrdiff_t kOffset_table = 0x2C; // void** (evidence: 0x006E8E20)
    static constexpr ptrdiff_t kOffset_subobject_0x4c = 0x4C; // <object> (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_count_0x64 = 0x64; // int32_t (evidence: 0x006E9430)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // uint32_t (evidence: 0x0048D610)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // float (evidence: 0x0048D610)
    static constexpr ptrdiff_t kOffset_table_0x74 = 0x74; // void** (evidence: 0x0048D610, 0x006E9430)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // uint8_t (evidence: 0x006E8E20, 0x006E9430)
    static constexpr ptrdiff_t kOffset_subobject_0x98 = 0x98; // <object> (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_streamWrapper = 0xAC; // void* (evidence: 0x00775990, 0x00778410)
    static constexpr ptrdiff_t kOffset_progressCallback = 0xB0; // void* (evidence: 0x00775990, 0x00776550)
    static constexpr ptrdiff_t kOffset_currentProgressItem = 0xBC; // int32_t (evidence: 0x00775990, 0x00776550)
    static constexpr ptrdiff_t kOffset_totalProgressItems = 0xC0; // int32_t (evidence: 0x00775990, 0x00776550)
    static constexpr ptrdiff_t kOffset_field_0xC4 = 0xC4; // int32_t (evidence: 0x006BCE00, 0x006BCEE0)
    static constexpr ptrdiff_t kOffset_field_0xD4 = 0xD4; // void** (evidence: 0x006BCEE0)
    static constexpr ptrdiff_t kOffset_field_0xe4 = 0xE4; // uint8_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xf0 = 0xF0; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xf4 = 0xF4; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xf8 = 0xF8; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0xfc = 0xFC; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x100 = 0x100; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x104 = 0x104; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x108 = 0x108; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x10c = 0x10C; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x110 = 0x110; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
    static constexpr ptrdiff_t kOffset_field_0x114 = 0x114; // uint32_t (evidence: 0x006F9B30, 0x006F9CD0)
};
} // namespace lifted_layout
