#pragma once

// Recovered class layout header (include/translated/)
// Class: Entry

#include "lift_compat.h"

// Recovered field layout for Entry:
namespace lifted_layout {
struct Entry_Fields {
    static constexpr ptrdiff_t kOffset_tag = 0x0; // uint16_t (evidence: 0x0049ECB0, 0x007AF580, 0x007B0840, 0x007F0B60)
    //   alt +0x0: uint32_t index (evidence: 0x00771240, 0x007713B0)
    //   alt +0x0: uint32_t key (evidence: 0x00709630)
    //   alt +0x0: uint8_t flag_0x00 (evidence: 0x00427270)
    static constexpr ptrdiff_t kOffset_flag_0x01 = 0x1; // uint8_t (evidence: 0x00427270)
    static constexpr ptrdiff_t kOffset_type = 0x2; // uint16_t (evidence: 0x007B0840)
    //   alt +0x2: uint8_t flag_0x02 (evidence: 0x00427270)
    static constexpr ptrdiff_t kOffset_type_0x4 = 0x4; // uint16_t (evidence: 0x00427270, 0x0048A120, 0x005224E0, 0x0052F7D0, ... (9 total))
    //   alt +0x4: const char* name (evidence: 0x0079EAE0)
    //   alt +0x4: void* object (evidence: 0x007094E0, 0x00709630)
    //   alt +0x4: void* vecFirst (evidence: 0x0056E1C0)
    static constexpr ptrdiff_t kOffset_name = 0x8; // const char* (evidence: 0x005224E0, 0x0052F7D0, 0x0061E780, 0x0067A670, ... (10 total))
    //   alt +0x8: void* vecLast (evidence: 0x0056E1C0)
    static constexpr ptrdiff_t kOffset_poolNode = 0xC; // void* (evidence: 0x006FC3A0, 0x00771240, 0x007713B0, 0x007F0B60)
    //   alt +0xC: std::string field_0x0C (evidence: 0x005224E0, 0x0052F7D0)
    static constexpr ptrdiff_t kOffset_field_0x0e = 0xE; // uint8_t (evidence: 0x00799040)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x0061E780, 0x00771240, 0x007713B0, 0x00799040, 0x007B0F30, 0x007F0B60)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // uint32_t (evidence: 0x00771240, 0x007713B0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // uint32_t (evidence: 0x00771240, 0x007713B0)
    static constexpr ptrdiff_t kOffset_field_0x1c = 0x1C; // uint8_t (evidence: 0x0049ECB0)
    static constexpr ptrdiff_t kOffset_sub_array = 0x20; // uint8_t (evidence: 0x0061E780)
    //   alt +0x20: uint32_t field_0x20 (evidence: 0x007C8490, 0x007C8850, 0x007CAF70)
    //   alt +0x20: void* field_0x20 (evidence: 0x0049ECB0)
    //   alt +0x20: int32_t field_0x20 (evidence: 0x006BDB10)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // void* (evidence: 0x006BDB10)
    static constexpr ptrdiff_t kOffset_flags = 0x34; // uint32_t (evidence: 0x006FA5A0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // std::string (evidence: 0x00468B70)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // void* (evidence: 0x0051DF60)
    static constexpr ptrdiff_t kOffset_field_0x164 = 0x164; // uint32_t (evidence: 0x00469E30)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // uint32_t (evidence: 0x00469E30)
};
} // namespace lifted_layout
