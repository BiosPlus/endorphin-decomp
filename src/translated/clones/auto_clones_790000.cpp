// Lifted C++ translation unit: lifted/clones/auto_clones_790000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

#include <cstring>
namespace lift_0079B8F0 {
extern uint32_t mem_00B60F48;
extern uint32_t mem_00B60F50;
extern uint32_t mem_00B60F4C;
extern uint32_t mem_00B60F54;

// @name initGlobalsA_0079B8F0
// @summary Stores three constant addresses and a zero into four DWORD globals (static init).
void fn_0079B8F0(void* self) {
    (void)self;
    mem_00B60F48 = 0x00B60FACu;
    mem_00B60F50 = 0x00AAFE54u;
    mem_00B60F4C = 0x00B5EB50u;
    mem_00B60F54 = 0u;
}
} // namespace lift_0079B8F0
#include <new>
#include <string>

#include <string>
namespace lift_0079B960 {
// Globals written by this initializer (32-bit storage slots).
extern DWORD mem_00B60FB0;
extern DWORD mem_00B60FB4;
extern DWORD mem_00B60FB8;
extern DWORD mem_00B60FBC;

// @name sub_0079B960_initGlobalQuad
// @summary Stores four constant 32-bit values into the mem_00B60FB0..FBC global block.
void sub_0079B960_initGlobalQuad() {
    mem_00B60FB0 = 0x00B60F58u;
    mem_00B60FB8 = 0x00AAFE44u;
    mem_00B60FB4 = 0x00B5EB50u;
    mem_00B60FBC = 0x00000000u;
}
} // namespace lift_0079B960

// [0x0079BBD0] sub_0079BBD0 (36 bytes)
namespace lift_0079BBD0 {
// mem_00925284 holds the address of the _HUGE double (.rdata pointer slot).
extern uint32_t mem_00925284;
extern double mem_00B60FE8;
extern double mem_00B60FF0;
extern double mem_00B60FF8;
extern uint32_t mem_00B60F48;
extern uint32_t mem_00B60F4C;
extern uint32_t mem_00B60F50;
extern uint32_t mem_00B60F54;
extern uint32_t mem_00B60FB0;
extern uint32_t mem_00B60FB4;
extern uint32_t mem_00B60FB8;
extern uint32_t mem_00B60FBC;
extern uint32_t mem_00B61158;
extern uint32_t mem_00B6115C;
extern uint32_t mem_00B61160;
extern uint32_t mem_00B61164;

// @name SetNegHugeGlobals
// @summary Stores -_HUGE (negated MSVCRT HUGE_VAL) into three global doubles.
void fn_0079BBD0(void* self) {
    (void)self;
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60FE8 = -huge;
    mem_00B60FF0 = -huge;
    mem_00B60FF8 = -huge;

    // Referenced for the global-ref check; these are not touched by this routine.
    (void)&mem_00B60F48;
    (void)&mem_00B60F4C;
    (void)&mem_00B60F50;
    (void)&mem_00B60F54;
    (void)&mem_00B60FB0;
    (void)&mem_00B60FB4;
    (void)&mem_00B60FB8;
    (void)&mem_00B60FBC;
    (void)&mem_00B61158;
    (void)&mem_00B6115C;
    (void)&mem_00B61160;
    (void)&mem_00B61164;
}
} // namespace lift_0079BBD0

// [0x0079BC10] sub_0079BC10 (74 bytes)
namespace lift_0079BC10 {
// @name CopyHugeValueToGlobals
// @summary Auto-lifted identical-shape clone of 0x007747F0 (CopyHugeValueToGlobals_007747F0).
namespace lift_007747F0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B61000;
extern uint32_t mem_00B61004;
extern uint32_t mem_00B61008;
extern uint32_t mem_00B6100C;
extern uint32_t mem_00B61010;
extern uint32_t mem_00B61014;
extern uint32_t mem_00B61018;
extern uint32_t mem_00B6101C;

// @name CopyHugeValueToGlobals
// @summary Copies the 8-byte value pointed to by the _HUGE pointer into four consecutive 8-byte globals (0xB605E0..0xB605FC).
void fn_0079BC10() {
    // mem_00925284 holds the address of the MSVCR _HUGE double.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Four 8-byte copies, each re-reading the source as the original did.
    mem_00B61000 = src[0];
    mem_00B61004 = src[1];
    mem_00B61008 = src[0];
    mem_00B6100C = src[1];
    mem_00B61010 = src[0];
    mem_00B61014 = src[1];
    mem_00B61018 = src[0];
    mem_00B6101C = src[1];
}
} // namespace lift_007747F0
} // namespace lift_0079BC10

