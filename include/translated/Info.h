#pragma once

// Recovered class layout header (include/translated/)
// Class: Info

#include "lift_compat.h"

// Recovered field layout for Info:
namespace lifted_layout {
struct Info_Fields {
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x007F82D0)
    static constexpr ptrdiff_t kOffset_queryFn = 0x30; // void* (evidence: 0x007F82D0)
    static constexpr ptrdiff_t kOffset_overrideFn = 0x34; // void* (evidence: 0x007F82D0)
    static constexpr ptrdiff_t kOffset_entries = 0x38; // TriEntry* (evidence: 0x007F82D0)
};
} // namespace lifted_layout
