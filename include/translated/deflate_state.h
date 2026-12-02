#pragma once

// Recovered class layout header (include/translated/)
// Class: deflate_state

#include "lift_compat.h"

// Recovered field layout for deflate_state:
namespace lifted_layout {
struct deflate_state_Fields {
    static constexpr ptrdiff_t kOffset_strm = 0x0; // void* (evidence: 0x007C1780, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_status = 0x4; // int32_t (evidence: 0x007C1780, 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_pending_buf = 0x8; // uint8_t* (evidence: 0x007C1780, 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_pending_buf_size = 0xC; // uint32_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_pending_out = 0x10; // void* (evidence: 0x007C19A0)
    static constexpr ptrdiff_t kOffset_pending = 0x14; // uint32_t (evidence: 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_wrap = 0x18; // int32_t (evidence: 0x007C1780, 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_method = 0x1D; // uint8_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_last_flush = 0x20; // int32_t (evidence: 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_w_size = 0x24; // uint32_t (evidence: 0x007C1780, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_w_bits = 0x28; // int32_t (evidence: 0x007C1780, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_w_mask = 0x2C; // uint32_t (evidence: 0x007C1780, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_window = 0x30; // uint8_t* (evidence: 0x007C1780, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_prev = 0x38; // uint16_t* (evidence: 0x007C1780, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_head = 0x3C; // uint16_t* (evidence: 0x007C1780, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_hash_size = 0x44; // uint32_t (evidence: 0x007C1780, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_hash_bits = 0x48; // int32_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_hash_mask = 0x4C; // uint32_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_hash_shift = 0x50; // uint32_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_strstart = 0x64; // uint32_t (evidence: 0x007C27C0)
    //   alt +0x64: int32_t dict (evidence: 0x007C1B00)
    static constexpr ptrdiff_t kOffset_match_start = 0x68; // uint32_t (evidence: 0x007C27C0)
    static constexpr ptrdiff_t kOffset_lookahead = 0x6C; // uint32_t (evidence: 0x007C1B00, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_prev_length = 0x70; // uint32_t (evidence: 0x007C27C0)
    static constexpr ptrdiff_t kOffset_max_chain_length = 0x74; // uint32_t (evidence: 0x007C1A30, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_nice_match = 0x78; // uint32_t (evidence: 0x007C1A30)
    static constexpr ptrdiff_t kOffset_level = 0x7C; // int32_t (evidence: 0x007C1780, 0x007C1A30, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_strategy = 0x80; // int32_t (evidence: 0x007C1780, 0x007C1A30, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_good_match = 0x84; // uint32_t (evidence: 0x007C1A30, 0x007C27C0)
    static constexpr ptrdiff_t kOffset_max_lazy_match = 0x88; // uint32_t (evidence: 0x007C1A30)
    //   alt +0x88: uint32_t nice_match (evidence: 0x007C27C0)
    static constexpr ptrdiff_t kOffset_l_buf = 0x1690; // void* (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_lit_bufsize = 0x1694; // uint32_t (evidence: 0x007C1780)
    static constexpr ptrdiff_t kOffset_d_buf = 0x169C; // void* (evidence: 0x007C1780)
};
} // namespace lifted_layout
