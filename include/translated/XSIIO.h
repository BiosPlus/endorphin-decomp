#pragma once

// Recovered class layout header (include/translated/)
// Class: XSIIO
// RTTI Bases: NMFileIO (+0x0), LoadableFromXML (+0x0), LoadableFromXMLBase (+0x0), GlobalHelpers::PasswordableClass (+0x4)
// RTTI VTable: 0x00958A5C (58 virtual methods)

#include "lift_compat.h"

// Recovered field layout for XSIIO:
namespace lifted_layout {
struct XSIIO_Fields {
    static constexpr ptrdiff_t kOffset_vtable_primary = 0x0; // uint32_t (evidence: 0x00563630)
    static constexpr ptrdiff_t kOffset_vtable_secondary = 0x4; // uint32_t (evidence: 0x00563630)
    static constexpr ptrdiff_t kOffset_startFrame = 0x16C; // int32_t (evidence: 0x00564F10, 0x00565060, 0x005654A0, 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_endFrame = 0x170; // int32_t (evidence: 0x00564F10, 0x00565060, 0x005654A0, 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_frameRate = 0x174; // float (evidence: 0x00565060)
    static constexpr ptrdiff_t kOffset_field_0x194 = 0x194; // int32_t (evidence: 0x00565010)
    static constexpr ptrdiff_t kOffset_field_0x1B8 = 0x1B8; // uint8_t (evidence: 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x1B9 = 0x1B9; // uint8_t (evidence: 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x1BA = 0x1BA; // uint8_t (evidence: 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x1d4 = 0x1D4; // uint8_t* (evidence: 0x00565E70)
    static constexpr ptrdiff_t kOffset_field_0x1d8 = 0x1D8; // uint8_t* (evidence: 0x00565E70)
    static constexpr ptrdiff_t kOffset_field_0x1f8 = 0x1F8; // std::string (evidence: 0x00564F10, 0x00566720)
    static constexpr ptrdiff_t kOffset_field_0x214 = 0x214; // uint8_t (evidence: 0x00564F10, 0x00566720)
    static constexpr ptrdiff_t kOffset_field_0x27C = 0x27C; // void* (evidence: 0x00564600, 0x005646D0)
    static constexpr ptrdiff_t kOffset_field_0x414 = 0x414; // void* (evidence: 0x005646D0, 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x420 = 0x420; // uint32_t (evidence: 0x005661E0, 0x00566580, 0x00566790)
    //   alt +0x420: void* field_0x420 (evidence: 0x00564F10)
    static constexpr ptrdiff_t kOffset_field_0x424 = 0x424; // void* (evidence: 0x00564600, 0x00564F10, 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x46C = 0x46C; // uint8_t (evidence: 0x00564F10, 0x005654A0, 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x470 = 0x470; // uint32_t (evidence: 0x005661E0, 0x00566580)
    static constexpr ptrdiff_t kOffset_field_0x478 = 0x478; // std::string (evidence: 0x00563630, 0x00564F10, 0x005650F0)
    static constexpr ptrdiff_t kOffset_scene = 0x494; // void* (evidence: 0x00564600, 0x005646D0, 0x00564F10, 0x00564FE0, ... (10 total))
    //   alt +0x494: void* ftk_obj (evidence: 0x00563630)
};
} // namespace lifted_layout
