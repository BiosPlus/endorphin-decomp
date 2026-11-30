// Lifted C++ translation unit: lifted/classes/CEnTabCtrl.cpp
#include "lift_compat.h"

// [0x00416010] CEnTabCtrl::vfunc_85 (46 bytes)
namespace lift_00416010 {
// Global flag word read on every call (bits 0 and 1 are tested).
extern int mem_00AC9CD8;
// IAT slot holding the address of USER32!GetSysColor.
extern int mem_00925680;

// Tail-call target at 0x0041603E (GetSysColor_BtnFace); discards its argument.
extern DWORD fn_0041603E(int unused);

// @name CEnTabCtrl::vfunc_85
// @class CEnTabCtrl
// @summary Returns GetSysColor(COLOR_BTNFACE) when flag bit 1 is set and field_0x58 is -1; otherwise tail-calls GetSysColor_BtnFace. Two out-of-window branches (0x0041604C, 0x00416095) are unresolved.
// @field CEnTabCtrl +0x58 int32_t field_0x58
extern DWORD fn_00416010(void* self, int arg) {
    const int flags = mem_00AC9CD8;

    if (arg == 0) {
        // Branch to 0x0041604C: target body is outside this 46-byte window.
        return 0;
    }
    if ((flags & 0x2) == 0) {
        return fn_0041603E(arg);
    }
    if (lift_field<int32_t>(self, 0x58) != -1) {
        // Branch to 0x00416095: target body is outside this 46-byte window.
        return 0;
    }
    // Tail-call USER32!GetSysColor(COLOR_BTNFACE = 0xF) through the IAT slot.
    auto pGetSysColor = reinterpret_cast<DWORD(*)(int)>(static_cast<uintptr_t>(mem_00925680));
    return pGetSysColor(0xF);
}
} // namespace lift_00416010

// [0x00415F00] CEnTabCtrl::vfunc_84 (151 bytes)
namespace lift_00415F00 {
// Tail-jump target outside the 151-byte body (je/jne at 0x415F1E).
extern uint32_t ext_00415FDA();
// Lifted callee 0x00415E30: ScaleRgbBytesClamped(packed, scale).
extern uint32_t ext_00415E30(uint32_t packed, float scale_in);
extern int mem_00AC9CD8;     // global flag word
extern void* mem_00925680;   // IAT slot holding USER32!GetSysColor
extern float mem_0092C8C0;   // 1.4f scale constant

// @name CEnTabCtrl::vfunc_84
// @class CEnTabCtrl
// @summary Picks a color (CEnTabCtrl+0x54 or GetSysColor(COLOR_BTNTEXT)) depending on global flags and scales it via fn_00415E30 (scale 1.4).
// @field CEnTabCtrl +0x54 int32_t field_0x54
uint32_t fn_00415F00(void* self, uint32_t arg) {
    const uint32_t flags = static_cast<uint32_t>(mem_00AC9CD8);
    const uint32_t eax = flags & 0x2;
    auto get_sys_color = []() -> uint32_t {
        using GetSysColorFn = uint32_t(__stdcall*)(int);
        return reinterpret_cast<GetSysColorFn>(mem_00925680)(15);
    };

    if (arg != 0) {
        if ((flags & 0x4) == 0) {
            return ext_00415FDA();
        }
        if (eax != 0) {
            const int32_t c = lift_field<int32_t>(self, 0x54);
            const uint32_t color = (c == -1) ? get_sys_color() : static_cast<uint32_t>(c);
            return ext_00415E30(color, mem_0092C8C0);
        }
        return ext_00415E30(get_sys_color(), mem_0092C8C0);
    }

    if ((flags & 0x10) != 0 || (flags & 0x1) == 0) {
        return eax;
    }
    const int32_t c = lift_field<int32_t>(self, 0x54);
    if (c == -1) {
        return get_sys_color();
    }
    // Block at 0x415FB3 is outside the disassembly provided; assumed to mirror the
    // ecx-as-color path above.
    return ext_00415E30(static_cast<uint32_t>(c), mem_0092C8C0);
}
} // namespace lift_00415F00

// [0x00416680] CEnTabCtrl::vfunc_82 (126 bytes)
namespace lift_00416680 {
// Known callee 0x006A6004: thunk_MFC80_ord_2367 (IAT jump thunk forwarding to MFC80!ord_2367.)
extern uint32_t ext_006A6004(uint32_t arg);
// Known callee 0x006A6172: thunk_MFC80_ord_2264 (IAT jump thunk forwarding to MFC80!ord_2264.)
extern void ext_006A6172(void* self, RECT* rc, uint32_t value);
// Known callee 0x00415D50: ScaleRgbByFactor_00415D50
extern uint32_t ext_00415D50(uint32_t packed, float factor);
// Known callee 0x00415E30: ScaleRgbBytesClamped
extern uint32_t ext_00415E30(uint32_t packed, float scale_in);
// Known callee 0x006A61C6: thunk_MFC80_ord_2075 (IAT jump thunk forwarding to MFC80!ord_2075.)
extern void ext_006A61C6(void* self, RECT* rc, uint32_t value);
// IAT slot holding USER32!CopyRect.
extern int mem_00925670;

// @name CEnTabCtrl::vfunc_82
// @class CEnTabCtrl
// @summary Copies the RECT at arg+0x1c, resolves an object via ext_006A6004(arg+0x18), reads a packed color via vtable slot 84, scales it with ScaleRgbByFactor (0.75) and ScaleRgbBytesClamped (1.5), then passes the rect and results to two MFC80 thunks.
void fn_00416680(void* self, uint8_t* arg) {
    RECT rc{};

    // USER32!CopyRect(&rc, arg + 0x1c) through the IAT slot.
    using CopyRectFn = int(__stdcall*)(RECT*, const RECT*);
    auto pCopyRect = reinterpret_cast<CopyRectFn>(static_cast<uintptr_t>(mem_00925670));
    pCopyRect(&rc, reinterpret_cast<const RECT*>(arg + 0x1c));

    const uint32_t obj = ext_006A6004(*reinterpret_cast<uint32_t*>(arg + 0x18));

    // Virtual call: vtable slot 84 (offset 0x150) on self, one argument of 0.
    using VFn = uint32_t(__thiscall*)(void*, uint32_t);
    void** vtable = *reinterpret_cast<void***>(self);
    auto vcall = reinterpret_cast<VFn>(vtable[84]);
    const uint32_t color = vcall(self, 0);

    ext_006A6172(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), &rc, color);

