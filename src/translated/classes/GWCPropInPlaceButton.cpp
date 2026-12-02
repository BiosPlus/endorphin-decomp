// Translated C++20 unit: src/translated/classes/GWCPropInPlaceButton.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropInPlaceButton.h"

// [0x006B5D60] GWCPropInPlaceButton::vfunc_66 (311 bytes)
namespace lift_006B5D60 {
// Known callee 0x006A5E00: thunk_MFC80_ord_2372 (IAT jump thunk; HWND -> CWnd* lookup, FromHandle-style)
// Known callee 0x006A5DA0: thunk_MFC80_ord_5214 (IAT jump thunk; MSG* -> BOOL base-class message handler)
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
    return static_cast<int>(ext_006A5DA0(msg, static_cast<void*>(nullptr)));
}

// 0x006B5E15 / 0x006B5E1D: PeekMessageA(msg, hwnd, 0, 0, PM_REMOVE) on self's hwnd.
static void peek_own_window(void* self, void* msg) {
    void* hwnd = lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20);
    reinterpret_cast<PeekMessageAFn>(mem_009255A0)(msg, hwnd, 0, 0, 1);
}

// 0x006B5DD9: navigation key while dd set and parent window exists.
// Returns 0 in all paths; writes the grandparent-chain result into msg when applicable.
static int navigate_parent_chain(void* self, void* msg) {
    auto getParent = reinterpret_cast<GetParentFn>(mem_00925650);

    void* parent1 = getParent(lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
    void* wnd1 = ext_006A5E00(parent1);
    if (wnd1 == nullptr) {
        return 0;
    }

    void* parent2 = getParent(lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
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
    void* vtable = lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_vtable);
    auto vslot = lift_field<void (*)(void*)>(vtable, 0x13c);
    vslot(self);

    void* child = lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4);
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
        value = lift_field<uint32_t>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x88);
    }
    lift_field<uint32_t>(msg, 0) = value;
    return forward_to_base(msg);
}

int fn_006B5D60(void* self, void* msg) {
    const uint32_t message = lift_field<uint32_t>(msg, 4);
    const uint8_t dd = lift_field<uint8_t>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xdd);
    const uint8_t dc = lift_field<uint8_t>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xdc);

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
    if (arg1 != lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x80) || mem_00B5D250 != 0) {
        return;
    }

    mem_00B5D250 = 1;
    ext_006AD0C0(lift_field<void*>(self, 0x4), 1);

    alignas(8) uint8_t strBuf[0x10]{};
    ext_006B4FA0(lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x80), strBuf);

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
    uintptr_t res = static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(ext_006AD940(ext_006B4440(lift_field<void*>(self, 0x4)))));

    auto sendMessage = reinterpret_cast<SendMessageFn>(static_cast<uintptr_t>(mem_00925694));
    sendMessage(lift_field<void*>(parentWnd2, 0x20), mem_00B5D200, res, 0);

    void* dlg = lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x80);
    void** dlgVtbl = *reinterpret_cast<void***>(dlg);
    reinterpret_cast<Vfunc0VoidFn>(dlgVtbl[26])(dlg);

    void* dlg2 = lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x80);
    if (dlg2 != nullptr) {
        void** dlg2Vtbl = *reinterpret_cast<void***>(dlg2);
        reinterpret_cast<VfuncScalarDtorFn>(dlg2Vtbl[1])(dlg2, 1);
    }

    lift_field<void*>(self, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x80) = nullptr;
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

