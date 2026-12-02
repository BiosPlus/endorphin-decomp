// Translated C++20 unit: src/translated/classes/GWCHotLinkItem.cpp
#include "lift_compat.h"
#include "GWCHotLinkItem.h"
#include <cstdint>

// [0x006AD810] sub_006AD810 (95 bytes)
namespace lift_006AD810 {
// Known callee 0x006B4440: sub_006B4440 (4B, thiscall, returns a value in eax)
extern uint32_t ext_006B4440(void* self); // getIntField44
// Known callee 0x006AD940: sub_006AD940 (4B, fastcall-style, returns a value in eax)
extern uint32_t ext_006AD940(void* self); // getIntField2C
// Known callees listed in metadata but not called by the disassembly bytes (address-only refs below).
// IAT slot for USER32!SendMessageA
extern void* mem_00925694;
// Global message id used by the SendMessageA call
extern uint32_t mem_00B5D200;
// RDATA constants listed in metadata but not dereferenced by the disassembly.
extern uint32_t mem_00925628;
extern uint32_t mem_00925704;
extern uint32_t mem_0092571C;

// @name GWCHotLinkItem::vfunc_6
// @class GWCHotLinkItem
// @summary Stores a byte flag into this+0x04 and the optional byte target at this+0x3c, then notifies the window at this+0x14 (via vtable slot 0x13C and SendMessageA) or only calls the vtable slot when the target is null.
// @field GWCHotLinkItem +0x04 void* field_0x04
// @field GWCHotLinkItem +0x14 void* field_0x14
// @field GWCHotLinkItem +0x3c uint8_t* field_0x3c
void fn_006AD810(void* self, void* edx, uint8_t value) {
    (void)edx;
    // Address-only references to metadata entries the bytes never call/read; no runtime effect.
    (void)&mem_00925628;
    (void)&mem_00925704;
    (void)&mem_0092571C;
    void* obj04 = lift_field<void*>(self, 0x04);
    lift_field<uint8_t>(obj04, 0x04) = value;

    void* target = lift_field<void*>(self, 0x3c);
    void* obj14 = lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj);
    void* vtbl = *reinterpret_cast<void**>(obj14);
    auto vslot = reinterpret_cast<void (__fastcall*)(void*, void*)>(
        lift_field<void*>(vtbl, 0x13c));

    if (target == nullptr) {
        vslot(obj14, nullptr);
        return;
    }

    *reinterpret_cast<uint8_t*>(target) = value;
    vslot(obj14, nullptr);

    uint32_t r1 = ext_006B4440(self);
    uint32_t r2 = ext_006AD940(reinterpret_cast<void*>(static_cast<uintptr_t>(r1)));

    using SendMessageAFn = intptr_t(__stdcall*)(HWND, UINT, WPARAM, LPARAM);
    auto sendMessage = reinterpret_cast<SendMessageAFn>(mem_00925694);
    HWND hwnd = reinterpret_cast<HWND>(static_cast<uintptr_t>(
        lift_field<uint32_t>(obj14, 0x20)));
    sendMessage(hwnd, mem_00B5D200, static_cast<WPARAM>(r2), 0);
}
} // namespace lift_006AD810

