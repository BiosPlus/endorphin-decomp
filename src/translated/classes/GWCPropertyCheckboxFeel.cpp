// Translated C++20 unit: src/translated/classes/GWCPropertyCheckboxFeel.cpp
#include "lift_compat.h"

// [0x006B1AF0] GWCPropertyCheckboxFeel::vfunc_5 (268 bytes)
namespace lift_006B1AF0 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006B4840(void* self); // GWCPropertyCheckboxFeel::call_thunk_MFC80_ord_572
extern DWORD ext_006B4870(void* self, DWORD a1, void* a2, DWORD a3, DWORD a4); // CallCreateWithArgsAndNotify
extern void ext_006A5E5A(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5); // thunk_MFC80_ord_4125
extern void ext_006B4C20(void* self, DWORD a1); // setFieldAt0x54
extern DWORD ext_006B0C10(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5); // GWCPropertyFeel::vfunc_5

extern void* mem_00925694;
extern DWORD mem_00B5D20C;

using SendMessageAFn = LRESULT(*)(HWND, UINT, WPARAM, LPARAM);

// @name GWCPropertyCheckboxFeel::vfunc_5
// @class GWCPropertyCheckboxFeel
// @summary Lazily creates and initializes the 0x58-byte checkbox child at +0x04, notifies +0x0C via SendMessageA, repositions and updates the child, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyCheckboxFeel +0x04 void* field_0x04
// @field GWCPropertyCheckboxFeel +0x08 DWORD field_0x08
// @field GWCPropertyCheckboxFeel +0x0C void* field_0x0C
void fn_006B1AF0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B1AF0;

    void* cur = lift_field<void*>(self, 0x04);
    void* obj = cur;
    if (cur == nullptr) {
        obj = ext_006A5C62(0x58);
        void* constructed = (obj != nullptr) ? ext_006B4840(obj) : nullptr;
        DWORD rect[4] = {0, 0, 0, 0};
        ext_006B4870(constructed, 0x40000000, rect,
                     lift_field<DWORD>(self, 0x0C),
                     lift_field<DWORD>(self, 0x08));
        lift_field<void*>(self, 0x04) = constructed;
    }

    void* child = lift_field<void*>(self, 0x04);
    void* owner = lift_field<void*>(self, 0x0C);
    HWND hwnd = lift_field<HWND>(owner, 0x20);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    send_msg(hwnd, static_cast<UINT>(mem_00B5D20C), reinterpret_cast<WPARAM>(child), 0);

    DWORD adj_bottom = a4 - 1;
    ext_006A5E5A(obj, a1, a2, a3 - a1, adj_bottom - a2, 1);
    ext_006B4C20(obj, a5);
    ext_006B0C10(self, a1, a2, a3, adj_bottom, a5);
}
} // namespace lift_006B1AF0
