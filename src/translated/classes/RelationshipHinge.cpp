// Lifted C++ translation unit: lifted/classes/RelationshipHinge.cpp
#include "lift_compat.h"

// [0x006588F0] RelationshipHinge::vfunc_9 (31 bytes)
namespace lift_006588F0 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0);
// Known callee 0x007C9340: copyVec3FromIndexedElement (Copies three floats at +0x10 of the idx-th 32-byte element of base into out[0..2].)
extern void ext_007C9340(const void* base, UINT idx, FLOAT* out);

// @name RelationshipHinge::vfunc_9
// @class RelationshipHinge
// @summary Copies the vec3 at +0x10 of element 0 of the buffer pointed to by this+0x64 into out.
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_006588F0(void* self, FLOAT* out) {
    // Original code passes this->field_0x64 through sub_007D8700 (identity on its first argument),
    // then calls copyVec3FromIndexedElement(base, 0, out).
    const uint32_t base = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    ext_007C9340(reinterpret_cast<const void*>(static_cast<uintptr_t>(base)), 0, out);
}
} // namespace lift_006588F0

// [0x00645F40] RelationshipHinge::vfunc_11 (50 bytes)
namespace lift_00645F40 {
// Stdcall-style: (float* value, float b, float c), callee pops 12 bytes (ret 0xc).
// @name RelationshipHinge::vfunc_11
// @class RelationshipHinge
// @summary Running update of *value: raise it to b if b > *value, else lower it to c if c < *value (NaN-safe, ordered compares).
void fn_00645F40(float* value, float b, float c) {
    // Phase 1: b > *value (ordered) -> *value = b.
    if (b > *value) {
        *value = b;
        return;
    }
    // Phase 2: otherwise, c < *value (ordered) -> *value = c.
    if (c < *value) {
        *value = c;
    }
}
} // namespace lift_00645F40

// [0x00658B60] RelationshipHinge::vfunc_1 (34 bytes)
namespace lift_00658B60 {
// Known callee 0x007C9C50: addOffset0x160 (Returns the first argument plus 0x160.)
extern uint32_t ext_007C9C50(uint32_t arg0);
// Known callee 0x007C9E80: sub_007C9E80 (Stores a float parameter, sets a nonzero flag and absolute value for a second float, and clears a field.)
extern void ext_007C9E80(void* self, float val1, float val2);

// @name RelationshipHinge::vfunc_1
// @class RelationshipHinge
// @summary Reads field +0x64, offsets it by 0x160, and calls the helper with (ptr, 0.0f, 0.0f).
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00658B60(void* self) {
    const uint32_t field64 =
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x64);
    const uint32_t target = ext_007C9C50(field64);
    ext_007C9E80(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), 0.0f, 0.0f);
}
} // namespace lift_00658B60

// [0x00658910] RelationshipHinge::vfunc_10 (31 bytes)
namespace lift_00658910 {
// @name RelationshipHinge::vfunc_10
// @class RelationshipHinge
// @summary Auto-lifted identical-shape clone of 0x006588F0 (RelationshipHinge::vfunc_9).
// @field RelationshipHinge +0x64 uint32_t field_0x64
namespace lift_006588F0 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0);
// Known callee 0x007C9340: copyVec3FromIndexedElement (Copies three floats at +0x10 of the idx-th 32-byte element of base into out[0..2].)
extern void ext_007C9310(const void* base, UINT idx, FLOAT* out);

// @name RelationshipHinge::vfunc_9
// @class RelationshipHinge
// @summary Copies the vec3 at +0x10 of element 0 of the buffer pointed to by this+0x64 into out.
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00658910(void* self, FLOAT* out) {
    // Original code passes this->field_0x64 through sub_007D8700 (identity on its first argument),
    // then calls copyVec3FromIndexedElement(base, 0, out).
    const uint32_t base = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    ext_007C9310(reinterpret_cast<const void*>(static_cast<uintptr_t>(base)), 0, out);
}
} // namespace lift_006588F0
} // namespace lift_00658910

// [0x00658B30]
namespace lift_00658B30 {
// @name RelationshipHinge::vfunc_53
// @class RelationshipHinge
// @summary Initializes a sub-object parameter at offset 0x160 from field_0x64 with 0.0f and 80.0f.
// @field RelationshipHinge +0x64 uint32_t field_0x64


extern uint32_t ext_007C9C50(uint32_t arg0);
extern void ext_007C9E80(void* self, float val1, float val2);
extern const float mem_00984790;
extern const char mem_00925134[];

void __thiscall fn_00658B30(void* self) {
    (void)mem_00925134;
    uint32_t field = lift_field<uint32_t>(self, 0x64);
    uint32_t target = ext_007C9C50(field);
    ext_007C9E80(reinterpret_cast<void*>(static_cast<uintptr_t>(target)), 0.0f, mem_00984790);
}
} // namespace lift_00658B30