// [0x006B5830]
namespace lift_006B5830 {

typedef void* (__thiscall* mem_009244D4_t)(void* self, void* src);
typedef void (__thiscall* mem_009242F4_t)(void* self);
typedef uint32_t (__stdcall* mem_00925694_t)(void* hwnd, uint32_t msg, uint32_t wparam, uint32_t lparam);
typedef int32_t (__stdcall* mem_00925690_t)(void* hwnd, int32_t* rect);
typedef void* (__stdcall* mem_00925650_t)(void* hwnd);
typedef int32_t (__stdcall* mem_00925688_t)(void* hwnd, const void* rect, int32_t erase);
typedef void* (__thiscall* mem_00924300_t)(void* self);

extern mem_009244D4_t mem_009244D4;
extern mem_009242F4_t mem_009242F4;
extern mem_00925694_t mem_00925694;
extern mem_00925690_t mem_00925690;
extern mem_00925650_t mem_00925650;
extern mem_00925688_t mem_00925688;
extern mem_00924300_t mem_00924300;
extern uint32_t mem_00B5D204;
extern uint32_t mem_00B5D200;

// @name GWCPropInPlaceButton::vfunc_79
// @class GWCPropInPlaceButton
// @summary Handles in-place button activation, either opening a multiline edit popup or notifying the parent window.
// @field GWCPropInPlaceButton +0x20 void* field_0x20
// @field GWCPropInPlaceButton +0x54 void* field_0x54
// @field GWCPropInPlaceButton +0x58 void* field_0x58
// @field GWCPropInPlaceButton +0x68 void* field_0x68
// @field GWCPropInPlaceButton +0x88 void* field_0x88
// @field GWCPropInPlaceButton +0xD4 void* field_0xd4
// @field GWCPropInPlaceButton +0xD8 uint32_t field_0xd8
// @field GWCPropInPlaceButton +0xDC uint8_t field_0xdc
// @field GWCPropInPlaceButton +0xDD uint8_t field_0xdd
void __thiscall fn_006B5830(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* field_0x58 = lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58);
    ext_006AD0C0(field_0x58, static_cast<int>(1));
    void* sel_buf = ext_006AD1C0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58));
    uint32_t old_0x19c = lift_field<uint32_t>(sel_buf, 0x19c);

    if (lift_field<uint8_t>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xdd) != 0) {
        if (lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4) != nullptr) {
            return;
        }
        void* raw = ext_006A5C62(0x1AC);
        void* dlg = (raw != nullptr) ? ext_006B7BA0(raw, nullptr) : nullptr;
        void* old_dlg = lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4);
        if (dlg != old_dlg && old_dlg != nullptr) {
            typedef void (__thiscall* dtor_t)(void*, int32_t);
            dtor_t dtor = reinterpret_cast<dtor_t>((*reinterpret_cast<void***>(old_dlg))[1]);
            dtor(old_dlg, 1);
        }
        lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4) = dlg;
        lift_field<void*>(dlg, 0x1A4) = base + 0x54;

        void* obj = ext_006B4440(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58));
        uint32_t cstr_tmp = 0;
        typedef void* (__thiscall* get_str_t)(void*, uint32_t*);
        get_str_t get_str = reinterpret_cast<get_str_t>((*reinterpret_cast<void***>(obj))[2]);
        void* str_ptr = get_str(obj, &cstr_tmp);

        void* cur_dlg = lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4);
        void* assigned = mem_009244D4(static_cast<uint8_t*>(cur_dlg) + 0x74, str_ptr);
        mem_009244D4(static_cast<uint8_t*>(cur_dlg) + 0x78, assigned);
        mem_009242F4(&cstr_tmp);

        uint32_t sel = mem_00925694(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x88), 0xB0, 0, 0);
        ext_006B7DC0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4), sel);
        (static_cast<void>(lift_field<uint32_t>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd8)), static_cast<void>(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58)), ext_006B7DE0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4)));

        cur_dlg = lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4);
        typedef void (__thiscall* vfunc79_t)(void*, uint32_t, void*);
        vfunc79_t vfunc79 = reinterpret_cast<vfunc79_t>((*reinterpret_cast<void***>(cur_dlg))[0x13C / 4]);
        vfunc79(cur_dlg, 0x2AF9, self);

        int32_t rect[4] = {};
        mem_00925690(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20), rect);
        ext_006B7E30(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4), rect);
        ext_006A5E72(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4), 5);
        ext_006A60D0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xd4));
        ext_006AD0C0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58), static_cast<int>(0));
        return;
    }

    void* parent_hwnd = mem_00925650(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
    void* parent_wnd = ext_006A5E00(parent_hwnd);
    void* obj = ext_006B4440(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58));
    uint32_t val = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006AD940(obj)));
    uint32_t res = mem_00925694(lift_field<void*>(parent_wnd, 0x20), mem_00B5D204, val, 0);
    if (res != 0) {
        void* p_hwnd2 = mem_00925650(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
        void* p_wnd2 = ext_006A5E00(p_hwnd2);
        mem_00925688(lift_field<void*>(p_wnd2, 0x20), nullptr, 1);

        if (lift_field<uint8_t>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0xdc) != 0) {
            void* obj2 = ext_006B4440(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58));
            uint32_t cstr_tmp2 = 0;
            typedef void* (__thiscall* get_str_t)(void*, uint32_t*);
            get_str_t get_str = reinterpret_cast<get_str_t>((*reinterpret_cast<void***>(obj2))[2]);
            void* str_ptr2 = get_str(obj2, &cstr_tmp2);
            void* lpctstr = mem_00924300(str_ptr2);
            ext_006A5F50(base + 0x68, reinterpret_cast<const char*>(lpctstr));
            mem_009242F4(&cstr_tmp2);
        }

        void* p_hwnd3 = mem_00925650(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
        void* p_wnd3 = ext_006A5E00(p_hwnd3);
        void* obj3 = ext_006B4440(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58));
        uint32_t val3 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006AD940(obj3)));
        mem_00925694(lift_field<void*>(p_wnd3, 0x20), mem_00B5D200, val3, 0);
    }

    if (lift_field<uint32_t>(sel_buf, 0x19C) == old_0x19c) {
        ext_006AD0C0(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x58), static_cast<int>(0));
        void* p_hwnd4 = mem_00925650(lift_field<void*>(base, lifted_layout::GWCPropInPlaceButton_Fields::kOffset_field_0x20));
        void* p_wnd4 = ext_006A5E00(p_hwnd4);
        ext_006A60D0(p_wnd4);
    }
}
} // namespace lift_006B5830

// === Linkable C++20 entrypoints (Milestone 2) ===
int ext_006B5D60(void* p0, void* p1) { return lift_006B5D60::fn_006B5D60(p0, p1); }
void ext_006B5EA0(void* p0, void* p1) { lift_006B5EA0::fn_006B5EA0(p0, p1); }
void ext_006B5830(void* p0) { lift_006B5830::fn_006B5830(p0); }
