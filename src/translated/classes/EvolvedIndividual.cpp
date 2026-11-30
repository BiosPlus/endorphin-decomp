// Lifted C++ translation unit: lifted/classes/EvolvedIndividual.cpp
#include "lift_compat.h"
#include <new>
#include <string>

// [0x005171B0]
namespace lift_005171B0 {
extern uint32_t mem_00A9EFC0;
extern uint32_t mem_00AEC0D0;
extern uint32_t mem_00AEC0D4;
extern uint32_t mem_00924FC0;

extern uint32_t ext_005170A0();
extern void ext_0046F7D0(uint32_t out_ptr);
extern uint32_t __thiscall ext_0055DA20(uint32_t self, uint32_t a, uint32_t b);

// @name EvolvedIndividual::vfunc_13_off_C
// @class EvolvedIndividual
// @summary Looks up a property/symbol by name, returning a descriptor pair if matched or an empty descriptor otherwise.
// @field EvolvedIndividual +0x10 uint32_t field_0x10
uint32_t __thiscall fn_005171B0(uint32_t self, uint32_t out_ptr, uint32_t name_str) {
    if ((mem_00AEC0D4 & 1u) == 0u) {
        mem_00AEC0D4 |= 1u;
        mem_00AEC0D0 = ext_005170A0();
    }

    using EqFn = uint8_t(__cdecl*)(uint32_t, uint32_t);
    uint8_t eq = reinterpret_cast<EqFn>(mem_00924FC0)(name_str, mem_00A9EFC0);
    if (eq != 0) {
        ext_0055DA20(out_ptr, mem_00AEC0D0, self + 4u);
        return out_ptr;
    }

    ext_0046F7D0(out_ptr);
    return out_ptr;
}
} // namespace lift_005171B0

// [0x00507E80] EvolvedIndividual::vfunc_6 (35 bytes)
namespace lift_00507E80 {
extern const char* mem_00A9EFC0;

// @name EvolvedIndividual::vfunc_6
// @class EvolvedIndividual
// @summary Auto-lifted identical-shape clone of 0x005A98F0 (NMData::BackGroundData::vfunc_6).
namespace lift_005A98F0 {
extern const char* mem_00A9EFC0;

// @name NMData::BackGroundData::vfunc_6
// @class NMData::BackGroundData
// @summary Auto-lifted identical-shape clone of 0x0047DB90 (NMData::SceneData::vfunc_6).
namespace lift_0047DB90 {
// Pointer-sized global holding the address of the C-string literal used below.
extern const char* const mem_00A9EFC0;
// IAT slot for the MSVC std::string(const char*, allocator) constructor import.
// The portable std::string constructor below replaces the call; the slot is only referenced here.
extern int mem_00924FE4;

// @name NMData::SceneData::vfunc_6
// @class NMData::SceneData
// @summary Returns a std::string constructed from the C-string pointer stored in mem_00A9F23C; does not read self.
// (no self fields are accessed by this function)
std::string fn_00507E80(const void* /*self*/) {
    static_cast<void>(&mem_00924FE4);
    return std::string(mem_00A9EFC0);
}
} // namespace lift_0047DB90
} // namespace lift_005A98F0
} // namespace lift_00507E80

// [0x00516E60] EvolvedIndividual::vfunc_1_off_8 (73 bytes)
namespace lift_00516E60 {
// Import slot holding _invalid_parameter_noinfo (MSVCR80); only reached on an
// out-of-range path that the loop guard already excludes.
extern void (*mem_00925134)(void);

// @name EvolvedIndividual::vfunc_1_off_8
// @class EvolvedIndividual
// @summary Walks the element-pointer array at +0x0C..+0x10 and stores each element's index into its +0x34 slot.
// @field EvolvedIndividual +0x0C uint32_t field_0x0C
// @field EvolvedIndividual +0x10 uint32_t field_0x10
void __thiscall fn_00516E60(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t i = 0;
    for (;;) {
        const uint32_t begin = *reinterpret_cast<const uint32_t*>(base + 0x0C);
        if (begin == 0)
            break;
        const uint32_t end = *reinterpret_cast<const uint32_t*>(base + 0x10);
        const uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end - begin) >> 2);
        if (i >= count)
            break;
        // Original re-checks the bound here; with the guard above, the call is unreachable.
        if (i >= count)
            mem_00925134();
        const uint32_t elem = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(begin))[i];
        auto* element = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(elem));
        *reinterpret_cast<uint32_t*>(element + 0x34) = i;
        ++i;
    }
}
} // namespace lift_00516E60

