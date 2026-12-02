// Translated C++20 unit: src/translated/classes/MetaBodySelection.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MetaBodySelection.h"

// [0x004EE010] MetaBodySelection::vfunc_1_off_18 (30 bytes)
namespace lift_004EE010 {

// @name MetaBodySelection::vfunc_1_off_18
// @class MetaBodySelection
// @summary Calls vtable slot 0x34 of the object passed as the stack argument with this+0x24 as its argument, then calls ext_004EDC90 on the base subobject at this-0x18.
// @field MetaBodySelection +0x24 uint8_t field_0x24
void fn_004EE010(void* self, void* a1) {
    // Original: eax = [a1]; target = [eax + 0x34]; push (self+0x24); call target with ecx = a1.
    void* vtbl = lift_field<void*>(a1, 0x00);
    using SlotFn = void (*)(void* self, void* arg);
    SlotFn target = reinterpret_cast<SlotFn>(lift_field<void*>(vtbl, 0x34));
    target(a1, static_cast<char*>(self) + 0x24);

    // Original: ecx = self - 0x18; call ext_004EDC90.
    ext_004EDC90(static_cast<char*>(self) - 0x18);
}
} // namespace lift_004EE010

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004EE010(void* p0, void* p1) { lift_004EE010::fn_004EE010(p0, p1); }
