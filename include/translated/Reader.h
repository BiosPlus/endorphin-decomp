#pragma once

// Recovered class layout header (include/translated/)
// Class: Reader

#include "lift_compat.h"

// Recovered field layout for Reader:
namespace lifted_layout {
struct Reader_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // uint32_t (evidence: 0x007BBF10)
    static constexpr ptrdiff_t kOffset_field_0x15 = 0x15; // uint8_t (evidence: 0x006D0D30)
    static constexpr ptrdiff_t kOffset_next_id = 0x1C; // uint32_t (evidence: 0x00872650)
    static constexpr ptrdiff_t kOffset_field_0x164 = 0x164; // uint32_t (evidence: 0x007BBF10)
    static constexpr ptrdiff_t kOffset_ctx = 0x1CC; // void* (evidence: 0x007BBF10)
    static constexpr ptrdiff_t kOffset_src = 0x1E0; // uint8_t* (evidence: 0x007BBF10)
    static constexpr ptrdiff_t kOffset_remaining = 0x1E4; // int32_t (evidence: 0x007BBF10)
};
} // namespace lifted_layout
