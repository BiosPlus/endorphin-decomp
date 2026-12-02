#pragma once

// Recovered class layout header (include/translated/)
// Class: NMData::ForceEventData
// RTTI Bases: NMData::TriggeredEventData (+0x0), TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150), HasDependentSelection (+0x154), LoadableFromXML (+0x158), LoadableFromXMLBase (+0x158)
// RTTI VTable: 0x009458A4 (95 virtual methods)

#include "lift_compat.h"

// Recovered field layout for NMData::ForceEventData:
namespace lifted_layout {
struct NMData_ForceEventData_Fields {
    static constexpr ptrdiff_t kOffset_vptr = 0x0; // void** (evidence: 0x004C4DD0, 0x004C52B0, 0x004C5390, 0x004C6D70)
    //   alt +0x0: void** vtable (evidence: 0x004C4E40)
    //   alt +0x0: uint32_t vtable_0x00 (evidence: 0x004C68B0)
    //   alt +0x0: uint32_t vtable_0 (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_TransformInterface_vptr = 0x4; // void** (evidence: 0x004C4F30, 0x004C4FA0, 0x004C52B0, 0x004C5350, ... (8 total))
    //   alt +0x4: void** begin (evidence: 0x004C6250)
    //   alt +0x4: void* subObject (evidence: 0x004C5120)
    //   alt +0x4: uint32_t vtable_0x04 (evidence: 0x004C68B0)
    static constexpr ptrdiff_t kOffset_end = 0x8; // void** (evidence: 0x004C6250)
    //   alt +0x8: uint32_t vtable_0x08 (evidence: 0x004C68B0)
    //   alt +0x8: uint32_t vtable_8 (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_Updateable_vptr = 0xC; // void** (evidence: 0x004C52B0, 0x004C6BF0, 0x004C6D70)
    //   alt +0xC: Updateable updateable (evidence: 0x004C63F0)
    //   alt +0xC: uint32_t vtable_0x0c (evidence: 0x004C68B0)
    //   alt +0xC: uint32_t vtable_c (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x004C6250)
    static constexpr ptrdiff_t kOffset_field_0x14 = 0x14; // float (evidence: 0x004C6E30)
    static constexpr ptrdiff_t kOffset_vtable_0x150 = 0x150; // uint32_t (evidence: 0x004C68B0)
    //   alt +0x150: uint32_t vtable_150 (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_vtable_0x154 = 0x154; // uint32_t (evidence: 0x004C68B0)
    //   alt +0x154: uint32_t vtable_154 (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_vtable_0x158 = 0x158; // uint32_t (evidence: 0x004C68B0)
    //   alt +0x158: uint32_t vtable_158 (evidence: 0x004C6780)
    static constexpr ptrdiff_t kOffset_field_0x15c = 0x15C; // int32_t (evidence: 0x004C1B20, 0x004C63F0, 0x004C6990, 0x004C6BF0, 0x004C6D70)
    static constexpr ptrdiff_t kOffset_field_0x160 = 0x160; // int32_t (evidence: 0x004C1B20)
    static constexpr ptrdiff_t kOffset_field_0x168 = 0x168; // void* (evidence: 0x004C65C0)
    static constexpr ptrdiff_t kOffset_field_0x16c = 0x16C; // uint8_t (evidence: 0x004C6990)
    static constexpr ptrdiff_t kOffset_field_0x17c = 0x17C; // uint8_t (evidence: 0x004C63F0)
    static constexpr ptrdiff_t kOffset_field_0x180 = 0x180; // float (evidence: 0x004C4E00, 0x004C6780, 0x004C68B0, 0x004C6990)
    static constexpr ptrdiff_t kOffset_field_0x184 = 0x184; // uint32_t (evidence: 0x004C66F0, 0x004C6780, 0x004C68B0, 0x004C6E60)
    //   alt +0x184: void* field_0x184 (evidence: 0x004C63F0)
    static constexpr ptrdiff_t kOffset_field_0x188 = 0x188; // uint8_t (evidence: 0x004C63F0, 0x004C6780, 0x004C68B0, 0x004C6E60)
};
} // namespace lifted_layout
