#pragma once

// Recovered class layout header (include/translated/)
// Class: StreamBuf

#include "lift_compat.h"

// Recovered field layout for StreamBuf:
namespace lifted_layout {
struct StreamBuf_Fields {
    static constexpr ptrdiff_t kOffset_vfptr = 0x0; // DWORD (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_ptrToBufferSlot = 0x14; // void* (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_ptrToBufferSlot2 = 0x24; // void* (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_ptrToSizeSlot = 0x34; // void* (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_buffer = 0x3C; // void* (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_owner = 0x40; // void* (evidence: 0x00413850)
    static constexpr ptrdiff_t kOffset_lock = 0x44; // CRITICAL_SECTION (evidence: 0x00413850)
};
} // namespace lifted_layout
