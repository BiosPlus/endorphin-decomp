#pragma once

// Recovered class layout header (include/translated/)
// Class: Record

#include "lift_compat.h"

// Recovered field layout for Record:
namespace lifted_layout {
struct Record_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // uint32_t* (evidence: 0x004060F0, 0x00492C60, 0x00555100, 0x005554B0, ... (12 total))
    //   alt +0x0: uint16_t tag (evidence: 0x0086EFD0)
    //   alt +0x0: uint32_t owner (evidence: 0x007DC600)
    static constexpr ptrdiff_t kOffset_field_0x02 = 0x2; // uint16_t (evidence: 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_name = 0x4; // std::string (evidence: 0x004060F0, 0x00492C60, 0x00503BC0, 0x00508BC0, ... (13 total))
    //   alt +0x4: void* stream (evidence: 0x0080BA60)
    //   alt +0x4: uint32_t data_ptr (evidence: 0x00859F60)
    //   alt +0x4: uint8_t hashCtx (evidence: 0x0080BCC0)
    static constexpr ptrdiff_t kOffset_field_0x06 = 0x6; // uint16_t (evidence: 0x0086EFD0)
    static constexpr ptrdiff_t kOffset_data_size = 0x8; // uint32_t (evidence: 0x00492C60, 0x005554B0, 0x0074F7A0, 0x00859F60)
    //   alt +0x8: uint32_t offset (evidence: 0x0080BA60)
    //   alt +0x8: float field_0x08 (evidence: 0x0057DC00, 0x007DC600)
    //   alt +0x8: FLOAT field_0x08 (evidence: 0x00555100)
    static constexpr ptrdiff_t kOffset_length = 0xC; // uint32_t (evidence: 0x00492C60, 0x0080BA60)
    //   alt +0xC: uint32_t flag (evidence: 0x00859F60)
    //   alt +0xC: std::string field_0x0C (evidence: 0x005554B0, 0x0057DC00)
    //   alt +0xC: FLOAT field_0x0C (evidence: 0x00555100)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x00492C60, 0x00555100, 0x007DC600)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x00492C60, 0x00555100, 0x007DC600)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x00492C60, 0x00555100, 0x007DC600)
    static constexpr ptrdiff_t kOffset_buffer = 0x1C; // ElementBuffer (evidence: 0x00492C60, 0x00555100, 0x0057DC60, 0x0057E060, ... (8 total))
    //   alt +0x1C: void* next_sibling (evidence: 0x0080BA60)
    static constexpr ptrdiff_t kOffset_field_0x1D = 0x1D; // BYTE (evidence: 0x00555100)
    static constexpr ptrdiff_t kOffset_field_0x1E = 0x1E; // BYTE (evidence: 0x00555100)
    static constexpr ptrdiff_t kOffset_first_child = 0x20; // void* (evidence: 0x00492C60, 0x00699BD0, 0x0080BA60)
    //   alt +0x20: void* nodeChain (evidence: 0x0080BDC0)
    //   alt +0x20: float field_0x20 (evidence: 0x00503BC0, 0x00508BC0, 0x0050C4D0)
    //   alt +0x20: std::string field_0x20 (evidence: 0x004060F0)
    static constexpr ptrdiff_t kOffset_field_0x21 = 0x21; // uint8_t (evidence: 0x00492C60)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // void* (evidence: 0x00699BD0)
    static constexpr ptrdiff_t kOffset_children_first = 0x28; // uint32_t (evidence: 0x005A7D20)
    //   alt +0x28: StringVector field_0x28 (evidence: 0x0057DC00)
    //   alt +0x28: float field_0x28 (evidence: 0x005554B0)
    //   alt +0x28: void* field_0x28 (evidence: 0x00699BD0)
    static constexpr ptrdiff_t kOffset_children_last = 0x2C; // uint32_t (evidence: 0x005554B0, 0x005A7D20)
    static constexpr ptrdiff_t kOffset_field_0x2D = 0x2D; // BYTE (evidence: 0x005554B0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // double (evidence: 0x00621040, 0x00622B40)
    static constexpr ptrdiff_t kOffset_field_0x3c = 0x3C; // std::string (evidence: 0x004060F0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // double (evidence: 0x00621040, 0x00622B40)
    static constexpr ptrdiff_t kOffset_stringCount = 0x4E; // uint16_t (evidence: 0x0079A230)
    static constexpr ptrdiff_t kOffset_sha1Ctx = 0x60; // uint8_t (evidence: 0x0080BCC0)
};
} // namespace lifted_layout
