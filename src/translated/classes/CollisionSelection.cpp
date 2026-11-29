// Lifted C++ translation unit: lifted/classes/CollisionSelection.cpp
#include "lift_compat.h"

// [0x004EC860] CollisionSelection::vfunc_0_off_18 (159 bytes)
namespace lift_004EC860 {
// Known callee 0x00494000: setDwordTriple (Stores three stack arguments into the first three DWORD slots of the object at ECX and returns that object.)
extern void* ext_00494000(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
// Known callee 0x004940E0: Unknown::ToggleMaskIfTestMismatch (Tests whether any bit in mask is set in the dword at [this]; if that boolean differs from the byte flag argument, XORs mask into the dword.)
extern void ext_004940E0(void* self, uint32_t mask, uint8_t flag);

// @name CollisionSelection::vfunc_0_off_18
// @class CollisionSelection
// @summary Builds two output triples from setDwordTriple(4,0,0) results, applies mask toggles 0x1000/0x2000 to the first and 0x1000 to the second, copies this+0x20 into their +4 slots, and writes 6 through the two trailing out-pointers.
// @field CollisionSelection +0x20 uint32_t field_0x20
void fn_004EC860(void* self, void* arg1, void* arg2, void* arg3, void* arg4) {
    uint32_t local[3];

    // First triple: copy from the object returned by ext_00494000 into arg1.
    void* r1 = ext_00494000(local, 4, 0, 0);
    lift_field<uint32_t>(arg1, 0) = lift_field<uint32_t>(r1, 0);
    lift_field<uint32_t>(arg1, 4) = lift_field<uint32_t>(r1, 4);
    lift_field<uint32_t>(arg1, 8) = lift_field<uint32_t>(r1, 8);
    ext_004940E0(arg1, 0x1000, 1);
    ext_004940E0(arg1, 0x2000, 1);
    lift_field<uint32_t>(arg1, 4) = lift_field<uint32_t>(self, 0x20);

    // Second triple: same pattern into arg2.
    void* r2 = ext_00494000(local, 4, 0, 0);
    lift_field<uint32_t>(arg2, 0) = lift_field<uint32_t>(r2, 0);
    lift_field<uint32_t>(arg2, 4) = lift_field<uint32_t>(r2, 4);
    lift_field<uint32_t>(arg2, 8) = lift_field<uint32_t>(r2, 8);
    ext_004940E0(arg2, 0x1000, 1);
    lift_field<uint32_t>(arg2, 4) = lift_field<uint32_t>(self, 0x20);

    // Out-parameters set to 6.
    lift_field<uint32_t>(arg3, 0) = 6;
    lift_field<uint32_t>(arg4, 0) = 6;
}
} // namespace lift_004EC860

// [0x004EE030] CollisionSelection::vfunc_1_off_18 (30 bytes)
namespace lift_004EE030 {
// @name CollisionSelection::vfunc_1_off_18
// @class CollisionSelection
// @summary Auto-lifted identical-shape clone of 0x004EE010 (MetaBodySelection::vfunc_1_off_18).
// @field CollisionSelection +0x24 uint8_t field_0x24
namespace lift_004EE010 {
extern void ext_004EDC90(void* self);

// @name MetaBodySelection::vfunc_1_off_18
// @class MetaBodySelection
// @summary Calls vtable slot 0x34 of the object passed as the stack argument with this+0x24 as its argument, then calls ext_004EDC90 on the base subobject at this-0x18.
// @field MetaBodySelection +0x24 uint8_t field_0x24
void fn_004EE030(void* self, void* a1) {
    // Original: eax = [a1]; target = [eax + 0x34]; push (self+0x24); call target with ecx = a1.
    void* vtbl = lift_field<void*>(a1, 0x00);
    using SlotFn = void (*)(void* self, void* arg);
    SlotFn target = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x30));
    target(a1, static_cast<char*>(self) + 0x24);

    // Original: ecx = self - 0x18; call ext_004EDC90.
    ext_004EDC90(static_cast<char*>(self) - 0x18);
}
} // namespace lift_004EE010
} // namespace lift_004EE030
