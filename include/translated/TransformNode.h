#pragma once

// Recovered class layout header (include/translated/)
// Class: TransformNode
// RTTI Bases: AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150)
// RTTI VTable: 0x0092912C (59 virtual methods)

#include "lift_compat.h"

// Recovered field layout for TransformNode:
namespace lifted_layout {
struct TransformNode_Fields {
    static constexpr ptrdiff_t kOffset_mapHead = 0x4; // void* (evidence: 0x0055CD80)
    static constexpr ptrdiff_t kOffset_mapSize = 0x8; // uint32_t (evidence: 0x0055CD80)
    static constexpr ptrdiff_t kOffset_parent = 0xC; // void* (evidence: 0x0055CD80)
    static constexpr ptrdiff_t kOffset_matrix = 0x10; // float[16] (evidence: 0x0055CD80)
};
} // namespace lifted_layout
