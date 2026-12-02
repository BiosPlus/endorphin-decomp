// Translated C++20 unit: src/translated/classes/MagnetJoint.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include "MagnetJoint.h"
#include <cstring>

// [0x00645D30]
namespace lift_00645D30 {
// @name MagnetJoint::vfunc_3
// @class MagnetJoint
// @summary Sets the double value at the start of the element at the given index in a 24-byte-stride vector, with bounds checking.
// @field MagnetJoint +0x10 void* field_0x10
// @field MagnetJoint +0x14 void* field_0x14


extern void (__cdecl* mem_00925134)(); // "P{b"

void __thiscall fn_00645D30(void* self, uint32_t index, double value) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* begin = *reinterpret_cast<uint8_t**>(obj + 0x10);
    if (begin == nullptr) {
        mem_00925134();
    } else {
        uint8_t* end = *reinterpret_cast<uint8_t**>(obj + 0x14);
        int32_t byte_size = static_cast<int32_t>(end - begin);
        uint32_t count = static_cast<uint32_t>(byte_size / 24);
        if (index >= count) {
            mem_00925134();
        }
    }
    begin = *reinterpret_cast<uint8_t**>(obj + 0x10);
    *reinterpret_cast<double*>(begin + index * 24) = value;
}
} // namespace lift_00645D30

// [0x00645D80]
namespace lift_00645D80 {
extern void (__cdecl* mem_00925134)(); // "P{b"

// @name MagnetJoint::vfunc_4
// @class MagnetJoint
// @summary Bounds-checked setter for a double at offset +0x10 of a 24-byte element in the vector at +0x10..+0x14
// @field MagnetJoint +0x10 void* field_0x10
// @field MagnetJoint +0x14 void* field_0x14
void __thiscall fn_00645D80(uint8_t* self, uint32_t index, double value) {
    uint8_t* begin = lift_field<uint8_t*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x10);
    if (begin == nullptr) {
        mem_00925134();
        begin = lift_field<uint8_t*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x10);
    } else {
        uint8_t* end = lift_field<uint8_t*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x14);
        int32_t count = static_cast<int32_t>(end - begin) / 24;
        if (index >= static_cast<uint32_t>(count)) {
            mem_00925134();
            begin = lift_field<uint8_t*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x10);
        }
    }
    *reinterpret_cast<double*>(begin + static_cast<size_t>(index) * 24 + 0x10) = value;
}
} // namespace lift_00645D80

// [0x00645DD0]
namespace lift_00645DD0 {
// @name MagnetJoint::vfunc_5
// @class MagnetJoint
// @summary Sets a double field at offset +0x08 of a 24-byte element in a vector at +0x10/+0x14 after bounds checking
// @field MagnetJoint +0x10 void* field_0x10
// @field MagnetJoint +0x14 void* field_0x14


extern void (*mem_00925134)(); // "P{b"

void __thiscall fn_00645DD0(void* self, uint32_t index, double value) {
    uint8_t* begin = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    if (!begin) {
        mem_00925134();
    } else {
        uint8_t* end = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x14);
        int32_t count = static_cast<int32_t>(end - begin) / 24;
        if (index >= static_cast<uint32_t>(count)) {
            mem_00925134();
        }
    }

    uint8_t* base = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    *reinterpret_cast<double*>(base + index * 24 + 0x8) = value;
}
} // namespace lift_00645DD0

// [0x00645520] MagnetJoint::vfunc_0_off_4 (68 bytes)
namespace lift_00645520 {

// @name MagnetJoint::vfunc_0_off_4
// @class MagnetJoint
// @summary Forwards src to the owning joint's vslot 47 (+0xBC), copies 64 bytes from src into the joint at +0x1C, then if +0x5C is set calls its vslot 3 and passes the result with src to ext_0067E990.
// @field MagnetJoint +0x1C uint32_t field_0x1C[16]
// @field MagnetJoint +0x5C void* field_0x5C
extern void __thiscall fn_00645520(void* self, const void* src) {
    // `self` is the HasBufferedTM subobject, at offset +4 within MagnetJoint.
    uint8_t* joint = static_cast<uint8_t*>(self) - 4;

    // Virtual call: joint->vtable[0xBC / 4](src)
    void** vtbl = *reinterpret_cast<void***>(joint);
    using SlotFn = void(__thiscall*)(void*, const void*);
    reinterpret_cast<SlotFn>(vtbl[0xBC / sizeof(void*)])(joint, src);

    // Copy 16 dwords (64 bytes) from src to joint +0x1C.
    std::memcpy(&lift_field<uint32_t>(joint, 0x1C), src, 0x40);

    void* target = lift_field<void*>(joint, 0x5C);
    if (target != nullptr) {
        // Virtual call: target->vtable[0xC / 4]() returning a 32-bit value.
        void** tvtbl = *reinterpret_cast<void***>(target);
        using ValueFn = uint32_t(__thiscall*)(void*);
        uint32_t value = reinterpret_cast<ValueFn>(tvtbl[0xC / sizeof(void*)])(target);
        ext_0067E990(const_cast<void*>(src), value);
    }
}
} // namespace lift_00645520

