#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::MetaBodyData
// RTTI Bases: TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), RuntimeEngineEventListener (+0x154)
// RTTI VTable: 0x00962F64 (59 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::MetaBodyData:
namespace lifted_layout {
struct NMData_MetaBodyData_Fields {
    static constexpr ptrdiff_t kOffset_p = 0x0; // uint8_t p_flag (p is the first stack argument; offsets below are relative to (evidence: 0x005C1310, 0x0067B9B0)
    //   alt +0x0: void* vtable (evidence: 0x005B8D90)
    static constexpr ptrdiff_t kOffset_called = 0x4; // void* self_sub_obj (self's embedded object; its vtable slot +0x14 is (evidence: 0x005BFBD0, 0x005C01A0, 0x005C1310, 0x005C16C0, 0x0067B9B0)
    //   alt +0x4: void* transformInterface_vptr (evidence: 0x005B8D00, 0x005C1410)
    static constexpr ptrdiff_t kOffset_name08 = 0x8; // std::string (evidence: 0x005BF770, 0x005C05C0, 0x005C14B0, 0x005CE520, 0x005CF4C0, 0x0067B9B0)
    //   alt +0x8: MsvcString name (evidence: 0x005CE560)
    //   alt +0x8: void* p_link_a (evidence: 0x005C1310)
    static constexpr ptrdiff_t kOffset_renderObjectOwner_vptr = 0xC; // void* (evidence: 0x005B6E70, 0x005B6F00, 0x005B8D00)
    //   alt +0xC: void* p_link_b (evidence: 0x005C1310)
    static constexpr ptrdiff_t kOffset_renderObject = 0x10; // void* (evidence: 0x005B6E70, 0x005B6F00)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // MsvcString (evidence: 0x005C0360, 0x005C0A50)
    static constexpr ptrdiff_t kOffset_subobject24 = 0x24; // Unknown (evidence: 0x005CE520, 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_ptr6C = 0x6C; // void* (evidence: 0x005CE520)
    static constexpr ptrdiff_t kOffset_scale70 = 0x70; // float (evidence: 0x005CE520, 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // float (evidence: 0x005CE520, 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // float (evidence: 0x005CE560)
    static constexpr ptrdiff_t kOffset_field_0x7C = 0x7C; // float (evidence: 0x005C0360, 0x005CE560)
    static constexpr ptrdiff_t kOffset_items_begin = 0x80; // uint8_t* (evidence: 0x0049FC80, 0x005BFA80, 0x005C0E00, 0x005CE560, 0x005CF4C0, 0x008703F0)
    static constexpr ptrdiff_t kOffset_items_end = 0x84; // uint8_t* (evidence: 0x0049FC80, 0x005BFA80, 0x005C0E00, 0x005CE560, 0x008703F0)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // float (evidence: 0x005CE560)
    static constexpr ptrdiff_t kOffset_field_0x8C = 0x8C; // float (evidence: 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // float (evidence: 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // float (evidence: 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // float (evidence: 0x005CE560)
    static constexpr ptrdiff_t kOffset_field_0x9C = 0x9C; // float (evidence: 0x005CE560)
    static constexpr ptrdiff_t kOffset_field_0xA0 = 0xA0; // float (evidence: 0x005CE560, 0x005CF4C0)
    static constexpr ptrdiff_t kOffset_field_0xA4 = 0xA4; // float (evidence: 0x005CE560, 0x00648020)
    static constexpr ptrdiff_t kOffset_field_0xA8 = 0xA8; // float (evidence: 0x005CE560)
    static constexpr ptrdiff_t kOffset_value_b0 = 0xB0; // uint32_t (evidence: 0x005CE520)
    static constexpr ptrdiff_t kOffset_field_0x14C = 0x14C; // void* (evidence: 0x005B6880, 0x005B68D0, 0x005BF770, 0x005BFBD0, 0x005C01A0)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // void* (evidence: 0x005BF770)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // void* (evidence: 0x005BF770)
    static constexpr ptrdiff_t kOffset_self_motion_ctx = 0x158; // void* (evidence: 0x005B6E70, 0x005B6F00, 0x005B8D00, 0x005BE840, ... (9 total))
    static constexpr ptrdiff_t kOffset_field_0x15C = 0x15C; // void* (evidence: 0x005BE840, 0x005BF770, 0x005BFC90)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // void* (evidence: 0x005BEDD0, 0x005BF770, 0x005BFC90, 0x005C00E0)
    static constexpr ptrdiff_t kOffset_field_0x164 = 0x164; // uint32_t (evidence: 0x005C00E0, 0x005C0A50)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x005BE840, 0x005BFC90)
    static constexpr ptrdiff_t kOffset_field_0x16C = 0x16C; // void* (evidence: 0x005BFC90, 0x005C00E0)
    static constexpr ptrdiff_t kOffset_field_0x170 = 0x170; // uint32_t (evidence: 0x005C00E0)
    static constexpr ptrdiff_t kOffset_field_0x174 = 0x174; // void* (evidence: 0x005BE840, 0x005C00E0)
    static constexpr ptrdiff_t kOffset_field_0x200 = 0x200; // void* (evidence: 0x005BF770, 0x005C05C0, 0x005C14B0)
    static constexpr ptrdiff_t kOffset_subObject = 0x20C; // void* (evidence: 0x005B8D90, 0x005C0360, 0x005C14B0, 0x005C16C0)
    //   alt +0x20C: void* sub_20c (evidence: 0x005BFA80)
    static constexpr ptrdiff_t kOffset_field_0x210 = 0x210; // uint8_t (evidence: 0x005C0A50)
};
} // namespace lifted_layout
