#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::GraphicData
// RTTI Bases: TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150)
// RTTI VTable: 0x0095AC64 (59 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::GraphicData:
namespace lifted_layout {
struct NMData_GraphicData_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // void* (evidence: 0x006200A0, 0x00620120)
    static constexpr ptrdiff_t kOffset_flag04 = 0x4; // uint8_t (evidence: 0x005B5A10)
    //   alt +0x4: void* field_0x04 (evidence: 0x0061FE60, 0x0061FEA0, 0x006200A0, 0x00620120)
    static constexpr ptrdiff_t kOffset_kindSelector = 0x8; // int32_t (evidence: 0x005B5A10)
    //   alt +0x8: void* field_0x08 (evidence: 0x006200A0)
    static constexpr ptrdiff_t kOffset_here = 0xC; // void* field_0x0C (address of subobject only; not read or written (evidence: 0x006200A0, 0x00620120)
    //   alt +0xC: void* ownedObject (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_slot10 = 0x10; // float (evidence: 0x005B5A10, 0x00620040)
    static constexpr ptrdiff_t kOffset_slot14 = 0x14; // float (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_slot18 = 0x18; // float (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_slot1C = 0x1C; // float (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_slot20 = 0x20; // float (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_slot24 = 0x24; // float (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_name28 = 0x28; // std::string (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_flag44 = 0x44; // uint8_t (evidence: 0x005B5A10)
    static constexpr ptrdiff_t kOffset_field_0x148 = 0x148; // void* (evidence: 0x0061FE60, 0x0061FEA0, 0x0061FEF0)
    static constexpr ptrdiff_t kOffset_field_150 = 0x150; // DWORD (evidence: 0x004A9B50, 0x00587D40)
    //   alt +0x150: void* field_0x150 (evidence: 0x006200A0)
    static constexpr ptrdiff_t kOffset_here_0x154 = 0x154; // uint8_t field_0x154 (address of subobject only; not read or written (evidence: 0x0061FF40, 0x0061FF80, 0x006200A0)
};
} // namespace lifted_layout
