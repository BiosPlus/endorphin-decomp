// Translated C++20 unit: src/translated/classes/FluidObjectSelection.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "FluidObjectSelection.h"

// [0x004EC900] FluidObjectSelection::vfunc_0_off_18 (165 bytes)
namespace lift_004EC900 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object (callee pops 12 bytes; original is thiscall-style, lifted as a plain function taking self first).)
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; if that boolean differs from the byte flag argument, calls sub_00494060 to XOR mask into the dword.)

// @name FluidObjectSelection::vfunc_0_off_18
// @class FluidObjectSelection
// @summary Fills two 3-DWORD out-structs from scratch triples, toggles masks on each, copies self+0x20 into them, and sets two out-params to 6.
// @field FluidObjectSelection +0x20 DWORD field_0x20
void fn_004EC900(void* self, uint32_t* out1, uint32_t* out2, uint32_t* p3, uint32_t* p4) {
    uint32_t tmp[3];

    // Block 1: triple from setDwordTriple(tmp, 0x4000, 0, 0) copied into out1.
    uint32_t* src = static_cast<uint32_t*>(ext_00494000(tmp, 0x4000, 0, 0));
    out1[0] = src[0];
    out1[1] = src[1];
    out1[2] = src[2];
    ext_004940E0(out1, 0x1000, 1);
    ext_004940E0(out1, 0x2000, 0);
    out1[1] = lift_field<uint32_t>(self, lifted_layout::FluidObjectSelection_Fields::kOffset_field_0x20);

    // Block 2: same pattern into out2.
    src = static_cast<uint32_t*>(ext_00494000(tmp, 0x4000, 0, 0));
    out2[0] = src[0];
    out2[1] = src[1];
    out2[2] = src[2];
    ext_004940E0(out2, 0x1000, 1);
    out2[1] = lift_field<uint32_t>(self, lifted_layout::FluidObjectSelection_Fields::kOffset_field_0x20);

    *p3 = 6;
    *p4 = 6;
}
} // namespace lift_004EC900

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004EC900(void* p0, uint32_t* p1, uint32_t* p2, uint32_t* p3, uint32_t* p4) { lift_004EC900::fn_004EC900(p0, p1, p2, p3, p4); }
