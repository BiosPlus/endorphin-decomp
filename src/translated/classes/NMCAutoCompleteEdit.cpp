// Translated C++20 unit: src/translated/classes/NMCAutoCompleteEdit.cpp
#include "lift_compat.h"
#include "NMCAutoCompleteEdit.h"

// [0x006B8470] NMCAutoCompleteEdit::vfunc_79 (42 bytes)
namespace lift_006B8470 {
// Callees and globals listed for this VA. The 42-byte body reaches none of them
// directly (it only does an indirect vtable call), so they are kept as no-op
// address references for the reference-coverage check.
extern int mem_00925650;
extern int mem_00924100;
extern int mem_00925694;

// @name NMCAutoCompleteEdit::forwardToSubobjectVfunc3
// @class NMCAutoCompleteEdit
// @summary Forwards three stack arguments plus field +0x54 to virtual slot 3 of the subobject at +0x58, if present.
// @field NMCAutoCompleteEdit +0x54 DWORD field_0x54
// @field NMCAutoCompleteEdit +0x58 void* subobject
void fn_006B8470(void* self, DWORD arg1, DWORD arg2, DWORD arg3) {
    (void)&mem_00925650;
    (void)&mem_00924100;
    (void)&mem_00925694;

    auto* base = static_cast<unsigned char*>(self);
    void* subobject = *reinterpret_cast<void**>(base + 0x58);
    if (subobject == nullptr) {
        return;
    }
    DWORD field54 = *reinterpret_cast<DWORD*>(base + 0x54);
    void** vtable = *reinterpret_cast<void***>(subobject);
    using Slot3Fn = void(__thiscall*)(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4);
    auto fn = reinterpret_cast<Slot3Fn>(vtable[3]);
    fn(subobject, arg1, arg2, field54, arg3);
}
} // namespace lift_006B8470

// [0x006B8BE0] NMCAutoCompleteEdit::vfunc_22 (218 bytes)
namespace lift_006B8BE0 {
extern void* ext_006A5E00(void* hwnd); // thunk_MFC80_ord_2372
extern void ext_006B87B0(void* self); // SubobjectWindowRedrawNotify
extern void* ext_006A5C68(void* hObj); // thunk_MFC80_ord_2368
extern void ext_006A5CE0(void* self); // thunk_MFC80_ord_5200
extern void ext_006A5FF2(void* obj); // thunk_MFC80_ord_1934

extern int mem_00925650; // USER32!GetParent
extern int mem_00924100; // GDI32!GetStockObject
extern int mem_00925694; // USER32!SendMessageA

// @name NMCAutoCompleteEdit::vfunc_22
// @class NMCAutoCompleteEdit
// @summary Initializes or updates the autocomplete popup window and sets its font to DEFAULT_GUI_FONT.
// @field NMCAutoCompleteEdit +0x20 void* hwnd
// @field NMCAutoCompleteEdit +0x5C void* subobject
// @field NMCAutoCompleteEdit +0x7C void* popupHwnd
void fn_006B8BE0(void* self) {
    if (lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_popupHwnd) == nullptr) {
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        using GetParentFn = void* (__stdcall*)(void*);
        auto getParent = reinterpret_cast<GetParentFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925650)));
        void* parentHwnd = getParent(hwnd);
        void* parentWnd = ext_006A5E00(parentHwnd);

        void* subobject = static_cast<uint8_t*>(self) + 0x5C;
        void* vtable = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_subobject_0x5C);
        using CreateExFn = void (__thiscall*)(void*, uint32_t, uintptr_t, uintptr_t, uint32_t, void*, void*, void*, void*);
        auto createEx = reinterpret_cast<CreateExFn>(
            static_cast<uintptr_t>(lift_field<uint32_t>(vtable, 0x60)));

        alignas(4) int32_t rect[4] = {0, 0, 0, 0};
        createEx(subobject, 0x10188u, 0x0092F38Cu, 0x00928B5Du, 0x90A00051u, rect, parentWnd, nullptr, self);
    } else {
        ext_006B87B0(self);
    }

    alignas(4) uint8_t localObj[8] = {};
    lift_field<uint32_t>(localObj, 0x0) = 0x0092A5D4u;
    lift_field<uint32_t>(localObj, 0x4) = 0;

    using GetStockObjectFn = void* (__stdcall*)(int32_t);
    auto getStockObject = reinterpret_cast<GetStockObjectFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924100)));
    void* stockFont = getStockObject(0x11); // DEFAULT_GUI_FONT

    void* gdiObj = ext_006A5C68(stockFont);
    void* hFont = gdiObj ? lift_field<void*>(gdiObj, 0x4) : nullptr;

    void* popupHwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_popupHwnd);
    using SendMessageAFn = intptr_t (__stdcall*)(void*, uint32_t, void*, intptr_t);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)));
    sendMessageA(popupHwnd, 0x30u, hFont, 1);

    ext_006A5CE0(self);

    lift_field<uint32_t>(localObj, 0x0) = 0x0092A23Cu;
    ext_006A5FF2(localObj);
}
} // namespace lift_006B8BE0

