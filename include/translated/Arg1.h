#pragma once

// Recovered class layout header (include/translated/)
// Class: Arg1

#include "lift_compat.h"

// Recovered field layout for Arg1:
namespace lifted_layout {
struct Arg1_Fields {
    static constexpr ptrdiff_t kOffset_key = 0x4; // std::string (evidence: 0x004A3140, 0x004B2070, 0x004CB250, 0x0051DD20, 0x0080CCE0)
    //   alt +0x4: uint32_t typeDescriptor (evidence: 0x0046E840, 0x004A2AD0, 0x004CB250)
    //   alt +0x4: void* transformSubobject (evidence: 0x00563E80)
    //   alt +0x4: void* transform_iface (evidence: 0x00564090)
    static constexpr ptrdiff_t kOffset_min_count = 0x8; // int32_t (evidence: 0x007D5E50, 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint32_t (evidence: 0x00661740, 0x0080CCE0)
    static constexpr ptrdiff_t kOffset_items = 0x14; // void** (evidence: 0x006E7340)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // int32_t (evidence: 0x007F0E30)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x007F0E30)
    static constexpr ptrdiff_t kOffset_vec_0x24 = 0x24; // struct (evidence: 0x00428560, 0x0050CE30)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x00428560, 0x007F0E30)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint32_t (evidence: 0x00428560)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // uint32_t (evidence: 0x00661740)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // uint32_t (evidence: 0x007D48A0, 0x007D8470, 0x007D8750)
    static constexpr ptrdiff_t kOffset_parent_owner = 0x18C; // void* (evidence: 0x00564090)
    static constexpr ptrdiff_t kOffset_parentObject = 0x190; // void* (evidence: 0x00563E80)
    //   alt +0x190: void* parent_node (evidence: 0x00564090)
    static constexpr ptrdiff_t kOffset_field_0x1cc = 0x1CC; // uint32_t (evidence: 0x007BD640)
    static constexpr ptrdiff_t kOffset_partition_offsets = 0x1D0; // int32_t[65] (evidence: 0x007D5E50)
    static constexpr ptrdiff_t kOffset_node_type = 0x1E0; // int32_t (evidence: 0x00564090)
    static constexpr ptrdiff_t kOffset_node_name_std_string = 0x1E4; // uint8_t[28] (evidence: 0x00564090)
    static constexpr ptrdiff_t kOffset_divisor = 0x2D0; // int32_t (evidence: 0x007D5E50)
    static constexpr ptrdiff_t kOffset_field_0x2d4 = 0x2D4; // int32_t (evidence: 0x007D5E50)
};
} // namespace lifted_layout
