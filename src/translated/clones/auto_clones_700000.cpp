// Lifted C++ translation unit: lifted/clones/auto_clones_700000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

// [0x00704BE0] sub_00704BE0 (10 bytes)
namespace lift_00704BE0 {
// @name initWithDefaultsAndRegisterAtExit
// @summary Auto-lifted identical-shape clone of 0x007AE0F0 (sub_007AE0F0).
namespace lift_007AE0F0 {
extern void ext_00704BF0(void);
extern void ext_00704C10(void);

// @name initWithDefaultsAndRegisterAtExit
// @summary Calls ext_007AE100 and tail-calls ext_007AE110.
void fn_00704BE0(void) {
    ext_00704BF0();
    ext_00704C10();
}
} // namespace lift_007AE0F0
} // namespace lift_00704BE0

// [0x00702F60] sub_00702F60 (35 bytes)
namespace lift_00702F60 {
// @name CallArgWithSubObjectAddr0x10
// @summary Auto-lifted identical-shape clone of 0x0071B020 (Unknown::CallArgWithSubObjectAddr0x10).
namespace lift_0071B020 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006B9D20(void* self, uint32_t arg1);

// @name CallArgWithSubObjectAddr0x10
// @summary Calls 0x006D2390 with arg as this and (self + 0x10) as its stack argument, then returns arg.
// @field Unknown +0x10 BYTE field_0x10
void* fn_00702F60(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x1F8);
    ext_006B9D20(arg, sub_addr);
    return arg;
}
} // namespace lift_0071B020
} // namespace lift_00702F60

// [0x00701100]
namespace lift_00701100 {
// @name init_huge_vector_globals
// @summary Initializes three 64-bit globals from the MSVCR80 _HUGE double pointer.


extern uint32_t mem_00925284;
extern uint32_t mem_00B5E7D8;
extern uint32_t mem_00B5E7DC;
extern uint32_t mem_00B5E7E0;
extern uint32_t mem_00B5E7E4;
extern uint32_t mem_00B5E7E8;
extern uint32_t mem_00B5E7EC;

void sub_00701100() {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E7D8 = huge_ptr[0];
    mem_00B5E7DC = huge_ptr[1];
    mem_00B5E7E0 = huge_ptr[0];
    mem_00B5E7E4 = huge_ptr[1];
    mem_00B5E7E8 = huge_ptr[0];
    mem_00B5E7EC = huge_ptr[1];
}
} // namespace lift_00701100

// [0x00703C60]
namespace lift_00703C60 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5E9D0;
extern uint32_t mem_00B5E9D4;
extern uint32_t mem_00B5E9D8;
extern uint32_t mem_00B5E9DC;
extern uint32_t mem_00B5E9E0;
extern uint32_t mem_00B5E9E4;

// @name initHugeVec3Globals
// @summary Initializes three 64-bit global values from MSVCR80!_HUGE.
void sub_00703C60(void) {
    const uint32_t* huge_ptr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo = huge_ptr[0];
    uint32_t hi = huge_ptr[1];
    mem_00B5E9D0 = lo;
    mem_00B5E9D4 = hi;
    mem_00B5E9D8 = lo;
    mem_00B5E9DC = hi;
    mem_00B5E9E0 = lo;
    mem_00B5E9E4 = hi;
}
} // namespace lift_00703C60

// [0x0070A2A0]
namespace lift_0070A2A0 {
// @name initHugeVectorGlobals
// @summary Initializes three 64-bit globals (likely a 3D double vector) from MSVCR80!_HUGE.


extern uint32_t* mem_00925284;
extern uint32_t mem_00B5EBC8;
extern uint32_t mem_00B5EBCC;
extern uint32_t mem_00B5EBD0;
extern uint32_t mem_00B5EBD4;
extern uint32_t mem_00B5EBD8;
extern uint32_t mem_00B5EBDC;

void sub_0070A2A0() {
    uint32_t* huge = mem_00925284;
    mem_00B5EBC8 = huge[0];
    mem_00B5EBCC = huge[1];
    mem_00B5EBD0 = huge[0];
    mem_00B5EBD4 = huge[1];
    mem_00B5EBD8 = huge[0];
    mem_00B5EBDC = huge[1];
}
} // namespace lift_0070A2A0

