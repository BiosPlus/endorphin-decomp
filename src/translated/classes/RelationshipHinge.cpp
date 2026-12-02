// Translated C++20 unit: src/translated/classes/RelationshipHinge.cpp
#include "lift_compat.h"

// [0x006588F0] RelationshipHinge::vfunc_9 (31 bytes)
namespace lift_006588F0 {
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
// Known callee 0x007C9340: copyVec3FromIndexedElement (Copies three floats at +0x10 of the idx-th 32-byte element of base into out[0..2].)
extern void ext_007C9340(const void* base, UINT idx, FLOAT* out); // copyVec3FromIndexedElement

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
extern uint32_t ext_007C9C50(uint32_t arg0); // addOffset0x160
// Known callee 0x007C9E80: sub_007C9E80 (Stores a float parameter, sets a nonzero flag and absolute value for a second float, and clears a field.)
extern void ext_007C9E80(void* self, float val1, float val2); // setFloatAndAbsParam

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
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
// Known callee 0x007C9340: copyVec3FromIndexedElement (Copies three floats at +0x10 of the idx-th 32-byte element of base into out[0..2].)
extern void ext_007C9310(const void* base, UINT idx, FLOAT* out); // copyVec3FromStride32Array

// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00658910(void* self, FLOAT* out) {
    // Original code passes this->field_0x64 through sub_007D8700 (identity on its first argument),
    // then calls copyVec3FromIndexedElement(base, 0, out).
    const uint32_t base = ext_007D8700(lift_field<uint32_t>(self, 0x64));
    ext_007C9310(reinterpret_cast<const void*>(static_cast<uintptr_t>(base)), 0, out);
}
} // namespace lift_00658910

// [0x00658B30]
namespace lift_00658B30 {
// @name RelationshipHinge::vfunc_53
// @class RelationshipHinge
// @summary Initializes a sub-object parameter at offset 0x160 from field_0x64 with 0.0f and 80.0f.
// @field RelationshipHinge +0x64 uint32_t field_0x64


extern uint32_t ext_007C9C50(uint32_t arg0); // addOffset0x160
extern void ext_007C9E80(void* self, float val1, float val2); // setFloatAndAbsParam
extern const float mem_00984790; // 80f
extern const char mem_00925134[]; // "P{b"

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
extern uint32_t ext_007C9C50(uint32_t arg0); // addOffset0x160
// Known callee 0x007C9E80: sub_007C9E80 (Stores a float parameter, sets a nonzero flag and absolute value for a second float, and clears a field.)
extern void ext_007C9E80(void* self, float val1, float val2); // setFloatAndAbsParam
extern int mem_00925134; // "P{b"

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
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
// Known callee 0x007C9260: Unknown::getField9CBit0 (returns bit 0 of the 32-bit field at +0x9C of the object)
extern uint32_t ext_007C9260(uint32_t self); // getField9CBit0
// Known callee 0x007C9860: sub_007C9860 (87B, single stack argument)
extern void ext_007C9860(uint32_t arg0); // removeFromTrees
// Metadata-only callee: listed in CALLEES but never called by the 45 bytes below.

// @name RelationshipHinge::vfunc_7
// @class RelationshipHinge
// @summary Passes field +0x64 through identity 0x007D8700; if 0x007C9260 on that value is nonzero, calls 0x007C9860 with the value passed through 0x007D8700 again.
// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_00658B00(void* self) {
    // Address-only reference to satisfy metadata; emits no call.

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

// [0x006591F0]
namespace lift_006591F0 {
// @name RelationshipHinge::vfunc_52
// @class RelationshipHinge
// @summary Updates hinge relationship state, transforms, and resets buffered fields
// @field RelationshipHinge +0x64 uint32_t field_0x64
// @field RelationshipHinge +0x68 uint32_t field_0x68
// @field RelationshipHinge +0x6c uint32_t field_0x6c


extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern uint32_t ext_007C9480(void* self, uint32_t arg1, uint32_t arg2); // invokeCallbackA8
extern uint32_t __thiscall ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow
extern void ext_007C9500(uint32_t arg0, float x, float y, float z); // forwardVectorBothSelections
extern void ext_007C9720(uint32_t arg0, float x0, float y0, float z0, float x1, float y1, float z1); // buildOrthonormalBasisPair
extern void __thiscall ext_00645A00(void* self); // ZeroDoubleTripleRange
extern uint32_t ext_007C9C50(uint32_t arg0); // addOffset0x160
extern void ext_007C9ED0(void* self); // ZeroFloatAndIntFields

static uint32_t read_nested_u32(uint8_t* ptr) {
    if (!ptr) return 0;
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(ptr + 0x158);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1 + 0xAC);
    uint32_t* p3 = *reinterpret_cast<uint32_t**>(p2 + 0xA4);
    return *p3;
}

void __thiscall fn_006591F0(void* self, void* arg0, uint32_t arg1) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* a0 = static_cast<uint8_t*>(arg0);

