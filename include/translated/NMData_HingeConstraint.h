#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::HingeConstraint
// RTTI Bases: NMData::Constraint (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150)
// RTTI VTable: 0x009763F4 (81 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::HingeConstraint:
namespace lifted_layout {
struct NMData_HingeConstraint_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void** (evidence: 0x006114F0, 0x006116B0, 0x00611740, 0x00612030, ... (8 total))
    //   alt +0x0: uint32_t vftable_0x00 (evidence: 0x0061D2A0)
    //   alt +0x0: uint32_t vftable (evidence: 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x4 = 0x4; // uint8_t activeFlag (on entry returned by vtable (evidence: 0x00610B70, 0x00610C10, 0x00610C60, 0x006112B0, 0x006128F0, 0x0061E890)
    //   alt +0x4: void* TransformInterface_vtable (evidence: 0x006116E0, 0x00612980, 0x0061D3F0)
    //   alt +0x4: uint32_t vftable_0x04 (evidence: 0x0061D2A0)
    static constexpr ptrdiff_t kOffset_vftable_0x08 = 0x8; // uint32_t (evidence: 0x006128F0, 0x0061D2A0, 0x0061E890)
    //   alt +0x8: float field_0x08 (evidence: 0x00610B70, 0x00610C10)
    //   alt +0x8: float[] field_0x08 (evidence: 0x00610C60)
    static constexpr ptrdiff_t kOffset_vftable_0x0C = 0xC; // uint32_t (evidence: 0x006128F0, 0x0061D2A0, 0x0061E890)
    //   alt +0xC: float field_0x0C (evidence: 0x00610B70, 0x00610C10)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // float (evidence: 0x00610B70, 0x00610C10, 0x00610C60, 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x00610B70, 0x00610C10, 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // float (evidence: 0x00610C10, 0x00610C60, 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x00610C10, 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // Unknown (evidence: 0x00610C10, 0x00610C60, 0x00612030, 0x006128F0)
    static constexpr ptrdiff_t kOffset_field_0x6C = 0x6C; // uint32_t (evidence: 0x00612030, 0x006128F0)
    static constexpr ptrdiff_t kOffset_vftable_0x150 = 0x150; // uint32_t (evidence: 0x0061D2A0, 0x0061E890)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // uint8_t (evidence: 0x006114F0, 0x006115F0, 0x00611650, 0x0061D2A0, 0x0061D3F0, 0x0061E890, 0x0061F760)
    static constexpr ptrdiff_t kOffset_subobject = 0x164; // uint8_t (evidence: 0x006115F0, 0x0061D2A0, 0x0061E890, 0x0061E9A0)
    //   alt +0x164: void* field_0x164 (evidence: 0x0061D380)
    static constexpr ptrdiff_t kOffset_geometry_0x184 = 0x184; // Geometry (evidence: 0x0061D380)
};
} // namespace lifted_layout