// [0x0070C8E0]
namespace lift_0070C8E0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5ED48;
extern uint32_t mem_00B5ED4C;
extern uint32_t mem_00B5ED50;
extern uint32_t mem_00B5ED54;
extern uint32_t mem_00B5ED58;
extern uint32_t mem_00B5ED5C;

// @name initHugeBounds
// @summary Initializes three 64-bit global values from MSVCR80.dll!_HUGE.
void sub_0070C8E0() {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo = huge_ptr[0];
    uint32_t hi = huge_ptr[1];

    mem_00B5ED48 = lo;
    mem_00B5ED4C = hi;

    lo = huge_ptr[0];
    hi = huge_ptr[1];
    mem_00B5ED50 = lo;
    mem_00B5ED54 = hi;

    lo = huge_ptr[0];
    hi = huge_ptr[1];
    mem_00B5ED58 = lo;
    mem_00B5ED5C = hi;
}
} // namespace lift_0070C8E0

// [0x0070A330] sub_0070A330 (74 bytes)
namespace lift_0070A330 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5EBF8;
extern uint32_t mem_00B5EBFC;
extern uint32_t mem_00B5EC00;
extern uint32_t mem_00B5EC04;
extern uint32_t mem_00B5EC08;
extern uint32_t mem_00B5EC0C;
extern uint32_t mem_00B5EC10;
extern uint32_t mem_00B5EC14;

// @name CopyHugeValueToGlobals_0070A330
// @summary Reads the 64-bit value pointed to by the global pointer at 0x925284 (MSVCR80 _HUGE) and copies it into five consecutive 64-bit globals at 0xB5EBF8..0xB5EC17, as two 32-bit halves per slot.
void fn_0070A330(void* self) {
    (void)self;
    // The global at mem_00925284 holds the address of the source (_HUGE).
    const uint32_t* src = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(mem_00925284));

    // Five slots, each receiving the low and high 32-bit words of *src.
    mem_00B5EBF8 = src[0];
    mem_00B5EBFC = src[1];
    mem_00B5EC00 = src[0];
    mem_00B5EC04 = src[1];
    mem_00B5EC08 = src[0];
    mem_00B5EC0C = src[1];
    mem_00B5EC10 = src[0];
    mem_00B5EC14 = src[1];
}
} // namespace lift_0070A330

// [0x0070F810] sub_0070F810 (74 bytes)
namespace lift_0070F810 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5EF10;
extern uint32_t mem_00B5EF14;
extern uint32_t mem_00B5EF18;
extern uint32_t mem_00B5EF1C;
extern uint32_t mem_00B5EF20;
extern uint32_t mem_00B5EF24;
extern uint32_t mem_00B5EF28;
extern uint32_t mem_00B5EF2C;

// @name InitHugeValueGlobals_0070F810
// @summary Copies the 8-byte _HUGE double (via the pointer stored at mem_00925284) into four consecutive 8-byte globals at mem_00B5EF10..mem_00B5EF2C.
void fn_0070F810(void* self) {
    (void)self;

    // mem_00925284 holds the address of MSVCR80 _HUGE (a double).
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each 8-byte destination is written as two 32-bit halves (low, high).
    mem_00B5EF10 = src[0];
    mem_00B5EF14 = src[1];
    mem_00B5EF18 = src[0];
    mem_00B5EF1C = src[1];
    mem_00B5EF20 = src[0];
    mem_00B5EF24 = src[1];
    mem_00B5EF28 = src[0];
    mem_00B5EF2C = src[1];
}
} // namespace lift_0070F810

