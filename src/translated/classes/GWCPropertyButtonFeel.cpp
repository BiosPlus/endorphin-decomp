// Translated C++20 unit: src/translated/classes/GWCPropertyButtonFeel.cpp
#include "lift_compat.h"

// [0x006B22A0] GWCPropertyButtonFeel::vfunc_5 (352 bytes)
namespace lift_006B22A0 {
extern void* ext_006A5C62(DWORD size); // thunk_MFC80_ord_762
extern void* ext_006B4FF0(void* self, BYTE a, BYTE b, BYTE c); // initObjectWithSubobjectAndFlags
extern void* ext_006A7BF0(void* self); // getSubobjectAtDC
extern void ext_006A5FFE(void* self, DWORD arg); // thunk_MFC80_ord_1280
extern void ext_006A5F50(void* self, DWORD arg); // thunk_MFC80_ord_6067
extern void ext_006A5E5A(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5); // thunk_MFC80_ord_4125
extern void ext_006B5AE0(void* self, void* arg); // SomeClass::PaintSelectionTextLine
extern void ext_006B6030(void* self, DWORD value, void* arg); // GWCPropertyButtonFeel::setValueAndForward
extern void ext_006B0C10(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, void* a5); // GWCPropertyFeel::vfunc_5

extern void* mem_00925694;
extern DWORD mem_00B5D20C;

using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using VirtualMethod7 = void (*)(void*, DWORD, DWORD, DWORD, DWORD*, DWORD, DWORD, DWORD);

// @name GWCPropertyButtonFeel::vfunc_5
// @class GWCPropertyButtonFeel
// @summary Lazily allocates and initializes a 0xE0-byte child control at +0x04, sends a message to the parent window, updates layout/state, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyButtonFeel +0x04 void* field_0x04
// @field GWCPropertyButtonFeel +0x08 DWORD field_0x08
// @field GWCPropertyButtonFeel +0x0C void* field_0x0C
// @field GWCPropertyButtonFeel +0x10 BYTE field_0x10
// @field GWCPropertyButtonFeel +0x11 BYTE field_0x11
// @field GWCPropertyButtonFeel +0x12 BYTE field_0x12
// @field GWCPropertyButtonFeel +0x13 BYTE field_0x13
void fn_006B22A0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, void* a5) {
    void* ctrl = lift_field<void*>(self, 0x04);
    if (ctrl == nullptr) {
        void* raw = ext_006A5C62(0xE0);
        if (raw != nullptr) {
            ctrl = ext_006B4FF0(
                raw,
                lift_field<BYTE>(self, 0x10),
                lift_field<BYTE>(self, 0x12),
                lift_field<BYTE>(self, 0x11));
        } else {
            ctrl = nullptr;
        }

        void* sub = ext_006A7BF0(lift_field<void*>(self, 0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        ext_006A5FFE(reinterpret_cast<BYTE*>(ctrl) + 0x5C, arg);

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(ctrl, 0, 0x0092F680, 0x40000000, out,
               lift_field<DWORD>(self, 0x0C), lift_field<DWORD>(self, 0x08), 0);

        if (lift_field<BYTE>(self, 0x13) != 0 && lift_field<BYTE>(self, 0x12) == 0) {
            ext_006A5F50(ctrl, 0x00928B5D);
        }

        lift_field<void*>(self, 0x04) = ctrl;
    }

    void* sel = lift_field<void*>(self, 0x04);
    HWND hwnd = lift_field<HWND>(lift_field<void*>(self, 0x0C), 0x20);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(mem_00925694);
    sendMessageA(hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(sel), 0);

    DWORD bottomMinusOne = a4 - 1;
    ext_006A5E5A(ctrl, a1, a2, a3 - a1, bottomMinusOne - a2, 1);
    ext_006B5AE0(ctrl, a5);
    ext_006B6030(ctrl, lift_field<DWORD>(a5, 0x4C), a5);
    ext_006B0C10(self, a1, a2, a3, bottomMinusOne, a5);
}
} // namespace lift_006B22A0
