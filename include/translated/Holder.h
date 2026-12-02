#pragma once

// Recovered class layout header (include/translated/)
// Class: Holder

#include "lift_compat.h"

// Recovered field layout for Holder:
namespace lifted_layout {
struct Holder_Fields {
    static constexpr ptrdiff_t kOffset_fgets = 0x0; // FILE* field_0x00 (stream handle passed to (evidence: 0x00788E50)
    //   alt +0x0: void* impl (evidence: 0x006E7670)
    static constexpr ptrdiff_t kOffset_read = 0x4; // uint8_t field_0x04 (enabled flag; zero means no (evidence: 0x00788E50)
    static constexpr ptrdiff_t kOffset_buf60 = 0x60; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf64 = 0x64; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf70 = 0x70; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf74 = 0x74; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf80 = 0x80; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf84 = 0x84; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf90 = 0x90; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_buf94 = 0x94; // void* (evidence: 0x007A24A0)
    static constexpr ptrdiff_t kOffset_bufA0 = 0xA0; // void* (evidence: 0x007A24A0)
};
} // namespace lifted_layout