// [0x0070C970] sub_0070C970 (74 bytes)
namespace lift_0070C970 {
// @name CopyHugeValueToGlobals
// @summary Auto-lifted identical-shape clone of 0x007747F0 (CopyHugeValueToGlobals_007747F0).
namespace lift_007747F0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5ED78;
extern uint32_t mem_00B5ED7C;
extern uint32_t mem_00B5ED80;
extern uint32_t mem_00B5ED84;
extern uint32_t mem_00B5ED88;
extern uint32_t mem_00B5ED8C;
extern uint32_t mem_00B5ED90;
extern uint32_t mem_00B5ED94;

// @name CopyHugeValueToGlobals
// @summary Copies the 8-byte value pointed to by the _HUGE pointer into four consecutive 8-byte globals (0xB605E0..0xB605FC).
void fn_0070C970() {
    // mem_00925284 holds the address of the MSVCR _HUGE double.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Four 8-byte copies, each re-reading the source as the original did.
    mem_00B5ED78 = src[0];
    mem_00B5ED7C = src[1];
    mem_00B5ED80 = src[0];
    mem_00B5ED84 = src[1];
    mem_00B5ED88 = src[0];
    mem_00B5ED8C = src[1];
    mem_00B5ED90 = src[0];
    mem_00B5ED94 = src[1];
}
} // namespace lift_007747F0
} // namespace lift_0070C970

// [0x0070F780] sub_0070F780 (57 bytes)
namespace lift_0070F780 {
// @name copyHugeConstantToGlobals
// @summary Auto-lifted identical-shape clone of 0x0072D210 (copyHugeConstantToGlobals_0072D210).
namespace lift_0072D210 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5EEE0;
extern uint32_t mem_00B5EEE4;
extern uint32_t mem_00B5EEE8;
extern uint32_t mem_00B5EEEC;
extern uint32_t mem_00B5EEF0;
extern uint32_t mem_00B5EEF4;
extern uint32_t mem_00B60148;
extern uint32_t mem_00B6014C;
extern uint32_t mem_00B60150;
extern uint32_t mem_00B60154;
extern uint32_t mem_00B60158;
extern uint32_t mem_00B6015C;
extern uint32_t mem_00B60160;
extern uint32_t mem_00B60164;
extern uint32_t mem_00B602E0;
extern uint32_t mem_00B602E4;
extern uint32_t mem_00B602E8;
extern uint32_t mem_00B602EC;
extern uint32_t mem_00B602F0;
extern uint32_t mem_00B602F4;
extern uint32_t mem_00B602F8;
extern uint32_t mem_00B602FC;

// @name copyHugeConstantToGlobals
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 (_HUGE) and copies it into three 8-byte globals at 0x00B602B0, 0x00B602B8 and 0x00B602C0.
void __cdecl fn_0070F780(void)
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B5EEE0 = src[0];
    mem_00B5EEE4 = src[1];
    mem_00B5EEE8 = src[0];
    mem_00B5EEEC = src[1];
    mem_00B5EEF0 = src[0];
    mem_00B5EEF4 = src[1];

    // Other globals referenced by the original asm; no data flow in this path.
    (void)&mem_00B60148;
    (void)&mem_00B6014C;
    (void)&mem_00B60150;
    (void)&mem_00B60154;
    (void)&mem_00B60158;
    (void)&mem_00B6015C;
    (void)&mem_00B60160;
    (void)&mem_00B60164;
    (void)&mem_00B602E0;
    (void)&mem_00B602E4;
    (void)&mem_00B602E8;
    (void)&mem_00B602EC;
    (void)&mem_00B602F0;
    (void)&mem_00B602F4;
    (void)&mem_00B602F8;
    (void)&mem_00B602FC;
}
} // namespace lift_0072D210
} // namespace lift_0070F780

