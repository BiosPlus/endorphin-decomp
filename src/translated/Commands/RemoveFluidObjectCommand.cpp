// Translated C++20 unit: src/translated/Commands/RemoveFluidObjectCommand.cpp
#include "lift_compat.h"
#include "Commands_RemoveFluidObjectCommand.h"
#include <new>
#include <string>

// [0x005AC7F0] Commands::RemoveFluidObjectCommand::vfunc_3 (34 bytes)
namespace lift_005AC7F0 {
extern const std::string mem_0095F54C; // "Delete Fluid Object"

// @name Commands::RemoveFluidObjectCommand::vfunc_3
// @class Commands::RemoveFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::RemoveFluidObjectCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0095F54C; // "Delete Fluid Object"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_005AC7F0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0095F54C);
    return out;
}
} // namespace lift_005AC7F0

// [0x005ACF20] Commands::RemoveFluidObjectCommand::vfunc_1 (81 bytes)
namespace lift_005ACF20 {
// @name Commands::RemoveFluidObjectCommand::vfunc_1
// @class Commands::RemoveFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005ACC90 (Commands::RemoveCollisionModelCommand::vfunc_1).
// @field Commands::RemoveFluidObjectCommand +0x0 void** vptr
// @field Commands::RemoveFluidObjectCommand +0x10 void* object
// @field Commands::RemoveFluidObjectCommand +0x14 void* owner
// @field Commands::RemoveFluidObjectCommand +0x18 void* previousObject
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void); // getGlobal_00AD7CD8
// Known callee 0x00468F70: sub_00468F70 (Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).)
extern void ext_00468F70(void* self, uint32_t arg); // forwardFieldsToSub004AF4D0
// Known callee 0x00528B60: sub_00528B60 (36B)
extern void ext_00528B60(void* self); // releaseChildObject
// Known callee 0x005BF4A0: sub_005BF4A0 (Auto-lifted identical-shape clone of 0x005BF460 (Owner::removeObjectByName).)
extern void ext_005BF5B0(void* self, void* obj); // Commands::RemoveFluidObjectCommand::removeObjectByName

// @field Commands::RemoveCollisionModelCommand +0x00 void** vptr
// @field Commands::RemoveCollisionModelCommand +0x10 void* object
// @field Commands::RemoveCollisionModelCommand +0x14 void* owner
// @field Commands::RemoveCollisionModelCommand +0x18 void* previousObject
void fn_005ACF20(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (*reinterpret_cast<void**>(base + 0x14) == nullptr) {
        return;
    }
    void* obj = *reinterpret_cast<void**>(base + 0x10);
    if (obj == nullptr) {
        return;
    }

    int32_t g = ext_00468180();
    ext_00468F70(reinterpret_cast<void*>(static_cast<intptr_t>(g)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));

    void* edi = *reinterpret_cast<void**>(base + 0x10);
    void* old = *reinterpret_cast<void**>(base + 0x18);
    if (edi != old && old != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(old);
        auto dtor = reinterpret_cast<void (*)(void*, int)>(vtbl[0]);
        dtor(old, 1);
    }
    *reinterpret_cast<void**>(base + 0x18) = edi;

    ext_00528B60(static_cast<uint8_t*>(obj) + 0x0c);

    void* obj2 = *reinterpret_cast<void**>(base + 0x10);
    void* ownerPtr = *reinterpret_cast<void**>(base + 0x14);
    ext_005BF5B0(ownerPtr, obj2);
}
} // namespace lift_005ACF20

// [0x005ACF80] Commands::RemoveFluidObjectCommand::vfunc_2 (49 bytes)
namespace lift_005ACF80 {
// Known callee 0x00587180: Unknown::dispatchGuarded_00587180 (Guards a dispatch under a lock taken from a vtable-returned object of a global context, then calls ext_005866C0 with the owner's inner pointer.)
// thiscall: self (owner) in ecx, arg pushed.
extern void ext_00587180(void* self, void* arg); // dispatchGuarded_00587180
// Known callee 0x005BF510: sub_005BF510 (Auto-lifted identical-shape clone of 0x005BF400 (Registrar::attach).)
// thiscall: self (owner) in ecx, the object value pushed.
extern void ext_005BF510(void* self, void* obj); // Registrar::attach

// @name Commands::RemoveFluidObjectCommand::vfunc_2
// @class Commands::RemoveFluidObjectCommand
// @summary If owner (+0x14) and previousObject (+0x18) are both set, moves previousObject into object (+0x10), clears previousObject, then calls the registrar attach on the owner with it and the dispatch guard on the owner with the object.
// @field Commands::RemoveFluidObjectCommand +0x10 void* object
// @field Commands::RemoveFluidObjectCommand +0x14 void* owner
// @field Commands::RemoveFluidObjectCommand +0x18 void* previousObject

void fn_005ACF80(void* self) {
    if (lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_owner) == nullptr) {
        return;
    }
    void* previous = lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_previousObject);
    if (previous == nullptr) {
        return;
    }

    lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_object) = previous;
    lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_previousObject) = nullptr;

    // Registrar attach on owner, passing the object value.
    void* owner = lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_owner);
    ext_005BF510(owner, previous);

    // Guarded dispatch on owner, passing the (now stored) object.
    owner = lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_owner);
    ext_00587180(owner, lift_field<void*>(self, lifted_layout::Commands_RemoveFluidObjectCommand_Fields::kOffset_object));
}
} // namespace lift_005ACF80
