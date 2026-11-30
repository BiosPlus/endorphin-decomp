// Lifted C++ translation unit: lifted/VMCSModes/SimulationMode.cpp
#include "lift_compat.h"
#include <cstddef>
#include <cstdint>

#include <cstdint>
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

// [0x004F2C60]
namespace lift_004F2C60 {
// Known callee 0x00472350: Object::ReleaseAndStopTimer
extern void ext_00472350(void* self);
// Known callee 0x00468750: sub_00468750 (auto-lifted clone of ForwardIfFlagSet)
extern uint8_t ext_00468750(void* self);
// Known callee 0x00468790: Unknown::replaceChildIfChanged_00468790
extern void ext_00468790(void* self, uint32_t arg0);
// Known callee 0x00468660: sub_00468660 (returns object pointer, dereferenced as vtable owner)
extern uint32_t ext_00468660(void* self);
// Known callee 0x00468810: sub_00468810 (auto-lifted clone of replaceChildIfChanged_00468790)
extern void ext_00468810(void* self, uint32_t arg0);
// Known callee 0x00468770: ForwardIfFlagSet
extern uint8_t ext_00468770(void* self);
// Known callee 0x00468890: Unknown::replaceChildIfPairChanged_00468890
extern void ext_00468890(void* self, uint32_t arg0);
// Known callee 0x00468920: Unknown::initFromChildPairIfChanged_00468920
extern void ext_00468920(void* self, uint32_t arg0);
// Known callee 0x00469530: Unknown::dispatchToChildAtIndex
extern void ext_00469530(void* self, uint32_t index, int arg);
// Known callee 0x004667A0: Unknown::selectIndexAndDispatch
extern void ext_004667A0(void* self, uint32_t index);
// Known callee 0x0046F930: Unknown::RequestStop
extern void ext_0046F930(void* self);
extern int mem_00AD89B4;

// Load the function pointer stored at byte offset `off` in the vtable of `obj`.
static inline void* vslot(void* obj, ptrdiff_t off) {
    void* vt = lift_field<void*>(obj, 0);
    return lift_field<void*>(vt, off);
}

// Convert a 32-bit object pointer value returned by a callee into a void*.
static inline void* as_obj(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Invoke vtable slot `off` of `obj` (no extra args) and return its 32-bit result.
static inline uint32_t call_vslot_u32(void* obj, ptrdiff_t off) {
    return reinterpret_cast<uint32_t (*)(void*)>(vslot(obj, off))(obj);
}

// @name VMCSModes::SimulationMode::vfunc_35
// @class VMCSModes::SimulationMode
// @summary Refreshes the nesting-counted timer/state of the child at self->+0x08->+0x14, runs the replace/forward chains on the sub-object at +0x08, dispatches child index 5 and selects entry 1 on the vector at self+0x04, then releases the child's stop state under the nesting counter.
// @field VMCSModes::SimulationMode +0x04 void* field_0x04
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
void fn_004F2C60(void* self) {
    void* obj8 = lift_field<void*>(self, 0x08);      // self->+0x08
    void* edi  = lift_field<void*>(obj8, 0x14);      // obj8->+0x14 (may be null)

    if (edi) {
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 1;
            ext_00472350(edi);
        }
        mem_00AD89B4 += 1;
    }

    ext_00472350(lift_field<void*>(obj8, 0x14));     // obj8->+0x14 (unconditional)

    if (ext_00468750(obj8) == 0) {
        ext_00468790(obj8, 0);
        void* o = as_obj(ext_00468660(obj8));
        uint32_t r = call_vslot_u32(o, 0xA0);
        ext_00468810(obj8, r - 1);
    }

    if (ext_00468770(obj8) == 0) {
        ext_00468890(obj8, 0);
        void* o = as_obj(ext_00468660(obj8));
        uint32_t r = call_vslot_u32(o, 0xA0);
        ext_00468920(obj8, r - 1);
    }

    ext_00469530(obj8, 5, 0);
    ext_004667A0(lift_field<void*>(self, 0x04), 1);

    if (edi) {
        mem_00AD89B4 -= 1;
        if (mem_00AD89B4 == 0) {
            lift_field<uint8_t>(edi, 0x153) = 0;
            ext_0046F930(edi);
        }
    }
}
} // namespace lift_004F2C60

// [0x004F2A80] VMCSModes::SimulationMode::vfunc_14 (176 bytes)
namespace lift_004F2A80 {
extern void* __cdecl ext_00594000(void);
extern void __thiscall ext_0065F260(void* self);
extern void __thiscall ext_0059C770(void* self, uint32_t arg);
extern void __thiscall ext_00473390(void* self);
extern void __thiscall ext_00469530(void* self, uint32_t index, int32_t arg);
extern void __thiscall ext_00473280(void* self, uint32_t arg);
extern void __thiscall ext_0046FF50(void* self, uint32_t value);
extern void __thiscall ext_00474300(void* self, uint8_t synchronous);

// @name VMCSModes::SimulationMode::vfunc_14
// @class VMCSModes::SimulationMode
// @summary Resets simulation state, dispatches notifications to delegate_0x8, forwards value, and starts synchronous playback.
// @field VMCSModes::SimulationMode +0x08 void* delegate_0x8
void __thiscall fn_004F2A80(void* self, uint32_t value) {
    uint8_t* global_obj = static_cast<uint8_t*>(ext_00594000());
    ext_0065F260(global_obj + 0xfc);

    void* global_obj2 = ext_00594000();
    ext_0059C770(global_obj2, 3);

    void* delegate = lift_field<void*>(self, 0x08);
    void* controller = lift_field<void*>(delegate, 0x14);
    ext_00473390(controller);

    delegate = lift_field<void*>(self, 0x08);
    ext_00469530(delegate, 5, 0);

    delegate = lift_field<void*>(self, 0x08);
    controller = lift_field<void*>(delegate, 0x14);
    ext_00473280(controller, 0);

    delegate = lift_field<void*>(self, 0x08);
    ext_00469530(delegate, 5, 0);

    delegate = lift_field<void*>(self, 0x08);
    controller = lift_field<void*>(delegate, 0x14);
    ext_0046FF50(controller, value);

    delegate = lift_field<void*>(self, 0x08);
    controller = lift_field<void*>(delegate, 0x14);
    ext_00474300(controller, 1);
}
} // namespace lift_004F2A80
