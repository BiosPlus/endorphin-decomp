#pragma once

// Recovered class layout header (include/translated/)
// Class: Channel
// RTTI VTable: 0x0095219C (18 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Channel:
namespace lifted_layout {
struct Channel_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00519EC0)
    static constexpr ptrdiff_t kOffset_name = 0x4; // std::string (evidence: 0x00519EC0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // uint8_t (evidence: 0x006E0990)
    static constexpr ptrdiff_t kOffset_flags = 0x18; // uint8_t (evidence: 0x006DF190)
    static constexpr ptrdiff_t kOffset_tableIndex = 0x20; // int32_t (evidence: 0x00519EC0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x006CCD20)
    static constexpr ptrdiff_t kOffset_scalar_subchannel = 0x38; // void* (evidence: 0x006DF190, 0x006E0990)
    static constexpr ptrdiff_t kOffset_time_remap_channel = 0x3C; // Channel* (evidence: 0x006DF190)
    static constexpr ptrdiff_t kOffset_blend_channel = 0x40; // Channel* (evidence: 0x006DF190)
    static constexpr ptrdiff_t kOffset_mode = 0x54; // int32_t (evidence: 0x006DF190)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // int32_t (evidence: 0x006DF190, 0x006E0990)
    static constexpr ptrdiff_t kOffset_euler_order = 0x60; // int32_t (evidence: 0x006DF190, 0x006E0990)
    static constexpr ptrdiff_t kOffset_cache_state = 0x68; // uint32_t (evidence: 0x006DF190, 0x006E0990)
    static constexpr ptrdiff_t kOffset_cached_values = 0x70; // double[4] (evidence: 0x006DF190, 0x006E0990)
    static constexpr ptrdiff_t kOffset_cached_time_lo = 0x90; // uint32_t (evidence: 0x006DF190)
    //   alt +0x90: uint64_t field_0x90 (evidence: 0x006E0990)
    static constexpr ptrdiff_t kOffset_cached_time_hi = 0x94; // uint32_t (evidence: 0x006DF190)
};
} // namespace lifted_layout
