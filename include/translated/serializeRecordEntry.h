#pragma once

// Recovered class layout header (include/translated/)
// Class: serializeRecordEntry

#include "lift_compat.h"

// Recovered field layout for serializeRecordEntry:
namespace lifted_layout {
struct serializeRecordEntry_Fields {
    static constexpr ptrdiff_t kOffset_header = 0x0; // uint32_t (evidence: 0x00859D40, 0x0085C270)
    static constexpr ptrdiff_t kOffset_indirectSource = 0x4; // uint32_t (evidence: 0x00859D40)
    static constexpr ptrdiff_t kOffset_payloadOffset = 0x8; // uint32_t (evidence: 0x00859D40)
    static constexpr ptrdiff_t kOffset_payloadCount = 0xC; // uint32_t (evidence: 0x00859D40, 0x0085C270)
    static constexpr ptrdiff_t kOffset_next = 0x1C; // void* (evidence: 0x0085C270)
    static constexpr ptrdiff_t kOffset_child = 0x20; // void* (evidence: 0x0085C270)
};
} // namespace lifted_layout
