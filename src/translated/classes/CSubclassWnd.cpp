// Translated C++20 unit: src/translated/classes/CSubclassWnd.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CSubclassWnd.h"

// [0x00458F00] CSubclassWnd::vfunc_1 (216 bytes)
namespace lift_00458F00 {
extern int mem_00AD3E2C;
extern int mem_009255BC;
extern int mem_00925644;
extern int mem_009255F0;
extern int mem_009255C4;

// @name CSubclassWnd::vfunc_1
// @class CSubclassWnd
// @summary Window-subclass dispatch: forwards to the saved previous WNDPROC or installs/restores the subclass via Get/SetWindowLongA.
// @field CSubclassWnd +0x14 uint32_t field_0x14
// @field CSubclassWnd +0x1c uint32_t field_0x1c
int __thiscall fn_00458F00(void* self, uint32_t a1, void* a2, uint32_t a3, uint32_t* a4) {
    using GetWindowLongFn = LONG(__stdcall*)(HWND, int);
    using SetWindowLongFn = LONG(__stdcall*)(HWND, int, LONG);
    using CallWindowProcFn = LRESULT(__stdcall*)(void*, HWND, UINT, WPARAM, LPARAM);

    const uint32_t selfVal = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t& prevProc = lift_field<uint32_t>(self, lifted_layout::CSubclassWnd_Fields::kOffset_field_0x14);
    uint32_t& hwnd = lift_field<uint32_t>(self, lifted_layout::CSubclassWnd_Fields::kOffset_hwnd);

    if (a1 != static_cast<uint32_t>(mem_00AD3E2C)) {
        return 0;
    }

    if (a3 != selfVal) {
        LRESULT r = (*reinterpret_cast<CallWindowProcFn*>(&mem_009255C4))(
            reinterpret_cast<void*>(static_cast<uintptr_t>(prevProc)),
            reinterpret_cast<HWND>(static_cast<uintptr_t>(hwnd)),
            a1,
            reinterpret_cast<WPARAM>(self),
            static_cast<LPARAM>(a3));
        *a4 = static_cast<uint32_t>(r);
        return 1;
    }

    if (hwnd == 0) {
        *a4 = 0;
        return 1;
    }

    if (a2 != nullptr) {
        lift_field<uint32_t>(a2, 0x14) = prevProc;
        *a4 = hwnd;
        prevProc = static_cast<uint32_t>(mem_009255BC);
        hwnd = 0;
        return 1;
    }

    (*reinterpret_cast<GetWindowLongFn*>(&mem_00925644))(
        reinterpret_cast<HWND>(static_cast<uintptr_t>(hwnd)), -4);

    LONG r = (*reinterpret_cast<SetWindowLongFn*>(&mem_009255F0))(
        reinterpret_cast<HWND>(static_cast<uintptr_t>(hwnd)), -4, static_cast<LONG>(prevProc));
    if (r == 0) {
        *a4 = static_cast<uint32_t>(r);
        return 1;
    }

    prevProc = static_cast<uint32_t>(mem_009255BC);
    *a4 = hwnd;
    hwnd = 0;
    return 1;
}
} // namespace lift_00458F00

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_00458F00(void* p0, uint32_t p1, void* p2, uint32_t p3, uint32_t* p4) { return lift_00458F00::fn_00458F00(p0, p1, p2, p3, p4); }
