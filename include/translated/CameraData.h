#pragma once

// Recovered class layout header (include/translated/)
// Class: CameraData
// RTTI Bases: TransformNode (+0x0), AnimatableTransform (+0x0), Transform (+0x0), ObjectNode (+0x0), PropertySource (+0x0), SymbolSource (+0x0), TransformInterface (+0x4), AnimationInterface (+0x8), RenderObjectOwner (+0xC), Updateable (+0xC), HasBufferedTM (+0x150)
// RTTI VTable: 0x00968C1C (59 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CameraData:
namespace lifted_layout {
struct CameraData_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x04 = 0x4; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x0c = 0xC; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x150 = 0x150; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x154 = 0x154; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x158 = 0x158; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x15c = 0x15C; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1a8 = 0x1A8; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1f0 = 0x1F0; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1f1 = 0x1F1; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1f2 = 0x1F2; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1f4 = 0x1F4; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1f8 = 0x1F8; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x1fc = 0x1FC; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x200 = 0x200; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x204 = 0x204; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x208 = 0x208; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x20c = 0x20C; // int32_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x210 = 0x210; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x25c = 0x25C; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x260 = 0x260; // DWORD (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x264 = 0x264; // uint8_t (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x274 = 0x274; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x278 = 0x278; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x27c = 0x27C; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x280 = 0x280; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x284 = 0x284; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x288 = 0x288; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x28c = 0x28C; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x290 = 0x290; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x294 = 0x294; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x298 = 0x298; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x29c = 0x29C; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2a0 = 0x2A0; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2a4 = 0x2A4; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2a8 = 0x2A8; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2ac = 0x2AC; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2b0 = 0x2B0; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2b4 = 0x2B4; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2b8 = 0x2B8; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2bc = 0x2BC; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2c0 = 0x2C0; // float (evidence: 0x005DCDA0)
    static constexpr ptrdiff_t kOffset_field_0x2c4 = 0x2C4; // DWORD (evidence: 0x005DCDA0)
};
} // namespace lifted_layout
