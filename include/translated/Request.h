#pragma once

// Recovered class layout header (include/translated/)
// Class: Request

#include "lift_compat.h"

// Recovered field layout for Request:
namespace lifted_layout {
struct Request_Fields {
    static constexpr ptrdiff_t kOffset_command = 0x0; // uint32_t (evidence: 0x0080A600)
    static constexpr ptrdiff_t kOffset_outDigestPtr = 0x8; // uint8_t** (evidence: 0x0080A600)
    static constexpr ptrdiff_t kOffset_handle = 0xC; // void* (evidence: 0x0080A600)
    static constexpr ptrdiff_t kOffset_offset = 0x18; // uint32_t (evidence: 0x0080A600)
    static constexpr ptrdiff_t kOffset_length = 0x1C; // uint32_t (evidence: 0x0080A600)
};
} // namespace lifted_layout
