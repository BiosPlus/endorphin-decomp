// Lifted C++ translation unit: lifted/VMCSModes/SimulationMode.cpp
#include "lift_compat.h"

// [0x004F2DB0] VMCSModes::SimulationMode::vfunc_21 (39 bytes)
namespace lift_004F2DB0 {
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex (Bounds-checks an index into the pointer vector at +0x54 and calls virtual slot 1 of that element with the given argument.)
extern void __thiscall ext_00469530(void* self, uint32_t index, int arg);
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch (Selects entry `index` of the pointer vector at +0x24 (if different from the current index), notifies the current and newly selected objects via vtable slots, then calls vtable slot 0 of every object in the range [+0x14, +0x18) passing the newly selected object.)
extern void __thiscall ext_004667A0(void* self, uint32_t index);

// @name VMCSModes::SimulationMode::vfunc_21
// @class VMCSModes::SimulationMode
// @summary Dispatches index 5 (arg 0) on the delegate at +0x8, selects index 1 on the object at +0x4, then tail-calls vtable slot 21 (+0x54) of the child at (+0x4)->+0xc and returns its result.
// @field VMCSModes::SimulationMode +0x04 void* field_0x04
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
uintptr_t fn_004F2DB0(void* self) {
    // ecx = this->delegate_0x8; push 0; push 5; call dispatchToChildAtIndex(delegate, 5, 0)
    void* delegate = lift_field<void*>(self, 0x08);
    ext_00469530(delegate, 5, 0);

    // ecx = this->field_0x04; push 1; call selectIndexAndDispatch(owner, 1)
    void* owner = lift_field<void*>(self, 0x04);
    ext_004667A0(owner, 1);

    // eax = owner; ecx = owner->field_0xc (thiscall receiver for the tail call)
    void* child = lift_field<void*>(owner, 0x0c);

    // edx = child->vtable; eax = vtable[+0x54]; jmp eax (tail call, no stack args)
    void* vtable = lift_field<void*>(child, 0x00);
    uintptr_t slot = lift_field<uintptr_t>(vtable, 0x54);
    using Fn = uintptr_t (*)(void*);
    return reinterpret_cast<Fn>(slot)(child);
}
} // namespace lift_004F2DB0