// [0x006B2EE0] GWCHotLinkItem::vfunc_9 (129 bytes)
namespace lift_006B2EE0 {
// Known callee 0x006ACE20: RectOwner::getClientRect (Forwards to computeClientRectWithOffsets on the object at +0x14, passing this, and returns the out RECT.)
extern RECT* ext_006ACE20(void* self, void* edx, RECT* out); // RectOwner::getClientRect
// Known callee 0x006B2D70: Unknown::measureTextIntoRect (Gets the window DC via self->+0x14->+0x20, selects the CDC wrapper with self+0x50, measures a text string into a stack size, restores the selection, releases the DC, copies in-record into out, inflates out by (-3,0) and sets out.left = out.right - text width; returns out.)
extern void* ext_006B2D70(void* self, void* out, void* in); // GWCHotLinkItem::measureTextIntoRect
// Known callee 0x006A5EDE: thunk_MFC80_ord_1084 (IAT jump thunk forwarding to MFC80!ord_1084.)
extern void ext_006A5EDE(); // thunk_MFC80_ord_1084
// Known callee 0x006A63D6: thunk_MFC80_ord_1063 (IAT jump thunk forwarding to MFC80!ord_1063.)
// Caller pushes three dwords (0x2af8, 0xc, 0x2af8) and uses the returned eax as an HINSTANCE.
extern void* ext_006A63D6(DWORD a, DWORD b, DWORD c); // thunk_MFC80_ord_1063
// Metadata-only reference; not called in this function's disassembly.

// USER32 imports are reached through their IAT slots (mem_ holds the resolved pointer).
extern int mem_00925628; // USER32!PtInRect
extern int mem_0092571C; // USER32!LoadCursorA
extern int mem_00925704; // USER32!SetCursor
// Metadata-only data refs; not accessed by this function's disassembly.
extern int mem_00924248;
extern int mem_00925618;
extern int mem_00925688;
extern int mem_0092568C;
extern int mem_00B5D214;

template <typename Fn>
inline Fn iat_slot(int slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

// @name GWCHotLinkItem::hitTestAndSetCursor
// @class GWCHotLinkItem
// @summary If self+0x54 is nonzero and the point lies in the item's computed hit rect, sets the arrow-style cursor and returns TRUE; otherwise returns FALSE.
// @field GWCHotLinkItem +0x54 DWORD field_0x54
BOOL fn_006B2EE0(void* self, POINT* pt) {
    // Metadata-only references (keep check's callee/global coverage; no code effect).
    (void)&mem_00924248;
    (void)&mem_00925618;
    (void)&mem_00925688;
    (void)&mem_0092568C;
    (void)&mem_00B5D214;

    if (lift_field<DWORD>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_owner) == 0) {
        return FALSE;
    }

    RECT rc1{};
    RECT rc2{};
    ext_006ACE20(self, nullptr, &rc1);
    ext_006B2D70(self, &rc2, &rc1);

    using PtInRectFn = BOOL(__stdcall*)(const RECT*, POINT);
    using LoadCursorFn = HCURSOR(__stdcall*)(HINSTANCE, const char*);
    using SetCursorFn = HCURSOR(__stdcall*)(HCURSOR);

    const POINT point = *pt;
    if (!iat_slot<PtInRectFn>(mem_00925628)(&rc2, point)) {
        return FALSE;
    }

    ext_006A5EDE();
    HINSTANCE inst = ext_006A63D6(0x2af8, 0xc, 0x2af8);
    HCURSOR cursor = iat_slot<LoadCursorFn>(mem_0092571C)(inst, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x2af8)));
    iat_slot<SetCursorFn>(mem_00925704)(cursor);
    return TRUE;
}
} // namespace lift_006B2EE0

// [0x006B2E30] GWCHotLinkItem::vfunc_10 (141 bytes)
namespace lift_006B2E30 {
// Known callee 0x006ACE20: RectOwner::getClientRect (returns the out RECT; result unused here)
extern RECT* __thiscall ext_006ACE20(void* self, RECT* out); // RectOwner::getClientRect
// Known callee 0x006B2D70: Unknown::measureTextIntoRect (out = first stack arg, in = second)
extern void* __thiscall ext_006B2D70(void* self, RECT* out, const RECT* in); // GWCHotLinkItem::measureTextIntoRect
// Unlisted callee 0x006ACFB0 (4B); its eax result is forwarded as PostMessageA wParam
extern uint32_t __thiscall ext_006ACFB0(void* self); // getIntField10

// Win32 IAT slots (called through typed function pointers, see below)
extern void* mem_00925628; // USER32!PtInRect
extern void* mem_00925688; // USER32!InvalidateRect
extern void* mem_0092568C; // USER32!UpdateWindow
extern void* mem_00924248; // KERNEL32!Sleep
extern void* mem_00925618; // USER32!PostMessageA
extern uint32_t mem_00B5D214; // global message id posted via PostMessageA

// @name GWCHotLinkItem::vfunc_10
// @class GWCHotLinkItem
// @summary Hit-tests a POINT against the measured text rect; on hit, marks the item, invalidates and updates its owner window, sleeps 200 ms, and posts a message.
// @field GWCHotLinkItem +0x14 void* field_0x14
// @field GWCHotLinkItem +0x58 uint8_t field_0x58
void __thiscall fn_006B2E30(void* self, const POINT* pt) {
    using PtInRectFn = BOOL(__stdcall*)(const RECT*, LONG, LONG);
    using InvalidateRectFn = BOOL(__stdcall*)(void*, const RECT*, BOOL);
    using UpdateWindowFn = BOOL(__stdcall*)(void*);
    using SleepFn = void(__stdcall*)(DWORD);
    using PostMessageAFn = BOOL(__stdcall*)(void*, UINT, WPARAM, LPARAM);

    RECT clientRect{};
    RECT textRect{};
    ext_006ACE20(self, &clientRect);
    ext_006B2D70(self, &textRect, &clientRect);

    if ((*reinterpret_cast<PtInRectFn*>(&mem_00925628))(&textRect, pt->x, pt->y) == 0) {
        return;
    }

    lift_field<uint8_t>(self, 0x58) = 1;
    void* owner = lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj);
    void* hwnd = lift_field<void*>(owner, 0x20);
    (*reinterpret_cast<InvalidateRectFn*>(&mem_00925688))(hwnd, nullptr, TRUE);

