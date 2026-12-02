// Translated C++20 unit: src/translated/Commands/RemoveCollisionModelCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_RemoveCollisionModelCommand.h"
#include <new>
#include <string>

// [0x005AC750] Commands::RemoveCollisionModelCommand::vfunc_3 (34 bytes)
namespace lift_005AC750 {
extern const std::string mem_0095F520; // "Delete Collision Object"

// @name Commands::RemoveCollisionModelCommand::vfunc_3
// @class Commands::RemoveCollisionModelCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::RemoveCollisionModelCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0095F520; // "Delete Collision Object"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_005AC750(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0095F520);
    return out;
}
} // namespace lift_005AC750

// [0x005ACC90] Commands::RemoveCollisionModelCommand::vfunc_1 (81 bytes)
namespace lift_005ACC90 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
// Known callee 0x00468F70: sub_00468F70 (Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).)
// Known callee 0x00528B60: sub_00528B60 (36B)
// Known callee 0x005BF4A0: sub_005BF4A0 (Auto-lifted identical-shape clone of 0x005BF460 (Owner::removeObjectByName).)

// @name Commands::RemoveCollisionModelCommand::vfunc_1
// @class Commands::RemoveCollisionModelCommand
// @summary Replaces the stored target object at +0x18 with the one at +0x10, then notifies the owner and removes the object at +0x10 from the owner at +0x14.
// @field Commands::RemoveCollisionModelCommand +0x00 void** vptr
// @field Commands::RemoveCollisionModelCommand +0x10 void* object
// @field Commands::RemoveCollisionModelCommand +0x14 void* owner
// @field Commands::RemoveCollisionModelCommand +0x18 void* previousObject
void fn_005ACC90(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_owner) == nullptr) {
        return;
    }
    void* obj = lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_object);
    if (obj == nullptr) {
        return;
    }

    int32_t g = ext_00468180();
    ext_00468F70(reinterpret_cast<void*>(static_cast<intptr_t>(g)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));

    void* edi = lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_object);
    void* old = lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_previousObject);
    if (edi != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
        dtor(old, 1);
    }
    lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_previousObject) = edi;

    ext_00528B60(static_cast<uint8_t*>(obj) + 0x0c);

    void* obj2 = lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_object);
    void* ownerPtr = lift_field<void*>(base, lifted_layout::Commands_RemoveCollisionModelCommand_Fields::kOffset_owner);
    ext_005BF4A0(ownerPtr, obj2);
}
} // namespace lift_005ACC90

// [0x005ACCF0]
namespace lift_005ACCF0 {

// @name Commands::RemoveCollisionModelCommand::vfunc_2
// @class Commands::RemoveCollisionModelCommand
// @summary If owner and previousObject are set, restores previousObject as object, clears it, and notifies owner.
// @field Commands::RemoveCollisionModelCommand +0x10 void* object
// @field Commands::RemoveCollisionModelCommand +0x14 void* owner
// @field Commands::RemoveCollisionModelCommand +0x18 void* previousObject
void RemoveCollisionModelCommand_vfunc_2(void* self)
{
    char* p = static_cast<char*>(self);
    void*& object = *reinterpret_cast<void**>(p + 0x10);
    void*& owner = *reinterpret_cast<void**>(p + 0x14);
    void*& previousObject = *reinterpret_cast<void**>(p + 0x18);

    if (owner != nullptr) {
        void* prev = previousObject;
        if (prev != nullptr) {
            object = prev;
            previousObject = nullptr;
            ext_005BF400(owner, reinterpret_cast<void**>(prev));
            ext_00587180(owner, object);
        }
    }
}
} // namespace lift_005ACCF0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005AC750(void* p0, void* p1) { return lift_005AC750::fn_005AC750(p0, p1); }
void ext_005ACC90(void* p0) { lift_005ACC90::fn_005ACC90(p0); }
