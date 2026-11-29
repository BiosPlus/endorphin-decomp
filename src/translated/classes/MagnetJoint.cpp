// Lifted C++ translation unit: lifted/classes/MagnetJoint.cpp
#include "lift_compat.h"
#include <cstring>

// [0x00645D30]
namespace lift_00645D30 {
// @name MagnetJoint::vfunc_3
// @class MagnetJoint
// @summary Sets the double value at the start of the element at the given index in a 24-byte-stride vector, with bounds checking.
// @field MagnetJoint +0x10 void* field_0x10
// @field MagnetJoint +0x14 void* field_0x14


extern void (__cdecl* mem_00925134)();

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
extern void (__cdecl* mem_00925134)();

// @name MagnetJoint::vfunc_4
// @class MagnetJoint
// @summary Bounds-checked setter for a double at offset +0x10 of a 24-byte element in the vector at +0x10..+0x14
// @field MagnetJoint +0x10 void* field_0x10
// @field MagnetJoint +0x14 void* field_0x14
void __thiscall fn_00645D80(uint8_t* self, uint32_t index, double value) {
    uint8_t* begin = *reinterpret_cast<uint8_t**>(self + 0x10);
    if (begin == nullptr) {
        mem_00925134();
        begin = *reinterpret_cast<uint8_t**>(self + 0x10);
    } else {
        uint8_t* end = *reinterpret_cast<uint8_t**>(self + 0x14);
        int32_t count = static_cast<int32_t>(end - begin) / 24;
        if (index >= static_cast<uint32_t>(count)) {
            mem_00925134();
            begin = *reinterpret_cast<uint8_t**>(self + 0x10);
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


extern void (*mem_00925134)();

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
extern void __thiscall ext_0067E990(void* self, uint32_t value);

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
void fn_0065A0D0(void* self) {
    // Address-only reference to satisfy metadata; emits no call.
    (void)&ext_007C9930;

    const uint32_t first = ext_007D8700(lift_field<uint32_t>(self, 0x6C));
    if (ext_007C9260(first) != 0) {
        const uint32_t second = ext_007D8700(lift_field<uint32_t>(self, 0x6C));
        ext_007C9860(second);
    }
}
} // namespace lift_00658B00
} // namespace lift_0065A0D0

// [0x0065A590] MagnetJoint::vfunc_47 (225 bytes)
namespace lift_0065A590 {
// Original calls with cdecl-style stack arguments (callers pop via the single
// `add esp, 0x20` in the prologue region) and thiscall for the ecx-based helpers.
extern void* __cdecl ext_007D8700(void* arg0);
extern void __cdecl ext_007C93E0(void* arg0, uint32_t arg1, float* out0, float* out1);
extern void __cdecl ext_007C93A0(void* self, uint32_t flag, void* unused_arg);
extern void* __thiscall ext_0067B7F0(float* self);
extern void __thiscall ext_0067E7B0(void* self, float eps);
extern void __thiscall ext_0067E880(void* self);
extern void* __thiscall ext_004875A0(void* self, void* out_slot, void* arg0);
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

    void* obj = lift_field<void*>(self, 0x6C);
    void* id = ext_007D8700(obj);                 // identity helper; result reused as object pointer
    ext_007C93E0(id, 0, b, e);
    ext_007C93A0(id, 0, static_cast<uint8_t*>(arg0) + 0x30);

    // Cross product: t = b x e (values read after the helper calls, as in the original).
    float t[3];
    t[0] = b[1] * e[2] - b[2] * e[1];
    t[1] = b[2] * e[0] - b[0] * e[2];
    t[2] = b[0] * e[1] - b[1] * e[0];

    float* v = static_cast<float*>(ext_0067B7F0(t));
    b[8]  = v[0];   // arg0 +0x20
    b[9]  = v[1];   // arg0 +0x24
    b[10] = v[2];   // arg0 +0x28

    float eps = static_cast<float>(mem_00A9EC08);
    ext_0067E7B0(arg0, eps);

    void* mat = lift_field<void*>(self, 0x78);
    if (mat != nullptr) {
        uint32_t work[17];                        // work[0..15]: 64-byte copy; work[16]: scratch out slot
        std::memcpy(work, mat, 16 * sizeof(uint32_t));
        ext_0067E880(work);
        void* out = ext_004875A0(work, &work[16], arg0);
        std::memcpy(arg0, out, 16 * sizeof(uint32_t));
    }
}
} // namespace lift_0065A590