// [0x0065A0D0] MagnetJoint::vfunc_7 (45 bytes)
namespace lift_0065A0D0 {
// @name MagnetJoint::vfunc_7
// @class MagnetJoint
// @summary Auto-lifted identical-shape clone of 0x00658B00 (RelationshipHinge::vfunc_7).
// @field MagnetJoint +0x6C uint32_t field_0x6C
// Known callee 0x007D8700: sub_007D8700 (identity: returns its first stack argument unchanged)
// Known callee 0x007C9260: Unknown::getField9CBit0 (returns bit 0 of the 32-bit field at +0x9C of the object)
// Known callee 0x007C9860: sub_007C9860 (87B, single stack argument)
// Metadata-only callee: listed in CALLEES but never called by the 45 bytes below.

// @field RelationshipHinge +0x64 uint32_t field_0x64
void fn_0065A0D0(void* self) {
    // Address-only reference to satisfy metadata; emits no call.

    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c));
    if (ext_007C9260(reinterpret_cast<void*>(static_cast<uintptr_t>(first))) != 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c));
        ext_007C9860(reinterpret_cast<void*>(static_cast<uintptr_t>(second)));
    }
}
} // namespace lift_0065A0D0

// [0x0065A590] MagnetJoint::vfunc_47 (225 bytes)
namespace lift_0065A590 {
// Original calls with cdecl-style stack arguments (callers pop via the single
// `add esp, 0x20` in the prologue region) and thiscall for the ecx-based helpers.
extern const double mem_00A9EC08;

// @name MagnetJoint::vfunc_47
// @class MagnetJoint
// @summary Computes the cross product of arg0's vectors at +0x00 and +0x10, transforms it through helper calls into arg0+0x20, and, if self+0x78 is set, replaces arg0's 64-byte block with a helper-produced matrix.
// @field MagnetJoint +0x6C void* field_0x6c
// @field MagnetJoint +0x78 void* field_0x78
void fn_0065A590(void* self, void* arg0) {
    // Original is thiscall (self in ecx) with one stack argument and `ret 4`.
    auto* b = static_cast<float*>(arg0);                                        // arg0 +0x00 vec3
    auto* e = reinterpret_cast<float*>(static_cast<uint8_t*>(arg0) + 0x10);     // arg0 +0x10 vec3

    void* obj = lift_field<void*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c);
    void* id = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)))));                 // identity helper; result reused as object pointer
    ext_007C93E0(id, 0, b, e);
    ext_007C93A0(id, 0, static_cast<uint8_t*>(arg0) + 0x30);

    // Cross product: t = b x e (values read after the helper calls, as in the original).
    float t[3];
    t[0] = b[1] * e[2] - b[2] * e[1];
    t[1] = b[2] * e[0] - b[0] * e[2];
    t[2] = b[0] * e[1] - b[1] * e[0];

    float* v = static_cast<float*>((ext_0067B7F0(t), static_cast<void*>(nullptr)));
    b[8]  = v[0];   // arg0 +0x20
    b[9]  = v[1];   // arg0 +0x24
    b[10] = v[2];   // arg0 +0x28

    float eps = static_cast<float>(mem_00A9EC08);
    ext_0067E7B0(arg0, eps);

    void* mat = lift_field<void*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x78);
    if (mat != nullptr) {
        uint32_t work[17];                        // work[0..15]: 64-byte copy; work[16]: scratch out slot
        std::memcpy(work, mat, 16 * sizeof(uint32_t));
        ext_0067E880(work);
        void* out = ext_004875A0(reinterpret_cast<const float*>(work), reinterpret_cast<float*>(&work[16]), reinterpret_cast<const float*>(arg0));
        std::memcpy(arg0, out, 16 * sizeof(uint32_t));
    }
}
} // namespace lift_0065A590

