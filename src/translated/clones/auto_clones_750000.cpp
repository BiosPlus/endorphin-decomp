// Lifted C++ translation unit: lifted/clones/auto_clones_750000.cpp
#include "lift_compat.h"
#include <string>
#include <cstdint>
#include <cstring>

#include <cstring>
namespace lift_00755270 {
extern DWORD mem_00925284; // holds address of the MSVCR80 _HUGE double
extern DWORD mem_00B60460;
extern DWORD mem_00B60464;
extern DWORD mem_00B60468;
extern DWORD mem_00B6046C;
extern DWORD mem_00B60470;
extern DWORD mem_00B60474;
extern DWORD mem_00B60478;
extern DWORD mem_00B6047C;

// @name CopyHugeValueToGlobals_00755270
// @summary Copies the 8-byte _HUGE value into four consecutive 8-byte globals.
void fn_00755270(void* self) {
    (void)self;
    const auto* src = reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(mem_00925284));
    const DWORD lo = src[0];
    const DWORD hi = src[1];

    mem_00B60460 = lo;
    mem_00B60464 = hi;
    mem_00B60468 = lo;
    mem_00B6046C = hi;
    mem_00B60470 = lo;
    mem_00B60474 = hi;
    mem_00B60478 = lo;
    mem_00B6047C = hi;
}
} // namespace lift_00755270

// [0x007558C0] sub_007558C0 (8 bytes)
namespace lift_007558C0 {
extern void ext_0072CB90(uint32_t arg);

// @name sub_007558C0
// @summary Auto-lifted identical-shape clone of 0x00551A10 (NMCamera::Orthogonal::vfunc_5).
void fn_007558C0(uint32_t arg) {
    ext_0072CB90(arg);
}
} // namespace lift_007558C0

// [0x007551E0] sub_007551E0 (57 bytes)
namespace lift_007551E0 {
// @name sub_007551E0
// @summary Auto-lifted identical-shape clone of 0x0072D210 (copyHugeConstantToGlobals_0072D210).
namespace lift_0072D210 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B60430;
extern uint32_t mem_00B60434;
extern uint32_t mem_00B60438;
extern uint32_t mem_00B6043C;
extern uint32_t mem_00B60440;
extern uint32_t mem_00B60444;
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

// @name copyHugeConstantToGlobals_0072D210
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 (_HUGE) and copies it into three 8-byte globals at 0x00B602B0, 0x00B602B8 and 0x00B602C0.
void __cdecl fn_007551E0(void)
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B60430 = src[0];
    mem_00B60434 = src[1];
    mem_00B60438 = src[0];
    mem_00B6043C = src[1];
    mem_00B60440 = src[0];
    mem_00B60444 = src[1];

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
} // namespace lift_007551E0

// [0x007554F0]
namespace lift_007554F0 {
// @name Unknown::initWithTwoArgs_007554F0
// @class Unknown
// @summary Initializes base object with arg1, sets fields at +0xAC..+0xC0, initializes sub-objects at +0xC4 and +0xD8 with 0x14, sets vtable to 0x00996C10, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB4 uint32_t field_0xB4
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
// @field Unknown +0xC4 uint8_t subobj_0xC4
// @field Unknown +0xD8 uint8_t subobj_0xD8


extern void* ext_00754F20(void* self, DWORD arg1);
extern void ext_00784620(void* self, DWORD arg);

void* fn_007554F0(void* self, DWORD arg1, DWORD arg2) {
    ext_00754F20(self, arg1);

    lift_field<uint32_t>(self, 0xAC) = 0;
    lift_field<uint32_t>(self, 0xB0) = arg2;
    lift_field<uint32_t>(self, 0xB4) = 0;
    lift_field<uint32_t>(self, 0xB8) = 1;
    lift_field<uint32_t>(self, 0xBC) = 0;
    lift_field<uint32_t>(self, 0xC0) = 0;

    ext_00784620(static_cast<uint8_t*>(self) + 0xC4, 0x14);
    ext_00784620(static_cast<uint8_t*>(self) + 0xD8, 0x14);

    lift_field<uint32_t>(self, 0x00) = 0x00996C10u;
    return self;
}
} // namespace lift_007554F0

// [0x00755310] sub_00755310 (278 bytes)
namespace lift_00755310 {
// @name sub_00755310
// @summary Auto-lifted identical-shape clone of 0x0070F8B0 (FillGlobalBlockFromPointedQword).
namespace lift_0070F8B0 {
// Pointer (stored as u32 in .rdata) to the 8-byte source value.
extern uint32_t mem_00925284;

// Global 128-byte block, 32 dword slots (16 qword copies).
extern uint32_t mem_00B604A0;
extern uint32_t mem_00B604A4;
extern uint32_t mem_00B604A8;
extern uint32_t mem_00B604AC;
extern uint32_t mem_00B604B0;
extern uint32_t mem_00B604B4;
extern uint32_t mem_00B604B8;
extern uint32_t mem_00B604BC;
extern uint32_t mem_00B604C0;
extern uint32_t mem_00B604C4;
extern uint32_t mem_00B604C8;
extern uint32_t mem_00B604CC;
extern uint32_t mem_00B604D0;
extern uint32_t mem_00B604D4;
extern uint32_t mem_00B604D8;
extern uint32_t mem_00B604DC;
extern uint32_t mem_00B604E0;
extern uint32_t mem_00B604E4;
extern uint32_t mem_00B604E8;
extern uint32_t mem_00B604EC;
extern uint32_t mem_00B604F0;
extern uint32_t mem_00B604F4;
extern uint32_t mem_00B604F8;
extern uint32_t mem_00B604FC;
extern uint32_t mem_00B60500;
extern uint32_t mem_00B60504;
extern uint32_t mem_00B60508;
extern uint32_t mem_00B6050C;
extern uint32_t mem_00B60510;
extern uint32_t mem_00B60514;
extern uint32_t mem_00B60518;
extern uint32_t mem_00B6051C;

// @name FillGlobalBlockFromPointedQword
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 and writes it into each of the 16 consecutive 8-byte slots starting at mem_00B5EF50.
void fn_00755310(void) {
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each block re-reads the source pair, as the original does.
    mem_00B604A0 = src[0]; mem_00B604A4 = src[1];
    mem_00B604A8 = src[0]; mem_00B604AC = src[1];
    mem_00B604B0 = src[0]; mem_00B604B4 = src[1];
    mem_00B604B8 = src[0]; mem_00B604BC = src[1];
    mem_00B604C0 = src[0]; mem_00B604C4 = src[1];
    mem_00B604C8 = src[0]; mem_00B604CC = src[1];
    mem_00B604D0 = src[0]; mem_00B604D4 = src[1];
    mem_00B604D8 = src[0]; mem_00B604DC = src[1];
    mem_00B604E0 = src[0]; mem_00B604E4 = src[1];
    mem_00B604E8 = src[0]; mem_00B604EC = src[1];
    mem_00B604F0 = src[0]; mem_00B604F4 = src[1];
    mem_00B604F8 = src[0]; mem_00B604FC = src[1];
    mem_00B60500 = src[0]; mem_00B60504 = src[1];
    mem_00B60508 = src[0]; mem_00B6050C = src[1];
    mem_00B60510 = src[0]; mem_00B60514 = src[1];
    mem_00B60518 = src[0]; mem_00B6051C = src[1];
}
} // namespace lift_0070F8B0
} // namespace lift_00755310
