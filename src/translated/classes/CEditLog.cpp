// Translated C++20 unit: src/translated/classes/CEditLog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "CEditLog.h"

// [0x004157D0] CEditLog::vfunc_4 (59 bytes)
namespace lift_004157D0 {
// Known callee 0x00458E10: Unknown::sendMessageToWindow (Sends the global message id mem_00AD3E2C to the window handle stored at +0x1C, passing self as lParam and 0 as wParam.)
// Known callee 0x00459100: Unknown::installSubclassWndProc (If not already subclassed and hwnd is a valid window, installs a trampoline as the window's WndProc. Returns TRUE on success, FALSE otherwise.)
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
    HWND stored = lift_field<HWND>(self, lifted_layout::CEditLog_Fields::kOffset_m_hWnd);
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

// [0x00415650]
namespace lift_00415650 {
// @name CEditLog::AddText
// @class CEditLog
// @summary Appends wide-character text to the edit log buffer under a critical section, optionally converting LF to CRLF, and posts a notification message if needed.
// @field CEditLog +0x1C HWND m_hWnd
// @field CEditLog +0x2C uint8_t m_cs
// @field CEditLog +0x44 uint8_t m_bPending
// @field CEditLog +0x48 uint8_t m_strBuffer
// @field CEditLog +0x5C uint32_t m_strBufferSize


extern uint32_t mem_009242E0;
extern uint32_t mem_00924EE4;
extern uint32_t mem_00924EE8;
extern uint32_t mem_00924EEC;
extern uint32_t mem_00925618;
extern uint32_t mem_009241BC;

void __thiscall fn_00415650(void* self, const uint16_t* text, uint8_t convert_lf) {
    if (!text) {
        return;
    }

    void* cs = &lift_field<uint8_t>(self, lifted_layout::CEditLog_Fields::kOffset_m_cs);
    ((void(__stdcall*)(void*))(uintptr_t)mem_009242E0)(cs);

    void* str_buf = &lift_field<uint8_t>(self, lifted_layout::CEditLog_Fields::kOffset_m_strBuffer);
    if (convert_lf != 0) {
        int32_t len = 0;
        while (text[len] != 0) {
            ++len;
        }
        uint32_t cur_size = lift_field<uint32_t>(self, lifted_layout::CEditLog_Fields::kOffset_m_strBufferSize);
        ((void(__thiscall*)(void*, uint32_t))(uintptr_t)mem_00924EE4)(str_buf, cur_size + 2 * static_cast<uint32_t>(len));

        for (int32_t i = 0; i < len; ++i) {
            uint16_t ch = text[i];
            if (ch == 0x000A) {
                ((void*(__thiscall*)(void*, uint16_t))(uintptr_t)mem_00924EE8)(str_buf, 0x000D);
            }
            ((void*(__thiscall*)(void*, uint16_t))(uintptr_t)mem_00924EE8)(str_buf, ch);
        }
    } else {
        ((void*(__thiscall*)(void*, const uint16_t*))(uintptr_t)mem_00924EEC)(str_buf, text);
    }

    uint8_t& pending = lift_field<uint8_t>(self, lifted_layout::CEditLog_Fields::kOffset_m_bPending);
    if (pending == 0) {
        HWND hwnd = lift_field<HWND>(self, lifted_layout::CEditLog_Fields::kOffset_m_hWnd);
        if (hwnd != nullptr) {
            ((BOOL(__stdcall*)(HWND, UINT, WPARAM, LPARAM))(uintptr_t)mem_00925618)(hwnd, 0x5F4, 0, 0);
            pending = 1;
        }
    }

    ((void(__stdcall*)(void*))(uintptr_t)mem_009241BC)(cs);
}
} // namespace lift_00415650

// [0x00415CA0]
namespace lift_00415CA0 {
// @name CEditLog::vfunc_1
// @class CEditLog
// @summary Window-subclass message handler for CEditLog handling WM_DESTROY, WM_PAINT, WM_ERASEBKGND, WM_TIMER, and custom message 0x5F4.
// @field CEditLog +0x1C uint32_t m_hWnd
// @field CEditLog +0x20 uint32_t field_0x20
// @field CEditLog +0x24 uint32_t field_0x24
// @field CEditLog +0x28 uint8_t field_0x28



extern uint32_t (__stdcall *mem_00925664)(uint32_t hWnd, uint32_t nIDEvent, uint32_t uElapse, void* lpTimerFunc);

extern int __thiscall fn_00415CA0(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t* a4) {
    *a4 = 0;

    if (a1 == 0x02) {
        ext_00415810(self);
        return 1;
    }

    if (a1 == 0x0F || a1 == 0x14) {
        if (lift_field<uint8_t>(self, lifted_layout::CEditLog_Fields::kOffset_field_0x28) != 0) {
            return 1;
        }
        return ext_00458F00(self, a1, reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), a3, a4);
    }

    if (a1 == 0x113) {
        ext_00415C70(self, a2);
        return 1;
    }

    if (a1 == 0x5F4) {
        if (static_cast<uint8_t>(ext_00415820(self, ((0) != 0))) == 0 && lift_field<uint32_t>(self, lifted_layout::CEditLog_Fields::kOffset_field_0x20) == 0) {
            uint32_t hWnd = lift_field<uint32_t>(self, lifted_layout::CEditLog_Fields::kOffset_m_hWnd);
            uint32_t elapse = lift_field<uint32_t>(self, lifted_layout::CEditLog_Fields::kOffset_field_0x24);
            lift_field<uint32_t>(self, lifted_layout::CEditLog_Fields::kOffset_field_0x20) = mem_00925664(hWnd, 0x1267, elapse, nullptr);
        }
        return 1;
    }

    return ext_00458F00(self, a1, reinterpret_cast<void*>(static_cast<uintptr_t>(a2)), a3, a4);
}
} // namespace lift_00415CA0

// === Linkable C++20 entrypoints (Milestone 2) ===
LRESULT ext_004157D0(void* p0, HWND p1) { return lift_004157D0::fn_004157D0(p0, p1); }
void ext_00415650(void* p0, const uint16_t* p1, uint8_t p2) { lift_00415650::fn_00415650(p0, p1, p2); }
int ext_00415CA0(void* p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t* p4) { return lift_00415CA0::fn_00415CA0(p0, p1, p2, p3, p4); }