// [0x0065A680] MagnetJoint::vfunc_8 (401 bytes)
namespace lift_0065A680 {
// @name MagnetJoint::vfunc_8
// @class MagnetJoint
// @summary Auto-lifted identical-shape clone of 0x00650040 (SkeletalJoint::vfunc_8_00650040).
// @field MagnetJoint +0x6C uint32_t field_0x6C
// Known callee 0x007D8700: sub_007D8700 (Returns its first stack argument unchanged (mov eax, [esp+4]; ret).)
// Unlifted callee 0x007C93E0: cdecl, four stack args (value, mode, float* out0, float* out1); caller cleans up.
// Unlifted callee 0x0067B7F0: thiscall on a 3-float vector; returns a pointer to a float[3] result.
// Unlifted callee 0x00554490: thiscall on a 3-float vector with one stack float* out; callee cleans up.
// Unlifted callee 0x00694B60: thiscall on a 3-float vector with (uint32 mode, float* out[3]); callee cleans up.

float __thiscall fn_0065A680(void* self, uint32_t arg0) {
    // Stack slots, named by their original frame offset. Initial values match the asm stores.
    float a = 1.0f;          // [esp+0x40]: out0 of first 7C93E0 call
    float b = 0.0f;          // [esp+0x4C]: out1 of first 7C93E0 call
    float f44 = 0.0f;        // [esp+0x44]
    float f48 = 0.0f;        // [esp+0x48]
    float f50 = 1.0f;        // [esp+0x50]
    float f54 = 0.0f;        // [esp+0x54]
    float g28 = 0.0f;        // [esp+0x28]: out1 of second 7C93E0 call
    const float s2C = 1.0f;  // [esp+0x2C]
    const float s30 = 0.0f;  // [esp+0x30]

    // v10 = [esp+0x10]: vector passed as `this` to 0067B7F0 and used in the products.
    float v10[3] = {0.0f, 0.0f, 0.0f};
    // v1C = [esp+0x1C]: v1C[0] is out0 of the second 7C93E0 call, v1C[1] = [esp+0x20], v1C[2] = [esp+0x24].
    float v1C[3] = {1.0f, 0.0f, 0.0f};
    // v04 = [esp+0x04]: output vector filled by 00694B60; the return value indexes it.
    float v04[3] = {0.0f, 0.0f, 0.0f};

    // First 7C93E0 call: value = this+0x64 passed through 7D8700.
    const uint32_t value = lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c);
    const uint32_t ret1 = ext_007D8700(value);
    ext_007C93E0(reinterpret_cast<void*>(static_cast<uintptr_t>(ret1)), static_cast<uint32_t>(0), &a, &b);

    // Second 7C93E0 call with mode 1.
    const uint32_t value2 = lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c);
    const uint32_t ret2 = ext_007D8700(value2);
    ext_007C93E0(reinterpret_cast<void*>(static_cast<uintptr_t>(ret2)), static_cast<uint32_t>(1), &v1C[0], &g28);

    // First product: v10 = {f44*f54 - f48*f50, f48*b - f54*a, f50*a - f44*b}.
    v10[0] = f44 * f54 - f48 * f50;
    v10[1] = f48 * b - f54 * a;
    v10[2] = f50 * a - f44 * b;
    // Result pointer is read but unused in the original (dead copies).
    (void)ext_0067B7F0(v10);

    // Second product: v10 = {C*D0 - A*B, A*g28 - D0*g1C, B*g1C - C*g28}
    // with A = v1C[2], B = s2C, C = v1C[1], D0 = s30, g1C = v1C[0].
    const float A = v1C[2];
    const float B = s2C;
    const float C = v1C[1];
    const float D0 = s30;
    const float g1C = v1C[0];
    v10[0] = C * D0 - A * B;
    v10[1] = A * g28 - D0 * g1C;
    v10[2] = B * g1C - C * g28;
    (void)ext_0067B7F0(v10);

    // Helper on v1C with out pointer to slot a; then helper on v1C filling v04.
    ext_00554490(v1C, &a);
    ext_00694B60(reinterpret_cast<const float*>(v1C), static_cast<int>(0u), v04);

    // Return component arg0 of the produced vector (valid indices 0..2).
    return v04[arg0];
}
} // namespace lift_0065A680

