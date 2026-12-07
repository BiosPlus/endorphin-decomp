// Translated C++20 unit: src/translated/Geometry/AnimationType.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Geometry_AnimationType.h"

extern "C" uint32_t mem_00B43574;
extern "C" uint32_t mem_00B43578;
extern "C" uint32_t mem_00B4357C;
extern "C" uint32_t mem_00B43580;
extern "C" uint32_t mem_00B43584;
extern "C" uint32_t mem_00B43588;
extern "C" uint32_t mem_00B4358C;
extern "C" uint32_t mem_00B43590;
extern "C" uint32_t mem_00B43594;
extern "C" uint32_t mem_00B43598;
extern "C" DWORD mem_00B4359C;
extern "C" DWORD mem_00B435A0;
extern "C" DWORD mem_00B435A4;
extern "C" DWORD mem_00B435A8;
extern "C" DWORD mem_00B435AC;
extern "C" uint32_t mem_00B435B0;
extern "C" uint32_t mem_00B435B4;
extern "C" uint32_t mem_00B435B8;
extern "C" uint32_t mem_00B435BC;
extern "C" uint32_t mem_00B435C0;

static void atexit_0091DD80() {}
static void atexit_0091DD00() {}
static void atexit_0091DDC0() {}
static void atexit_0091DD40() {}

// [0x005B4860] Geometry::AnimationType::vfunc_12 (89 bytes)
void* fn_005B4860() {
    if ((mem_00B43584 & 1u) == 0) {
        mem_00B43584 |= 1u;
        mem_00B43578 = 0;
        mem_00B4357C = 0;
        mem_00B43580 = 0;
        ext_006A6C87(reinterpret_cast<const void*>(&atexit_0091DD80));
    }
    return static_cast<void*>(&mem_00B43574);
}

// [0x005B4920] Geometry::AnimationType::vfunc_14 (89 bytes)
void* fn_005B4920(void* self) {
    (void)self;
    if ((mem_00B435AC & 1u) == 0) {
        mem_00B435AC |= 1u;
        mem_00B435A0 = 0;
        mem_00B435A4 = 0;
        mem_00B435A8 = 0;
        ext_006A6C87(reinterpret_cast<void*>(&atexit_0091DD00));
    }
    return &mem_00B4359C;
}

// [0x005B5320] Geometry::AnimationType::vfunc_15 (89 bytes)
// @name Geometry::AnimationType::getStaticList
// @class Geometry::AnimationType
// @summary Lazily initializes a static container (zeroing fields at +0x4/+0x8/+0xC and registering its atexit destructor) and returns its address
void* fn_005B5320(void* self) {
    (void)self;
    if ((mem_00B435C0 & 1u) == 0u) {
        mem_00B435C0 |= 1u;
        mem_00B435B4 = 0;
        mem_00B435B8 = 0;
        mem_00B435BC = 0;
        ext_006A6C87(reinterpret_cast<void*>(&atexit_0091DDC0));
    }
    return &mem_00B435B0;
}

// [0x005B48C0] Geometry::AnimationType::vfunc_13 (89 bytes)
// @name Geometry::AnimationType::getStaticList13
// @class Geometry::AnimationType
// @summary Lazily initializes a static container at 0x00B43588 (zeroing fields at +0x4/+0x8/+0xC and registering its atexit destructor) and returns its address
void* fn_005B48C0(void* self) {
    (void)self;
    if ((mem_00B43598 & 1u) == 0u) {
        mem_00B43598 |= 1u;
        mem_00B4358C = 0;
        mem_00B43590 = 0;
        mem_00B43594 = 0;
        ext_006A6C87(reinterpret_cast<void*>(&atexit_0091DD40));
    }
    return &mem_00B43588;
}

// [0x005B10D0] Geometry::AnimationType::vfunc_18 (30 bytes)
// @name Geometry::AnimationType::forwardFirstArg
// @class Geometry::AnimationType
// @summary Forwards its first stack argument to ext_00671F30 (with a zero third argument) and returns that first argument
// (no @field lines: the function does not access any member offsets of self)
DWORD fn_005B10D0(DWORD a0, DWORD a1, DWORD a2) {
    (void)a1;
    (void)a2;
    // The original pushes the caller's ESI as the middle argument of the callee;
    // portable C++ cannot read the entry ESI, so 0 is passed in that slot.
    (static_cast<void>(0), static_cast<void>(0), ext_00671F30(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a0))));
    return a0;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005B4860() { return ::fn_005B4860(); }
void* ext_005B4920(void* p0) { return ::fn_005B4920(p0); }
void* ext_005B5320(void* p0) { return ::fn_005B5320(p0); }
void* ext_005B48C0(void* p0) { return ::fn_005B48C0(p0); }
DWORD ext_005B10D0(DWORD p0, DWORD p1, DWORD p2) { return ::fn_005B10D0(p0, p1, p2); }
