// Lifted C++ translation unit: lifted/Commands/SetTriggeredEventEnabledCommand.cpp
#include "lift_compat.h"

// [0x0048EB50]
namespace lift_0048EB50 {
extern int32_t __cdecl ext_00468180(void);
extern void __thiscall ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2);
extern int32_t __cdecl ext_00594000(void);
extern void (__cdecl *mem_00925134)(void);

// @name Commands::SetTriggeredEventEnabledCommand::vfunc_2
// @class Commands::SetTriggeredEventEnabledCommand
// @summary Executes the SetTriggeredEventEnabledCommand, updating triggered event enabled states and notifying listeners.
// @field Commands::SetTriggeredEventEnabledCommand +0x10 void* field_0x10
// @field Commands::SetTriggeredEventEnabledCommand +0x15 uint8_t field_0x15
// @field Commands::SetTriggeredEventEnabledCommand +0x1C uint8_t* field_0x1C
// @field Commands::SetTriggeredEventEnabledCommand +0x20 uint8_t* field_0x20
extern void __thiscall fn_0048EB50(void* self) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);

    int32_t ctx = ext_00594000();
    uint32_t arg2 = static_cast<uint32_t>(ctx + 0x1C8);
    void* notifier = reinterpret_cast<void*>(static_cast<uintptr_t>(ctx + 0x0C));
    ext_00528BF0(notifier, 0x1000, 0, arg2);

    void* target = lift_field<void*>(base, 0x10);
    uint32_t enabled = static_cast<uint32_t>(lift_field<uint8_t>(base, 0x15));
    void** target_vtbl = *reinterpret_cast<void***>(target);
    auto set_enabled = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(target_vtbl[0x110 / 4]);
    set_enabled(target, enabled);

    uint8_t* vec_base = base + 0x18;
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
        uint32_t item_enabled = static_cast<uint32_t>(lift_field<uint8_t>(it, 0x04));
        void** item_vtbl = *reinterpret_cast<void***>(item_obj);
        auto item_set_enabled = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(item_vtbl[0x110 / 4]);
        item_set_enabled(item_obj, item_enabled);

        if (it >= lift_field<uint8_t*>(vec_base, 0x08)) {
            mem_00925134();
        }
        it += 8;
    }

    ext_00528BF0(notifier, 0x1000, 1, arg2);

    int32_t global_obj = ext_00468180();
    uint8_t* sub_obj = lift_field<uint8_t*>(reinterpret_cast<void*>(static_cast<uintptr_t>(global_obj)), 0x14);
    void* listener = lift_field<void*>(sub_obj, 0x30);
    void** listener_vtbl = *reinterpret_cast<void***>(listener);
    auto get_result = reinterpret_cast<int32_t(__thiscall*)(void*)>(listener_vtbl[0xB4 / 4]);
    int32_t res = get_result(listener);
    if (res != 0) {
        void* res_sub = reinterpret_cast<void*>(static_cast<uintptr_t>(res + 8));
        void** res_vtbl = *reinterpret_cast<void***>(res_sub);
        auto finish_fn = reinterpret_cast<void(__thiscall*)(void*)>(res_vtbl[0x04 / 4]);
        finish_fn(res_sub);
    }
}
} // namespace lift_0048EB50
