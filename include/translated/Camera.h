#pragma once

// Recovered class layout header (include/translated/)
// Class: Camera
// RTTI VTable: 0x00956C2C (21 virtual methods)

#include "lift_compat.h"

// Recovered field layout for Camera:
namespace lifted_layout {
struct Camera_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t* (evidence: 0x00547EB0, 0x00549310, 0x00549370, 0x005493F0, 0x00549600, 0x005497B0, 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x00548390, 0x00548A20)
    static constexpr ptrdiff_t kOffset_field_0x2C = 0x2C; // uint8_t (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0x30 = 0x30; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x34 = 0x34; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x38 = 0x38; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x3C = 0x3C; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x40 = 0x40; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x44 = 0x44; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x48 = 0x48; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x4C = 0x4C; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x50 = 0x50; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x54 = 0x54; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x58 = 0x58; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x5C = 0x5C; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x60 = 0x60; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x64 = 0x64; // float (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x68 = 0x68; // float (evidence: 0x00547EB0, 0x005490E0, 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x6C = 0x6C; // float (evidence: 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0x70 = 0x70; // float (evidence: 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // float (evidence: 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0x78 = 0x78; // float (evidence: 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0x7C = 0x7C; // float (evidence: 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_centerX = 0x80; // float (evidence: 0x00547BA0, 0x00547EB0, 0x005490E0, 0x00549600)
    static constexpr ptrdiff_t kOffset_centerY = 0x84; // float (evidence: 0x00547BA0, 0x00547EB0)
    static constexpr ptrdiff_t kOffset_centerZ = 0x88; // float (evidence: 0x00547BA0, 0x00547EB0)
    static constexpr ptrdiff_t kOffset_centerW = 0x8C; // float (evidence: 0x00547EB0)
    static constexpr ptrdiff_t kOffset_upX = 0x90; // float (evidence: 0x00547BA0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_upY = 0x94; // float (evidence: 0x00547BA0)
    static constexpr ptrdiff_t kOffset_upZ = 0x98; // float (evidence: 0x00547BA0)
    static constexpr ptrdiff_t kOffset_field_0xA0 = 0xA0; // void* (evidence: 0x00547AB0, 0x00547BA0, 0x00549600)
    static constexpr ptrdiff_t kOffset_field_0xC8 = 0xC8; // double (evidence: 0x00548390, 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0xD0 = 0xD0; // double (evidence: 0x00548390, 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0xD8 = 0xD8; // float (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0xDC = 0xDC; // float (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0xE0 = 0xE0; // float (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0xE4 = 0xE4; // float (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_eyeX = 0xE8; // float (evidence: 0x00547BA0, 0x00547EB0, 0x005490E0, 0x00549600)
    static constexpr ptrdiff_t kOffset_eyeY = 0xEC; // float (evidence: 0x00547BA0, 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_eyeZ = 0xF0; // float (evidence: 0x00547BA0, 0x00547EB0, 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0xF4 = 0xF4; // float (evidence: 0x005490E0)
    static constexpr ptrdiff_t kOffset_field_0xF8 = 0xF8; // double (evidence: 0x00552720)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // void* (evidence: 0x005D12A0)
    static constexpr ptrdiff_t kOffset_field_0x204 = 0x204; // float (evidence: 0x005D12A0)
    static constexpr ptrdiff_t kOffset_field_0x210 = 0x210; // void* (evidence: 0x005D12A0)
    static constexpr ptrdiff_t kOffset_field_0x260 = 0x260; // uint32_t (evidence: 0x005D12A0)
};
} // namespace lifted_layout
