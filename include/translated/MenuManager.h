#pragma once

// Recovered class layout header (include/translated/)
// Class: MenuManager

#include "lift_compat.h"

// Recovered field layout for MenuManager:
namespace lifted_layout {
struct MenuManager_Fields {
    static constexpr ptrdiff_t kOffset_entriesBegin = 0x8; // uint8_t* (evidence: 0x00427EA0)
    static constexpr ptrdiff_t kOffset_entriesEnd = 0xC; // uint8_t* (evidence: 0x00427EA0)
    static constexpr ptrdiff_t kOffset_hWnd = 0x20; // void* (evidence: 0x00439FD0)
    static constexpr ptrdiff_t kOffset_hAccel = 0x60; // uint32_t (evidence: 0x00439FD0)
    static constexpr ptrdiff_t kOffset_keyBindingMap = 0xE4; // void* (evidence: 0x004385D0)
    //   alt +0xE4: void* keyBindings (evidence: 0x00439FD0)
};
} // namespace lifted_layout
