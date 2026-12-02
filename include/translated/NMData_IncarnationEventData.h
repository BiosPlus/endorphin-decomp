#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::IncarnationEventData
// RTTI Bases: NMData::TriggeredEventData (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), HasDependentSelection (+0x154), LoadableFromXML (+0x158), LoadableFromXMLBase (+0x158)
// RTTI VTable: 0x0094785C (95 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::IncarnationEventData:
namespace lifted_layout {
struct NMData_IncarnationEventData_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x004A9B50, 0x004CE860, 0x004CE8C0, 0x004CEAC0, 0x004CF310)
    //   alt +0x0: void** vptr (evidence: 0x004CE710)
    //   alt +0x0: void* instance (evidence: 0x004886F0, 0x004A2AD0, 0x004CB250, 0x004CEEF0)
    //   alt +0x0: void* child (evidence: 0x004CE950)
    static constexpr ptrdiff_t kOffset_state = 0x4; // int32_t (evidence: 0x004CE860, 0x004CE950)
    static constexpr ptrdiff_t kOffset_value = 0x8; // float (evidence: 0x004CE860, 0x004CE950, 0x004CEAC0)
    static constexpr ptrdiff_t kOffset_field_0x18 = 0x18; // TreeMap (evidence: 0x0047A7F0)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x004CFF00)
    static constexpr ptrdiff_t kOffset_string_range_begin = 0x170; // uint8_t* (evidence: 0x004CFCE0, 0x004CFF00)
    static constexpr ptrdiff_t kOffset_string_range_end = 0x174; // uint8_t* (evidence: 0x004CFCE0, 0x004CFF00)
    static constexpr ptrdiff_t kOffset_field_0x17C = 0x17C; // uint8_t (evidence: 0x004CEAC0, 0x004CF320, 0x004CFCE0)
    static constexpr ptrdiff_t kOffset_field_0x180 = 0x180; // uint32_t (evidence: 0x004CE5F0, 0x004CE740, 0x004CFCE0, 0x004CFE20)
    static constexpr ptrdiff_t kOffset_field_0x184 = 0x184; // void* (evidence: 0x004CF320, 0x004CFCA0, 0x004CFE90)
    static constexpr ptrdiff_t kOffset_field_0x188 = 0x188; // uint8_t (evidence: 0x004CF320, 0x004CFE90)
    static constexpr ptrdiff_t kOffset_field_0x18c = 0x18C; // float (evidence: 0x004CE5F0, 0x004CE740, 0x004CEAC0, 0x004CFCE0)
    static constexpr ptrdiff_t kOffset_field_0x55C = 0x55C; // void* (evidence: 0x005A3F20)
    static constexpr ptrdiff_t kOffset_field_0x560 = 0x560; // void* (evidence: 0x005A3F20)
    static constexpr ptrdiff_t kOffset_field_0x568 = 0x568; // void* (evidence: 0x005A3F20)
};
} // namespace lifted_layout
