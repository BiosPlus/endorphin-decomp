#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::HingeData
// RTTI Bases: NMData::RelationshipData (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), FrameBufferTickEventListener (+0x154)
// RTTI VTable: 0x0096B604 (70 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::HingeData:
namespace lifted_layout {
struct NMData_HingeData_Fields {
    static constexpr ptrdiff_t kOffset_transform_interface_vptr = 0x4; // void* (evidence: 0x0058A8A0, 0x005E1970, 0x005E1A50, 0x005E1B20, ... (8 total))
    //   alt +0x4: void* transform_interface_vptr (TransformInterface subobject; vtable slot 7 at +0x1c is called) (evidence: 0x005E05F0)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // MsvcString (evidence: 0x005EDAC0, 0x005F2F80)
    static constexpr ptrdiff_t kOffset_field_0xe4 = 0xE4; // void* (evidence: 0x005EFB30)
    static constexpr ptrdiff_t kOffset_field_0xe8 = 0xE8; // uint32_t (evidence: 0x005EFB30)
    static constexpr ptrdiff_t kOffset_field_0xec = 0xEC; // uint32_t (evidence: 0x005EFB30)
    static constexpr ptrdiff_t kOffset_field_0x148 = 0x148; // uint8_t (evidence: 0x005EFB30)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x005EECA0, 0x005EFB30)
    static constexpr ptrdiff_t kOffset_field_0x174 = 0x174; // void* (evidence: 0x005ED550)
    static constexpr ptrdiff_t kOffset_field_0x178 = 0x178; // uint8_t (evidence: 0x005E1C50, 0x005EBEC0, 0x005EFB30)
    static constexpr ptrdiff_t kOffset_hinge_flag = 0x17A; // uint8_t (evidence: 0x005E05F0)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // void* (evidence: 0x005E1970, 0x005E1A50, 0x005E1B20, 0x005E1D50, ... (8 total))
    static constexpr ptrdiff_t kOffset_field_0x180 = 0x180; // void* (evidence: 0x005E1E10, 0x005F2F80)
    static constexpr ptrdiff_t kOffset_field_0x18c = 0x18C; // void* (evidence: 0x005EDAC0)
    static constexpr ptrdiff_t kOffset_field_0x190 = 0x190; // void* (evidence: 0x005EBEC0)
    static constexpr ptrdiff_t kOffset_field_0x2f8_3 = 0x2F8; // float (evidence: 0x005E1D50)
};
} // namespace lifted_layout
