// Translated C++20 unit: src/translated/classes/GWCPropertyButtonFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyButtonFeel.h"

// [0x006B22A0] GWCPropertyButtonFeel::vfunc_5 (352 bytes)
namespace lift_006B22A0 {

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
    void* ctrl = lift_field<void*>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x04);
    if (ctrl == nullptr) {
        void* raw = ext_006A5C62(static_cast<uint32_t>(0xE0));
        if (raw != nullptr) {
            ctrl = ext_006B4FF0(raw, static_cast<uint8_t>(lift_field<BYTE>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x10)), static_cast<uint8_t>(lift_field<BYTE>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x12)), static_cast<uint8_t>(lift_field<BYTE>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x11)));
        } else {
            ctrl = nullptr;
        }

        void* sub = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        ext_006A5FFE(reinterpret_cast<BYTE*>(ctrl) + 0x5C, reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(ctrl);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(ctrl, 0, 0x0092F680, 0x40000000, out,
               lift_field<DWORD>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x0C), lift_field<DWORD>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x08), 0);

        if (lift_field<BYTE>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x13) != 0 && lift_field<BYTE>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x12) == 0) {
            ext_006A5F50(ctrl, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00928B5D)));
        }

        lift_field<void*>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x04) = ctrl;
    }

    void* sel = lift_field<void*>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x04);
    HWND hwnd = lift_field<HWND>(lift_field<void*>(self, lifted_layout::GWCPropertyButtonFeel_Fields::kOffset_field_0x0C), 0x20);
    auto sendMessageA = reinterpret_cast<SendMessageAFn>(mem_00925694);
    sendMessageA(hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(sel), 0);

    DWORD bottomMinusOne = a4 - 1;
    ext_006A5E5A(ctrl, static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3 - a1), static_cast<int32_t>(bottomMinusOne - a2), static_cast<int32_t>(1));
    ext_006B5AE0(ctrl, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a5)));
    ext_006B6030(ctrl, reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<DWORD>(a5, 0x4C))), static_cast<int>(reinterpret_cast<uintptr_t>(a5)));
    (static_cast<void>(a1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(bottomMinusOne), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_006B22A0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B22A0(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, void* p5) { lift_006B22A0::fn_006B22A0(p0, p1, p2, p3, p4, p5); }
