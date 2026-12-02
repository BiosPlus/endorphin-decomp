// Translated C++20 unit: src/translated/classes/CColorCheck.cpp
#include "lift_compat.h"

// [0x0040FDA0] CColorCheck::vfunc_22 (22 bytes)
namespace lift_0040FDA0 {
// Known callee 0x006A5EA2: thunk_MFC80_ord_4115 (IAT jump thunk forwarding to MFC80!ord_4115.)
// Called thiscall-style with `this` in ecx and three stack arguments (0x1f, 0x0b, 0x20).
extern void ext_006A5EA2(void* self, int32_t arg0, int32_t arg1, int32_t arg2); // thunk_MFC80_ord_4115
// Known callee 0x006A5CE0: thunk_MFC80_ord_5200 (IAT jump thunk forwarding to MFC80!ord_5200.)
// Tail-called with `this` in ecx and no stack arguments.
extern void ext_006A5CE0(void* self); // thunk_MFC80_ord_5200

// @name CColorCheck::vfunc_22
// @class CColorCheck
// @summary Forwards to MFC80 ord_4115 with fixed arguments (0x1f, 0x0b, 0x20), then tail-calls MFC80 ord_5200 on the same object.
void fn_0040FDA0(void* self) {
    ext_006A5EA2(self, 0x1f, 0x0b, 0x20);
    ext_006A5CE0(self);
}
} // namespace lift_0040FDA0

// [0x0040FEE0] CColorCheck::vfunc_80 (696 bytes)
namespace lift_0040FEE0 {
extern void ext_00874F81();
extern void ext_0040FE10(); // copyTextToBuffer
extern void* ext_006A5EC0(void* self); // thunk_MFC80_ord_2654
extern void ext_006A5FF2(void* obj); // thunk_MFC80_ord_1934
extern void* ext_006A6004(uint32_t hdc); // thunk_MFC80_ord_2367
extern void ext_006A6100(void* dc, int x, int y); // thunk_MFC80_ord_4001
extern void ext_006A6106(void* dc, void* pt, int a, int b); // thunk_MFC80_ord_4123
extern void ext_006A610C(void* dc, void* obj); // thunk_MFC80_ord_5641
extern void ext_006A6142(void* dc, int a, int b, int c, int d, uint32_t color); // thunk_MFC80_ord_2263
extern void ext_006A6148(void* obj, int a, int b, uint32_t color); // thunk_MFC80_ord_502
extern void ext_006A614E(void* self, char* buf, int max); // thunk_MFC80_ord_3760
extern int mem_0092563C;
extern int mem_00924080;
extern int mem_00925640;
extern int mem_0092A23C;

// @name CColorCheck::drawCheck
// @class CColorCheck
// @summary Draws the check box glyph and label background for the button using colour pens and sets the cached text origin.
// @field CColorCheck +0x54 uint32_t field_0x54
// @field CColorCheck +0x58 uint32_t field_0x58
// @field CColorCheck +0x5c uint32_t field_0x5c
// @field CColorCheck +0x60 uint32_t field_0x60
// @field CColorCheck +0x64 uint32_t field_0x64
// @field CColorCheck +0x68 uint32_t field_0x68
// @field CColorCheck +0x6c uint32_t field_0x6c
extern void fn_0040FEE0(void* self, void* drawItem) {
    char text[512] = {};
    int size[2] = {0, 0};
    int rect[4] = {0, 0, 0, 0};
    void* dc = ext_006A6004(lift_field<uint32_t>(drawItem, 0x18));
    int metric = reinterpret_cast<int (*)(int)>(static_cast<uintptr_t>(mem_0092563C))(0x47);
    int half = (metric - (metric >> 31 & 0)) / 2 - 3;
    ext_006A614E(self, text, 0x200);
    size_t len = strlen(text);
    reinterpret_cast<int (*)(void*, char*, int, int*)>(static_cast<uintptr_t>(mem_00924080))(dc, text, static_cast<int>(len), size);
    reinterpret_cast<int (*)(int*, int, int, int, int)>(static_cast<uintptr_t>(mem_00925640))(rect, 16, 1, size[0] + 20, 15);
    ext_006A5EC0(self);
    uint32_t sel = lift_field<uint32_t>(self, 0x54);
    bool flag = ((sel >> 2) & 1) != 0;
    uint32_t c1 = flag ? lift_field<uint32_t>(self, 0x6c) : lift_field<uint32_t>(self, 0x64);
    uint32_t c2 = flag ? lift_field<uint32_t>(self, 0x68) : lift_field<uint32_t>(self, 0x60);
    ext_006A6148(rect, 0, 1, c1);
    ext_006A610C(dc, rect);
    ext_006A6142(dc, 2, 2, 10, 10, c2);
    ext_006A5FF2(rect);
    ext_006A6106(dc, rect, 12, 2);
    ext_006A6100(dc, 2, 2);
    ext_006A6100(dc, half, half);
    if (sel == 1) ext_0040FE10();
    ext_00874F81();
    lift_field<uint32_t>(self, 0x5c) = static_cast<uint32_t>(rect[1]);
    lift_field<uint32_t>(self, 0x58) = static_cast<uint32_t>(rect[0]);
}
} // namespace lift_0040FEE0
