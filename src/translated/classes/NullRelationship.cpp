// Translated C++20 unit: src/translated/classes/NullRelationship.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "NullRelationship.h"

// [0x00645570] NullRelationship::vfunc_43 (49 bytes)
namespace lift_00645570 {
// Known callee 0x00647F00: sub_00647F00 (Auto-lifted identical-shape clone of 0x00648480 (GetIndirectField_0x5c_0x00).)

// @name NullRelationship::vfunc_43
// @class NullRelationship
// @summary Copies 16 dwords from src into this+0x6c, then if this+0x68 is non-null, passes it to ext_00647F00 and forwards the result to ext_0067E990 on the copied block.
// @field NullRelationship +0x68 uint32_t field_0x68
// @field NullRelationship +0x6c uint32_t field_0x6c[16]
void fn_00645570(void* self, const uint32_t* src) {
    uint8_t* base = static_cast<uint8_t*>(self);
    std::memcpy(base + 0x6c, src, 16 * sizeof(uint32_t));

    uint32_t ctx = lift_field<uint32_t>(self, lifted_layout::NullRelationship_Fields::kOffset_field_0x68);
    if (ctx != 0) {
        uint32_t result = ext_00647F00(reinterpret_cast<void*>(static_cast<uintptr_t>(ctx)));
        ext_0067E990(base + 0x6c, result);
    }
}
} // namespace lift_00645570

// [0x00645A80] sub_00645A80 (78 bytes)
namespace lift_00645A80 {
// No ext_ or mem_ symbols are referenced by this function.

// @name NullRelationship::vfunc_48
// @class NullRelationship
// @summary Clears this->field_0x68, loads it from obj->+0x22C->+0x158->+0xAC when that chain is non-null, then calls embedded-base vslot 5 with arg2 and passes the result to this vslot 0x2B; returns that call's result.
// @field NullRelationship +0x00 uint32_t vtable
// @field NullRelationship +0x68 uint32_t field_0x68

uint32_t fn_00645A80(void* self, void* obj, uint32_t arg2) {
    // Thiscall signatures: (void* this, uint32_t a) -> uint32_t.
    typedef uint32_t(__thiscall* VFn)(void* self, uint32_t a);

    // this->field_0x68 = 0;
    lift_field<uint32_t>(self, lifted_layout::NullRelationship_Fields::kOffset_field_0x68) = 0u;

    // if (obj->+0x22C && ->+0x158) this->field_0x68 = ->+0xAC;
    // Offsets +0x22C, +0x158 and +0xAC belong to objects that are not
    // part of NullRelationship, so they are accessed by offset only.
    void* p = lift_field<void*>(obj, 0x22C);
    if (p != nullptr) {
        void* q = lift_field<void*>(p, 0x158);
        if (q != nullptr) {
            lift_field<uint32_t>(self, lifted_layout::NullRelationship_Fields::kOffset_field_0x68) = lift_field<uint32_t>(q, 0xAC);
        }
    }

    // Embedded base at obj+0x04: call its vtable slot 5 (+0x14) as thiscall(arg2).
    uint8_t* base = static_cast<uint8_t*>(obj) + 0x04;
    void** baseVt = *reinterpret_cast<void***>(base);
    VFn first = reinterpret_cast<VFn>(baseVt[5]);
    uint32_t result = first(base, arg2);

    // Then this's vtable slot 0x2B (+0xAC) as thiscall(result); return its value.
    void** selfVt = *reinterpret_cast<void***>(self);
    VFn second = reinterpret_cast<VFn>(selfVt[0x2B]);
    return second(self, result);
}

} // namespace lift_00645A80

