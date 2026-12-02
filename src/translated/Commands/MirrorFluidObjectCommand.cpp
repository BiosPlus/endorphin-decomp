// Translated C++20 unit: src/translated/Commands/MirrorFluidObjectCommand.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Commands_MirrorFluidObjectCommand.h"
#include <new>
#include <string>

// [0x005AC7C0] Commands::MirrorFluidObjectCommand::vfunc_3 (34 bytes)
namespace lift_005AC7C0 {
extern const std::string mem_0095F538; // "Mirror Fluid Object"

// @name Commands::MirrorFluidObjectCommand::vfunc_3
// @class Commands::MirrorFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::MirrorFluidObjectCommand +0x0 void** vptr
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0095F538; // "Mirror Fluid Object"
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_005AC7C0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0095F538);
    return out;
}
} // namespace lift_005AC7C0

// [0x005AC780] Commands::MirrorFluidObjectCommand::vfunc_2 (50 bytes)
namespace lift_005AC780 {
// @name Commands::MirrorFluidObjectCommand::vfunc_2
// @class Commands::MirrorFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005AC6E0 (Commands::MirrorCollisionModelCommand::vfunc_2).
// @field Commands::MirrorFluidObjectCommand +0x0 void** vptr
// @field Commands::MirrorFluidObjectCommand +0x10 void* field_0x10
// @field Commands::MirrorFluidObjectCommand +0x14 void* field_0x14
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
// Known callee 0x00468F70: sub_00468F70 (Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).)
// Known callee 0x005BF460: Owner::removeObjectByName (If obj is non-null, notify it, then erase its name key from the map at +0x15C.)

// @field Commands::MirrorCollisionModelCommand +0x00 void** vptr
// @field Commands::MirrorCollisionModelCommand +0x10 void* field_0x10
// @field Commands::MirrorCollisionModelCommand +0x14 void* field_0x14
void __thiscall fn_005AC780(void* self) {
    if (lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x14) == nullptr) {
        return;
    }
    if (lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10) == nullptr) {
        return;
    }

    void* obj = lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10);
    int32_t r = (static_cast<void>(obj), ext_00468180());
    ext_00468F70(reinterpret_cast<void*>(static_cast<intptr_t>(r)), static_cast<uint32_t>(0));

    obj = lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10);
    void* owner = lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x14);
    ext_005BF570(owner, obj);

    lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10) = nullptr;
}
} // namespace lift_005AC780

// [0x005ACDE0] Commands::MirrorFluidObjectCommand::vfunc_1 (253 bytes)
namespace lift_005ACDE0 {
// @name Commands::MirrorFluidObjectCommand::vfunc_1
// @class Commands::MirrorFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005ACB50 (Commands::MirrorCollisionModelCommand::vfunc_1).
// @field Commands::MirrorFluidObjectCommand +0x10 void* field_0x10
// @field Commands::MirrorFluidObjectCommand +0x14 void* field_0x14
// @field Commands::MirrorFluidObjectCommand +0x18 void* field_0x18
// @field Commands::MirrorFluidObjectCommand +0x1C void* field_0x1c
// @field Commands::MirrorFluidObjectCommand +0x20 void* field_0x20
// Known callee 0x00587180: sub_00587180 (140 bytes, unlifted). Called with (+0x14 object, +0x10 value).
// Known callee 0x005AC560: Commands::MirrorCommand::vfunc_1 (Calls vfunc+0xA0 on the target at +0x14 with (+0x10 value, &+0x18), then vfunc+0x8C on the target, then vfunc+0x8C on the child at +0x94 and tail-calls vfunc+0x8C on its +0x94 child.)
// Known callee 0x005AC9C0: sub_005AC9C0 (286 bytes, unlifted). Called with (+0x10 value, +0x18 value, &+0x20).
// Known callee 0x005BF400: Registrar::attach (Registers an object: stores its name in the member at +0x15c, sets its owner back-pointer to this, and adds it.)
// Known callee 0x005CC390: SubObject::construct (Constructor: runs base init, installs vtable and string/callback pointers, then calls follow-up init with the argument.)
// Known callee 0x00665810: sub_00665810 (Stores address of mem_00987A04 into field at offset +0x0.)
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; allocates 0x1a0 bytes, returns pointer or null.)

// @field Commands::MirrorCollisionModelCommand +0x10 void* field_0x10
// @field Commands::MirrorCollisionModelCommand +0x14 void* field_0x14
// @field Commands::MirrorCollisionModelCommand +0x18 void* field_0x18
// @field Commands::MirrorCollisionModelCommand +0x1c void* field_0x1c
// @field Commands::MirrorCollisionModelCommand +0x20 void* field_0x20
void fn_005ACDE0(void* self) {
    if (lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x14) == nullptr) return;
    if (lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x18) == nullptr) return;

    // Stack frame holding the two local helper objects (original: [esp+0x0c] and [esp+0x18]).
    alignas(8) uint8_t frame[0xb0] = {};
    void* objA = frame + 0x0c;
    void* objB = frame + 0x18;

    void* mem = ext_006A5C62(static_cast<uint32_t>(0x19C));
    void* edi = nullptr;
    if (mem != nullptr) {
        edi = ext_005CC5C0(mem, lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x18));
    }

    // Release the previous object at +0x1c (scalar deleting dtor, flag 1) if it changed.
    void* old = lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x1c);
    if (edi != old && old != nullptr) {
        void** vtbl = lift_field<void**>(old, 0);
        using DeleteFn = void (*)(void* thisPtr, int flags);
        reinterpret_cast<DeleteFn>(vtbl[0])(old, 1);
    }

    lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x1c) = edi;
    lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10) = edi;
    lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x1c) = nullptr;

    ext_005BF510(lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x14), reinterpret_cast<void**>(edi));
    ext_00587180(lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x14), lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10));

    ext_005AC9C0(objB, lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x10), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::Commands_MirrorFluidObjectCommand_Fields::kOffset_field_0x18))), reinterpret_cast<const float*>(static_cast<uint8_t*>(self) + 0x20));

    ext_005AC560(objA);
    ext_00665810(objA);
}
} // namespace lift_005ACDE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_005AC7C0(void* p0, void* p1) { return lift_005AC7C0::fn_005AC7C0(p0, p1); }
void ext_005AC780(void* p0) { lift_005AC780::fn_005AC780(p0); }
void ext_005ACDE0(void* p0) { lift_005ACDE0::fn_005ACDE0(p0); }
