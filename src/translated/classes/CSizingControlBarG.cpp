// Translated C++20 unit: src/translated/classes/CSizingControlBarG.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CSizingControlBarG.h"

// [0x00454DB0] CSizingControlBarG::vfunc_81 (187 bytes)
namespace lift_00454DB0 {
// Known callee 0x00454D10: Unknown::hitTestWindowRectWithEdgeBox_00454D10 (Hit-tests (arg1, arg2) against the window rect of the object's window; if the base hit code is 1 and the virtual check at vtable+0x1a0 passes, tests a box of size (field_0x114+11, field_0x118+11) offset by the window origin and returns 20 on a hit, else 1.)
extern void* mem_00925718;  // USER32!GetCursorPos IAT slot
extern void* mem_009255F4;  // USER32!GetKeyState IAT slot
extern void* mem_00925694;  // USER32!SendMessageA IAT slot

// @name CSizingControlBarG::vfunc_81
// @class CSizingControlBarG
// @summary Polls cursor/left-button state on a virtual hit-test; when the click state changes, sends WM_NCPAINT (0x85) to the owner window.
// @field CSizingControlBarG +0x10C int32_t field_0x10C
// @field CSizingControlBarG +0x110 int32_t field_0x110
// @field CSizingControlBarG +0x20 void* field_0x20
void fn_00454DB0(void* self) {
    using GetCursorPosFn = BOOL(__stdcall*)(POINT*);
    using GetKeyStateFn  = int16_t(__stdcall*)(int);
    using SendMessageFn  = LRESULT(__stdcall*)(void*, UINT, WPARAM, LPARAM);

    char* obj = static_cast<char*>(self);

    // Virtual check: vtable[+0x1a0] must return nonzero.
    char* vtbl = *reinterpret_cast<char**>(obj);
    auto vcheck = *reinterpret_cast<int (**)(void*)>(vtbl + 0x1a0);
    if (vcheck(self) == 0) {
        return;
    }

    POINT pt{};
    (*reinterpret_cast<GetCursorPosFn*>(&mem_00925718))(&pt);

    int32_t hit = ext_00454D10(self, static_cast<int32_t>(pt.x), static_cast<int32_t>(pt.y));
    int32_t hitFlag = (hit == 0x14) ? 1 : 0;

    int16_t keyState = (*reinterpret_cast<GetKeyStateFn*>(&mem_009255F4))(1);
    int32_t leftDown = (keyState < 0) ? 1 : 0;

    int32_t oldA = *reinterpret_cast<int32_t*>(obj + 0x10C);
    int32_t oldB = *reinterpret_cast<int32_t*>(obj + 0x110);

    int32_t newA = (hitFlag && leftDown) ? 1 : 0;
    int32_t newB = (hitFlag && !leftDown) ? 1 : 0;

    *reinterpret_cast<int32_t*>(obj + 0x10C) = newA;
    *reinterpret_cast<int32_t*>(obj + 0x110) = newB;

    bool changed = ((newA ^ oldA) != 0) || ((newB ^ oldB) != 0);
    if (changed) {
        void* hwnd = *reinterpret_cast<void**>(obj + 0x20);
        (*reinterpret_cast<SendMessageFn*>(&mem_00925694))(hwnd, 0x85, 0, 0);
    }
}
} // namespace lift_00454DB0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00454DB0(void* p0) { lift_00454DB0::fn_00454DB0(p0); }
