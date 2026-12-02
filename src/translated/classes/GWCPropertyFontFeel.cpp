// Translated C++20 unit: src/translated/classes/GWCPropertyFontFeel.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "GWCPropertyFontFeel.h"

// [0x006B20F0] GWCPropertyFontFeel::vfunc_5 (312 bytes)
namespace lift_006B20F0 {

extern void* mem_00925694;
extern DWORD mem_00B5D20C;
extern const char mem_0092F680[]; // "..."

using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using VirtualMethod7 = void (*)(void*, DWORD, const char*, DWORD, DWORD*, void*, DWORD, DWORD);

// @name GWCPropertyFontFeel::vfunc_5
// @class GWCPropertyFontFeel
// @summary Lazily allocates and initializes a 0xE4-byte child object at +0x04, sends a message via SendMessageA, updates the child, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyFontFeel +0x04 void* field_0x04
// @field GWCPropertyFontFeel +0x08 DWORD field_0x08
// @field GWCPropertyFontFeel +0x0C void* field_0x0C
void fn_006B20F0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B20F0;

    void* obj = lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x04);
    if (obj == nullptr) {
        obj = ext_006A5C62(static_cast<uint32_t>(0xE4));
        if (obj != nullptr) {
            obj = ext_006B6070(obj);
        }

        void* sub = ext_006A7BF0(lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        ext_006A5FFE(reinterpret_cast<uint8_t*>(obj) + 0x5C, reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(obj,
               0,
               mem_0092F680,
               0x40000000,
               out,
               lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x0C),
               lift_field<DWORD>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x08),
               0);

        lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x04) = obj;
    }

    void* cur = lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x04);
    void* parent = lift_field<void*>(self, lifted_layout::GWCPropertyFontFeel_Fields::kOffset_field_0x0C);
    HWND hwnd = lift_field<HWND>(parent, 0x20);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    send_msg(hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(cur), 0);

    DWORD adj_a4 = a4 - 1;
    ext_006A5E5A(obj, static_cast<int32_t>(a1), static_cast<int32_t>(a2), static_cast<int32_t>(a3 - a1), static_cast<int32_t>(adj_a4 - a2), static_cast<int32_t>(1));
    ext_006B5AE0(obj, static_cast<uint32_t>(a5));
    (static_cast<void>(a1), static_cast<void>(a2), static_cast<void>(a3), static_cast<void>(adj_a4), static_cast<void>(a5), ext_006B0C10(self));
}
} // namespace lift_006B20F0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_006B20F0(void* p0, DWORD p1, DWORD p2, DWORD p3, DWORD p4, DWORD p5) { lift_006B20F0::fn_006B20F0(p0, p1, p2, p3, p4, p5); }
