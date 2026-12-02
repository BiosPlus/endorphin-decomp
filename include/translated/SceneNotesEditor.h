#pragma once

// Recovered class layout header (include/translated/)
// Class: SceneNotesEditor
// RTTI Bases: CDialog (+0x0), CWnd (+0x0), CCmdTarget (+0x0), CObject (+0x0)
// RTTI VTable: 0x00936A9C (92 virtual methods)

#include "lift_compat.h"

// Recovered field layout for SceneNotesEditor:
namespace lifted_layout {
struct SceneNotesEditor_Fields {
    static constexpr ptrdiff_t kOffset_vtable = 0x0; // uint32_t (evidence: 0x00455680)
    static constexpr ptrdiff_t kOffset_thunk = 0x74; // uint8_t field_0x74 (embedded sub-object, size unknown; passed as this to MFC80 (evidence: 0x00455720, 0x00455970)
    //   alt +0x74: void* member74 (evidence: 0x00455680)
    static constexpr ptrdiff_t kOffset_SendMessageA = 0x94; // HWND field_0x94 (window handle used with (evidence: 0x00455720)
    //   alt +0x94: HWND hwndPrimary (evidence: 0x00455970)
    static constexpr ptrdiff_t kOffset_ext_006A7BC0 = 0xC8; // uint8_t field_0xc8 (embedded sub-object, size unknown; this for ext_0040FD30/40/50 and (evidence: 0x00455720, 0x00455970)
    //   alt +0xC8: void* member_c8 (evidence: 0x00455680)
    static constexpr ptrdiff_t kOffset_hwndSecondary = 0xE8; // HWND (evidence: 0x00455970)
    static constexpr ptrdiff_t kOffset_str13C = 0x13C; // std::string (evidence: 0x00455680)
    static constexpr ptrdiff_t kOffset_enabledFlag = 0x159; // BYTE (evidence: 0x00455970, 0x00455AB0)
    static constexpr ptrdiff_t kOffset_member15C = 0x15C; // uint32_t (evidence: 0x00455680, 0x004558B0)
    static constexpr ptrdiff_t kOffset_member164 = 0x164; // uint32_t (evidence: 0x00455680, 0x004558B0)
};
} // namespace lifted_layout