// [0x00703D90] sub_00703D90 (278 bytes)
namespace lift_00703D90 {
extern int mem_00925284;
extern int mem_00B5EA40;
extern int mem_00B5EA44;
extern int mem_00B5EA48;
extern int mem_00B5EA4C;
extern int mem_00B5EA50;
extern int mem_00B5EA54;
extern int mem_00B5EA58;
extern int mem_00B5EA5C;
extern int mem_00B5EA60;
extern int mem_00B5EA64;
extern int mem_00B5EA68;
extern int mem_00B5EA6C;
extern int mem_00B5EA70;
extern int mem_00B5EA74;
extern int mem_00B5EA78;
extern int mem_00B5EA7C;
extern int mem_00B5EA80;
extern int mem_00B5EA84;
extern int mem_00B5EA88;
extern int mem_00B5EA8C;
extern int mem_00B5EA90;
extern int mem_00B5EA94;
extern int mem_00B5EA98;
extern int mem_00B5EA9C;
extern int mem_00B5EAA0;
extern int mem_00B5EAA4;
extern int mem_00B5EAA8;
extern int mem_00B5EAAC;
extern int mem_00B5EAB0;
extern int mem_00B5EAB4;
extern int mem_00B5EAB8;
extern int mem_00B5EABC;

// @name ReplicateHugeConstant_00703D90
// @summary Loads the 8-byte value pointed to by the _HUGE import slot and stores it into 16 consecutive qword slots at 0xB5EA40..0xB5EABF (32 dwords).
void fn_00703D90(void* self) {
    (void)self;

    // mem_00925284 holds the address of MSVCR80 _HUGE (an IAT-style pointer slot).
    const auto* src = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));

    // The original re-reads [eax] and [eax+4] before every pair of stores.
    // Those stores target only the B5EAxx globals, not the source, so the
    // source value is loaded once and reused.
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5EA40 = static_cast<int>(lo); mem_00B5EA44 = static_cast<int>(hi);
    mem_00B5EA48 = static_cast<int>(lo); mem_00B5EA4C = static_cast<int>(hi);
    mem_00B5EA50 = static_cast<int>(lo); mem_00B5EA54 = static_cast<int>(hi);
    mem_00B5EA58 = static_cast<int>(lo); mem_00B5EA5C = static_cast<int>(hi);
    mem_00B5EA60 = static_cast<int>(lo); mem_00B5EA64 = static_cast<int>(hi);
    mem_00B5EA68 = static_cast<int>(lo); mem_00B5EA6C = static_cast<int>(hi);
    mem_00B5EA70 = static_cast<int>(lo); mem_00B5EA74 = static_cast<int>(hi);
    mem_00B5EA78 = static_cast<int>(lo); mem_00B5EA7C = static_cast<int>(hi);
    mem_00B5EA80 = static_cast<int>(lo); mem_00B5EA84 = static_cast<int>(hi);
    mem_00B5EA88 = static_cast<int>(lo); mem_00B5EA8C = static_cast<int>(hi);
    mem_00B5EA90 = static_cast<int>(lo); mem_00B5EA94 = static_cast<int>(hi);
    mem_00B5EA98 = static_cast<int>(lo); mem_00B5EA9C = static_cast<int>(hi);
    mem_00B5EAA0 = static_cast<int>(lo); mem_00B5EAA4 = static_cast<int>(hi);
    mem_00B5EAA8 = static_cast<int>(lo); mem_00B5EAAC = static_cast<int>(hi);
    mem_00B5EAB0 = static_cast<int>(lo); mem_00B5EAB4 = static_cast<int>(hi);
    mem_00B5EAB8 = static_cast<int>(lo); mem_00B5EABC = static_cast<int>(hi);
}
} // namespace lift_00703D90