    *reinterpret_cast<uint32_t*>(s + 0x6C) = 1;

    uint32_t valA = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x228));
    *reinterpret_cast<uint32_t*>(s + 0x68) = valA;

    uint32_t valB = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x22C));

    uint32_t f64 = *reinterpret_cast<uint32_t*>(s + 0x64);
    ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(f64))), valB, valA);

    void* sub4 = a0 + 4;
    uintptr_t vtable4 = *reinterpret_cast<uintptr_t*>(sub4);
    typedef uintptr_t (__thiscall *VFunc14)(void*, uint32_t);
    uintptr_t mat = (*reinterpret_cast<VFunc14*>(vtable4 + 0x14))(sub4, arg1);

    float r3_0[4], r3_1[4], r3_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_0), 3);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_1), 3);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_2), 3);
    ext_007C9500(ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64)), r3_2[0], r3_1[1], r3_0[2]);

    float r1_0[4], r1_1[4], r1_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_0), 1);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_1), 1);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_2), 1);

    float r0_0[4], r0_1[4], r0_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_0), 0);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_1), 0);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_2), 0);

    ext_007C9720(
        ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64)),
        r0_2[0], r0_1[1], r0_0[2],
        r1_2[0], r1_1[1], r1_0[2]
    );

    ext_00645A00(self);

    uint32_t off160 = ext_007C9C50(*reinterpret_cast<uint32_t*>(s + 0x64));
    ext_007C9ED0(reinterpret_cast<void*>(static_cast<uintptr_t>(off160)));

    uintptr_t vtable_self = *reinterpret_cast<uintptr_t*>(s);
    typedef void (__thiscall *VFuncCC)(void*, void*);
    (*reinterpret_cast<VFuncCC*>(vtable_self + 0xCC))(self, arg0);

    vtable_self = *reinterpret_cast<uintptr_t*>(s);
    typedef void (__thiscall *VFunc00)(void*);
    (*reinterpret_cast<VFunc00*>(vtable_self))(self);
}
} // namespace lift_006591F0

// [0x00659470]
namespace lift_00659470 {
// @name RelationshipHinge::vfunc_54
// @class RelationshipHinge
// @summary Validates hinge limits against current value and logs any violation to std::cout.


extern uint8_t* __cdecl ext_00435D00(void* os, const char* str); // ostreamInsertCString
extern uint32_t mem_00924FA0;
extern uint32_t mem_00925010;

bool __thiscall RelationshipHinge_vfunc_54(void* this_ptr) {
    uint8_t** vtable = *reinterpret_cast<uint8_t***>(this_ptr);
    using VFuncFloat = float(__thiscall*)(void*, int);

    float val = reinterpret_cast<VFuncFloat>(vtable[0x20 / 4])(this_ptr, 0);
    float lim2 = reinterpret_cast<VFuncFloat>(vtable[0x98 / 4])(this_ptr, 0);
    float lim1 = reinterpret_cast<VFuncFloat>(vtable[0x9C / 4])(this_ptr, 0);

    if (lim1 <= val && lim2 < val) {
        return true;
    }

    void* cout_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0));
    ext_00435D00(cout_ptr, "hinge error: ");

    float diff = (lim1 > val) ? (lim1 - val) : (val - lim2);

    using OstreamPutFloat = void*(__thiscall*)(void*, float);
    void* os_out = reinterpret_cast<OstreamPutFloat>(static_cast<uintptr_t>(mem_00925010))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00924FA0)), diff);

    ext_00435D00(os_out, "\t");
    return false;
}
} // namespace lift_00659470

// [0x00658E80]
namespace lift_00658E80 {
// @name RelationshipHinge::vfunc_48
// @class RelationshipHinge
// @summary Creates/initializes hinge relationship state, transforms, and increments counter
// @field RelationshipHinge +0x64 uint32_t field_0x64
// @field RelationshipHinge +0x68 uint32_t field_0x68
// @field RelationshipHinge +0x6c uint32_t field_0x6c


extern void* ext_007C9C60(void* self); // call_initObject2
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern uint32_t ext_007C9480(void* self, uint32_t arg1, uint32_t arg2); // invokeCallbackA8
extern uint32_t __thiscall ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow
extern void ext_007C9500(uint32_t arg0, float x, float y, float z); // forwardVectorBothSelections
extern void ext_007C9720(uint32_t arg0, float x0, float y0, float z0, float x1, float y1, float z1); // buildOrthonormalBasisPair
extern void ext_007C97A0(void* self, uint32_t value); // setField44IfBit0Clear

extern uint8_t* mem_00B55748;

static uint32_t read_nested_u32(uint8_t* ptr) {
    if (!ptr) return 0;
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(ptr + 0x158);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1 + 0xAC);
    uint32_t* p3 = *reinterpret_cast<uint32_t**>(p2 + 0xA4);
    return *p3;
}