// [0x00516E10]
namespace lift_00516E10 {
extern void (*mem_00925134)();

// @name EvolvedIndividual::vfunc_0_off_8
// @class EvolvedIndividual
// @summary Sets owner pointer on added item and updates indices of all owned items
// @field EvolvedIndividual +0x0C uint32_t* field_0x0C
// @field EvolvedIndividual +0x10 uint32_t* field_0x10
void __thiscall fn_00516E10(void* this_ptr, void* item, uint32_t /*unused*/) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);
    uint8_t* item_bytes = reinterpret_cast<uint8_t*>(item);

    // Set owner pointer (EvolvedIndividual* = this_ptr - 0x8) at item + 0x30
    *reinterpret_cast<uint32_t*>(item_bytes + 0x30) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self - 0x8));

    uint32_t i = 0;
    for (;;) {
        uint32_t* begin = *reinterpret_cast<uint32_t**>(self + 0x0C);
        if (!begin) {
            break;
        }
        uint32_t* end = *reinterpret_cast<uint32_t**>(self + 0x10);
        int32_t count = static_cast<int32_t>(end - begin);
        if (i >= static_cast<uint32_t>(count)) {
            break;
        }

        if (!begin || i >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }

        uint32_t* begin2 = *reinterpret_cast<uint32_t**>(self + 0x0C);
        uint8_t* elem = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(begin2[i]));
        *reinterpret_cast<uint32_t*>(elem + 0x34) = i;
        ++i;
    }
}
} // namespace lift_00516E10

// [0x005173B0] EvolvedIndividual::vfunc_1_off_C (134 bytes)
namespace lift_005173B0 {
// MSVCR80!_invalid_parameter_noinfo IAT slot.
extern uint32_t mem_00925134;
// MSVCP80 std::operator==(const std::string&, const std::string&) IAT slot.
extern uint32_t mem_00924FC4;

// @name EvolvedIndividual::vfunc_1_off_C
// @class EvolvedIndividual
// @summary Scans the 32-bit element range [begin,end) and returns the first element whose vtable slot 9 result compares equal to arg; returns null if none match.
// @field EvolvedIndividual +0x08 uint32_t rangeBegin
// @field EvolvedIndividual +0x0C uint32_t rangeEnd
void* fn_005173B0(void* self, void* arg) {
    auto invalid_param = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));
    auto string_eq = reinterpret_cast<bool (*)(const void*, const void*)>(
        static_cast<uintptr_t>(mem_00924FC4));

    const uint32_t begin = lift_field<uint32_t>(self, 0x08);
    const uint32_t end = lift_field<uint32_t>(self, 0x0C);
    if (begin > end) {
        invalid_param();
    }
    if (begin == end) {
        return nullptr;
    }

    for (uint32_t cur = begin;; cur += 4) {
        if (cur == end) {
            return nullptr;
        }
        if (cur > end) {
            invalid_param();
        }

        // Element pointer stored at cur.
        const uint32_t obj = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(cur));
        // Vtable pointer of the element, then vtable slot 9 (+0x24).
        const uint32_t vtbl = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(obj));
        const uint32_t slot9 = *reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(vtbl + 0x24));
        auto vfn = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(slot9));
        const void* result = vfn(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));

        if (string_eq(result, arg)) {
            return reinterpret_cast<void*>(static_cast<uintptr_t>(obj));
        }
    }
}
} // namespace lift_005173B0

