#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::CollisionModelData
// RTTI Bases: NMData::CollisionModelDataBase (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), FrameBufferTickEventListener (+0x154), GeometryParent (+0x158)
// RTTI VTable: 0x00965704 (65 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::CollisionModelData:
namespace lifted_layout {
struct NMData_CollisionModelData_Fields {
    static constexpr ptrdiff_t kOffset_vptr_primary = 0x0; // uint32_t (evidence: 0x005CBF80, 0x005CBFE0, 0x005CC040, 0x005CC0A0, 0x005CC2F0, 0x005CC520)
    //   alt +0x0: float field_0x00 (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_vptr_base1 = 0x4; // uint32_t (evidence: 0x005CC2F0, 0x005CC520)
    //   alt +0x4: float field_0x04 (evidence: 0x006486B0)
    //   alt +0x4: void* field_0x04 (evidence: 0x005C37A0, 0x005C37E0, 0x005C84C0)
    static constexpr ptrdiff_t kOffset_vptr_base2 = 0x8; // uint32_t (evidence: 0x005C3890, 0x005CC2F0, 0x005CC520)
    //   alt +0x8: float field_0x08 (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_vptr_base3 = 0xC; // uint32_t (evidence: 0x005CC2F0, 0x005CC520)
    //   alt +0xC: float field_0x0C (evidence: 0x006486B0)
    //   alt +0xC: void* field_0x0c (evidence: 0x005C3AB0, 0x005C3B40, 0x005C84C0)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x005C3AB0, 0x005C3B40, 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // std::string (evidence: 0x005C31D0, 0x005C32E0, 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // float (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // uint32_t (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // uint32_t (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // uint32_t (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // void* (evidence: 0x006486B0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // uint32_t (evidence: 0x005CCE20, 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // uint32_t (evidence: 0x005CCE20, 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // void* (evidence: 0x005C2F70)
    static constexpr ptrdiff_t kOffset_vptr_sub1 = 0x150; // uint32_t (evidence: 0x005CC2F0, 0x005CC520)
    //   alt +0x150: void* field_0x150 (evidence: 0x005C37A0, 0x005C37E0, 0x005C3840, 0x005C3890)
    static constexpr ptrdiff_t kOffset_vptr_sub2 = 0x154; // uint32_t (evidence: 0x005CC2F0, 0x005CC520)
    static constexpr ptrdiff_t kOffset_vptr_sub3 = 0x158; // uint32_t (evidence: 0x005CC2F0, 0x005CC520)
    //   alt +0x158: void* field_0x158 (evidence: 0x005C4100, 0x005CC490, 0x005CCE20, 0x005CCF60)
    static constexpr ptrdiff_t kOffset_field_0x15c = 0x15C; // void* (evidence: 0x005C3AB0, 0x005C3B40, 0x005C3E20, 0x005C4100, 0x005C4390, 0x005C84C0)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // uint8_t (evidence: 0x005C4100, 0x005C4390, 0x005C84C0)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // uint8_t (evidence: 0x005C87C0)
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // void* (evidence: 0x005C38B0, 0x005C87C0)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // std::string (evidence: 0x005C4020, 0x005C4100, 0x005C4390)
    static constexpr ptrdiff_t kOffset_field_0x198 = 0x198; // uint32_t (evidence: 0x005C4020)
    static constexpr ptrdiff_t kOffset_field_0x19c = 0x19C; // uint8_t (evidence: 0x005C4020, 0x005C4100, 0x005C4390)
    static constexpr ptrdiff_t kOffset_field_0x19d = 0x19D; // uint8_t (evidence: 0x005C4020, 0x005C4100, 0x005C4390)
    static constexpr ptrdiff_t kOffset_field_0x19e = 0x19E; // uint8_t (evidence: 0x005C4020, 0x005C4100, 0x005C4390)
    static constexpr ptrdiff_t kOffset_field_0x19f = 0x19F; // uint8_t (evidence: 0x005C4020, 0x005C4100, 0x005C4390)
};
} // namespace lifted_layout
