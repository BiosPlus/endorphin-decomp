// Lifted C++ translation unit: lifted/classes/MetaBodyJointSelection.cpp
#include "lift_compat.h"

// [0x004EC700] MetaBodyJointSelection::vfunc_0_off_18 (159 bytes)
namespace lift_004EC700 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; if that boolean differs from the byte flag argument, XORs mask into the dword.)
extern void ext_004940E0(void* self, uint32_t mask, uint8_t flag);

// @name MetaBodyJointSelection::vfunc_0_off_18
// @class MetaBodyJointSelection
// @summary Fills two 3-dword out records from setDwordTriple(8,0,0) with mask toggles, stores this+0x20 into each record's second dword, and writes 6 to both status outputs.
// @field MetaBodyJointSelection +0x20 uint32_t field_0x20
void fn_004EC700(void* self, uint32_t* outA, uint32_t* outB, uint32_t* statusC, uint32_t* statusD) {
    uint32_t scratch[3];

    // Record A
    uint32_t* r = static_cast<uint32_t*>(ext_00494000(scratch, 8, 0, 0));
    outA[0] = r[0];
    outA[1] = r[1];
    outA[2] = r[2];
    ext_004940E0(outA, 0x1000, 1);
    ext_004940E0(outA, 0x2000, 1);
    outA[1] = lift_field<uint32_t>(self, 0x20);

    // Record B
    r = static_cast<uint32_t*>(ext_00494000(scratch, 8, 0, 0));
    outB[0] = r[0];
    outB[1] = r[1];
    outB[2] = r[2];
    ext_004940E0(outB, 0x1000, 1);

    *statusC = 6;
    outB[1] = lift_field<uint32_t>(self, 0x20);
    *statusD = 6;
}
} // namespace lift_004EC700

// [0x004EE600]
namespace lift_004EE600 {
// @name MetaBodyJointSelection::vfunc_1_off_4
// @class MetaBodyJointSelection
// @summary Loads XML via base CharacterSelection::vfunc_1_off_4 and refreshes joint selection items.


void __thiscall ext_004EC660(void* self, void* arg1);
void __thiscall ext_004EE200(void* self);

void __thiscall fn_004EE600(void* self, void* arg1) {
    ext_004EC660(self, arg1);
    ext_004EE200(reinterpret_cast<uint8_t*>(self) - 4);
}
} // namespace lift_004EE600
