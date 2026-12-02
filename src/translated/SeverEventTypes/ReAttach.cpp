// Translated C++20 unit: src/translated/SeverEventTypes/ReAttach.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "SeverEventTypes_ReAttach.h"

// [0x004C7950]
namespace lift_004C7950 {
extern int mem_00925134; // "P{b"

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t load32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

// @name SeverEventTypes::ReAttach::vfunc_0
// @class SeverEventTypes::ReAttach
// @summary Walks the DWORD object-pointer range [this+0x08, this+0x0C); for each object, calls ext_005E12D0, then ext_00528BF0 on its child at +0x22C, then virtual-calls slot 17 (+0x44, arg 1) on each entry of the object's list whose +0x04 matches the object's +0x234 field.
// @field SeverEventTypes::ReAttach +0x08 DWORD field_0x08
// @field SeverEventTypes::ReAttach +0x0C DWORD field_0x0C
void fn_004C7950(void* self) {
    // IAT slot for _invalid_parameter_noinfo; the range guards are dropped
    // (they only fire on corrupted state).
    (void)&mem_00925134;

    uint32_t cur = lift_field<DWORD>(self, lifted_layout::SeverEventTypes_ReAttach_Fields::kOffset_field_0x08);
    while (cur != lift_field<DWORD>(self, lifted_layout::SeverEventTypes_ReAttach_Fields::kOffset_field_0x0C)) {
        uint32_t obj = load32(cur);
        ext_005E12D0(as_ptr(obj));

        uint32_t base = static_cast<uint32_t>(ext_00594000());

        uint32_t child = lift_field<DWORD>(as_ptr(obj), 0x22C);
        ext_00528BF0(as_ptr(child + 0x0C), 0x2000, 0, base + 0x168);

        uint32_t owner = lift_field<DWORD>(as_ptr(obj), 0x18C);
        uint32_t list = lift_field<DWORD>(as_ptr(owner), 0x5EC);

        uint32_t it = lift_field<DWORD>(as_ptr(list), 0x1C);
        while (it != lift_field<DWORD>(as_ptr(list), 0x20)) {
            uint32_t x = load32(it);
            if (lift_field<DWORD>(as_ptr(x), 0x04) == lift_field<DWORD>(as_ptr(obj), 0x234)) {
                uint32_t vtbl = lift_field<DWORD>(as_ptr(x), 0);
                auto fn = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(
                    static_cast<uintptr_t>(load32(vtbl + 0x44)));
                fn(as_ptr(x), 1);
            }
            it += 4;
        }

        cur += 4;
    }
}
} // namespace lift_004C7950

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_004C7950(void* p0) { lift_004C7950::fn_004C7950(p0); }
