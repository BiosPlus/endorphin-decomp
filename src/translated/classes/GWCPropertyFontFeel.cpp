// Lifted C++ translation unit: lifted/classes/GWCPropertyFontFeel.cpp
#include "lift_compat.h"

// [0x006B20F0] GWCPropertyFontFeel::vfunc_5 (312 bytes)
namespace lift_006B20F0 {
void* ext_006A5C62(size_t size);
void* ext_006B6070(void* self);
void* ext_006A7BF0(void* self);
void ext_006A5FFE(void* self, DWORD arg);
void ext_006A5E5A(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5);
void ext_006B5AE0(void* self, DWORD a5);
void ext_006B0C10(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5);

extern void* mem_00925694;
extern DWORD mem_00B5D20C;
extern const char mem_0092F680[];

namespace lift_006B20F0 {
using SendMessageAFn = LRESULT (*)(HWND, UINT, WPARAM, LPARAM);
using VirtualMethod7 = void (*)(void*, DWORD, const char*, DWORD, DWORD*, void*, DWORD, DWORD);
} // namespace lift_006B20F0

// @name GWCPropertyFontFeel::vfunc_5
// @class GWCPropertyFontFeel
// @summary Lazily allocates and initializes a 0xE4-byte child object at +0x04, sends a message via SendMessageA, updates the child, and delegates to GWCPropertyFeel::vfunc_5.
// @field GWCPropertyFontFeel +0x04 void* field_0x04
// @field GWCPropertyFontFeel +0x08 DWORD field_0x08
// @field GWCPropertyFontFeel +0x0C void* field_0x0C
void fn_006B20F0(void* self, DWORD a1, DWORD a2, DWORD a3, DWORD a4, DWORD a5) {
    using namespace lift_006B20F0;

    void* obj = lift_field<void*>(self, 0x04);
    if (obj == nullptr) {
        obj = ext_006A5C62(0xE4);
        if (obj != nullptr) {
            obj = ext_006B6070(obj);
        }

        void* sub = ext_006A7BF0(lift_field<void*>(self, 0x0C));
        DWORD arg = (sub != nullptr) ? lift_field<DWORD>(sub, 0x04) : 0;
        ext_006A5FFE(reinterpret_cast<uint8_t*>(obj) + 0x5C, arg);

        DWORD out[4] = {0, 0, 0, 0};
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto method = reinterpret_cast<VirtualMethod7>(vtbl[23]);
        method(obj,
               0,
               mem_0092F680,
               0x40000000,
               out,
               lift_field<void*>(self, 0x0C),
               lift_field<DWORD>(self, 0x08),
               0);

        lift_field<void*>(self, 0x04) = obj;
    }

    void* cur = lift_field<void*>(self, 0x04);
    void* parent = lift_field<void*>(self, 0x0C);
    HWND hwnd = lift_field<HWND>(parent, 0x20);
    auto send_msg = reinterpret_cast<SendMessageAFn>(mem_00925694);
    send_msg(hwnd, mem_00B5D20C, reinterpret_cast<WPARAM>(cur), 0);

    DWORD adj_a4 = a4 - 1;
    ext_006A5E5A(obj, a1, a2, a3 - a1, adj_a4 - a2, 1);
    ext_006B5AE0(obj, a5);
    ext_006B0C10(self, a1, a2, a3, adj_a4, a5);
}
} // namespace lift_006B20F0
