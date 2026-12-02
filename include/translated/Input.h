#pragma once

// Recovered class layout header (include/translated/)
// Class: Input
// RTTI Bases: LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0), ModeManager<VMCSMode>::Client (+0x4), ContainerObserver<NMData::TriggeredEventData> (+0x8), SelectionListener (+0xC)
// RTTI VTable: 0x00954328 (10 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Input:
namespace lifted_layout {
struct Input_Fields {
    static constexpr ptrdiff_t kOffset_target = 0x0; // void* (evidence: 0x004685F0)
    //   alt +0x0: uint32_t heldObject (evidence: 0x00468630)
    //   alt +0x0: uint32_t vptr_0 (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_flag = 0x4; // unsigned char (evidence: 0x004685F0, 0x0080BCC0)
    //   alt +0x4: uint32_t vptr_4 (evidence: 0x00531BB0)
    //   alt +0x4: uint8_t requestStopEnabled (evidence: 0x00468630)
    static constexpr ptrdiff_t kOffset_vptr_8 = 0x8; // uint32_t (evidence: 0x00531BB0, 0x0080BCC0)
    //   alt +0x8: void* field_0x08 (evidence: 0x005304B0)
    static constexpr ptrdiff_t kOffset_vptr_c = 0xC; // uint32_t (evidence: 0x00531BB0, 0x0080BCC0)
    //   alt +0xC: void* field_0x0c (evidence: 0x00530400)
    static constexpr ptrdiff_t kOffset_field_0x10 = 0x10; // void* (evidence: 0x005311E0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x2c = 0x2C; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // uint32_t (evidence: 0x005304B0, 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // uint32_t (evidence: 0x005311E0, 0x005315F0)
    static constexpr ptrdiff_t kOffset_field_0x3c = 0x3C; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // void* (evidence: 0x005307A0)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // void* (evidence: 0x005307A0)
    static constexpr ptrdiff_t kOffset_field_0x4c = 0x4C; // void* (evidence: 0x005315F0)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // uint32_t (evidence: 0x00531BB0)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // void* (evidence: 0x005304B0, 0x005307A0, 0x005315F0)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // void* (evidence: 0x005307A0, 0x005311E0, 0x005315F0)
    static constexpr ptrdiff_t kOffset_field_0x6c = 0x6C; // uint32_t (evidence: 0x00530400)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // uint32_t (evidence: 0x00530400)
    static constexpr ptrdiff_t kOffset_field_0x7e = 0x7E; // uint8_t (evidence: 0x005311E0, 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x7f = 0x7F; // uint8_t (evidence: 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x88 = 0x88; // uint32_t (evidence: 0x005311E0, 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x8c = 0x8C; // uint32_t (evidence: 0x005311E0, 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x90 = 0x90; // uint32_t (evidence: 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x94 = 0x94; // uint8_t (evidence: 0x005311E0, 0x005314D0)
    static constexpr ptrdiff_t kOffset_field_0x98 = 0x98; // uint32_t (evidence: 0x00531BB0)
};
} // namespace lifted_layout
