#pragma once

// Recovered class layout header (include/translated/)
// Class: _Node

#include "lift_compat.h"

// Recovered field layout for _Node:
namespace lifted_layout {
struct _Node_Fields {
    static constexpr ptrdiff_t kOffset_Left = 0x0; // uint32_t (evidence: 0x00625D10, 0x00679660)
    //   alt +0x0: void* field_0x00 (evidence: 0x0052A450, 0x00641150)
    static constexpr ptrdiff_t kOffset_Parent = 0x4; // uint32_t (evidence: 0x00625D10, 0x00679660)
    //   alt +0x4: void* field_0x04 (evidence: 0x0052A450, 0x00641150)
    static constexpr ptrdiff_t kOffset_Right = 0x8; // uint32_t (evidence: 0x00625D10, 0x00679660)
    //   alt +0x8: void* field_0x08 (evidence: 0x0052A450, 0x00641150)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint8_t (evidence: 0x0052A450, 0x00641150)
    static constexpr ptrdiff_t kOffset_field_0x2D = 0x2D; // uint8_t (evidence: 0x0052A450, 0x00641150)
};
} // namespace lifted_layout
