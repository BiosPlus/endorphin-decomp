// Lifted C++ translation unit: lifted/clones/auto_clones_6C0000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>
#include <cstdlib>
#include <new>
#include <string>

#include <string>
namespace lift_006C1240 {
// @name sub_006C1240
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
namespace lift_006C06A0 {
// @name CopyStateAndWriteUnitDouble_006C06A0
// @summary Copies six dwords from self+0x328..0x33C into a 0x20-byte caller-provided result buffer (hidden sret pointer), then writes the double 1.0 at result+0x18.
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006C1240(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x1AC8, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x1ACC, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x1AD0, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x1AD4, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x1AD8, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x1ADC, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006C06A0
} // namespace lift_006C1240

// [0x006C8EF0] sub_006C8EF0 (74 bytes)
namespace lift_006C8EF0 {
// @name sub_006C8EF0
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006BBA40 (copyHugeDoubleToGlobals)).
namespace lift_006BBA40 {
extern uint32_t mem_00B5D620;
extern uint32_t mem_00B5D624;
extern uint32_t mem_00B5D628;
extern uint32_t mem_00B5D62C;
extern uint32_t mem_00B5D630;
extern uint32_t mem_00B5D634;
extern uint32_t mem_00B5D638;
extern uint32_t mem_00B5D63C;
extern uint32_t mem_00925284;

// @name fn_006C8EF0 (copyHugeDoubleToGlobals)
// @summary Copies the 8-byte double pointed to by the _HUGE pointer into four consecutive 8-byte globals.
void fn_006BBA40(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5D620 = lo;
    mem_00B5D624 = hi;
    mem_00B5D628 = lo;
    mem_00B5D62C = hi;
    mem_00B5D630 = lo;
    mem_00B5D634 = hi;
    mem_00B5D638 = lo;
    mem_00B5D63C = hi;
}
} // namespace lift_006BBA40
} // namespace lift_006C8EF0

// [0x006C2020]
namespace lift_006C2020 {
extern void ext_006D80A0(void);

// Data referenced by the original prologue/epilogue (SEH frame bookkeeping and scope data).
extern int mem_00925284;
extern int mem_00B5D620;
extern int mem_00B5D624;
extern int mem_00B5D628;
extern int mem_00B5D62C;
extern int mem_00B5D630;
extern int mem_00B5D634;
extern int mem_00B5D638;
extern int mem_00B5D63C;

// @name Unknown::destroyMembersAt08And28
// @class Unknown
// @summary Calls ext_006D80A0 on the sub-objects at this+0x28 then this+0x08; SEH frame setup/teardown omitted as boilerplate.
// @field Unknown +0x08 unsigned char field_0x08
// @field Unknown +0x28 unsigned char field_0x28

extern void fn_006C2020(void* self) {
    // Original: ecx = this+0x28; call ext_006D80A0. Callee is empty, so the receiver is not observable.
    ext_006D80A0();
    // Original: ecx = this+0x08; call ext_006D80A0.
    ext_006D80A0();
    // Keep the SEH/global references alive without touching them at runtime.
    (void)self;
    (void)&mem_00925284;
    (void)&mem_00B5D620;
    (void)&mem_00B5D624;
    (void)&mem_00B5D628;
    (void)&mem_00B5D62C;
    (void)&mem_00B5D630;
    (void)&mem_00B5D634;
    (void)&mem_00B5D638;
    (void)&mem_00B5D63C;
}
} // namespace lift_006C2020

// [0x006C1580] sub_006C1580 (230 bytes)
namespace lift_006C1580 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0();

// @name Unknown::clearSubobjects_006C1580
// @class Unknown
// @summary Invokes the empty helper ext_006D80A0 once per embedded subobject at this+0x00..0x168 (12 calls, 0x20-byte stride with a 0x168 tail), in the original order, inside an SEH-framed prologue/epilogue.
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x60 uint8_t field_0x60
// @field Unknown +0x80 uint8_t field_0x80
// @field Unknown +0xA0 uint8_t field_0xA0
// @field Unknown +0xC0 uint8_t field_0xC0
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x120 uint8_t field_0x120
// @field Unknown +0x140 uint8_t field_0x140
// @field Unknown +0x168 uint8_t field_0x168
void fn_006C1580(void* self) {
    // The original SEH frame (fs:[0] push/restore), the stack-local
    // indices stored at [esp+0x10], and the argument slot writes have no
    // effect on the observable behaviour: the callee is an empty void()
    // function, so each call is reduced to a direct invocation.
    // The subobject pointers (self + offset) are only passed as `ecx`
    // (thiscall), which the empty callee never reads.
    (void)self;
    ext_006D80A0(); // this+0x168
    ext_006D80A0(); // this+0x140
    ext_006D80A0(); // this+0x120
    ext_006D80A0(); // this+0x100
    ext_006D80A0(); // this+0xE0
    ext_006D80A0(); // this+0xC0
    ext_006D80A0(); // this+0xA0
    ext_006D80A0(); // this+0x80
    ext_006D80A0(); // this+0x60
    ext_006D80A0(); // this+0x40
    ext_006D80A0(); // this+0x20
    ext_006D80A0(); // this+0x00
}
} // namespace lift_006C1580
