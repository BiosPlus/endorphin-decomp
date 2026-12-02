#pragma once

// Recovered class layout header (include/translated/)
// Class: CSMMotionIO
// RTTI Bases: NMFileIO (+0x0), LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0), GlobalHelpers::PasswordableClass (+0x4)
// RTTI VTable: 0x00957BBC (58 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CSMMotionIO:
namespace lifted_layout {
struct CSMMotionIO_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x00571DD0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // int32_t (evidence: 0x00572B90, 0x0066AA40)
    static constexpr ptrdiff_t kOffset_name = 0x8; // std::string (evidence: 0x00571E80)
    static constexpr ptrdiff_t kOffset_vtable2 = 0x54; // void* (evidence: 0x00571DD0)
    static constexpr ptrdiff_t kOffset_field_0x5c = 0x5C; // uint8_t[4] (evidence: 0x00572CC0)
    static constexpr ptrdiff_t kOffset_unitConverter = 0x16C; // uint8_t[0x14] (evidence: 0x00571E80, 0x005720D0, 0x005722F0)
    static constexpr ptrdiff_t kOffset_field_0x170 = 0x170; // int32_t (evidence: 0x00571E80, 0x005722F0)
    static constexpr ptrdiff_t kOffset_swapNegateYZ = 0x180; // uint8_t (evidence: 0x005720D0)
    static constexpr ptrdiff_t kOffset_derivedStringBase = 0x3D4; // uint8_t[0x1c] (evidence: 0x005720D0)
    static constexpr ptrdiff_t kOffset_field_0x3F0 = 0x3F0; // uint32_t (evidence: 0x00571E80)
    static constexpr ptrdiff_t kOffset_headerFormatString = 0x3F4; // uint8_t[0x1c] (evidence: 0x005720D0)
    static constexpr ptrdiff_t kOffset_field_0x410 = 0x410; // int32_t (evidence: 0x00571E80)
    static constexpr ptrdiff_t kOffset_containerOwner = 0x414; // void* (evidence: 0x00571E80, 0x005720D0, 0x005722F0)
    static constexpr ptrdiff_t kOffset_evalParam = 0x420; // uint32_t (evidence: 0x005720D0)
    //   alt +0x420: void* field_0x420 (evidence: 0x00571E80, 0x005722F0)
    static constexpr ptrdiff_t kOffset_field_0x424 = 0x424; // void* (evidence: 0x005722F0)
};
} // namespace lifted_layout