// [0x0065A260]
namespace lift_0065A260 {
// @name MagnetJoint::vfunc_48
// @class MagnetJoint
// @summary Initializes a MagnetJoint from two target objects, allocates a joint, and registers it.
// @field MagnetJoint +0x64 uint32_t field_0x64
// @field MagnetJoint +0x68 uint32_t field_0x68
// @field MagnetJoint +0x6c void* field_0x6c
// @field MagnetJoint +0x70 uint32_t field_0x70
// @field MagnetJoint +0x74 uint32_t field_0x74


extern void* mem_00B55748;


void __thiscall fn_0065A260(void* self, void* arg0, void* /*arg1*/) {
    lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x74) = 1;

    void* p228 = lift_field<void*>(arg0, 0x228);
    uint32_t val228 = 0;
    if (p228 != nullptr) {
        void* p158 = lift_field<void*>(p228, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val228 = *pa4;
    }
    lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x70) = val228;

    void* p22c = lift_field<void*>(arg0, 0x22c);
    uint32_t val22c = 0;
    if (p22c != nullptr) {
        void* p158 = lift_field<void*>(p22c, 0x158);
        void* pac = lift_field<void*>(p158, 0xac);
        uint32_t* pa4 = lift_field<uint32_t*>(pac, 0xa4);
        val22c = *pa4;
    }

    void* global_obj = *reinterpret_cast<void**>(&mem_00B55748);
    void* edi = lift_field<void*>(global_obj, 0x28);
    void* joint = ext_007C9BC0(lift_field<void*>(edi, 0x40));
    lift_field<void*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c) = joint;
    uint32_t ebp = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(joint)));

    void* p22c_2 = lift_field<void*>(arg0, 0x22c);
    void* p158_2 = lift_field<void*>(p22c_2, 0x158);
    void* pac_2 = lift_field<void*>(p158_2, 0xac);
    lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x68) = ext_00647F00(pac_2);

    if (lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x70) != 0) {
        void* p22c_3 = lift_field<void*>(arg0, 0x22c);
        void* p158_3 = lift_field<void*>(p22c_3, 0x158);
        void* pac_3 = lift_field<void*>(p158_3, 0xac);
        lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x64) = ext_00647F00(pac_3);
    } else {
        lift_field<uint32_t>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x64) = 0;
    }

    (void)val22c;
    uint32_t r3 = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(self, lifted_layout::MagnetJoint_Fields::kOffset_field_0x6c))));
    ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(r3)));

    uint32_t cnt = lift_field<uint32_t>(edi, 0x38);
    lift_field<uint32_t>(edi, 0x38) = cnt + 1;
    ext_007C97A0(reinterpret_cast<void*>(static_cast<uintptr_t>(ebp)), cnt);
}
} // namespace lift_0065A260

// [0x0065A360]
namespace lift_0065A360 {
// @name MagnetJoint::vfunc_52
// @class MagnetJoint
// @summary Updates magnet joint state, transforms, and resets buffered fields
// @field MagnetJoint +0x64 uint32_t field_0x64
// @field MagnetJoint +0x68 uint32_t field_0x68
// @field MagnetJoint +0x6c uint32_t field_0x6c
// @field MagnetJoint +0x70 uint32_t field_0x70
// @field MagnetJoint +0x74 uint32_t field_0x74
// @field MagnetJoint +0x78 uint32_t field_0x78



static uint32_t read_nested_u32(uint8_t* ptr) {
    if (!ptr) return 0;
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(ptr + 0x158);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1 + 0xAC);
    uint32_t* p3 = *reinterpret_cast<uint32_t**>(p2 + 0xA4);
    return *p3;
}

