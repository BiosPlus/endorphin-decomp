// Translated C++20 unit: src/translated/classes/Individual.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "Individual.h"

// [0x00517140]
namespace lift_00517140 {
extern void (__cdecl* mem_00925134)(); // "P{b"
extern const char* mem_00A9EFF4;

// @name Individual::vfunc_3
// @class Individual
// @summary Serializes each child object in the vector at +0x10 by creating a child node via ext_006404E0 and invoking vfunc +0x58.
// @field Individual +0x14 uint32_t* begin_0x14
// @field Individual +0x18 uint32_t* end_0x18
void* __thiscall fn_00517140(void* self, void* arg0) {
    uint32_t* begin = lift_field<uint32_t*>(self, lifted_layout::Individual_Fields::kOffset_begin_0x14);
    uint32_t* end = lift_field<uint32_t*>(self, lifted_layout::Individual_Fields::kOffset_end_0x18);
    if (begin > end) {
        mem_00925134();
    }

    uint32_t* it = begin;
    while (true) {
        uint32_t* cur_end = lift_field<uint32_t*>(self, lifted_layout::Individual_Fields::kOffset_end_0x18);
        if (lift_field<uint32_t*>(self, lifted_layout::Individual_Fields::kOffset_begin_0x14) > cur_end) {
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

        if (it >= lift_field<uint32_t*>(self, lifted_layout::Individual_Fields::kOffset_end_0x18)) {
            mem_00925134();
        }
        ++it;
    }

    return arg0;
}
} // namespace lift_00517140

// [0x00517C80] Individual::vfunc_1 (120 bytes)
namespace lift_00517C80 {
// Known callee 0x00517B60: appendMappedVectorElements_00517B60 (Walks the vector at arg0+0x24 with a checked iterator pair, maps each element through ext_00506E20, and appends the result to self's vector (fast push when capacity allows, otherwise via ext_0059A140).)

// Import slot holding _invalid_parameter_noinfo (MSVCR80); only reached on an
// out-of-range path that the loop guard already excludes.
extern void (*mem_00925134)(void); // "P{b"

// @name Individual::vfunc_1
// @class Individual
// @summary Appends mapped vector elements from arg0 into self's vector, then stamps each element at +0x14..+0x18 with its back-pointer to self and its index.
// @field Individual +0x14 uint32_t* begin_0x14
// @field Individual +0x18 uint32_t* end_0x18
void __thiscall fn_00517C80(void* self, void* arg0) {
    auto* base = static_cast<uint8_t*>(self);
    ext_00517B60(arg0, base + 0x10);

    uint32_t i = 0;
    for (;;) {
        const uint32_t begin = *reinterpret_cast<const uint32_t*>(base + 0x14);
        if (begin == 0)
            break;
        const uint32_t end = *reinterpret_cast<const uint32_t*>(base + 0x18);
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (i >= count)
            break;
        // Original re-checks the bound here; with the guard above, the call is unreachable.
        if (i >= count)
            mem_00925134();
        const uint32_t elem = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(begin))[i];
        auto* element = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(elem));
        *reinterpret_cast<uint32_t*>(element + 0x30) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        *reinterpret_cast<uint32_t*>(element + 0x34) = i;
        ++i;
    }
}
} // namespace lift_00517C80

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00517140(void* p0, void* p1) { return lift_00517140::fn_00517140(p0, p1); }
void ext_00517C80(void* p0, void* p1) { lift_00517C80::fn_00517C80(p0, p1); }
