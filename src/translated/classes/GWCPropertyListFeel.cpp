// Translated C++20 unit: src/translated/classes/GWCPropertyListFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyListFeel.h"

// [0x006B2960] GWCPropertyListFeel::vfunc_5 (324 bytes)
namespace lift_006B2960 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk to MFC80!ord_762; cdecl, byte size arg, returns block or null).
// Known callee 0x006B69B0: ConstructWithFlags_006B69B0 (thiscall; two byte flags; returns this).
// Known callee 0x006A7BF0: sub_006A7BF0 (thiscall on the sub-object at +0x0C; returns a pointer or null).
// Known callee 0x006B6980: sub_006B6980 (this-adjustor thunk; one stack arg, callee-cleaned).
// Known callee 0x006B6F70: Unknown::refreshRowsAndSelection_006B6F70 (one stack arg, callee-cleaned).
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (IAT jump thunk to MFC80!ord_4125; 5 stack args, callee-cleaned).
// Known callee 0x006B0C10: GWCPropertyFeel::vfunc_5 (thiscall; 5 stack args, callee-cleaned).

// IAT slot for USER32!SendMessageA (called via pointer in the asm).
extern void* mem_00925694;
// Global message id passed to SendMessageA.
extern DWORD mem_00B5D20C;

using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
// 7-stack-arg virtual method invoked through vtable slot 0x5C (index 23).
using VirtualMethod7 = void (*)(void*, DWORD, DWORD, DWORD, DWORD*, DWORD, DWORD, DWORD);

// @name GWCPropertyListFeel::vfunc_5
// @class GWCPropertyListFeel
// @summary If the cached child at +0x04 is null, allocates and constructs a 0xDC-byte child, invokes its vtable slot 0x5C,
//          stores it at +0x04; then posts a message via SendMessageA and calls the base-class vfunc_5 with adjusted args.
// @field GWCPropertyListFeel +0x04 void* field_0x04
// @field GWCPropertyListFeel +0x08 DWORD field_0x08
// @field GWCPropertyListFeel +0x0C void* field_0x0C
// @field GWCPropertyListFeel +0x10 BYTE field_0x10
// @field GWCPropertyListFeel +0x11 BYTE field_0x11
void fn_006B2960(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    // The MSVC SEH frame (fs:[0] push/restore) is dropped; it has no portable equivalent.
    if (lift_field<void*>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x04) == nullptr) {
        void* raw = ext_006A5C62(static_cast<uint32_t>(0xDC));
        void* inst = nullptr;
        if (raw != nullptr) {
            inst = ext_006B69B0(raw, static_cast<uint8_t>(lift_field<BYTE>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x10)), static_cast<uint8_t>(lift_field<BYTE>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x11)));
        }
        void* sub = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        (static_cast<void>(arg), ext_006B6980(inst));

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(inst);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(inst, 0, 0x00928B5D, 0x40000000, out,
               lift_field<DWORD>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x0C), lift_field<DWORD>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x08), 0);

        lift_field<void*>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x04) = inst;
    }

    void* sel = lift_field<void*>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x04);
    HWND hwnd = lift_field<HWND>(lift_field<void*>(self, lifted_layout::GWCPropertyListFeel_Fields::kOffset_field_0x0C), 0x20);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(mem_00925694);
    sendMessageA(hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(sel), 0);

    ext_006B6F70(sel, reinterpret_cast<void*>(static_cast<uintptr_t>(a5)));
    ext_006A5E5A(reinterpret_cast<void*>(static_cast<uintptr_t>(a1 + 1)), static_cast<int32_t>(a2), static_cast<int32_t>(a3 - (a1 + 1)), static_cast<int32_t>((a4 - 1) - a2), static_cast<int32_t>(1), static_cast<int32_t>(0));
    (static_cast<void>(a1 + 1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(a4 - 1), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_006B2960

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B2960(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, DWORD p5) { lift_006B2960::fn_006B2960(p0, p1, p2, p3, p4, p5); }
