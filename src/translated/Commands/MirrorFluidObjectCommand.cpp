// Lifted C++ translation unit: lifted/Commands/MirrorFluidObjectCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x005AC7C0] Commands::MirrorFluidObjectCommand::vfunc_3 (34 bytes)
namespace lift_005AC7C0 {
extern const std::string mem_0095F538;

// @name Commands::MirrorFluidObjectCommand::vfunc_3
// @class Commands::MirrorFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::MirrorFluidObjectCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0095F538;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_005AC7C0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0095F538);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_005AC7C0

// [0x005AC780] Commands::MirrorFluidObjectCommand::vfunc_2 (50 bytes)
namespace lift_005AC780 {
// @name Commands::MirrorFluidObjectCommand::vfunc_2
// @class Commands::MirrorFluidObjectCommand
// @summary Auto-lifted identical-shape clone of 0x005AC6E0 (Commands::MirrorCollisionModelCommand::vfunc_2).
// @field Commands::MirrorFluidObjectCommand +0x0 void** vptr
// @field Commands::MirrorFluidObjectCommand +0x10 void* field_0x10
// @field Commands::MirrorFluidObjectCommand +0x14 void* field_0x14
namespace lift_005AC6E0 {
// Known callee 0x00468180: sub_00468180 (Returns global int32 value from mem_00AD7CD8.)
extern int32_t ext_00468180(void* arg);
// Known callee 0x00468F70: sub_00468F70 (Auto-lifted identical-shape clone of 0x00468F90 (Unknown::forwardFieldsToSub004AF4D0).)
extern void ext_00468F70(void* self);
// Known callee 0x005BF460: Owner::removeObjectByName (If obj is non-null, notify it, then erase its name key from the map at +0x15C.)
extern void ext_005BF570(void* self, void* obj);

// @name Commands::MirrorCollisionModelCommand::vfunc_2
// @class Commands::MirrorCollisionModelCommand
// @summary If the field at +0x14 and the field at +0x10 are both non-null, forward the +0x10 object through the helpers, remove it from the +0x14 owner, then clear +0x10.
// @field Commands::MirrorCollisionModelCommand +0x00 void** vptr
// @field Commands::MirrorCollisionModelCommand +0x10 void* field_0x10
// @field Commands::MirrorCollisionModelCommand +0x14 void* field_0x14
void __thiscall fn_005AC780(void* self) {
    if (lift_field<void*>(self, 0x14) == nullptr) {
        return;
    }
    if (lift_field<void*>(self, 0x10) == nullptr) {
        return;
    }

    void* obj = lift_field<void*>(self, 0x10);
    int32_t r = ext_00468180(obj);
    ext_00468F70(reinterpret_cast<void*>(static_cast<intptr_t>(r)));

    obj = lift_field<void*>(self, 0x10);
    void* owner = lift_field<void*>(self, 0x14);
    ext_005BF570(owner, obj);

    lift_field<void*>(self, 0x10) = nullptr;
}
} // namespace lift_005AC6E0
} // namespace lift_005AC780
