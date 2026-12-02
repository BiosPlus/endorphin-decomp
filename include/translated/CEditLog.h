#pragma once

// Recovered class layout header (include/translated/)
// Class: CEditLog
// RTTI Bases: CSubclassWnd (+0x0)
// RTTI VTable: 0x0092C744 (5 virtual methods)

#include "lift_compat.h"

// Recovered field layout for CEditLog:
namespace lifted_layout {
struct CEditLog_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // void* (evidence: 0x004155E0, 0x00415BD0)
    static constexpr ptrdiff_t kOffset_m_hWnd = 0x1C; // HWND (evidence: 0x00415650, 0x004157D0, 0x00415CA0)
    static constexpr ptrdiff_t kOffset_field_0x20 = 0x20; // uint32_t (evidence: 0x00415BD0, 0x00415CA0)
    static constexpr ptrdiff_t kOffset_field_0x24 = 0x24; // uint32_t (evidence: 0x00415BD0, 0x00415CA0)
    static constexpr ptrdiff_t kOffset_field_0x28 = 0x28; // uint8_t (evidence: 0x00415BD0, 0x00415CA0)
    static constexpr ptrdiff_t kOffset_m_cs = 0x2C; // uint8_t (evidence: 0x004155E0, 0x00415650, 0x00415BD0)
    static constexpr ptrdiff_t kOffset_m_bPending = 0x44; // uint8_t (evidence: 0x00415650, 0x00415BD0)
    static constexpr ptrdiff_t kOffset_m_strBuffer = 0x48; // uint8_t (evidence: 0x004155E0, 0x00415650, 0x00415BD0)
    static constexpr ptrdiff_t kOffset_m_strBufferSize = 0x5C; // uint32_t (evidence: 0x00415650)
};
} // namespace lifted_layout