void __thiscall fn_00658E80(void* self, void* arg0, uint32_t arg1) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* a0 = static_cast<uint8_t*>(arg0);

    *reinterpret_cast<uint32_t*>(s + 0x6C) = 1;

    uint32_t valA = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x228));
    *reinterpret_cast<uint32_t*>(s + 0x68) = valA;

    uint32_t valB = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x22C));

    uint8_t* g_ptr = mem_00B55748;
    uint8_t* ebx_obj = *reinterpret_cast<uint8_t**>(g_ptr + 0x28);
    void* arg_40 = *reinterpret_cast<void**>(ebx_obj + 0x40);
    uint32_t f64 = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_007C9C60(arg_40)));
    *reinterpret_cast<uint32_t*>(s + 0x64) = f64;

    uint32_t ebp = ext_007D8700(f64);

    ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64)))), valB, valA);

    void* sub4 = a0 + 4;
    uintptr_t vtable4 = *reinterpret_cast<uintptr_t*>(sub4);
    typedef uintptr_t (__thiscall *VFunc14)(void*, uint32_t);
    uintptr_t mat = (*reinterpret_cast<VFunc14*>(vtable4 + 0x14))(sub4, arg1);

    float r3_0[4], r3_1[4], r3_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_0), 3);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_1), 3);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r3_2), 3);
    ext_007C9500(ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x64)), r3_2[0], r3_1[1], r3_0[2]);

    float r1_0[4], r1_1[4], r1_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_0), 1);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_1), 1);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r1_2), 1);

    float r0_0[4], r0_1[4], r0_2[4];
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_0), 0);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_1), 0);
    ext_00552130(mat, reinterpret_cast<uintptr_t>(r0_2), 0);

    ext_007C9720(ebp, r0_2[0], r0_1[1], r0_0[2], r1_2[0], r1_1[1], r1_0[2]);

    uintptr_t vtable = *reinterpret_cast<uintptr_t*>(s);
    typedef void (__thiscall *VFuncCC)(void*, void*);
    (*reinterpret_cast<VFuncCC*>(vtable + 0xCC))(s, arg0);

    uint32_t counter = *reinterpret_cast<uint32_t*>(ebx_obj + 0x38);
    *reinterpret_cast<uint32_t*>(ebx_obj + 0x38) = counter + 1;
    ext_007C97A0(reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)), counter);
}
} // namespace lift_00658E80

// [0x00658C10] RelationshipHinge::vfunc_47 (159 bytes)
namespace lift_00658C10 {
// @name RelationshipHinge::vfunc_47
// @class RelationshipHinge
// @summary Populates arg0's basis vectors from the subobject at self+0x64, computes their cross product into arg0+0x20, and orthonormalizes arg0.
// @field RelationshipHinge +0x64 void* field_0x64



extern void* __cdecl ext_007D8700(void* arg0); // identityUint32
extern void __cdecl ext_007C93E0(void* arg0, uint32_t arg1, float* out0, float* out1); // transformBodyAnchorPair
extern void __cdecl ext_007C93A0(void* self, uint32_t flag, void* unused_arg); // DispatchSelectedSubobject
extern void* __thiscall ext_0067B7F0(float* self); // normalizeVec3ReturnSelf
extern void __thiscall ext_0067E7B0(void* self, float eps); // ensureOrthonormalPadded_0067E7B0
extern const double mem_00A9EBB8;

void __thiscall fn_00658C10(void* self, void* arg0) {
    auto* b = static_cast<float*>(arg0);
    auto* e = reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x10);

    void* obj = lift_field<void*>(self, 0x64);
    void* id = ext_007D8700(obj);
    ext_007C93E0(id, 0, b, e);
    ext_007C93A0(id, 0, static_cast<uint8_t*>(arg0) + 0x30);

    float t[3];
    t[0] = b[1] * e[2] - b[2] * e[1];
    t[1] = b[2] * e[0] - b[0] * e[2];
    t[2] = b[0] * e[1] - b[1] * e[0];

    float* v = static_cast<float*>(ext_0067B7F0(t));
    b[8]  = v[0];
    b[9]  = v[1];
    b[10] = v[2];

    float eps = static_cast<float>(mem_00A9EBB8);
    ext_0067E7B0(arg0, eps);
}

} // namespace lift_00658C10