// [0x0070A3D0] sub_0070A3D0 (278 bytes)
namespace lift_0070A3D0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5EC38;
extern uint32_t mem_00B5EC3C;
extern uint32_t mem_00B5EC40;
extern uint32_t mem_00B5EC44;
extern uint32_t mem_00B5EC48;
extern uint32_t mem_00B5EC4C;
extern uint32_t mem_00B5EC50;
extern uint32_t mem_00B5EC54;
extern uint32_t mem_00B5EC58;
extern uint32_t mem_00B5EC5C;
extern uint32_t mem_00B5EC60;
extern uint32_t mem_00B5EC64;
extern uint32_t mem_00B5EC68;
extern uint32_t mem_00B5EC6C;
extern uint32_t mem_00B5EC70;
extern uint32_t mem_00B5EC74;
extern uint32_t mem_00B5EC78;
extern uint32_t mem_00B5EC7C;
extern uint32_t mem_00B5EC80;
extern uint32_t mem_00B5EC84;
extern uint32_t mem_00B5EC88;
extern uint32_t mem_00B5EC8C;
extern uint32_t mem_00B5EC90;
extern uint32_t mem_00B5EC94;
extern uint32_t mem_00B5EC98;
extern uint32_t mem_00B5EC9C;
extern uint32_t mem_00B5ECA0;
extern uint32_t mem_00B5ECA4;
extern uint32_t mem_00B5ECA8;
extern uint32_t mem_00B5ECAC;
extern uint32_t mem_00B5ECB0;
extern uint32_t mem_00B5ECB4;

// @name InitHugeConstantBlock
// @summary Copies the 8-byte value pointed to by the _HUGE pointer into 16 consecutive dwords-pairs of globals at 0xB5EC38..0xB5ECB7.

void fn_0070A3D0(void) {
    // Source pointer is stored at mem_00925284 (MSVCR80 _HUGE slot).
    const uint32_t* src = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Original asm re-reads the same source 16 times; destinations never alias
    // the source, so a single read yields identical results.
    mem_00B5EC38 = lo; mem_00B5EC3C = hi;
    mem_00B5EC40 = lo; mem_00B5EC44 = hi;
    mem_00B5EC48 = lo; mem_00B5EC4C = hi;
    mem_00B5EC50 = lo; mem_00B5EC54 = hi;
    mem_00B5EC58 = lo; mem_00B5EC5C = hi;
    mem_00B5EC60 = lo; mem_00B5EC64 = hi;
    mem_00B5EC68 = lo; mem_00B5EC6C = hi;
    mem_00B5EC70 = lo; mem_00B5EC74 = hi;
    mem_00B5EC78 = lo; mem_00B5EC7C = hi;
    mem_00B5EC80 = lo; mem_00B5EC84 = hi;
    mem_00B5EC88 = lo; mem_00B5EC8C = hi;
    mem_00B5EC90 = lo; mem_00B5EC94 = hi;
    mem_00B5EC98 = lo; mem_00B5EC9C = hi;
    mem_00B5ECA0 = lo; mem_00B5ECA4 = hi;
    mem_00B5ECA8 = lo; mem_00B5ECAC = hi;
    mem_00B5ECB0 = lo; mem_00B5ECB4 = hi;
}
} // namespace lift_0070A3D0

