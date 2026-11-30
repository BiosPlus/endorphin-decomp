// Lifted C++ translation unit: lifted/classes/GWCPropInPlaceButton.cpp
#include "lift_compat.h"

// [0x006B5D60] GWCPropInPlaceButton::vfunc_66 (311 bytes)
namespace lift_006B5D60 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk; HWND -> CWnd* lookup, FromHandle-style)
extern void* ext_006A5E00(void* hwnd);
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (IAT jump thunk; MSG* -> BOOL base-class message handler)
extern int ext_006A5DA0(void* msg);
extern uintptr_t mem_009255A0; // USER32!PeekMessageA
extern uintptr_t mem_00925650; // USER32!GetParent

using PeekMessageAFn = int(__stdcall*)(void* lpMsg, void* hWnd, uint32_t wMsgFilterMin, uint32_t wMsgFilterMax, uint32_t wRemoveMsg);
using GetParentFn = void*(__stdcall*)(void* hWnd);

// @name GWCPropInPlaceButton::preTranslateKeyMessage
// @class GWCPropInPlaceButton
// @summary Pre-translate hook for in-place button: handles Esc/Enter/arrows/Tab and WM_CHAR navigation, otherwise forwards MSG to base handler.
// @field GWCPropInPlaceButton +0x00 void* vtable
// @field GWCPropInPlaceButton +0x20 HWND field_0x20
// @field GWCPropInPlaceButton +0x88 void* field_0x88
// @field GWCPropInPlaceButton +0xd4 void* field_0xd4
// @field GWCPropInPlaceButton +0xdc BYTE field_0xdc
// @field GWCPropInPlaceButton +0xdd BYTE field_0xdd

// 0x006B5E8C: forward the MSG to the base handler (ord_5214).
static int forward_to_base(void* msg) {
    return ext_006A5DA0(msg);
}

// 0x006B5E15 / 0x006B5E1D: PeekMessageA(msg, hwnd, 0, 0, PM_REMOVE) on self's hwnd.
static void peek_own_window(void* self, void* msg) {
    void* hwnd = lift_field<void*>(self, 0x20);
    reinterpret_cast<PeekMessageAFn>(mem_009255A0)(msg, hwnd, 0, 0, 1);
}

// 0x006B5DD9: navigation key while dd set and parent window exists.
// Returns 0 in all paths; writes the grandparent-chain result into msg when applicable.
static int navigate_parent_chain(void* self, void* msg) {
    auto getParent = reinterpret_cast<GetParentFn>(mem_00925650);

    void* parent1 = getParent(lift_field<void*>(self, 0x20));
    void* wnd1 = ext_006A5E00(parent1);
    if (wnd1 == nullptr) {
        return 0;
    }

    void* parent2 = getParent(lift_field<void*>(self, 0x20));
    void* wnd2 = ext_006A5E00(parent2);
    uint32_t value = 0;
    if (wnd2 != nullptr) {
        value = lift_field<uint32_t>(wnd2, 0x20);
    }
    lift_field<uint32_t>(msg, 0) = value;
    return 0;
}

// 0x006B5D83: WM_KEYDOWN while dd set.
static int key_down_with_dd(void* self, void* msg) {
    peek_own_window(self, msg);

    const uint32_t wparam = lift_field<uint32_t>(msg, 8);
    if (wparam == 0x28 || wparam == 0x26 || wparam == 0x09) {
        return navigate_parent_chain(self, msg);
    }

    // Virtual call at vtable+0x13c with self as the only argument.
    void* vtable = lift_field<void*>(self, 0);
    auto vslot = lift_field<void (*)(void*)>(vtable, 0x13c);
    vslot(self);

    void* child = lift_field<void*>(self, 0xd4);
    if (child == nullptr) {
        return 0;
    }

    // child + 0x88 is computed as an address; its +0x20 member is then read.
    void* sub = static_cast<char*>(child) + 0x88;
    uint32_t value = 0;
    if (sub != nullptr) {
        value = lift_field<uint32_t>(sub, 0x20);
    }
    lift_field<uint32_t>(msg, 0) = value;
    return 0;
}

// 0x006B5E73..0x006B5E8A: store self+0x88 into msg, then forward.
// Only reached when dc != 0 and dd == 0.
static int store_field88_and_forward(void* self, void* msg) {
    // lea of self+0x68 is never null for a live object; the branch is kept for fidelity.
    void* probe = static_cast<char*>(self) + 0x68;
    uint32_t value = 0;
    if (probe != nullptr) {
        value = lift_field<uint32_t>(self, 0x88);
    }
    lift_field<uint32_t>(msg, 0) = value;
    return forward_to_base(msg);
}

int fn_006B5D60(void* self, void* msg) {
    const uint32_t message = lift_field<uint32_t>(msg, 4);
    const uint8_t dd = lift_field<uint8_t>(self, 0xdd);
    const uint8_t dc = lift_field<uint8_t>(self, 0xdc);

    if (message == 0x100) { // WM_KEYDOWN
        if (dd != 0) {
            return key_down_with_dd(self, msg);
        }
        const uint32_t wparam = lift_field<uint32_t>(msg, 8);
        if (wparam == 0x1b || wparam == 0x0d) { // VK_ESCAPE / VK_RETURN
            peek_own_window(self, msg);
            return 1;
        }
        if (dc == 0) {
            return forward_to_base(msg);
        }
        return store_field88_and_forward(self, msg);
    }

    if (message == 0x102) { // WM_CHAR
        if (dc == 0 || dd != 0) {
            return forward_to_base(msg);
        }
        return store_field88_and_forward(self, msg);
    }

    return forward_to_base(msg);
}
} // namespace lift_006B5D60