// [0x00645880] NullRelationship::vfunc_41 (179 bytes)
namespace lift_00645880 {
extern int mem_00925134; // "P{b"

// @name NullRelationship::vfunc_41
// @class NullRelationship
// @summary Stores the first three floats of the input vector as doubles into the
//          element records at offsets +0x48, +0x60 and +0x78 of the buffer pointed to by
//          this+0x10, validating that each element record range is non-empty and large enough.
// @field NullRelationship +0x10 uint32_t field_0x10
// @field NullRelationship +0x14 uint32_t field_0x14
void fn_00645880(void* self, const float* v) {
    // mem_00925134 holds the IAT slot of _invalid_parameter_noinfo (noreturn error handler).
    auto invalid_parameter = reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134));

    const uint32_t begin = lift_field<uint32_t>(self, lifted_layout::NullRelationship_Fields::kOffset_field_0x10);
    const uint32_t end = lift_field<uint32_t>(self, lifted_layout::NullRelationship_Fields::kOffset_field_0x14);

    // Element count = (end - begin) / 12 (signed division), compared unsigned as in the original.
    auto element_count = [](uint32_t b, uint32_t e) -> uint32_t {
        const int32_t diff = static_cast<int32_t>(e - b);
        return static_cast<uint32_t>(diff / 12);
    };

    auto store_double = [](uint32_t base, ptrdiff_t offset, float value) {
        auto* dst = reinterpret_cast<double*>(static_cast<uintptr_t>(base) + static_cast<uintptr_t>(offset));
        *dst = static_cast<double>(value);
    };

    // x -> element +0x48, requires count > 3
    if (begin == 0 || element_count(begin, end) <= 3) {
        invalid_parameter();
    }
    store_double(begin, 0x48, v[0]);

    // y -> element +0x60, requires count > 4
    if (begin == 0 || element_count(begin, end) <= 4) {
        invalid_parameter();
    }
    store_double(begin, 0x60, v[1]);

    // z -> element +0x78, requires count > 5
    if (begin == 0 || element_count(begin, end) <= 5) {
        invalid_parameter();
    }
    store_double(begin, 0x78, v[2]);

    (void)self;
}
} // namespace lift_00645880

// [0x00645940]
namespace lift_00645940 {
extern void (__cdecl *mem_00925134)(void); // "P{b"

// @name NullRelationship::vfunc_42
// @class NullRelationship
// @summary Copies a float[3] argument into the first three double elements (24-byte stride) of the vector at +0x10, with bounds checks.
// @field NullRelationship +0x10 uint32_t field_0x10
// @field NullRelationship +0x14 uint32_t field_0x14
void __thiscall NullRelationship_vfunc_42(void* self, const float* v) {
    uint8_t* base = (uint8_t*)self;
    for (int i = 0; i < 3; ++i) {
        uint32_t begin = *(uint32_t*)(base + 0x10);
        uint32_t end = *(uint32_t*)(base + 0x14);
        if (begin == 0 || (uint32_t)((int32_t)(end - begin) / 24) <= (uint32_t)i) {
            mem_00925134();
        }
        *reinterpret_cast<double*>(static_cast<uintptr_t>(*(uint32_t*)(base + 0x10)) + static_cast<uintptr_t>(0x18 * i)) = (double)v[i];
    }
}
} // namespace lift_00645940

// [0x00645AD0]
namespace lift_00645AD0 {
// @name NullRelationship::vfunc_47
// @class NullRelationship
// @summary Computes a 4x4 transform matrix by multiplying field_0x6c with either field_0x68's matrix or identity.
// @field NullRelationship +0x68 void* field_0x68
// @field NullRelationship +0x6c float[16] field_0x6c



void __thiscall fn_00645AD0(void* self, float* out_matrix) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* target = lift_field<void*>(base, lifted_layout::NullRelationship_Fields::kOffset_field_0x68);
    if (target != nullptr) {
        const float* src = reinterpret_cast<const float*>(ext_00647F00(target));
        for (int i = 0; i < 16; ++i) {
            out_matrix[i] = src[i];
        }
    } else {
        for (int i = 0; i < 16; ++i) {
            out_matrix[i] = (i % 5 == 0) ? 1.0f : 0.0f;
        }
    }

    float tmp[16];
    const float* result = reinterpret_cast<const float*>(
        ext_004875A0(reinterpret_cast<const float*>(base + 0x6C), reinterpret_cast<float*>(tmp), reinterpret_cast<const float*>(out_matrix)));
    for (int i = 0; i < 16; ++i) {
        out_matrix[i] = result[i];
    }
}
} // namespace lift_00645AD0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00645570(void* p0, const uint32_t* p1) { lift_00645570::fn_00645570(p0, p1); }
uint32_t ext_00645A80(void* p0, void* p1, uint32_t p2) { return lift_00645A80::fn_00645A80(p0, p1, p2); }
void ext_00645880(void* p0, const float* p1) { lift_00645880::fn_00645880(p0, p1); }
void ext_00645AD0(void* p0, float* p1) { lift_00645AD0::fn_00645AD0(p0, p1); }
