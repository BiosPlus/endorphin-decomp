// Translated C++20 unit: src/translated/Properties/PropertySpinbuttonEditFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Properties_PropertySpinbuttonEditFeel.h"

// [0x004482D0] Properties::PropertySpinbuttonEditFeel::vfunc_5 (314 bytes)
namespace lift_004482D0 {
// @name Properties::PropertySpinbuttonEditFeel::vfunc_5
// @class Properties::PropertySpinbuttonEditFeel
// @summary Auto-lifted identical-shape clone of 0x006B2450 (GWCPropertySpinEditFeel::vfunc_5).
// @field Properties::PropertySpinbuttonEditFeel +0x4 void* field_0x04
// @field Properties::PropertySpinbuttonEditFeel +0x8 DWORD field_0x08
// @field Properties::PropertySpinbuttonEditFeel +0xC void* field_0x0C
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; cdecl, takes byte size, returns block or null).
// Known callee 0x006A5E5A: thunk_MFC80_ord_4125 (MFC80 forwarder; 5 stack args, callee-cleaned).
// Known callee 0x006A7BF0: sub_006A7BF0 (thiscall on the sub-object at +0x0C; returns a pointer or null).
// Known callee 0x006B0C10: GWCPropertyFeel::vfunc_5 (direct thiscall; 5 stack args, callee-cleaned).
// Known callee 0x006B6260: sub_006B6260 (this-adjustor thunk; one stack arg, callee-cleaned).
// Known callee 0x006B6270: sub_006B6270 (fastcall-style; one stack arg, callee-cleaned).
// Known callee 0x006B6290: ConstructWithEmbeddedSubobjects_006B6290 (thiscall initializer; returns this).

// IAT slot for USER32!SendMessageA (called via pointer in the asm).
extern void* mem_00925694;
// Global message id passed to SendMessageA.
extern DWORD mem_00B5D20C;

using SendMessageAFn = LRESULT(*)(HWND, UINT, WPARAM, LPARAM);
// 7-stack-arg virtual method invoked through vtable slot 0x5C (index 23).
using VirtualMethod7 = void(*)(void*, DWORD, DWORD, DWORD, DWORD*, DWORD, DWORD, DWORD);

//          vtable slot 0x5C; then posts a message via SendMessageA and calls the base-class vfunc_5 with adjusted args.
// @field GWCPropertySpinEditFeel +0x04 void* field_0x04
// @field GWCPropertySpinEditFeel +0x08 DWORD field_0x08
// @field GWCPropertySpinEditFeel +0x0C void* field_0x0C
void fn_004482D0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    // The MSVC SEH frame (fs:[0] prologue/epilogue) is dropped; it has no portable equivalent.

    void* cur = lift_field<void*>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x04);
    if (cur == nullptr) {
        void* obj = ext_006A5C62(static_cast<uint32_t>(0xF4));
        if (obj != nullptr) {
            obj = ext_00448460(obj);
        }
        // Reuse the sub-object at +0x0C as the source of the value passed to ext_006B6260.
        void* sub = ext_006A7BF0(lift_field<void*>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        (static_cast<void>(arg), ext_00448410(obj));

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(obj, 0, 0x928b5d, 0x40000000, out,
               lift_field<DWORD>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x0C), lift_field<DWORD>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x08), 0);

        lift_field<void*>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x04) = obj;
    }

    // Re-read the child (same value in both paths).
    cur = lift_field<void*>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x04);
    HWND hwnd = lift_field<HWND>(lift_field<void*>(self, lifted_layout::Properties_PropertySpinbuttonEditFeel_Fields::kOffset_field_0x0C), 0x20);
    (*reinterpret_cast<SendMessageAFn*>(&mem_00925694))(hwnd, mem_00B5D20C,
                                                       reinterpret_cast<WPARAM>(cur), 0);

    ext_00448420(cur, a5);

    ext_006A5E5A(reinterpret_cast<void*>(static_cast<uintptr_t>(a1 + 1)), static_cast<int32_t>(a2), static_cast<int32_t>(a3 - (a1 + 1)), static_cast<int32_t>((a4 - 1) - a2), static_cast<int32_t>(1), static_cast<int32_t>(0));

    (static_cast<void>(a1 + 1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(a4 - 1), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_004482D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004482D0(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, DWORD p5) { lift_004482D0::fn_004482D0(p0, p1, p2, p3, p4, p5); }
