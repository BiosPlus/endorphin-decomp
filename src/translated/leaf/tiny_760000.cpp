// Translated C++20 unit: src/translated/leaf/tiny_760000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// @name FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
// @summary This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006B9D70.
extern "C" void __fastcall fn_007641C0(void* self) {
    ext_006B9D70(static_cast<char*>(self) + 0x8);
}

// [0x007642B0] sub_007642B0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007642D0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007642B0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007642D0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00766710] sub_00766710 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00766730 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00766710(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00766730(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_007641C0(void* p0) { ::fn_007641C0(p0); }
void* ext_007642B0(void* p0, int p1, unsigned int p2) { return ::fn_007642B0(p0, p1, p2); }
void* ext_00766710(void* p0, int p1, unsigned int p2) { return ::fn_00766710(p0, p1, p2); }