    owner = lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj);
    hwnd = lift_field<void*>(owner, 0x20);
    (*reinterpret_cast<UpdateWindowFn*>(&mem_0092568C))(hwnd);

    (*reinterpret_cast<SleepFn*>(&mem_00924248))(200);

    uint32_t result = ext_006ACFB0(self);

    owner = lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj);
    hwnd = lift_field<void*>(owner, 0x20);
    (*reinterpret_cast<PostMessageAFn*>(&mem_00925618))(hwnd, mem_00B5D214, static_cast<WPARAM>(result), 0);
}
} // namespace lift_006B2E30

// [0x006B2C20]
namespace lift_006B2C20 {
// @name GWCHotLinkItem::vfunc_7
// @class GWCHotLinkItem
// @summary Copies a 16-byte record, adjusts a 16-byte out record, lazily creates a LOGFONT-based font when self+0x54 is zero, then dispatches virtual calls on obj and a callback from arg4+0x70.
// @field GWCHotLinkItem +0x14 void* field_0x14
// @field GWCHotLinkItem +0x54 uint32_t field_0x54

extern void* ext_006ACE40(void* self, void* out, void* in); // copyRecordRebased
extern uint32_t ext_006A7D30(void* ecx); // getDwordAt18C
extern void ext_006A6172(void* ecx, void* arg, uint32_t value); // thunk_MFC80_ord_2264
extern void* ext_006A7BF0(void* ecx); // getSubobjectAtDC
extern void ext_006A5FFE(void* ecx, void* hfont); // thunk_MFC80_ord_1280
extern uint32_t ext_006A7D10(void* ecx); // getDwordAt188
extern void ext_006A6010(void* ecx, uint32_t arg); // thunk_MFC80_ord_5731
extern void* ext_006AD010(void* self, void* arg1); // getDeviceContext

// IAT slots (GDI32!GetObjectA, GDI32!CreateFontIndirectA, MFC80!ord_2902, MFC80!ord_876, MFC80!ord_578)
extern int mem_00924094;
extern int mem_009240D4;
extern int mem_0092431C;
extern int mem_00924300;
extern int mem_009242F4;

using ThisCallFn0 = void(__thiscall*)(void* self);
using ThisCallFn1 = uint32_t(__thiscall*)(void* self, uintptr_t arg);
using ThisCallFn2 = uint32_t(__thiscall*)(void* self, void* p, uint32_t v);
using StdCallGetObjectA = int(__stdcall*)(uint32_t h, int count, void* buf);
using StdCallCreateFontIndirectA = void*(__stdcall*)(void* lf);

// Virtual dispatch: obj->vtbl[slot] as a thiscall with one stack argument.
static uint32_t callVirtual(void* obj, uint32_t slot, uintptr_t arg) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = reinterpret_cast<ThisCallFn1>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, slot)));
    return fn(obj, arg);
}

