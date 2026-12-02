#pragma once

// Recovered class layout header (include/translated/)
// Class: _Tree_node

#include "lift_compat.h"

// Recovered field layout for _Tree_node:
namespace lifted_layout {
struct _Tree_node_Fields {
    static constexpr ptrdiff_t kOffset_Left = 0x0; // void* (evidence: 0x004A8DA0, 0x005992E0, 0x0059A1D0, 0x006232B0, 0x0063FAB0, 0x00667180)
    //   alt +0x0: void* left (evidence: 0x0055C8F0, 0x006413D0)
    static constexpr ptrdiff_t kOffset_Parent = 0x4; // void* (evidence: 0x004A8DA0, 0x005992E0, 0x0059A1D0, 0x006232B0, 0x00667180)
    //   alt +0x4: void* parent (evidence: 0x0055C8F0, 0x006413D0)
    static constexpr ptrdiff_t kOffset_Right = 0x8; // void* (evidence: 0x004A8DA0, 0x005992E0, 0x0059A1D0, 0x006232B0, 0x0063FAB0, 0x00667180)
    //   alt +0x8: void* right (evidence: 0x0055C8F0, 0x006413D0)
    static constexpr ptrdiff_t kOffset_key = 0xC; // int8_t (evidence: 0x0055C8F0, 0x0059A1D0, 0x006232B0, 0x0063FAB0, 0x006413D0)
    static constexpr ptrdiff_t kOffset_isnil = 0x15; // uint8_t (evidence: 0x0055C8F0)
    static constexpr ptrdiff_t kOffset_isnil_0x2D = 0x2D; // uint8_t (evidence: 0x006413D0)
    static constexpr ptrdiff_t kOffset_Isnil = 0x39; // uint8_t (evidence: 0x0059A1D0, 0x006232B0)
    static constexpr ptrdiff_t kOffset_Color = 0xAC; // uint8_t (evidence: 0x004A8DA0, 0x005992E0, 0x00667180)
    static constexpr ptrdiff_t kOffset_Isnil_0xAD = 0xAD; // uint8_t (evidence: 0x004A8DA0, 0x005992E0, 0x00667180)
};
} // namespace lifted_layout
