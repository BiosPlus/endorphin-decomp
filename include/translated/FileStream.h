#pragma once

// Recovered class layout header (include/translated/)
// Class: FileStream

#include "lift_compat.h"

// Recovered field layout for FileStream:
namespace lifted_layout {
struct FileStream_Fields {
    static constexpr ptrdiff_t kOffset_file = 0x0; // FILE* (evidence: 0x007833F0)
    //   alt +0x0: uint32_t stream_handle (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_owner = 0x4; // void* (evidence: 0x00783440, 0x007836D0, 0x00788E50)
    //   alt +0x4: uint8_t isOpen (evidence: 0x007833F0)
};
} // namespace lifted_layout
