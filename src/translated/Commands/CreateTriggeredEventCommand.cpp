// Lifted C++ translation unit: lifted/Commands/CreateTriggeredEventCommand.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x0048E0F0] Commands::CreateTriggeredEventCommand::vfunc_3 (34 bytes)
namespace lift_0048E0F0 {
extern const std::string mem_0093E574;

// @name Commands::CreateTriggeredEventCommand::vfunc_3
// @class Commands::CreateTriggeredEventCommand
// @summary Auto-lifted identical-shape clone of 0x005C3270 (NMData::FluidObjectData::vfunc_62).
// @field Commands::CreateTriggeredEventCommand +0x0 void** vptr
namespace lift_005C3270 {
// Static std::string object at VA 0x00B44944 (copy source).
extern const std::string mem_0093E574;
// MSVCP80 import slot [0x924FE0]: address of std::basic_string copy constructor (thiscall).
extern void (__thiscall* mem_00924FE4)(void* self, const std::string& rhs);

// @name NMData::FluidObjectData::vfunc_62
// @class NMData::FluidObjectData
// @summary Copy-constructs a std::string from the static string at 0x00B44944 into the caller's sret buffer and returns that buffer.
// @field NMData::FluidObjectData +0x00 void** vptr
void* __thiscall fn_0048E0F0(void* self, void* out) {
    (void)self;
    mem_00924FE4(out, mem_0093E574);
    return out;
}
} // namespace lift_005C3270
} // namespace lift_0048E0F0

// [0x0048EAA0]
namespace lift_0048EAA0 {
// @name Commands::CreateTriggeredEventCommand::vfunc_2
// @class Commands::CreateTriggeredEventCommand
// @summary Undoes/reverts a created triggered event command, removing the child event and notifying listeners.
// @field Commands::CreateTriggeredEventCommand +0x10 void* field_0x10
// @field Commands::CreateTriggeredEventCommand +0x14 void* field_0x14
// @field Commands::CreateTriggeredEventCommand +0x18 void* field_0x18
// @field Commands::CreateTriggeredEventCommand +0x20 uint8_t* field_0x20
// @field Commands::CreateTriggeredEventCommand +0x24 uint8_t* field_0x24

extern int32_t __cdecl ext_00468180(void);
extern void __thiscall ext_00479550(void* self, void* child);
extern void (__cdecl* const mem_00925134)();

void __thiscall fn_0048EAA0(void* self) {
    void* owner = lift_field<void*>(self, 0x18);
    if (owner == nullptr) {
        return;
    }

    void* target = lift_field<void*>(self, 0x10);
    if (target == nullptr) {
        return;
    }

    void* prev = lift_field<void*>(self, 0x14);
    if (target != prev && prev != nullptr) {
        void** prev_vtable = *reinterpret_cast<void***>(prev);
        reinterpret_cast<void (__thiscall*)(void*, int32_t)>(prev_vtable[0])(prev, 1);
    }

    lift_field<void*>(self, 0x14) = target;

    void* global_ctx = reinterpret_cast<void*>(ext_00468180());
    void* sub_ctx = lift_field<void*>(global_ctx, 0x14);
    void* mgr = lift_field<void*>(sub_ctx, 0x34);
    void** mgr_vtable = *reinterpret_cast<void***>(mgr);
    reinterpret_cast<void (__thiscall*)(void*)>(mgr_vtable[0])(mgr);

    ext_00479550(lift_field<void*>(self, 0x18), lift_field<void*>(self, 0x10));

    uint8_t* vec = static_cast<uint8_t*>(self) + 0x1C;
    uint8_t* it = lift_field<uint8_t*>(vec, 0x04);
    if (it > lift_field<uint8_t*>(vec, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(vec, 0x08);
        if (lift_field<uint8_t*>(vec, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }

        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        void* item = *reinterpret_cast<void**>(it);
        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        void** item_vtable = *reinterpret_cast<void***>(item);
        reinterpret_cast<void (__thiscall*)(void*, void*)>(item_vtable[73])(item, it + 4);

        if (it >= lift_field<uint8_t*>(vec, 0x08)) {
            mem_00925134();
        }

        it += 0x0C;
    }
}
} // namespace lift_0048EAA0
