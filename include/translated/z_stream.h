#pragma once

// Recovered class layout header (include/translated/)
// Class: z_stream

#include "lift_compat.h"

// Recovered field layout for z_stream:
namespace lifted_layout {
struct z_stream_Fields {
    static constexpr ptrdiff_t kOffset_next_in = 0x0; // uint8_t* (evidence: 0x007BFF40, 0x007C15F0, 0x007C1B00, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_avail_in = 0x4; // uint32_t (evidence: 0x007BFF40, 0x007C15F0, 0x007C1B00, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_total_in = 0x8; // uint32_t (evidence: 0x007BFF40, 0x007C15F0, 0x007C19A0, 0x007C1A30, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_next_out = 0xC; // uint8_t* (evidence: 0x007BFF40, 0x007C1B00, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_avail_out = 0x10; // uint32_t (evidence: 0x007BFF40, 0x007C1B00, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_total_out = 0x14; // uint32_t (evidence: 0x007BFF40, 0x007C19A0)
    //   alt +0x14: uint32_t adler (evidence: 0x007C15F0)
    static constexpr ptrdiff_t kOffset_msg = 0x18; // char* (evidence: 0x007BFE40, 0x007BFF40, 0x007C1780, 0x007C19A0, 0x007C1B00, 0x007C2E80)
    static constexpr ptrdiff_t kOffset_state = 0x1C; // uint8_t* (evidence: 0x007BFE40, 0x007BFF40, 0x007C15F0, 0x007C1780, ... (8 total))
    static constexpr ptrdiff_t kOffset_zalloc = 0x20; // void* (evidence: 0x007BFE40, 0x007C1780, 0x007C19A0)
    static constexpr ptrdiff_t kOffset_zfree = 0x24; // void* (evidence: 0x007BFE40, 0x007C1780, 0x007C19A0)
    static constexpr ptrdiff_t kOffset_opaque = 0x28; // void* (evidence: 0x007BFE40, 0x007C1780)
    static constexpr ptrdiff_t kOffset_data_type = 0x2C; // int32_t (evidence: 0x007BFF40, 0x007C19A0)
    static constexpr ptrdiff_t kOffset_adler = 0x30; // uint32_t (evidence: 0x007BFF40, 0x007C19A0, 0x007C1B00)
    static constexpr ptrdiff_t kOffset_adler_hi = 0x32; // uint16_t (evidence: 0x007C1B00)
};
} // namespace lifted_layout
