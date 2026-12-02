// Translated C++20 unit: src/translated/classes/UpdateAvailableDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

// [0x004614E0] UpdateAvailableDialog::vfunc_7_off_74 (40 bytes)
namespace lift_004614E0 {
// @name UpdateAvailableDialog::vfunc_7_off_74
// @class UpdateAvailableDialog
// @summary Auto-lifted identical-shape clone of 0x00449A00 (RegistrationDialog::initOnceAndGetCounter).
extern uint32_t mem_00AD592C;
extern uint32_t mem_00A307E0;
extern uint32_t mem_00A307E4;
extern uint32_t mem_00A307D4;

// @field (none: function does not access this-relative fields; self is unused)
void* fn_004614E0(void* self) {
    (void)self;
    if ((mem_00AD592C & 1u) == 0u) {
        mem_00AD592C |= 1u;
        mem_00A307E0 = 0u;
        mem_00A307E4 = 0u;
    }
    return &mem_00A307D4;
}
} // namespace lift_004614E0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_004614E0(void* p0) { return lift_004614E0::fn_004614E0(p0); }
