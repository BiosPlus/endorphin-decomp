// Translated C++20 unit: src/translated/SpinButtonStates/auto_tiny.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"


// [0x00458720] SpinButtonStates::ClickedDownState::vfunc_0 (30 bytes)
// @name SpinButtonStates::ClickedDownState::vfunc_0
// @class SpinButtonStates::ClickedDownState
// @summary MSVC scalar deleting destructor: calls sub_004584E0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00458720(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_004584E0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00458720(void* p0, int p1, unsigned int p2) { return ::fn_00458720(p0, p1, p2); }
