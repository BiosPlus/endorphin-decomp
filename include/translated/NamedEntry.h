#pragma once

// Recovered class layout header (include/translated/)
// Class: NamedEntry

#include "lift_compat.h"

// Recovered field layout for NamedEntry:
namespace lifted_layout {
struct NamedEntry_Fields {
    static constexpr ptrdiff_t kOffset_key = 0x8; // const char* (evidence: 0x007B91B0)
    static constexpr ptrdiff_t kOffset_value = 0xC; // const char* (evidence: 0x007B91B0)
    static constexpr ptrdiff_t kOffset_next = 0x14; // NamedEntry* (evidence: 0x007B91B0)
};
} // namespace lifted_layout
