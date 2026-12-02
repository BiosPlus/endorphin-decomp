// Lifted C++ translation unit: lifted/clones/auto_clones_770000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstring>

#include <cstring>
namespace lift_007747B0 {
extern uint32_t mem_00925284;  // holds address of MSVCR80 _HUGE (double)
extern double mem_00B605C8;
extern double mem_00B605D0;
extern double mem_00B605D8;

// @name initNegatedHugeGlobals
// @summary Stores -_HUGE into three global doubles.
void fn_007747B0(void) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B605C8 = -huge;
    mem_00B605D0 = -huge;
    mem_00B605D8 = -huge;
}
} // namespace lift_007747B0

// [0x00774760]
namespace lift_00774760 {
extern uint32_t* mem_00925284;
extern uint32_t mem_00B605B0;
extern uint32_t mem_00B605B4;
extern uint32_t mem_00B605B8;
extern uint32_t mem_00B605BC;
extern uint32_t mem_00B605C0;
extern uint32_t mem_00B605C4;

// @name initHugeVectorGlobals
// @summary Initializes three 64-bit global values from MSVCR80!_HUGE.
void __cdecl sub_00774760() {
    uint32_t* huge_ptr = mem_00925284;
    mem_00B605B0 = huge_ptr[0];
    mem_00B605B4 = huge_ptr[1];
    mem_00B605B8 = huge_ptr[0];
    mem_00B605BC = huge_ptr[1];
    mem_00B605C0 = huge_ptr[0];
    mem_00B605C4 = huge_ptr[1];
}
} // namespace lift_00774760

// [0x0077F760] sub_0077F760 (74 bytes)
namespace lift_0077F760 {
extern uint32_t mem_00925284;  // holds address of _HUGE (MSVCR80.dll) double value
extern uint32_t mem_00B60760;
extern uint32_t mem_00B60764;
extern uint32_t mem_00B60768;
extern uint32_t mem_00B6076C;
extern uint32_t mem_00B60770;
extern uint32_t mem_00B60774;
extern uint32_t mem_00B60778;
extern uint32_t mem_00B6077C;

// @name CopyHugeToGlobals_0077F760
// @summary Copies the 8-byte _HUGE value into four consecutive 8-byte globals (b60760..b6077C).
// @field none
void fn_0077F760(void) {
    const uint32_t* huge = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = huge[0];
    const uint32_t hi = huge[1];

    mem_00B60760 = lo;
    mem_00B60764 = hi;
    mem_00B60768 = lo;
    mem_00B6076C = hi;
    mem_00B60770 = lo;
    mem_00B60774 = hi;
    mem_00B60778 = lo;
    mem_00B6077C = hi;
}
} // namespace lift_0077F760

// [0x007747F0] sub_007747F0 (74 bytes)
namespace lift_007747F0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B605E0;
extern uint32_t mem_00B605E4;
extern uint32_t mem_00B605E8;
extern uint32_t mem_00B605EC;
extern uint32_t mem_00B605F0;
extern uint32_t mem_00B605F4;
extern uint32_t mem_00B605F8;
extern uint32_t mem_00B605FC;

// @name CopyHugeValueToGlobals_007747F0
// @summary Copies the 8-byte value pointed to by the _HUGE pointer into four consecutive 8-byte globals (0xB605E0..0xB605FC).
void fn_007747F0() {
    // mem_00925284 holds the address of the MSVCR _HUGE double.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Four 8-byte copies, each re-reading the source as the original did.
    mem_00B605E0 = src[0];
    mem_00B605E4 = src[1];
    mem_00B605E8 = src[0];
    mem_00B605EC = src[1];
    mem_00B605F0 = src[0];
    mem_00B605F4 = src[1];
    mem_00B605F8 = src[0];
    mem_00B605FC = src[1];
}
} // namespace lift_007747F0

