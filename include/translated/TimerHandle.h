#pragma once

// Recovered class layout header (include/translated/)
// Class: TimerHandle

#include "lift_compat.h"

// Recovered field layout for TimerHandle:
namespace lifted_layout {
struct TimerHandle_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x0067A670, 0x0067B450)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // UINT (evidence: 0x0067A670, 0x0067B410)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // UINT (evidence: 0x0067A670, 0x0067B410)
    static constexpr ptrdiff_t kOffset_priority_applied = 0xC; // u8 (evidence: 0x0067B4A0)
    static constexpr ptrdiff_t kOffset_priority_index = 0x10; // s32 (evidence: 0x0067B4A0)
    static constexpr ptrdiff_t kOffset_attached_object = 0x14; // void* (evidence: 0x0067B4A0)
    static constexpr ptrdiff_t kOffset_lock = 0x18; // CriticalSectionLock (evidence: 0x0067A670, 0x0067B410, 0x0067B450, 0x0067B4A0)
};
} // namespace lifted_layout
