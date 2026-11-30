// Lifted C++ translation unit: lifted/Commands/SetTriggeredEventStartFrameCommand.cpp
#include "lift_compat.h"
#include <cstdint>

// [0x0048E920] Commands::SetTriggeredEventStartFrameCommand::vfunc_3 (163 bytes)
namespace lift_0048E920 {
// @name Commands::SetTriggeredEventStartFrameCommand::vfunc_3
// @class Commands::SetTriggeredEventStartFrameCommand
// @summary Auto-lifted identical-shape clone of 0x0048E4D0 (Commands::SetPlaybackStartFrameCommand::vfunc_3).
// @field Commands::SetTriggeredEventStartFrameCommand +0x14 int32_t field_0x14
namespace lift_0048E4D0 {
// @name Commands::SetPlaybackStartFrameCommand::vfunc_3
// @class Commands::SetPlaybackStartFrameCommand
// @summary Formats the command description string with the playback start frame.
// @field Commands::SetPlaybackStartFrameCommand +0x14 int32_t field_0x14


extern void* ext_00435D00(void*, const char*);
extern void* (__thiscall *mem_00924E4C)(void*, int, int);
extern void* (__thiscall *mem_00924E5C)(void*, int32_t);
extern void* (__thiscall *mem_00924E54)(void*, void*);
extern void (__thiscall *mem_00924E58)(void*);

void* __thiscall fn_0048E920(void* self, void* out) {
    alignas(8) uint8_t oss[0x80]{};
    mem_00924E4C(oss, 2, 1);
    void* stream = ext_00435D00(oss, reinterpret_cast<const char*>(0x93E6C4));
    mem_00924E5C(stream, lift_field<int32_t>(self, 0x14));
    mem_00924E54(oss, out);
    mem_00924E58(oss);
    return out;
}
} // namespace lift_0048E4D0
} // namespace lift_0048E920

// [0x0048EC40]
namespace lift_0048EC40 {
extern int32_t __cdecl ext_00468180(void);
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2);
extern int32_t __cdecl ext_00594000(void);
extern void (__cdecl *mem_00925134)(void);

// @name Commands::SetTriggeredEventStartFrameCommand::vfunc_2
// @class Commands::SetTriggeredEventStartFrameCommand
// @summary Executes the SetTriggeredEventStartFrameCommand, updating triggered event start frames and notifying listeners.
// @field Commands::SetTriggeredEventStartFrameCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventStartFrameCommand +0x18 uint32_t field_0x18
// @field Commands::SetTriggeredEventStartFrameCommand +0x20 uint8_t* field_0x20
// @field Commands::SetTriggeredEventStartFrameCommand +0x24 uint8_t* field_0x24
extern void __thiscall fn_0048EC40(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    int32_t ctx = ext_00594000();
    uint32_t arg2 = static_cast<uint32_t>(ctx + 0x1C8);
    void* notifier = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx + 0x0C));
    ext_00528BF0(notifier, 0x1000, 0, arg2);

    void* target = lift_field<void*>(base, 0x10);
    uint32_t start_frame = lift_field<uint32_t>(base, 0x18);
    void** target_vtbl = *reinterpret_cast<void***>(target);
    auto set_start_frame = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(target_vtbl[0x114 / 4]);
    set_start_frame(target, start_frame);

    uint8_t* vec_base = base + 0x1C;
    uint8_t* it = lift_field<uint8_t*>(vec_base, 0x04);
    if (it > lift_field<uint8_t*>(vec_base, 0x08)) {
        mem_00925134();
    }

    for (;;) {
        uint8_t* end = lift_field<uint8_t*>(vec_base, 0x08);
        if (lift_field<uint8_t*>(vec_base, 0x04) > end) {
            mem_00925134();
        }
        if (it == end) {
            break;
        }
        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        void* item_obj = lift_field<void*>(it, 0x00);
        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        void** item_vtbl = *reinterpret_cast<void***>(item_obj);
        auto item_set_start_frame = reinterpret_cast<void(__thiscall*)(void*, void*)>(item_vtbl[0x124 / 4]);
        item_set_start_frame(item_obj, it + 0x04);

        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        it += 0x0C;
    }

    ext_00528BF0(notifier, 0x1000, 1, arg2);

    int32_t app = ext_00468180();
    void* obj1 = lift_field<void*>(reinterpret_cast<void*>(static_cast<uintptr_t>(app)), 0x14);
    void* obj2 = lift_field<void*>(obj1, 0x30);
    void** obj2_vtbl = *reinterpret_cast<void***>(obj2);
    auto get_res = reinterpret_cast<uint8_t*(__thiscall*)(void*)>(obj2_vtbl[0xB4 / 4]);
    uint8_t* res = get_res(obj2);
    if (res != nullptr) {
        void* res_iface = res + 0x08;
        void** res_vtbl = *reinterpret_cast<void***>(res_iface);
        auto tail_fn = reinterpret_cast<void(__thiscall*)(void*)>(res_vtbl[0x04 / 4]);
        tail_fn(res_iface);
    }
}
} // namespace lift_0048EC40