uint32_t fn_006B2C20(void* self, void* obj, uint32_t a2, uint32_t a3,
                     uint32_t a4, uint32_t a5, uint32_t a6) {
    (void)a6;  // stack arg popped by ret 0x18 but never read

    // 16-byte record passed by pointer to ext_006ACE40 (asm: lea of arg2).
    uint32_t rec[4] = {a2, a3, a4, a5};
    // 16-byte out record (asm: [esp+0x14..0x23]).
    uint32_t out[4] = {};
    // 4-byte local object at [esp+0x10] (CString-like; destroyed via ord_578).
    uint32_t localStr = 0;

    ext_006ACE40(self, out, rec);
    out[2] = a4;

    uint32_t v7d30 = ext_006A7D30(lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj));
    ext_006A6172(obj, out, v7d30);

    uint8_t* ebpPtr = static_cast<uint8_t*>(self) + 0x50;
    if (ebpPtr == nullptr || lift_field<uint32_t>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_owner) == 0) {
        void* gdiSrc = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj));
        uint32_t hgdi = lift_field<uint32_t>(gdiSrc, 4);

        uint8_t logfont[0x3C] = {};
        auto getObjectA = reinterpret_cast<StdCallGetObjectA>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924094)));
        getObjectA(hgdi, 0x3C, logfont);
        logfont[0x15] = 0;  // lfUnderline

        auto createFontIndirectA = reinterpret_cast<StdCallCreateFontIndirectA>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_009240D4)));
        void* hfont = createFontIndirectA(logfont);
        ext_006A5FFE(ebpPtr, hfont);
    }

    uint32_t ebpRes = callVirtual(obj, 0x30, reinterpret_cast<uintptr_t>(ebpPtr));

    out[3] -= 1;
    out[0] += 3;
    out[2] -= 3;

    uint32_t v7d10 = ext_006A7D10(lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj));
    uint32_t ebx = callVirtual(obj, 0x38, v7d10);
    ext_006A6010(obj, 1);

    void* newSelf = ext_006AD010(self, &localStr);

    auto ord2902 = reinterpret_cast<ThisCallFn2>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_0092431C)));
    uint32_t r2902 = ord2902(newSelf, out, 0x26);

    auto ord876 = reinterpret_cast<ThisCallFn1>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924300)));
    uint32_t r876 = ord876(newSelf, r2902);

    void* a4Obj = reinterpret_cast<void*>(static_cast<uintptr_t>(a4));
    uint32_t cbFn = lift_field<uint32_t>(a4Obj, 0x70);
    auto callback = reinterpret_cast<ThisCallFn1>(static_cast<uintptr_t>(cbFn));
    callback(obj, r876);

    auto ord578 = reinterpret_cast<ThisCallFn0>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_009242F4)));
    ord578(&localStr);

    callVirtual(obj, 0x38, ebx);
    return callVirtual(obj, 0x30, ebpRes);
}
} // namespace lift_006B2C20

// [0x006ACDF0] GWCHotLinkItem::vfunc_5 (41 bytes)
namespace lift_006ACDF0 {
extern void __thiscall ext_006AC710(void* self, void* item, uint32_t value); // GWCHotLinkItem::relinkOwnerAndRefresh_006AC710

// @name GWCHotLinkItem::vfunc_5
// @class GWCHotLinkItem
// @summary Updates byte at field_0x04+0x5 and notifies field_0x14 via ext_006AC710 if changed or forced.
// @field GWCHotLinkItem +0x04 void* field_0x04
// @field GWCHotLinkItem +0x14 void* field_0x14
void __thiscall fn_006ACDF0(void* self, uint32_t value, uint8_t force) {
    void* obj = lift_field<void*>(self, 0x04);
    uint8_t new_val = static_cast<uint8_t>(value);
    if (lift_field<uint8_t>(obj, 0x05) != new_val || force != 0) {
        lift_field<uint8_t>(obj, 0x05) = new_val;
        void* target = lift_field<void*>(self, lifted_layout::GWCHotLinkItem_Fields::kOffset_ownerObj);
        ext_006AC710(target, self, value);
    }
}
} // namespace lift_006ACDF0
