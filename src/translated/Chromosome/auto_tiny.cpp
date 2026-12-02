// Translated C++20 unit: src/translated/Chromosome/auto_tiny.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// @name Chromosome::Descriptor::vfunc_0_off_4
// @class Chromosome::Descriptor
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls Chromosome::Descriptor::vfunc_0.
extern "C" void __fastcall fn_00505820(void* self) {
    ext_00505830(static_cast<char*>(self) - 0x4, static_cast<int>(0), static_cast<unsigned int>(0));
}

// [0x00505830] Chromosome::Descriptor::vfunc_0 (30 bytes)
// @name Chromosome::Descriptor::vfunc_0
// @class Chromosome::Descriptor
// @summary MSVC scalar deleting destructor: calls sub_00504B80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00505830(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00504B80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00505820(void* p0) { ::fn_00505820(p0); }
void* ext_00505830(void* p0, int p1, unsigned int p2) { return ::fn_00505830(p0, p1, p2); }
