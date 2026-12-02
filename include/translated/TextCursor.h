#pragma once

// Recovered class layout header (include/translated/)
// Class: TextCursor

#include "lift_compat.h"

// Recovered field layout for TextCursor:
namespace lifted_layout {
struct TextCursor_Fields {
    static constexpr ptrdiff_t kOffset_object = 0x0; // void* vtable (arg (evidence: 0x008716C0)
    //   alt +0x0: uint32_t vtable (evidence: 0x0063F960)
    static constexpr ptrdiff_t kOffset_object_0x4 = 0x4; // std::string name (arg (evidence: 0x00870EF0, 0x008716C0)
    //   alt +0x4: std::string name (evidence: 0x008715E0)
    //   alt +0x4: uint32_t line_start (evidence: 0x008722F0)
    static constexpr ptrdiff_t kOffset_line_cur = 0x8; // uint32_t (evidence: 0x008710F0, 0x00871130, 0x008711F0, 0x008712A0, ... (8 total))
    //   alt +0x8: uint32_t cursor (evidence: 0x00870EF0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x00870EF0)
    static constexpr ptrdiff_t kOffset_line_num = 0x10; // uint32_t (evidence: 0x00870EF0, 0x008710F0, 0x00871130, 0x008711F0, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x00870EF0, 0x008710F0, 0x00871130, 0x008711F0, ... (9 total))
    static constexpr ptrdiff_t kOffset_object_0x18 = 0x18; // uint32_t nameLen (arg (evidence: 0x00870EF0, 0x008716C0)
    static constexpr ptrdiff_t kOffset_node_seq = 0x1C; // uint32_t (evidence: 0x00872200, 0x008722F0)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // uint8_t (evidence: 0x00871BD0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // uint32_t (evidence: 0x0063F960)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // uint32_t (evidence: 0x0063F960)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // uint32_t (evidence: 0x0063F960)
    static constexpr ptrdiff_t kOffset_flag4C = 0x4C; // bool (evidence: 0x0063F960, 0x008716C0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint8_t (evidence: 0x00871BD0)
    static constexpr ptrdiff_t kOffset_span_length = 0x5C; // uint32_t (evidence: 0x008715E0)
    static constexpr ptrdiff_t kOffset_saved_pos = 0x60; // uint32_t (evidence: 0x008715E0)
    static constexpr ptrdiff_t kOffset_standalone = 0x74; // uint8_t (evidence: 0x00871BD0)
};
} // namespace lifted_layout
