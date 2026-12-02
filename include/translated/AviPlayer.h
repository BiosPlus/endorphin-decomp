#pragma once

// Recovered class layout header (include/translated/)
// Class: AviPlayer

#include "lift_compat.h"

// Recovered field layout for AviPlayer:
namespace lifted_layout {
struct AviPlayer_Fields {
    static constexpr ptrdiff_t kOffset_stream_info = 0x0; // uint8_t[0x8C] (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_left = 0x34; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_top = 0x38; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_right = 0x3C; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_bottom = 0x40; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_avi_stream = 0x8C; // void* (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_get_frame = 0x90; // void* (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_size = 0x94; // uint32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_width = 0x98; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_height = 0x9C; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_planes = 0xA0; // uint16_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_bit_count = 0xA2; // uint16_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_bi_compression = 0xA4; // uint32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_ms_per_frame = 0xC0; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_stream_length = 0xC4; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_width = 0xC8; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_frame_height = 0xCC; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_target_width = 0xD0; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_target_height = 0xD4; // int32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_field_0xD8 = 0xD8; // uint32_t (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_dib_section = 0xE0; // void* (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_hdc = 0xE4; // void* (evidence: 0x004041F0)
    static constexpr ptrdiff_t kOffset_dib_bits = 0xE8; // void* (evidence: 0x004041F0)
};
} // namespace lifted_layout
