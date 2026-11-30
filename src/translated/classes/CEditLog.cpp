// Lifted C++ translation unit: lifted/classes/CEditLog.cpp
#include "lift_compat.h"

// [0x004157D0] CEditLog::vfunc_4 (59 bytes)
namespace lift_004157D0 {
// Known callee 0x00458E10: Unknown::sendMessageToWindow (Sends the global message id mem_00AD3E2C to the window handle stored at +0x1C, passing self as lParam and 0 as wParam.)
extern void ext_00458E10(void* self);
// Known callee 0x00459100: Unknown::installSubclassWndProc (If not already subclassed and hwnd is a valid window, installs a trampoline as the window's WndProc. Returns TRUE on success, FALSE otherwise.)
extern BOOL ext_00459100(void* self, HWND hwnd, BOOL notifyParentIfChild);
// USER32!SendMessageA IAT slot (resolved at runtime).
extern int mem_00925694;

// IAT slot holds the resolved SendMessageA address at runtime.
using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);

static inline SendMessageAFn iat_SendMessageA() {
    return reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(mem_00925694));
}

// @name CEditLog::vfunc_4
// @class CEditLog
// @summary If hwnd differs from the stored window at +0x1C (and that window is non-null) notifies it via ext_00458E10; then subclasses hwnd via ext_00459100 and, on success, sends WM_USER+0xC5 (0xC5) to hwnd. Returns the SendMessageA result, or 0 if subclassing failed.
// @field CEditLog +0x1c HWND field_0x1c
LRESULT __thiscall fn_004157D0(void* self, HWND hwnd) {
    HWND stored = lift_field<HWND>(self, 0x1c);
    if (hwnd != stored && stored != nullptr) {
        ext_00458E10(self);
    }

    LRESULT result = 0;
    if (ext_00459100(self, hwnd, TRUE)) {
        result = iat_SendMessageA()(hwnd, 0xc5, 0, 0);
    }
    return result;
}
} // namespace lift_004157D0