// [0x0070CA10] sub_0070CA10 (278 bytes)
namespace lift_0070CA10 {
extern int mem_00925284;
extern int mem_00B5EDB8;
extern int mem_00B5EDBC;
extern int mem_00B5EDC0;
extern int mem_00B5EDC4;
extern int mem_00B5EDC8;
extern int mem_00B5EDCC;
extern int mem_00B5EDD0;
extern int mem_00B5EDD4;
extern int mem_00B5EDD8;
extern int mem_00B5EDDC;
extern int mem_00B5EDE0;
extern int mem_00B5EDE4;
extern int mem_00B5EDE8;
extern int mem_00B5EDEC;
extern int mem_00B5EDF0;
extern int mem_00B5EDF4;
extern int mem_00B5EDF8;
extern int mem_00B5EDFC;
extern int mem_00B5EE00;
extern int mem_00B5EE04;
extern int mem_00B5EE08;
extern int mem_00B5EE0C;
extern int mem_00B5EE10;
extern int mem_00B5EE14;
extern int mem_00B5EE18;
extern int mem_00B5EE1C;
extern int mem_00B5EE20;
extern int mem_00B5EE24;
extern int mem_00B5EE28;
extern int mem_00B5EE2C;
extern int mem_00B5EE30;
extern int mem_00B5EE34;

// @name CopyHugeValueToGlobalTable
// @summary Reads the 8-byte value pointed to by the pointer stored at mem_00925284 (_HUGE) and replicates it into 16 consecutive 8-byte slots starting at mem_00B5EDB8.
void fn_0070CA10(void* self) {
    (void)self;

    // mem_00925284 holds a pointer (the asm's eax) to the source 8-byte value.
    const uintptr_t src = static_cast<uintptr_t>(
        *reinterpret_cast<const uint32_t*>(&mem_00925284));
    const uint32_t lo = *reinterpret_cast<const uint32_t*>(src);
    const uint32_t hi = *reinterpret_cast<const uint32_t*>(src + 4);

    // 16 identical 8-byte copies, written as lo/hi dword pairs in asm order.
    mem_00B5EDB8 = static_cast<int>(lo); mem_00B5EDBC = static_cast<int>(hi);
    mem_00B5EDC0 = static_cast<int>(lo); mem_00B5EDC4 = static_cast<int>(hi);
    mem_00B5EDC8 = static_cast<int>(lo); mem_00B5EDCC = static_cast<int>(hi);
    mem_00B5EDD0 = static_cast<int>(lo); mem_00B5EDD4 = static_cast<int>(hi);
    mem_00B5EDD8 = static_cast<int>(lo); mem_00B5EDDC = static_cast<int>(hi);
    mem_00B5EDE0 = static_cast<int>(lo); mem_00B5EDE4 = static_cast<int>(hi);
    mem_00B5EDE8 = static_cast<int>(lo); mem_00B5EDEC = static_cast<int>(hi);
    mem_00B5EDF0 = static_cast<int>(lo); mem_00B5EDF4 = static_cast<int>(hi);
    mem_00B5EDF8 = static_cast<int>(lo); mem_00B5EDFC = static_cast<int>(hi);
    mem_00B5EE00 = static_cast<int>(lo); mem_00B5EE04 = static_cast<int>(hi);
    mem_00B5EE08 = static_cast<int>(lo); mem_00B5EE0C = static_cast<int>(hi);
    mem_00B5EE10 = static_cast<int>(lo); mem_00B5EE14 = static_cast<int>(hi);
    mem_00B5EE18 = static_cast<int>(lo); mem_00B5EE1C = static_cast<int>(hi);
    mem_00B5EE20 = static_cast<int>(lo); mem_00B5EE24 = static_cast<int>(hi);
    mem_00B5EE28 = static_cast<int>(lo); mem_00B5EE2C = static_cast<int>(hi);
    mem_00B5EE30 = static_cast<int>(lo); mem_00B5EE34 = static_cast<int>(hi);
}
} // namespace lift_0070CA10

