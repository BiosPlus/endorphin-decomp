#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::FluidObjectData
// RTTI Bases: NMData::CollisionModelDataBase (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), FrameBufferTickEventListener (+0x154), GeometryParent (+0x158)
// RTTI VTable: 0x0096590C (63 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::FluidObjectData:
namespace lifted_layout {
struct NMData_FluidObjectData_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void** (evidence: 0x004801F0, 0x00480220, 0x00480250, 0x0048DF90, ... (19 total))
    //   alt +0x0: uint32_t vtable (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // uint32_t (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // uint32_t (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x0C = 0xC; // uint32_t (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // std::string (evidence: 0x005C32E0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // uint32_t (evidence: 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t (evidence: 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // uint32_t (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // uint32_t (evidence: 0x005CC5C0)
    static constexpr ptrdiff_t kOffset_field_0x158 = 0x158; // void* (evidence: 0x005C4520, 0x005CC490, 0x005CC5C0, 0x005CC6C0, 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x15c = 0x15C; // void* (evidence: 0x005C4520, 0x005C46F0)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // uint8_t (evidence: 0x005C4520, 0x005C46F0)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // std::string (evidence: 0x005C44A0, 0x005C4520, 0x005C46F0)
    static constexpr ptrdiff_t kOffset_field_0x198 = 0x198; // u32 (evidence: 0x005C44A0)
};
} // namespace lifted_layout
