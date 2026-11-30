// Lifted C++ translation unit: lifted/classes/Individual.cpp
#include "lift_compat.h"

// [0x00517140]
namespace lift_00517140 {
extern void* __thiscall ext_006404E0(void* self, const char* name);
extern void (__cdecl* mem_00925134)();
extern const char* mem_00A9EFF4;

// @name Individual::vfunc_3
// @class Individual
// @summary Serializes each child object in the vector at +0x10 by creating a child node via ext_006404E0 and invoking vfunc +0x58.
// @field Individual +0x14 uint32_t* begin_0x14
// @field Individual +0x18 uint32_t* end_0x18
void* __thiscall fn_00517140(void* self, void* arg0) {
    uint32_t* begin = lift_field<uint32_t*>(self, 0x14);
    uint32_t* end = lift_field<uint32_t*>(self, 0x18);
    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = begin;
    while (true) {
        uint32_t* cur_end = lift_field<uint32_t*>(self, 0x18);
        if (lift_field<uint32_t*>(self, 0x14) > cur_end) {
            mem_00925134();
        }
        if (it == cur_end) {
            break;
        }
        if (it >= cur_end) {
            mem_00925134();
        }

        void* item = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        void* child = ext_006404E0(arg0, mem_00A9EFF4);
        using vfunc_t = void(__thiscall*)(void*, void*);
        void** vtable = *reinterpret_cast<void***>(item);
        auto fn = reinterpret_cast<vfunc_t>(vtable[0x58 / sizeof(void*)]);
        fn(item, child);

        if (it >= lift_field<uint32_t*>(self, 0x18)) {
            mem_00925134();
        }
        ++it;
    }

    return arg0;
}
} // namespace lift_00517140
