#pragma once

// Recovered class layout header (include/translated/)
// Class: SessionCtx

#include "lift_compat.h"

// Recovered field layout for SessionCtx:
namespace lifted_layout {
struct SessionCtx_Fields {
    static constexpr ptrdiff_t kOffset_data_ptr = 0x12; // uint8_t* (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_data_len_blocks = 0x16; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_cmd = 0x18; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_status = 0x1A; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_state_buf = 0x24; // uint8_t[16] (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_byte_count = 0x28; // int32_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_block_index = 0x2C; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_sub_cmd = 0x2E; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_flags_word = 0x30; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_buf_len = 0x3E; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_addr_type = 0x42; // uint16_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_flags = 0x55; // uint8_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_key_ptr = 0x60; // uint8_t* (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_key_flag = 0x64; // uint32_t (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_addr_bytes_hi = 0xEE; // uint8_t[4] (evidence: 0x00865C80)
    static constexpr ptrdiff_t kOffset_addr_bytes_lo = 0xF2; // uint8_t[6] (evidence: 0x00865C80)
};
} // namespace lifted_layout
