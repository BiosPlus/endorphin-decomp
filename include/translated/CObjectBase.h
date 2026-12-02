#pragma once

// Recovered class layout header (include/translated/)
// Class: CObjectBase

#include "lift_compat.h"

// Recovered field layout for CObjectBase:
namespace lifted_layout {
struct CObjectBase_Fields {
    static constexpr ptrdiff_t kOffset_field_0x74 = 0x74; // void* (evidence: 0x006B7D90, 0x006BA780)
    static constexpr ptrdiff_t kOffset_counter80 = 0x80; // int32_t (evidence: 0x006B8090)
    static constexpr ptrdiff_t kOffset_counter84 = 0x84; // int32_t (evidence: 0x006B8090)
    static constexpr ptrdiff_t kOffset_subobject88 = 0x88; // void* (evidence: 0x006B7D90, 0x006B8090, 0x006BA780)
    static constexpr ptrdiff_t kOffset_hwnd = 0xA8; // void* (evidence: 0x006B8090)
    static constexpr ptrdiff_t kOffset_callee = 0x1A4; // uint32_t field_0x1A4 (non-zero check; tested as dword, used as a pointer by the (evidence: 0x006B7D90, 0x006B8170, 0x006BA780)
    //   alt +0x1A4: void* subobjectVtbl (evidence: 0x006B8090)
    static constexpr ptrdiff_t kOffset_flag = 0x1A8; // uint8_t field_0x1A8 (enable (evidence: 0x006B8170)
    //   alt +0x1A8: BYTE doneFlag (evidence: 0x006B8090)
};
} // namespace lifted_layout