// [0x0070F8B0] sub_0070F8B0 (278 bytes)
namespace lift_0070F8B0 {
// Pointer (stored as u32 in .rdata) to the 8-byte source value.
extern uint32_t mem_00925284;

// Global 128-byte block, 32 dword slots (16 qword copies).
extern uint32_t mem_00B5EF50;
extern uint32_t mem_00B5EF54;
extern uint32_t mem_00B5EF58;
extern uint32_t mem_00B5EF5C;
extern uint32_t mem_00B5EF60;
extern uint32_t mem_00B5EF64;
extern uint32_t mem_00B5EF68;
extern uint32_t mem_00B5EF6C;
extern uint32_t mem_00B5EF70;
extern uint32_t mem_00B5EF74;
extern uint32_t mem_00B5EF78;
extern uint32_t mem_00B5EF7C;
extern uint32_t mem_00B5EF80;
extern uint32_t mem_00B5EF84;
extern uint32_t mem_00B5EF88;
extern uint32_t mem_00B5EF8C;
extern uint32_t mem_00B5EF90;
extern uint32_t mem_00B5EF94;
extern uint32_t mem_00B5EF98;
extern uint32_t mem_00B5EF9C;
extern uint32_t mem_00B5EFA0;
extern uint32_t mem_00B5EFA4;
extern uint32_t mem_00B5EFA8;
extern uint32_t mem_00B5EFAC;
extern uint32_t mem_00B5EFB0;
extern uint32_t mem_00B5EFB4;
extern uint32_t mem_00B5EFB8;
extern uint32_t mem_00B5EFBC;
extern uint32_t mem_00B5EFC0;
extern uint32_t mem_00B5EFC4;
extern uint32_t mem_00B5EFC8;
extern uint32_t mem_00B5EFCC;

// @name FillGlobalBlockFromPointedQword
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 and writes it into each of the 16 consecutive 8-byte slots starting at mem_00B5EF50.
void fn_0070F8B0(void) {
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each block re-reads the source pair, as the original does.
    mem_00B5EF50 = src[0]; mem_00B5EF54 = src[1];
    mem_00B5EF58 = src[0]; mem_00B5EF5C = src[1];
    mem_00B5EF60 = src[0]; mem_00B5EF64 = src[1];
    mem_00B5EF68 = src[0]; mem_00B5EF6C = src[1];
    mem_00B5EF70 = src[0]; mem_00B5EF74 = src[1];
    mem_00B5EF78 = src[0]; mem_00B5EF7C = src[1];
    mem_00B5EF80 = src[0]; mem_00B5EF84 = src[1];
    mem_00B5EF88 = src[0]; mem_00B5EF8C = src[1];
    mem_00B5EF90 = src[0]; mem_00B5EF94 = src[1];
    mem_00B5EF98 = src[0]; mem_00B5EF9C = src[1];
    mem_00B5EFA0 = src[0]; mem_00B5EFA4 = src[1];
    mem_00B5EFA8 = src[0]; mem_00B5EFAC = src[1];
    mem_00B5EFB0 = src[0]; mem_00B5EFB4 = src[1];
    mem_00B5EFB8 = src[0]; mem_00B5EFBC = src[1];
    mem_00B5EFC0 = src[0]; mem_00B5EFC4 = src[1];
    mem_00B5EFC8 = src[0]; mem_00B5EFCC = src[1];
}
} // namespace lift_0070F8B0

// [0x0070FE20] sub_0070FE20 (95 bytes)
namespace lift_0070FE20 {
// Known callee 0x00712580: sub_00712580 (Destructor tail-call: restores vtable mem_00995FE8 and tail-calls base destructor sub_00711220.)
extern void __fastcall ext_00712580(void* self);
// Callee 0x00705450: sub_00705450 (384B)
extern void __fastcall ext_00705450(void* self);
// Callee 0x006FC3A0: sub_006FC3A0 (460B) -- referenced in metadata only; not called by this function's asm.
extern void __fastcall ext_006FC3A0(void* self);
// RDATA/global references from metadata; not accessed by the asm, kept as address-only references.
extern int mem_00B5EB60;
extern int mem_00B5EB78;
extern int mem_00B5EBA0;
extern int mem_00B5EEB8;

// @name ResetSubobjectsAndBase
// @summary Tears down two embedded subobjects (this+0x178, this+0xE8) via sub_00712580, then calls sub_00705450 on this.
// @field Unknown +0x178 unknown field_0x178
// @field Unknown +0xE8 unknown field_0xE8
void fn_0070FE20(void* self) {
    // The MSVC SEH frame (fs:[0] push, state stores at [esp+0x10]) is unwind bookkeeping only; omitted.
    ext_00712580(static_cast<char*>(self) + 0x178);
    ext_00712580(static_cast<char*>(self) + 0xE8);
    ext_00705450(self);
    // Address-only references (no access) so metadata-listed symbols are present.
    (void)&ext_006FC3A0;
    (void)&mem_00B5EB60;
    (void)&mem_00B5EB78;
    (void)&mem_00B5EBA0;
    (void)&mem_00B5EEB8;
}
} // namespace lift_0070FE20