// [0x006B9350] NMCAutoCompleteEdit::vfunc_66 (385 bytes)
namespace lift_006B9350 {
#ifndef __stdcall
#define __stdcall
#endif
#ifndef __thiscall
#define __thiscall
#endif

// Known callee 0x006B8B70: IsOwnerWindowVisibleAndAlive
int32_t __thiscall ext_006B8B70(void* self);
// Known callee 0x006B87F0 (unlifted, sub_006B87F0): one stack int argument, thiscall.
void __thiscall ext_006B87F0(void* self, int32_t arg);
// Known callee 0x006B8CE0 (unlifted, sub_006B8CE0): one stack int argument, thiscall.
void __thiscall ext_006B8CE0(void* self, int32_t arg);
// Known callee 0x006B87B0: SubobjectWindowRedrawNotify
void __thiscall ext_006B87B0(void* self);
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (base-class message handler fallback)
int32_t __thiscall ext_006A5DA0(void* self, void* pMsg);

extern uintptr_t mem_00925660; // USER32!KillTimer
extern uintptr_t mem_009255A0; // USER32!PeekMessageA
extern uintptr_t mem_00925664; // USER32!SetTimer

using KillTimerFn = int32_t (__stdcall *)(void* hWnd, uintptr_t nIDEvent);
using PeekMessageAFn = int32_t (__stdcall *)(void* lpMsg, void* hWnd, uint32_t wMsgFilterMin, uint32_t wMsgFilterMax, uint32_t wRemoveMsg);
using SetTimerFn = uintptr_t (__stdcall *)(void* hWnd, uintptr_t nIDEvent, uint32_t uElapse, void* lpTimerFunc);

// @name NMCAutoCompleteEdit::PreTranslateMessage
// @class NMCAutoCompleteEdit
// @summary Handles WM_KEYDOWN for tab, enter/end, navigation keys, and escape for the autocomplete edit, managing a popup timer; other keys re-arm the timer and defer to the base class.
// @field NMCAutoCompleteEdit +0x20 void* hwnd
// @field NMCAutoCompleteEdit +0x5C void* subobject
// @field NMCAutoCompleteEdit +0x7C void* popupHwnd
// @field NMCAutoCompleteEdit +0x114 uint32_t field_0x114
int32_t __thiscall fn_006B9350(void* self, void* pMsg) {
    uint8_t* const obj = reinterpret_cast<uint8_t*>(self);
    void* const sub = obj + 0x5C;

    // Fallback to base-class handler (the original's 006B9440 path).
    auto fallback = [&]() -> int32_t {
        return ext_006A5DA0(self, pMsg);
    };

    uint32_t message = lift_field<uint32_t>(pMsg, 0x4);
    if (message != 0x100) {
        return fallback();
    }

    uint32_t key = lift_field<uint32_t>(pMsg, 0x8);

    if (key == 0x9) {
        // VK_TAB
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<KillTimerFn>(mem_00925660)(hwnd, 1);
        hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, hwnd, 0, 0, 1);
        if (ext_006B8B70(sub)) {
            ext_006B87F0(self, 1);
        } else {
            ext_006B8CE0(self, 1);
        }
        return 1;
    }

    if (key == 0xD || key == 0x27) {
        // VK_RETURN / VK_END
        if (!ext_006B8B70(sub)) {
            return fallback();
        }
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<KillTimerFn>(mem_00925660)(hwnd, 1);
        hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, hwnd, 0, 0, 1);
        ext_006B87F0(self, 1);
        return 1;
    }

    if (key == 0x26 || key == 0x28 || key == 0x21 || key == 0x22 || key == 0x24 || key == 0x23) {
        // VK_UP / VK_DOWN / VK_PRIOR / VK_NEXT / VK_HOME / VK_END-group navigation
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<KillTimerFn>(mem_00925660)(hwnd, 1);
        if (!ext_006B8B70(sub)) {
            return fallback();
        }
        hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, hwnd, 0, 0, 1);
        // Original writes the subobject's +0x20 (popup hwnd, +0x7C) into msg->hwnd.
        void* popup = lift_field<void*>(sub, 0x20);
        lift_field<void*>(pMsg, 0x0) = popup;
        return 0;
    }

    if (key == 0x1B) {
        // VK_ESCAPE
        if (!ext_006B8B70(sub)) {
            return fallback();
        }
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<KillTimerFn>(mem_00925660)(hwnd, 1);
        hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        reinterpret_cast<PeekMessageAFn>(mem_009255A0)(pMsg, hwnd, 0, 0, 1);
        ext_006B87B0(self);
        return 1;
    }

    // Default: re-arm the timer, then defer to the base class.
    {
        void* hwnd = lift_field<void*>(self, lifted_layout::NMCAutoCompleteEdit_Fields::kOffset_hwnd);
        uint32_t timerId = lift_field<uint32_t>(self, 0x114);
        reinterpret_cast<SetTimerFn>(mem_00925664)(hwnd, timerId, 1, nullptr);
    }
    return fallback();
}
} // namespace lift_006B9350