// [0x0077F720] sub_0077F720 (36 bytes)
namespace lift_0077F720 {
// Global holding the address of a double constant (HUGE_VAL-style value in .rdata).
extern uint32_t mem_00925284;
// Destination globals (doubles).
extern double mem_00B60748;
extern double mem_00B60750;
extern double mem_00B60758;
// Other referenced globals from the original stub (type not recovered; not touched by this function).
extern int mem_00B605B0;
extern int mem_00B605B4;
extern int mem_00B605B8;
extern int mem_00B605BC;
extern int mem_00B605C0;
extern int mem_00B605C4;
extern int mem_00B60730;
extern int mem_00B60734;
extern int mem_00B60738;
extern int mem_00B6073C;
extern int mem_00B60740;
extern int mem_00B60744;

// @name initNegatedHugeGlobals_0077F720
// @summary Loads the double pointed to by global mem_00925284 and stores its negation into the three globals mem_00B60748, mem_00B60750 and mem_00B60758.
// @field none
void fn_0077F720(void) {
    const double* src = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B60748 = -*src; // fld [eax]; fchs; fstp [0xB60748]
    mem_00B60750 = -*src; // fld [eax]; fchs; fstp [0xB60750]
    mem_00B60758 = -*src; // fld [eax]; fchs; fstp [0xB60758]

    // Original stub referenced these globals; this function never reads or writes them.
    // Only the address is taken so the reference is retained without any effect.
    (void)&mem_00B605B0; (void)&mem_00B605B4; (void)&mem_00B605B8; (void)&mem_00B605BC;
    (void)&mem_00B605C0; (void)&mem_00B605C4; (void)&mem_00B60730; (void)&mem_00B60734;
    (void)&mem_00B60738; (void)&mem_00B6073C; (void)&mem_00B60740; (void)&mem_00B60744;
}
} // namespace lift_0077F720

// [0x0077F6D0] sub_0077F6D0 (57 bytes)
namespace lift_0077F6D0 {
// @name copyHugeConstantToGlobals
// @summary Auto-lifted identical-shape clone of 0x0072D210 (copyHugeConstantToGlobals_0072D210).
namespace lift_0072D210 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B60730;
extern uint32_t mem_00B60734;
extern uint32_t mem_00B60738;
extern uint32_t mem_00B6073C;
extern uint32_t mem_00B60740;
extern uint32_t mem_00B60744;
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
void __cdecl fn_0077F6D0(void)
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B60730 = src[0];
    mem_00B60734 = src[1];
    mem_00B60738 = src[0];
    mem_00B6073C = src[1];
    mem_00B60740 = src[0];
    mem_00B60744 = src[1];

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
} // namespace lift_0077F6D0

// [0x00774890] sub_00774890 (278 bytes)
namespace lift_00774890 {
// @name FillGlobalBlockFromPointedQword
// @summary Auto-lifted identical-shape clone of 0x0070F8B0 (FillGlobalBlockFromPointedQword).
namespace lift_0070F8B0 {
// Pointer (stored as u32 in .rdata) to the 8-byte source value.
extern uint32_t mem_00925284;

// Global 128-byte block, 32 dword slots (16 qword copies).
extern uint32_t mem_00B60620;
extern uint32_t mem_00B60624;
extern uint32_t mem_00B60628;
extern uint32_t mem_00B6062C;
extern uint32_t mem_00B60630;
extern uint32_t mem_00B60634;
extern uint32_t mem_00B60638;
extern uint32_t mem_00B6063C;
extern uint32_t mem_00B60640;
extern uint32_t mem_00B60644;
extern uint32_t mem_00B60648;
extern uint32_t mem_00B6064C;
extern uint32_t mem_00B60650;
extern uint32_t mem_00B60654;
extern uint32_t mem_00B60658;
extern uint32_t mem_00B6065C;
extern uint32_t mem_00B60660;
extern uint32_t mem_00B60664;
extern uint32_t mem_00B60668;
extern uint32_t mem_00B6066C;
extern uint32_t mem_00B60670;
extern uint32_t mem_00B60674;
extern uint32_t mem_00B60678;
extern uint32_t mem_00B6067C;
extern uint32_t mem_00B60680;
extern uint32_t mem_00B60684;
extern uint32_t mem_00B60688;
extern uint32_t mem_00B6068C;
extern uint32_t mem_00B60690;
extern uint32_t mem_00B60694;
extern uint32_t mem_00B60698;
extern uint32_t mem_00B6069C;

// @name FillGlobalBlockFromPointedQword
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 and writes it into each of the 16 consecutive 8-byte slots starting at mem_00B5EF50.
void fn_00774890(void) {
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each block re-reads the source pair, as the original does.
    mem_00B60620 = src[0]; mem_00B60624 = src[1];
    mem_00B60628 = src[0]; mem_00B6062C = src[1];
    mem_00B60630 = src[0]; mem_00B60634 = src[1];
    mem_00B60638 = src[0]; mem_00B6063C = src[1];
    mem_00B60640 = src[0]; mem_00B60644 = src[1];
    mem_00B60648 = src[0]; mem_00B6064C = src[1];
    mem_00B60650 = src[0]; mem_00B60654 = src[1];
    mem_00B60658 = src[0]; mem_00B6065C = src[1];
    mem_00B60660 = src[0]; mem_00B60664 = src[1];
    mem_00B60668 = src[0]; mem_00B6066C = src[1];
    mem_00B60670 = src[0]; mem_00B60674 = src[1];
    mem_00B60678 = src[0]; mem_00B6067C = src[1];
    mem_00B60680 = src[0]; mem_00B60684 = src[1];
    mem_00B60688 = src[0]; mem_00B6068C = src[1];
    mem_00B60690 = src[0]; mem_00B60694 = src[1];
    mem_00B60698 = src[0]; mem_00B6069C = src[1];
}
} // namespace lift_0070F8B0
} // namespace lift_00774890