void __thiscall fn_0065A360(void* self, void* arg0, uint32_t arg1) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* a0 = static_cast<uint8_t*>(arg0);

    *reinterpret_cast<uint32_t*>(s + 0x74) = 1;

    uint32_t valA = read_nested_u32(*reinterpret_cast<uint8_t**>(a0 + 0x228));
    *reinterpret_cast<uint32_t*>(s + 0x70) = valA;

    uint8_t* ptrB = *reinterpret_cast<uint8_t**>(a0 + 0x22C);
    uint32_t valB = read_nested_u32(ptrB);

    uint8_t* p1B = *reinterpret_cast<uint8_t**>(ptrB + 0x158);
    void* p2B = *reinterpret_cast<void**>(p1B + 0xAC);
    *reinterpret_cast<uint32_t*>(s + 0x68) = ext_00647F00(p2B);

    if (*reinterpret_cast<uint32_t*>(s + 0x70) != 0) {
        uint8_t* ptrB2 = *reinterpret_cast<uint8_t**>(a0 + 0x22C);
        uint8_t* p1B2 = *reinterpret_cast<uint8_t**>(ptrB2 + 0x158);
        void* p2B2 = *reinterpret_cast<void**>(p1B2 + 0xAC);
        *reinterpret_cast<uint32_t*>(s + 0x64) = ext_00647F00(p2B2);
    } else {
        *reinterpret_cast<uint32_t*>(s + 0x64) = 0;
    }

    uint32_t f6c = *reinterpret_cast<uint32_t*>(s + 0x6C);
    uint32_t f70 = *reinterpret_cast<uint32_t*>(s + 0x70);
    (static_cast<void>(valB), static_cast<void>(f70), ext_007C9480(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(f6c)))));

    typedef uintptr_t (__thiscall *VFunc)(void*, uint32_t);

    uint8_t* obj180 = *reinterpret_cast<uint8_t**>(a0 + 0x180);
    void* sub180 = obj180 + 4;
    uintptr_t vtable180 = *reinterpret_cast<uintptr_t*>(sub180);
    *reinterpret_cast<uint32_t*>(s + 0x78) = static_cast<uint32_t>((*reinterpret_cast<VFunc*>(vtable180 + 0x8))(sub180, arg1));

    uint8_t* obj180_2 = *reinterpret_cast<uint8_t**>(a0 + 0x180);
    void* sub180_2 = obj180_2 + 4;
    uintptr_t vtable180_2 = *reinterpret_cast<uintptr_t*>(sub180_2);
    uintptr_t matA = (*reinterpret_cast<VFunc*>(vtable180_2 + 0x8))(sub180_2, arg1);

    uint8_t* obj17c = *reinterpret_cast<uint8_t**>(a0 + 0x17C);
    void* sub17c = obj17c + 4;
    uintptr_t vtable17c = *reinterpret_cast<uintptr_t*>(sub17c);
    uintptr_t matB = (*reinterpret_cast<VFunc*>(vtable17c + 0x14))(sub17c, arg1);

    ext_007D8700(*reinterpret_cast<uint32_t*>(s + 0x6C));

    float q0[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    float q1[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_006944D0(q0, reinterpret_cast<void*>(matA));
    ext_006944D0(q1, reinterpret_cast<void*>(matB));

    ext_007C9AE0(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0x6C))), q0[0], q0[1], q0[2], q0[3], static_cast<uint32_t>(0));

    float rA0[4], rA1[4], rA2[4];
    ext_00552130(matA, reinterpret_cast<uintptr_t>(rA0), 3);
    ext_00552130(matA, reinterpret_cast<uintptr_t>(rA1), 3);
    ext_00552130(matA, reinterpret_cast<uintptr_t>(rA2), 3);
    ext_007C9AA0(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0x6C))),
                 rA2[0], rA1[1], rA0[2], 0);

    float rB0[4], rB1[4], rB2[4];
    ext_00552130(matB, reinterpret_cast<uintptr_t>(rB0), 3);
    ext_00552130(matB, reinterpret_cast<uintptr_t>(rB1), 3);
    ext_00552130(matB, reinterpret_cast<uintptr_t>(rB2), 3);
    ext_007C9AA0(reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(s + 0x6C))),
                 rB2[0], rB1[1], rB0[2], 1);

    ext_00645A00(self);
}
} // namespace lift_0065A360

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00645D30(void* p0, uint32_t p1, double p2) { lift_00645D30::fn_00645D30(p0, p1, p2); }
void ext_00645D80(uint8_t* p0, uint32_t p1, double p2) { lift_00645D80::fn_00645D80(p0, p1, p2); }
void ext_00645DD0(void* p0, uint32_t p1, double p2) { lift_00645DD0::fn_00645DD0(p0, p1, p2); }
void ext_00645520(void* p0, const void* p1) { lift_00645520::fn_00645520(p0, p1); }
void ext_0065A0D0(void* p0) { lift_0065A0D0::fn_0065A0D0(p0); }
void ext_0065A590(void* p0, void* p1) { lift_0065A590::fn_0065A590(p0, p1); }
float ext_0065A680(void* p0, uint32_t p1) { return lift_0065A680::fn_0065A680(p0, p1); }
void ext_0065A260(void* p0, void* p1, void* p2) { lift_0065A260::fn_0065A260(p0, p1, p2); }
void ext_0065A360(void* p0, void* p1, uint32_t p2) { lift_0065A360::fn_0065A360(p0, p1, p2); }
