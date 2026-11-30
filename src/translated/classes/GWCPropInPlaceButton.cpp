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