// [0x00517D00] EvolvedIndividual::vfunc_6_off_C (175 bytes)
namespace lift_00517D00 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void __thiscall ext_0040ECB0(void* self, const void* value);
// Known callee 0x0065F8E0: CalibrationManager::vfunc_9 (Lazily initializes and returns a static std::string singleton)
extern void* __thiscall ext_0065F8E0(void* self);
extern void ext_006A6C87(uint32_t arg);
extern uint32_t mem_00AEC0DC;  // guard byte for the singleton at mem_00AEC0D8
extern uint32_t mem_00AEC0D8;  // singleton object storage (vptr at +0)
extern uint32_t mem_00924FB0;  // imported std::operator==(basic_string, basic_string) entry
extern uint32_t mem_00925134;  // imported _invalid_parameter_noinfo (MSVC iterator-debug trap; unreachable in valid use)

// @name EvolvedIndividual::vfunc_6_off_C
// @class EvolvedIndividual
// @summary For each element in the range container at this+4 (begin +0x8, end +0xC), call its vtable slot 9 to get a std::string; if it equals the CalibrationManager singleton string, push_back that string onto the out container. Lazily initializes the singleton on first use.
// @field EvolvedIndividual +0x08 void** rangeBegin
// @field EvolvedIndividual +0x0C void** rangeEnd
void __thiscall fn_00517D00(void* self, void* out) {
    using VfuncFn = void* __thiscall (*)(void*);
    using EqFn = bool (*)(void*, void*);

    // One-time initialization of the singleton at mem_00AEC0D8.
    if ((mem_00AEC0DC & 1u) == 0u) {
        mem_00AEC0DC |= 1u;
        mem_00AEC0D8 = 0x93BF24u;
        ext_006A6C87(0x919E00u);
    }

    // Iterate [begin, end) over the element pointers; end is re-read every pass.
    // MSVC iterator-debug invalid_parameter checks from the original are omitted;
    // the import is referenced only as metadata.
    static_cast<void>(&mem_00925134);
    for (void** cur = lift_field<void**>(self, 0x8);
         cur != lift_field<void**>(self, 0xC);
         ++cur) {
        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);
        void* str = reinterpret_cast<VfuncFn>(vtbl[9])(obj);  // [vptr+0x24]

        void* static_str = ext_0065F8E0(&mem_00AEC0D8);
        const bool eq = reinterpret_cast<EqFn>(static_cast<uintptr_t>(mem_00924FB0))(str, static_str);
        if (eq) {
            ext_0040ECB0(out, str);
        }
    }
}
} // namespace lift_00517D00

// [0x00507ED0]
namespace lift_00507ED0 {
extern int mem_00A9F64C;
extern int mem_00A9F48C;
float ext_0067EE80(const void* arg0, uint32_t p1, uint32_t p2);
void ext_00517C80(void* self, void* arg0);

// @name EvolvedIndividual::vfunc_1
// @class EvolvedIndividual
// @summary Calls ext_0067EE80 with arg0 and two constant words, stores the float result as a double at +0x20, clears the flag at +0x28, then calls Individual::vfunc_1 on self with arg0.
// @field EvolvedIndividual +0x20 double field_0x20
// @field EvolvedIndividual +0x28 uint8_t field_0x28
void fn_00507ED0(void* self, void* arg0) {
    uint32_t v64C = *reinterpret_cast<uint32_t*>(&mem_00A9F64C);
    uint32_t v48C = *reinterpret_cast<uint32_t*>(&mem_00A9F48C);

    double result = static_cast<double>(ext_0067EE80(arg0, v48C, v64C));
    *reinterpret_cast<double*>(static_cast<char*>(self) + 0x20) = result;

    *reinterpret_cast<uint8_t*>(static_cast<char*>(self) + 0x28) = 0;

    ext_00517C80(self, arg0);
}
} // namespace lift_00507ED0