// [0x006B5EA0] GWCPropInPlaceButton::vfunc_0_off_54 (387 bytes)
namespace lift_006B5EA0 {
extern void ext_006AD0C0(void* self, int flag);
extern void* ext_006B4FA0(void* self, void* arg1);
extern void* ext_006AD1C0(void* self);
extern void* ext_006B4440(void* self);
extern void* ext_006A5E00(void* hwnd);
extern uintptr_t ext_006AD940(void* self);
extern void ext_006A60D0(void* self);

extern uint8_t mem_00B5D250;
extern uint32_t mem_00B5D200;
extern int mem_00925688;  // IAT slot: USER32!InvalidateRect
extern int mem_00924494;  // IAT slot: MFC80!ord_297 (CString::CString(const CString&))
extern int mem_00925650;  // IAT slot: USER32!GetParent
extern int mem_00925694;  // IAT slot: USER32!SendMessageA
extern int mem_009242F4;  // IAT slot: MFC80!ord_578 (CString::~CString)

using InvalidateRectFn = int(__stdcall*)(void* hwnd, const void* rect, int erase);
using GetParentFn = void*(__stdcall*)(void* hwnd);
using SendMessageFn = intptr_t(__stdcall*)(void* hwnd, unsigned msg, uintptr_t wParam, intptr_t lParam);
using CStringCopyCtorFn = void(__thiscall*)(void* self, const void* other);
using CStringDtorFn = void(__thiscall*)(void* self);
using VfuncSetStrFn = void(__thiscall*)(void* self, void* strByVal);
using Vfunc0VoidFn = void(__thiscall*)(void* self);
using VfuncScalarDtorFn = void(__thiscall*)(void* self, int flags);

// @name GWCPropInPlaceButton::vfunc_0_off_54
// @class GWCPropInPlaceButton
// @summary Commits the multiline edit dialog text to the property, notifies the parent window, and cleans up the dialog.
// @field GWCPropInPlaceButton +0x20 void* field_0x20
// @field GWCPropInPlaceButton +0x54 void* field_0x54
// @field GWCPropInPlaceButton +0x88 void* field_0x88
// @field GWCPropInPlaceButton +0xD4 void* field_0xd4
void __thiscall fn_006B5EA0(void* self, void* arg1) {
    if (arg1 != lift_field<void*>(self, 0x80) || mem_00B5D250 != 0) {
        return;
    }

    mem_00B5D250 = 1;
    ext_006AD0C0(lift_field<void*>(self, 0x4), 1);

    alignas(8) uint8_t strBuf[0x10]{};
    ext_006B4FA0(lift_field<void*>(self, 0x80), strBuf);

    auto invalidateRect = reinterpret_cast<InvalidateRectFn>(static_cast<uintptr_t>(mem_00925688));
    invalidateRect(lift_field<void*>(self, 0x34), nullptr, 1);

    void* selBuf = ext_006AD1C0(lift_field<void*>(self, 0x4));
    uint32_t savedVal = lift_field<uint32_t>(selBuf, 0x19c);

    void* prop = ext_006B4440(lift_field<void*>(self, 0x4));
    void** propVtbl = *reinterpret_cast<void***>(prop);
    alignas(8) uint8_t tmpStr[0x10]{};
    auto strCopyCtor = reinterpret_cast<CStringCopyCtorFn>(static_cast<uintptr_t>(mem_00924494));
    strCopyCtor(tmpStr, strBuf);
    reinterpret_cast<VfuncSetStrFn>(propVtbl[3])(prop, tmpStr);

    auto getParent = reinterpret_cast<GetParentFn>(static_cast<uintptr_t>(mem_00925650));
    void* parentWnd = ext_006A5E00(getParent(lift_field<void*>(self, -0x34)));
    invalidateRect(lift_field<void*>(parentWnd, 0x20), nullptr, 1);

    void* parentWnd2 = ext_006A5E00(getParent(lift_field<void*>(self, -0x34)));
    uintptr_t res = ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x4)));

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessage(lift_field<void*>(parentWnd2, 0x20), mem_00B5D200, res, 0);

    void* dlg = lift_field<void*>(self, 0x80);
    void** dlgVtbl = *reinterpret_cast<void***>(dlg);
    reinterpret_cast<Vfunc0VoidFn>(dlgVtbl[26])(dlg);

    void* dlg2 = lift_field<void*>(self, 0x80);
    if (dlg2 != nullptr) {
        void** dlg2Vtbl = *reinterpret_cast<void***>(dlg2);
        reinterpret_cast<VfuncScalarDtorFn>(dlg2Vtbl[1])(dlg2, 1);
    }

    lift_field<void*>(self, 0x80) = nullptr;
    mem_00B5D250 = 0;

    if (lift_field<uint32_t>(selBuf, 0x19c) == savedVal) {
        ext_006AD0C0(lift_field<void*>(self, 0x4), 0);
        void* parentWnd3 = ext_006A5E00(getParent(lift_field<void*>(self, -0x34)));
        ext_006A60D0(parentWnd3);
        invalidateRect(lift_field<void*>(self, -0x34), nullptr, 1);
    }

    auto strDtor = reinterpret_cast<CStringDtorFn>(static_cast<uintptr_t>(mem_009242F4));
    strDtor(strBuf);
}
} // namespace lift_006B5EA0