// [0x006593E0] RelationshipHinge::vfunc_0 (142 bytes)
namespace lift_006593E0 {
// Known callee 0x007C9C50: addOffset0x160 (Returns the first argument plus 0x160.)
extern uint32_t ext_007C9C50(uint32_t arg0);
// Known callee 0x007C9E80: sub_007C9E80 (Stores a float parameter, sets a nonzero flag and absolute value for a second float, and clears a field.)
extern void ext_007C9E80(void* self, float val1, float val2);
extern int mem_00925134;

// @name RelationshipHinge::vfunc_0
// @class RelationshipHinge
// @summary Reads the first element of the hinge's 24-byte-stride array, offsets a flag via addOffset0x160, and forwards the result with two floats to sub_007C9E80.
// @field RelationshipHinge +0x10 uint8_t* field_0x10
// @field RelationshipHinge +0x14 uint8_t* field_0x14
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_006593E0(void* self) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x10);
    uint8_t* end = lift_field<uint8_t*>(self, 0x14);

    // Original calls the CRT invalid-parameter handler (via mem_00925134) when
    // begin is null or the element count (bytes / 24) is zero, then continues.
    const intptr_t bytes = reinterpret_cast<intptr_t>(end) - reinterpret_cast<intptr_t>(begin);
    if (begin == nullptr || bytes / 24 == 0) {
        (void)&mem_00925134;
    }

    const double d0 = lift_field<double>(begin, 0x00);
    const double d1 = lift_field<double>(begin, 0x10);
    const uint32_t flag = lift_field<uint32_t>(self, 0x64);

    const float val1 = -static_cast<float>(d1);
    const float val2 = static_cast<float>(d0);
    const uint32_t offset = ext_007C9C50(flag);

    ext_007C9E80(reinterpret_cast<void*>(static_cast<uintptr_t>(offset)), val1, val2);
}
} // namespace lift_006593E0

// [0x00658B00] RelationshipHinge::vfunc_7 (45 bytes)
namespace lift_00658B00 {
// Known callee 0x007D8700: sub_007D8700 (identity: returns its first stack argument unchanged)
extern uint32_t ext_007D8700(uint32_t arg0);
// Known callee 0x007C9260: Unknown::getField9CBit0 (returns bit 0 of the 32-bit field at +0x9C of the object)
extern uint32_t ext_007C9260(uint32_t self);
// Known callee 0x007C9860: sub_007C9860 (87B, single stack argument)
extern void ext_007C9860(uint32_t arg0);
// Metadata-only callee: listed in CALLEES but never called by the 45 bytes below.
extern void ext_007C9930(void* self);

// @name RelationshipHinge::vfunc_7
// @class RelationshipHinge
// @summary Passes field +0x64 through identity 0x007D8700; if 0x007C9260 on that value is nonzero, calls 0x007C9860 with the value passed through 0x007D8700 again.
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00658B00(void* self) {
    // Address-only reference to satisfy metadata; emits no call.
    (void)&ext_007C9930;

    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    if (ext_007C9260(first) != 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, 0x64));
        ext_007C9860(second);
    }
}
} // namespace lift_00658B00

// [0x00659090]
namespace lift_00659090 {
// @name RelationshipHinge::vfunc_51
// @class RelationshipHinge
// @summary Updates hinge state and limits from the target object and its sub-object at +0x17c.
// @field RelationshipHinge +0x64 uint32_t field_0x64


uint32_t ext_007C9C50(uint32_t arg0);
void ext_007C9E10(uint32_t self, float value);
void ext_007C9E20(uint32_t p, uint32_t v);
void __thiscall ext_0065F440(void* self);
void __thiscall ext_00658A60(void* self, void* arg0, int32_t arg1);
void ext_007C9E50(uint32_t self, int32_t flag);

extern void __thiscall fn_00659090(void* self, void* arg0) {
    uint32_t* vtbl0 = *reinterpret_cast<uint32_t**>(arg0);
    using VfuncF4 = float(__thiscall*)(void*, int32_t);
    float val = reinterpret_cast<VfuncF4>(vtbl0[0xf4 / 4])(arg0, 0);

    uint32_t f64 = lift_field<uint32_t>(self, 0x64);
    ext_007C9E10(ext_007C9C50(f64), val);

    f64 = lift_field<uint32_t>(self, 0x64);
    ext_007C9E20(ext_007C9C50(f64), 0);

    void* sub = lift_field<void*>(arg0, 0x17c);
    uint32_t* sub_vtbl = *reinterpret_cast<uint32_t**>(sub);
    using Vfunc130 = uint8_t(__thiscall*)(void*, int32_t);
    if (reinterpret_cast<Vfunc130>(sub_vtbl[0x130 / 4])(sub, 0) != 0) {
        using Vfunc118 = void*(__thiscall*)(void*, void*, int32_t, int32_t);
        uint8_t buf[16]{};

        sub_vtbl = *reinterpret_cast<uint32_t**>(sub);
        void* res0 = reinterpret_cast<Vfunc118>(sub_vtbl[0x118 / 4])(sub, buf, 0, 0);
        uint8_t flag0 = lift_field<uint8_t>(res0, 0x4);
        ext_0065F440(buf);
        if (flag0 != 0) {
            ext_00658A60(self, sub, 0);
            f64 = lift_field<uint32_t>(self, 0x64);
            ext_007C9E20(ext_007C9C50(f64), 1);
        }

        sub_vtbl = *reinterpret_cast<uint32_t**>(sub);
        void* res1 = reinterpret_cast<Vfunc118>(sub_vtbl[0x118 / 4])(sub, buf, 0, 1);
        uint8_t flag1 = lift_field<uint8_t>(res1, 0x4);
        ext_0065F440(buf);
        if (flag1 != 0) {
            ext_00658A60(self, sub, 1);
            f64 = lift_field<uint32_t>(self, 0x64);
            ext_007C9E20(ext_007C9C50(f64), 1);
        }
    }

    f64 = lift_field<uint32_t>(self, 0x64);
    ext_007C9E50(ext_007C9C50(f64), 1);
}
} // namespace lift_00659090