// [0x0077F800] sub_0077F800 (278 bytes)
namespace lift_0077F800 {
// @name FillGlobalBlockFromPointedQword
// @summary Auto-lifted identical-shape clone of 0x0070F8B0 (FillGlobalBlockFromPointedQword).
namespace lift_0070F8B0 {
// Pointer (stored as u32 in .rdata) to the 8-byte source value.
extern uint32_t mem_00925284;

// Global 128-byte block, 32 dword slots (16 qword copies).
extern uint32_t mem_00B607A0;
extern uint32_t mem_00B607A4;
extern uint32_t mem_00B607A8;
extern uint32_t mem_00B607AC;
extern uint32_t mem_00B607B0;
extern uint32_t mem_00B607B4;
extern uint32_t mem_00B607B8;
extern uint32_t mem_00B607BC;
extern uint32_t mem_00B607C0;
extern uint32_t mem_00B607C4;
extern uint32_t mem_00B607C8;
extern uint32_t mem_00B607CC;
extern uint32_t mem_00B607D0;
extern uint32_t mem_00B607D4;
extern uint32_t mem_00B607D8;
extern uint32_t mem_00B607DC;
extern uint32_t mem_00B607E0;
extern uint32_t mem_00B607E4;
extern uint32_t mem_00B607E8;
extern uint32_t mem_00B607EC;
extern uint32_t mem_00B607F0;
extern uint32_t mem_00B607F4;
extern uint32_t mem_00B607F8;
extern uint32_t mem_00B607FC;
extern uint32_t mem_00B60800;
extern uint32_t mem_00B60804;
extern uint32_t mem_00B60808;
extern uint32_t mem_00B6080C;
extern uint32_t mem_00B60810;
extern uint32_t mem_00B60814;
extern uint32_t mem_00B60818;
extern uint32_t mem_00B6081C;

// @name FillGlobalBlockFromPointedQword
// @summary Reads the 8-byte value at the pointer stored in mem_00925284 and writes it into each of the 16 consecutive 8-byte slots starting at mem_00B5EF50.
void fn_0077F800(void) {
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    // Each block re-reads the source pair, as the original does.
    mem_00B607A0 = src[0]; mem_00B607A4 = src[1];
    mem_00B607A8 = src[0]; mem_00B607AC = src[1];
    mem_00B607B0 = src[0]; mem_00B607B4 = src[1];
    mem_00B607B8 = src[0]; mem_00B607BC = src[1];
    mem_00B607C0 = src[0]; mem_00B607C4 = src[1];
    mem_00B607C8 = src[0]; mem_00B607CC = src[1];
    mem_00B607D0 = src[0]; mem_00B607D4 = src[1];
    mem_00B607D8 = src[0]; mem_00B607DC = src[1];
    mem_00B607E0 = src[0]; mem_00B607E4 = src[1];
    mem_00B607E8 = src[0]; mem_00B607EC = src[1];
    mem_00B607F0 = src[0]; mem_00B607F4 = src[1];
    mem_00B607F8 = src[0]; mem_00B607FC = src[1];
    mem_00B60800 = src[0]; mem_00B60804 = src[1];
    mem_00B60808 = src[0]; mem_00B6080C = src[1];
    mem_00B60810 = src[0]; mem_00B60814 = src[1];
    mem_00B60818 = src[0]; mem_00B6081C = src[1];
}
} // namespace lift_0070F8B0
} // namespace lift_0077F800
