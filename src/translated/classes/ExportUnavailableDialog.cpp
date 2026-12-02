// Translated C++20 unit: src/translated/classes/ExportUnavailableDialog.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "ExportUnavailableDialog.h"

// [0x00419770] ExportUnavailableDialog::vfunc_7_off_74 (40 bytes)
namespace lift_00419770 {
// @name ExportUnavailableDialog::vfunc_7_off_74
// @class ExportUnavailableDialog
// @summary Auto-lifted identical-shape clone of 0x00464670 (CAboutDlg::vfunc_7_off_74).
extern uint32_t mem_00ACB004;
extern uint32_t mem_00A2ECDC;
extern uint32_t mem_00A2ECE0;
extern uint32_t mem_00A2ECD0;

// @field (none: function does not access this-relative fields; self is unused)
void* fn_00419770(void* self) {
    (void)self;
    if ((mem_00ACB004 & 1u) == 0u) {
        mem_00ACB004 |= 1u;
        mem_00A2ECDC = 0u;
        mem_00A2ECE0 = 0u;
    }
    return &mem_00A2ECD0;
}
} // namespace lift_00419770

// [0x00461630] ExportUnavailableDialog::vfunc_63 (22 bytes)
namespace lift_00461630 {
// Known callee 0x006A5F44: thunk_MFC80_ord_1794 (IAT jump thunk forwarding to MFC80!ord_1794.)

// Data referenced by the containing module near this function; not touched by these instructions.
extern int mem_00ACB004;
extern int mem_00A2ECDC;
extern int mem_00A2ECE0;

// @name ExportUnavailableDialog::vfunc_63
// @class ExportUnavailableDialog
// @summary Forwards its argument plus flag 1 and the address of the dialog sub-object at +0x11C to MFC80 ord 1794.
// @field ExportUnavailableDialog +0x11c uint8_t field_0x11c
void fn_00461630(void* self, void* arg) {
    // Global-reference markers only: taking an address performs no memory access.
    (void)&mem_00ACB004;
    (void)&mem_00A2ECDC;
    (void)&mem_00A2ECE0;
    ext_006A5F44(arg, 1, &lift_field<uint8_t>(self, lifted_layout::ExportUnavailableDialog_Fields::kOffset_field_0x11c));
}
} // namespace lift_00461630

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00419770(void* p0) { return lift_00419770::fn_00419770(p0); }
void ext_00461630(void* p0, void* p1) { lift_00461630::fn_00461630(p0, p1); }
