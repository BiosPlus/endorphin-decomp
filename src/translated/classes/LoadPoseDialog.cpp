// Translated C++20 unit: src/translated/classes/LoadPoseDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "LoadPoseDialog.h"

// [0x0042F5A0] LoadPoseDialog::vfunc_84 (169 bytes)
namespace lift_0042F5A0 {
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
// Known callee 0x006A5FC8: thunk_MFC80_ord_4580 (IAT jump thunk forwarding to MFC80!ord_4580.)
// IAT slots: USER32!LoadIconA and USER32!SendMessageA (addresses held in .rdata).
extern uint32_t mem_0092565C;
extern uint32_t mem_00925694;

// @name LoadPoseDialog::vfunc_84
// @class LoadPoseDialog
// @summary Loads small and big dialog icons from resources 0xFC/0xFD, sets them on the dialog window, and checks four child controls.
// @field LoadPoseDialog +0x20 uint32_t field_0x20
// @field LoadPoseDialog +0x94 uint32_t field_0x94
// @field LoadPoseDialog +0xe8 uint32_t field_0xe8
// @field LoadPoseDialog +0x13c uint32_t field_0x13c
// @field LoadPoseDialog +0x190 uint32_t field_0x190
uint32_t __thiscall fn_0042F5A0(uint32_t self) {
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(self));

    ext_006A5FC8(static_cast<void*>(nullptr));

    uint32_t app1 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))));
    uint32_t hinst1 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(app1 + 0x8));
    auto loadIcon = reinterpret_cast<uint32_t(__stdcall*)(uint32_t, uint32_t)>(
        static_cast<uintptr_t>(mem_0092565C));
    uint32_t icon1 = loadIcon(hinst1, 0xfc);

    uint32_t app2 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006A5EDE(static_cast<void*>(nullptr))));
    uint32_t hinst2 = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(app2 + 0x8));
    uint32_t icon2 = loadIcon(hinst2, 0xfd);

    auto sendMessage = reinterpret_cast<uint32_t(__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t)>(
        static_cast<uintptr_t>(mem_00925694));

    uint32_t hwnd20 = lift_field<uint32_t>(base, lifted_layout::LoadPoseDialog_Fields::kOffset_field_0x20);
    sendMessage(hwnd20, 0x80, 1, icon1);   // WM_SETICON, ICON_SMALL
    sendMessage(hwnd20, 0x80, 0, icon2);   // WM_SETICON, ICON_BIG

    sendMessage(lift_field<uint32_t>(base, lifted_layout::LoadPoseDialog_Fields::kOffset_field_0x94), 0xf1, 1, 0);   // BM_SETCHECK, BST_CHECKED
    sendMessage(lift_field<uint32_t>(base, lifted_layout::LoadPoseDialog_Fields::kOffset_field_0xe8), 0xf1, 1, 0);
    sendMessage(lift_field<uint32_t>(base, lifted_layout::LoadPoseDialog_Fields::kOffset_field_0x13c), 0xf1, 1, 0);
    sendMessage(lift_field<uint32_t>(base, lifted_layout::LoadPoseDialog_Fields::kOffset_field_0x190), 0xf1, 1, 0);

    return 1;
}
} // namespace lift_0042F5A0

// === Linkable C++20 entrypoints (Milestone 2) ===
uint32_t ext_0042F5A0(uint32_t p0) { return lift_0042F5A0::fn_0042F5A0(p0); }