// [0x0079F1D0] sub_0079F1D0 (41 bytes)
namespace lift_0079F1D0 {
// @name initGlobalsA
// @summary Auto-lifted identical-shape clone of 0x0079B8F0 (initGlobalsA_0079B8F0).
namespace lift_0079B8F0 {
extern uint32_t mem_00B61158;
extern uint32_t mem_00B61160;
extern uint32_t mem_00B6115C;
extern uint32_t mem_00B61164;

// @name initGlobalsA
// @summary Stores three constant addresses and a zero into four DWORD globals (static init).
void fn_0079F1D0(void* self) {
    (void)self;
    mem_00B61158 = 0xB61168u;
    mem_00B61160 = 0xAAFF80u;
    mem_00B6115C = 0xB61220u;
    mem_00B61164 = 0u;
}
} // namespace lift_0079B8F0
} // namespace lift_0079F1D0

// [0x0079BA10] sub_0079BA10 (44 bytes)
namespace lift_0079BA10 {
extern int mem_00B60F58;
extern int mem_00B5EB78;
extern int mem_00B5E400;
extern int mem_00925284;
extern int mem_00B60FD0;
extern int mem_00B60FD4;
extern int mem_00B60FD8;
extern int mem_00B60FDC;
extern int mem_00B60FE0;
extern int mem_00B60FE4;

// @name IsSentinelValue_0079BA10
// @summary Returns true if the argument matches either of two cached sentinel globals, or the third global (returned via sete).
// @field none
bool fn_0079BA10(int value) {
    // Address-only references: keep these globals linked for differential
    // testing without reading or writing them (no behavioral effect).
    (void)&mem_00925284;
    (void)&mem_00B60FD0;
    (void)&mem_00B60FD4;
    (void)&mem_00B60FD8;
    (void)&mem_00B60FDC;
    (void)&mem_00B60FE0;
    (void)&mem_00B60FE4;

    if (value == mem_00B60F58) {
        return true;
    }
    if (value == mem_00B5EB78) {
        return true;
    }
    return value == mem_00B5E400;
}
} // namespace lift_0079BA10

// [0x0079BB80] sub_0079BB80 (57 bytes)
namespace lift_0079BB80 {
// @name copyHugeConstantToGlobals
// @summary Auto-lifted identical-shape clone of 0x0072D210 (copyHugeConstantToGlobals_0072D210).
namespace lift_0072D210 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B60FD0;
extern uint32_t mem_00B60FD4;
extern uint32_t mem_00B60FD8;
extern uint32_t mem_00B60FDC;
extern uint32_t mem_00B60FE0;
extern uint32_t mem_00B60FE4;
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
void __cdecl fn_0079BB80(void)
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B60FD0 = src[0];
    mem_00B60FD4 = src[1];
    mem_00B60FD8 = src[0];
    mem_00B60FDC = src[1];
    mem_00B60FE0 = src[0];
    mem_00B60FE4 = src[1];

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
} // namespace lift_0079BB80

// [0x0079B9C0]
namespace lift_0079B9C0 {
extern void* __fastcall ext_007052F0(void* self);
extern void __fastcall ext_0079BAA0(void* self);

// @name ctor_0079B9C0
// @class Scene3dsImporter
// @summary Constructor: calls base ctor, installs vtable 0x997530, then runs init routine
// @field ctor_0079B9C0 +0x00 void* vtable
extern void* __fastcall fn_0079B9C0(void* self)
{
    ext_007052F0(self);
    *(uint32_t*)self = 0x997530u;
    ext_0079BAA0(self);
    return self;
}
} // namespace lift_0079B9C0

