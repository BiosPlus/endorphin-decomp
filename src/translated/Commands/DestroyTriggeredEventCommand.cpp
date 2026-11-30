// Lifted C++ translation unit: lifted/Commands/DestroyTriggeredEventCommand.cpp
#include "lift_compat.h"

// [0x0048E370] Commands::DestroyTriggeredEventCommand::vfunc_1 (63 bytes)
namespace lift_0048E370 {
// Known callee 0x00479550: Unknown::removeChild_00479550 (Finds a child pointer in the vector at this+0x30, notifies it and related owners, then erases it.)
// Signature per metadata: void sub_00479550(void* self, void* child)
extern void ext_00479550(void* self, void* child);

// @name Commands::DestroyTriggeredEventCommand::vfunc_1
// @class Commands::DestroyTriggeredEventCommand
// @summary Releases the current cached object at +0x14 (if it changed), then removes the +0x10 child from the owner at +0x18.
// @field Commands::DestroyTriggeredEventCommand +0x10 void* field_0x10
// @field Commands::DestroyTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::DestroyTriggeredEventCommand +0x18 void* field_0x18
void fn_0048E370(void* self) {
    // Nothing to do without an owner.
    if (lift_field<void*>(self, 0x18) == nullptr) {
        return;
    }

    // Call vtable slot at byte offset 0x15c on the +0x10 object (no args).
    void* obj = lift_field<void*>(self, 0x10);
    void** vt = *reinterpret_cast<void***>(obj);
    auto slot = *reinterpret_cast<void (**)(void*)>(reinterpret_cast<uint8_t*>(vt) + 0x15c);
    slot(obj);

    // If the +0x10 object differs from the cached +0x14 object, release the old one
    // through its deleting destructor (vtable slot 0, flag 1).
    void* cur = lift_field<void*>(self, 0x10);
    void* old = lift_field<void*>(self, 0x14);
    if (cur != old && old != nullptr) {
        void** oldVt = *reinterpret_cast<void***>(old);
        auto dtor = reinterpret_cast<void (*)(void*, int)>(oldVt[0]);
        dtor(old, 1);
    }

    // Cache the +0x10 object, then remove it from the owner at +0x18.
    lift_field<void*>(self, 0x14) = cur;
    void* child = lift_field<void*>(self, 0x10);
    void* owner = lift_field<void*>(self, 0x18);
    ext_00479550(owner, child);
}
} // namespace lift_0048E370