    (void)ext_00415D50(color, 0.75f);
    const uint32_t scaled = ext_00415E30(color, 1.5f);

    ext_006A61C6(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), &rc, scaled);
}
} // namespace lift_00416680

// [0x00416520] CEnTabCtrl::vfunc_83 (340 bytes)
namespace lift_00416520 {
// Lifted callee 0x006A6004: thunk_MFC80_ord_2367 (CDC::FromHandle-style: HDC -> CDC*).
extern void* ext_006A6004(uint32_t hdc);
// Lifted callee 0x00415E30: ScaleRgbBytesClamped(packed, scale).
extern uint32_t ext_00415E30(uint32_t packed, float scale_in);
// Lifted callee 0x00415D50: ScaleRgbByFactor_00415D50(packed, factor).
extern uint32_t ext_00415D50(uint32_t packed, float factor);
// Lifted callee 0x006A6172: thunk_MFC80_ord_2264 (CDC::FillSolidRect(const RECT*, COLORREF), thiscall on the CDC).
extern void ext_006A6172(void* self, RECT* rc, uint32_t value);
// IAT slots (USER32 imports) and globals.
extern int mem_00925694;   // IAT slot: USER32!SendMessageA
extern int mem_00925670;   // IAT slot: USER32!CopyRect
extern int mem_00AC9CD8;   // global flag word
extern float mem_0092C8CC; // 1.5f
extern float mem_0092C8C4; // 0.75f

// @name CEnTabCtrl::vfunc_83
// @class CEnTabCtrl
// @summary Owner-draw helper for a tab item: queries the selected tab via TCM_GETCURSEL, copies the item rect, derives two scaled colors through the packed-RGB helpers, and paints the tab border/highlight lines through the item's CDC.
// @field CEnTabCtrl +0x20 HWND field_0x20
void fn_00416520(void* self, void* item) {
    // Stack-frame layout of the original function is folded into locals; the
    // rectangle copy lives in `rc`, and the four-DWORD rect pointed at by the
    // FillSolidRect calls is `fill`.
    const HWND hwnd = lift_field<HWND>(self, 0x20);
    using SendMessageAFn = LRESULT(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    using CopyRectFn = BOOL(__stdcall*)(RECT*, const RECT*);
    using VFn = int32_t(__thiscall*)(void*, int32_t);

    // TCM_GETCURSEL = 0x130B
    const LRESULT sel = reinterpret_cast<SendMessageAFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925694)))(hwnd, 0x130B, 0, 0);
    const uint32_t flags = static_cast<uint32_t>(mem_00AC9CD8);
    const uint32_t ebp = flags & 0x10;
    const int32_t selected = (lift_field<int32_t>(item, 0x08) == static_cast<int32_t>(sel)) ? 1 : 0;

    RECT rc{};
    reinterpret_cast<CopyRectFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925670)))(
        &rc, &lift_field<RECT>(item, 0x1c));

    void* dc = ext_006A6004(lift_field<uint32_t>(item, 0x18));

    // Virtual slot at byte offset 0x150 (method index 84) on self's vtable.
    void** vtbl = lift_field<void**>(self, 0);
    auto vfn = reinterpret_cast<VFn>(lift_field<void*>(vtbl, 0x150));
    const int32_t v = vfn(self, selected);

    // First scale (1.5) result is computed but not consumed by the original.
    (void)ext_00415E30(static_cast<uint32_t>(v), mem_0092C8CC);
    const uint32_t color = ext_00415D50(static_cast<uint32_t>(v), mem_0092C8C4);

    const int32_t top_m2 = rc.top - 2;
    const int32_t x_adj = rc.right + (selected ? -1 : 2);

    RECT fill{};
    if (selected == 0 && ebp == 0) {
        fill.left = rc.left;
        fill.top = top_m2;
        fill.right = x_adj;
        fill.bottom = top_m2 - 1;
        ext_006A6172(dc, &fill, color);
        return;
    }

    // Path B: two overlapping fills.
    RECT first{ rc.left, top_m2, x_adj, top_m2 + 1 };
    ext_006A6172(dc, &first, color);

    RECT second{ rc.left, rc.top, rc.right, rc.bottom };
    ext_006A6172(dc, &second, color);
    (void)item;
}
} // namespace lift_00416520
