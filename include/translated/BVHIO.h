#pragma once

// Recovered class layout header (include/translated/)
// Class: BVHIO
// RTTI Bases: NMFileIO (+0x0), LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0), GlobalHelpers::PasswordableClass (+0x4)
// RTTI VTable: 0x009579CC (58 virtual methods)

#include "lift_compat.h"

// Recovered field layout for BVHIO:
namespace lifted_layout {
struct BVHIO_Fields {
    static constexpr ptrdiff_t kOffset_field_0x00 = 0x0; // DWORD (evidence: 0x005595A0, 0x00570230)
    static constexpr ptrdiff_t kOffset_headNode = 0x4; // void* (evidence: 0x005595A0, 0x00559B60, 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x08 = 0x8; // void* (evidence: 0x005595A0, 0x00559B60)
    static constexpr ptrdiff_t kOffset_field_0x2D = 0x2D; // BYTE (evidence: 0x005595A0)
    static constexpr ptrdiff_t kOffset_field_0x108 = 0x108; // int32_t (evidence: 0x0056E630)
    static constexpr ptrdiff_t kOffset_field_0x10C = 0x10C; // int32_t (evidence: 0x0056E630)
    static constexpr ptrdiff_t kOffset_field_0x110 = 0x110; // int32_t (evidence: 0x0056E630)
    static constexpr ptrdiff_t kOffset_field_0x114 = 0x114; // uint8_t (evidence: 0x0056E630)
    static constexpr ptrdiff_t kOffset_startFrame = 0x16C; // int32_t (evidence: 0x0056EAC0)
    static constexpr ptrdiff_t kOffset_endFrame = 0x170; // int32_t (evidence: 0x0056EAC0)
    static constexpr ptrdiff_t kOffset_field_0x27C = 0x27C; // uint32_t (evidence: 0x0056E310)
    static constexpr ptrdiff_t kOffset_formatString = 0x3D4; // std::string (evidence: 0x0056E8F0)
    static constexpr ptrdiff_t kOffset_skeletonData = 0x414; // uint32_t (evidence: 0x0056EAC0, 0x0056FD30)
    static constexpr ptrdiff_t kOffset_timeline = 0x420; // uint32_t (evidence: 0x0056E630, 0x0056EAC0)
    static constexpr ptrdiff_t kOffset_progressCallback = 0x424; // uint32_t (evidence: 0x0056E630, 0x0056EAC0)
    static constexpr ptrdiff_t kOffset_field_0x42C = 0x42C; // uint8_t (evidence: 0x0056E630, 0x0056FD30)
    static constexpr ptrdiff_t kOffset_field_0x46C = 0x46C; // uint32_t (evidence: 0x0056E630)
    static constexpr ptrdiff_t kOffset_field_0x470 = 0x470; // void* (evidence: 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x474 = 0x474; // uint32_t (evidence: 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x478 = 0x478; // uint32_t (evidence: 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x47C = 0x47C; // uint32_t (evidence: 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x480 = 0x480; // uint8_t (evidence: 0x0056FD30)
    static constexpr ptrdiff_t kOffset_field_0x484 = 0x484; // void* (evidence: 0x00570230)
    static constexpr ptrdiff_t kOffset_field_0x488 = 0x488; // uint32_t (evidence: 0x00570230)
};
} // namespace lifted_layout
