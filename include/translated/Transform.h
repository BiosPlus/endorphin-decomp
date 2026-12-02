#pragma once

// Recovered class layout header (include/translated/)
// Class: Transform
// RTTI Bases: ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC)
// RTTI VTable: 0x0095CEEC (55 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Transform:
namespace lifted_layout {
struct Transform_Fields {
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // void* (evidence: 0x00593910, 0x00593AE0)
    static constexpr ptrdiff_t kOffset_normalX = 0x20; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_normalY = 0x24; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_normalZ = 0x28; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_translation = 0x30; // float[3] (evidence: 0x006457F0)
    //   alt +0x30: float posX (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_posY = 0x34; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_posZ = 0x38; // float (evidence: 0x007FAF80)
    static constexpr ptrdiff_t kOffset_field_0xE4 = 0xE4; // void* (evidence: 0x00593630)
    static constexpr ptrdiff_t kOffset_field_0xEC = 0xEC; // uint32_t (evidence: 0x00593630, 0x00593910, 0x00593AE0)
};
} // namespace lifted_layout