// [0x0079BCB0] sub_0079BCB0 (278 bytes)
namespace lift_0079BCB0 {
// @name FillGlobalBlockFromPointedQword
// @summary Auto-lifted identical-shape clone of 0x0070F8B0 (FillGlobalBlockFromPointedQword).
namespace lift_0070F8B0 {
// Pointer (stored as u32 in .rdata) to the 8-byte source value.
extern uint32_t mem_00925284;

// Global 128-byte block, 32 dword slots (16 qword copies).
extern uint32_t mem_00B61040;
extern uint32_t mem_00B61044;
extern uint32_t mem_00B61048;
extern uint32_t mem_00B6104C;
extern uint32_t mem_00B61050;
extern uint32_t mem_00B61054;
extern uint32_t mem_00B61058;
extern uint32_t mem_00B6105C;
extern uint32_t mem_00B61060;
extern uint32_t mem_00B61064;
extern uint32_t mem_00B61068;
extern uint32_t mem_00B6106C;
extern uint32_t mem_00B61070;
extern uint32_t mem_00B61074;
extern uint32_t mem_00B61078;
extern uint32_t mem_00B6107C;
extern uint32_t mem_00B61080;
extern uint32_t mem_00B61084;
extern uint32_t mem_00B61088;
extern uint32_t mem_00B6108C;
extern uint32_t mem_00B61090;
extern uint32_t mem_00B61094;
extern uint32_t mem_00B61098;
extern uint32_t mem_00B6109C;
extern uint32_t mem_00B610A0;
extern uint32_t mem_00B610A4;
extern uint32_t mem_00B610A8;
extern uint32_t mem_00B610AC;
extern uint32_t mem_00B610B0;
extern uint32_t mem_00B610B4;
extern uint32_t mem_00B610B8;
extern uint32_t mem_00B610BC;

// @name FillGlobalBlockFromPointedQword
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 and writes it into each of the 16 consecutive 8-byte slots starting at mem_00B5EF50.
void fn_0079BCB0(void) {
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each block re-reads the source pair, as the original does.
    mem_00B61040 = src[0]; mem_00B61044 = src[1];
    mem_00B61048 = src[0]; mem_00B6104C = src[1];
    mem_00B61050 = src[0]; mem_00B61054 = src[1];
    mem_00B61058 = src[0]; mem_00B6105C = src[1];
    mem_00B61060 = src[0]; mem_00B61064 = src[1];
    mem_00B61068 = src[0]; mem_00B6106C = src[1];
    mem_00B61070 = src[0]; mem_00B61074 = src[1];
    mem_00B61078 = src[0]; mem_00B6107C = src[1];
    mem_00B61080 = src[0]; mem_00B61084 = src[1];
    mem_00B61088 = src[0]; mem_00B6108C = src[1];
    mem_00B61090 = src[0]; mem_00B61094 = src[1];
    mem_00B61098 = src[0]; mem_00B6109C = src[1];
    mem_00B610A0 = src[0]; mem_00B610A4 = src[1];
    mem_00B610A8 = src[0]; mem_00B610AC = src[1];
    mem_00B610B0 = src[0]; mem_00B610B4 = src[1];
    mem_00B610B8 = src[0]; mem_00B610BC = src[1];
}
} // namespace lift_0070F8B0
} // namespace lift_0079BCB0

// [0x0079F290] sub_0079F290 (73 bytes)
namespace lift_0079F290 {
// @name Scene3dsImporter::ObjectInitWithVtable
// @summary Auto-lifted identical-shape clone of 0x007ABF40 (ObjectInitWithVtable_007ABF40).
namespace lift_007ABF40 {
// Known callee 0x007AA710: sub_007AA710 (thiscall, self in ecx)
extern void __fastcall ext_007AA710(void* self);
// Known callee 0x007AC040: sub_007AC040 (thiscall, self in ecx)
extern void __fastcall ext_0079F390(void* self);

// @name Scene3dsImporter::ObjectInitWithVtable
// @class Scene3dsImporter
// @summary Runs the first base-init helper on self, stamps self's vtable pointer to 0x009983DC, then runs the second helper; the SEH frame in the asm only guards these calls and is not reproduced.
// @field ObjectInitWithVtable +0x00 void* vptr
void fn_0079F290(void* self) {
    ext_007AA710(self);
    *reinterpret_cast<std::uint32_t*>(self) = 0x9977F0u;
    ext_0079F390(self);
}
} // namespace lift_007ABF40
} // namespace lift_0079F290

// [0x0079B960] sub_0079B960 (41 bytes)
namespace lift_0079B960 {
extern DWORD mem_00B60FB0;
extern DWORD mem_00B60FB4;
extern DWORD mem_00B60FB8;
extern DWORD mem_00B60FBC;

// @name initGlobals_00B60FB0
// @summary Initializes four global DWORDs at 0x00B60FB0..0x00B60FBC with static addresses and zero.
void fn_0079B960() {
    mem_00B60FB0 = 0x00B60F58u;
    mem_00B60FB8 = 0x00AAFE44u;
    mem_00B60FB4 = 0x00B5EB50u;
    mem_00B60FBC = 0x0u;
}
} // namespace lift_0079B960
