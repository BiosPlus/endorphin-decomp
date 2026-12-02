#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::MetaBodyConstraintData
// RTTI Bases: NMData::TriggeredEventData (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), HasDependentSelection (+0x154), LoadableFromXML (+0x158), LoadableFromXMLBase (+0x158)
// RTTI VTable: 0x009471C4 (95 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::MetaBodyConstraintData:
namespace lifted_layout {
struct NMData_MetaBodyConstraintData_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void** (evidence: 0x004CA380, 0x004CCFB0, 0x004CD0D0)
    //   alt +0x0: uint32_t field_0x00 (vtable pointer, set to 0x9471C4) (evidence: 0x004CD2D0, 0x004CD3C0)
    static constexpr ptrdiff_t kOffset_field_0x4 = 0x4; // uint32_t field_0x04 (vtable pointer, set to (evidence: 0x004CC9E0, 0x004CCC30, 0x004CD2D0, 0x004CD3C0)
    //   alt +0x4: void** begin (evidence: 0x004CC720)
    static constexpr ptrdiff_t kOffset_field_0x8 = 0x8; // uint32_t field_0x08 (vtable pointer, set to (evidence: 0x004CC9E0, 0x004CCC30, 0x004CD2D0, 0x004CD3C0)
    //   alt +0x8: void** end (evidence: 0x004CC720)
    static constexpr ptrdiff_t kOffset_field_0xC = 0xC; // uint32_t field_0x0C (vtable pointer, set to (evidence: 0x004CCC30, 0x004CD2D0, 0x004CD3C0)
    static constexpr ptrdiff_t kOffset_mode = 0x10; // int32_t (evidence: 0x004CC720, 0x004CC9E0, 0x004CE040)
    //   alt +0x10: uint32 field_0x10 (evidence: 0x004CCC30)
    static constexpr ptrdiff_t kOffset_flag_0x14 = 0x14; // uint8_t (evidence: 0x004CC720, 0x004CC9E0, 0x004CCC60, 0x004CE040)
    //   alt +0x14: uint8 field_0x14 (evidence: 0x004CCC30)
    static constexpr ptrdiff_t kOffset_flag_0x15 = 0x15; // uint8_t (evidence: 0x004CC720)
    //   alt +0x15: uint8 field_0x15 (evidence: 0x004CCC30)
    static constexpr ptrdiff_t kOffset_flag_0x16 = 0x16; // uint8_t (evidence: 0x004CC720, 0x004CE040)
    //   alt +0x16: uint8 field_0x16 (evidence: 0x004CCC30)
    static constexpr ptrdiff_t kOffset_vec_0x18 = 0x18; // float[3] (evidence: 0x004CC720, 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_field_0x1C = 0x1C; // float (evidence: 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // float (evidence: 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_vec_0x24 = 0x24; // float[3] (evidence: 0x004CC720, 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // float (evidence: 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // float (evidence: 0x004CCC30, 0x004CE040)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // int (evidence: 0x004CD190)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // uint32_t field_0x150 (vtable pointer, set to (evidence: 0x004CD2D0, 0x004CD3C0)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // uint32_t field_0x154 (vtable pointer, set to (evidence: 0x004CD2D0, 0x004CD3C0)
    static constexpr ptrdiff_t kOffset_field_0x158 = 0x158; // uint32_t field_0x158 (vtable pointer, set to (evidence: 0x004CD2D0, 0x004CD3C0, 0x005B67E0)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x004CD0D0)
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // uint8_t (evidence: 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_zeroed = 0x180; // uint32_t field_0x180 (evidence: 0x0048DE30, 0x004CD090, 0x004CD2D0, 0x004CD3C0, 0x004CE390, 0x005CF3E0)
    static constexpr ptrdiff_t kOffset_arg2 = 0x184; // uint32_t field_0x184 (set to (evidence: 0x004A9B50, 0x004CA3D0, 0x004CD3C0)
    //   alt +0x184: uint32_t field_0x184 (set to 2) (evidence: 0x004CD2D0)
    static constexpr ptrdiff_t kOffset_mem_00947340 = 0x188; // float field_0x188 (initialized to (evidence: 0x004CA310, 0x004CA6A0, 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_mem_00947340_0x18C = 0x18C; // float field_0x18C (initialized to (evidence: 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_mem_00947340_0x190 = 0x190; // float field_0x190 (initialized to (evidence: 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_mem_00947340_0x194 = 0x194; // float field_0x194 (initialized to (evidence: 0x004CA310, 0x004CA6A0, 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_mem_00947340_0x198 = 0x198; // float field_0x198 (initialized to (evidence: 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_mem_00947340_0x19C = 0x19C; // float field_0x19C (initialized to (evidence: 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
    static constexpr ptrdiff_t kOffset_field_0x1A0 = 0x1A0; // uint8_t field_0x1A0 (set to (evidence: 0x004CA6A0, 0x004CD2D0, 0x004CD3C0, 0x004CD4A0)
};
} // namespace lifted_layout
