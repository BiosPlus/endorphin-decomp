// Lifted C++ translation unit: lifted/classes/Character.cpp
#include "lift_compat.h"

// [0x0065F450] sub_0065F450 (42 bytes)
namespace lift_0065F450 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.)
extern void* __stdcall ext_006798D0(void* a0, void* a1, uint32_t a2, void* a3);
// Known callee 0x00679030: sub_00679030 (133B)
extern void __thiscall ext_00679030(void* self);

// @name Character::vfunc_2
// @class Character
// @summary Fetches the global container via ext_006798D0 (passing a1, this, a2 and a null flag), hands it to ext_00679030, and returns a1.
void* fn_0065F450(void* self, void* a1, uint32_t a2) {
    void* container = ext_006798D0(a1, self, a2, nullptr);
    ext_00679030(container);
    return a1;
}
} // namespace lift_0065F450
