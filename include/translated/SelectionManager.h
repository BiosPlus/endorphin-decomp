#pragma once

// Recovered class layout header (include/translated/)
// Class: SelectionManager

#include "lift_compat.h"

// Recovered field layout for SelectionManager:
namespace lifted_layout {
struct SelectionManager_Fields {
    static constexpr ptrdiff_t kOffset_listener = 0x88; // void* (evidence: 0x005401A0)
    static constexpr ptrdiff_t kOffset_sceneRenderer = 0xB4; // void* (evidence: 0x005401A0)
    static constexpr ptrdiff_t kOffset_selectionVector = 0xB8; // void* (evidence: 0x005401A0)
    //   alt +0xB8: void* buffer (evidence: 0x0053FC70)
    static constexpr ptrdiff_t kOffset_rotateCount = 0xE0; // uint32_t (evidence: 0x0053FC70)
    static constexpr ptrdiff_t kOffset_field_0xE5 = 0xE5; // uint8_t (evidence: 0x005401A0)
};
} // namespace lifted_layout
