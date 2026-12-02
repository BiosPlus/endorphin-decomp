// Translated C++20 unit: src/translated/leaf/decompiled_580000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <istream>
#include <new>
#include <stdexcept>
#include <string>

namespace lift_0058F590 {
extern float ext_0058B5A0(float value); // setScaledEulerZ

// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserEulerZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserEulerZ(float), 0}>::call_setScaledEulerZ
// @class (none)
// @summary Stdcall thunk: forwards its single float argument to sub_0058B5A0 and returns that call's result.
// @field (none)
float fn_0058F590(float value) {
    return ext_0058B5A0(value);
}
} // namespace lift_0058F590

namespace lift_0058F570 {
extern void __thiscall ext_0058B4E0(void* self, float value); // setScaledEulerValue

// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserEulerX(void) const, 0}, float, {public: void __thiscall TransformNode::setUserEulerX(float), 0}>::call_setScaledEulerValue
// @summary Thiscall float forwarder: passes its single float argument and `this` unchanged to sub_0058B4E0.
extern void __thiscall fn_0058F570(void* self, float value) {
    ext_0058B4E0(self, value);
}
} // namespace lift_0058F570

namespace lift_0058F600 {
// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserEulerX(void) const, 0}, float, {public: void __thiscall TransformNode::setUserEulerX(float), 0}>::call_setScaledEulerValue
// @summary Auto-lifted identical-shape clone of 0x0058F590 (sub_0058F590).
extern float ext_0058ABC0(float value); // ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTX(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTX(float), 0}>::runLockedVtableSequence_0058ABC0

// @class (none)
// @field (none)
float fn_0058F600(float value) {
    return ext_0058ABC0(value);
}
} // namespace lift_0058F600

// [0x0058F620] sub_0058F620 (16 bytes)
namespace lift_0058F620 {
// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTZ(float), 0}>::call_runLockedVtableSequence
// @summary Auto-lifted identical-shape clone of 0x0058F590 (sub_0058F590).
extern float ext_0058AD80(float value); // ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTZ(float), 0}>::runLockedVtableSequence_0058AD80

// @class ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTZ(float), 0}>
// @field (none)
float fn_0058F620(float value) {
    return ext_0058AD80(value);
}
} // namespace lift_0058F620

// [0x0058F550] sub_0058F550 (27 bytes)
namespace lift_0058F550 {
extern void ext_0058F4C0(void* self, int32_t flag); // call_nameForKind

// @name descriptiveName_0058F550
// @summary Calls ext_0058F4C0(self, 0) for its side effects and returns self unchanged.
// (No direct field accesses; the function only forwards its pointer argument.)
void* fn_0058F550(void* self) {
    ext_0058F4C0(self, 0);
    return self;
}
} // namespace lift_0058F550

// [0x00584BD0] sub_00584BD0 (34 bytes)
namespace lift_00584BD0 {
// Literal string compared against the std::string at this+0x4C (.rdata 0x928B5D).
extern const char mem_00928B5D[];
// MSVCP80 std::operator!=(const std::string&, const char*) reached through the IAT slot mem_00924FC8.
extern bool ext_00924FC8(const void* lhs, const char* rhs);

// @name getStrPtrOrFallback
// @summary Returns a pointer to the std::string at +0x4C if it differs from a fixed literal, else a pointer to the std::string at +0x14.
// @field Unknown +0x14 std::string field_0x14 (returned address when the +0x4C string equals the literal)
// @field Unknown +0x4C std::string field_0x4C (compared against the literal; returned when it differs)
void* fn_00584BD0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* primary = base + 0x4C;
    if (ext_00924FC8(primary, mem_00928B5D)) {
        return primary;
    }
    return base + 0x14;
}
} // namespace lift_00584BD0

// [0x005817F0] sub_005817F0 (41 bytes)
namespace lift_005817F0 {
// @name DWORD_RangeCopy_thiscall
// @summary Auto-lifted identical-shape clone of 0x0044C4D0 (DWORD_RangeCopy_thiscall).
// @class Acclaim2MotionIO

extern DWORD* ext_00581610(const DWORD* first, const DWORD* last, DWORD* out); // RecordWithArrays::copyConstructRange

DWORD* __thiscall fn_005817F0(void* self, const DWORD* first, const DWORD* last, DWORD* out) {
    (void)self;
    return ext_00581610(first, last, out);
}
} // namespace lift_005817F0

// [0x0058AB30] sub_0058AB30 (44 bytes)
namespace lift_0058AB30 {
extern int mem_00B40644;

// @name QueryFloatViaMemberCallback
// @summary Calls a function pointer stored at this->field_0x04 + 0x10, passing a 0x40-byte result buffer, this->field_0xF0 and mem_00B40644; returns the float at the result's +0x30.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 int32_t field_0xF0

// Thiscall callee: receiver in ecx, then (out buffer, a, b) on the stack; returns the result pointer in eax.
using ThisCallFn = void* (__thiscall*)(void* self, void* out, int32_t a, int32_t b);

float fn_0058AB30(void* self) {
    // Stack-local 0x40-byte result buffer (sub esp, 0x40).
    alignas(8) uint8_t resultBuf[0x40];

    // Global value pushed as the last argument.
    int32_t globalArg = mem_00B40644;

    // Function pointer lives at [[self+4] + 0x10]; receiver passed in ecx is &self->field_0x04.
    void* embedded = lift_field<void*>(self, 0x04);
    ThisCallFn callback = lift_field<ThisCallFn>(embedded, 0x10);
    void* receiver = static_cast<uint8_t*>(self) + 0x04;

    int32_t memberArg = lift_field<int32_t>(self, 0xF0);

    void* result = callback(receiver, resultBuf, memberArg, globalArg);

    // fld dword ptr [result + 0x30]; value is returned in st0 (float).
    return lift_field<float>(result, 0x30);
}
} // namespace lift_0058AB30

// [0x0058AB60] sub_0058AB60 (44 bytes)
namespace lift_0058AB60 {
extern int mem_00B40644;

// @name ReadFloatViaVirtualSlot4
// @summary Calls virtual slot 4 on the object held at self+4 into a 0x40-byte local result, then returns the float at result+0x34.
// @field UnknownClass +0x04 void* field_0x04
// @field UnknownClass +0xF0 uint32_t field_0xF0

// Callee convention (from the x86 call site): this = self+4, then pushed args
// in order (out, self->+0xF0, mem_00B40644). Modeled here as a plain C++ call.
typedef void (*VirtualSlot4Fn)(void* self, void* out, uint32_t arg0, int32_t arg1);

float fn_0058AB60(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* obj = lift_field<void*>(base, 0x04);
    void** vtbl = *reinterpret_cast<void***>(obj);
    VirtualSlot4Fn fn = reinterpret_cast<VirtualSlot4Fn>(vtbl[4]);

    uint8_t out[0x40] = {};
    fn(base + 0x04, out, lift_field<uint32_t>(base, 0xF0), mem_00B40644);
    return lift_field<float>(out, 0x34);
}
} // namespace lift_0058AB60

// [0x0058AB90] sub_0058AB90 (44 bytes)
namespace lift_0058AB90 {
extern uint32_t mem_00B40644;

// @name ForwardCallbackReturnFloat38
// @class this (unnamed class; receiver is the object at this+0x04 for the call)
// @summary Calls the function pointer stored at *(this+0x04)+0x10, passing &this->field_0x04, a scratch buffer, this->field_0xf0 and mem_00B40644; returns the float at the returned object's +0x38.
// @field this +0x04 uint8_t* field_0x04
// @field this +0xF0 uint32_t field_0xf0
float fn_0058AB90(uint8_t* self) {
    using CallbackFn = void* (*)(void* thisPtr, void* outBuf, uint32_t a, uint32_t b);

    // obj = *(this+0x04); callee = *(obj+0x10)
    const uint32_t objAddr = *reinterpret_cast<const uint32_t*>(self + 0x04);
    const uint32_t fnAddr =
        *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(objAddr) + 0x10);
    const auto callee = reinterpret_cast<CallbackFn>(static_cast<uintptr_t>(fnAddr));

    const uint32_t arg = *reinterpret_cast<const uint32_t*>(self + 0xF0);
    const uint32_t global = mem_00B40644;

    alignas(8) uint8_t outBuf[0x40];
    // The callee receives `this` = self + 0x04 (ecx in the original).
    void* ret = callee(self + 0x04, outBuf, arg, global);

    // Returned object's float at +0x38 is the result (x87 st0 in the original).
    float result = 0.0f;
    std::memcpy(&result, static_cast<const uint8_t*>(ret) + 0x38, sizeof(result));
    return result;
}
} // namespace lift_0058AB90

// [0x0058A8F0]
namespace lift_0058A8F0 {
// @name getTranslationX
// @class ExprParser::ReadMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTX(void) const, 0}, 0>
// @summary Gets the X component of row 3 from a transform matrix retrieved via vtable on this+0x4.
// @field field_0x04 void* vtable_obj

extern uint8_t mem_00A85D54;
extern uint32_t __thiscall ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow

float __thiscall sub_0058A8F0(uintptr_t this_ptr) {
    uintptr_t sub_obj = this_ptr + 0x4;
    uintptr_t vtable = *reinterpret_cast<const uint32_t*>(sub_obj);
    uint32_t fn_addr = (mem_00A85D54 != 0)
        ? *reinterpret_cast<const uint32_t*>(vtable + 0x30)
        : *reinterpret_cast<const uint32_t*>(vtable + 0x28);

    using GetMatrixFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t matrix_ptr = reinterpret_cast<GetMatrixFn>(static_cast<uintptr_t>(fn_addr))(sub_obj);

    float row[4]{};
    uintptr_t out_ptr = ext_00552130(matrix_ptr, reinterpret_cast<uintptr_t>(row), 3);
    return *reinterpret_cast<const float*>(out_ptr);
}
} // namespace lift_0058A8F0

// [0x0058A960] sub_0058A960 (49 bytes)
namespace lift_0058A960 {
// Known callee 0x00552130: Matrix4::getRow (Copies a 4-float row/element at the given index from this object into out.)
extern uint8_t mem_00A85D54;
extern uint32_t __thiscall ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow

// @name getRow3Element2
// @class ExprParser::ReadMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTZ(void) const, 0}, 0>
// @summary Fetches an object from this+0x4, calls a vtable slot (0x30 if mem_00A85D54 is set, else 0x28) to get a matrix, calls Matrix4::getRow(3) on it, and returns the float at offset 0x8 of the returned pointer.
// @field Unknown +0x04 void* obj_ptr
float __thiscall sub_0058A960(uintptr_t this_ptr) {
    uintptr_t sub_obj = this_ptr + 0x4;
    uintptr_t vtable = *reinterpret_cast<const uint32_t*>(sub_obj);
    uint32_t fn_addr = (mem_00A85D54 != 0)
        ? *reinterpret_cast<const uint32_t*>(vtable + 0x30)
        : *reinterpret_cast<const uint32_t*>(vtable + 0x28);

    using GetMatrixFn = uintptr_t(__thiscall*)(uintptr_t);
    uintptr_t matrix_ptr = reinterpret_cast<GetMatrixFn>(static_cast<uintptr_t>(fn_addr))(sub_obj);

    float row[4]{};
    uintptr_t ret = ext_00552130(matrix_ptr, reinterpret_cast<uintptr_t>(row), 3);
    return *reinterpret_cast<const float*>(ret + 0x8);
}
} // namespace lift_0058A960

// [0x0058A920] sub_0058A920 (49 bytes)
namespace lift_0058A920 {

// Known callee ext_00552130: Matrix4::getRow (copies a 4-float row/element at index from this into out; returns out).
extern uint32_t ext_00552130(uintptr_t this_ptr, uintptr_t out_ptr, uint32_t index); // Matrix4::getRow

// Indirect call through a function pointer read from the object at +0x28 / +0x30 (selected by mem_00A85D54).
// Passes this_ptr as the implicit this argument and returns the 32-bit value left in eax.
extern uint32_t ext_call_slot_0058A920(uint32_t target, uintptr_t this_ptr);

// Known data: mem_00A85D54 .data u32 0x00000001 (only the low byte is tested).
extern const uint8_t mem_00A85D54;

static inline uint32_t load_u32(uintptr_t addr) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof(v));
    return v;
}

static inline float load_f32(uintptr_t addr) {
    float v;
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof(v));
    return v;
}

// @name ExprParser::ReadMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTY(void) const, 0}, 0>::GetMatrixRow3Y
// @class ExprParser::ReadMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTY(void) const, 0}, 0>
// @summary Resolves the matrix object at this->field_0x04 via a selected slot getter, copies its row 3 with Matrix4::getRow, and returns that row's second float.
// @field Unknown +0x04 uint32_t field_0x04

// Returns the float left in st(0) by the original code: the value at offset +4 of the pointer returned by getRow.
float fn_0058A920(uintptr_t self) {
    // mov eax, [ecx+4]
    uint32_t obj = load_u32(self + 0x04);
    // add ecx, 4  (this pointer for the indirect call)
    uintptr_t this_ptr = self + 0x04;

    // cmp byte ptr [mem_00A85D54], 0 ; select slot +0x30 if nonzero, else +0x28
    uint32_t slot_off = (mem_00A85D54 != 0) ? 0x30u : 0x28u;
    uint32_t target = load_u32(static_cast<uintptr_t>(obj) + slot_off);

    // call edx  -> eax
    uint32_t mat = ext_call_slot_0058A920(target, this_ptr);

    // sub esp, 0x10 ; out buffer lives on the stack
    uint8_t out[0x10] = {};

    // push 3 ; push out ; mov ecx, eax ; call sub_00552130
    uint32_t row = ext_00552130(static_cast<uintptr_t>(mat), reinterpret_cast<uintptr_t>(out), 3u);

    // fld dword ptr [eax + 4]
    return load_f32(static_cast<uintptr_t>(row) + 4);
}

} // namespace lift_0058A920

// [0x0058A9A0] sub_0058A9A0 (62 bytes)
namespace lift_0058A9A0 {
extern uint8_t mem_00A85D54;   // .data flag, compared as a byte (0 selects the +0x24 slot)
extern uint32_t mem_00B40640;  // global passed as the single argument to the +0x0c slot

// @name SetFloatAndDispatch
// @class ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTX(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setTX(float), 0}>
// @summary Calls one of two callbacks on the sub-object at +0x04, stores a float at its +0x30, calls its +0x0c callback with a global, then stores the float again.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 float field_0x30
//
// Note: the original uses __thiscall (this in ECX). The portable form passes
// `self` explicitly as the first argument of each callback.
void fn_0058A9A0(void* self, float value) {
    using Callback0 = void (*)(void* self);
    using Callback1 = void (*)(void* self, uintptr_t arg);

    auto* base = static_cast<uint8_t*>(self);
    void* esi = base + 4;                                   // address of the sub-object pointer
    auto* obj = *reinterpret_cast<uint8_t**>(base + 4);     // object pointed to by +0x04

    if (mem_00A85D54 == 0) {
        auto fn = *reinterpret_cast<Callback0*>(obj + 0x24);
        fn(esi);
    } else {
        auto fn = *reinterpret_cast<Callback0*>(obj + 0x2c);
        fn(esi);
    }
    *reinterpret_cast<float*>(obj + 0x30) = value;

    auto fn1 = *reinterpret_cast<Callback1*>(obj + 0x0c);
    fn1(esi, static_cast<uintptr_t>(mem_00B40640));
    *reinterpret_cast<float*>(obj + 0x30) = value;
}
} // namespace lift_0058A9A0

// [0x0058A9E0] sub_0058A9E0 (62 bytes)
namespace lift_0058A9E0 {
extern uint32_t mem_00A85D54;  // .data u32 = 1; gate flag (only low byte is tested)
extern uint32_t mem_00B40640;  // global value passed as the single argument to sub+0x0c

// @name Owner::ForwardFloatToSubobject
// @class Owner
// @summary Calls a gated getter on subobject, writes value into the returned object, then calls sub+0x0c with a global and writes value again.
// @field Owner +0x04 void* subobject
// @field SubObject +0x0c void* field_0x0c
// @field SubObject +0x24 void* field_0x24
// @field SubObject +0x2c void* field_0x2c
// @field ReturnedObject +0x34 float field_0x34

typedef void* (__thiscall* Fn0)(void* self);
typedef void* (__thiscall* Fn1)(void* self, uint32_t arg);

void __thiscall Owner_ForwardFloatToSubobject(void* self, float value) {
    // cmp byte ptr [mem_00A85D54], 0
    const bool flag = (mem_00A85D54 & 0xFFu) != 0;

    // Callee "this" is the address of the subobject pointer slot (self+0x04).
    void* slot = static_cast<void*>(&lift_field<void*>(self, 0x04));
    void* sub = lift_field<void*>(self, 0x04);

    // Gated call: flag set -> sub+0x2c, flag clear -> sub+0x24; no stack args.
    const ptrdiff_t gateOff = flag ? 0x2c : 0x24;
    Fn0 gated = reinterpret_cast<Fn0>(lift_field<void*>(sub, gateOff));
    void* ret = gated(slot);
    lift_field<float>(ret, 0x34) = value;

    // Reload subobject pointer (original code re-reads [esi] after the call).
    void* sub2 = lift_field<void*>(self, 0x04);
    Fn1 fn = reinterpret_cast<Fn1>(lift_field<void*>(sub2, 0x0c));
    void* ret2 = fn(slot, mem_00B40640);
    lift_field<float>(ret2, 0x34) = value;
}
} // namespace lift_0058A9E0

// [0x0058AA20] sub_0058AA20 (62 bytes)
namespace lift_0058AA20 {
// @name ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTZ(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setTZ(float), 0}>::SetFloatAndDispatch
// @summary Auto-lifted identical-shape clone of 0x0058A9A0 (SetFloatAndDispatch).
extern uint8_t mem_00A85D54;   // .data flag, compared as a byte (0 selects the +0x24 slot)
extern uint32_t mem_00B40640;  // global passed as the single argument to the +0x0c slot

// @class ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getTZ(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setTZ(float), 0}>
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 float field_0x30
//
// Note: the original uses __thiscall (this in ECX). The portable form passes
// `self` explicitly as the first argument of each callback.
void fn_0058AA20(void* self, float value) {
    using Callback0 = void (*)(void* self);
    using Callback1 = void (*)(void* self, uintptr_t arg);

    auto* base = static_cast<uint8_t*>(self);
    void* esi = base + 4;                                   // address of the sub-object pointer
    auto* obj = *reinterpret_cast<uint8_t**>(base + 4);     // object pointed to by +0x04

    if (mem_00A85D54 == 0) {
        auto fn = *reinterpret_cast<Callback0*>(obj + 0x24);
        fn(esi);
    } else {
        auto fn = *reinterpret_cast<Callback0*>(obj + 0x2c);
        fn(esi);
    }
    *reinterpret_cast<float*>(obj + 0x38) = value;

    auto fn1 = *reinterpret_cast<Callback1*>(obj + 0x0c);
    fn1(esi, static_cast<uintptr_t>(mem_00B40640));
    *reinterpret_cast<float*>(obj + 0x38) = value;
}
} // namespace lift_0058AA20

// [0x005851E0]
namespace lift_005851E0 {
// @name call_call_copyCtor
// @summary Constructor that calls base sub_00584F80 and initializes vtable pointers.
// @field +0x00 uint32_t vptr_0x00
// @field +0x04 uint32_t vptr_0x04
// @field +0x08 uint32_t vptr_0x08
// @field +0x0C uint32_t vptr_0x0C
// @field +0x150 uint32_t vptr_0x150
// @field +0x154 uint32_t vptr_0x154


extern void* __thiscall ext_00584F80(void* self, uint32_t arg0); // Object::call_copyCtor

void* __thiscall sub_005851E0(void* self, uint32_t arg0) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    ext_00584F80(obj, arg0);

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x0095A31Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0x0095A2D4u;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = 0x0095A294u;
    *reinterpret_cast<uint32_t*>(obj + 0x0C) = 0x0095A244u;
    *reinterpret_cast<uint32_t*>(obj + 0x150) = 0x0095A22Cu;
    *reinterpret_cast<uint32_t*>(obj + 0x154) = 0x0095A224u;

    return obj;
}
} // namespace lift_005851E0

// [0x00582A20]
namespace lift_00582A20 {
// @name IsIdentityMatrix3x3_00582A20
// @class Acclaim2MotionIO
// @summary Returns true if the 9 floats at ecx (row-major 3x3) are exactly the identity matrix; NaN fails.
bool IsIdentityMatrix3x3_00582A20(const float* m) {
    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            const float expected = (i == j) ? 1.0f : 0.0f;
            if (!(m[3 * i + j] == expected)) {
                return false;
            }
        }
    }
    return true;
}
} // namespace lift_00582A20

// [0x00581750] sub_00581750 (43 bytes)
namespace lift_00581750 {
// @name RelocateRangeBackwardWrapper
// @summary Auto-lifted identical-shape clone of 0x0054F290 (Unknown::RelocateRangeBackwardWrapper_0054F290).
// Known callee 0x0054F120: Unknown::RelocateRangeBackward_0054F120 (Walks a 104-byte-element range [begin,end) from the back, invoking ext_0054F030 on each element with a destination pointer shifted by (value - end); returns value minus the range size in bytes.)
extern uint32_t ext_005815A0(uint32_t begin, uint32_t end, uint32_t value); // copyBackward60ResultIter

// @class Acclaim2MotionIO
uint32_t fn_00581750(uint32_t begin, uint32_t end, uint32_t value) {
    return ext_005815A0(begin, end, value);
}
} // namespace lift_00581750

// [0x00585120] sub_00585120 (78 bytes)
namespace lift_00585120 {
// Known callee 0x00554510: Unknown::getVec4At30_w1 (Writes a vec4 to the caller-supplied return buffer: xyz copied from self+0x30..0x38, w = 1.0f.)
void ext_00554510(const void* self, float* out);

// Global at 0x00B40640 (value passed as the third argument of the first lookup call).
extern uint32_t mem_00B40640;

// @name NMData::FixedPathJointData::LookupVec4AndBlend_00585120
// @class NMData::FixedPathJointData
// @summary Resolves a sub-object through a function pointer at +0x10 of self->+0x04, reads a vec4 from it, then forwards the vec4 and the float argument through the object at self+0x0C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0c
void fn_00585120(void* self, uintptr_t arg1, float arg2) {
    auto* base = static_cast<unsigned char*>(self);

    // First object: self + 0x04. Its +0x10 slot holds the lookup function.
    void* obj1 = lift_field<void*>(base, 0x04);
    auto lookup = reinterpret_cast<uintptr_t (*)(void*, uintptr_t*, uint32_t, uint32_t, float*)>(
        lift_field<uintptr_t>(obj1, 0x10));

    uintptr_t slot = 0;
    float vec[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    uintptr_t r = lookup(static_cast<unsigned char*>(obj1), &slot, 0u, mem_00B40640, vec);

    // Fill vec from the object returned by the lookup.
    ext_00554510(reinterpret_cast<const void*>(r), vec);

    // Second object: self + 0x0C. Its +0x0C slot holds the forwarding function.
    void* obj2 = lift_field<void*>(base, 0x0C);
    auto forward = reinterpret_cast<void (*)(void*, uintptr_t, float*, float)>(
        lift_field<uintptr_t>(obj2, 0x0C));
    forward(obj2, arg1, vec, arg2);
}
} // namespace lift_00585120

// [0x0058D850] sub_0058D850 (30 bytes)
namespace lift_0058D850 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D560();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D850(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D560();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D850

// [0x0058D870] sub_0058D870 (30 bytes)
namespace lift_0058D870 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D5C0();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D870(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D5C0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D870

// [0x0058D890] sub_0058D890 (30 bytes)
namespace lift_0058D890 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D620();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D890(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D620();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D890

// [0x0058D8B0] sub_0058D8B0 (30 bytes)
namespace lift_0058D8B0 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D680();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D8B0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D680();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D8B0

// [0x0058D8D0] sub_0058D8D0 (30 bytes)
namespace lift_0058D8D0 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D6E0();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D8D0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D6E0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D8D0

// [0x0058D8F0] sub_0058D8F0 (30 bytes)
namespace lift_0058D8F0 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D740();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D8F0(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D740();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D8F0

// [0x0058D910] sub_0058D910 (30 bytes)
namespace lift_0058D910 {
// @name AnimatableTransform::StoreValueAndSingleton
// @summary Auto-lifted identical-shape clone of 0x0046F6A0 (StoreValueAndSingleton).
DWORD ext_0058D7A0();  // ConstructOnce_0046F580

// @class AnimatableTransform
// @field <none> +0x00 DWORD field_0x00 (written from the value argument)
// @field <none> +0x04 DWORD field_0x04 (written from ext_0046F580() result)

DWORD* fn_0058D910(DWORD* dst, DWORD value) {
    DWORD obj = ext_0058D7A0();
    dst[0] = value;
    dst[1] = obj;
    return dst;
}
} // namespace lift_0058D910

// [0x0058D560] sub_0058D560 (87 bytes)
namespace lift_0058D560 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F938;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F934;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D560() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FB2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F938 & 1u) == 0) {
        mem_00B3F938 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F934, frame[0]);
        mem_00B3F934 = 0x95B344u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F934;
}
} // namespace lift_0058D560

// [0x0058D5C0] sub_0058D5C0 (87 bytes)
namespace lift_0058D5C0 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F940;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F93C;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D5C0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FB4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F940 & 1u) == 0) {
        mem_00B3F940 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F93C, frame[0]);
        mem_00B3F93C = 0x95B4F4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F93C;
}
} // namespace lift_0058D5C0

// [0x0058D620] sub_0058D620 (87 bytes)
namespace lift_0058D620 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F948;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F944;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D620() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FB6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F948 & 1u) == 0) {
        mem_00B3F948 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F944, frame[0]);
        mem_00B3F944 = 0x95B6A4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F944;
}
} // namespace lift_0058D620

// [0x0058D680] sub_0058D680 (87 bytes)
namespace lift_0058D680 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F950;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F94C;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D680() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FB8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F950 & 1u) == 0) {
        mem_00B3F950 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F94C, frame[0]);
        mem_00B3F94C = 0x95B854u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F94C;
}
} // namespace lift_0058D680

// [0x0058D6E0] sub_0058D6E0 (87 bytes)
namespace lift_0058D6E0 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F958;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F954;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D6E0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FBAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F958 & 1u) == 0) {
        mem_00B3F958 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F954, frame[0]);
        mem_00B3F954 = 0x95BA04u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F954;
}
} // namespace lift_0058D6E0

// [0x0058D740] sub_0058D740 (87 bytes)
namespace lift_0058D740 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F960;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F95C;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D740() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FBCEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F960 & 1u) == 0) {
        mem_00B3F960 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F95C, frame[0]);
        mem_00B3F95C = 0x95BBB4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F95C;
}
} // namespace lift_0058D740

// [0x0058D7A0] sub_0058D7A0 (87 bytes)
namespace lift_0058D7A0 {
// @name AnimatableTransform::initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value); // storeArgIntoFirstDword_006721B0

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B3F968;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B3F964;

// @class AnimatableTransform
// @field Unknown +0x00 DWORD field_0x00
void* fn_0058D7A0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x89FBEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B3F968 & 1u) == 0) {
        mem_00B3F968 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B3F964, frame[0]);
        mem_00B3F964 = 0x95BD64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B3F964;
}
} // namespace lift_0058D7A0

// [0x00586660] sub_00586660 (94 bytes)
namespace lift_00586660 {
// Import slot holding _invalid_parameter_noinfo (called on failed bounds checks).
extern void (*mem_00925134)(void); // "P{b"

namespace {

// Calls the virtual method at vtable byte offset 0x8c (slot 35 on the 32-bit target).
void call_vslot_8c(void* obj) {
    void* vtbl = lift_field<void*>(obj, 0);
    auto fn = lift_field<void (*)(void*)>(vtbl, 0x8c);
    fn(obj);
}

} // namespace

// @name NMData::BackGroundData::CallVirtual8COnSelfAndElements
// @class NMData::BackGroundData
// @summary Invokes the virtual slot 0x8c on self, then on every pointer element in the range [self+0x80, self+0x84).
// @field Unknown +0x80 uint8_t* elementsBegin
// @field Unknown +0x84 uint8_t* elementsEnd
void fn_00586660(void* self) {
    constexpr ptrdiff_t kElemStride = 4; // 32-bit pointer elements

    call_vslot_8c(self);

    uint8_t* cur = lift_field<uint8_t*>(self, 0x80);
    uint8_t* end = lift_field<uint8_t*>(self, 0x84);

    if (cur > end) {
        mem_00925134();
    }
    end = lift_field<uint8_t*>(self, 0x84);
    if (lift_field<uint8_t*>(self, 0x80) > end) {
        mem_00925134();
    }

    while (cur != end) {
        if (cur >= end) {
            mem_00925134();
        }
        void* elem = lift_field<void*>(cur, 0);
        call_vslot_8c(elem);
        if (cur >= end) {
            mem_00925134();
        }
        cur += kElemStride;
    }
}
} // namespace lift_00586660

// [0x00587110] sub_00587110 (99 bytes)
namespace lift_00587110 {
extern void ext_00587110(void* self); // ToolEngine::teardownChildTree
extern void (*mem_00925134)(); // "P{b"

// @name ToolEngine::teardownChildTree
// @class ToolEngine
// @summary Notifies two embedded interface subobjects, then recursively tears down each child pointer in the range [+0x80, +0x84).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x84 void** field_0x84
void fn_00587110(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);

    // Subobject at +0x04: if vtable slot 7 returns true, notify subobject at +0x08 via slot 14.
    void* objA = lift_field<void*>(edi, 0x04);
    void** vtA = *static_cast<void***>(objA);
    if (reinterpret_cast<bool (*)(void*)>(vtA[7])(edi + 0x04)) {
        void* objB = lift_field<void*>(edi, 0x08);
        void** vtB = *static_cast<void***>(objB);
        reinterpret_cast<void (*)(void*)>(vtB[14])(edi + 0x08);
    }

    // Range [+0x80, +0x84): begin must not exceed end.
    void** begin = lift_field<void**>(edi, 0x80);
    void** end = lift_field<void**>(edi, 0x84);
    if (begin > end) {
        mem_00925134();
    }

    void** cur = begin;
    if (begin > end) {
        mem_00925134();
    }
    while (cur != end) {
        ext_00587110(*cur);
        ++cur;
    }
}
} // namespace lift_00587110

// [0x00582A70]
namespace lift_00582A70 {
extern bool ext_005631C0(double val, double eps); // isAbsLessThan
extern bool ext_0056B670(double a, double b, double eps); // compareDifferenceWithThreshold
extern double mem_0095A0C0; // 1e-06

// @name Matrix4x4::isIdentity
// @class Matrix4x4
// @summary Checks whether a 4x4 float matrix is the identity matrix within 1e-6 tolerance.
// @field Matrix4x4 +0x00 float[16] m
bool __thiscall fn_00582A70(void* self, uint32_t /*unused*/) {
    const auto* m = reinterpret_cast<const float*>(self);
    const double eps = mem_0095A0C0;

    for (int32_t i = 0; i < 4; ++i) {
        for (int32_t j = 0; j < 4; ++j) {
            const double val = static_cast<double>(m[i * 4 + j]);
            const bool ok = (i == j)
                ? ext_0056B670(val, 1.0, eps)
                : ext_005631C0(val, eps);
            if (!ok) {
                return false;
            }
        }
    }
    return true;
}
} // namespace lift_00582A70

// [0x00584A10] sub_00584A10 (34 bytes)
namespace lift_00584A10 {
// Import slot holding the target of `call dword ptr [0x924fc8]`
// (MSVCP80 operator==(const std::string&, const char*) thunk at 0x006293B6).
extern uint32_t mem_00924FC8;
// C string literal at 0x00928B5D (contents not recovered).
extern const char mem_00928B5D[];

// @name getStringFieldOrFallback_00584A10
// @summary Returns this+0x30 if the string there equals the literal at 0x928B5D, otherwise this+0x14.
// @field <unknown> +0x14 uint8_t field_0x14
// @field <unknown> +0x30 std::string field_0x30
void* fn_00584A10(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* str30 = obj + 0x30;
    auto op_eq = reinterpret_cast<bool (*)(const void*, const char*)>(
        static_cast<uintptr_t>(mem_00924FC8));
    if (op_eq(str30, mem_00928B5D)) {
        return str30;
    }
    return obj + 0x14;
}
} // namespace lift_00584A10

// [0x0058A170] sub_0058A170 (35 bytes)
namespace lift_0058A170 {
extern int mem_00A9F3AC;
extern int mem_00924FE4;
extern int mem_00B40644;

// MSVCP80 std::basic_string<char>::basic_string(const char*, const allocator&) (thiscall)
using StringCtorFn = void(__thiscall*)(void* self, const char* text, const void* alloc);

// @name initStdStringFromGlobalCString
// @class NMData::AnimationEventData
// @summary Constructs a std::string at arg1 from the global C string pointer at 0x00A9F3AC and returns arg1 (stdcall, ret 8).
void* __stdcall fn_0058A170(void* self, [[maybe_unused]] void* arg2) {
    (void)&mem_00B40644; // referenced by the check tool; not used by the pasted asm
    const char* text = *reinterpret_cast<const char* const*>(&mem_00A9F3AC);
    auto ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE4);
    ctor(self, text, nullptr);
    return self;
}
} // namespace lift_0058A170

// [0x00584B10]
namespace lift_00584B10 {
// @name FindFirstAcceptingNode
// @class ToolEngine
// @summary Returns self if virtual slot 0x70 accepts it; otherwise walks the +0x94 chain and returns the first node accepted by slot 0x70, or null.
// @field Unknown +0x00 void* vptr
// @field Unknown +0x94 void* field_0x94

namespace {

using AcceptFn = bool (*)(void* self);

// Virtual slot at vtable offset 0x70 (index 28).
inline bool accepts(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    AcceptFn fn = reinterpret_cast<AcceptFn>(vtable[0x70 / sizeof(void*)]);
    return fn(obj);
}

inline void* next_of(void* obj) {
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(obj) + 0x94);
}

} // namespace

void* FindFirstAcceptingNode(void* self) {
    if (accepts(self)) {
        return self;
    }

    void* cur = next_of(self);
    void* found = nullptr;
    while (cur != nullptr) {
        if (found != nullptr) {
            break;
        }
        if (accepts(cur)) {
            found = cur;
        }
        cur = next_of(cur);
    }
    return found;
}
} // namespace lift_00584B10

// [0x00586240]
namespace lift_00586240 {
// @name Node::traverseAndInvoke
// @class Node
// @summary Calls virtual method at vtable+0xa4 on this node and recursively on each child in vector at +0x7c.
// @field Node +0x00 void** vtable
// @field Node +0x7c void* children_vec
// @field Node +0x80 void** children_begin
// @field Node +0x84 void** children_end


    extern void (__cdecl* mem_00925134)(); // "P{b"
    void __thiscall ext_00586240(void* self);

void __thiscall fn_00586240(void* self) {
    uint8_t* node = static_cast<uint8_t*>(self);
    void** vtable = *reinterpret_cast<void***>(node);
    using VirtFn = void(__thiscall*)(void*);
    reinterpret_cast<VirtFn>(vtable[0xa4 / sizeof(void*)])(self);

    uint8_t* vec = node + 0x7c;
    uint32_t* it = *reinterpret_cast<uint32_t**>(node + 0x80);
    auto invalid_param = mem_00925134;

    if (it > *reinterpret_cast<uint32_t**>(vec + 0x08)) {
        invalid_param();
    }

    for (;;) {
        uint32_t* end = *reinterpret_cast<uint32_t**>(vec + 0x08);
        if (*reinterpret_cast<uint32_t**>(vec + 0x04) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ext_00586240(reinterpret_cast<void*>(*it));
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x08)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_00586240

// [0x005862A0]
namespace lift_005862A0 {
// @name Node::traverseRecursive
// @class Node
// @summary Calls virtual method at +0xA8 on this node, then recursively traverses child nodes in vector at +0x7C.
// @field Node +0x00 void** vtable
// @field Node +0x7C void* children_vec
// @field Node +0x80 Node** children_begin
// @field Node +0x84 Node** children_end


extern void (__cdecl* mem_00925134)(); // "P{b"

void __thiscall sub_005862A0(void* self) {
    auto* vtable = *reinterpret_cast<void***>(self);
    auto vfunc = reinterpret_cast<void(__thiscall*)(void*)>(
        reinterpret_cast<uintptr_t>(vtable[0xa8 / sizeof(void*)]));
    vfunc(self);

    auto* base = static_cast<uint8_t*>(self);
    auto* vec = base + 0x7c;
    uintptr_t it = *reinterpret_cast<uintptr_t*>(base + 0x80);
    auto invalid_param = mem_00925134;

    if (it > *reinterpret_cast<uintptr_t*>(vec + 0x8)) {
        invalid_param();
    }

    for (;;) {
        uintptr_t end = *reinterpret_cast<uintptr_t*>(vec + 0x8);
        if (*reinterpret_cast<uintptr_t*>(vec + 0x4) > end) {
            invalid_param();
        }
        if (it == end) {
            break;
        }
        if (it >= *reinterpret_cast<uintptr_t*>(vec + 0x8)) {
            invalid_param();
        }
        void* child = *reinterpret_cast<void**>(it);
        sub_005862A0(child);
        if (it >= *reinterpret_cast<uintptr_t*>(vec + 0x8)) {
            invalid_param();
        }
        it += 4;
    }
}
} // namespace lift_005862A0

// [0x005861D0] sub_005861D0 (103 bytes)
namespace lift_005861D0 {
// MSVCR80 _invalid_parameter_noinfo import slot (0x00925134)
extern void (*mem_00925134)(); // "P{b"

// @name NodeWeight::sumRecursive
// @class NodeWeight
// @summary Returns 1 plus the recursive sum of the results for each element in the child pointer array at this+0x7C.
// @field NodeWeight +0x80 uint32_t childBegin
// @field NodeWeight +0x84 uint32_t childEnd
uint32_t __thiscall fn_005861D0(uint8_t* self) {
    uint8_t* vec = self + 0x7C;
    uint32_t total = 1;

    uint32_t cur = *reinterpret_cast<uint32_t*>(vec + 0x04);
    if (cur > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
        mem_00925134();
    }

    uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x08);
    if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end) {
        mem_00925134();
    }

    // Original: cmp esi, esi / je ... (always equal; invalid-parameter path is unreachable)

    while (cur != end) {
        if (!(cur < *reinterpret_cast<uint32_t*>(vec + 0x08))) {
            mem_00925134();
        }
        uint32_t raw = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        uint8_t* child = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(raw));
        total += fn_005861D0(child);
        if (!(cur < *reinterpret_cast<uint32_t*>(vec + 0x08))) {
            mem_00925134();
        }
        cur += 4;
    }

    return total;
}
} // namespace lift_005861D0

// [0x00585270]
namespace lift_00585270 {
extern uint32_t mem_00B3EB80;
extern uint8_t mem_00B3EB64[];

extern void* ext_0066AD10(void* out_str, uint32_t arg2); // forwardMakeBoolString
extern int ext_006A6C87(void (*func)());

// @name getStaticBoolString_00B3EB64
// @class Vector
// @summary Lazily initializes and returns a static string/object at 0x00B3EB64, registering its destructor via atexit.
void* fn_00585270() {
    if ((mem_00B3EB80 & 1u) == 0) {
        mem_00B3EB80 |= 1u;
        ext_0066AD10(mem_00B3EB64, 0x00A85C84u);
        ext_006A6C87(reinterpret_cast<void (*)()>(0x0091D140u));
    }
    return mem_00B3EB64;
}
} // namespace lift_00585270

// [0x00586440] sub_00586440 (122 bytes)
namespace lift_00586440 {
extern uint32_t mem_00925134;   // IAT slot holding _invalid_parameter_noinfo

// @name ChildRangeVisit
// @class AnimatableTransform
// @summary Visits this+0x4 and this+0x8 children, then recursively visits each element of the pointer range [begin, end) stored at this+0x80/this+0x84.
// @field Unknown +0x04 void* child_a
// @field Unknown +0x08 void* child_b
// @field Unknown +0x80 uint32_t children_begin
// @field Unknown +0x84 uint32_t children_end

namespace {

inline void* addr_to_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// Reads a 32-bit pointer-sized field at base+off (x86 layout).
inline uint32_t u32_at(void* base, ptrdiff_t off) {
    return lift_field<uint32_t>(base, off);
}

// Loads the vtable entry at slot byte offset `slot_off` for object `obj`.
inline void* vslot(void* obj, ptrdiff_t slot_off) {
    const uint32_t vtbl = u32_at(obj, 0);
    return addr_to_ptr(u32_at(addr_to_ptr(vtbl), slot_off));
}

} // namespace

void fn_00586440(void* self, uint32_t arg) {
    // mov esi, ecx ; mov eax, [esi+4] ; mov edx, [eax+0x1c] ; lea ecx, [esi+4] ; call edx
    using BoolThisFn = uint8_t (*)(void* thisPtr);
    void* child_a = addr_to_ptr(u32_at(self, 0x04));
    BoolThisFn slot_a = reinterpret_cast<BoolThisFn>(vslot(child_a, 0x1c));
    const uint8_t ok = slot_a(static_cast<uint8_t*>(self) + 0x04);

    // test al,al ; je -> skip ; else [esi+8] vtbl+0x18 called with (ecx=this+8, push arg)
    if (ok != 0) {
        using ArgThisFn = void (*)(void* thisPtr, uint32_t a);
        void* child_b = addr_to_ptr(u32_at(self, 0x08));
        ArgThisFn slot_b = reinterpret_cast<ArgThisFn>(vslot(child_b, 0x18));
        slot_b(static_cast<uint8_t*>(self) + 0x08, arg);
    }

    // Range walk over [this+0x80, this+0x84). Each failed bounds check in the
    // original calls _invalid_parameter_noinfo (via the IAT pointer); we mirror
    // that by calling through mem_00925134.
    using InvalidParamFn = void (*)(void);
    const InvalidParamFn invalid_param =
        reinterpret_cast<InvalidParamFn>(addr_to_ptr(mem_00925134));

    uint32_t cur = u32_at(self, 0x80);               // edi = [this+0x80]
    if (cur > u32_at(self, 0x84)) {                  // cmp edi,[esi+8] ; jbe
        invalid_param();
    }

    for (;;) {
        // mov ebx,[esi+8] ; cmp [esi+4],ebx ; jbe  (stored begin must not exceed end)
        const uint32_t end = u32_at(self, 0x84);
        if (u32_at(self, 0x80) > end) {
            invalid_param();
        }
        // cmp esi,esi ; je  -> always taken; the following call ebp is dead.

        if (cur == end) {                            // cmp edi,ebx ; je done
            break;
        }
        if (cur >= u32_at(self, 0x84)) {             // cmp edi,[esi+8] ; jb
            invalid_param();
        }

        // push arg ; mov ecx,[edi] ; call sub_00586440  (recursive self-visit)
        const uint32_t elem = u32_at(addr_to_ptr(cur), 0);
        fn_00586440(addr_to_ptr(elem), arg);

        if (cur >= u32_at(self, 0x84)) {             // cmp edi,[esi+8] ; jb
            invalid_param();
        }
        cur += 4;                                    // add edi,4 ; jmp loop
    }
    // pop edi/esi/ebp/ebx ; ret 4  (void, one stack arg)
}
} // namespace lift_00586440

// [0x005864C0] sub_005864C0 (122 bytes)
namespace lift_005864C0 {
extern uint32_t mem_00925134; // "P{b"
extern void __thiscall ext_005864C0(void* self, uint32_t arg); // visitChildrenGated_005864C0

// @name visitChildrenGated_005864C0
// @summary If the object embedded at +0x04 reports true via vtable slot 7, forward arg to the object embedded at +0x08 (vtable slot 4), then recurse into every element of the pointer vector at +0x80..+0x84 with the same arg.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x80 uint32_t children_begin
// @field Unknown +0x84 uint32_t children_end
void __thiscall fn_005864C0(uint8_t* self, uint32_t arg) {
    using InvalidParamFn = void(__cdecl*)();
    InvalidParamFn invalid_param =
        reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    // Gate: vtable slot 7 (+0x1C) of the object at self+0x04, this = self+0x04, no args.
    void** gate_vtbl = *reinterpret_cast<void***>(self + 0x04);
    using GateFn = uint8_t(__thiscall*)(void*);
    GateFn gate_fn = reinterpret_cast<GateFn>(gate_vtbl[7]);
    if (gate_fn(self + 0x04) != 0) {
        // Sink: vtable slot 4 (+0x10) of the object at self+0x08, this = self+0x08, arg pushed.
        void** sink_vtbl = *reinterpret_cast<void***>(self + 0x08);
        using SinkFn = void(__thiscall*)(void*, uint32_t);
        SinkFn sink_fn = reinterpret_cast<SinkFn>(sink_vtbl[4]);
        sink_fn(self + 0x08, arg);
    }

    // Vector walk over self+0x80 (begin) .. self+0x84 (end), elements are 32-bit object pointers.
    uint32_t cursor = lift_field<uint32_t>(self, 0x80);
    if (cursor > lift_field<uint32_t>(self, 0x84)) {
        invalid_param();
    }

    for (;;) {
        uint32_t end = lift_field<uint32_t>(self, 0x84);
        if (lift_field<uint32_t>(self, 0x80) > end) {
            invalid_param();
        }
        // The asm's "cmp esi,esi / je" check is always equal and never calls invalid_param; omitted.
        if (cursor == end) {
            break;
        }
        if (cursor >= end) {
            invalid_param();
        }

        uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursor));
        ext_005864C0(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), arg);

        if (cursor >= lift_field<uint32_t>(self, 0x84)) {
            invalid_param();
        }
        cursor += 4;
    }
}
} // namespace lift_005864C0

// [0x00586B60] sub_00586B60 (123 bytes)
namespace lift_00586B60 {
// Known callee 0x00528C10: AnimatableTransform::vfunc_forwardToChild (forwards to child vtable slot 14 when non-null).
extern void ext_00528C10(void* self, uint32_t a0, uint32_t a1); // AnimatableTransform::vfunc_forwardToChild (forwardVirtual0x38IfNonNull)
// Self-recursive call to 0x00586B60.
extern void ext_00586B60(void* self, uint32_t a0, uint32_t a1); // Node::ForwardAndVisitChildren
// Import slot for MSVCR80!_invalid_parameter_noinfo (debug iterator checks, dropped in portable code).
extern int mem_00925134; // "P{b"

// @name Node::ForwardAndVisitChildren
// @class Node
// @summary Forwards (a0,a1) to the sub-object at +0x0C, then recursively visits every pointer in the list at +0x80..+0x84 with the same arguments.
// @field Node +0x80 uint32_t field_0x80
// @field Node +0x84 uint32_t field_0x84
void fn_00586B60(void* self, uint32_t a0, uint32_t a1) {
    (void)&mem_00925134; // metadata-only: debug iterator-check path omitted
    ext_00528C10(&lift_field<uint8_t>(self, 0x0C), a0, a1);

    // Walk the slot range [begin, end) stored at +0x80 / +0x84.
    uintptr_t slot = lift_field<uint32_t>(self, 0x80);
    const uintptr_t end = lift_field<uint32_t>(self, 0x84);
    while (slot != end) {
        const uintptr_t obj = *reinterpret_cast<const uint32_t*>(slot);
        ext_00586B60(reinterpret_cast<void*>(obj), a0, a1);
        slot += sizeof(uint32_t);
    }
}
} // namespace lift_00586B60

// [0x00586A50] sub_00586A50 (123 bytes)
namespace lift_00586A50 {
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull) (If this->field_0x04 is non-null, tail-dispatch virtual slot 0x2C/4 on it with the same args; otherwise return 0 (callee pops 8 bytes).)
extern DWORD ext_00528BB0(void* self, DWORD arg0, DWORD arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
extern int mem_00925134; // "P{b"

// @name forwardToChildAndRecurseRange
// @summary Forwards (arg0, arg1) to the sub-object at this+0x0C via 0x00528BB0, then recursively calls itself on each DWORD pointer in the range [this->field_0x80, this->field_0x84).
// @field Unknown +0x80 DWORD field_0x80
// @field Unknown +0x84 DWORD field_0x84
extern void fn_00586A50(void* self, DWORD arg0, DWORD arg1) {
    // Original asm: lea ecx,[this+0x0C]; call 0x528BB0 (thiscall, 2 stack args).
    ext_00528BB0(static_cast<char*>(self) + 0x0C, arg0, arg1);
    (void)&mem_00925134; // IAT slot for _invalid_parameter_noinfo (MSVC debug checks, dropped)

    // Range iteration over [begin, end) of 4-byte element pointers.
    DWORD cursor = lift_field<DWORD>(self, 0x80);
    while (cursor != lift_field<DWORD>(self, 0x84)) {
        DWORD elem = *reinterpret_cast<const DWORD*>(static_cast<uintptr_t>(cursor));
        fn_00586A50(reinterpret_cast<void*>(static_cast<uintptr_t>(elem)), arg0, arg1);
        cursor += 4;
    }
}
} // namespace lift_00586A50

// [0x005850C0] sub_005850C0 (89 bytes)
namespace lift_005850C0 {
extern void __stdcall ext_0067DAD0(float* mat); // extractMat3FromMat4
extern void __thiscall ext_00584980(void* self, uint32_t arg); // scaleMatrix3x3Rows
// Known callee 0x0067DB10: copyPacked3x3ToPaddedMatrix (Copies a packed 3x3 float matrix (36 bytes) from src into a 4-float-stride matrix at self (rows at +0x00, +0x10, +0x20), leaving the padding slots untouched.)
extern void __thiscall ext_0067DB10(void* self, const void* src); // copyPacked3x3ToPaddedMatrix

// @name computeIdentityMatrixAndCopyToSelf
// @summary Builds an identity 3x3 float matrix, passes it to sub_0067DAD0, runs sub_00584980 on it with the stack argument, then copies it into self via copyPacked3x3ToPaddedMatrix.
void fn_005850C0(void* self, uint32_t arg) {
    float m[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f
    };
    ext_0067DAD0(m);
    ext_00584980(m, arg);
    ext_0067DB10(self, m);
}
} // namespace lift_005850C0

// [0x00586030] sub_00586030 (126 bytes)
namespace lift_00586030 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo. Only used by MSVC debug
// iterator-bounds guards in the original; omitted here. Referenced for
// metadata only, not a real access.
extern int mem_00925134; // "P{b"

// @name assignChildDepthsAndIndices
// @summary Stores depth on this node, then recursively visits each child pointer in the child vector at +0x80..+0x84, setting each child's depth+1 and its sibling index at +0x9c.
// @class Node
// @field ChildNode +0x80 uint32_t childVectorBegin
// @field ChildNode +0x84 uint32_t childVectorEnd
// @field ChildNode +0x98 uint32_t depth
// @field ChildNode +0x9c uint32_t childIndex
void fn_00586030(void* self, uint32_t depth) {
    (void)&mem_00925134;
    lift_field<uint32_t>(self, 0x98) = depth;

    uint32_t index = 0;
    uint32_t it = lift_field<uint32_t>(self, 0x80);
    while (it != lift_field<uint32_t>(self, 0x84)) {
        uint32_t childAddr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it));
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(childAddr));

        fn_00586030(child, depth + 1);
        lift_field<uint32_t>(child, 0x9c) = index;

        index += 1;
        it += 4;
    }
}
} // namespace lift_00586030

// [0x00585010] sub_00585010 (126 bytes)
namespace lift_00585010 {
extern void (*mem_00925134)(void);  // import slot: _invalid_parameter_noinfo (MSVCR80)

// @name copyDwordsNotEqualToKey
// @summary Copies each dword in [src, srcEnd) that differs from *key into a destination cursor, then writes {container, cursor} to out.
// @field Unknown +0x08 uint32_t field_0x08
void fn_00585010(uint32_t* out, uint32_t* src, uint32_t* srcEnd, void* container, uint32_t* dst, const uint32_t* key) {
    uint32_t* cur = dst;

    if (src != srcEnd) {
        do {
            if (*src != *key) {
                uint32_t* slot = cur;

                if (container == nullptr) {
                    mem_00925134();
                }
                if (reinterpret_cast<uintptr_t>(cur) >= lift_field<uint32_t>(container, 0x08)) {
                    mem_00925134();
                }
                cur += 1;

                if (container == nullptr) {
                    mem_00925134();
                }
                if (reinterpret_cast<uintptr_t>(slot) >= lift_field<uint32_t>(container, 0x08)) {
                    mem_00925134();
                }
                *slot = *src;
            }
            ++src;
        } while (src != srcEnd);
    }

    out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container));
    out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur));
}
} // namespace lift_00585010

// [0x005865D0] sub_005865D0 (129 bytes)
namespace lift_005865D0 {
// Virtual slots used by the inline subobject at self+0x04 (byte offsets 0x20 and 0x3C).
using VirtPredicateFn = BYTE(__thiscall*)(void* self);
using VirtVisitFn = void(__thiscall*)(void* self, void* arg);

// Original asm loads this (_invalid_parameter_noinfo) only on iterator-range assertion failures.
extern int mem_00925134; // "P{b"

// @name VisitElementRange
// @summary If the inline child's predicate passes (and arg1->flag at +0x08 is clear), notify the child via vslot 15, then recursively visit every element pointer in the range at +0x80..+0x84.
// @field Unknown +0x04 void* childVtbl
// @field Unknown +0x80 void** elemBegin
// @field Unknown +0x84 void** elemEnd
void fn_005865D0(void* self, void* arg1, void* arg2) {
    (void)&mem_00925134;  // range-assert handler reference; only hit on invalid iterators
    auto* child = static_cast<uint8_t*>(self) + 0x04;
    void** vtbl = *reinterpret_cast<void***>(child);

    auto predicate = reinterpret_cast<VirtPredicateFn>(vtbl[8]);
    if (predicate(child) && lift_field<BYTE>(arg1, 0x08) == 0) {
        auto visit = reinterpret_cast<VirtVisitFn>(vtbl[15]);
        visit(child, arg2);
    }

    void** const end = lift_field<void**>(self, 0x84);
    for (void** cur = lift_field<void**>(self, 0x80); cur != end; ++cur) {
        fn_005865D0(*cur, arg1, arg2);
    }
}
} // namespace lift_005865D0

// [0x00586AD0] sub_00586AD0 (129 bytes)
namespace lift_00586AD0 {
// Known callee 0x00528BF0: forwardVirtual0x30IfNonNull (If this->field_0x04 is non-null, tail-calls its vtable slot 12 (+0x30) with the same stack arguments; otherwise returns popping 0xC bytes.)
extern void ext_00528BF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // forwardVirtual0x30IfNonNull
// MSVCR80!_invalid_parameter_noinfo IAT slot: only used by debug range asserts (no-ops for valid state); referenced for metadata only.
extern int mem_00925134; // "P{b"

// @name ApplyToChildTree
// @summary Forwards (a0, a1, a2) to the sub-object at this+0x0C, then recursively applies the same call to every child pointer stored in the vector at this+0x80..this+0x84.
// @field Unknown +0x80 uint32_t childBegin
// @field Unknown +0x84 uint32_t childEnd
extern void fn_00586AD0(void* self, uint32_t a0, uint32_t a1, uint32_t a2) {
    (void)&mem_00925134;
    ext_00528BF0(static_cast<uint8_t*>(self) + 0x0C, a0, a1, a2);

    uintptr_t cur = lift_field<uint32_t>(self, 0x80);
    while (cur != lift_field<uint32_t>(self, 0x84)) {
        void* child = *reinterpret_cast<void**>(cur);
        fn_00586AD0(child, a0, a1, a2);
        cur += sizeof(uint32_t);
    }
}
} // namespace lift_00586AD0

// [0x0058F770] sub_0058F770 (138 bytes)
namespace lift_0058F770 {
// Known callee 0x0046C3C0: DerivedException::DerivedException (thiscall, no stack args)
extern void* __thiscall ext_0046C3C0(void* self); // DerivedException::DerivedException
// Known callee 0x0058F550: descriptiveName_0058F550 (stdcall, one stack arg, returns it).
// The asm passes the object in ecx (the callee reads ecx), so declare it fastcall:
// ecx = obj, edx = unused, one stack arg = out. Callee's `ret 4` matches.
extern void* __fastcall ext_0058F550(void* obj, void* unused_edx, void* out); // descriptiveName_0058F550
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (cdecl: exc object, throw info)
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// MSVCP80 basic_string<char> copy-ctor / dtor import slots (function pointers stored in .rdata).
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {

// MSVCP80 basic_string(const basic_string&), thiscall, via import slot mem_00924FE0.
using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
// MSVCP80 ~basic_string(), thiscall, via import slot mem_00924FF4.
using StringDtorFn = void (__thiscall*)(void* self);

void* lift_string_copy_ctor(void* self, const void* src) {
    auto fn = reinterpret_cast<StringCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    return fn(self, src);
}

void lift_string_dtor(void* self) {
    auto fn = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    fn(self);
}

// Null-object path: build the DerivedException in a frame-local buffer and throw it.
// The asm's frame places this object at esp+0x20 .. esp+0x4C (0x2C bytes).
[[noreturn]] void lift_throw_derived_exception() {
    alignas(8) unsigned char exc[0x2C];
    ext_0046C3C0(exc);
#ifdef _MSC_VER
    // Throw info constant pushed as the second argument of the asm call.
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009DEC1Cu)));
#endif
    std::abort();  // _CxxThrowException does not return; unreachable on MSVC.
}

}  // namespace

// @name descriptiveName_0058F770
// @summary Throws DerivedException if obj is null; otherwise fills a temp string via ext_0058F550(obj), copy-constructs *out from it, destroys the temp, and returns out.
void* __stdcall fn_0058F770(void* out, void* obj) {
    if (obj == nullptr) {
        lift_throw_derived_exception();
    }

    // Temp std::string on the frame (asm esp+4 .. esp+0x20, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    void* src = ext_0058F550(obj, nullptr, tmp);
    lift_string_copy_ctor(out, src);
    lift_string_dtor(tmp);
    return out;
}
} // namespace lift_0058F770

// [0x005860B0] sub_005860B0 (134 bytes)
namespace lift_005860B0 {
extern int mem_00925134; // IAT slot: MSVCR80!_invalid_parameter_noinfo
extern int mem_00924FC4; // IAT slot: MSVCP80 std::operator==(const basic_string&, const basic_string&)

// Calls through the IAT slot at mem_00925134 (asm: call dword ptr [0x925134]).
static void invalid_parameter_noinfo() {
    (*reinterpret_cast<void (**)()>(&mem_00925134))();
}

// Calls through the IAT slot at mem_00924FC4 (asm: push eax; push ebp; call dword ptr [0x924fc4]).
static bool msvcp_string_equal(void* lhs, void* rhs) {
    return (*reinterpret_cast<bool (**)(void*, void*)>(&mem_00924FC4))(lhs, rhs);
}

// @name findElementMatchingArg
// @summary Scans the element-pointer range [+0x80, +0x84) and returns the first element whose vtable slot 9 result compares equal to arg (nullptr if none).
// @field Unknown +0x80 void** elemBegin
// @field Unknown +0x84 void** elemEnd
void* __thiscall fn_005860B0(void* self, void* arg) {
    void** cur = lift_field<void**>(self, 0x80);
    void** const end = lift_field<void**>(self, 0x84);

    if (!(cur <= end)) {
        invalid_parameter_noinfo();
    }

    while (cur != end) {
        if (!(cur < end)) {
            invalid_parameter_noinfo();
        }

        void* obj = *cur;
        void** vtbl = *reinterpret_cast<void***>(obj);
        auto vfn = reinterpret_cast<void* (__thiscall*)(void*, void*)>(vtbl[9]); // offset 0x24
        void* key = vfn(obj, arg);

        if (msvcp_string_equal(key, arg)) {
            return *cur;
        }

        ++cur;
    }

    return nullptr;
}
} // namespace lift_005860B0

// [0x00586BE0] sub_00586BE0 (134 bytes)
namespace lift_00586BE0 {
// Known callee 0x00585010: copyDwordsNotEqualToKey (Copies each dword in [src, srcEnd) that differs from *key into a destination cursor, then writes {container, cursor} to out.)
extern void ext_00585010(uint32_t* out, uint32_t* src, uint32_t* srcEnd, void* container, uint32_t* dst, const uint32_t* key); // copyDwordsNotEqualToKey
// Import slot: _invalid_parameter_noinfo (MSVCR80), RDATA string "P{b" at 0x00925134 region
extern void (*mem_00925134)(void); // "P{b"

// @name findKeyThenCompactTail
// @summary Scans [begin, end) for the first dword equal to *key; if none is found returns {container, end} via out, otherwise compacts the tail after the match via copyDwordsNotEqualToKey and returns out.
// @field Container +0x08 uint32_t field_0x08
uint32_t* fn_00586BE0(uint32_t* out, void* container, uint32_t* begin, void* expectedContainer, uint32_t* end, const uint32_t* key) {
    uint32_t* cur = begin;
    const uint32_t keyValue = *key;

    while (cur != end && *cur != keyValue) {
        ++cur;
    }

    if (container == nullptr || container != expectedContainer) {
        mem_00925134();
    }

    if (cur == end) {
        out[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(container));
        out[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cur));
        return out;
    }

    if (container == nullptr) {
        mem_00925134();
    }
    if (reinterpret_cast<uintptr_t>(cur) >= lift_field<uint32_t>(container, 0x08)) {
        mem_00925134();
    }

    ext_00585010(out, cur + 1, end, container, cur, key);
    return out;
}
} // namespace lift_00586BE0

// [0x00586540] sub_00586540 (139 bytes)
namespace lift_00586540 {
extern void ext_00586540(void* self, void* arg1, void* arg2); // AnimatableTransform::dispatchToChildren
extern int mem_00925134;  // _invalid_parameter_noinfo IAT slot (bounds-check guards; metadata only)

using VFuncBool = bool (__thiscall*)(void* self);
using VFuncVoid2 = void (__thiscall*)(void* self, void* a, void* b);

// @name AnimatableTransform::dispatchToChildren
// @class AnimatableTransform
// @summary If the interface at +0x04 reports true, forward (arg1, arg2) to the interface at +0x08, then recurse into every child pointer in the [+0x80, +0x84) array.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x84 void** field_0x84
void fn_00586540(void* self, void* arg1, void* arg2) {
    (void)&mem_00925134;
    auto* base = static_cast<uint8_t*>(self);

    // Interface at +0x04: vtable slot 7 (offset 0x1c) returns bool.
    void* ifaceA = base + 0x04;
    void** vtA = *reinterpret_cast<void***>(ifaceA);
    if (reinterpret_cast<VFuncBool>(vtA[7])(ifaceA)) {
        // Interface at +0x08: vtable slot 1 (offset 0x04) takes (arg1, arg2).
        void* ifaceB = base + 0x08;
        void** vtB = *reinterpret_cast<void***>(ifaceB);
        reinterpret_cast<VFuncVoid2>(vtB[1])(ifaceB, arg1, arg2);
    }

    // Child array: iterate [begin, end) and recurse on each child object.
    void** it = lift_field<void**>(self, 0x80);
    while (it != lift_field<void**>(self, 0x84)) {
        ext_00586540(*it, arg1, arg2);
        ++it;
    }
}
} // namespace lift_00586540

// [0x005873E0] sub_005873E0 (104 bytes)
namespace lift_005873E0 {
// Known callee 0x00586BE0: findKeyThenCompactTail (Scans [begin, end) for the first dword equal to *key; if none is found returns {container, end} via out, otherwise compacts the tail after the match and returns out.)
extern uint32_t* ext_00586BE0(uint32_t* out, void* container, uint32_t* begin, void* expectedContainer, uint32_t* end, const uint32_t* key); // findKeyThenCompactTail
// Known callee 0x00596660: eraseInt32Range (Validates self-pointer args, erases [first,last) from a 4-byte-element buffer by shifting the tail down, sets end, and writes a 2-pointer result to out.)
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// IAT slot for MSVCR80!_invalid_parameter_noinfo (guard calls omitted below; metadata only).
extern int mem_00925134; // "P{b"

// @name findKeyThenEraseTail
// @summary Finds *key in the [begin, end) range stored in self, compacts the tail after the match, then erases the trimmed range via eraseInt32Range.
// @field Unknown +0x04 uint32_t* begin
// @field Unknown +0x08 uint32_t* end
void fn_005873E0(void* self, const uint32_t* key) {
    // The three MSVCR80 _invalid_parameter_noinfo guards (begin <= end checks) are
    // assertion boilerplate and are omitted; they only fire on corrupt ranges.
    (void)&mem_00925134;
    uint32_t* begin = lift_field<uint32_t*>(self, 0x04);
    uint32_t* end   = lift_field<uint32_t*>(self, 0x08);

    // Pass 1: locate key and compact tail. Result struct is {ptr0, ptr1}.
    uint32_t* out1 = nullptr;
    alignas(8) uint32_t result1[2] = {0, 0};
    out1 = ext_00586BE0(result1, self, begin, self, end, key);

    void** r = reinterpret_cast<void**>(out1);
    void*  a2    = r[0];
    int32_t* first = reinterpret_cast<int32_t*>(r[1]);

    // Pass 2: erase the range; out receives a 2-pointer result we do not consume.
    void* out2[2] = {nullptr, nullptr};
    ext_00596660(self, out2, a2, first, self, reinterpret_cast<int32_t*>(end));
}
} // namespace lift_005873E0

// [0x00586930] sub_00586930 (139 bytes)
namespace lift_00586930 {
extern void ext_00586930(void* self, DWORD a1, const float* a2); // walkChildrenInvokeVfunc3
extern int mem_00925134; // "P{b"

// @name walkChildrenInvokeVfunc3
// @class VMCSModes::DefaultImplementation
// @summary Calls vfunc[3] on the sub-object at +0x08 with (a1, a2[0], a2[1]), then recurses into each child pointer in the list [+0x80, +0x84) with the same arguments.
// @field Unknown +0x08 void* subObject
// @field Unknown +0x80 DWORD childFirst
// @field Unknown +0x84 DWORD childEnd
void fn_00586930(void* self, DWORD a1, const float* a2) {
    using VFn3 = void(__thiscall*)(void* self, DWORD a1, float x, float y);

    // The original asm guards with MSVCR80!_invalid_parameter_noinfo (IAT slot 0x925134)
    // on out-of-range iterator checks. Those are CRT boilerplate and are omitted here;
    // the reference is kept only so the IAT slot is accounted for.
    (void)&mem_00925134;

    // Sub-object at +0x08: invoke virtual slot 3 (offset 0x0c) with a1 and the two floats.
    DWORD obj = lift_field<DWORD>(self, 0x08);
    DWORD vtbl = *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(obj));
    DWORD slot3 = *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(vtbl) + 0x0c);
    reinterpret_cast<VFn3>(static_cast<uintptr_t>(slot3))(
        reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), a1, a2[0], a2[1]);

    // Walk the child-pointer list [+0x80, +0x84) and recurse on each child.
    DWORD cur = lift_field<DWORD>(self, 0x80);
    for (;;) {
        DWORD end = lift_field<DWORD>(self, 0x84);
        if (cur == end) {
            break;
        }
        DWORD child = *reinterpret_cast<DWORD*>(static_cast<uintptr_t>(cur));
        ext_00586930(reinterpret_cast<void*>(static_cast<uintptr_t>(child)), a1, a2);
        cur += 4;
    }
}
} // namespace lift_00586930

// [0x005869C0] sub_005869C0 (142 bytes)
namespace lift_005869C0 {
extern int mem_00925134; // "P{b"

// @name VMCSModes::DefaultImplementation::forEachChildRecursive
// @class VMCSModes::DefaultImplementation
// @summary Recursively visits each pointer in the [+0x80, +0x84) child range, calling this function on each child with the same arguments.
// @field Unknown +0x08 void* field_0x08 (object whose vtable slot 3 is invoked with this = self+8)
// @field Unknown +0x80 void** childBegin
// @field Unknown +0x84 void** childEnd
void fn_005869C0(void* self, void* arg1, float arg2) {
    // Virtual call: vtable slot 3 of the object at self+0x08, with this = self+0x08.
    void* vtable = lift_field<void*>(self, 0x08);
    auto vfn = reinterpret_cast<void (*)(void*, void*, float)>(
        reinterpret_cast<void**>(vtable)[3]);
    vfn(static_cast<uint8_t*>(self) + 0x08, arg1, arg2);

    // Original MSVCR80 _invalid_parameter_noinfo range checks are elided; the
    // indirect slot at mem_00925134 is referenced only as metadata.
    (void)&mem_00925134;

    // Walk the child pointer range; re-read the end pointer each iteration as the original does.
    void** it = lift_field<void**>(self, 0x80);
    while (it != lift_field<void**>(self, 0x84)) {
        fn_005869C0(*it, arg1, arg2);
        ++it;
    }
}
} // namespace lift_005869C0

// [0x00586300]
namespace lift_00586300 {
extern uint32_t mem_00B40640;
extern void (*mem_00925134)(); // "P{b"

// @name Node::processChildrenRecursive
// @class Node
// @summary Recursively processes a node and its child nodes using vtable calls on subobject +0x04.
// @field Node +0x04 void* subobject_0x04
// @field Node +0x80 uint32_t* children_begin
// @field Node +0x84 uint32_t* children_end
void __thiscall fn_00586300(void* self, uint32_t arg0, uint32_t arg1, uint32_t arg2) {
    uint8_t* subobj = reinterpret_cast<uint8_t*>(self) + 0x4;
    void** vtable = *reinterpret_cast<void***>(subobj);
    using Fn38 = void(__thiscall*)(void*, uint32_t*, uint32_t, uint32_t);
    reinterpret_cast<Fn38>(vtable[0x38 / 4])(subobj, &arg0, arg1, arg2);

    uint32_t* it = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x80);
    uint32_t* end = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x84);
    if (it > end) {
        mem_00925134();
    }

    while (it != end) {
        void** sub_vt = *reinterpret_cast<void***>(subobj);
        using Fn14 = uint32_t(__thiscall*)(void*, uint32_t, uint32_t);
        uint32_t res = reinterpret_cast<Fn14>(sub_vt[0x14 / 4])(subobj, mem_00B40640, arg2);

        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        fn_00586300(child, arg1, res, arg2);
        ++it;
    }
}
} // namespace lift_00586300

// [0x005863A0]
namespace lift_005863A0 {
// @name NMData::FixedPathJointData::countMatchingElements
// @class NMData::FixedPathJointData
// @summary Counts elements in vector at +0x7c passing vtable+0xc4 check, RTDynamicCast, and ext_00584C10
// @field Unknown +0x7c void* field_0x7c
// @field Unknown +0x80 uint32_t* vec_begin
// @field Unknown +0x84 uint32_t* vec_end


extern uint8_t __thiscall ext_00584C10(void* self); // getByte8C
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast
extern void (*mem_00925134)(void); // "P{b"

uint32_t __thiscall fn_005863A0(void* self) {
    void (*invalid_param)(void) = mem_00925134;
    uint32_t* vec_begin = lift_field<uint32_t*>(self, 0x80);
    uint32_t* vec_end = lift_field<uint32_t*>(self, 0x84);
    uintptr_t vec_base = reinterpret_cast<uintptr_t>(self) + 0x7c;
    uint32_t count = 0;

    if (vec_begin > vec_end) {
        invalid_param();
    }

    uint32_t* it = vec_begin;
    for (;;) {
        uint32_t* cur_end = *reinterpret_cast<uint32_t**>(vec_base + 0x8);
        uint32_t* cur_begin = *reinterpret_cast<uint32_t**>(vec_base + 0x4);
        if (cur_begin > cur_end) {
            invalid_param();
        }
        if (it == cur_end) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec_base + 0x8)) {
            invalid_param();
        }

        void* elem = reinterpret_cast<void*>(*it);
        uintptr_t vtable = *reinterpret_cast<uintptr_t*>(elem);
        auto vfn = *reinterpret_cast<uint8_t(__thiscall**)(void*)>(vtable + 0xc4);
        if (vfn(elem) != 0) {
            void* casted = ext_006A6E9E(
                elem,
                0,
                reinterpret_cast<void*>(0x00A2E2BC),
                reinterpret_cast<void*>(0x00A2FBBC),
                0);
            if (casted != nullptr && ext_00584C10(casted) != 0) {
                count += 1;
            }
        }

        if (it >= *reinterpret_cast<uint32_t**>(vec_base + 0x8)) {
            invalid_param();
        }
        it += 1;
    }

    return count;
}
} // namespace lift_005863A0

// [0x0058F450] sub_0058F450 (103 bytes)
namespace lift_0058F450 {
// Known callee 0x00593710: ClassifyStringToken (Uppercases a by-value std::string argument in place, then maps it to 1, 0 or 2 by comparing against three literals (default 2).)
extern int ext_00593710(void* str); // ClassifyStringToken
extern int mem_00924FE0;
extern int mem_00924FF4;

namespace {
// MSVC 2005 std::string::string(const string&) (__thiscall, copy constructor).
using StrCopyCtorFn = void (__thiscall*)(void* dst, const void* src);
// MSVC 2005 std::string::~string() (__thiscall).
using StrDtorFn = void (__thiscall*)(void* str);
} // namespace

// @name ClassifyAndStoreStringToken
// @class ExprParser::ReadWriteMethodType<TransformNode, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall TransformNode::getUserRefFrame(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: void __thiscall TransformNode::setUserRefFrame(class std::basic_string<char, std::char_traits<char>, std::allocator<char>>), 0}>
// @summary Copies a by-value std::string argument into a temporary, classifies it via ClassifyStringToken, stores the 1/0/2 result at +0xF0, then destroys the argument.
// @field Unknown +0xF0 int32_t classifyResult
void fn_0058F450(void* self, void* arg) {
    // Temporary std::string copy (28-byte by-value argument slot for the callee).
    alignas(8) unsigned char tmp[0x1c] = {};

    auto str_copy = reinterpret_cast<StrCopyCtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
    auto str_dtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    str_copy(tmp, arg);
    // ClassifyStringToken takes ownership of the temporary (caller pops the slot, no dtor here).
    int result = ext_00593710(tmp);
    lift_field<int32_t>(self, 0xF0) = result;

    // Destroy the by-value argument (callee-cleanup, ret 0x1c).
    str_dtor(arg);
}
} // namespace lift_0058F450

// [0x0058F4F0] sub_0058F4F0 (96 bytes)
namespace lift_0058F4F0 {
// Known callee 0x0058F450: ClassifyAndStoreStringToken (Copies a by-value std::string argument into a temporary, classifies it via ClassifyStringToken, stores the 1/0/2 result at +0xF0, then destroys the argument.)
extern void ext_0058F450(); // ClassifyAndStoreStringToken
extern int mem_00924FE0;
extern int mem_00924FF4;

// @name ClassifyStringTokenWrapper
// @class ExprParser::ReadWriteMethodType<TransformNode, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: class std::basic_string<char, std::char_traits<char>, std::allocator<char>> __thiscall TransformNode::getUserRefFrame(void) const, 0}, std::basic_string<char, std::char_traits<char>, std::allocator<char>>, {public: void __thiscall TransformNode::setUserRefFrame(class std::basic_string<char, std::char_traits<char>, std::allocator<char>>), 0}>
// @summary Copies a by-value std::string argument into a temporary, forwards it to ClassifyAndStoreStringToken (0x0058F450) on this, then destroys the temporary.
void fn_0058F4F0(void* self) {
    // Imported MSVCP80 std::string copy-ctor (mem_00924FE0) builds the temporary and
    // imported std::string dtor (mem_00924FF4) tears it down; the portable lift keeps
    // the references so the import dependencies stay visible to the differential harness.
    (void)&mem_00924FE0;
    ext_0058F450();
    (void)&mem_00924FF4;
    (void)self;
}
} // namespace lift_0058F4F0

// [0x00589130] sub_00589130 (90 bytes)
namespace lift_00589130 {
extern void ext_00587C00(void* self); // StaticTypeRegistry::Init_00587C00
extern void ext_006A6C87(const void* arg);
extern int mem_00B3EBC8;

// @name GuardedStaticInstanceInit_00589130
// @class StaticTypeRegistry
// @summary One-time guarded initializer for the static instance at 0x00B3EBA4; returns its address.
void* fn_00589130() {
    constexpr uintptr_t kInstance = 0x00B3EBA4u;
    constexpr uintptr_t kInitArg  = 0x0091D150u;

    if ((mem_00B3EBC8 & 1) == 0) {
        mem_00B3EBC8 |= 1;
        ext_00587C00(reinterpret_cast<void*>(kInstance));
        ext_006A6C87(reinterpret_cast<const void*>(kInitArg));
    }
    return reinterpret_cast<void*>(kInstance);
}
} // namespace lift_00589130

// [0x00584C30] sub_00584C30 (60 bytes)
namespace lift_00584C30 {
// Portable model of the MSVC 2005 std::string object (basic_string<char>, 0x1c bytes),
// built in place by the caller and passed on the stack by value.
struct LiftMsvcString {
    alignas(4) uint8_t bytes[0x1c];
};

// Function-pointer shapes for the imported thiscall routines (ECX = this, extra args on stack).
using TypeInfoNameFn = const char* (*)(void* self, const void* node);
using StringFromCStrFn = void (*)(void* self, const char* s);

extern void ext_0066AC90(int32_t a1, LiftMsvcString name); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// Known callee 0x00661980: setVtable_0093BFB4 (Stores the vtable address 0x0093BFB4 into the first dword of the object pointed to by ECX (this).)
// Not called by this function's disassembly; declared only for the callee table.
extern int mem_00925354;  // IAT slot: type_info::_name_internal_method
extern int mem_00924FE4;  // IAT slot: basic_string(const char*) constructor
extern int mem_00A2E2BC;  // .data object used as the type_info receiver (ECX)
extern int mem_00B5CE94;  // global __type_info_node passed as the only argument
extern int mem_00924FE8;  // RDATA entry listed in the metadata; not referenced by the disassembly

// @name TypeNameStringApply_00584C30
// @class StaticTypeRegistry
// @summary Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.
int32_t fn_00584C30(int32_t a1) {
    // The original zeroes a saved-ECX stack slot and stores the string address into another
    // one; both are frame/EH bookkeeping and are not modelled.

    // Metadata-only references: the callee table and RDATA list name these, but this
    // disassembly never calls or reads them. Taking the address has no runtime effect.
    (void)&mem_00924FE8;

    // Fetch the decorated type name from the type_info object.
    auto nameFn = reinterpret_cast<TypeInfoNameFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925354)));
    const char* typeName = nameFn(static_cast<void*>(&mem_00A2E2BC), static_cast<const void*>(&mem_00B5CE94));

    // Construct the string in place from that name.
    LiftMsvcString name{};
    auto ctorFn = reinterpret_cast<StringFromCStrFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    ctorFn(static_cast<void*>(name.bytes), typeName);

    // Pass a1 and the string to the callee (cdecl; the caller's stack cleanup is implicit in the call).
    ext_0066AC90(a1, name);

    // The original returns the first argument (ESI/EAX).
    return a1;
}
} // namespace lift_00584C30

// [0x00587C00]
namespace lift_00587C00 {
// @name StaticTypeRegistry::Init_00587C00
// @class StaticTypeRegistry
// @summary Initializes vtable and zeroed fields on self, then constructs and appends a type-name string to global vector mem_00B5962C.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20


extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern int32_t ext_00584C30(void* a1); // TypeNameStringApply_00584C30

extern uintptr_t mem_00924FF4;
extern uint8_t mem_00B5962C;

void* fn_00587C00(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0095AB6Cu;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;

    uint8_t temp_str[28]{};
    int32_t str_ptr = ext_00584C30(temp_str);
    ext_0040ECB0(&mem_00B5962C, reinterpret_cast<const void*>(static_cast<uintptr_t>(str_ptr)));

    auto dtor = reinterpret_cast<void (*)(void*)>(mem_00924FF4);
    dtor(temp_str);

    return self;
}
} // namespace lift_00587C00

// [0x00589190] sub_00589190 (246 bytes)
namespace lift_00589190 {
// @name LookupAndInvokeOrThrow
// @summary Looks up a key in the guarded static registry; invokes the found entry's callback, else optionally throws a StringExceptionWithMember built from the key.

// Guarded one-time initializer for the static instance at 0x00B3EBA4; returns its address.
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// sub_00505D50: thiscall (ECX = self, stack = key); returns element+0x1C or nullptr.
extern void* ext_00505D50(void* self, void* key); // call_RangeFindStringKey
// sub_004C6F60: thiscall (ECX = self); returns a pointer used as the exception copy source.
extern void* ext_004C6F60(void* self); // UnregisteredInstanceException::ctor
// StringExceptionWithMember::copy_ctor (self, other).
extern void* ext_004C7200(void* self, const void* other); // StringExceptionWithMember::copy_ctor
// TypeNameStringApply_00584C30: builds a std::string into its argument.
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// sub_0066AC90 (cdecl, one argument).
extern void ext_0066AC90(void* a1); // StringSuffixStrip::trimSuffixCall (sub_0066AC90)
// IAT jump thunk forwarding to MSVCR80!_CxxThrowException(obj, type_info).
extern void ext_006A6DD2(void* obj, const void* tinfo); // thunk_MSVCR80__CxxThrowException

// IAT slot: basic_string copy constructor (MSVCP80).
extern int mem_00924FE0;
// RDATA type_info passed to the throw.
extern int mem_009E9404;

void* fn_00589190(void* key, void* arg2, uint8_t flag) {
    void* registry = ext_00589130();
    void* found = ext_00505D50(static_cast<unsigned char*>(registry) + 4, key);
    if (found != nullptr) {
        // Entry's first dword is a callback; it is invoked with arg2 as both
        // receiver (ECX) and the single stack argument.
        auto cb = *reinterpret_cast<void* (**)(void*, void*)>(found);
        return cb(arg2, arg2);
    }
    if (flag == 0) {
        return nullptr;
    }

    // Three std::string-sized (0x1C) temporaries from the original frame.
    alignas(8) unsigned char str_a[0x1C];
    alignas(8) unsigned char str_b[0x1C];
    alignas(8) unsigned char str_c[0x1C];
    alignas(8) unsigned char scratch[0x40];
    alignas(8) unsigned char exc[0x40];

    using StrCopyFn = void* (*)(void* self, const void* src);
    auto str_copy = reinterpret_cast<StrCopyFn>(*reinterpret_cast<void* const*>(&mem_00924FE0));
    str_copy(str_a, key);

    ext_00584C30(str_c);
    ext_0066AC90(str_b);

    void* src = ext_004C6F60(scratch);
    ext_004C7200(exc, src);
    ext_006A6DD2(exc, &mem_009E9404);
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_00589190

// [0x005886F0] sub_005886F0 (211 bytes)
namespace lift_005886F0 {
// Callees (names per liftwork callee metadata)
extern void* __thiscall ext_004142E0(void* self, const void* a, const void* b); // ConstructPrefixedExceptionMessage_004142E0
extern void* ext_004276B0(void* dst, const void* src); // StdStringCopyConstruct
extern void* ext_00585270(void); // getStaticBoolString_00B3EB64
extern bool __thiscall ext_005CD120(void* self, const void* value); // Vector::InsertSortedUnique_005CD120
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException

// MSVCP80 std::string slots (IAT contents, see mem_ notes in liftwork metadata)
extern int mem_00924FE0;  // basic_string copy ctor
extern int mem_00924FF4;  // basic_string dtor

// Typed views of the IAT slots (thiscall)
using StrCopyCtorFn = void* (__thiscall*)(void* self, const void* src);
using StrDtorFn     = void  (__thiscall*)(void* self);

// @name Vector::InsertUniqueName
// @class Vector
// @summary Inserts a copy of a std::string into the sorted vector if not already present; returns true when inserted. If not inserted and throwOnDup is set, throws an exception built from the name and a static string.
bool fn_005886F0(void* self, const void* name, bool throwOnDup) {
    // Original reads the first dword of the name object (result stored to a dead local).
    (void)*static_cast<const volatile uint32_t*>(name);

    bool inserted;
    {
        // 24-byte MSVC std::string temporary (copy of *name)
        alignas(8) unsigned char key[0x18];
        auto copyCtor = reinterpret_cast<StrCopyCtorFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE0)));
        auto dtor = reinterpret_cast<StrDtorFn>(
            static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

        copyCtor(key, name);
        inserted = ext_005CD120(self, key);
        dtor(key);
    }

    if (inserted) {
        return true;
    }
    if (!throwOnDup) {
        return false;
    }

    // Build the exception message and throw.
    alignas(8) unsigned char msg[0x18];
    ext_004276B0(msg, name);
    void* staticStr = ext_00585270();

    alignas(8) unsigned char exc[0x18];
    ext_004142E0(exc, staticStr, msg);
    ext_006A6DD2(exc, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x009D1278)));
    // Unreachable: _CxxThrowException never returns.
    std::abort();
}
} // namespace lift_005886F0

// [0x00585CF0] sub_00585CF0 (335 bytes)
namespace lift_00585CF0 {
// @name DynamicCastAllocOrThrow
// @summary dynamic_cast arg to the target type; on success allocate a 0x2FC object and construct it from the cast result, on failure build a type-name message and throw StringExceptionWithMember.

// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* __thiscall ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// Known callee 0x00584F10: sub_00584F10 (59B). Thiscall on the freshly allocated object; eax is passed through as the return value.
extern void* __thiscall ext_00584F10(void* self); // FixedPathJointData::call_ctor
// Known callee 0x005851E0: sub_005851E0_ctor (Constructor that calls base sub_00584F80 and initializes vtable pointers.)
extern void* __thiscall ext_005851E0(void* self, void* arg0); // call_call_copyCtor
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* obj, const void* throwInfo) [[noreturn]];
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast (IAT jump thunk forwarding to MSVCR80!__RTDynamicCast.)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* srcType, const void* tgtType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

// IAT slots (indirect calls through these).
extern int mem_00924FE4;  // MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;  // MSVCP80 operator+(const string&, const string&), sret-returning
// Data references.
extern int mem_00A2E2BC;  // type_info of the dynamic_cast source type
extern int mem_00A3065C;  // type_info of the dynamic_cast target type
extern int mem_009D47A4;  // _ThrowInfo for the exception
extern const char mem_0092F9D4[];  // string literal appended to the type name

// MSVC calling conventions; empty on non-MSVC via lift_compat.h.
using StrCtorFn   = void* (__thiscall*)(void* self, const char* s);
using StrConcatFn = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);

void* fn_00585CF0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x2FC);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00584F10(obj);
    }

    void* casted = ext_006A6E9E(arg, 0, &mem_00A2E2BC, &mem_00A3065C, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x2FC);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005851E0(obj, casted);
    }

    // Cast failed: build "<type name><literal>" and throw.
    alignas(8) unsigned char nameBuf[0x18];      // std::string storage (MSVC: 0x18 bytes)
    void* nameStr = ext_00584C30(nameBuf);

    alignas(8) unsigned char suffixBuf[0x18];
    void* suffix = reinterpret_cast<StrCtorFn>(lift_field<void*>(&mem_00924FE4, 0))(suffixBuf, mem_0092F9D4);

    alignas(8) unsigned char concatBuf[0x18];
    void* msg = reinterpret_cast<StrConcatFn>(lift_field<void*>(&mem_00924FD0, 0))(concatBuf, suffix, nameStr);

    alignas(8) unsigned char excObj[0x24];      // StringExceptionWithMember; std::string member at +0x0C
    ext_00403560(excObj, msg);
    ext_006A6DD2(excObj, &mem_009D47A4);
    return nullptr;
}
} // namespace lift_00585CF0

// [0x00589290] sub_00589290 (244 bytes)
namespace lift_00589290 {
// Known callee 0x0066AD10: sub_0066AD10 (cdecl). Builds a std::string into out from the 32-bit value passed (asm pushes 0x00A30138).
extern void* __cdecl ext_0066AD10(void* out, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (cdecl). Builds a std::string from the type_info name, returns a1.
extern void* __cdecl ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// Known callee 0x006798D0: sub_006798D0 (stdcall, callee pops 8 bytes). Returns a value used as ECX for ext_006790C0.
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
// Known callee 0x006790C0: sub_006790C0 (thiscall, no stack args).
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x005886F0: Vector::InsertUniqueName (thiscall). Args as pushed by the caller: name (B), a pointer to a slot holding 0x00584C70, and throwOnDup=1.
extern bool __thiscall ext_005886F0(void* self, void* name, void* msgSlot, bool throwOnDup); // Vector::InsertUniqueName
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (cdecl). Returns the address of the static instance at 0x00B3EBA4.
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x0043A910: sub_0043A910 (thiscall, callee pops 12 bytes).
extern void __thiscall ext_0043A910(void* self, void* a, void* b, bool c); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;  // IAT slot: std::string::empty
extern int mem_00924FDC;  // IAT slot: std::string::operator=(const std::string&)
extern int mem_00924FF4;  // IAT slot: std::string::~string

// @name registerTypeNameStringOnce_00589290
// @summary Builds a std::string from a literal, optionally replaces it with a type_info-derived name when a flag byte is set, then inserts it into the static instance's vector (+0x04, throwing on duplicate) and forwards it to the object at +0x14.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
void fn_00589290(void* self) {
    (void)self;

    // Stack frame of this routine. The asm addresses offsets up to +0x78, past its
    // 0x38-byte reservation; those slots are modelled here as locals.
    // Zero-initialised: the asm reads these slots before writing them.
    alignas(8) uint8_t frame[0x80] = {};
    uint8_t* const str0 = frame + 0x00;  // std::string temp from ext_0066AD10
    uint8_t* const str1 = frame + 0x1C;  // std::string temp used by the type_info branch
    uint8_t* const strB = frame + 0x48;  // std::string copied from str0 when empty
    uint32_t* const msgSlot = reinterpret_cast<uint32_t*>(frame + 0x64);

    using EmptyFn = bool(__thiscall*)(void*);
    using AssignFn = void*(__thiscall*)(void*, const void*);
    using DtorFn = void(__thiscall*)(void*);
    auto strEmpty = reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FEC)));
    auto strAssign = reinterpret_cast<AssignFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FDC)));
    auto strDtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(&mem_00924FF4)));

    ext_0066AD10(str0, 0x00A30138u);

    if (strEmpty(strB)) {
        strAssign(strB, str0);
    }

    if (frame[0x64] != 0) {
        void* r = ext_00584C30(str1);
        void* s = ext_006798D0(r, str0);
        ext_006790C0(s);
        strDtor(str1);
    }

    void* inst = ext_00589130();
    *msgSlot = 0x00584C70u;
    ext_005886F0(static_cast<uint8_t*>(inst) + 0x04, strB, msgSlot, true);
    ext_0043A910(static_cast<uint8_t*>(inst) + 0x14, strB, str0, true);

    strDtor(str0);
    strDtor(strB);
}
} // namespace lift_00589290

// [0x00589390] sub_00589390 (244 bytes)
namespace lift_00589390 {
// Callees. Signatures follow the original call sites: cdecl callers clean up,
// __stdcall/__thiscall callees with stack args clean up themselves.
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* flag_arg); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name, forwards it, returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
extern void* __stdcall ext_006798D0(void* a, void* b); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (returns the address of the static instance.)
extern void* ext_00589130(void); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName (inserts a std::string into the sorted vector if absent.)
extern bool __thiscall ext_005886F0(void* self, const void* name, void* out, bool throwOnDup); // Vector::InsertUniqueName
extern void __thiscall ext_0043A910(void* self, const void* name, void* out, bool flag); // insertUniqueOrThrow_0043A910

// IAT slots (MSVCP80 basic_string members), called through the slot contents.
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

using StrEmptyFn  = uint8_t (__thiscall*)(void* self);
using StrAssignFn = void* (__thiscall*)(void* self, const void* src);
using StrDtorFn   = void (__thiscall*)(void* self);

template <typename Fn>
inline Fn iat_fn(int slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
}

// @name RegisterTypeNameOnce_00589390
// @summary Builds a type-name string into a local std::string, and when the local key string is empty, copies it there; then, if the flag dword is set, builds a name via sub_00584C30/sub_006798D0, inserts a copy of the key into the vector at the static instance +4 and into the object at +0x14, and destroys the temporaries.
void fn_00589390(void) {
    // Frame of the original (F = frame base). Exception-handler state and the saved FS:[0]
    // chain are not modelled; the frame is zero-initialised.
    alignas(4) uint8_t frame[0x68] = {};
    uint8_t* const outStr  = frame + 0x00;  // filled by ext_0066AD10
    uint8_t* const nameStr = frame + 0x1c;  // filled by ext_00584C30
    uint8_t* const keyStr  = frame + 0x48;  // checked with empty() and assigned from outStr

    ext_0066AD10(outStr, reinterpret_cast<const void*>(uintptr_t{0x00A34978u}));
    lift_field<uint8_t>(frame, 0x40) = 1;

    if (iat_fn<StrEmptyFn>(mem_00924FEC)(keyStr) != 0) {
        iat_fn<StrAssignFn>(mem_00924FDC)(keyStr, outStr);
    }

    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        ext_00584C30(nameStr);
        lift_field<uint8_t>(frame, 0x40) = 2;
        void* built = ext_006798D0(nameStr, outStr);
        ext_006790C0(built);
        lift_field<uint8_t>(frame, 0x40) = 1;
        iat_fn<StrDtorFn>(mem_00924FF4)(nameStr);
    }

    void* instance = ext_00589130();

    // The original stores 0x00588E60 into the dword at F+0x64 before the call (passed by pointer).
    lift_field<uint32_t>(frame, 0x64) = 0x00588E60u;
    ext_005886F0(static_cast<uint8_t*>(instance) + 0x04, keyStr, frame + 0x64, true);

    ext_0043A910(static_cast<uint8_t*>(instance) + 0x14, keyStr, outStr, true);

    lift_field<uint8_t>(frame, 0x40) = 0;
    iat_fn<StrDtorFn>(mem_00924FF4)(outStr);
    iat_fn<StrDtorFn>(mem_00924FF4)(keyStr);
}
} // namespace lift_00589390

// [0x00589FF0] sub_00589FF0 (140 bytes)
namespace lift_00589FF0 {
// sub_00662610: builds a std::string in the caller-provided buffer from a C string (ecx = this, stack: buffer, const char*).
extern void ext_00662610(void* self, void* buffer, const char* text); // TypeInfo::nameThenStripSuffix
// sub_00474F00: thiscall on the string member at +0x18 with one buffer argument; returns the string object to assign into.
extern void* ext_00474F00(void* self, void* buffer); // StringMapTree::subscript
// sub_00476360: thiscall on the string member at +0x08 with one buffer argument; returns a DWORD result.
extern DWORD ext_00476360(void* self, void* buffer); // Tree::findOrInsertKey
// sub_00662610 is the only callee that receives a literal; the literal's address is 0x00A85D18.
// MSVCP80 std::string::operator=(const char*) via the .rdata slot at 0x00924FD4 (slot value = function address).
extern uint32_t mem_00924FD4;
// MSVCP80 std::string::~string() via the .rdata slot at 0x00924FF4 (slot value = function address).
extern uint32_t mem_00924FF4;

using StringAssignFn = void* (*)(void* self, const char* text);
using StringDtorFn = void (*)(void* self);

// @name buildStringAndStore_00589FF0
// @summary Builds a temporary std::string from a fixed literal, optionally assigns the string member at +0x18 from a2, stores the result of the +0x08 string helper into *out, and returns out.
// @field Unknown +0x08 BYTE field_0x08
// @field Unknown +0x18 BYTE field_0x18
DWORD* fn_00589FF0(void* self, DWORD* out, const char* a2) {
    // Temporary std::string (0x1C bytes on MSVC 2005 layout); SEH frame and unwind state are not reproduced.
    alignas(8) unsigned char tmp[0x1C] = {};

    ext_00662610(self, tmp, reinterpret_cast<const char*>(uintptr_t{0xA85D18}));

    if (a2 != nullptr) {
        void* target = ext_00474F00(static_cast<uint8_t*>(self) + 0x18, tmp);
        auto assign = reinterpret_cast<StringAssignFn>(static_cast<uintptr_t>(mem_00924FD4));
        assign(target, a2);
    }

    DWORD result = ext_00476360(static_cast<uint8_t*>(self) + 0x08, tmp);
    *out = result;

    auto destroy = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    destroy(tmp);

    return out;
}
} // namespace lift_00589FF0

// [0x00589490] sub_00589490 (244 bytes)
namespace lift_00589490 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
// Called as ext_0066AD10(out_string, 0x00A30158): the second argument is a literal pointer.
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// sub_006798D0 (91B): called with (a1, string) and returns the object passed as this to ext_006790C0.
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
// sub_006790C0 (122B): called on the object returned by ext_006798D0 (thiscall).
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (One-time guarded initializer for the static instance at 0x00B3EBA4; returns its address.)
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName. The asm pushes three stack arguments (name, pointer to a function-address slot, 1) in addition to ECX = self.
extern bool ext_005886F0(void* self, void* name, void* fnSlot, bool throwOnDup); // Vector::InsertUniqueName
// sub_0043A910 (245B): thiscall with ECX = self and three stack arguments (string, string, 1).
extern void ext_0043A910(void* self, void* a, void* b, bool flag); // insertUniqueOrThrow_0043A910
// IAT slots (MSVCP80 std::string members). Read through the slot address, not by name.
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string
// RDATA entry listed in the metadata; not referenced by this disassembly.
extern int mem_00924FE8;

// @name registerTypeNameEntry_00589490
// @summary Builds a string, assigns it when empty, optionally applies the type_info name, then inserts into the static instance's vectors.
// @field Unknown +0x04 void* field_0x04 (receiver of InsertUniqueName; first subobject of the static instance)
// @field Unknown +0x14 void* field_0x14 (receiver of sub_0043A910; second subobject of the static instance)
void fn_00589490() {
    // Stack frame of the original function (offsets from the frame base):
    //   +0x00 std::string sa      filled by ext_0066AD10
    //   +0x1C std::string sd      built only on the flag path
    //   +0x40 unwind state        SEH bookkeeping; not needed in portable C++
    //   +0x48 std::string sb      assigned from sa when empty
    //   +0x64 flag byte           read before the call; later reused as a DWORD slot
    alignas(8) uint8_t frame[0x68] = {};

    uint8_t* sa = frame + 0x00;
    uint8_t* sd = frame + 0x1C;
    uint8_t* sb = frame + 0x48;
    uint8_t* slot = frame + 0x64;

    ext_0066AD10(sa, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A30158u)));

    // if (sb.empty()) sb = sa;
    {
        using FnEmpty = bool (*)(void*);
        using FnAssign = void* (*)(void*, const void*);
        bool isEmpty = (*reinterpret_cast<FnEmpty*>(&mem_00924FEC))(sb);
        if (isEmpty) {
            (*reinterpret_cast<FnAssign*>(&mem_00924FDC))(sb, sa);
        }
    }

    // if (flag) { sd = typeName(); sd-based apply; sd.~basic_string(); }
    if (*slot != 0) {
        using FnDtor = void (*)(void*);
        void* a1 = ext_00584C30(sd);
        void* obj = ext_006798D0(a1, sa);
        ext_006790C0(obj);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(sd);
    }

    void* inst = ext_00589130();
    uint8_t* instBytes = static_cast<uint8_t*>(inst);

    // The asm overwrites the flag slot with a code address and passes its address on.
    lift_field<uint32_t>(frame, 0x64) = 0x005887D0u;
    ext_005886F0(instBytes + 0x04, sb, slot, true);
    ext_0043A910(instBytes + 0x14, sb, sa, true);

    {
        using FnDtor = void (*)(void*);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(sa);
        (*reinterpret_cast<FnDtor*>(&mem_00924FF4))(sb);
    }

    (void)&mem_00924FE8;
}
} // namespace lift_00589490

// [0x00581F60] sub_00581F60 (168 bytes)
namespace lift_00581F60 {
extern void* ext_0057BE60(uint32_t first, uint32_t last, int32_t* key, uint32_t extra, uint32_t zero); // lowerBound60ByteByInt
extern void ext_00581B40(void* self, uint32_t* out); // insertAtPositionIterator_00581B40
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called through the slot).
extern void (*mem_00925134)(); // "P{b"

// @name findAndMaybeInsert_00581F60
// @class Acclaim2MotionIO
// @summary Range-search the object's [+4,+8) window for *key via sub_0057BE60; if the result is the end or *key < *result, call sub_00581B40 and return true, else false.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
bool fn_00581F60(void* self, int32_t* key) {
    // CRT debug checks: first <= last, and the pointer-window guards.
    if (!(lift_field<uint32_t>(self, 0x04) <= lift_field<uint32_t>(self, 0x08))) {
        mem_00925134();
    }

    uint32_t first = lift_field<uint32_t>(self, 0x04);
    uint32_t last = lift_field<uint32_t>(self, 0x08);
    uint32_t extra = 0;

    void* found = ext_0057BE60(first, last, key, extra, 0);
    uint32_t end = lift_field<uint32_t>(self, 0x08);
    if (!(lift_field<uint32_t>(self, 0x04) <= end)) {
        mem_00925134();
    }
    if (self == nullptr) {
        mem_00925134();
    }

    uint32_t* result = static_cast<uint32_t*>(found);
    bool needInsert = (reinterpret_cast<uintptr_t>(result) == end);
    if (!needInsert) {
        if (self == nullptr) {
            mem_00925134();
        }
        if (!(reinterpret_cast<uintptr_t>(result) < end)) {
            mem_00925134();
        }
        needInsert = (*key < static_cast<int32_t>(*result));
    }
    if (needInsert) {
        uint32_t out = 0;
        ext_00581B40(self, &out);
        return true;
    }
    return false;
}
} // namespace lift_00581F60

// [0x005887D0] sub_005887D0 (335 bytes)
namespace lift_005887D0 {
// @name TypeCastOrThrow_005887D0
// @summary Dynamic-casts arg to the type at mem_00A30158; on success allocates a 0x154-byte object built from the cast result, on failure throws a StringExceptionWithMember naming the type; a null arg allocates a 0x154-byte object and passes it to ext_004953D0.

// Callees (direct calls; signatures recovered from the disassembly).
extern void* ext_006A5C62(size_t size);  // MFC80 ord_762 (operator new)
extern void* ext_006A6E9E(void* inptr, ptrdiff_t vfDelta, const void* srcType, const void* dstType, int isReference);  // MSVCR80 __RTDynamicCast
extern void ext_006A6DD2(void* exc, const void* throwInfo);  // MSVCR80 _CxxThrowException
extern void* ext_00450AB0(void* self_raw, void* arg);  // fn_00450AB0: construct object from arg, returns self
extern void* ext_004953D0(void* self);  // sub_004953D0 (ECX = self)
extern void* ext_00403560(void* self, const void* src);  // StringExceptionWithMember::ctor
extern void* ext_00584C30(void* a1);  // TypeNameStringApply_00584C30: builds std::string into a1, returns a1

// Globals / IAT slots referenced by the original code.
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FD0;  // IAT slot: MSVCP80 operator+(string const&, string const&)
extern int mem_00A2E2BC;  // .data object used as the source type_info for the cast
extern int mem_00A30158;  // target type_info for the cast
extern int mem_0092F9D4;  // string literal passed to the std::string ctor
extern int mem_009D47A4;  // _ThrowInfo passed to _CxxThrowException

using StringCtorFn = void* (*)(void* self, const char* s);
using StringConcatFn = void* (*)(void* ret, const void* lhs, const void* rhs);

void* fn_005887D0(void* arg) {
    if (arg == nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_004953D0(obj);
    }

    void* castResult = ext_006A6E9E(arg, 0, &mem_00A2E2BC, &mem_00A30158, 0);
    if (castResult != nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00450AB0(obj, castResult);
    }

    // Cast failed: build "<type name>" message and throw.
    // Local layout mirrors the original stack slots: string 0x18 bytes each,
    // exception object 0x24 bytes (vtable, message, std::string at +0x0C).
    alignas(8) unsigned char nameBuf[0x18];
    alignas(8) unsigned char tempStr[0x18];
    alignas(8) unsigned char concatStr[0x18];
    alignas(8) unsigned char exc[0x24];

    void* nameStr = ext_00584C30(nameBuf);

    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<intptr_t>(mem_00924FE4));
    auto concat = reinterpret_cast<StringConcatFn>(static_cast<intptr_t>(mem_00924FD0));

    void* litStr = ctor(tempStr, reinterpret_cast<const char*>(&mem_0092F9D4));
    void* joined = concat(concatStr, litStr, nameStr);
    ext_00403560(exc, joined);
    ext_006A6DD2(exc, &mem_009D47A4);  // _CxxThrowException does not return
    return nullptr;
}
} // namespace lift_005887D0

// [0x00589590] sub_00589590 (244 bytes)
namespace lift_00589590 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
extern void* ext_006798D0(void* a1, void* a2); // getGlobalContainer
extern void* ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (One-time guarded initializer for the static instance at 0x00B3EBA4; returns its address.)
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName (Inserts a copy of a std::string into the sorted vector if not already present; returns true when inserted. If not inserted and throwOnDup is set, throws an exception built from the name and a static string.)
extern bool ext_005886F0(void* self, const void* name, bool throwOnDup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, void* a, void* b, int32_t c); // insertUniqueOrThrow_0043A910
// IAT slots (MSVCP80 std::string members, invoked thiscall through the slot)
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

// @name registerNameIfNeeded_00589590
// @summary Conditionally normalizes a name string via a helper, then inserts it into the vector at self+4 (throwing on duplicate) and into the list-like container at self+0x14.
// @field Unknown +0x04 void* nameVector
// @field Unknown +0x14 void* secondaryContainer
void fn_00589590(void* name, uint8_t flag) {
    // Local std::string-sized scratch objects (0x1C bytes each, MSVC ABI layout).
    alignas(8) uint8_t tmp_a[0x1C];
    alignas(8) uint8_t tmp_b[0x1C];
    alignas(8) uint8_t tmp_c[0x1C];

    auto iat_fn = [](int32_t slot) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(slot)));
    };

    // Build tmp_a from the literal constant at 0x00A2FC34.
    ext_0066AD10(tmp_a, 0x00A2FC34u);

    // if (name->empty()) *name = tmp_a;
    using empty_fn = bool(__thiscall*)(void*);
    using assign_fn = void*(__thiscall*)(void*, const void*);
    using dtor_fn = void(__thiscall*)(void*);
    if (reinterpret_cast<empty_fn>(iat_fn(mem_00924FEC))(name)) {
        reinterpret_cast<assign_fn>(iat_fn(mem_00924FDC))(name, tmp_a);
    }

    // if (flag) { ... type_info-based name build; then destroy tmp_b }
    if (flag != 0) {
        void* r = ext_00584C30(tmp_b);
        void* s = ext_006798D0(tmp_a, r);
        ext_006790C0(s);
        reinterpret_cast<dtor_fn>(iat_fn(mem_00924FF4))(tmp_b);
    }

    void* inst = ext_00589130();

    ext_005886F0(static_cast<uint8_t*>(inst) + 4, name, true);
    ext_0043A910(static_cast<uint8_t*>(inst) + 0x14, name, tmp_c, 1);

    // Destroy temporaries.
    reinterpret_cast<dtor_fn>(iat_fn(mem_00924FF4))(tmp_c);
    reinterpret_cast<dtor_fn>(iat_fn(mem_00924FF4))(tmp_a);
}
} // namespace lift_00589590

// [0x00588BC0] sub_00588BC0 (335 bytes)
namespace lift_00588BC0 {
// Callees (signatures inferred from the call sites in the original disassembly).
extern void* ext_00587D80(void* self, void* arg);          // ctor, this=ECX, one stack arg
extern void* ext_00587DF0(void* self);                     // ctor, this=ECX
extern void* ext_00584C30(void* out);                      // TypeNameStringApply: fills std::string at out, returns out
extern void* ext_00403560(void* self, const void* src);    // StringExceptionWithMember::ctor, returns self
extern void* ext_006A5C62(uint32_t size);                  // MFC80 ord_762 (operator new)
extern void  ext_006A6DD2(void* obj, const void* info);    // MSVCR80 _CxxThrowException (never returns)
extern void* ext_006A6E9E(void* obj, int32_t vfDelta, const void* src, const void* dst, int32_t isRef); // MSVCR80 __RTDynamicCast

// Data and IAT slots referenced by the original code.
extern int mem_00924FE4;   // IAT slot: std::string(const char*) constructor
extern int mem_00924FD0;   // IAT slot: std::string operator+(const string&, const string&)
extern int mem_00A2E2BC;   // type_info source descriptor for RTDynamicCast
extern int mem_00A85CD4;   // type_info target descriptor for RTDynamicCast
extern int mem_0092F9D4;   // string literal used as the exception message prefix
extern int mem_009D47A4;   // _ThrowInfo for the thrown exception object

// @name CastOrCreate_00588BC0
// @summary If a1 is null, allocates a 0x154-byte object and constructs it with no argument; otherwise dynamic-casts a1 and allocates/constructs the 0x154-byte object from the cast result, or throws an exception built from the type name when the cast fails.

namespace {

// MSVC-layout std::string (28 bytes); used only because the original calls MSVCP80 through IAT slots.
struct MsvcString {
    alignas(8) unsigned char bytes[0x1C];
};

using StrCtorFn = void* (*)(void* self, const char* s);
using StrAddFn  = void* (*)(void* ret, const void* lhs, const void* rhs);

}  // namespace

void* fn_00588BC0(void* a1) {
    if (a1 == nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00587DF0(obj);
    }

    void* casted = ext_006A6E9E(a1, 0, &mem_00A2E2BC, &mem_00A85CD4, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00587D80(obj, casted);
    }

    // Cast failed: build "<literal> + <type name>" and throw it.
    MsvcString typeName{};
    MsvcString prefix{};
    MsvcString message{};
    MsvcString exc{};   // exception object storage (size inferred from the original stack frame)

    void* nameStr = ext_00584C30(typeName.bytes);

    auto strCtor = reinterpret_cast<StrCtorFn>(*reinterpret_cast<void**>(&mem_00924FE4));
    strCtor(prefix.bytes, reinterpret_cast<const char*>(&mem_0092F9D4));

    auto strAdd = reinterpret_cast<StrAddFn>(*reinterpret_cast<void**>(&mem_00924FD0));
    void* msg = strAdd(message.bytes, prefix.bytes, nameStr);

    ext_00403560(exc.bytes, msg);
    ext_006A6DD2(exc.bytes, &mem_009D47A4);

    // _CxxThrowException does not return.
    return nullptr;
}
} // namespace lift_00588BC0

// [0x00589690] sub_00589690 (244 bytes)
namespace lift_00589690 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern int32_t ext_00584C30(int32_t a1); // TypeNameStringApply_00584C30
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (One-time guarded initializer for the static instance at 0x00B3EBA4; returns its address.)
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName (Inserts a copy of a std::string into the sorted vector if not already present; returns true when inserted. If not inserted and throwOnDup is set, throws an exception built from the name and a static string.)
extern bool ext_005886F0(void* self, const void* name, void* out_flag, bool throwOnDup); // Vector::InsertUniqueName
extern void ext_0043A910(void* self, const void* a, const void* b, bool c); // insertUniqueOrThrow_0043A910
// IAT slots (MSVCP80 std::string members, called thiscall through the slot)
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

using StringEmptyFn  = bool (*)(void* self);
using StringAssignFn = void* (*)(void* self, const void* rhs);
using StringDtorFn   = void (*)(void* self);

namespace {

// MSVC 2005 std::string is opaque here: only its size is used.
struct TempString {
    alignas(8) uint8_t raw[0x18];
};

inline const void* va(uint32_t v) {
    return reinterpret_cast<const void*>(static_cast<uintptr_t>(v));
}

inline bool string_empty(void* s) {
    return (*reinterpret_cast<StringEmptyFn*>(&mem_00924FEC))(s);
}

inline void string_assign(void* dst, const void* src) {
    (*reinterpret_cast<StringAssignFn*>(&mem_00924FDC))(dst, src);
}

inline void string_dtor(void* s) {
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(s);
}

}  // namespace

// @name RegisterTypeName_00589690
// @summary Builds a type-name string via the SEH-guarded helper, then inserts it into two containers of the static instance.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x14 uint8_t field_0x14
void fn_00589690() {
    // SEH frame setup/teardown and trylevel bookkeeping are compiler artifacts, not lifted.

    TempString outStr{};    // frame +0x00 : filled by fn_0066AD10
    TempString nameStr{};   // frame +0x1c : type-name string (only on the flag path)
    TempString copyStr{};   // frame +0x48 : copy of outStr used by the inserts
    uint32_t   slot64 = 0;  // frame +0x64 : byte checked before the name path; see notes

    ext_0066AD10(outStr.raw, va(0x00A2FC50));

    if (string_empty(copyStr.raw)) {
        string_assign(copyStr.raw, outStr.raw);
    }

    if (*reinterpret_cast<uint8_t*>(&slot64) != 0) {
        int32_t r = ext_00584C30(static_cast<int32_t>(reinterpret_cast<uintptr_t>(nameStr.raw)));
        void* p = ext_006798D0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(r))), outStr.raw);
        ext_006790C0(p);
        string_dtor(nameStr.raw);
    }

    void* inst = ext_00589130();
    auto* base = static_cast<uint8_t*>(inst);

    // Writes the funclet pointer into the slot that is passed as the out flag.
    *reinterpret_cast<uint32_t*>(&slot64) = 0x00588A70u;
    ext_005886F0(base + 0x04, copyStr.raw, &slot64, true);

    ext_0043A910(base + 0x14, copyStr.raw, outStr.raw, true);

    string_dtor(outStr.raw);
    string_dtor(copyStr.raw);
}
} // namespace lift_00589690

// [0x0058ABC0] sub_0058ABC0 (218 bytes)
namespace lift_0058ABC0 {
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject (Loads the object pointer stored at *ecx; if non-null, calls its vtable slot at +0x154 with the object as this and returns that result (tail call).)
extern void* ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x00493F00: Unknown::forwardDispatchViaFirstField (Loads the pointer at self+0x00; if non-null, calls its vtable slot 45 and tail-dispatches the returned value to ext_005304E0 with it as `this`.)
extern uint32_t ext_00493F00(void* self); // forwardDispatchViaFirstField
// Known callee 0x00586D00: sub_00586D00 (74B, unlifted; thiscall with ecx = self)
extern void ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
// Known callee 0x006619D0: Unknown::copyFieldsFrom (Copy-assigns the three DWORD fields from src into self (skipping self-assignment) and sets the flag byte at +0x00 to 1; returns self.)
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void* mem_00B40644;
extern void* mem_00B40640;

// Note: `ret 0x4` -> callee pops one stack argument that is never read; the function is thiscall (ecx = self).
// Note: the object returned by ext_00594000 (not self) has +0x258 used as a pointer slot; its class is unknown.
// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTX(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTX(float), 0}>::runLockedVtableSequence_0058ABC0
// @class ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTX(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTX(float), 0}>
// @summary Under a CriticalSection lock taken on a lock object returned by a vtable method on the pointer in global object's slot +0x258, copies the global pair, calls two vtable methods on the embedded subobject at self+0x04, then calls helpers on self and on the slot, and finally leaves the lock.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 uintptr_t field_0xF0
void fn_0058ABC0(void* self) {
    // Object pointer from the global-accessed helper.
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // slot = &obj->+0x258 ; P = *slot ; lock = P->vtable[+0x1d8](P)
    void* slot = static_cast<uint8_t*>(obj) + 0x258;
    void* P = lift_field<void*>(obj, 0x258);
    void* vtP = lift_field<void*>(P, 0);
    auto slot118 = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtP, 0x1d8));
    void* lock = slot118(P);

    ext_0065C640(lock);
    ext_006619D0(mem_00B40640, mem_00B40644);

    // Embedded subobject E = self+0x04; its first dword is its vtable pointer.
    void* E = static_cast<uint8_t*>(self) + 0x04;
    void* vtE = lift_field<void*>(E, 0);

    // Local out buffer (the callee writes its result through the first stack arg).
    alignas(4) uint8_t out[0x60] = {};

    // E->vtable[+0x10](E, &out, self->+0xF0, mem_00B40640)
    {
        auto slot4 = reinterpret_cast<void (*)(void*, void*, uintptr_t, uintptr_t)>(lift_field<void*>(vtE, 0x10));
        slot4(E, out, lift_field<uintptr_t>(self, 0xF0), reinterpret_cast<uintptr_t>(mem_00B40640));
    }
    float f = lift_field<float>(out, 0x50);
    lift_field<float>(out, 0x30) = f;

    // E->vtable[+0x00](E, &out, self->+0xF0, mem_00B40640)
    {
        auto slot0 = reinterpret_cast<void (*)(void*, void*, uintptr_t, uintptr_t)>(lift_field<void*>(vtE, 0));
        slot0(E, out, lift_field<uintptr_t>(self, 0xF0), reinterpret_cast<uintptr_t>(mem_00B40640));
    }

    ext_00586D00(self);
    ext_00493F00(slot);
    ext_00493EE0(slot);

    ext_0065C650(lock);
}
} // namespace lift_0058ABC0

// [0x00588D10] sub_00588D10 (335 bytes)
namespace lift_00588D10 {
extern void* ext_00587E30(void* self); // call_AnimatableTransform
extern void* ext_00587EA0(void* self); // AnimatableTransform::call_AnimatableTransform
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* out); // TypeNameStringApply_00584C30
// Known callee 0x00403560: StringExceptionWithMember::ctor (store c_str() as exception message, set vtable, copy-construct std::string at +0x0C; returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (noreturn)
extern void ext_006A6DD2(void* obj, void* throw_info); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int vfdelta, void* src_type, void* dst_type, int is_reference); // thunk_MSVCR80___RTDynamicCast
extern int mem_00924FE4;  // IAT slot: basic_string(const char*) constructor
extern int mem_00924FD0;  // IAT slot: operator+(string, string) returning string by hidden pointer
extern int mem_00A2E2BC;  // .data type_info object used as the source type
extern int mem_00B5CE94;  // metadata-only reference
extern int mem_00924FE8;  // metadata-only reference
extern int mem_00925134;  // metadata-only reference

using StringCtorFn = void* (*)(void* self, const char* text);
using StringConcatFn = void* (*)(void* ret, void* lhs, void* rhs);

// @name dynamicCastOrThrowTypedObject_00588D10
// @summary Null input or a successful RTDynamicCast from a1 allocates a 0x154-byte object and initializes it (sub_00587EA0 for null input, sub_00587E30 otherwise); on cast failure it builds an error string from the type_info name and throws it as a StringExceptionWithMember.
void* fn_00588D10(void* a1) {
    (void)&mem_00B5CE94;
    (void)&mem_00924FE8;
    (void)&mem_00925134;

    if (a1 == nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00587EA0(obj);
    }

    void* cast = ext_006A6E9E(a1, 0, &mem_00A2E2BC,
                              reinterpret_cast<void*>(static_cast<uintptr_t>(0x00A85CF4u)), 0);
    if (cast != nullptr) {
        void* obj = ext_006A5C62(0x154);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00587E30(obj);
    }

    // Cast failed: build the message and throw.
    alignas(8) unsigned char name_buf[0x18];
    void* name = ext_00584C30(name_buf);

    alignas(8) unsigned char prefix_buf[0x18];
    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    void* prefix = string_ctor(prefix_buf, "Incorrect source type for cloning ");

    alignas(8) unsigned char concat_buf[0x18];
    auto string_concat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));
    void* concat = string_concat(concat_buf, prefix, name);

    alignas(8) unsigned char exc[0x28];
    ext_00403560(exc, concat);
    ext_006A6DD2(exc, reinterpret_cast<void*>(static_cast<uintptr_t>(0x009D47A4u)));
    return nullptr;  // not reached: _CxxThrowException does not return
}
} // namespace lift_00588D10

// [0x00589790] sub_00589790 (244 bytes)
namespace lift_00589790 {
// Callees and imports referenced by the original disassembly.
// Argument lists follow the pushes in the original code (self in the first parameter).
extern void ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
extern int32_t ext_00584C30(int32_t a1); // TypeNameStringApply_00584C30
extern void* __stdcall ext_006798D0(int32_t a, void* b); // getGlobalContainer
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Three stack args plus this: name, a pointer to a static-string slot, throwOnDup.
extern bool ext_005886F0(void* self, const void* name, const void* scratch, bool throwOnDup); // Vector::InsertUniqueName
// Same shape as ext_005886F0: name, a scratch string, throwOnDup.
extern bool ext_0043A910(void* self, const void* name, const void* scratch, bool throwOnDup); // insertUniqueOrThrow_0043A910
extern int mem_00924FEC;  // IAT slot: std::string::empty
extern int mem_00924FDC;  // IAT slot: std::string::operator=(const std::string&)
extern int mem_00924FF4;  // IAT slot: std::string::~string

namespace {
using EmptyFn  = bool (*)(void* self);
using AssignFn = void (*)(void* self, const void* rhs);
using DtorFn   = void (*)(void* self);

inline EmptyFn strEmpty() {
    return reinterpret_cast<EmptyFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FEC)));
}
inline AssignFn strAssign() {
    return reinterpret_cast<AssignFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
}
inline DtorFn strDtor() {
    return reinterpret_cast<DtorFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
}
} // namespace

// @name RegisterTypeNameInSingletonVectors
// @summary Builds a name string via forwardMakeBoolString, optionally derives a type-name string when the flag at +0x64 is set, then inserts the name into both sorted vectors of the singleton at 0x00B3EBA4 (+0x04 and +0x14); the first insert throws on duplicates.
void fn_00589790() {
    // Local frame of the original function (0x70 bytes covers the highest slot used).
    // Layout: +0x00 string s0, +0x1c string s1, +0x48 string g, +0x64 flag / static-string slot.
    // Zero-initialised here; the original leaves +0x48 and +0x64 unset before reading them.
    // The MSVC exception-frame link (fs:[0]) and guard bytes are not modelled.
    alignas(8) uint8_t frame[0x70] = {};

    ext_0066AD10(frame + 0x00, 0x00A3065Cu);

    // if (g.empty()) g = s0;
    if (strEmpty()(frame + 0x48)) {
        strAssign()(frame + 0x48, frame + 0x00);
    }

    // if (flag) { s1 = ...; obj = fn_006798D0(a, s0); fn_006790C0(obj); s1.~string(); }
    if (lift_field<uint8_t>(frame, 0x64) != 0) {
        int32_t a = ext_00584C30(static_cast<int32_t>(reinterpret_cast<uintptr_t>(frame + 0x1c)));
        void* obj = ext_006798D0(a, frame + 0x00);
        ext_006790C0(obj);
        strDtor()(frame + 0x1c);
    }

    // Singleton at 0x00B3EBA4: insert the name into its two sorted vectors.
    uint8_t* inst = static_cast<uint8_t*>(ext_00589130());
    lift_field<uint32_t>(frame, 0x64) = 0x00585CF0u;  // static string the exception path uses
    ext_005886F0(inst + 0x04, frame + 0x48, frame + 0x64, true);
    ext_0043A910(inst + 0x14, frame + 0x48, frame + 0x00, true);

    // Destroy the two local strings (s0 first, then g).
    strDtor()(frame + 0x00);
    strDtor()(frame + 0x48);
}
} // namespace lift_00589790

// [0x00589890] sub_00589890 (244 bytes)
namespace lift_00589890 {
// Known callee 0x0066AD10: sub_0066AD10 (Auto-lifted identical-shape clone of 0x00497860 (forwardMakeBoolString).)
extern void* ext_0066AD10(void* out_str, const void* arg); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
extern void* ext_006798D0(void* a1, void* a2); // getGlobalContainer
extern void __thiscall ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (One-time guarded initializer for the static instance at 0x00B3EBA4; returns its address.)
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName (Inserts a copy of a std::string into the sorted vector if not already present; returns true when inserted. If not inserted and throwOnDup is set, throws an exception built from the name and a static string.)
extern bool __thiscall ext_005886F0(void* self, void* name, void* extra, bool throwOnDup); // Vector::InsertUniqueName
extern void __thiscall ext_0043A910(void* self, void* name, void* out, bool flag); // insertUniqueOrThrow_0043A910
// MSVCP80 std::basic_string<char> imports, reached through IAT slots.
extern int mem_00924FEC;  // basic_string::empty() const
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string()

namespace {

// std::string is treated as an opaque 0x1C-byte MSVC object.
constexpr ptrdiff_t kStringSize = 0x1C;

bool string_empty(void* s) {
    using Fn = bool(__thiscall*)(void*);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FEC))(s);
}

void string_assign(void* dst, const void* src) {
    using Fn = void*(__thiscall*)(void*, const void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FDC))(dst, src);
}

void string_dtor(void* s) {
    using Fn = void(__thiscall*)(void*);
    reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00924FF4))(s);
}

} // namespace

// @name RegisterTypeNameStrings_00589890
// @summary Builds a type-name string (via ext_0066AD10 and ext_00584C30), inserts it into the singleton's
//          sorted name vectors at +0x04 and +0x14 (throwing on duplicate), then destroys temporaries.
// @field Unknown +0x04 void* field_0x04 (sub-object: sorted name vector, passed as this to ext_005886F0)
// @field Unknown +0x14 void* field_0x14 (sub-object: sorted name vector, passed as this to ext_0043A910)
void fn_00589890() {
    // Stack frame of the original function: string temporaries at +0x00, +0x1C, +0x48,
    // and a dword/byte scratch area at +0x64. The SEH record and unwind-state writes are dropped.
    alignas(8) uint8_t frame[0x68] = {};
    uint8_t* const f = frame;

    // Fill the temporary string at +0x00 from the literal at 0x00A2FC74.
    ext_0066AD10(f + 0x00, reinterpret_cast<const void*>(uintptr_t{0x00A2FC74}));

    // If the scratch string at +0x48 is empty, copy the +0x00 string into it.
    if (string_empty(f + 0x48)) {
        string_assign(f + 0x48, f + 0x00);
    }

    // Conditional branch on the scratch byte at +0x64.
    if (lift_field<uint8_t>(f, 0x64) != 0) {
        void* const r = ext_00584C30(f + 0x1C);
        void* const res = ext_006798D0(r, f + 0x00);
        ext_006790C0(res);
        string_dtor(f + 0x1C);
    }

    // Resolve the guarded singleton instance.
    uint8_t* const inst = static_cast<uint8_t*>(ext_00589130());

    // Store the code pointer 0x00584DC0 into the scratch dword at +0x64, then insert the name.
    lift_field<uint32_t>(f, 0x64) = 0x00584DC0u;
    ext_005886F0(inst + 0x04, f + 0x48, f + 0x64, true);

    // Second insertion into the vector at +0x14, using the +0x00 string as the output.
    ext_0043A910(inst + 0x14, f + 0x48, f + 0x00, true);

    // Destroy the temporaries (+0x00 first, then +0x48).
    string_dtor(f + 0x00);
    string_dtor(f + 0x48);
}
} // namespace lift_00589890

// [0x00589990] sub_00589990 (244 bytes)
namespace lift_00589990 {
// @name RegisterTypeNameOnce_00589990
// @class StaticTypeRegistry
// @summary Copies a type-name string (flag-gated builds it via 0x584C30), inserts it into the registry's unique-name vector (throwing on duplicate), and records the name in the registry's second container.
// @field StaticTypeRegistry +0x04 void* field_0x04
// @field StaticTypeRegistry +0x14 void* field_0x14

// MSVCP80 std::string storage (VS2005 layout, 0x1C bytes).
struct LiftStdString {
    alignas(4) uint8_t raw[0x1C];
};

// Real callees (original addresses; the ext_ names keep the link to the asm).
extern void* ext_0066AD10(void* out_str, uint32_t flag); // forwardMakeBoolString
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
extern void* ext_006798D0(void* a, void* b); // getGlobalContainer
extern void  ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
extern bool  ext_005886F0(void* self, void* name, void* info, bool throwOnDup); // Vector::InsertUniqueName
extern void  ext_0043A910(void* self, void* name, void* value, bool flag); // insertUniqueOrThrow_0043A910

// MSVCP80 IAT slots (called through the slot's stored function pointer).
extern int mem_00924FEC;  // basic_string::empty
extern int mem_00924FDC;  // basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // basic_string::~basic_string

template <typename Fn>
static inline Fn iat_fn(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(&slot)));
}

// Stack layout: name (by value) at arg+0, flag at arg+0x1C.
void fn_00589990(LiftStdString name, uint8_t flag) {
    using EmptyFn  = bool (*)(void* self);
    using AssignFn = void (*)(void* self, void* rhs);
    using DtorFn   = void (*)(void* self);

    LiftStdString a{};
    LiftStdString b{};

    ext_0066AD10(&a, 0x00A85CD4u);

    if (iat_fn<EmptyFn>(mem_00924FEC)(&name)) {
        iat_fn<AssignFn>(mem_00924FDC)(&name, &a);
    }

    if (flag != 0) {
        ext_00584C30(&b);
        void* p = ext_006798D0(&b, &a);
        ext_006790C0(p);
        iat_fn<DtorFn>(mem_00924FF4)(&b);
    }

    void* obj = ext_00589130();
    uint8_t* base = static_cast<uint8_t*>(obj);

    uint32_t info = 0x00588BC0u;
    ext_005886F0(base + 0x04, &name, &info, true);
    ext_0043A910(base + 0x14, &name, &a, true);

    iat_fn<DtorFn>(mem_00924FF4)(&a);
    iat_fn<DtorFn>(mem_00924FF4)(&name);
}
} // namespace lift_00589990

// [0x00589A90] sub_00589A90 (244 bytes)
namespace lift_00589A90 {
// Known callee 0x0066AD10: sub_0066AD10 (Builds a string into out_str from a literal; forwardMakeBoolString clone.)
extern void* ext_0066AD10(void* out_str, const void* lit); // forwardMakeBoolString
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from a type_info name and forwards it; returns its first arg.)
extern int32_t ext_00584C30(void* out_str); // TypeNameStringApply_00584C30
// Unlifted callee 0x006798D0 (91B).
extern void* ext_006798D0(void* a1, int32_t a2); // getGlobalContainer
// Unlifted callee 0x006790C0 (122B).
extern void ext_006790C0(void* self); // trimSuffixAndInsertKey_006790C0
// Known callee 0x00589130: GuardedStaticInstanceInit_00589130 (One-time guarded init; returns address of static instance 0x00B3EBA4.)
extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
// Known callee 0x005886F0: Vector::InsertUniqueName (Inserts a copy of a string into a sorted vector; throws on duplicate if requested.)
extern bool ext_005886F0(void* self, void* name, void* aux, bool throwOnDup); // Vector::InsertUniqueName
// Unlifted callee 0x0043A910 (245B).
extern void ext_0043A910(void* self, void* name, void* aux, bool flag); // insertUniqueOrThrow_0043A910

// IAT slots (MSVCP80 std::string members) and data referenced by the original asm.
extern int mem_00924FE4;  // IAT slot: basic_string(const char*) constructor
extern int mem_00924FEC;  // IAT slot: basic_string::empty() const
extern int mem_00924FDC;  // IAT slot: basic_string::operator=(const basic_string&)
extern int mem_00924FF4;  // IAT slot: basic_string::~basic_string()
extern int mem_00A2E2BC;  // .data object used as the type_info receiver (ECX)
extern int mem_00B5CE94;  // global __type_info_node passed as the only argument
extern int mem_00924FE8;  // RDATA entry listed in the metadata; not referenced by the disassembly

namespace {

// Opaque storage for an MSVC-layout std::string (0x18 bytes on this ABI).
struct StrStorage {
    alignas(8) uint8_t bytes[0x18];
};

// Calls a member function pointer that lives in an IAT slot.
template <typename Fn>
inline Fn slot_fn(const int& mem) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(&mem));
}

}  // namespace

// @name TypeNameGuardedInsert_00589A90
// @summary Builds a type-name string, and if the string is non-empty and the guard flag is set, forwards it through the type-name helpers and then inserts the result into a sorted name vector owned by the static instance.
void fn_00589A90() {
    StrStorage s_base{};    // [esp+0x00] literal-built string
    StrStorage s_name{};    // [esp+0x1C] type-name string
    StrStorage s_empty{};   // [esp+0x48] string tested with empty()
    StrStorage s_ins{};     // [esp+0x54] string inserted into vector
    bool guard = false;     // [esp+0x40]
    bool have_name = false; // [esp+0x64]

    ext_0066AD10(&s_base, reinterpret_cast<const void*>(&mem_00924FE8));
    guard = true;

    // if (s_empty.empty()) s_empty = s_base;
    auto empty_fn = slot_fn<bool (*)(void*)>(mem_00924FEC);
    if (empty_fn(&s_empty)) {
        auto assign_fn = slot_fn<void* (*)(void*, void*)>(mem_00924FDC);
        assign_fn(&s_empty, &s_base);
    }

    if (have_name) {
        int32_t id = ext_00584C30(&s_name);
        ext_006798D0(&s_base, id);
        ext_006790C0(&s_name);
        auto dtor_fn = slot_fn<void (*)(void*)>(mem_00924FF4);
        dtor_fn(&s_name);
        guard = true;
    }

    void* inst = ext_00589130();
    (void)inst;
    ext_005886F0(static_cast<uint8_t*>(inst) + 0x4, &s_ins, &s_base, true);
    ext_0043A910(static_cast<uint8_t*>(inst) + 0x14, &s_ins, &s_base, true);

    auto dtor_fn = slot_fn<void (*)(void*)>(mem_00924FF4);
    dtor_fn(&s_ins);
    dtor_fn(&s_empty);
    (void)guard;
    (void)mem_00A2E2BC;
    (void)mem_00B5CE94;
    (void)mem_00924FE4;
}
} // namespace lift_00589A90

// [0x00589CC0] sub_00589CC0 (118 bytes)
namespace lift_00589CC0 {
// Known callee 0x00589190: LookupAndInvokeOrThrow (Looks up a key in the guarded static registry; invokes the found entry's callback, else optionally throws a StringExceptionWithMember built from the key.)
extern void* ext_00589190(void* key, void* arg2, uint8_t flag); // LookupAndInvokeOrThrow

// MSVCP80 IAT slots: std::string copy-constructor and destructor (thiscall).
extern void (__thiscall* mem_00924FE0)(void* self, const void* src);
extern void (__thiscall* mem_00924FF4)(void* self);

// @name LookupAndInvokeWithStringKey_00589CC0
// @summary Copies the std::string at self+0x04 into a temporary, looks it up via ext_00589190, invokes the entry's vtable slot 21 with self, destroys the temporary, and returns the entry.
// @field field_0x04 +0x04 std::string key
void* fn_00589CC0(void* self) {
    unsigned char key_str[0x1c];
    mem_00924FE0(key_str, static_cast<unsigned char*>(self) + 0x04);

    void* entry = ext_00589190(key_str, nullptr, 1);

    unsigned char* vtbl = *reinterpret_cast<unsigned char**>(entry);
    using VirtualFn = void(__thiscall*)(void* self, void* arg);
    auto fn = *reinterpret_cast<VirtualFn*>(vtbl + 0x54);
    fn(entry, self);

    mem_00924FF4(key_str);
    return entry;
}
} // namespace lift_00589CC0

// [0x00584C70] sub_00584C70 (335 bytes)
namespace lift_00584C70 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ECX, src pushed; returns self)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (builds a std::string from the type_info name of mem_00A2E2BC into a1, returns a1)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// Known callee 0x005ABA70: sub_005ABA70 (thiscall ctor: self in ECX, one extra argument pushed)
extern void* ext_005ABA70(void* self, void* arg); // AnimatableTransformDerived::AnimatableTransformDerived
// Known callee 0x005ABD70: sub_005ABD70 (thiscall ctor: self in ECX)
extern void* ext_005ABD70(void* self); // AnimatableTransformSub::AnimatableTransformSub
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT thunk; operator new(size))
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* obj, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* p, long vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast

extern int mem_00924FE4;  // IAT slot: basic_string(const char*) constructor (thiscall)
extern int mem_00924FD0;  // IAT slot: operator+(const string&, const string&) (returns string via hidden pointer)
extern int mem_00A2E2BC;  // .data type_info used as cast source
extern int mem_00A30138;  // type_info used as cast target
extern int mem_0092F9D4;  // C string literal used as the message prefix
extern int mem_009D47A4;  // throw info for _CxxThrowException

// @name createTypedObjectOrThrow_00584C70
// @summary If a1 is non-null, dynamic_cast it to the target type; on success allocate 0x194 bytes and construct with the cast result, on cast failure build an error string from the source type name and throw it. If a1 is null, allocate 0x194 bytes and default-construct.
void* fn_00584C70(void* a1) {
    using CtorFromCStr = void* (__thiscall*)(void* self, const char* s);
    using OpPlus = void* (__cdecl*)(void* ret, void* lhs, void* rhs);

    if (a1 != nullptr) {
        void* v = ext_006A6E9E(a1, 0,
                               reinterpret_cast<const void*>(&mem_00A2E2BC),
                               reinterpret_cast<const void*>(&mem_00A30138), 0);
        if (v != nullptr) {
            void* p = ext_006A5C62(0x194);
            if (p == nullptr) {
                return nullptr;
            }
            return ext_005ABA70(p, v);
        }

        // Cast failed: build "<prefix><type name>" and throw it.
        alignas(8) unsigned char nameBuf[0x20];
        alignas(8) unsigned char litBuf[0x20];
        alignas(8) unsigned char sumBuf[0x20];
        alignas(8) unsigned char excBuf[0x20];

        void* name = ext_00584C30(nameBuf);
        void* lit = (*reinterpret_cast<CtorFromCStr*>(&mem_00924FE4))(
            litBuf, reinterpret_cast<const char*>(&mem_0092F9D4));
        void* sum = (*reinterpret_cast<OpPlus*>(&mem_00924FD0))(sumBuf, lit, name);
        ext_00403560(excBuf, sum);
        ext_006A6DD2(excBuf, reinterpret_cast<const void*>(&mem_009D47A4));
        return nullptr;  // not reached: _CxxThrowException does not return
    }

    void* p = ext_006A5C62(0x194);
    if (p == nullptr) {
        return nullptr;
    }
    return ext_005ABD70(p);
}
} // namespace lift_00584C70

// [0x00584DC0] sub_00584DC0 (335 bytes)
namespace lift_00584DC0 {
// Known callee 0x00403560: StringExceptionWithMember::ctor (Construct an exception-style object from a std::string: store c_str() as the exception message, set the vtable, and copy-construct the std::string member at +0x0C. Returns self.)
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00584C30: TypeNameStringApply_00584C30 (Builds a std::string from the type_info name of mem_00A2E2BC, forwards it with a1 to ext_0066AC90, and returns a1.)
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// sub_005DCDA0: thiscall object initializer taking one stack argument; returns its result in eax.
extern void* ext_005DCDA0(void* self, void* arg); // CameraData::CameraData
// sub_005DDAE0: thiscall object initializer with no extra argument.
extern void* ext_005DDAE0(void* self); // NMData::CameraData::CameraData
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new forwarder)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException
extern void ext_006A6DD2(void* obj, void* throwInfo); // thunk_MSVCR80__CxxThrowException
// Known callee 0x006A6E9E: thunk_MSVCR80___RTDynamicCast
extern void* ext_006A6E9E(void* inptr, int vfDelta, void* srcType, void* dstType, int isReference); // thunk_MSVCR80___RTDynamicCast

extern int mem_00A2E2BC;     // .data type_info used as the cast source type
extern int mem_00A2FC74;     // type_info used as the cast target type
extern char mem_0092F9D4[];  // .rdata string literal prefixed to the error message
extern int mem_009D47A4;     // throw info for the exception
// MSVCP80 IAT slots used by the original std::string ctor (0x00924FE4) and operator+ (0x00924FD0).
// The portable code below expresses them with std::string; these are metadata-only references.
extern int mem_00924FE4;
extern int mem_00924FD0;

// @name createFromDynamicCast_00584DC0
// @summary Null input: allocate and initialize a 0x2C8-byte object. Otherwise dynamic_cast the input to the target type; on failure build an error message and throw, on success allocate a 0x2C8-byte object initialized from the cast result. Returns the new object or null.
void* fn_00584DC0(void* a1) {
    constexpr size_t kObjSize = 0x2C8;
    (void)&mem_00924FE4;  // std::string(const char*) via IAT
    (void)&mem_00924FD0;  // std::string operator+ via IAT

    if (a1 == nullptr) {
        void* obj = ext_006A5C62(kObjSize);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_005DDAE0(obj);
    }

    void* casted = ext_006A6E9E(a1, 0, &mem_00A2E2BC, &mem_00A2FC74, 0);
    if (casted == nullptr) {
        std::string typeName;
        void* nameRef = ext_00584C30(&typeName);
        std::string msg = std::string(mem_0092F9D4) + *static_cast<std::string*>(nameRef);
        alignas(8) unsigned char exc[0x30];
        ext_00403560(exc, &msg);
        ext_006A6DD2(exc, &mem_009D47A4);
        return nullptr;  // not reached: _CxxThrowException does not return
    }

    void* obj = ext_006A5C62(kObjSize);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_005DCDA0(obj, casted);
}
} // namespace lift_00584DC0

// [0x00588920] sub_00588920 (335 bytes)
namespace lift_00588920 {
// MFC80!ord_762 (operator new): called with allocation size, returns block or null.
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x00403560: StringExceptionWithMember::ctor (thiscall: self in ecx, src on stack); returns self.
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
// Known callee 0x00584C30: builds a std::string from the type_info name of mem_00A2E2BC into a1; returns a1.
extern void* ext_00584C30(void* a1); // TypeNameStringApply_00584C30
// Known callee 0x00587EE0: one-argument thiscall initializer on the block from operator new; returns its eax.
extern void* ext_00587EE0(void* self); // NMData::Marker::Marker
// Known callee 0x00870AD0: thiscall with one stack arg on the block from operator new; returns its eax.
extern void* ext_00870AD0(void* self, const void* arg); // NMData::Marker::Marker
// Known callee 0x006A6E9E: IAT thunk forwarding to MSVCR80!__RTDynamicCast.
extern void* ext_006A6E9E(void* inptr, intptr_t vfDelta, const void* srcType, const void* targetType, int isReference); // thunk_MSVCR80___RTDynamicCast
// Known callee 0x006A6DD2: IAT thunk forwarding to MSVCR80!_CxxThrowException (does not return).
extern void ext_006A6DD2(void* exc, const void* throwInfo); // thunk_MSVCR80__CxxThrowException
// .data object used as RTTI source type (pushed as an immediate).
extern int mem_00A2E2BC;
// RTTI target type_info (pushed as an immediate).
extern int mem_00A2FC34;
// RDATA string literal used as the message prefix (pushed as an immediate).
extern int mem_0092F9D4; // "Incorrect source type for cloning "
// _ThrowInfo passed to _CxxThrowException.
extern int mem_009D47A4;
// IAT slot: MSVCP80 basic_string(const char*) constructor.
extern int mem_00924FE4;
// IAT slot: MSVCP80 std::operator+(basic_string, basic_string).
extern int mem_00924FD0;
// RDATA entry listed in the metadata; not referenced by the disassembly (address-only, no runtime effect).
extern int mem_00924FE8;

// @name createTypedObjectOrThrow_00588920
// @summary Returns a new 0x178-byte object initialized from a1 when a1 is null or dynamic-castable to the target RTTI type; otherwise builds an exception message from the type name and throws it.
void* fn_00588920(void* a1) {
    (void)&mem_00924FE8;

    // Null input: allocate and run the default initializer.
    if (a1 == nullptr) {
        void* obj = ext_006A5C62(0x178);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00587EE0(obj);
    }

    // Non-null input: dynamic_cast to the target type.
    void* matched = ext_006A6E9E(a1, 0, &mem_00A2E2BC, &mem_00A2FC34, 0);
    if (matched != nullptr) {
        void* obj = ext_006A5C62(0x178);
        if (obj == nullptr) {
            return nullptr;
        }
        return ext_00870AD0(obj, matched);
    }

    // Cast failed: build "<literal><type name>" and throw a StringExceptionWithMember.
    // Each std::string buffer is 0x20 bytes, matching the original stack slots.
    alignas(8) unsigned char typeName[0x20];
    void* typeNameStr = ext_00584C30(typeName);

    alignas(8) unsigned char prefix[0x20];
    (*reinterpret_cast<void* (**)(void*, const char*)>(&mem_00924FE4))(
        prefix, reinterpret_cast<const char*>(&mem_0092F9D4));

    alignas(8) unsigned char message[0x20];
    void* msgResult = (*reinterpret_cast<void* (**)(void*, const void*, const void*)>(&mem_00924FD0))(
        message, prefix, typeNameStr);

    alignas(8) unsigned char exc[0x28];
    ext_00403560(exc, msgResult);
    ext_006A6DD2(exc, &mem_009D47A4);

    // Unreachable: _CxxThrowException does not return.
    return nullptr;
}
} // namespace lift_00588920

// [0x0058CFD0] sub_0058CFD0 (9 bytes)
namespace lift_0058CFD0 {
extern void* ext_0058B230(void); // eulerAnglesFromIdentityChildMatrix

// @name getSubobjectFloat_0058CFD0
// @summary Calls ext_0058B230 to obtain a pointer and returns the float at its +0x08 offset.
// @field Unknown +0x08 float field_0x08
float fn_0058CFD0(void) {
    void* obj = ext_0058B230();
    return lift_field<float>(obj, 0x8);
}
} // namespace lift_0058CFD0

// [0x00588A70]
namespace lift_00588A70 {
// @name castOrThrow_00588A70
// @summary dynamic_cast a1 to the target type; on success construct a 0x1a0-byte object from it, on null a1 construct a default 0x1a0-byte object, and on cast failure build an exception message from the type name and throw it.

// --- Externals referenced by the original asm ---
extern char mem_00A2E2BC[];   // .data type_info used as the source type (ECX/receiver of cast)
extern char mem_00A2FC50[];   // target type_info for the dynamic cast
extern char mem_0092F9D4[];   // string literal passed to the std::string constructor
extern char mem_009D47A4[];   // _ThrowInfo for the thrown exception object

// IAT slots (indirect calls in the original asm)
extern void* (*mem_00924FE4)(void* self, const char* s);                     // MSVCP80 basic_string(const char*)
extern void* (*mem_00924FD0)(void* ret, const void* lhs, const void* rhs);   // MSVCP80 operator+(string, string)

// Lifted / unlifted callees
extern void* ext_006A6E9E(void* inptr, int32_t vfDelta, const void* srcType,
                              const void* dstType, int32_t isReference);  // RTDynamicCast thunk
extern void* ext_006A5C62(uint32_t size);                              // operator new thunk (ord_762)
extern void  ext_006A6DD2(void* obj, const void* throwInfo);           // _CxxThrowException thunk
extern int32_t ext_00587C80(void* self, void* arg);                    // sub_00587C80 (thiscall ctor)
extern int32_t ext_006201B0(void* self);                               // sub_006201B0 (thiscall)
extern int32_t ext_00584C30(int32_t a1);                               // TypeNameStringApply
extern void*   ext_00403560(void* self, const void* src);              // StringExceptionWithMember::ctor

extern void* fn_00588A70(void* a1) {
    if (a1 == nullptr) {
        // Null input: allocate 0x1a0 bytes and run the default initializer.
        void* obj = ext_006A5C62(0x1a0);
        if (obj == nullptr) {
            return nullptr;
        }
        return reinterpret_cast<void*>(static_cast<intptr_t>(ext_006201B0(obj)));
    }

    void* casted = ext_006A6E9E(a1, 0, mem_00A2E2BC, mem_00A2FC50, 0);
    if (casted == nullptr) {
        // Cast failed: build a message from the type name and throw.
        alignas(4) unsigned char nameBuf[8];
        int32_t nameStr = ext_00584C30(static_cast<int32_t>(reinterpret_cast<intptr_t>(nameBuf)));

        alignas(4) unsigned char tmpA[0x1c];
        void* litStr = mem_00924FE4(tmpA, mem_0092F9D4);

        alignas(4) unsigned char tmpB[0x1c];
        void* joined = mem_00924FD0(tmpB, litStr, reinterpret_cast<const void*>(static_cast<intptr_t>(nameStr)));

        alignas(4) unsigned char exc[0x1c];
        ext_00403560(exc, joined);
        ext_006A6DD2(exc, mem_009D47A4);
        return nullptr;  // not reached: _CxxThrowException does not return
    }

    // Cast succeeded: allocate 0x1a0 bytes and construct from the casted pointer.
    void* obj = ext_006A5C62(0x1a0);
    if (obj == nullptr) {
        return nullptr;
    }
    return reinterpret_cast<void*>(static_cast<intptr_t>(ext_00587C80(obj, casted)));
}
} // namespace lift_00588A70

// [0x00588FD0]
namespace lift_00588FD0 {
// @name InsertStaticNameIntoSortedVector_00588FD0
// @summary Lazily builds a static key object, then inserts a copy of name into the sorted vector at this+0x00 (throwing on duplicate).
// @field Unknown +0x00 void* m_pSortedVector

// Static key object and its init guard (MSVC function-local static).
extern uint8_t mem_00B3EB98;
extern uint32_t mem_00B3EB94;

// MSVCP80 std::string import slots (IAT entries holding function addresses).
extern uint32_t mem_00924FE4;  // basic_string(const char*) ctor
extern uint32_t mem_00924FF4;  // basic_string dtor

bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
void ext_0067A670(void* self);

using StringCtorFn = void (__thiscall*)(void* self, const char* s);
using StringDtorFn = void (__thiscall*)(void* self);

void __thiscall fn_00588FD0(void* self, const char* name) {
    // One-time construction of the static key object.
    if ((mem_00B3EB98 & 1) == 0) {
        mem_00B3EB98 |= 1;
        ext_0067A670(&mem_00B3EB94);
        lift_field<uint32_t>(&mem_00B3EB94, 0) = 0x0095A64Cu;
    }

    // Temporary std::string copy of name (opaque MSVC std::string storage, 0x1C bytes).
    alignas(8) unsigned char key[0x1C] = {};
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4))(key, name);

    const uint32_t staticRef = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B3EB94));
    void* sortedVec = lift_field<void*>(self, 0x00);

    ext_00475960(sortedVec, key, &staticRef, true);

    reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4))(key);
}
} // namespace lift_00588FD0

// [0x00589080] sub_00589080 (165 bytes)
namespace lift_00589080 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3); // Vector::InsertUniqueOrThrow_00475960
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern uint32_t ext_0067A670(void* self, uint32_t value); // storeArgIntoFirstDword_006721B0
extern uint32_t mem_00B3EBA0;
extern uint32_t mem_00B3EB9C;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// Guest-address helpers (32-bit guest addresses held in uint32_t).
static inline uint32_t& word_at(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}
static inline void* guest_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name InsertStaticNameIntoSortedVector_00589080
// @summary Lazily initialises the static object at 0x00B3EB9C once, then inserts a copy of the std::string built from name into the sorted vector whose pointer is at this+0x00 (duplicate insertion throws).
// @field Unknown +0x00 uint32_t field_0x00
void fn_00589080(uint32_t thisp, const char* name) {
    using StringCtorFn = void*(__thiscall*)(void*, const char*);
    using StringDtorFn = void(__thiscall*)(void*);

    // One-time init guard for the static object at 0x00B3EB9C.
    if ((mem_00B3EBA0 & 1u) == 0u) {
        mem_00B3EBA0 |= 1u;
        // The asm passes no explicit stack argument here (it forwards the caller's ESI);
        // the value is dead because the vtable word is overwritten right after.
        ext_0067A670(guest_ptr(0x00B3EB9Cu), 0u);
        word_at(0x00B3EB9Cu) = 0x0095A7FCu;
    }
    (void)&mem_00B3EB9C;

    // Temporary MSVC std::string (0x1C bytes) built from the argument via the MSVCP80 IAT slot.
    alignas(8) uint8_t tmp[0x20] = {};
    auto ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    ctor(tmp, name);

    // Second argument: a local holding the static object's address.
    uint32_t key = 0x00B3EB9Cu;
    const void* a2 = &key;

    ext_00475960(guest_ptr(word_at(thisp)), tmp, a2, true);

    auto dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(tmp);
}
} // namespace lift_00589080

// [0x0058D010] sub_0058D010 (37 bytes)
namespace lift_0058D010 {
// Known callee 0x0058B600: sub_0058B600 (160B). Returns a pointer; the original reads a float at +0x04 of it.
extern void* __cdecl ext_0058B600(void); // updateEulersFromChildMatrix_0058B600
// Known callee 0x00594000: sub_00594000. Returns a pointer (the original uses eax as the base for +0x2E0),
// so it is modelled as returning void* rather than the int32 noted in the callee table.
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00678130: sub_00678130 (61B). thiscall (this in ecx), one float stack argument, callee-cleans.
extern void __thiscall ext_00678130(void* self, float value); // scaleValueByMode

// @name ForwardFloatToSubobject2E0
// @summary Reads a float at +0x04 of the pointer returned by ext_0058B600, calls ext_00594000 for a base pointer, then passes that float to ext_00678130 on base+0x2E0.
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x2E0 void* field_0x2E0
extern void __cdecl fn_0058D010(void) {
    uint8_t* a = static_cast<uint8_t*>(ext_0058B600());
    const float value = *reinterpret_cast<const float*>(a + 0x04);

    uint8_t* base = static_cast<uint8_t*>(ext_00594000());
    ext_00678130(base + 0x2E0, value);
}
} // namespace lift_0058D010

// [0x00587D80]
namespace lift_00587D80 {
extern void* ext_0058F2F0(void* self, void* arg); // AnimatableTransform::AnimatableTransform

// @name DerivedObject::DerivedObject
// @class DerivedObject
// @summary Constructor: runs base init with arg, then installs vtable pointers and a final field at +0x150.
// @field DerivedObject +0x00 uint32_t vtbl0
// @field DerivedObject +0x04 uint32_t vtbl1
// @field DerivedObject +0x08 uint32_t vtbl2
// @field DerivedObject +0x0C uint32_t vtbl3
// @field DerivedObject +0x150 uint32_t field_0x150
extern void* sub_00587D80(void* thisptr, void* arg) {
    ext_0058F2F0(thisptr, arg);
    uint8_t* p = reinterpret_cast<uint8_t*>(thisptr);
    *reinterpret_cast<uint32_t*>(p + 0x150) = 0x928eac;
    *reinterpret_cast<uint32_t*>(p) = 0x95ae44;
    *reinterpret_cast<uint32_t*>(p + 0x4) = 0x95adfc;
    *reinterpret_cast<uint32_t*>(p + 0x8) = 0x95adbc;
    *reinterpret_cast<uint32_t*>(p + 0xc) = 0x95ad6c;
    *reinterpret_cast<uint32_t*>(p + 0x150) = 0x95ad54;
    return thisptr;
}
} // namespace lift_00587D80

// [0x005872C0] sub_005872C0 (143 bytes)
namespace lift_005872C0 {
extern void __thiscall ext_00587210(void* self, uint32_t arg, uint32_t value); // NMData::FixedPathJointData::scaleTransformAndMarkSubtree
extern void __thiscall ext_005872C0(void* self, uint32_t arg); // NMData::FixedPathJointData::propagateToChildren
extern int mem_00925134; // IAT slot for _invalid_parameter_noinfo (CRT guard; omitted, metadata only)

// @name NMData::FixedPathJointData::propagateToChildren
// @class NMData::FixedPathJointData
// @summary Walks the child-pointer array [+0x80, +0x84) of self; for each child whose vtable[46] predicate returns true, calls its vtable[36] with arg, then ext_00587210(child, arg, 2), then recurses into the child.
// @field Unknown +0x80 uint8_t* field_0x80
// @field Unknown +0x84 uint8_t* field_0x84
void __thiscall fn_005872C0(void* self, uint32_t arg) {
    (void)&mem_00925134; // CRT invalid-parameter guards elided; slot referenced for metadata only
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* cur = *reinterpret_cast<uint8_t**>(base + 0x80);

    // end is re-read every iteration: callees may modify the child array.
    while (cur != *reinterpret_cast<uint8_t**>(base + 0x84)) {
        void* child = *reinterpret_cast<void**>(cur);
        void** vtbl = *reinterpret_cast<void***>(child);

        auto predicate = reinterpret_cast<bool (__thiscall*)(void*)>(vtbl[46]);
        if (predicate(child)) {
            auto notify = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(vtbl[36]);
            notify(child, arg);
            ext_00587210(child, arg, 2);
            ext_005872C0(child, arg);
        }

        cur += sizeof(void*);
    }
}
} // namespace lift_005872C0

// [0x00581500] sub_00581500 (153 bytes)
namespace lift_00581500 {
// Known callee 0x0055AEA0: sub_0055AEA0 (121B). Thiscall: this = record+4, one stack arg = src+4.
extern void ext_0055AEA0(void* self, const void* arg); // RecordWithArrays::copyConstruct
// Known callee 0x0055B720: Unknown::ResetContainers (Destroys the string vector at +0x28 and the record vector at +0x18 (SEH cleanup frame omitted).)
extern void ext_0055B720(void* self); // RecordWithArrays::ResetContainers
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
// The original rethrows via this thunk; the portable equivalent is `throw;` inside the catch block.
extern void ext_006A6DD2(); // thunk_MSVCR80__CxxThrowException

// @name constructRecordArray
// @summary Constructs count 0x3C-byte records at dst, each with a DWORD header copied from *src and a sub-object built from src+4; on failure destroys the records already built and rethrows.
// @field Record +0x00 DWORD field_0x00
void fn_00581500(void* dst, DWORD count, const void* src) {
    constexpr size_t kRecordSize = 0x3C;
    BYTE* const base = static_cast<BYTE*>(dst);
    BYTE* cur = base;

    try {
        for (DWORD remaining = count; remaining != 0; --remaining) {
            if (cur != nullptr) {
                lift_field<DWORD>(cur, 0x00) = *static_cast<const DWORD*>(src);
                ext_0055AEA0(cur + 4, static_cast<const BYTE*>(src) + 4);
            }
            cur += kRecordSize;
        }
    } catch (...) {
        // Destroy fully constructed records [base, cur).
        for (BYTE* p = base; p != cur; p += kRecordSize) {
            ext_0055B720(p + 4);
        }
        throw;
    }
}
} // namespace lift_00581500

// [0x0058ACA0] sub_0058ACA0 (218 bytes)
namespace lift_0058ACA0 {
// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTY(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTY(float), 0}>::dispatchUnderCriticalSection_0058ACA0
// @class ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTY(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTY(float), 0}>
// @summary Fetches a global object, calls its slot-0x1d8 accessor, brackets vtable dispatch on self's embedded sub-object and the returned lock with CriticalSectionLock enter/leave, then runs follow-up dispatch helpers.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 uint32_t field_0xF0

// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x006619D0: Unknown::copyFieldsFrom
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
extern void ext_00586D00(void* self); // markSubtreeFlag
// Known callee 0x00493F00: Unknown::forwardDispatchViaFirstField
extern uint32_t ext_00493F00(void* self); // forwardDispatchViaFirstField
// Known callee 0x00493EE0: dispatchVirtualSlot154OfPointedObject
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
// Known callee 0x0065C650: CriticalSectionLock::leave
extern void ext_0065C650(void* self); // CriticalSectionLock::leave
extern int mem_00B40644;
extern int mem_00B40640;

// The stack float argument is loaded and stored to an unused local; it has no effect.
void fn_0058ACA0(void* self, float arg) {
    (void)arg;

    // Out-slot passed to the two embedded-object virtual calls; never read afterwards.
    uint8_t outBuf[0x40] = {};

    // obj = global object returned by sub_00594000
    uint8_t* obj = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    // p = obj->[0x258]; lock = vtable slot 0x1d8 of p, called with this = p
    void* p = lift_field<void*>(obj, 0x258);
    void* lockObj = reinterpret_cast<void* (*)(void*)>(
        lift_field<void*>(lift_field<void*>(p, 0), 0x1d8))(p);

    ext_0065C640(lockObj);

    void* selfVal = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00B40640)));
    void* srcVal  = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00B40644)));
    ext_006619D0(selfVal, srcVal);

    uint8_t* s = static_cast<uint8_t*>(self);
    void* emb = s + 0x04;
    uint32_t c = lift_field<uint32_t>(s, 0xF0);
    uint32_t b = static_cast<uint32_t>(mem_00B40640);

    // Virtual call: slot 4 of embedded object, args (out, c, b)
    using Slot4Fn = void (*)(void* self, void* out, uint32_t c, uint32_t b);
    reinterpret_cast<Slot4Fn>(
        lift_field<void*>(lift_field<void*>(emb, 0), 0x10))(emb, outBuf, c, b);

    // Virtual call: slot 0 of embedded object, args (c, out, b)
    using Slot0Fn = void (*)(void* self, uint32_t c, void* out, uint32_t b);
    reinterpret_cast<Slot0Fn>(
        lift_field<void*>(lift_field<void*>(emb, 0), 0))(emb, c, outBuf, b);

    ext_00586D00(self);
    ext_00493F00(obj + 0x258);
    ext_00493EE0(obj + 0x258);

    ext_0065C650(lockObj);
}
} // namespace lift_0058ACA0

// [0x00587E30] sub_00587E30 (66 bytes)
namespace lift_00587E30 {
// @name call_AnimatableTransform
// @summary Auto-lifted identical-shape clone of 0x00450AB0 (fn_00587E30).
extern void __stdcall ext_0058F2F0(void* arg, void* self); // AnimatableTransform::AnimatableTransform

// @field <ClassName> +0x00 uint32_t field_0x00
// @field <ClassName> +0x04 uint32_t field_0x04
// @field <ClassName> +0x08 uint32_t field_0x08
// @field <ClassName> +0x0C uint32_t field_0x0C
// @field <ClassName> +0x150 uint32_t field_0x150
void* __thiscall fn_00587E30(void* self_raw, void* arg) {
    uint8_t* self = static_cast<uint8_t*>(self_raw);

    ext_0058F2F0(arg, self);

    *reinterpret_cast<uint32_t*>(self + 0x150) = 0x00928EACu;
    *reinterpret_cast<uint32_t*>(self + 0x00)  = 0x95B024u;
    *reinterpret_cast<uint32_t*>(self + 0x04)  = 0x95AFDCu;
    *reinterpret_cast<uint32_t*>(self + 0x08)  = 0x95AF9Cu;
    *reinterpret_cast<uint32_t*>(self + 0x0C)  = 0x95AF4Cu;
    *reinterpret_cast<uint32_t*>(self + 0x150) = 0x95AF34u;

    return self;
}
} // namespace lift_00587E30

// [0x0058D040] sub_0058D040 (37 bytes)
namespace lift_0058D040 {
// @name ForwardFloatToSubobject2E0
// @summary Auto-lifted identical-shape clone of 0x0058D010 (ForwardFloatToSubobject2E0).
// Known callee 0x0058B600: sub_0058B600 (160B). Returns a pointer; the original reads a float at +0x04 of it.
extern void* __cdecl ext_0058B600(void); // updateEulersFromChildMatrix_0058B600
// Known callee 0x00594000: sub_00594000. Returns a pointer (the original uses eax as the base for +0x2E0),
// so it is modelled as returning void* rather than the int32 noted in the callee table.
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x00678130: sub_00678130 (61B). thiscall (this in ecx), one float stack argument, callee-cleans.
extern void __thiscall ext_00678130(void* self, float value); // scaleValueByMode

// @field Unknown +0x04 float field_0x04
// @field Unknown +0x2E0 void* field_0x2E0
extern void __cdecl fn_0058D040(void) {
    uint8_t* a = static_cast<uint8_t*>(ext_0058B600());
    const float value = *reinterpret_cast<const float*>(a + 0x8);

    uint8_t* base = static_cast<uint8_t*>(ext_00594000());
    ext_00678130(base + 0x2E0, value);
}
} // namespace lift_0058D040

// [0x0058B190]
namespace lift_0058B190 {
// @name UpdateOrientationFromMatrix
// @class ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getEulerY(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setEulerY(float), 0}>
// @summary Queries a virtual getter on sub-object +0x4, builds a 3x3 matrix, post-processes it, stores a scalar arg at +0x130 and notifies.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x12c uint8_t field_0x12c
// @field Unknown +0x130 float field_0x130

extern void* mem_00B40640;
extern void* ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
extern void ext_00694B60(void* self); // EulerAnglesFromHMatrixReordered
extern void ext_0058A8A0(void* self, void* arg); // NMData::HingeData::setEulerMatrices_0058A8A0

void sub_0058B190(void* self, float value)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x4);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(sub) + 0xC);
    float buf[9];
    using Fn = void* (*)(void* thisp, void* a, void* b, int c, void* d);
    void* r = reinterpret_cast<Fn>(fn)(base + 0x4, mem_00B40640, buf, 0, base + 0x12C);
    void* m = ext_0067E110(r, buf);
    ext_00694B60(m);
    *reinterpret_cast<float*>(base + 0x130) = value;
    ext_0058A8A0(self, base + 0x12C);
}
} // namespace lift_0058B190

// [0x00582100] sub_00582100 (211 bytes)
namespace lift_00582100 {
// Known callee 0x00404F00: formatIntToString (Formats an integer into a stack buffer via _snprintf and constructs a std::string.)
extern void* ext_00404F00(void* out_str, int32_t value); // formatIntToString
// Known callee 0x004142E0: sub_004142E0 (302B)
extern void ext_004142E0(void* this_ptr, void* arg1, void* arg2); // ConstructPrefixedExceptionMessage_004142E0
// Known callee 0x0055AEA0: sub_0055AEA0 (121B)
extern void ext_0055AEA0(void* this_ptr, void* arg1); // RecordWithArrays::copyConstruct
// Known callee 0x0055B720: Unknown::ResetContainers (Destroys the string vector at +0x28 and the record vector at +0x18 (SEH cleanup frame omitted).)
extern void ext_0055B720(void* this_ptr); // RecordWithArrays::ResetContainers
// Known callee 0x0057BCD0: GetOnceInitString_0057BCD0 (Lazily initializes the static object at mem_00B3D718 on first call (guarded by bit 0 of mem_00B3D734) and returns its address.)
extern void* ext_0057BCD0(); // GetOnceInitString_0057BCD0
// Known callee 0x00581F60: Unknown::findAndMaybeInsert_00581F60 (Range-search the object's [+4,+8) window for *key via sub_0057BE60; if the result is the end or *key < *result, call sub_00581B40 and return true, else false.)
extern bool ext_00581F60(void* self, int32_t* key); // findAndMaybeInsert_00581F60
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void* exc, void* throw_info); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_009D1278;

// @name Acclaim2MotionIO::insertOrThrow_00582100
// @class Acclaim2MotionIO
// @summary Inserts a key/value entry into the container; if already present and throw_if_exists is set, formats the key and throws an exception.

bool __thiscall fn_00582100(void* this_ptr, int32_t* key_ptr, void* val, uint8_t throw_if_exists) {
    struct Entry {
        int32_t key;
        uint8_t payload[0x40];
    } entry;

    entry.key = *key_ptr;
    ext_0055AEA0(entry.payload, val);

    bool inserted = ext_00581F60(this_ptr, &entry.key);
    ext_0055B720(entry.payload);

    if (inserted) {
        return true;
    }

    if (throw_if_exists != 0) {
        uint8_t tmp_str[0x20];
        uint8_t exc_obj[0x30];
        void* key_str = ext_00404F00(tmp_str, *key_ptr);
        void* prefix = ext_0057BCD0();
        ext_004142E0(exc_obj, prefix, key_str);
        ext_006A6DD2(exc_obj, &mem_009D1278);
    }

    return false;
}
} // namespace lift_00582100

// [0x00581710]
namespace lift_00581710 {
extern void ext_00581500(void* dst, DWORD count, const void* src); // constructRecordArray

// @name constructRecordRange
// @class Acclaim2MotionIO
// @summary Constructs count 0x3C-byte records at dst from src and returns pointer past the last record.
void* __stdcall fn_00581710(void* dst, DWORD count, const void* src)
{
    ext_00581500(dst, count, src);
    return (char*)dst + count * 0x3C;
}
} // namespace lift_00581710

// [0x005879A0] sub_005879A0 (116 bytes)
namespace lift_005879A0 {
// Known callee 0x0040ECB0: Unknown::PushBackString_0040ECB0 (push_back of one 28-byte std::string onto a vector-like {begin,end,capacity} container; fast path constructs in place, slow path defers to ext_0040EBF0.)
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void ext_005879A0(void* self, void* arg); // OBJIO::collectStringsRecursive_005879A0
extern int mem_00925134; // "P{b"

// @name OBJIO::collectStringsRecursive_005879A0
// @class OBJIO
// @summary Appends this object's string (via vtable slot 9) to arg, then recurses into each child pointer in the vector at +0x80..+0x84 with the same arg.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x80 void** childBegin
// @field Unknown +0x84 void** childEnd
void fn_005879A0(void* self, void* arg) {
    // Virtual call: this->vtable[9](this) -> string value.
    void** const vtable = *reinterpret_cast<void***>(self);
    auto getValue = reinterpret_cast<void* (__thiscall*)(void*)>(vtable[9]);
    const void* value = getValue(self);

    // push_back the value onto arg.
    ext_0040ECB0(arg, value);

    // Failure handler is stored in an import slot (MSVCR80 _invalid_parameter_noinfo).
    auto invalidParameter = *reinterpret_cast<void (**)()>(&mem_00925134);

    // Child vector: begin at +0x80, end at +0x84.
    void** it = lift_field<void**>(self, 0x80);
    if (!(it <= lift_field<void**>(self, 0x84))) {
        invalidParameter();
    }

    for (;;) {
        void** end = lift_field<void**>(self, 0x84);
        if (lift_field<void**>(self, 0x80) > end) {
            invalidParameter();
        }
        if (it == end) {
            break;
        }
        if (!(it < lift_field<void**>(self, 0x84))) {
            invalidParameter();
        }

        // Recurse into the child object with the same arg.
        ext_005879A0(*it, arg);

        if (!(it < lift_field<void**>(self, 0x84))) {
            invalidParameter();
        }
        ++it;
    }
}
} // namespace lift_005879A0

// [0x00581610] sub_00581610 (155 bytes)
namespace lift_00581610 {
// Known callee 0x0055AEA0: RecordWithArrays::copyConstruct (Copy-constructs a struct containing scalar fields, a RecordVector44 at +0x18, and an ArrayBlock at +0x28.)
extern void* ext_0055AEA0(void* self, void* src); // RecordWithArrays::copyConstruct
// Known callee 0x0055B720: Unknown::ResetContainers (Destroys the string vector at +0x28 and the record vector at +0x18 (SEH cleanup frame omitted).)
extern void ext_0055B720(void* this_ptr); // RecordWithArrays::ResetContainers
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (IAT jump thunk forwarding to MSVCR80!_CxxThrowException.)
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException

// @name RecordWithArrays::copyConstructRange
// @summary Copy-constructs 0x3C-byte records from [srcBegin, srcEnd) into dstBegin, returning one past the last constructed element; on exception destroys the already-constructed records and rethrows.
// @field RecordWithArrays +0x00 uint32_t field_0x00
// @field RecordWithArrays +0x04 uint8_t[0x38] field_0x04
extern void* fn_00581610(void* srcBegin, void* srcEnd, void* dstBegin) {
    const uintptr_t kStride = 0x3C;
    uintptr_t src = reinterpret_cast<uintptr_t>(srcBegin);
    const uintptr_t end = reinterpret_cast<uintptr_t>(srcEnd);
    uintptr_t dst = reinterpret_cast<uintptr_t>(dstBegin);
    const uintptr_t dstStart = dst;

    try {
        while (src != end) {
            if (dst != 0) {
                *reinterpret_cast<uint32_t*>(dst) = *reinterpret_cast<const uint32_t*>(src);
                ext_0055AEA0(reinterpret_cast<void*>(dst + 4),
                             reinterpret_cast<void*>(src + 4));
            }
            dst += kStride;
            src += kStride;
        }
    } catch (...) {
        for (uintptr_t p = dstStart; p != dst; p += kStride) {
            ext_0055B720(reinterpret_cast<void*>(p + 4));
        }
        throw;
    }

    return reinterpret_cast<void*>(dst);
}
} // namespace lift_00581610

// [0x005821E0]
namespace lift_005821E0 {
// @name Acclaim2MotionIO::getOrInsertDefault_005821E0
// @class Acclaim2MotionIO
// @summary Looks up a key in the container at +0xE4; if missing, lazily initializes a static default entry, inserts it, and returns the found value.
// @field Unknown +0xE4 uint8_t[1] container_0xE4


extern DWORD __thiscall ext_0057CDC0(void* self, DWORD key); // SortedRange::LowerBoundNode
extern DWORD __thiscall ext_0057CE30(void* self, void* arg); // Acclaim2MotionIO::findValueOrThrow_0057CE30
extern void* __thiscall ext_0057FD10(void* self); // Acclaim2MotionIO::initTailFields0057FD10
extern bool __thiscall ext_00582100(void* this_ptr, int32_t* key_ptr, void* val, uint8_t throw_if_exists); // Acclaim2MotionIO::insertOrThrow_00582100
extern int __cdecl ext_006A6C87(void* fn);

extern uint32_t mem_00B3D8C0;
extern uint8_t mem_00B3D888[];
extern uint8_t mem_0091CE20[];
extern uint8_t mem_00925134[]; // "P{b"
extern uint8_t mem_00B40640[];

DWORD __thiscall fn_005821E0(void* self, int32_t key) {
    (void)mem_00925134;
    (void)mem_00B40640;
    void* container = reinterpret_cast<uint8_t*>(self) + 0xE4;
    DWORD found = ext_0057CDC0(container, static_cast<DWORD>(reinterpret_cast<uintptr_t>(&key)));
    if (found != 0) {
        return found;
    }

    if ((mem_00B3D8C0 & 1u) == 0) {
        mem_00B3D8C0 |= 1u;
        ext_0057FD10(mem_00B3D888);
        ext_006A6C87(mem_0091CE20);
    }

    ext_00582100(container, &key, mem_00B3D888, 1);
    return ext_0057CE30(container, &key);
}
} // namespace lift_005821E0

// [0x00587AF0]
namespace lift_00587AF0 {
extern void ext_0059A140(void* self, void* out, uint32_t pos, uint32_t count, uint32_t value); // vectorRangeInsertHelper
extern void (*mem_00925134)(); // "P{b"

// @name std_transform_push_back_00587AF0
// @class Vector
// @summary Iterates a pointer range [begin, end), calls vtable+0x44 on each element's +0xC subobject, and pushes results into a vector.
// @field Vector +0x04 uint32_t* first
// @field Vector +0x08 uint32_t* last
// @field Vector +0x0C uint32_t* end
void* __cdecl fn_00587AF0(void** out, uint32_t arg1, uint32_t* begin, uint32_t arg3, uint32_t* end, void* vec) {
    (void)arg3;
    if (begin == end) {
        *out = vec;
        return out;
    }

    uint32_t* it = begin;
    do {
        uint8_t* obj = reinterpret_cast<uint8_t*>(*it);
        void* subobj = obj + 0xC;
        void** vtable = *reinterpret_cast<void***>(subobj);
        typedef uint32_t (__thiscall* VFunc)(void*);
        VFunc fn = reinterpret_cast<VFunc>(vtable[0x44 / 4]);
        uint32_t val = fn(subobj);

        uint32_t* first = lift_field<uint32_t*>(vec, 0x4);
        int32_t size = 0;
        if (first != nullptr) {
            uint32_t* last = lift_field<uint32_t*>(vec, 0x8);
            size = static_cast<int32_t>(last - first);
        }

        if (first != nullptr) {
            uint32_t* end_cap = lift_field<uint32_t*>(vec, 0xC);
            int32_t cap = static_cast<int32_t>(end_cap - first);
            if (static_cast<uint32_t>(size) < static_cast<uint32_t>(cap)) {
                uint32_t* last = lift_field<uint32_t*>(vec, 0x8);
                *last = val;
                lift_field<uint32_t*>(vec, 0x8) = last + 1;
                ++it;
                continue;
            }
        }

        uint32_t* last = lift_field<uint32_t*>(vec, 0x8);
        if (first > last) {
            mem_00925134();
        }
        uint32_t tmp_out = arg1;
        ext_0059A140(vec, &tmp_out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(vec)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(last)), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)));
        ++it;
    } while (it != end);

    *out = vec;
    return out;
}
} // namespace lift_00587AF0

// [0x00587470] sub_00587470 (168 bytes)
namespace lift_00587470 {
// Known callee 0x00527D60: VectorPtrErase (Erases an element from a vector of pointers, deleting the pointed-to object if non-null.)
extern void* ext_00527D60(void* self, void* ret_iter, void* container, uintptr_t* pos); // VectorPtrErase
// Known callee 0x00586030: assignChildDepthsAndIndices (Stores depth on this node, then recursively visits each child pointer in the child vector at +0x80..+0x84, setting each child's depth+1 and its sibling index at +0x9c.)
extern void ext_00586030(void* self, uint32_t depth); // assignChildDepthsAndIndices
// Known callee 0x005873E0: Unknown::findKeyThenEraseTail (Finds *key in the [begin, end) range stored in self, compacts the tail after the match, then erases the trimmed range via eraseInt32Range.)
extern void ext_005873E0(void* self, const uint32_t* key); // findKeyThenEraseTail
// Callee 0x00587450 (18B, no metadata): called as thiscall with one stack argument (pushed 0).
extern void ext_00587450(void* self, uint32_t arg); // call_markSubtreeFlag
// IAT slot for MSVCR80!_invalid_parameter_noinfo (iterator-range debug assertions); only reached on failed assertions.
extern int mem_00925134; // "P{b"

// @name detachNodeAndResetDepth_00587470
// @summary Removes a node pointer from the range at self+0x7C, resets the node's depth and sibling index, then erases it from the pointer vector at self+0x6C if present.
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x9C uint32_t siblingIndex
void fn_00587470(void* self, uint32_t nodeAddr) {
    if (nodeAddr == 0) {
        return;
    }
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(nodeAddr));

    ext_005873E0(static_cast<uint8_t*>(self) + 0x7C, &nodeAddr);
    ext_00587450(node, 0);
    ext_00586030(node, 0);
    lift_field<uint32_t>(node, 0x9C) = 0;

    // Pointer vector at self+0x6C: begin at +0x70, end at +0x74.
    // Iterator-range debug checks from the original are omitted; the
    // invalid-parameter slot is referenced only to keep the global accounted for.
    (void)&mem_00925134;
    uint32_t end = lift_field<uint32_t>(self, 0x74);
    uint32_t it = lift_field<uint32_t>(self, 0x70);
    while (it != end && *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(it)) != nodeAddr) {
        it += 4;
    }

    if (it != end) {
        uint32_t ret_iter[4] = {};
        auto* pos = reinterpret_cast<uintptr_t*>(static_cast<uintptr_t>(it));
        ext_00527D60(self, ret_iter, self, pos);
    }
}
} // namespace lift_00587470

// [0x0058A200] sub_0058A200 (168 bytes)
namespace lift_0058A200 {
// MSVCP80 IAT slots (std::string operators/destructor), called through the slot value.
extern int mem_00924ECC; // MSVCP80 operator+(const string&, const char*)  -> sret string
extern int mem_00924FD0; // MSVCP80 operator+(const string&, const string&) -> sret string
extern int mem_00924FF4; // MSVCP80 ~basic_string()
// Read-only literal and 28-byte (0x1C) std::string table at 0x00B3F838 (stride 28).
extern const char mem_0092AB70[]; // "."
extern uint8_t mem_00B3F838[];

// Calling-convention shapes used by the IAT-slot calls (MSVC x86 ABI).
using VirtSretFn = void* (__thiscall*)(void* self, void* sret, uint32_t arg);
using PlusCStrFn = void* (__cdecl*)(void* sret, const void* lhs, const char* rhs);
using PlusStrFn  = void* (__cdecl*)(void* sret, const void* lhs, const void* rhs);
using StrDtorFn  = void (__thiscall*)(void* self);

// @name BuildLabelFromTableEntry_0058A200
// @summary Builds *out = (vfn3 result + literal) + table[idx] as std::string (28-byte entries) and returns out.
// @field Unknown +0x00 void* vtable
void* fn_0058A200(void* self, void* out, int32_t idx) {
    // Note: the asm also passes the caller's esi as the vfn3 second argument; esi is not
    // set in this function, so it is modeled as 0 here. Stack unwind (SEH frame) is not modeled.
    alignas(4) uint8_t tmp[0x1C]; // sret of vfn3 (frame +0x24)
    alignas(4) uint8_t s1[0x1C];  // first concatenation result (frame +0x08)

    void** vtbl = lift_field<void**>(self, 0);
    auto vfn3 = reinterpret_cast<VirtSretFn>(vtbl[3]);
    vfn3(self, tmp, 0);

    auto plus_cstr = *reinterpret_cast<PlusCStrFn*>(&mem_00924ECC);
    plus_cstr(s1, tmp, mem_0092AB70);

    // 28-byte table entry: 0x00B3F838 + 28 * idx
    const void* entry = &mem_00B3F838[static_cast<uint32_t>(idx) * 28u];
    auto plus_str = *reinterpret_cast<PlusStrFn*>(&mem_00924FD0);
    plus_str(out, s1, entry);

    auto dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    dtor(s1);
    dtor(tmp);
    return out;
}
} // namespace lift_0058A200

// [0x005867A0] sub_005867A0 (170 bytes)
namespace lift_005867A0 {
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull) (If this->field_0x04 is non-null, tail-dispatch virtual slot 0x2C/4 on it with the same args; otherwise return 0 (callee pops 8 bytes).)
extern DWORD ext_00528BB0(void* self, DWORD arg0, DWORD arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Known callee 0x00528C70: setFlagOnPointedObject (If the pointer at self+0x04 is non-null, sets the byte at (that pointer)+0x04 to 1.)
extern void ext_00528C70(void* self); // setFlagOnPointedObject
extern void ext_005867A0(void* self, DWORD arg0); // dispatchToRangeElements_005867A0
// MSVCR80 _invalid_parameter_noinfo IAT slot: only used by debug iterator checks, dropped here.
extern int mem_00925134; // "P{b"

// @name dispatchToRangeElements_005867A0
// @summary Invokes virtual slot 8 on the object at +0x0C with arg0, then for each element in the range at +0x80..+0x84 calls ext_00528BB0 (flags 0x80000 and 0x20000), ext_00528C70, and recurses into ext_005867A0 on the element.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x80 void* field_0x80
// @field Unknown +0x84 void* field_0x84
void fn_005867A0(void* self, DWORD arg0) {
    (void)&mem_00925134;
    void* obj = lift_field<void*>(self, 0x0C);
    void (*virt)(void*, DWORD) = reinterpret_cast<void (*)(void*, DWORD)>(
        lift_field<void*>(*reinterpret_cast<void**>(obj), 0x20));
    virt(obj, arg0);

    uint8_t* it = reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x80));
    while (it != reinterpret_cast<uint8_t*>(lift_field<void*>(self, 0x84))) {
        void* elem = *reinterpret_cast<void**>(it);
        uint8_t* elemSub = static_cast<uint8_t*>(elem) + 0x0C;
        ext_00528BB0(elemSub, 0x80000, arg0);
        ext_00528BB0(elemSub, 0x20000, arg0);
        ext_00528C70(elemSub);
        ext_005867A0(elem, arg0);
        it += sizeof(void*);
    }
}
} // namespace lift_005867A0

// [0x00587B90]
namespace lift_00587B90 {
// Known callee 0x0050BE20: Vector_eraseTailChecked (Validates the vector's begin/end/bound pointers, deletes the owned elements through ext_00536230, then erases the tail range via ext_00596660.)
extern void __thiscall ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x0050ED40: Unknown::reserveDwordVector_0050ED40 (Grows a 4-byte-element vector (begin/end/capacity-end) to hold count elements, reallocating and copying the existing contents; throws when count exceeds 0x3FFFFFFF.)
extern void __thiscall ext_0050ED40(void* self, uint32_t count); // reserveDwordVector_0050ED40
// Known callee 0x00587AF0: std_transform_push_back_00587AF0 (Iterates a pointer range [begin, end), calls vtable+0x44 on each element's +0xC subobject, and pushes results into a vector.)
extern void* __cdecl ext_00587AF0(void** out, uint32_t arg1, uint32_t* begin, uint32_t arg3, uint32_t* end, void* vec); // std_transform_push_back_00587AF0
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (called with no arguments).
extern void (*mem_00925134)(); // "P{b"

// @name Vector::resetAndTransformRange_00587B90
// @class Vector
// @summary Clears self, reserves room for src's element count, then pushes the transformed [begin, end) range of src into self via ext_00587AF0.
// @field Vector +0x04 uint32_t* begin
// @field Vector +0x08 uint32_t* end
void __cdecl fn_00587B90(void* self, void* src) {
    ext_0050BE20(self);

    auto& srcBegin = lift_field<uint32_t*>(src, 0x04);
    auto& srcEnd   = lift_field<uint32_t*>(src, 0x08);

    uint32_t count = 0;
    if (srcBegin != nullptr) {
        count = static_cast<uint32_t>(
            static_cast<int32_t>(reinterpret_cast<uintptr_t>(srcEnd) - reinterpret_cast<uintptr_t>(srcBegin)) >> 2);
    }
    ext_0050ED40(self, count);

    if (lift_field<uint32_t*>(src, 0x04) > lift_field<uint32_t*>(src, 0x08)) {
        mem_00925134();
    }

    uint32_t* end = lift_field<uint32_t*>(src, 0x08);
    if (lift_field<uint32_t*>(src, 0x04) > end) {
        mem_00925134();
    }

    uint32_t* begin = lift_field<uint32_t*>(src, 0x04);
    const auto srcBits = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src));
    ext_00587AF0(&self, srcBits, begin, srcBits, end, self);
}
} // namespace lift_00587B90

// [0x0058A2B0] sub_0058A2B0 (184 bytes)
namespace lift_0058A2B0 {
// Known callee 0x00665010: StringBeginEndDispatch (takes begin()/end() of the std::string at self, packs them into a pair, calls 0x00664D40 with the string twice, returns self).
extern void* __cdecl ext_00665010(void* self); // StringBeginEndDispatch

// MSVCP80 std::string IAT slots (function pointers stored in the import table).
extern int mem_00924FE0; // basic_string copy constructor  (__thiscall, 1 arg)
extern int mem_00924FC4; // operator==(const string&, const string&) (__cdecl, returns bool)
extern int mem_00924FF4; // basic_string destructor        (__thiscall, no args)

typedef void (__thiscall* StrCopyCtorFn)(void* self, const void* src);
typedef bool (__cdecl* StrEqualFn)(const void* lhs, const void* rhs);
typedef void (__thiscall* StrDtorFn)(void* self);

// @name StringTableLookup
// @class AnimatableTransform
// @summary Copies the std::string argument, passes the copy to ext_00665010, then scans the 7-entry std::string table at 0x00B3F838 (stride 0x1C) for an equal string; returns the matching index, or 8 if none match. Callee-cleans its one argument (ret 4).
extern int __stdcall fn_0058A2B0(const void* key) {
    // MSVC std::string is 0x1C bytes; the local copy is destroyed on every exit path.
    alignas(4) unsigned char local[0x1C];

    StrCopyCtorFn copy_ctor = *reinterpret_cast<StrCopyCtorFn*>(&mem_00924FE0);
    copy_ctor(local, key);

    (void)ext_00665010(local);

    StrEqualFn str_eq = *reinterpret_cast<StrEqualFn*>(&mem_00924FC4);
    StrDtorFn str_dtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);

    const uintptr_t table_end = 0x00B3F8FCu;
    int32_t index = 0;
    for (uintptr_t entry = 0x00B3F838u; entry < table_end; entry += 0x1C, ++index) {
        if (str_eq(local, reinterpret_cast<const void*>(entry))) {
            str_dtor(local);
            return index;
        }
    }

    str_dtor(local);
    return 8;
}
} // namespace lift_0058A2B0

// [0x005877B0] sub_005877B0 (203 bytes)
namespace lift_005877B0 {
// Known callee 0x00528AE0: Unknown::clearOwnedChild_00528AE0 (Sets the object's vtable to the derived class, clears the child's back-pointer at +0x8, invokes the child's virtual slot 7, then restores the base vtable.)
extern void ext_00528AE0(void* self); // RenderObjectOwner::clearOwnedChild_00528AE0
// Known callee 0x006246B0: OwnedPointerRange::clearAndFreeChecked (Validates the range bounds, deletes every element via deleteRangeChecked, frees the begin block, and resets the range to empty.)
extern void ext_006246B0(void* self); // OwnedPointerRange::clearAndFreeChecked
// Known callee 0x0065F440: sub_0065F440 (Stores address of mem_0093BF24 into field at offset +0x0.)
extern void ext_0065F440(void* self); // SymbolSource::initVtable
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// IAT slot for MSVCP80 basic_string<char>::~basic_string
extern void* mem_00924FF4;

// @name initState_005877B0
// @summary Sets the vtables, releases the optional pointer at +0x80, clears +0x80..+0x88, clears the range at +0x6C, destroys three embedded strings, then clears the child at +0x0C and calls ext_0065F440.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x6C uint8_t field_0x6C
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
//
// The SEH frame and EH state slots from the original prologue/epilogue are not modeled.
void fn_005877B0(void* self) {
    // Three vtables at +0x00/+0x04/+0x08 and the embedded child vtable at +0x0C.
    lift_field<uint32_t>(self, 0x00) = 0x95aa8c;
    lift_field<uint32_t>(self, 0x04) = 0x95aa44;
    lift_field<uint32_t>(self, 0x08) = 0x95aa04;
    lift_field<uint32_t>(self, 0x0C) = 0x95a9b4;

    uint32_t pending = lift_field<uint32_t>(self, 0x80);
    if (pending != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(pending)));
    }

    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    lift_field<uint32_t>(self, 0x88) = 0;

    ext_006246B0(static_cast<uint8_t*>(self) + 0x6C);

    // Destroy the three embedded std::string objects at +0x4C, +0x30, +0x14 through the IAT slot.
    auto string_dtor = reinterpret_cast<void(__thiscall**)(void*)>(&mem_00924FF4);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x4C);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x30);
    (*string_dtor)(static_cast<uint8_t*>(self) + 0x14);

    ext_00528AE0(static_cast<uint8_t*>(self) + 0x0C);
    ext_0065F440(self);
}
} // namespace lift_005877B0

// [0x00586850] sub_00586850 (219 bytes)
namespace lift_00586850 {
// Known callee 0x00528BB0: descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// (If this->field_0x04 is non-null, tail-dispatch virtual slot 0x2C/4 on it with the same args; otherwise return 0.)
extern DWORD ext_00528BB0(void* self, DWORD arg0, DWORD arg1); // descriptiveName_00528BB0 (forwardVirtual0x2CIfNonNull)
// Known callee 0x00528C70: setFlagOnPointedObject
// (If the pointer at self+0x04 is non-null, sets the byte at (that pointer)+0x04 to 1.)
extern void ext_00528C70(void* self); // setFlagOnPointedObject
// Self-recursive call to 0x00586850.
extern void ext_00586850(void* self, DWORD arg0, DWORD arg1); // MultiTrackView::CompositeEventTrack::dispatchChildren_00586850
// Import slot for _invalid_parameter_noinfo: the asm's assert calls are dropped (boilerplate);
// the reference is kept only as metadata so the global check matches the original.
extern int mem_00925134; // "P{b"

namespace {

// Guest (32-bit) addresses are held in DWORD slots; convert them to host pointers.
inline void* as_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

inline DWORD load_dword(DWORD addr) {
    return *static_cast<DWORD*>(as_ptr(addr));
}

}  // namespace

// @name MultiTrackView::CompositeEventTrack::dispatchChildren_00586850
// @class MultiTrackView::CompositeEventTrack
// @summary Probes the child at self+0x0C, optionally notifies it, then walks the element list in [self+0x80, self+0x84) calling ext_00528BB0/ext_00528C70 and recursing on each element.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x80 DWORD field_0x80
// @field Unknown +0x84 DWORD field_0x84
void fn_00586850(void* self, DWORD arg0, DWORD arg1) {
    // Probe: result of child vtable-slot call (child+0x2C) with this = &self->field_0x0C.
    (void)&mem_00925134;
    void* const field0c = static_cast<uint8_t*>(self) + 0x0C;
    const DWORD probed =
        reinterpret_cast<DWORD (*)(void*)>(lift_field<void*>(lift_field<void*>(self, 0x0C), 0x2C))(field0c);

    if (probed == arg1) {
        // Notify child (child+0x20) with arg0.
        reinterpret_cast<void (*)(void*, DWORD)>(lift_field<void*>(lift_field<void*>(self, 0x0C), 0x20))(field0c, arg0);
    }

    // Walk [begin, end) where begin = self->field_0x80 and end is re-read each pass.
    DWORD cur = lift_field<DWORD>(self, 0x80);
    for (;;) {
        const DWORD end = lift_field<DWORD>(self, 0x84);
        if (cur == end) {
            break;
        }

        if (arg1 == 0x0C) {
            ext_00528BB0(static_cast<uint8_t*>(as_ptr(load_dword(cur))) + 0x0C, 0x80000, arg0);
        } else if (arg1 == 0x0A) {
            ext_00528BB0(static_cast<uint8_t*>(as_ptr(load_dword(cur))) + 0x0C, 0x20000, arg0);
        }

        ext_00528C70(static_cast<uint8_t*>(as_ptr(load_dword(cur))) + 0x0C);
        ext_00586850(as_ptr(load_dword(cur)), arg0, arg1);

        cur += 4;
    }
}
} // namespace lift_00586850

// [0x005866C0] sub_005866C0 (221 bytes)
namespace lift_005866C0 {
// Known callee 0x00584AE0: descriptiveName_00584AE0 (Returns 1 if global flag mem_00B58DFC is set and this+0x8C is clear, else 0.)
extern int ext_00584AE0(void* self); // descriptiveName_00584AE0
// Known callee 0x00493E70: forwardVtable198_viaFirstField (Loads the object pointed to by self's first field, then tail-dispatches to that object's vtable slot at +0x198 with it as this.)
extern uintptr_t ext_00493E70(void* self); // forwardVtable198_viaFirstField

// MSVCR80 _invalid_parameter_noinfo IAT slot: only used by the iterator bounds asserts in the
// original (boilerplate); referenced here so the metadata matches, never called.
extern int mem_00925134; // "P{b"

// @name dispatchRangeThenFinalize_005866C0
// @summary Unless ext_00584AE0 gates it off, calls self's vtable+0x88 with arg1; if that returns non-null, walks the pointer range at self+0x80..+0x84 recursively with (elem, arg1, ext_00493E70 result), then calls vtable+0x0C of arg2 with the result.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x80 void** rangeBegin
// @field Unknown +0x84 void** rangeEnd

namespace {
// x86 thiscall-style method slot: first parameter is `this`, second is the single stack argument.
using ThisArgFn = void* (*)(void* self, void* arg);
} // namespace

void fn_005866C0(void* self, void* arg1, void* arg2) {
    // SEH frame setup/teardown (fs:[0] push/restore) and the iterator-bounds asserts that call
    // mem_00925134 are compiler boilerplate; they are omitted, and the metadata-only access is noted.
    (void)&mem_00925134;

    if (ext_00584AE0(self) != 0) {
        return;
    }

    // Virtual call at vtable+0x88 with arg1. The asm leaves ecx unset here; this=self is the
    // intended receiver for a method on the object whose vtable is loaded from self.
    void** vtable = *reinterpret_cast<void***>(self);
    auto slot88 = reinterpret_cast<ThisArgFn>(lift_field<void*>(vtable, 0x88));
    void* result = slot88(self, arg1);
    if (result == nullptr) {
        return;
    }

    // ext_00493E70 receives arg1 as self. The asm also pushes `result` as a stack argument;
    // the leaf wrapper cannot forward it, so it is dropped here (see leaf comment).
    uintptr_t dispatched = ext_00493E70(arg1);

    void** cur = lift_field<void**>(self, 0x80);
    void** end = lift_field<void**>(self, 0x84);
    while (cur != end) {
        fn_005866C0(*cur, arg1, reinterpret_cast<void*>(dispatched));
        ++cur;
    }

    // Final virtual call at vtable+0x0C of arg2 with `dispatched` as its single argument.
    void** vtable2 = *reinterpret_cast<void***>(arg2);
    auto slot0C = reinterpret_cast<ThisArgFn>(lift_field<void*>(vtable2, 0x0C));
    slot0C(arg2, reinterpret_cast<void*>(dispatched));
}
} // namespace lift_005866C0

// [0x00587180] sub_00587180 (140 bytes)
namespace lift_00587180 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(void); // getGlobal_00B40D08
// Known callee 0x0065C640: CriticalSectionLock::enter (Enters the CRITICAL_SECTION whose pointer is stored at offset 0 of self.)
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
// Known callee 0x005866C0: Unknown::dispatchRangeThenFinalize_005866C0 (Unless ext_00584AE0 gates it off, calls self's vtable+0x88 with arg1; if that returns non-null, walks the pointer range at self+0x80..+0x84 recursively with (elem, arg1, ext_00493E70 result), then calls vtable+0x0C of arg2 with the result.)
extern void ext_005866C0(void* self, void* arg1, void* arg2); // dispatchRangeThenFinalize_005866C0
// Known callee 0x0065C650: CriticalSectionLock::leave (Releases the critical section pointed to by the first field)
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

// @name dispatchGuarded_00587180
// @summary Guards a dispatch under a lock taken from a vtable-returned object of a global context, then calls ext_005866C0 with the owner's inner pointer.
// @field Unknown +0x10 void* field_0x10

namespace {
// Thiscall-style virtual slot: receiver passed as the single argument.
using ThisFn = void* (*)(void* self);
} // namespace

// SEH frame setup/teardown (fs:[0] push/restore, handler 0x008A56C8) and the saved-local
// stores are compiler boilerplate; they are omitted.
void fn_00587180(void* self, void* arg) {
    void* owner = lift_field<void*>(self, 0x10);
    if (owner == nullptr) {
        return;
    }
    if (lift_field<void*>(owner, 0x10) == nullptr) {
        return;
    }

    // sub_00594000 returns a 32-bit global that the asm then uses as a base pointer.
    uintptr_t ctxAddr = static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000()));
    void* ctx = reinterpret_cast<void*>(ctxAddr);

    // esi = &ctx->field_0x258; ecx = *esi (the receiver for the virtual call).
    void** lockSlot = &lift_field<void*>(ctx, 0x258);
    void* obj = *lockSlot;

    // Virtual call at vtable+0x1D8 on obj, returning the CRITICAL_SECTION owner (edi).
    void** objVtbl = *reinterpret_cast<void***>(obj);
    auto getLock = reinterpret_cast<ThisFn>(lift_field<void*>(objVtbl, 0x1D8));
    void* lock = getLock(obj);

    ext_0065C640(lock);

    // Dispatch with: self = stack arg, arg1 = &ctx->field_0x258, arg2 = owner->field_0x10.
    void* ownerInner = lift_field<void*>(owner, 0x10);
    ext_005866C0(arg, lockSlot, ownerInner);

    ext_0065C650(lock);
}
} // namespace lift_00587180

// [0x00585C10]
namespace lift_00585C10 {
extern void* __thiscall ext_006404E0(void* self, const char* name); // createChild_006404E0
extern void (*mem_00925134)(); // "P{b"

// @name dispatchChildCreation_00585C10
// @class NMData::MetaBodyData
// @summary Creates or selects a target object and dispatches vtable[0x58] on each element of a pointer vector, optionally invoking a progress callback.
// @field Vector +0x04 void** begin
// @field Vector +0x08 void** end
void* __cdecl fn_00585C10(void* vec, void* baseObj, const char* name, const char* childName, void* callback) {
    void** begin = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);
    if (!begin || (static_cast<int>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2) == 0) {
        return reinterpret_cast<void*>(0x00B53B30);
    }

    void* result = name ? ext_006404E0(baseObj, name) : baseObj;

    void** it = begin;
    if (it > end) {
        mem_00925134();
    }
    void** endCached = lift_field<void**>(vec, 0x08);
    if (lift_field<void**>(vec, 0x04) > endCached) {
        mem_00925134();
    }

    while (it != endCached) {
        if (it >= lift_field<void**>(vec, 0x08)) {
            mem_00925134();
        }
        void* elem = *it;
        void** vtable = *reinterpret_cast<void***>(elem);
        auto fn58 = reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[0x58 / sizeof(void*)]);

        if (childName) {
            void* child = ext_006404E0(result, childName);
            fn58(elem, child);
        } else {
            fn58(elem, result);
        }

        if (callback) {
            void** cbVtable = *reinterpret_cast<void***>(callback);
            auto cbFn = reinterpret_cast<void(__thiscall*)(void*)>(cbVtable[0]);
            cbFn(callback);
        }

        if (it >= lift_field<void**>(vec, 0x08)) {
            mem_00925134();
        }
        ++it;
    }

    return result;
}
} // namespace lift_00585C10

// [0x00585FF0]
namespace lift_00585FF0 {
extern uint32_t mem_00A9EDAC;
void* __cdecl ext_00585C10(void* vec, void* baseObj, const char* name, const char* childName, void* callback);

// @name dispatchChildCreationIfNonEmpty
// @summary Dispatches child creation via ext_00585C10 when the pointer vector at +0x6c is non-empty and returns arg0.
// @field Self +0x6c void* field_0x6c_vec
// @field Self +0x70 uint32_t field_0x70_begin
// @field Self +0x74 uint32_t field_0x74_end
void* __thiscall fn_00585FF0(void* self, void* arg0) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x6c;
    uint32_t begin = lift_field<uint32_t>(vec, 0x4);
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(vec, 0x8);
        if ((static_cast<int32_t>(end - begin) >> 2) != 0) {
            const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00A9EDAC));
            ext_00585C10(vec, arg0, name, nullptr, nullptr);
        }
    }
    return arg0;
}
} // namespace lift_00585FF0

// [0x0058AFF0]
namespace lift_0058AFF0 {
// @name forwardWithExceptionContext_0058AFF0
// @class NMData::AnimationEventData
// @summary Forwards to compareChildrenThenForward_00672380 and enriches any thrown exception message with context before rethrowing.
// @field Self +0x00 void* child_a
// @field Self +0x04 void* child_b

extern void* ext_00672380(void* self, void* arg1, void* child_a, void* child_b); // compareChildrenThenForward_00672380
extern void* __stdcall ext_0058A170(void* self, void* arg2); // initStdStringFromGlobalCString
extern void* ext_00476660(void* self, int32_t value); // FormatIntToString
extern void ext_006A6DD2(void); // thunk_MSVCR80__CxxThrowException
extern uint32_t mem_00924ED0;
extern uint32_t mem_00924FD8;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FEC;
extern uint32_t mem_00924FF4;

void* __stdcall fn_0058AFF0(void* self, void* arg1, void* arg2, [[maybe_unused]] void* arg3, int32_t arg4) {
    void* child_a = lift_field<void*>(self, 0x00);
    void* child_b = lift_field<void*>(self, 0x04);
    try {
        return ext_00672380(arg1, arg2, child_a, child_b);
    } catch (...) {
        (void)mem_00924ED0;
        (void)mem_00924FD8;
        (void)mem_00924FDC;
        (void)mem_00924FEC;
        (void)mem_00924FF4;
        std::string msg;
        ext_0058A170(&msg, self);
        msg += "[";
        std::string num_str;
        ext_00476660(&num_str, arg4);
        msg += num_str;
        ext_006A6DD2();
        return nullptr;
    }
}
} // namespace lift_0058AFF0

// [0x00580060]
namespace lift_00580060 {
// @name Acclaim2MotionIO::getOrInsertEntry_00580060
// @class Acclaim2MotionIO
// @summary Looks up key in map at +0x18; if missing, initializes empty default, inserts it, appends key to vector at +0x28, and returns lookup result.
// @field Unknown +0x18 MapTree field_0x18
// @field Unknown +0x28 Vector field_0x28

void __thiscall ext_0040ECB0(void* self, const void* value);
void* __thiscall ext_0057CCE0(void* self, const void* key);
void* __thiscall ext_0057CD50(void* self, const void* key);
bool __thiscall ext_0057FF70(void* self, const void* name, const void* src, uint8_t flag);
void __cdecl ext_006A6C87(void* fn);

extern uint8_t mem_00B3D738[];
extern uint32_t mem_00B3D73C;
extern uint32_t mem_00B3D740;
extern uint32_t mem_00B3D744;
extern uint32_t mem_00B3D748;

void* __stdcall fn_00580060(void* self, const void* key) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* map = base + 0x18;
    void* found = ext_0057CCE0(map, key);
    if (found != nullptr) {
        return found;
    }

    if ((mem_00B3D748 & 1u) == 0) {
        mem_00B3D748 |= 1u;
        mem_00B3D73C = 0;
        mem_00B3D740 = 0;
        mem_00B3D744 = 0;
        ext_006A6C87(reinterpret_cast<void*>(0x0091CD80));
    }

    ext_0057FF70(map, key, mem_00B3D738, 1);
    ext_0040ECB0(base + 0x28, key);
    return ext_0057CD50(map, key);
}
} // namespace lift_00580060

// [0x00586D00] sub_00586D00 (74 bytes)
namespace lift_00586D00 {
extern void ext_00586D00(void* self); // markSubtreeFlag
extern void (*mem_00925134)(); // "P{b"

// @name markSubtreeFlag
// @summary Sets byte flag at +0xE0 to 1, then recursively calls itself on each child pointer in [+0x80, +0x84).
// @field Unknown +0x80 void** field_0x80
// @field Unknown +0x84 void** field_0x84
// @field Unknown +0xE0 uint8_t field_0xE0
void fn_00586D00(void* self) {
    uint8_t* edi = static_cast<uint8_t*>(self);
    lift_field<uint8_t>(edi, 0xE0) = 1;

    void** end = lift_field<void**>(edi, 0x84);
    if (lift_field<void**>(edi, 0x80) > end) {
        mem_00925134();
    }

    void** cur = lift_field<void**>(edi, 0x80);
    if (cur > lift_field<void**>(edi, 0x84)) {
        mem_00925134();
    }

    while (cur != end) {
        ext_00586D00(*cur);
        ++cur;
    }
}
} // namespace lift_00586D00

// [0x0058AF80] sub_0058AF80 (110 bytes)
namespace lift_0058AF80 {
extern void __thiscall ext_0067E510(void* self, const void* p); // buildPaddedMatrixFromParam

// @name buildTransformMatrix
// @summary Evaluates a rotation/orientation via vtable +0x18 and three translation/scalar channels via vtable +0x04 into a 4x4 matrix.
void __thiscall fn_0058AF80(void* self, void* out) {
    using VSlot18Fn = const void*(__thiscall*)(void* obj, const void* param);
    using VSlot04Fn = float(__thiscall*)(void* obj, const void* param);

    void* const obj_rot = lift_field<void*>(self, 0x128);
    void* const vptr_rot = lift_field<void*>(obj_rot, 0x0);
    const void* const param_rot = &lift_field<uint8_t>(self, 0x124);
    const void* const rot_res = reinterpret_cast<VSlot18Fn>(lift_field<void*>(vptr_rot, 0x18))(obj_rot, param_rot);

    ext_0067E510(out, rot_res);

    const uint32_t offsets[3] = {0x110, 0x118, 0x120};
    const uint32_t param_offsets[3] = {0x10c, 0x114, 0x11c};
    const uint32_t out_offsets[3] = {0x30, 0x34, 0x38};

    for (int i = 0; i < 3; ++i) {
        void* const obj = lift_field<void*>(self, offsets[i]);
        void* const vptr = lift_field<void*>(obj, 0x0);
        const void* const param = &lift_field<uint8_t>(self, param_offsets[i]);
        lift_field<float>(out, out_offsets[i]) =
            reinterpret_cast<VSlot04Fn>(lift_field<void*>(vptr, 0x4))(obj, param);
    }
}
} // namespace lift_0058AF80

// [0x005870B0]
namespace lift_005870B0 {
extern void ext_00480430(void* self); // initIdentity3x3IntoPadded
extern void ext_005850C0(void* self, uint32_t arg); // computeIdentityMatrixAndCopyToSelf
extern void ext_00586D00(void* self); // markSubtreeFlag
extern int32_t mem_00B40640;

// @name TransformableObject::resetAndApplyTransform
// @class TransformableObject
// @summary Initializes a local padded 3x3 matrix via subobject vtable slot 4, ext_00480430, and ext_005850C0, writes it back via vtable slot 0, and marks the subtree dirty.
// @field TransformableObject +0x04 void** subobj_vptr
void fn_005870B0(void* self, uint32_t a1) {
    using VFnSlot4 = void (*)(void* subobj, void* out, int32_t zero, int32_t g);
    using VFnSlot0 = void (*)(void* subobj, int32_t zero, void* in, int32_t g);

    uint8_t* subobj = reinterpret_cast<uint8_t*>(self) + 4;
    alignas(4) uint8_t buf[64] = {};

    {
        void** vt = lift_field<void**>(self, 4);
        int32_t g = mem_00B40640;
        auto fn = reinterpret_cast<VFnSlot4>(vt[4]);
        fn(subobj, buf, 0, g);
    }

    ext_00480430(buf);
    ext_005850C0(buf, a1);

    {
        void** vt = lift_field<void**>(self, 4);
        int32_t g = mem_00B40640;
        auto fn = reinterpret_cast<VFnSlot0>(vt[0]);
        fn(subobj, 0, buf, g);
    }

    ext_00586D00(self);
}
} // namespace lift_005870B0

// [0x00587020]
namespace lift_00587020 {
extern void ext_005850C0(void* self, uint32_t arg); // computeIdentityMatrixAndCopyToSelf
extern void ext_00586D00(void* self); // markSubtreeFlag
extern int32_t mem_00B40640;

// @name TransformOwner::updateMatrixAndSync
// @class TransformOwner
// @summary Applies ext_005850C0 to the transform matrix via vtable slots 4 and 0, marks subtree flag, and copies 64-byte matrix if slot 7 returns true.
// @field TransformOwner +0x04 void** TransformInterface_vptr
void fn_00587020(void* self, uint32_t arg) {
    using VFnSlot4 = void (*)(void* self, void* out, int32_t zero, int32_t g);
    using VFnSlot0 = void (*)(void* self, int32_t zero, void* out, int32_t g);
    using VFnSlot7 = uint8_t (*)(void* self);
    using VFnSlot3 = void* (*)(void* self, int32_t g);
    using VFnSlot11 = void* (*)(void* self);

    uint8_t* ti = reinterpret_cast<uint8_t*>(self) + 4;
    alignas(4) uint8_t out[64] = {};

    {
        void** vt = lift_field<void**>(self, 4);
        reinterpret_cast<VFnSlot4>(vt[4])(ti, out, 0, mem_00B40640);
    }

    ext_005850C0(out, arg);

    {
        void** vt = lift_field<void**>(self, 4);
        reinterpret_cast<VFnSlot0>(vt[0])(ti, 0, out, mem_00B40640);
    }

    ext_00586D00(self);

    void** vt = lift_field<void**>(self, 4);
    if (reinterpret_cast<VFnSlot7>(vt[7])(ti) != 0) {
        void* src = reinterpret_cast<VFnSlot3>(vt[3])(ti, mem_00B40640);
        void* dst = reinterpret_cast<VFnSlot11>(vt[11])(ti);
        std::memcpy(dst, src, 64);
    }
}
} // namespace lift_00587020

// [0x00587210]
namespace lift_00587210 {
extern uint32_t mem_00B40640;
extern void __thiscall ext_004F9950(void* self, float* out); // copyVec3WithZeroW_004F9950
extern float* __thiscall ext_0053B470(void* self, float* out, float scale); // scaleVec4
extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag

// @name NMData::FixedPathJointData::scaleTransformAndMarkSubtree
// @class NMData::FixedPathJointData
// @summary Scales the translation vector of a transform at +0x4 by *arg1 and marks the subtree flag.
// @field Unknown +0x04 void* subobject_vptr
void __thiscall fn_00587210(void* self, float* arg1, void* arg2) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* sub = obj + 0x4;

    uint8_t buf1[0x40];
    using VFnGet = void(__thiscall*)(void*, void*, void*, uint32_t);
    auto vtable1 = *reinterpret_cast<uintptr_t**>(sub);
    reinterpret_cast<VFnGet>(vtable1[4])(sub, buf1, arg2, mem_00B40640);

    float vec4_a[4];
    ext_004F9950(buf1, vec4_a);

    float vec4_out[4];
    float* res = ext_0053B470(vec4_a, vec4_out, *arg1);
    vec4_a[0] = res[0];
    vec4_a[1] = res[1];
    vec4_a[2] = res[2];

    float* buf1_f = reinterpret_cast<float*>(buf1);
    buf1_f[0x30 / 4] = vec4_a[0];
    buf1_f[0x34 / 4] = vec4_a[1];
    buf1_f[0x38 / 4] = vec4_a[2];
    buf1_f[0x3C / 4] = 1.0f;

    using VFnSet = void(__thiscall*)(void*, void*, void*, uint32_t);
    auto vtable2 = *reinterpret_cast<uintptr_t**>(sub);
    reinterpret_cast<VFnSet>(vtable2[0])(sub, arg2, buf1, mem_00B40640);

    ext_00586D00(self);
}
} // namespace lift_00587210

// [0x00587920]
namespace lift_00587920 {
// @name Node::addChild
// @class Node
// @summary Adds a child node, optionally appending to the list at +0x6c, sets its parent, inserts it uniquely into +0x7c, updates depths, and sets its sibling index at +0x9c.
// @field Node +0x6c uint8_t[] field_0x6c
// @field Node +0x7c uint8_t[] childrenVector
// @field Node +0x80 uint32_t childrenBegin
// @field Node +0x84 uint32_t childrenEnd
// @field Node +0x98 uint32_t depth
// @field Node +0x9c int32_t siblingIndex

extern void __thiscall ext_0041A920(void* self, void* valuePtr); // push_back_0041A920
extern void __thiscall ext_00587450(void* self, void* parent); // call_markSubtreeFlag
extern void __thiscall ext_005A6300(void* self, const void* target); // Vector::insertUnique
extern void __thiscall ext_00586030(void* self, uint32_t depth); // assignChildDepthsAndIndices

void __thiscall fn_00587920(void* self, void* child, uint8_t addToList) {
    if (!child) {
        return;
    }

    if (addToList != 0) {
        ext_0041A920(static_cast<uint8_t*>(self) + 0x6c, &child);
    }

    ext_00587450(child, self);

    void* childrenVec = static_cast<uint8_t*>(self) + 0x7c;
    ext_005A6300(childrenVec, &child);

    uint32_t depth = lift_field<uint32_t>(self, 0x98);
    ext_00586030(child, depth + 1);

    uint32_t begin = lift_field<uint32_t>(childrenVec, 0x4);
    int32_t count = 0;
    if (begin != 0) {
        uint32_t end = lift_field<uint32_t>(childrenVec, 0x8);
        count = static_cast<int32_t>(end - begin) >> 2;
    }
    lift_field<int32_t>(child, 0x9c) = count;
}
} // namespace lift_00587920

// [0x00587350] sub_00587350 (143 bytes)
namespace lift_00587350 {
extern void __thiscall ext_00587210(void* self, uint32_t arg, uint32_t value); // NMData::FixedPathJointData::scaleTransformAndMarkSubtree
extern void __thiscall ext_00587350(void* self, uint32_t arg); // NMData::FixedPathJointData::propagateToChildren38
extern int mem_00925134; // IAT slot for _invalid_parameter_noinfo (CRT guard; omitted, metadata only)

// @name NMData::FixedPathJointData::propagateToChildren38
// @class NMData::FixedPathJointData
// @summary Walks the child-pointer array [+0x80, +0x84) of self; for each child whose vtable[46] predicate returns true, calls its vtable[38] with arg, then ext_00587210(child, arg, 2), then recurses into the child.
// @field Unknown +0x80 uint8_t* field_0x80
// @field Unknown +0x84 uint8_t* field_0x84
void __thiscall fn_00587350(void* self, uint32_t arg) {
    (void)&mem_00925134; // CRT invalid-parameter guards elided; slot referenced for metadata only
    auto* base = static_cast<uint8_t*>(self);
    uint8_t* cur = *reinterpret_cast<uint8_t**>(base + 0x80);

    // end is re-read every iteration: callees may modify the child array.
    while (cur != *reinterpret_cast<uint8_t**>(base + 0x84)) {
        void* child = *reinterpret_cast<void**>(cur);
        void** vtbl = *reinterpret_cast<void***>(child);

        auto predicate = reinterpret_cast<bool (__thiscall*)(void*)>(vtbl[46]);
        if (predicate(child)) {
            auto notify = reinterpret_cast<void (__thiscall*)(void*, uint32_t)>(vtbl[38]);
            notify(child, arg);
            ext_00587210(child, arg, 2);
            ext_00587350(child, arg);
        }

        cur += sizeof(void*);
    }
}
} // namespace lift_00587350

// [0x0058AD80] sub_0058AD80 (218 bytes)
namespace lift_0058AD80 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void* ext_006619D0(void* self, const void* src); // copyFieldsFrom
extern void ext_00586D00(void* self); // markSubtreeFlag
extern uint32_t ext_00493F00(void* self); // forwardDispatchViaFirstField
extern void* ext_00493EE0(void* ecx); // dispatchVirtualSlot154OfPointedObject
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

extern void* mem_00B40644;
extern void* mem_00B40640;

// @name ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTZ(float), 0}>::runLockedVtableSequence_0058AD80
// @class ExprParser::ReadWriteMethodType<TransformNode, float, {public: float __thiscall TransformNode::getUserTZ(void) const, 0}, float, {public: void __thiscall TransformNode::setUserTZ(float), 0}>
// @summary Under a CriticalSection lock taken on a lock object returned by a vtable method on the pointer in global object's slot +0x258, copies the global pair, calls two vtable methods on the embedded subobject at self+0x04, then calls helpers on self and on the slot, and finally leaves the lock.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 uintptr_t field_0xF0
void fn_0058AD80(void* self) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    void* slot = static_cast<uint8_t*>(obj) + 0x258;
    void* P = lift_field<void*>(obj, 0x258);
    void* vtP = lift_field<void*>(P, 0);
    auto slot118 = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtP, 0x1d8));
    void* lock = slot118(P);

    ext_0065C640(lock);
    ext_006619D0(mem_00B40640, mem_00B40644);

    void* E = static_cast<uint8_t*>(self) + 0x04;
    void* vtE = lift_field<void*>(E, 0);

    alignas(4) uint8_t out[0x60] = {};

    {
        auto slot4 = reinterpret_cast<void (*)(void*, void*, uintptr_t, uintptr_t)>(lift_field<void*>(vtE, 0x10));
        slot4(E, out, lift_field<uintptr_t>(self, 0xF0), reinterpret_cast<uintptr_t>(mem_00B40640));
    }
    float f = lift_field<float>(out, 0x50);
    lift_field<float>(out, 0x30) = f;

    {
        auto slot0 = reinterpret_cast<void (*)(void*, void*, uintptr_t, uintptr_t)>(lift_field<void*>(vtE, 0));
        slot0(E, out, lift_field<uintptr_t>(self, 0xF0), reinterpret_cast<uintptr_t>(mem_00B40640));
    }

    ext_00586D00(self);
    ext_00493F00(slot);
    ext_00493EE0(slot);
    ext_0065C650(lock);
}
} // namespace lift_0058AD80

// [0x00589D40] sub_00589D40 (229 bytes)
namespace lift_00589D40 {
// Known callee 0x00427A60: advanceIteratorUntilMatch (Advances a checked vector iterator until end or an element's vfunc(+0xC)(1) returns true)
extern void __thiscall ext_00427A60(void* self); // advanceIteratorUntilMatch
// Known callee 0x00589CC0: LookupAndInvokeWithStringKey_00589CC0 (Copies the std::string at self+0x04 into a temporary, looks it up via ext_00589190, invokes the entry's vtable slot 21 with self, destroys the temporary, and returns the entry.)
extern void* ext_00589CC0(void* self); // LookupAndInvokeWithStringKey_00589CC0
// Known callee 0x00587920: Node::addChild (Adds a child node, optionally appending to the list at +0x6c, sets its parent, inserts it uniquely into +0x7c, updates depths, and sets its sibling index at +0x9c.)
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// IAT slot for MSVCR80!_invalid_parameter_noinfo (called as a no-argument handler).
extern int mem_00925134; // "P{b"

namespace {
struct CheckedIter {
    void* owner;   // +0x00
    void* owner2;  // +0x04
    void* cur;     // +0x08
};

void InvalidParameter() {
    auto handler = *reinterpret_cast<void (**)()>(&mem_00925134);
    handler();
}

uintptr_t Addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

void CheckRange(void* first, void* last) {
    if (Addr(first) > Addr(last)) {
        InvalidParameter();
    }
}

bool IsSentinel(void* p) {
    switch (Addr(p)) {
        case 0xb53a34:
        case 0xb53b30:
        case 0xb53ab0:
        case 0xb53a70:
        case 0xb53af0:
            return true;
        default:
            return false;
    }
}
} // namespace

// @name Node::addChildrenFromRange_00589D40
// @class Node
// @summary Unless arg is one of five sentinel values, walks the checked vector at arg+0x24, looks up each element via ext_00589CC0, and adds the result as a child via Node::addChild(this, child, 1).
// @field Arg +0x24 uint8_t[12] vec_0x24 (checked vector: +0x04 begin, +0x08 end)
void __thiscall fn_00589D40(void* self, void* arg) {
    if (IsSentinel(arg)) {
        return;
    }

    uint8_t* vec = reinterpret_cast<uint8_t*>(arg) + 0x24;
    void* first = *reinterpret_cast<void**>(vec + 0x04);
    CheckRange(first, *reinterpret_cast<void**>(vec + 0x08));

    CheckedIter beginIter{vec, vec, first};
    ext_00427A60(&beginIter);

    void* last = *reinterpret_cast<void**>(vec + 0x08);
    CheckRange(*reinterpret_cast<void**>(vec + 0x04), last);

    CheckedIter endIter{vec, vec, last};
    ext_00427A60(&endIter);

    for (;;) {
        void* owner2 = beginIter.owner2;
        if (!owner2 || owner2 != endIter.owner2) {
            InvalidParameter();
        }
        void* cur = beginIter.cur;
        if (Addr(cur) >= Addr(endIter.cur)) {
            break;
        }
        if (!owner2) {
            InvalidParameter();
        }
        if (Addr(cur) >= Addr(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(owner2) + 0x08))) {
            InvalidParameter();
        }

        void* elem = *reinterpret_cast<void**>(cur);
        void* child = ext_00589CC0(elem);
        ext_00587920(self, child, 1);

        if (Addr(cur) >= Addr(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(owner2) + 0x08))) {
            InvalidParameter();
        }
        beginIter.cur = reinterpret_cast<uint8_t*>(cur) + 4;
        ext_00427A60(&beginIter);
    }
}

using lift_00589D40::fn_00589D40;
} // namespace lift_00589D40

// [0x0058BF00] sub_0058BF00 (272 bytes)
namespace lift_0058BF00 {
extern void* ext_0058AFF0(void* self, void* arg1, void* arg2, void* arg3, int32_t arg4); // forwardWithExceptionContext_0058AFF0
extern void* ext_00476630(void* out, const char* s); // constructStdStringFromCStr
extern void ext_00476530(void* self, void* arg0, void* arg1); // NMData::AnimationEventData::AnimationEventData
extern void ext_006A6DD2(void* exc_obj, const void* throw_info); // thunk_MSVCR80__CxxThrowException

extern int mem_00924ECC; // MSVCP80 std::operator+(const std::string&, const char*) IAT slot
extern int mem_00924FF4; // MSVCP80 basic_string dtor IAT slot
extern int mem_00924FE4; // MSVCP80 basic_string(const char*) ctor IAT slot

namespace {

using StrPlusCStrFn = void* (*)(void* out, const void* lhs, const char* rhs);
using StrCtorFn = void (*)(void* self, const char* s);
using StrDtorFn = void (*)(void* self);

template <typename Fn>
inline Fn iat(const int& slot) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot));
}

} // namespace

// @name compareElementRangesThenThrowOnLengthMismatch
// @class NMData::AnimationEventData
// @summary Compares two 8-byte-strided element ranges element-by-element via ext_0058AFF0 and throws an exception if their lengths differ.
void fn_0058BF00(void* self, uint8_t* begin1, uint8_t* end1, uint8_t* begin2, uint8_t* end2,
                 void* context, [[maybe_unused]] void* unused_arg5) {
    int32_t index = -1;
    uint8_t* it1 = begin1;
    uint8_t* it2 = begin2;

    while (it1 != end1 && it2 != end2) {
        index += 1;
        ext_0058AFF0(self, it1, it2, context, index);
        it1 += 8;
        it2 += 8;
    }

    if (it1 != end1 || it2 != end2) {
        alignas(8) unsigned char ctx_str[32] = {};
        void* s = ext_00476630(ctx_str, static_cast<const char*>(context));

        alignas(8) unsigned char concat_str[32] = {};
        iat<StrPlusCStrFn>(mem_00924ECC)(concat_str, s, ".size");

        iat<StrDtorFn>(mem_00924FF4)(ctx_str);

        alignas(8) unsigned char prefix_str[32] = {};
        iat<StrCtorFn>(mem_00924FE4)(prefix_str, "Comparable objects don't match");

        alignas(8) unsigned char exc_obj[64] = {};
        ext_00476530(exc_obj, prefix_str, concat_str);
        ext_006A6DD2(exc_obj, reinterpret_cast<const void*>(0x009DFD38));
    }
}
} // namespace lift_0058BF00

// [0x0058D800] sub_0058D800 (77 bytes)
namespace lift_0058D800 {
// Known callee 0x00593C10: Unknown::assertIntFieldMatchesThenForward (Reads an int through the object at arg1+4, asserts it equals self->field_0xec via ext_004769F0, then forwards a virtual-call result into ext_0067EBB0 on self->field_0xe4.)
extern void ext_00593C10(void* self, void* arg1, void* arg2, void* arg3); // NMData::AnimationEventData::assertIntFieldMatchesThenForward
// Known callee 0x0058BF00: compareElementRangesThenThrowOnLengthMismatch (Compares two 8-byte-strided element ranges element-by-element via ext_0058AFF0 and throws an exception if their lengths differ.)
extern void ext_0058BF00(void* self, void* begin1, void* end1, void* begin2, void* end2,
                             void* context, void* unused_arg5);
extern int mem_0095BF0C;  // .rdata "dofType"

// @name NMData::AnimationEventData::compareSubobjectRangesWithDofType
// @class NMData::AnimationEventData
// @summary Forwards its arguments to ext_00593C10, then compares the +0xF4 and +0x12C sub-ranges of self and arg1 using the "dofType" tag.
// @field Unknown +0xF4 uint8_t field_0xF4
// @field Unknown +0x12C uint8_t field_0x12C
void fn_0058D800(void* self, void* arg1, void* arg2, void* arg3) {
    ext_00593C10(self, arg1, arg2, arg3);

    // The original clears the low byte of the arg1 stack slot and reads back the dword;
    // the value is passed as the unused trailing argument.
    const uintptr_t unused_arg5 = reinterpret_cast<uintptr_t>(arg1) & ~static_cast<uintptr_t>(0xFF);

    uint8_t* const self_bytes = reinterpret_cast<uint8_t*>(self);
    uint8_t* const arg1_bytes = reinterpret_cast<uint8_t*>(arg1);

    ext_0058BF00(reinterpret_cast<void*>(&arg2),          // self = address of arg2 stack slot
                 self_bytes + 0xF4,                       // begin1
                 self_bytes + 0x12C,                      // end1
                 arg1_bytes + 0xF4,                       // begin2
                 arg1_bytes + 0x12C,                      // end2
                 reinterpret_cast<void*>(&mem_0095BF0C), // context ("dofType")
                 reinterpret_cast<void*>(unused_arg5));
}
} // namespace lift_0058D800

// [0x00589B90]
namespace lift_00589B90 {
// @name registerAllTypeNames_00589B90
// @summary Runs the type-name registration sequence on the static instance: one guarded init, then nine string-keyed registrations.

extern void* ext_00589130(); // GuardedStaticInstanceInit_00589130
extern void ext_00589290(std::string, int); // registerTypeNameStringOnce_00589290
extern void ext_00589390(std::string, int); // RegisterTypeNameOnce_00589390
extern void ext_00589490(std::string, int); // registerTypeNameEntry_00589490
extern void ext_00589590(std::string, int); // registerNameIfNeeded_00589590
extern void ext_00589690(std::string, int); // RegisterTypeName_00589690
extern void ext_00589790(std::string, int); // RegisterTypeNameInSingletonVectors
extern void ext_00589890(std::string, int); // RegisterTypeNameStrings_00589890
extern void ext_00589990(std::string, int); // RegisterTypeNameOnce_00589990
extern void ext_00589A90(std::string, int); // TypeNameGuardedInsert_00589A90

extern const char* mem_00A9F21C;
extern const char* mem_00A9F2F8;
extern const char* mem_00A9ED9C;
extern const char* mem_00A9F064;
extern const char* mem_00A9EF74;
extern const char* mem_00A9F1E8;
extern const char* mem_00A9ED7C;
extern const char* mem_00A9F054;
extern const char* mem_00A9F37C;
extern uintptr_t mem_00924FE4;

void fn_00589B90() {
    (void)mem_00924FE4;
    ext_00589130();
    ext_00589290(std::string(mem_00A9F21C), 1);
    ext_00589390(std::string(mem_00A9F2F8), 1);
    ext_00589490(std::string(mem_00A9ED9C), 1);
    ext_00589590(std::string(mem_00A9F064), 1);
    ext_00589690(std::string(mem_00A9EF74), 1);
    ext_00589790(std::string(mem_00A9F1E8), 1);
    ext_00589890(std::string(mem_00A9ED7C), 0);
    ext_00589990(std::string(mem_00A9F054), 1);
    ext_00589A90(std::string(mem_00A9F37C), 1);
}
} // namespace lift_00589B90

// [0x00587A20] sub_00587A20 (193 bytes)
namespace lift_00587A20 {
// Known callee 0x00594000: sub_00594000 (Returns global int32 value from mem_00B40D08.)
extern int32_t ext_00594000(); // getGlobal_00B40D08
// Known callee 0x005879A0: Unknown::collectStringsRecursive_005879A0 (Appends this object's string (via vtable slot 9) to arg, then recurses into each child pointer in the vector at +0x80..+0x84 with the same arg.)
extern void __thiscall ext_005879A0(void* self, void* arg); // OBJIO::collectStringsRecursive_005879A0
// Known callee 0x00662880: uniqueKeyInList (Strips trailing delimiter-run from key, then rewrites key as prefix+index (index counting up from 1) while an equal string is present in the list.)
extern void ext_00662880(void* container, void* key); // uniqueKeyInList
// Known callee 0x004026E0: std_vector_string_Tidy (Destroys all std::string elements in a vector, frees the buffer, and resets pointers to null.)
extern void __thiscall ext_004026E0(void* self); // std_vector_string_Tidy
// MSVCP80 std::string copy-ctor (thiscall) via IAT slot.
extern void* mem_00924FE0;
// MSVCP80 std::operator==(const string&, const string&) (cdecl, returns bool) via IAT slot.
extern void* mem_00924FB0;
// MSVCP80 std::string destructor (thiscall) via IAT slot.
extern void* mem_00924FF4;

// @name OBJIO::collectUniqueKeyAndDispatch_00587A20
// @class OBJIO
// @summary If the global object is non-null and this->name equals key, collects strings from it into a temporary vector, makes key unique within that vector, tidies the vector, then calls virtual slot 23 with the (possibly rewritten) key.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x14 std::string name
void __thiscall fn_00587A20(void* self, const void* key) {
    alignas(4) uint8_t tmp[0x1c];  // local std::string copy of *key (asm: esp+0x20)
    alignas(4) uint8_t vec[0x10];  // temporary string container (asm: esp+0x10)

    auto strCopyCtor = reinterpret_cast<void (__thiscall*)(void*, const void*)>(
        *reinterpret_cast<void**>(&mem_00924FE0));
    auto strEq = reinterpret_cast<bool (*)(const void*, const void*)>(
        *reinterpret_cast<void**>(&mem_00924FB0));
    auto strDtor = reinterpret_cast<void (__thiscall*)(void*)>(
        *reinterpret_cast<void**>(&mem_00924FF4));

    strCopyCtor(tmp, key);

    void* obj = reinterpret_cast<void*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));
    if (obj != nullptr && strEq(key, static_cast<uint8_t*>(self) + 0x14)) {
        lift_field<uint32_t>(vec, 4) = 0;
        lift_field<uint32_t>(vec, 8) = 0;
        lift_field<uint32_t>(vec, 12) = 0;

        ext_005879A0(obj, vec);
        ext_00662880(vec, tmp);
        ext_004026E0(vec);
    }

    void* vt = lift_field<void*>(self, 0);
    auto dispatch = reinterpret_cast<void (__thiscall*)(void*, void*)>(
        lift_field<void*>(vt, 0x5c));
    dispatch(self, tmp);

    strDtor(tmp);
}
} // namespace lift_00587A20

// [0x00587650]
namespace lift_00587650 {
// @name initBaseWithStringsAndDefaults
// @summary Runs base init, sets vtable and string/state fields, and zeroes counters; initializes three std::string subobjects and float defaults (1.0 and 0.0).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint8_t subobj_0x14
// @field Unknown +0x30 uint8_t subobj_0x30
// @field Unknown +0x4C uint8_t subobj_0x4c
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x69 uint8_t field_0x69
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint8_t field_0x8c
// @field Unknown +0x8D uint8_t field_0x8d
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9c
// @field Unknown +0xA0 float field_0xa0
// @field Unknown +0xA4 float field_0xa4
// @field Unknown +0xA8 float field_0xa8
// @field Unknown +0xAC float field_0xac
// @field Unknown +0xB0 float field_0xb0
// @field Unknown +0xB4 float field_0xb4
// @field Unknown +0xB8 float field_0xb8
// @field Unknown +0xBC float field_0xbc
// @field Unknown +0xC0 float field_0xc0
// @field Unknown +0xC4 float field_0xc4
// @field Unknown +0xC8 float field_0xc8
// @field Unknown +0xCC float field_0xcc
// @field Unknown +0xD0 float field_0xd0
// @field Unknown +0xD4 float field_0xd4
// @field Unknown +0xD8 float field_0xd8
// @field Unknown +0xDC float field_0xdc
// @field Unknown +0xE0 uint8_t field_0xe0

extern void* ext_00661980(void* self); // setVtable_0093BFB4
extern int mem_00924FE8;

using StringCtorFn = void* (*)(void* self);

void* fn_00587650(void* self) {
    ext_00661980(self);

    lift_field<uint32_t>(self, 0x04) = 0x0095A19C;
    lift_field<uint32_t>(self, 0x08) = 0x0095A1E4;
    lift_field<uint32_t>(self, 0x0C) = 0x00953474;
    lift_field<uint32_t>(self, 0x10) = 0;

    uint8_t* base = static_cast<uint8_t*>(self);
    StringCtorFn string_ctor = *reinterpret_cast<StringCtorFn*>(&mem_00924FE8);

    lift_field<uint32_t>(self, 0x00) = 0x0095AA8C;
    lift_field<uint32_t>(self, 0x04) = 0x0095AA44;
    lift_field<uint32_t>(self, 0x08) = 0x0095AA04;
    lift_field<uint32_t>(self, 0x0C) = 0x0095A9B4;
    string_ctor(base + 0x14);
    string_ctor(base + 0x30);
    string_ctor(base + 0x4C);

    lift_field<uint8_t>(self, 0x68) = 1;
    lift_field<uint8_t>(self, 0x69) = 1;
    lift_field<uint32_t>(self, 0x70) = 0;
    lift_field<uint32_t>(self, 0x74) = 0;
    lift_field<uint32_t>(self, 0x78) = 0;
    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint8_t>(self, 0x8D) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9C) = 0;
    lift_field<uint8_t>(self, 0x8C) = 1;
    lift_field<uint8_t>(self, 0xE0) = 1;

    // x87 stores: 1.0 to +A0, 0.0 to A4..D4 (and D8), 1.0 to B4, C8, DC.
    lift_field<float>(self, 0xA0) = 1.0f;
    lift_field<float>(self, 0xA4) = 0.0f;
    lift_field<float>(self, 0xA8) = 0.0f;
    lift_field<float>(self, 0xAC) = 0.0f;
    lift_field<float>(self, 0xB0) = 0.0f;
    lift_field<float>(self, 0xB8) = 0.0f;
    lift_field<float>(self, 0xBC) = 0.0f;
    lift_field<float>(self, 0xC0) = 0.0f;
    lift_field<float>(self, 0xC4) = 0.0f;
    lift_field<float>(self, 0xCC) = 0.0f;
    lift_field<float>(self, 0xD0) = 0.0f;
    lift_field<float>(self, 0xD4) = 0.0f;
    lift_field<float>(self, 0xD8) = 0.0f;
    lift_field<float>(self, 0xB4) = 1.0f;
    lift_field<float>(self, 0xC8) = 1.0f;
    lift_field<float>(self, 0xDC) = 1.0f;

    return self;
}
} // namespace lift_00587650

// [0x005881D0] sub_005881D0 (352 bytes)
namespace lift_005881D0 {
// Known callee 0x00596660: eraseInt32Range
extern void ext_00596660(void* self, void** out, void* a2, int32_t* first, void* a4, int32_t* last); // eraseInt32Range
// Known callee 0x0050BE20: Vector_eraseTailChecked
extern void ext_0050BE20(void* self); // Vector_eraseTailChecked
// Known callee 0x00587B90: Vector::resetAndTransformRange_00587B90
extern void ext_00587B90(void* self, void* src); // Vector::resetAndTransformRange_00587B90
// Known callee 0x00587920: Node::addChild
extern void ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
// Known callee 0x00586D00: Unknown::markSubtreeFlag
extern void ext_00586D00(void* self); // markSubtreeFlag
// IAT slots / globals referenced by the original asm
extern uint32_t mem_00924FDC;   // MSVCP80 std::string::operator=
extern uint32_t mem_00925134;   // MSVCR80 _invalid_parameter_noinfo
extern uint32_t mem_00B40640;   // global value passed to virtual calls

// Call shapes used by the lifted body.
using StrAssignFn = void*(__thiscall*)(void* self, const void* rhs);
using SrcSlot4Fn  = void*(__thiscall*)(void* self, void* out, uint32_t zero, void* g1, void* g2);
using SelfSlot0Fn = void(__thiscall*)(void* self, uint32_t zero, void* arg);

// @name Node::assignFrom
// @class Node
// @summary Copy-assigns src into this node: resets the child list at +0x80 and the +0x6c list, copies strings and flags, rebuilds the +0x6c list from src and re-adds each child via addChild.
// @field Node +0x04 void* field_0x04
// @field Node +0x14 std::string field_0x14
// @field Node +0x30 std::string field_0x30
// @field Node +0x4C std::string field_0x4c
// @field Node +0x68 uint8_t field_0x68
// @field Node +0x69 uint8_t field_0x69
// @field Node +0x70 void** field_0x70
// @field Node +0x74 void** field_0x74
// @field Node +0x80 void** field_0x80
// @field Node +0x84 void** field_0x84
// @field Node +0x8C uint8_t field_0x8c
// @field Node +0x94 uint32_t field_0x94
// @field Node +0x98 uint32_t field_0x98
// @field Node +0x9C uint32_t field_0x9c
void* fn_005881D0(void* self, void* src) {
    if (self == src) {
        return self;
    }

    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9c) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;

    // std::string::operator= (MSVCP80) through its IAT slot.
    auto strAssign = [](void* dst, const void* rhs) {
        reinterpret_cast<StrAssignFn>(static_cast<uintptr_t>(mem_00924FDC))(dst, rhs);
    };
    strAssign(static_cast<uint8_t*>(self) + 0x14, static_cast<uint8_t*>(src) + 0x14);
    strAssign(static_cast<uint8_t*>(self) + 0x30, static_cast<uint8_t*>(src) + 0x30);
    strAssign(static_cast<uint8_t*>(self) + 0x4c, static_cast<uint8_t*>(src) + 0x4c);

    lift_field<uint8_t>(self, 0x68) = lift_field<uint8_t>(src, 0x68);
    lift_field<uint8_t>(self, 0x69) = lift_field<uint8_t>(src, 0x69);
    lift_field<uint8_t>(self, 0x8c) = lift_field<uint8_t>(src, 0x8c);

    // Erase the whole child-pointer range at +0x80..+0x84 (no ownership).
    void* childVec = static_cast<uint8_t*>(self) + 0x7c;
    void* childFirst = lift_field<void*>(self, 0x80);
    void* childLast = lift_field<void*>(self, 0x84);
    if (childFirst > childLast) {
        // Debug iterator check: _invalid_parameter_noinfo (MSVCR80) through its IAT slot.
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    void* erased[2] = {nullptr, nullptr};
    ext_00596660(childVec, erased, childVec, static_cast<int32_t*>(childFirst),
                 childVec, static_cast<int32_t*>(childLast));

    // Clear the owned list at +0x6c, then copy src's list into it.
    ext_0050BE20(static_cast<uint8_t*>(self) + 0x6c);
    ext_00587B90(static_cast<uint8_t*>(self) + 0x6c, static_cast<uint8_t*>(src) + 0x6c);

    // Re-add each element of this->+0x6c as a child (addToList = 0).
    void** p = lift_field<void**>(self, 0x70);
    void** last = lift_field<void**>(self, 0x74);
    for (; p != last; ++p) {
        ext_00587920(self, *p, 0);
    }

    // Virtual calls through the sub-object at +0x04 and src's sub-object at +0x04.
    void* selfVtbl = lift_field<void*>(self, 0x04);
    void* selfSlot0 = lift_field<void*>(selfVtbl, 0x00);

    void* srcVtbl = lift_field<void*>(src, 0x04);
    void* srcSlot4 = lift_field<void*>(srcVtbl, 0x10);
    uint32_t g = mem_00B40640;
    void* sretOut = nullptr;
    void* ret = reinterpret_cast<SrcSlot4Fn>(srcSlot4)(
        static_cast<uint8_t*>(src) + 0x04, &sretOut, 0u,
        reinterpret_cast<void*>(static_cast<uintptr_t>(g)),
        reinterpret_cast<void*>(static_cast<uintptr_t>(g)));

    reinterpret_cast<SelfSlot0Fn>(selfSlot0)(static_cast<uint8_t*>(self) + 0x04, 0u, ret);

    ext_00586D00(self);
    return self;
}
} // namespace lift_005881D0

// [0x00581C00]
namespace lift_00581C00 {
// @name destroyFieldsAndVectors_00581C00
// @class Acclaim2MotionIO
// @summary Destroys five vector-like containers and three std::string members.
// @field Self +0x04 uint8_t[0x1c] field_0x04
// @field Self +0x20 uint8_t[0x1c] field_0x20
// @field Self +0x84 uint8_t[0x10] field_0x84
// @field Self +0x88 uint32_t field_0x88
// @field Self +0x8c uint32_t field_0x8c
// @field Self +0x90 uint32_t field_0x90
// @field Self +0x94 uint8_t[0x10] field_0x94
// @field Self +0x98 uint32_t field_0x98
// @field Self +0x9c uint32_t field_0x9c
// @field Self +0xa0 uint32_t field_0xa0
// @field Self +0xa4 uint8_t[0x10] field_0xa4
// @field Self +0xa8 uint32_t field_0xa8
// @field Self +0xac uint32_t field_0xac
// @field Self +0xb0 uint32_t field_0xb0
// @field Self +0xb4 uint8_t[0x10] field_0xb4
// @field Self +0xb8 uint32_t field_0xb8
// @field Self +0xbc uint32_t field_0xbc
// @field Self +0xc0 uint32_t field_0xc0
// @field Self +0xc4 uint8_t[0x1c] field_0xc4
// @field Self +0xe4 uint8_t[0x10] field_0xe4
// @field Self +0xe8 uint32_t field_0xe8
// @field Self +0xec uint32_t field_0xec
// @field Self +0xf0 uint32_t field_0xf0


void ext_0055B780(uint32_t first, uint32_t last, void* vec, void* self);
void ext_0041DD40(uint32_t first, uint32_t last, void* vec, void* self);
void ext_00558FE0(uint32_t first, uint32_t last, void* vec, void* self);
void ext_00558F80(uint32_t first, uint32_t last, void* vec, void* self);
void ext_00558F20(uint32_t first, uint32_t last, void* vec, void* self);
void ext_006A5C5C(uint32_t ptr);
extern uint32_t mem_00924FF4;

using range_dtor_fn = void (*)(uint32_t first, uint32_t last, void* vec, void* self);
using string_dtor_fn = void(__thiscall*)(void*);

static void destroy_vec(void* self, uint32_t vec_offset, range_dtor_fn destroy_range) {
    uint8_t* vec = static_cast<uint8_t*>(self) + vec_offset;
    uint32_t first = lift_field<uint32_t>(vec, 0x4);
    if (first != 0) {
        uint32_t last = lift_field<uint32_t>(vec, 0x8);
        destroy_range(first, last, vec, self);
        ext_006A5C5C(lift_field<uint32_t>(vec, 0x4));
    }
    lift_field<uint32_t>(vec, 0x4) = 0;
    lift_field<uint32_t>(vec, 0x8) = 0;
    lift_field<uint32_t>(vec, 0xc) = 0;
}

void __thiscall fn_00581C00(void* self) {
    auto dtor = reinterpret_cast<string_dtor_fn>(mem_00924FF4);
    uint8_t* base = static_cast<uint8_t*>(self);

    destroy_vec(self, 0xe4, ext_0055B780);
    dtor(base + 0xc4);
    destroy_vec(self, 0xb4, ext_0041DD40);
    destroy_vec(self, 0xa4, ext_00558FE0);
    destroy_vec(self, 0x94, ext_00558F80);
    destroy_vec(self, 0x84, ext_00558F20);
    dtor(base + 0x20);
    dtor(base + 0x04);
}
} // namespace lift_00581C00

// [0x00583AE0] (391 bytes)
namespace lift_00583AE0 {
extern void* ext_00580060(void* self, void* arg0, void* arg1); // Acclaim2MotionIO::getOrInsertEntry_00580060
extern void* ext_0057CEE0(void* self, void* ret_iter, void* first_container, void* first_ptr, void* last_container, void* last_ptr); // Vector::eraseRange_0057CEE0
extern void* ext_0057E170(void* vec, const void* key); // std_vector_0x3C::findOrAppendByName
extern std::string* ext_00664840(std::string* out, float value); // formatFloatTrimmedString

extern uint32_t mem_00925134; // "P{b"
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FDC;
extern uint32_t mem_00924FF4;

extern const char mem_009591B4[]; // "rx"
extern const char mem_009591B0[]; // "ry"
extern const char mem_009591AC[]; // "rz"
extern const char mem_009591A8[]; // "tx"
extern const char mem_009591A4[]; // "ty"
extern const char mem_009591A0[]; // "tz"
extern const char mem_0095A110[]; // "l"

// @name Acclaim2MotionIO::populateNamedFloatEntries
// @class Acclaim2MotionIO
// @summary Updates or populates named float-value entries in the vector returned by sub_00580060 from a vector of (kind, float) pairs.
void fn_00583AE0(void* self, void* arg0, void* arg1, void* arg2) {
    (void)&mem_00925134;
    (void)&mem_00924FE4;
    (void)&mem_00924FD4;
    (void)&mem_00924FDC;
    (void)&mem_00924FF4;

    void* vec_container = static_cast<uint8_t*>(self) + 0x46C;
    void* vec = ext_00580060(vec_container, arg0, arg1);

    if (lift_field<uint32_t>(self, 0x54C) == 0) {
        void* first_ptr = lift_field<void*>(vec, 0x4);
        void* last_ptr = lift_field<void*>(vec, 0x8);
        uint8_t ret_iter[16];
        ext_0057CEE0(vec, ret_iter, vec, first_ptr, vec, last_ptr);
    }

    const uint32_t begin = lift_field<uint32_t>(arg2, 0x4);
    const uint32_t end = lift_field<uint32_t>(arg2, 0x8);

    for (uint32_t it = begin; it != end; it += 8) {
        void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(it));
        const uint32_t kind = lift_field<uint32_t>(elem, 0x0);

        const char* label = mem_009591B4;
        switch (kind) {
            case 0: label = mem_009591B4; break;
            case 1: label = mem_009591B0; break;
            case 2: label = mem_009591AC; break;
            case 3: label = mem_009591A8; break;
            case 4: label = mem_009591A4; break;
            case 5: label = mem_009591A0; break;
            case 6: label = mem_0095A110; break;
            default: break;
        }

        std::string key(label);
        void* entry = ext_0057E170(vec, &key);

        const float val = lift_field<float>(elem, 0x4);
        std::string formatted;
        ext_00664840(&formatted, val);
        lift_field<std::string>(entry, 0x20) = formatted;
    }
}
} // namespace lift_00583AE0

// [0x00581390] sub_00581390 (101 bytes)
namespace lift_00581390 {
void* __thiscall ext_0057EEA0(void* self, const void* other);
void* __thiscall ext_00406940(void* self, const void* other);

// @name CopyFillRange_00581390
// @class Acclaim2MotionIO
// @summary Copy-fills each 0x3C-byte entry in [first, last) from src: copies dwords at +0x00..+0x14, byte at +0x18, EntryVector at +0x1C, and StringVector at +0x2C.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
// @field Unknown +0x1C EntryVector field_0x1c
// @field Unknown +0x2C StringVector field_0x2c
void fn_00581390(uint8_t* first, uint8_t* last, const uint8_t* src) {
    if (first == last) {
        return;
    }
    for (uint8_t* dst = first; dst != last; dst += 0x3C) {
        *reinterpret_cast<uint32_t*>(dst + 0x00) = *reinterpret_cast<const uint32_t*>(src + 0x00);
        *reinterpret_cast<uint32_t*>(dst + 0x04) = *reinterpret_cast<const uint32_t*>(src + 0x04);
        *reinterpret_cast<uint32_t*>(dst + 0x08) = *reinterpret_cast<const uint32_t*>(src + 0x08);
        *reinterpret_cast<uint32_t*>(dst + 0x0C) = *reinterpret_cast<const uint32_t*>(src + 0x0C);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = *reinterpret_cast<const uint32_t*>(src + 0x10);
        *reinterpret_cast<uint32_t*>(dst + 0x14) = *reinterpret_cast<const uint32_t*>(src + 0x14);
        *reinterpret_cast<uint8_t*>(dst + 0x18) = *reinterpret_cast<const uint8_t*>(src + 0x18);
        ext_0057EEA0(dst + 0x1C, src + 0x1C);
        ext_00406940(dst + 0x2C, src + 0x2C);
    }
}
} // namespace lift_00581390

// [0x00581480] sub_00581480 (116 bytes)
namespace lift_00581480 {
extern void* (__thiscall* ext_0057EEA0)(void* self, const void* other);
extern void* (__thiscall* ext_00406940)(void* self, const void* other);

// @name CopyRecordRange_00581480
// @summary Copy-assigns a range of 0x3C-byte records [first, last) into dest, returning dest past the last copied element.
// @field Record_0x3C +0x00 uint32_t field_0x00
// @field Record_0x3C +0x04 uint32_t field_0x04
// @field Record_0x3C +0x08 uint32_t field_0x08
// @field Record_0x3C +0x0C uint32_t field_0x0c
// @field Record_0x3C +0x10 uint32_t field_0x10
// @field Record_0x3C +0x14 uint32_t field_0x14
// @field Record_0x3C +0x18 uint8_t field_0x18
// @field Record_0x3C +0x1C EntryVector field_0x1c
// @field Record_0x3C +0x2C StringVector field_0x2c
uint8_t* fn_00581480(const uint8_t* first, const uint8_t* last, uint8_t* dest) {
    while (first != last) {
        lift_field<uint32_t>(dest, 0x00) = lift_field<uint32_t>(first, 0x00);
        lift_field<uint32_t>(dest, 0x04) = lift_field<uint32_t>(first, 0x04);
        lift_field<uint32_t>(dest, 0x08) = lift_field<uint32_t>(first, 0x08);
        lift_field<uint32_t>(dest, 0x0C) = lift_field<uint32_t>(first, 0x0C);
        lift_field<uint32_t>(dest, 0x10) = lift_field<uint32_t>(first, 0x10);
        lift_field<uint32_t>(dest, 0x14) = lift_field<uint32_t>(first, 0x14);
        lift_field<uint8_t>(dest, 0x18) = lift_field<uint8_t>(first, 0x18);
        ext_0057EEA0(dest + 0x1C, first + 0x1C);
        ext_00406940(dest + 0x2C, first + 0x2C);
        first += 0x3C;
        dest += 0x3C;
    }
    return dest;
}
} // namespace lift_00581480

// [0x00581400]
namespace lift_00581400 {
// @name copyBackward60
// @summary Copies a range of 0x3C-byte structs backward, copying scalar fields and assigning embedded EntryVector and StringVector members.


extern uint32_t __thiscall ext_0057EEA0(uint32_t self, uint32_t other); // EntryVector::assign
extern uint32_t __thiscall ext_00406940(uint32_t self, uint32_t other); // StringVector::assign_00406940

uint32_t sub_00581400(uint32_t first, uint32_t last, uint32_t d_last) {
    uint32_t ebx = last;
    if (first == ebx) {
        return d_last;
    }

    uint32_t ebp = d_last;
    uint32_t edi = ebp + 0x1c;
    uint32_t esi = ebx + 0x1c;

    do {
        *reinterpret_cast<uint32_t*>(ebp - 0x3c) = *reinterpret_cast<uint32_t*>(ebx - 0x3c);
        uint32_t ecx = *reinterpret_cast<uint32_t*>(esi - 0x54);
        esi -= 0x3c;
        *reinterpret_cast<uint32_t*>(edi - 0x54) = ecx;

        edi -= 0x3c;
        ebx -= 0x3c;
        ebp -= 0x3c;

        *reinterpret_cast<uint32_t*>(edi - 0x14) = *reinterpret_cast<uint32_t*>(esi - 0x14);
        *reinterpret_cast<uint32_t*>(edi - 0x10) = *reinterpret_cast<uint32_t*>(esi - 0x10);
        *reinterpret_cast<uint32_t*>(edi - 0x0c) = *reinterpret_cast<uint32_t*>(esi - 0x0c);
        *reinterpret_cast<uint32_t*>(edi - 0x08) = *reinterpret_cast<uint32_t*>(esi - 0x08);
        *reinterpret_cast<uint8_t*>(edi - 0x04) = *reinterpret_cast<uint8_t*>(esi - 0x04);

        ext_0057EEA0(edi, esi);
        ext_00406940(edi + 0x10, esi + 0x10);
    } while (ebx != first);

    return ebp;
}
} // namespace lift_00581400

// [0x00582AE0]
namespace lift_00582AE0 {
// @name Acclaim2MotionIO::~Unknown_00582AE0
// @class Acclaim2MotionIO
// @summary Destructor that resets two vtable pointers, tears down subobjects at +0x584, +0x568 (std::string), and +0x46c, and calls base destructor fn_00558920.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t vftable_0x4
// @field Unknown +0x46c uint8_t field_0x46c
// @field Unknown +0x568 uint8_t field_0x568
// @field Unknown +0x584 uint8_t field_0x584

extern uint32_t mem_00924FF4;

extern void __thiscall ext_0056B710(void* self); // Acclaim2CharacterIO::ctor
extern void __thiscall ext_00581C00(void* self); // destroyFieldsAndVectors_00581C00
extern void __thiscall ext_00558920(void* self); // ~Unknown_00558920

// SEH frame push/restore and the unwind-state writes ([esp+0x10]) from the
// original asm are not modeled.
extern void __thiscall fn_00582AE0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x00958094u;
    *reinterpret_cast<uint32_t*>(base + 0x4) = 0x00958088u;
    ext_0056B710(base + 0x584);
    reinterpret_cast<void(__thiscall*)(void*)>(static_cast<uintptr_t>(mem_00924FF4))(base + 0x568);
    ext_00581C00(base + 0x46c);
    ext_00558920(base);
}
} // namespace lift_00582AE0

// [0x005816B0]
namespace lift_005816B0 {
// @name CopyRecordRangeWrapper_005816B0
// @class Container
// @summary Copies a range of 0x3C-byte records from [first, last) to dest and returns dest past the last copied record.

extern void* __cdecl ext_00581480(const void* first, const void* last, void* dest); // CopyRecordRange_00581480

void* __cdecl sub_005816B0(const void* first, const void* last, void* dest) {
    ext_00581480(first, last, dest);
    ptrdiff_t count = (static_cast<const uint8_t*>(last) - static_cast<const uint8_t*>(first)) / 0x3C;
    return static_cast<uint8_t*>(dest) + count * 0x3C;
}
} // namespace lift_005816B0

// [0x005815A0] sub_005815A0 (97 bytes)
namespace lift_005815A0 {
// Known callee 0x00581400: copyBackward60 (Copies a range of 0x3C-byte structs backward, copying scalar fields and assigning embedded EntryVector and StringVector members.)
extern uint32_t ext_00581400(uint32_t first, uint32_t last, uint32_t d_last); // copyBackward60

// @name copyBackward60ResultIter
// @summary Runs copyBackward60 over [first, last) into d_last and returns d_last minus the element count (in 0x3C-byte units).
// (No direct struct field accesses in this function; only pointer arithmetic on 0x3C-byte elements.)
uint32_t fn_005815A0(uint32_t first, uint32_t last, uint32_t d_last) {
    ext_00581400(first, last, d_last);

    const int32_t diff = static_cast<int32_t>(last - first);
    const int32_t count = diff / 60;
    return d_last - static_cast<uint32_t>(count * 60);
}
} // namespace lift_005815A0

// [0x00584490]
namespace lift_00584490 {
// @name AcclaimIO::~Unknown_00584490
// @class AcclaimIO
// @summary Destructor that resets two vtable pointers, tears down subobjects at +0x964 and +0x46c, and calls base destructor fn_00558920.
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 uint32_t vftable_0x4
// @field Unknown +0x46c uint8_t field_0x46c
// @field Unknown +0x964 uint8_t field_0x964


extern void __thiscall ext_00582AE0(void* self); // Acclaim2MotionIO::~Unknown_00582AE0
extern void __thiscall ext_0056B710(void* self); // Acclaim2CharacterIO::ctor
extern void __thiscall ext_00558920(void* self); // ~Unknown_00558920

// SEH frame push/restore and the unwind-state writes ([esp+0x10]) from the
// original asm are not modeled.
extern void __thiscall fn_00584490(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base) = 0x0095818Cu;
    *reinterpret_cast<uint32_t*>(base + 0x4) = 0x00958180u;
    ext_00582AE0(base + 0x964);
    ext_0056B710(base + 0x46c);
    ext_00558920(base);
}
} // namespace lift_00584490

// [0x00581780]
namespace lift_00581780 {
extern uint32_t ext_005816B0(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f); // CopyRecordRangeWrapper_005816B0
extern void ext_0055B780(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // destroyRecordRange_0055B780
extern void (*mem_00925134)(); // "P{b"

// @name Container::eraseRange_00581780
// @class Container
// @summary Validates args, erases/copies a range in the 0x3C-byte record container, and writes result pair.
// @field Container +0x08 uint32_t buffer
void __stdcall sub_00581780(void* thisPtr, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint8_t* self = reinterpret_cast<uint8_t*>(thisPtr);
    uint32_t* out = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(a1));
    if (a1 == 0 || a1 != a4) {
        mem_00925134();
    }
    if (a3 != a5) {
        uint32_t* bufField = reinterpret_cast<uint32_t*>(self + 0x8);
        uint32_t flag = a2 & ~0xFFu;
        uint32_t r = ext_005816B0(a5, *bufField, a3, a1, a1, flag);
        ext_0055B780(r, *bufField, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), a1);
        *bufField = r;
    }
    out[0] = a1;
    out[1] = a3;
}
} // namespace lift_00581780

// [0x0058AE60]
namespace lift_0058AE60 {
extern void ext_00672080(void* self, float value); // call_call_initStaticObjectTable
extern void ext_006944D0(void* self, void* src); // Quaternion::fromMatrix
extern void ext_00672150(void* self, void* quat); // call_initStaticObjectTable

// @name AnimatableTransform::dispatchChannel
// @class AnimatableTransform
// @summary Reads a quaternion or float channel from field_0x04->vfunc_3(arg1) based on index and dispatches it via vfunc_41 to the corresponding slot.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xf4 void* field_0xf4
// @field Unknown +0xf8 void* field_0xf8
// @field Unknown +0x124 void* field_0x124
// @field Unknown +0x128 void* field_0x128
void __thiscall fn_0058AE60(void* self, int index, void* arg1) {
    struct TempPair {
        void* field_0x00;
        void* field_0x04;
    };

    void* field04Ptr = reinterpret_cast<char*>(self) + 0x04;
    void* field04Obj = lift_field<void*>(self, 0x04);
    void** field04Vt = *reinterpret_cast<void***>(field04Obj);
    using GetDataFn = void* (__thiscall*)(void* self, void* arg);
    void* data = reinterpret_cast<GetDataFn>(field04Vt[3])(field04Ptr, arg1);

    TempPair temp{nullptr, nullptr};
    void* target = nullptr;
    void* slotPtr = nullptr;

    if (index == 6 || index < 3) {
        float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        ext_006944D0(quat, data);
        ext_00672150(&temp, quat);
        slotPtr = reinterpret_cast<char*>(self) + 0x124;
        target = lift_field<void*>(self, 0x128);
    } else {
        float value = static_cast<const float*>(data)[index];
        ext_00672080(&temp.field_0x04, value);
        uintptr_t offset = static_cast<uintptr_t>(index) * 8u;
        slotPtr = reinterpret_cast<char*>(self) + offset + 0xf4;
        target = lift_field<void*>(self, offset + 0xf8);
    }

    using DispatchFn = void (__thiscall*)(void* self, void* slot, void* pair);
    void** targetVt = *reinterpret_cast<void***>(target);
    reinterpret_cast<DispatchFn>(targetVt[41])(target, slotPtr, &temp);

    if (temp.field_0x04 != nullptr) {
        using ReleaseFn = void (__thiscall*)(void* self, void* pair);
        void** heldVt = *reinterpret_cast<void***>(temp.field_0x04);
        reinterpret_cast<ReleaseFn>(heldVt[30])(temp.field_0x04, &temp);
    }
}
} // namespace lift_0058AE60

// [0x00581D90]
namespace lift_00581D90 {
extern uint32_t mem_00959050;
extern uint32_t mem_00924EA8;
extern uint32_t mem_00925134; // "P{b"

extern void __thiscall ext_00696DB0(void* self); // init_00696DB0
extern void* __thiscall ext_0057E9E0(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // Acclaim2MotionIO::eraseStringVectorRange
extern void* __thiscall ext_0057EA40(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // Vector::eraseRange
extern void* __thiscall ext_0057EAB0(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // Vector::eraseRange
extern void __thiscall ext_00688E20(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // EraseStringPairRange
extern void __thiscall ext_00581780(void* self, void* out_iter, void* first_container, uint32_t first_ptr, void* last_container, uint32_t last_ptr); // Container::eraseRange_00581780

// @name Acclaim2MotionIO::reset
// @class Acclaim2MotionIO
// @summary Resets object fields, clears strings, initializes subobject at +0x6c, and erases five vector ranges.
// @field Self +0x00 float field_0x00
// @field Self +0x04 std::string field_0x04
// @field Self +0x20 std::string field_0x20
// @field Self +0x3c float field_0x3c
// @field Self +0x40 float field_0x40
// @field Self +0x44 float field_0x44
// @field Self +0x48 uint32_t field_0x48
// @field Self +0x4c uint32_t field_0x4c
// @field Self +0x50 uint32_t field_0x50
// @field Self +0x54 uint8_t field_0x54
// @field Self +0x55 uint8_t field_0x55
// @field Self +0x56 uint8_t field_0x56
// @field Self +0x58 uint32_t field_0x58
// @field Self +0x5c uint32_t field_0x5c
// @field Self +0x60 uint32_t field_0x60
// @field Self +0x64 uint32_t field_0x64
// @field Self +0x68 uint8_t field_0x68
// @field Self +0x69 uint8_t field_0x69
// @field Self +0x6a uint8_t field_0x6a
// @field Self +0x6c uint8_t[20] field_0x6c
// @field Self +0x80 uint8_t field_0x80
// @field Self +0x81 uint8_t field_0x81
// @field Self +0x84 void* field_0x84
// @field Self +0x94 void* field_0x94
// @field Self +0xa4 void* field_0xa4
// @field Self +0xb4 void* field_0xb4
// @field Self +0xc4 std::string field_0xc4
// @field Self +0xe0 uint32_t field_0xe0
// @field Self +0xe4 void* field_0xe4
// @field Self +0xf4 uint8_t field_0xf4
void __thiscall sub_00581D90(void* self) {
    using StringClearFn = void(__thiscall*)(void*);
    using InvalidParamFn = void(__cdecl*)();
    using EraseRangeFn = void*(__thiscall*)(void*, void*, void*, uint32_t, void*, uint32_t);

    auto string_clear = reinterpret_cast<StringClearFn>(static_cast<uintptr_t>(mem_00924EA8));
    auto invalid_param = reinterpret_cast<InvalidParamFn>(static_cast<uintptr_t>(mem_00925134));

    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<float*>(base + 0x00) = *reinterpret_cast<const float*>(&mem_00959050);
    string_clear(base + 0x20);

    *reinterpret_cast<float*>(base + 0x40) = 1.0f;
    *reinterpret_cast<float*>(base + 0x44) = 1.0f;
    *reinterpret_cast<float*>(base + 0x3c) = 1.0f;
    *reinterpret_cast<uint32_t*>(base + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x4c) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x50) = 0;
    string_clear(base + 0x04);

    ext_00696DB0(base + 0x6c);

    *reinterpret_cast<uint32_t*>(base + 0x58) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x5c) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x68) = 0;

    uint64_t out_iter = 0;
    auto erase_all = [&](uint32_t offset, auto erase_fn) {
        uint8_t* vec = base + offset;
        uint32_t end = *reinterpret_cast<uint32_t*>(vec + 0x08);
        if (*reinterpret_cast<uint32_t*>(vec + 0x04) > end) {
            invalid_param();
        }
        uint32_t begin = *reinterpret_cast<uint32_t*>(vec + 0x04);
        if (begin > *reinterpret_cast<uint32_t*>(vec + 0x08)) {
            invalid_param();
        }
        erase_fn(vec, &out_iter, vec, begin, vec, end);
    };

    erase_all(0x84, reinterpret_cast<EraseRangeFn>(ext_0057E9E0));
    erase_all(0x94, reinterpret_cast<EraseRangeFn>(ext_0057EA40));
    erase_all(0xa4, reinterpret_cast<EraseRangeFn>(ext_0057EAB0));
    erase_all(0xb4, reinterpret_cast<EraseRangeFn>(ext_00688E20));

    *reinterpret_cast<uint32_t*>(base + 0x60) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(base + 0x64) = 0xFFFFFFFFu;
    string_clear(base + 0xc4);

    *reinterpret_cast<uint8_t*>(base + 0xf4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0xe0) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x80) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x81) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x69) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x6a) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x56) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x54) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x55) = 0;

    erase_all(0xe4, reinterpret_cast<EraseRangeFn>(ext_00581780));
}
} // namespace lift_00581D90

// [0x00582010] sub_00582010 (225 bytes)
namespace lift_00582010 {
extern void* ext_00696D90(void* self); // initStructFields
extern void ext_00581D90(void* self); // Acclaim2MotionIO::reset
extern uintptr_t mem_00924FE8;

// @name ctor
// @summary Constructor: default-constructs three std::strings, initializes floats/vectors/subobject at +0x6C, calls reset, and returns self.
// @field Unknown +0x04 std::string field_0x04
// @field Unknown +0x20 std::string field_0x20
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x6C uint8_t field_0x6C
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9C
// @field Unknown +0xA0 uint32_t field_0xA0
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0xB8 uint32_t field_0xB8
// @field Unknown +0xBC uint32_t field_0xBC
// @field Unknown +0xC0 uint32_t field_0xC0
// @field Unknown +0xC4 std::string field_0xC4
// @field Unknown +0xE8 uint32_t field_0xE8
// @field Unknown +0xEC uint32_t field_0xEC
// @field Unknown +0xF0 uint32_t field_0xF0
void* fn_00582010(void* self) {
    using StrDefaultCtor = void (*)(void*);
    auto str_default_ctor = reinterpret_cast<StrDefaultCtor>(mem_00924FE8);

    str_default_ctor(&lift_field<uint8_t>(self, 0x04));
    str_default_ctor(&lift_field<uint8_t>(self, 0x20));

    lift_field<float>(self, 0x3C) = 1.0f;
    lift_field<float>(self, 0x40) = 1.0f;
    lift_field<float>(self, 0x44) = 1.0f;

    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint32_t>(self, 0x4C) = 0;
    lift_field<uint32_t>(self, 0x50) = 0;

    ext_00696D90(&lift_field<uint8_t>(self, 0x6C));

    lift_field<uint32_t>(self, 0x88) = 0;
    lift_field<uint32_t>(self, 0x8C) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;

    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9C) = 0;
    lift_field<uint32_t>(self, 0xA0) = 0;

    lift_field<uint32_t>(self, 0xA8) = 0;
    lift_field<uint32_t>(self, 0xAC) = 0;
    lift_field<uint32_t>(self, 0xB0) = 0;

    lift_field<uint32_t>(self, 0xB8) = 0;
    lift_field<uint32_t>(self, 0xBC) = 0;
    lift_field<uint32_t>(self, 0xC0) = 0;

    str_default_ctor(&lift_field<uint8_t>(self, 0xC4));

    lift_field<uint32_t>(self, 0xE8) = 0;
    lift_field<uint32_t>(self, 0xEC) = 0;
    lift_field<uint32_t>(self, 0xF0) = 0;

    ext_00581D90(self);
    return self;
}
} // namespace lift_00582010

// [0x0058A6D0]
namespace lift_0058A6D0 {
extern void ext_00672080(void* self, float value); // call_call_initStaticObjectTable
extern void ext_006944D0(void* self, void* src); // Quaternion::fromMatrix
extern void ext_00672150(void* self, void* quat); // call_initStaticObjectTable

// @name AnimatableTransform::dispatchChannels
// @class AnimatableTransform
// @summary Reads a quaternion and three float channels from field_0x04->vfunc_3(arg0) and dispatches them via vfunc_41 to slots at +0x124, +0x10c, +0x114, and +0x11c.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x10c void* field_0x10c
// @field Unknown +0x110 void* field_0x110
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x118 void* field_0x118
// @field Unknown +0x11c void* field_0x11c
// @field Unknown +0x120 void* field_0x120
// @field Unknown +0x124 void* field_0x124
// @field Unknown +0x128 void* field_0x128
void __thiscall fn_0058A6D0(void* self, void* arg0) {
    struct TempPair {
        void* field_0x00;
        void* field_0x04;
    };

    using GetDataFn = void* (__thiscall*)(void* self, void* arg);
    using DispatchFn = void (__thiscall*)(void* self, void* slot, void* pair);
    using ReleaseFn = void (__thiscall*)(void* self, void* pair);

    void* field04Ptr = reinterpret_cast<char*>(self) + 0x04;
    auto getData = [&]() -> void* {
        void* field04Obj = lift_field<void*>(self, 0x04);
        void** field04Vt = *reinterpret_cast<void***>(field04Obj);
        return reinterpret_cast<GetDataFn>(field04Vt[3])(field04Ptr, arg0);
    };

    auto dispatchAndRelease = [](void* target, void* slotPtr, TempPair& pair) {
        void** targetVt = *reinterpret_cast<void***>(target);
        reinterpret_cast<DispatchFn>(targetVt[41])(target, slotPtr, &pair);
        if (pair.field_0x04 != nullptr) {
            void** heldVt = *reinterpret_cast<void***>(pair.field_0x04);
            reinterpret_cast<ReleaseFn>(heldVt[30])(pair.field_0x04, &pair);
        }
    };

    float quat[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    ext_006944D0(quat, getData());

    TempPair temp{nullptr, nullptr};
    ext_00672150(&temp, quat);
    dispatchAndRelease(lift_field<void*>(self, 0x128), reinterpret_cast<char*>(self) + 0x124, temp);

    const uintptr_t dataOffsets[3] = {0x30, 0x34, 0x38};
    const uintptr_t slotOffsets[3] = {0x10c, 0x114, 0x11c};
    for (int i = 0; i < 3; ++i) {
        float value = lift_field<float>(getData(), dataOffsets[i]);
        ext_00672080(&temp.field_0x04, value);
        void* slotPtr = reinterpret_cast<char*>(self) + slotOffsets[i];
        void* target = lift_field<void*>(self, slotOffsets[i] + 4);
        dispatchAndRelease(target, slotPtr, temp);
    }
}
} // namespace lift_0058A6D0

// [0x0058F200] sub_0058F200 (190 bytes)
namespace lift_0058F200 {
extern void* __thiscall ext_00593520(void* self); // initWithChildSubobject_00593520
extern void __stdcall ext_006A6C99(void* ptr, uint32_t size, int32_t count, uint32_t ctor, uint32_t dtor);
extern void __thiscall ext_0058F030(void* self); // AnimatableTransform::vfunc_14_off_8

// @name AnimatableTransform::AnimatableTransform
// @class AnimatableTransform
// @summary Constructs an AnimatableTransform: runs base init, installs four vtable pointers, initializes the 7-element array at +0xF4, zeroes seven float fields (+0x12C..+0x144) and flag +0x148, and calls vfunc_14_off_8; returns this.
// @field AnimatableTransform +0x00 uint32_t vtable_0x00
// @field AnimatableTransform +0x04 uint32_t vtable_0x04
// @field AnimatableTransform +0x08 uint32_t vtable_0x08
// @field AnimatableTransform +0x0C uint32_t vtable_0x0c
// @field AnimatableTransform +0xF0 uint32_t field_0xf0
// @field AnimatableTransform +0xF4 uint8_t[56] field_0xf4
// @field AnimatableTransform +0x12C float field_0x12c
// @field AnimatableTransform +0x130 float field_0x130
// @field AnimatableTransform +0x134 float field_0x134
// @field AnimatableTransform +0x138 float field_0x138
// @field AnimatableTransform +0x13C float field_0x13c
// @field AnimatableTransform +0x140 float field_0x140
// @field AnimatableTransform +0x144 float field_0x144
// @field AnimatableTransform +0x148 uint8_t field_0x148
void* __thiscall fn_0058F200(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_00593520(self);

    lift_field<uint32_t>(self, 0x00) = 0x95BFF4u;
    lift_field<uint32_t>(self, 0x04) = 0x95BFACu;
    lift_field<uint32_t>(self, 0x08) = 0x95BF6Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x95BF1Cu;
    lift_field<uint32_t>(self, 0xF0) = 2u;

    ext_006A6C99(base + 0xF4, 8u, 7, 0x41CEE0u, 0x401CC0u);

    lift_field<float>(self, 0x134) = 0.0f;
    lift_field<float>(self, 0x130) = 0.0f;
    lift_field<float>(self, 0x12C) = 0.0f;
    lift_field<float>(self, 0x144) = 0.0f;
    lift_field<float>(self, 0x140) = 0.0f;
    lift_field<float>(self, 0x13C) = 0.0f;
    lift_field<float>(self, 0x138) = 0.0f;
    lift_field<uint8_t>(self, 0x148) = 0u;

    ext_0058F030(base + 0x08);

    return self;
}
} // namespace lift_0058F200

// [0x00587EE0] sub_00587EE0 (129 bytes)
namespace lift_00587EE0 {
extern void __thiscall ext_0058F200(void* self); // AnimatableTransform::AnimatableTransform
extern uint32_t mem_00924FE8;

// @name NMData::Marker::Marker
// @class NMData::Marker
// @summary Default constructor: runs base ctor, installs vtables, default-constructs name string at +0x154, and clears +0x174; returns this.
// @field NMData::Marker +0x00 uint32_t vtable0
// @field NMData::Marker +0x04 uint32_t vtable1
// @field NMData::Marker +0x08 uint32_t vtable2
// @field NMData::Marker +0x0C uint32_t vtable3
// @field NMData::Marker +0x150 uint32_t vtable4
// @field NMData::Marker +0x154 std::string name
// @field NMData::Marker +0x174 uint32_t field_0x174
void* __thiscall fn_00587EE0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0058F200(self);
    lift_field<uint32_t>(p, 0x150) = 0x928EAC;
    lift_field<uint32_t>(p, 0x00) = 0x95B204;
    lift_field<uint32_t>(p, 0x04) = 0x95B1BC;
    lift_field<uint32_t>(p, 0x08) = 0x95B17C;
    lift_field<uint32_t>(p, 0x0C) = 0x95B12C;
    lift_field<uint32_t>(p, 0x150) = 0x95B114;
    using StringCtorFn = void(__thiscall*)(void*);
    reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE8))(p + 0x154);
    lift_field<uint32_t>(p, 0x174) = 0;
    return self;
}
} // namespace lift_00587EE0

// [0x00588E60]
namespace lift_00588E60 {
// @name createOrCloneOrThrow_00588E60
// @summary Factory: if src is null, default-constructs a 0x194-byte AnimatableTransformSub-derived object; otherwise dynamic_casts src and constructs from the cast result. On cast failure, builds a message from a prefix and the target type name and throws an exception object.
// @field Obj_00588E60 +0x00 uint32_t vtable_0x00
// @field Obj_00588E60 +0x04 uint32_t vtable_0x04
// @field Obj_00588E60 +0x08 uint32_t vtable_0x08
// @field Obj_00588E60 +0x0C uint32_t vtable_0x0C
// @field Obj_00588E60 +0x150 uint32_t vtable_0x150

void* ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference);
void* ext_006A5C62(uint32_t size);
void* ext_004D26B0(void* self, void* src);
void* ext_00584C30(void* dst);
void* ext_00403560(void* self, const void* src);
[[noreturn]] void ext_006A6DD2(void* pExceptionObject, void* pThrowInfo);
void* ext_005ABD70(void* self);

extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FD0;
extern uint8_t mem_0092F9D4[]; // "Incorrect source type for cloning "
extern uint8_t mem_009D47A4[];
extern uint8_t mem_00A2E2BC[];
extern uint8_t mem_00A34978[];

void* fn_00588E60(void* src) {
    if (src == nullptr) {
        void* obj = ext_006A5C62(0x194);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_005ABD70(obj);
        lift_field<uint32_t>(obj, 0x00) = 0x0093EE24u;
        lift_field<uint32_t>(obj, 0x04) = 0x0093EDDCu;
        lift_field<uint32_t>(obj, 0x08) = 0x0093ED9Cu;
        lift_field<uint32_t>(obj, 0x0C) = 0x0093ED4Cu;
        lift_field<uint32_t>(obj, 0x150) = 0x0093ED38u;
        return obj;
    }

    void* casted = ext_006A6E9E(src, 0, mem_00A2E2BC, mem_00A34978, 0);
    if (casted != nullptr) {
        void* obj = ext_006A5C62(0x194);
        if (obj == nullptr) {
            return nullptr;
        }
        ext_004D26B0(obj, casted);
        return obj;
    }

    alignas(8) uint8_t typeNameStr[0x1C];
    alignas(8) uint8_t prefixStr[0x1C];
    alignas(8) uint8_t fullMsgStr[0x1C];
    alignas(8) uint8_t exceptionObj[0x28];

    void* typeName = ext_00584C30(typeNameStr);

    using StringCtorFn = void* (*)(void* self, const void* cstr);
    using StringConcatFn = void* (*)(void* sret, void* lhs, void* rhs);
    auto stringCtor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto stringConcat = reinterpret_cast<StringConcatFn>(static_cast<uintptr_t>(mem_00924FD0));

    void* prefixPtr = stringCtor(prefixStr, mem_0092F9D4);
    void* fullMsgPtr = stringConcat(fullMsgStr, prefixPtr, typeName);
    ext_00403560(exceptionObj, fullMsgPtr);
    ext_006A6DD2(exceptionObj, mem_009D47A4);
}
} // namespace lift_00588E60

// [0x005839A0] sub_005839A0 (305 bytes)
namespace lift_005839A0 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* __thiscall ext_00582010(void* self); // ctor
extern void* __thiscall ext_0056C8B0(void* self);
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void __thiscall ext_005535B0(void* self, const void* arg); // NodeConverter::assignFormatLength_005535B0
extern uint32_t __thiscall ext_00553520(void* self, const void* arg); // NodeConverter::assignNameAndFormat

extern int mem_00924FE8;  // IAT slot: MSVCP80 basic_string() ctor
extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrDefaultCtorFn = void (__thiscall*)(void* self);
using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name ctor_005839A0
// @summary Constructs a derived object by calling base ctor, setting vtables, initializing scalar/string/subobject members, and formatting two strings at +0x3D4.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0xCC uint32_t field_0xCC
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x1E0 uint8_t field_0x1E0
// @field Unknown +0x3D4 uint8_t field_0x3D4
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x564 uint32_t field_0x564
// @field Unknown +0x568 uint8_t field_0x568
// @field Unknown +0x584 uint8_t field_0x584
void* __thiscall fn_005839A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    lift_field<uint32_t>(base, 0x00) = 0x00958094u;
    lift_field<uint32_t>(base, 0x04) = 0x00958088u;
    ext_00582010(base + 0x46C);
    reinterpret_cast<StrDefaultCtorFn>(iat_target(mem_00924FE8))(base + 0x568);
    ext_0056C8B0(base + 0x584);

    lift_field<float>(base, 0x78) = 1.0f;
    lift_field<float>(base, 0x7C) = 1.0f;
    lift_field<float>(base, 0x80) = 1.0f;
    lift_field<float>(base, 0x6C) = 1.0f;
    lift_field<uint32_t>(base, 0x84) = 0;
    lift_field<uint32_t>(base, 0x88) = 3;
    lift_field<uint32_t>(base, 0x8C) = 0;
    lift_field<uint8_t>(base, 0x70) = 1;
    lift_field<uint32_t>(base, 0xCC) = 1;

    ext_00406FC0(base + 0x16C, base + 0x5C);
    lift_field<uint8_t>(base, 0x1E0) = 1;

    alignas(8) uint8_t str[0x18];
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, " %14.3f");
    ext_005535B0(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        str, "%6d");
    ext_00553520(base + 0x3D4, str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(str);

    lift_field<uint32_t>(base, 0x564) = 1;
    return self;
}
} // namespace lift_005839A0

// [0x00584860] sub_00584860 (275 bytes)
namespace lift_00584860 {
extern void* __thiscall ext_00558C10(void* self); // AVIIO::ctor_00558C10
extern void* __thiscall ext_0056C8B0(void* self);
extern void* __thiscall ext_005839A0(void* self); // ctor_005839A0
extern uint8_t* __thiscall ext_00406FC0(uint8_t* self, const uint8_t* other); // call_assign
extern void __thiscall ext_005535B0(void* self, const void* arg); // NodeConverter::assignFormatLength_005535B0
extern uint32_t __thiscall ext_00553520(void* self, const void* arg); // NodeConverter::assignNameAndFormat

extern int mem_00924FE4;  // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4;  // IAT slot: MSVCP80 basic_string dtor

namespace {

inline void* iat_target(const int& slot) {
    return *reinterpret_cast<void* const*>(&slot);
}

using StrCtorFn = void (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);

}  // namespace

// @name ctor_00584860
// @summary Constructs a derived object by calling base ctor, setting vtables, initializing subobjects and scalar fields, and formatting two strings at +0x3D4.
// @field Unknown +0x00 uint32_t vtable_0
// @field Unknown +0x04 uint32_t vtable_1
// @field Unknown +0x5C uint8_t field_0x5C
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7C
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 uint32_t field_0x84
// @field Unknown +0x88 uint32_t field_0x88
// @field Unknown +0x8C uint32_t field_0x8C
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x3D4 uint8_t field_0x3D4
// @field Unknown +0x46C uint8_t field_0x46C
// @field Unknown +0x964 uint8_t field_0x964
// @field Unknown +0x13E0 uint32_t field_0x13E0
void* __thiscall fn_00584860(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    ext_00558C10(self);

    lift_field<uint32_t>(base, 0x00) = 0x0095818Cu;
    lift_field<uint32_t>(base, 0x04) = 0x00958180u;
    ext_0056C8B0(base + 0x46C);
    ext_005839A0(base + 0x964);

    lift_field<float>(base, 0x78) = 1.0f;
    lift_field<float>(base, 0x7C) = 1.0f;
    lift_field<float>(base, 0x80) = 1.0f;
    lift_field<float>(base, 0x6C) = 1.0f;

    lift_field<uint32_t>(base, 0x13E0) = 1u;
    lift_field<uint32_t>(base, 0x84) = 0u;
    lift_field<uint32_t>(base, 0x88) = 3u;
    lift_field<uint32_t>(base, 0x8C) = 0u;
    lift_field<uint8_t>(base, 0x70) = 1u;

    ext_00406FC0(base + 0x16C, base + 0x5C);

    alignas(4) uint8_t temp_str[32]{};
    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        temp_str, reinterpret_cast<const char*>(0x009590ECu));
    ext_005535B0(base + 0x3D4, temp_str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(temp_str);

    reinterpret_cast<StrCtorFn>(iat_target(mem_00924FE4))(
        temp_str, reinterpret_cast<const char*>(0x00957700u));
    ext_00553520(base + 0x3D4, temp_str);
    reinterpret_cast<StrDtorFn>(iat_target(mem_00924FF4))(temp_str);

    return self;
}
} // namespace lift_00584860

// [0x00584A40]
namespace lift_00584A40 {
extern void* __cdecl ext_00660A50(); // getSymbolResolver
extern void* __cdecl ext_006A6E9E(void* inptr, int32_t vfDelta, void* srcType, void* targetType, int32_t isReference); // thunk_MSVCR80___RTDynamicCast

extern uint32_t mem_00A2E2BC;
extern uint32_t mem_00A2E2F8;

// @name resolveAndDynamicCast_00584A40
// @class Endorphin
// @summary Resolves a symbol via the active SymbolResolver vtable slot +0x18 with (arg0, self, 0, 0) and performs __RTDynamicCast on the result.
void* __thiscall fn_00584A40(void* self, uint32_t arg0) {
    void* resolver = ext_00660A50();
    void** vtable = *reinterpret_cast<void***>(resolver);
    using ResolveFn = void* (__thiscall*)(void*, uint32_t, void*, uint32_t, uint32_t);
    auto resolve = reinterpret_cast<ResolveFn>(vtable[6]);
    void* result = resolve(resolver, arg0, self, 0, 0);
    return ext_006A6E9E(result, 0, &mem_00A2E2F8, &mem_00A2E2BC, 0);
}
} // namespace lift_00584A40

// [0x00587FD0]
namespace lift_00587FD0 {
// @name Node::Node
// @class Node
// @summary Copy-constructs a Node, initializes its vtables, strings, identity transform, child vector, and subtree flags.
// @field Node +0x00 uint32_t vtable0
// @field Node +0x04 uint32_t vtable1
// @field Node +0x08 uint32_t vtable2
// @field Node +0x0c uint32_t vtable3
// @field Node +0x10 uint32_t field_0x10
// @field Node +0x14 char[28] name
// @field Node +0x30 char[28] field_0x30
// @field Node +0x4c char[28] field_0x4c
// @field Node +0x68 uint8_t field_0x68
// @field Node +0x69 uint8_t field_0x69
// @field Node +0x6c uint32_t[4] childrenVec
// @field Node +0x80 uint32_t field_0x80
// @field Node +0x84 uint32_t field_0x84
// @field Node +0x88 uint32_t field_0x88
// @field Node +0x8c uint8_t field_0x8c
// @field Node +0x8d uint8_t field_0x8d
// @field Node +0x90 uint32_t field_0x90
// @field Node +0x94 uint32_t field_0x94
// @field Node +0x98 uint32_t field_0x98
// @field Node +0x9c uint32_t siblingIndex
// @field Node +0xa0 float[16] transformMatrix
// @field Node +0xe0 uint8_t subtreeFlag


extern void __thiscall ext_00661980(void* self); // setVtable_0093BFB4
extern void __cdecl ext_00587B90(void* self, void* src); // Vector::resetAndTransformRange_00587B90
extern void __thiscall ext_00587920(void* self, void* child, uint8_t addToList); // Node::addChild
extern void __thiscall ext_00586D00(void* self); // markSubtreeFlag

extern uint32_t mem_00924FE0;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00925134; // "P{b"

void* __thiscall fn_00587FD0(void* self, const void* src) {
    ext_00661980(self);

    lift_field<uint32_t>(self, 0x04) = 0x0095A19C;
    lift_field<uint32_t>(self, 0x08) = 0x0095A1E4;
    lift_field<uint32_t>(self, 0x0C) = 0x00953474;
    lift_field<uint32_t>(self, 0x10) = 0;

    lift_field<uint32_t>(self, 0x00) = 0x0095AA8C;
    lift_field<uint32_t>(self, 0x04) = 0x0095AA44;
    lift_field<uint32_t>(self, 0x08) = 0x0095AA04;
    lift_field<uint32_t>(self, 0x0C) = 0x0095A9B4;

    using StringCopyCtor = void(__thiscall*)(void*, const void*);
    using StringCStrCtor = void(__thiscall*)(void*, const char*);
    auto* selfBytes = static_cast<uint8_t*>(self);
    const auto* srcBytes = static_cast<const uint8_t*>(src);
    reinterpret_cast<StringCopyCtor>(mem_00924FE0)(selfBytes + 0x14, srcBytes + 0x14);
    reinterpret_cast<StringCStrCtor>(mem_00924FE4)(selfBytes + 0x30, "");
    reinterpret_cast<StringCStrCtor>(mem_00924FE4)(selfBytes + 0x4C, "");

    void* vec = selfBytes + 0x6C;
    lift_field<uint8_t>(self, 0x68) = 1;
    lift_field<uint8_t>(self, 0x69) = 1;
    lift_field<uint32_t>(vec, 0x04) = 0;
    lift_field<uint32_t>(vec, 0x08) = 0;
    lift_field<uint32_t>(vec, 0x0C) = 0;

    lift_field<uint32_t>(self, 0x80) = 0;
    lift_field<uint32_t>(self, 0x84) = 0;
    lift_field<uint32_t>(self, 0x88) = 0;

    lift_field<uint8_t>(self, 0x8C) = lift_field<uint8_t>(src, 0x8C);
    lift_field<uint8_t>(self, 0x8D) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x9C) = 0;

    lift_field<float>(self, 0xA0) = 1.0f;
    lift_field<float>(self, 0xA4) = 0.0f;
    lift_field<float>(self, 0xA8) = 0.0f;
    lift_field<float>(self, 0xAC) = 0.0f;
    lift_field<float>(self, 0xB0) = 0.0f;
    lift_field<float>(self, 0xB4) = 1.0f;
    lift_field<float>(self, 0xB8) = 0.0f;
    lift_field<float>(self, 0xBC) = 0.0f;
    lift_field<float>(self, 0xC0) = 0.0f;
    lift_field<float>(self, 0xC4) = 0.0f;
    lift_field<float>(self, 0xC8) = 1.0f;
    lift_field<float>(self, 0xCC) = 0.0f;
    lift_field<float>(self, 0xD0) = 0.0f;
    lift_field<float>(self, 0xD4) = 0.0f;
    lift_field<float>(self, 0xD8) = 0.0f;
    lift_field<float>(self, 0xDC) = 1.0f;

    lift_field<uint8_t>(self, 0xE0) = 1;

    ext_00587B90(vec, const_cast<uint8_t*>(srcBytes + 0x6C));

    void** begin = lift_field<void**>(vec, 0x04);
    void** end = lift_field<void**>(vec, 0x08);
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
    }
    for (void** it = begin; it != end; ++it) {
        ext_00587920(self, *it, 0);
    }

    ext_00586D00(self);
    return self;
}
} // namespace lift_00587FD0

// [0x0058F2F0] sub_0058F2F0 (204 bytes)
namespace lift_0058F2F0 {
extern void* __thiscall ext_005935A0(void* self, const void* other); // NodeSub_005935A0::NodeSub_005935A0
extern void __stdcall ext_006A6C99(void* ptr, uint32_t size, int32_t count, uint32_t ctor, uint32_t dtor);
extern void __thiscall ext_0058F030(void* self); // AnimatableTransform::vfunc_14_off_8

// @name AnimatableTransform::AnimatableTransform
// @class AnimatableTransform
// @summary Copy-constructs an AnimatableTransform: runs base copy-ctor, installs four vtable pointers, initializes the 7-element array at +0xF4, zeroes seven float fields (+0x12C..+0x144), copies flag +0x148 from other, and calls vfunc_14_off_8; returns this.
// @field AnimatableTransform +0x00 uint32_t vtable_0x00
// @field AnimatableTransform +0x04 uint32_t vtable_0x04
// @field AnimatableTransform +0x08 uint32_t vtable_0x08
// @field AnimatableTransform +0x0C uint32_t vtable_0x0c
// @field AnimatableTransform +0xF0 uint32_t field_0xf0
// @field AnimatableTransform +0xF4 uint8_t[56] field_0xf4
// @field AnimatableTransform +0x12C float field_0x12c
// @field AnimatableTransform +0x130 float field_0x130
// @field AnimatableTransform +0x134 float field_0x134
// @field AnimatableTransform +0x138 float field_0x138
// @field AnimatableTransform +0x13C float field_0x13c
// @field AnimatableTransform +0x140 float field_0x140
// @field AnimatableTransform +0x144 float field_0x144
// @field AnimatableTransform +0x148 uint8_t field_0x148
void* __thiscall fn_0058F2F0(void* self, const void* other) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_005935A0(self, other);

    lift_field<uint32_t>(self, 0x00) = 0x95BFF4u;
    lift_field<uint32_t>(self, 0x04) = 0x95BFACu;
    lift_field<uint32_t>(self, 0x08) = 0x95BF6Cu;
    lift_field<uint32_t>(self, 0x0C) = 0x95BF1Cu;
    lift_field<uint32_t>(self, 0xF0) = 2u;

    ext_006A6C99(base + 0xF4, 8u, 7, 0x41CEE0u, 0x401CC0u);

    lift_field<float>(self, 0x134) = 0.0f;
    lift_field<float>(self, 0x130) = 0.0f;
    lift_field<float>(self, 0x12C) = 0.0f;
    lift_field<float>(self, 0x144) = 0.0f;
    lift_field<float>(self, 0x140) = 0.0f;
    lift_field<float>(self, 0x13C) = 0.0f;
    lift_field<float>(self, 0x138) = 0.0f;
    lift_field<uint8_t>(self, 0x148) = lift_field<uint8_t>(other, 0x148);

    ext_0058F030(base + 0x08);

    return self;
}
} // namespace lift_0058F2F0

// [0x0058B230] sub_0058B230 (108 bytes)
namespace lift_0058B230 {
extern void __thiscall ext_0067DAD0(void* self, float* p); // extractMat3FromMat4
// Known callee 0x00694B60: EulerAnglesFromHMatrixReordered (Copies 9 dwords of a matrix into a stack scratch frame, permutes one copy into the other, calls Eul_FromHMatrix, and stores the 3 resulting Euler angles to out.)
extern void __thiscall ext_00694B60(void* self, int zero, float* p); // EulerAnglesFromHMatrixReordered
extern int mem_00A85D54;

// @name eulerAnglesFromIdentityChildMatrix
// @summary Calls a vtable getter on the embedded object at +0x04 (slot 12 if mem_00A85D54 low byte is nonzero, else slot 10) to get a child object, loads an identity 3x3 matrix into it via ext_0067DAD0, converts that matrix to Euler angles into +0x12C via ext_00694B60, and returns a pointer to the +0x12C output.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x12c float field_0x12c
float* fn_0058B230(void* self) {
    // 32-bit vtable: slot index = byte offset / 4 (0x28 -> 10, 0x30 -> 12).
    void** vtbl = lift_field<void**>(self, 0x4);
    auto getChild = reinterpret_cast<void* (*)(void*)>(
        (static_cast<uint8_t>(mem_00A85D54) != 0) ? vtbl[12] : vtbl[10]);
    void* child = getChild(static_cast<uint8_t*>(self) + 0x4);

    // Identity 3x3, row-major, on the scratch frame.
    float frame[9] = {1.0f, 0.0f, 0.0f,
                      0.0f, 1.0f, 0.0f,
                      0.0f, 0.0f, 1.0f};
    ext_0067DAD0(child, frame);

    float* out = reinterpret_cast<float*>(static_cast<uint8_t*>(self) + 0x12c);
    ext_00694B60(frame, 0, out);
    return out;
}
} // namespace lift_0058B230

// [0x0058B350] sub_0058B350 (400 bytes)
namespace lift_0058B350 {
// Known callee 0x00695070: Mat3::fromQuaternion (Converts a 4-float quaternion (w, x, y, z) into a row-major 3x3 matrix and orthonormalizes if needed.)
extern void __thiscall ext_00695070(void* self); // Mat3::fromQuaternion
// Known callee 0x00694B60: EulerAnglesFromHMatrixReordered (Copies 9 dwords of a matrix into a stack scratch frame, permutes one copy into the other, calls Eul_FromHMatrix, and stores the 3 resulting Euler angles to out.)
extern void __thiscall ext_00694B60(void* self, int32_t zero, void* out); // EulerAnglesFromHMatrixReordered
extern void __thiscall ext_00672080(void* self, float value); // call_call_initStaticObjectTable

// @name ExprParser::ReadWriteMethodType<AnimatableTransform, NM::Vector4 const &, {protected: class NM::Vector4 const & __thiscall AnimatableTransform::getQuat(void) const, 0}, NM::Vector4 const &, {protected: void __thiscall AnimatableTransform::setQuat(class NM::Vector4 const &), 0}>::setQuaternionAndEulerAngles
// @class ExprParser::ReadWriteMethodType<AnimatableTransform, NM::Vector4 const &, {protected: class NM::Vector4 const & __thiscall AnimatableTransform::getQuat(void) const, 0}, NM::Vector4 const &, {protected: void __thiscall AnimatableTransform::setQuat(class NM::Vector4 const &), 0}>
// @summary Stores a quaternion at +0x138, derives a 3x3 matrix and Euler angles from it, and feeds three per-axis angle values into the child objects at +0xF4, +0xFC and +0x104 via their vtable slots.
// @field Unknown +0xF4 void* child_a_slot
// @field Unknown +0xF8 void* child_a_owner
// @field Unknown +0xFC void* child_b_slot
// @field Unknown +0x100 void* child_b_owner
// @field Unknown +0x104 void* child_c_slot
// @field Unknown +0x108 void* child_c_owner
// @field Unknown +0x138 float quat_w
// @field Unknown +0x13C float quat_x
// @field Unknown +0x140 float quat_y
// @field Unknown +0x144 float quat_z
void fn_0058B350(void* self, const float* q) {
    // Scratch frame: F mirrors the esp-relative slots of the original body (F-4 .. F+0x4C).
    alignas(8) uint8_t stk[0x80] = {};
    uint8_t* F = stk + 0x20;

    // Initialise scratch constants (0.0f / 1.0f) as the original stores do.
    lift_field<float>(F, 0x18) = 0.0f;
    lift_field<float>(F, 0x14) = 0.0f;
    lift_field<float>(F, 0x10) = 0.0f;
    lift_field<float>(F, 0x24) = 0.0f;
    lift_field<float>(F, 0x20) = 0.0f;
    lift_field<float>(F, 0x30) = 0.0f;
    lift_field<float>(F, 0x28) = 0.0f;
    lift_field<float>(F, 0x38) = 0.0f;
    lift_field<float>(F, 0x34) = 0.0f;
    lift_field<float>(F, 0x1C) = 1.0f;
    lift_field<float>(F, 0x2C) = 1.0f;
    lift_field<float>(F, 0x3C) = 1.0f;

    // Copy quaternion into this+0x138..0x144.
    lift_field<float>(self, 0x138) = q[0];
    lift_field<float>(self, 0x13C) = q[1];
    lift_field<float>(self, 0x140) = q[2];
    lift_field<float>(self, 0x144) = q[3];

    ext_00695070(self);

    // Euler angles from the matrix at F+0x18 into F+0x0C.
    ext_00694B60(F + 0x18, 0, F + 0x0C);

    // Stage 1: temp object at F-4 wraps euler[0]; child A vfunc slot 0xA4.
    ext_00672080(F - 4, lift_field<float>(F, 0x0C));
    {
        void* obj = lift_field<void*>(self, 0xF8);
        void* vt = lift_field<void*>(obj, 0);
        auto fn = reinterpret_cast<void (*)(void*, void*, void*)>(lift_field<void*>(vt, 0xA4));
        fn(obj, static_cast<uint8_t*>(self) + 0xF4, F - 4);
        void* rel = lift_field<void*>(F, 0x00);
        if (rel != nullptr) {
            void* rvt = lift_field<void*>(rel, 0);
            auto rfn = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(rvt, 0x78));
            rfn(rel, F - 4);
        }
    }

    // Stage 2: temp at F-4 wraps the constant 1.0f; child B vfunc slot 0xA4.
    ext_00672080(F - 4, lift_field<float>(F, 0x1C));
    {
        void* obj = lift_field<void*>(self, 0x100);
        void* vt = lift_field<void*>(obj, 0);
        auto fn = reinterpret_cast<void (*)(void*, void*, void*)>(lift_field<void*>(vt, 0xA4));
        fn(obj, static_cast<uint8_t*>(self) + 0xFC, F + 0x00);
        void* rel = lift_field<void*>(F, 0x04);
        if (rel != nullptr) {
            void* rvt = lift_field<void*>(rel, 0);
            auto rfn = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(rvt, 0x78));
            rfn(rel, F - 4);
        }
    }

    // Stage 3: temp at F+4 wraps the constant 0.0f; child C vfunc slot 0xA4.
    ext_00672080(F + 4, lift_field<float>(F, 0x20));
    {
        void* obj = lift_field<void*>(self, 0x108);
        void* vt = lift_field<void*>(obj, 0);
        auto fn = reinterpret_cast<void (*)(void*, void*, void*)>(lift_field<void*>(vt, 0xA4));
        fn(obj, static_cast<uint8_t*>(self) + 0x104, F + 0x04);
        void* rel = lift_field<void*>(F, 0x08);
        if (rel != nullptr) {
            void* rvt = lift_field<void*>(rel, 0);
            auto rfn = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(rvt, 0x78));
            rfn(rel, F - 4);
        }
    }
}
} // namespace lift_0058B350

// [0x0058CFB0]
namespace lift_0058CFB0 {
// @name getEulerAngleX
// @summary Calls the eulerAnglesFromIdentityChildMatrix helper and returns the first float (X component) of its output.
// @field Unknown +0x12C float eulerAnglesOut

float* ext_0058B230(void* self);

float fn_0058CFB0(void* self)
{
    float* out = ext_0058B230(self);
    return *out;
}
} // namespace lift_0058CFB0

// [0x0058B600] sub_0058B600 (160 bytes)
namespace lift_0058B600 {
// Known callee 0x0067E110: ExtractMat3x3FromRows (Builds a row-major 3x3 float matrix at out from three 16-byte-strided rows of self and returns out.)
extern void* __thiscall ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
// Known callee 0x00694A70: Unknown::buildEulerMatrix_00694A70 (Converts a 3-float angle vector and a signed-int order word into a 3x3 matrix at self, and stores the raw order word at +0x1C.)
extern void __thiscall ext_00694A70(void* self, int32_t order_bits, const float* angles); // buildEulerMatrix_00694A70
extern bool __thiscall ext_0058A0D0(void* self, void* out, double eps); // compareMat3x3Approx
// Known callee 0x00694B60: EulerAnglesFromHMatrixReordered (Copies 9 dwords of a matrix into a stack scratch frame, permutes one copy into the other, calls Eul_FromHMatrix, and stores the 3 resulting Euler angles to out.)
extern void __thiscall ext_00694B60(const float* mat, int32_t order, float* out); // EulerAnglesFromHMatrixReordered
extern int32_t mem_00B40644;
extern double mem_00A85D58;

// @name updateEulersFromChildMatrix_0058B600
// @summary Asks the embedded object at +0x04 (vtable slot 4) for a child, extracts its 3x3 matrix, then rebuilds it into a local identity-seeded frame and, unless the decomposition check ext_0058A0D0 succeeds, stores the reordered Euler angles at +0x12C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 int32_t field_0xF0
// @field Unknown +0x12C float field_0x12C[3]
void* __thiscall fn_0058B600(void* self) {
    // Stack frame of 0x88 bytes; f[k] mirrors frame base + 4*k.
    float f[34];

    // Virtual call on the embedded object at self+0x04, vtable slot 4.
    void* const embedded = static_cast<char*>(self) + 0x04;
    using VCall = void* (__thiscall*)(void* self_, void* a1, int32_t a2, int32_t a3, void* a4);
    auto vfn = reinterpret_cast<VCall>((*reinterpret_cast<void***>(embedded))[4]);
    void* const child = vfn(embedded,
                            &f[18],
                            *reinterpret_cast<int32_t*>(static_cast<char*>(self) + 0xF0),
                            mem_00B40644,
                            &f[9]);

    ext_0067E110(child, self);

    // Identity 3x3 at f[1..9].
    f[1] = 1.0f; f[2] = 0.0f; f[3] = 0.0f;
    f[4] = 0.0f; f[5] = 1.0f; f[6] = 0.0f;
    f[7] = 0.0f; f[8] = 0.0f; f[9] = 1.0f;

    float* const euler = reinterpret_cast<float*>(static_cast<char*>(self) + 0x12C);
    ext_00694A70(&f[1], 0, euler);

    if (!ext_0058A0D0(&f[1], &f[10], mem_00A85D58)) {
        ext_00694B60(&f[10], 0, euler);
    }
    return self;
}
} // namespace lift_0058B600

// [0x0058A8A0]
namespace lift_0058A8A0 {
extern uint8_t mem_00A85D54;
extern uint32_t mem_00B40640;

extern void ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410

using VSlotGetPtrNoArgFn = void* (*)(void* self);
using VSlotGetPtrU32ArgFn = void* (*)(void* self, uint32_t arg);

// @name NMData::HingeData::setEulerMatrices_0058A8A0
// @class NMData::HingeData
// @summary Selects a matrix via vtable slot 11 or 9 on the +0x04 sub-object based on mem_00A85D54, builds a Euler matrix into it, then queries slot 3 with mem_00B40640 and builds a Euler matrix into that result.
// @field Unknown +0x04 void* field_0x04
void fn_0058A8A0(void* self, const float* angles) {
    uint8_t* sub04 = static_cast<uint8_t*>(self) + 0x04;
    void** vt = *reinterpret_cast<void***>(sub04);

    VSlotGetPtrNoArgFn get_target = reinterpret_cast<VSlotGetPtrNoArgFn>(
        mem_00A85D54 != 0 ? vt[0x2C / sizeof(void*)] : vt[0x24 / sizeof(void*)]
    );
    void* mat1 = get_target(sub04);
    ext_0067E410(mat1, 0, angles);

    void** vt2 = *reinterpret_cast<void***>(sub04);
    void* mat2 = reinterpret_cast<VSlotGetPtrU32ArgFn>(vt2[0x0C / sizeof(void*)])(sub04, mem_00B40640);
    ext_0067E410(mat2, 0, angles);
}
} // namespace lift_0058A8A0

// [0x0058B2A0]
namespace lift_0058B2A0 {
extern void __thiscall ext_00694A70(void* self, int32_t order_bits, const float* angles); // buildEulerMatrix_00694A70
extern void __thiscall ext_00694330(void* self, const float* src); // Quaternion::fromMatrix3x3

// @name ExprParser::ReadMethodType<AnimatableTransform, NM::Vector4 const &, {protected: class NM::Vector4 const & __thiscall AnimatableTransform::getQuat(void) const, 0}, 0>::updateQuaternionFromEuler_0058B2A0
// @class ExprParser::ReadMethodType<AnimatableTransform, NM::Vector4 const &, {protected: class NM::Vector4 const & __thiscall AnimatableTransform::getQuat(void) const, 0}, 0>
// @summary Evaluates three virtual angle providers, builds an Euler rotation matrix, and converts it to a quaternion at +0x138.
// @field Unknown +0xF4 uint8_t field_0xF4
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0xFC uint8_t field_0xFC
// @field Unknown +0x100 void* field_0x100
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x108 void* field_0x108
// @field Unknown +0x138 float[4] field_0x138
void* __thiscall fn_0058B2A0(void* self) {
    using EvalFn = float(__thiscall*)(void* provider, void* arg);

    void* p2 = lift_field<void*>(self, 0x108);
    float a2 = (*reinterpret_cast<EvalFn**>(p2))[1](p2, static_cast<uint8_t*>(self) + 0x104);

    void* p1 = lift_field<void*>(self, 0x100);
    float a1 = (*reinterpret_cast<EvalFn**>(p1))[1](p1, static_cast<uint8_t*>(self) + 0xFC);

    void* p0 = lift_field<void*>(self, 0xF8);
    float a0 = (*reinterpret_cast<EvalFn**>(p0))[1](p0, static_cast<uint8_t*>(self) + 0xF4);

    float angles[3] = {a0, a1, a2};
    float mat[9] = {
        1.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 1.0f,
    };

    ext_00694A70(mat, 0, angles);

    void* quat = static_cast<uint8_t*>(self) + 0x138;
    ext_00694330(quat, mat);
    return quat;
}
} // namespace lift_0058B2A0

// [0x0058AA60] sub_0058AA60 (202 bytes)
namespace lift_0058AA60 {
extern int32_t ext_00594000(void); // getGlobal_00B40D08
extern void ext_0065C640(void* self); // CriticalSectionLock::enter
extern void ext_0067E410(void* self, int32_t order_bits, const float* angles); // buildIdentityEulerMatrix_0067E410
extern uint32_t ext_00493F00(void* self); // forwardDispatchViaFirstField
extern void* ext_00493EE0(void* self); // dispatchVirtualSlot154OfPointedObject
extern void ext_0065C650(void* self); // CriticalSectionLock::leave

extern uintptr_t mem_00B40640;

// @name runLockedEulerVtableSequence_0058AA60
// @summary Under a CriticalSection lock from global object's +0x258 slot, queries embedded subobject at +0x04, builds a Euler matrix via ext_0067E410, applies it via vtable slot 0, dispatches slot helpers, and leaves the lock.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0xF0 uintptr_t field_0xF0
void fn_0058AA60(void* self) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00594000())));

    void* slot = static_cast<uint8_t*>(obj) + 0x258;
    void* P = lift_field<void*>(obj, 0x258);
    void* vtP = lift_field<void*>(P, 0);
    auto getLock = reinterpret_cast<void* (*)(void*)>(lift_field<void*>(vtP, 0x1d8));
    void* lock = getLock(P);

    ext_0065C640(lock);

    void* E = static_cast<uint8_t*>(self) + 0x04;
    void* vtE = lift_field<void*>(E, 0);

    alignas(4) uint8_t out[0x60] = {};
    alignas(4) uint8_t mat[0x40] = {};

    {
        auto slot4 = reinterpret_cast<void (*)(void*, void*, uintptr_t, uintptr_t)>(lift_field<void*>(vtE, 0x10));
        slot4(E, out, lift_field<uintptr_t>(self, 0xF0), mem_00B40640);
    }

    const float* angles = lift_field<const float*>(out, 0x48);
    ext_0067E410(mat, 0, angles);

    {
        auto slot0 = reinterpret_cast<void (*)(void*, uintptr_t, void*, uintptr_t)>(lift_field<void*>(vtE, 0));
        slot0(E, lift_field<uintptr_t>(self, 0xF0), mat, mem_00B40640);
    }

    ext_00493F00(slot);
    ext_00493EE0(slot);
    ext_0065C650(lock);
}
} // namespace lift_0058AA60

// [0x0058CFE0] sub_0058CFE0 (36 bytes)
namespace lift_0058CFE0 {
extern void* __cdecl ext_0058B600(void); // updateEulersFromChildMatrix_0058B600
extern void* __cdecl ext_00594000(void); // getGlobal_00B40D08
extern void __thiscall ext_00678130(void* self, float value); // scaleValueByMode

// @name ForwardFloat00ToSubobject2E0
// @summary Reads a float at +0x00 of the pointer returned by ext_0058B600, calls ext_00594000 for a base pointer, then passes that float to ext_00678130 on base+0x2E0.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x2E0 void* field_0x2E0
extern void __cdecl fn_0058CFE0(void) {
    uint8_t* a = static_cast<uint8_t*>(ext_0058B600());
    const float value = *reinterpret_cast<const float*>(a);

    uint8_t* base = static_cast<uint8_t*>(ext_00594000());
    ext_00678130(base + 0x2E0, value);
}
} // namespace lift_0058CFE0

// [0x0058B140]
namespace lift_0058B140 {
// @name ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getEulerX(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setEulerX(float), 0}>::updateOrientationFromValue_0058B140
// @class ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getEulerX(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setEulerX(float), 0}>
// @summary Queries a virtual getter on sub-object +0x4 for a matrix, converts it to Euler angles, stores a scalar arg at +0x130 and re-applies the Euler matrices from +0x12C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x12c float field_0x12c
// @field Unknown +0x130 float field_0x130

extern void* mem_00B40640;
extern void* ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
extern void ext_00694B60(void* self); // EulerAnglesFromHMatrixReordered
extern void ext_0058A8A0(void* self, void* arg); // NMData::HingeData::setEulerMatrices_0058A8A0

void sub_0058B140(void* self, float value)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x4);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(sub) + 0xC);
    float buf[9];
    using Fn = void* (*)(void* thisp, void* a, void* b, int c, void* d);
    void* r = reinterpret_cast<Fn>(fn)(base + 0x4, mem_00B40640, buf, 0, base + 0x12C);
    void* m = ext_0067E110(r, buf);
    ext_00694B60(m);
    *reinterpret_cast<float*>(base + 0x130) = value;
    ext_0058A8A0(self, base + 0x12C);
}
} // namespace lift_0058B140

// [0x0058B1E0]
namespace lift_0058B1E0 {
// @name ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getEulerZ(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setEulerZ(float), 0}>::updateOrientationFromValue_0058B1E0
// @class ExprParser::ReadWriteMethodType<AnimatableTransform, float, {protected: float __thiscall AnimatableTransform::getEulerZ(void) const, 0}, float, {protected: void __thiscall AnimatableTransform::setEulerZ(float), 0}>
// @summary Queries a getter on sub-object +0x4 for a matrix, converts it to Euler angles, stores a scalar arg at +0x134 and re-applies the Euler matrices from +0x12C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x12c float field_0x12c
// @field Unknown +0x134 float field_0x134

extern void* mem_00B40640;
extern void* ext_0067E110(const void* self, void* out); // ExtractMat3x3FromRows
extern void ext_00694B60(void* self); // EulerAnglesFromHMatrixReordered
extern void ext_0058A8A0(void* self, void* arg); // NMData::HingeData::setEulerMatrices_0058A8A0

void sub_0058B1E0(void* self, float value)
{
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x4);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(sub) + 0xC);
    float buf[9];
    using Fn = void* (*)(void* thisp, void* a, void* b, int c, void* d);
    void* r = reinterpret_cast<Fn>(fn)(base + 0x4, mem_00B40640, buf, 0, base + 0x12C);
    void* m = ext_0067E110(r, buf);
    ext_00694B60(m);
    *reinterpret_cast<float*>(base + 0x134) = value;
    ext_0058A8A0(self, base + 0x12C);
}
} // namespace lift_0058B1E0

// [0x00581820] sub_00581820 (791 bytes)
namespace lift_00581820 {
// Known callee 0x0055AEA0: RecordWithArrays::copyConstruct (copy-constructs a struct with scalar fields, a RecordVector44 at +0x18, and an ArrayBlock at +0x28)
extern void* ext_0055AEA0(void* self, const void* src); // RecordWithArrays::copyConstruct
// Known callee 0x00405FB0: throwErrorFromLiteral (throws; does not return)
extern void ext_00405FB0(void* self); // throwErrorFromLiteral
// Known callee 0x00554110: sub_00554110 (returns the current size used for the growth fallback)
extern uint32_t ext_00554110(void* self); // getElementCount60
// Known callee 0x00554140: allocate_60byte_array (allocates count 60-byte elements with overflow check)
extern void* ext_00554140(uint32_t count); // allocate_60byte_array
// Known callee 0x00581610: RecordWithArrays::copyConstructRange (copy-constructs records from [srcBegin, srcEnd) into dstBegin; returns one past the last)
extern uint8_t* ext_00581610(uint8_t* srcBegin, uint8_t* srcEnd, uint8_t* dstBegin); // RecordWithArrays::copyConstructRange
// Known callee 0x00581710: constructRecordRange (constructs count 60-byte records at dst from src; returns pointer past the last)
extern uint8_t* ext_00581710(uint8_t* dst, uint32_t count, const void* src); // constructRecordRange
// Known callee 0x0055B780: Unknown::destroyRecordRange_0055B780 (destroys and frees the per-record arrays in [begin, end))
extern void ext_0055B780(uint8_t* begin, uint8_t* end, void* self, uint8_t* extra); // destroyRecordRange_0055B780
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT thunk; deallocates a block)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x0055B860: sub_0055B860 (destroys a forward range of records; cleanup on exception path)
extern void ext_0055B860(void* self, int edx_unused, void* a1, void* a2); // DestroyRangeForward
// Known callee 0x005817F0: sub_005817F0 (uninitialized copy of 60-byte records; returns end of destination)
extern uint8_t* ext_005817F0(void* self, const uint8_t* first, const uint8_t* last, uint8_t* out); // DWORD_RangeCopy_thiscall
// Known callee 0x00581390: CopyFillRange_00581390 (copy-fills each 60-byte entry in [first, last) from src)
extern void ext_00581390(uint8_t* first, uint8_t* last, const void* src); // CopyFillRange_00581390
// Known callee 0x00581750: sub_00581750 (backward move of 60-byte records)
extern void ext_00581750(uint8_t* begin, uint8_t* end, uint8_t* value); // RelocateRangeBackwardWrapper
// Known callee 0x0055B720: Unknown::ResetContainers (destroys the string vector at +0x28 and the record vector at +0x18)
extern void ext_0055B720(void* this_ptr); // RecordWithArrays::ResetContainers

namespace {

constexpr uint32_t kElemSize = 60;
constexpr uint32_t kMaxElems = 0x04444444; // 0xFFFFFFFF / 60

// Element count between two element pointers (byte distance / 60).
inline uint32_t elemCount(const uint8_t* b, const uint8_t* e) {
    return static_cast<uint32_t>(static_cast<ptrdiff_t>(e - b) / static_cast<ptrdiff_t>(kElemSize));
}

} // namespace

// @name InsertRecordsAtWhere_00581820
// @class Acclaim2MotionIO
// @summary Inserts count copies of a 60-byte record built from val before where in the vector at self, growing storage (1.5x or exact) when needed.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0c void* field_0x0c
void __thiscall fn_00581820(void* self, uint32_t a1_unused, uint8_t* where, uint32_t count, const void* val) {
    (void)a1_unused;

    alignas(8) uint8_t tmp[0x40];
    std::memcpy(tmp, val, 4);
    ext_0055AEA0(tmp + 4, static_cast<const uint8_t*>(val) + 4);

    try {
        do {
            if (count == 0) {
                break;
            }

            uint8_t* first  = lift_field<uint8_t*>(self, 0x04);
            uint8_t* last   = lift_field<uint8_t*>(self, 0x08);
            uint8_t* capEnd = lift_field<uint8_t*>(self, 0x0c);
            uint32_t cap  = first ? elemCount(first, capEnd) : 0;
            uint32_t size = first ? elemCount(first, last) : 0;

            if (kMaxElems - size < count) {
                ext_00405FB0(nullptr);
            }

            if (cap >= size + count) {
                // Enough capacity: insert in place.
                uint32_t elemsAfter = elemCount(where, last);
                if (elemsAfter >= count) {
                    uint8_t* oldLast = last;
                    lift_field<uint8_t*>(self, 0x08) =
                        ext_005817F0(self, oldLast - count * kElemSize, oldLast, oldLast);
                    ext_00581750(where, oldLast - count * kElemSize, oldLast);
                    ext_00581390(where, where + count * kElemSize, tmp);
                } else {
                    uint8_t* oldLast = last;
                    uint32_t extra = count - elemsAfter;
                    uint8_t* mid = ext_00581710(oldLast, extra, tmp);
                    lift_field<uint8_t*>(self, 0x08) = mid;
                    lift_field<uint8_t*>(self, 0x08) = ext_005817F0(self, where, oldLast, mid);
                    ext_00581390(where, oldLast, tmp);
                }
                break;
            }

            // Grow storage: 1.5x when possible, otherwise exact size.
            uint32_t half = cap / 2;
            uint32_t newcap = (kMaxElems - half >= cap) ? cap + half : 0;
            if (newcap < size + count) {
                newcap = ext_00554110(self) + count;
            }

            uint8_t* newStorage = static_cast<uint8_t*>(ext_00554140(newcap));
            uint8_t* built = newStorage;
            try {
                uint8_t* p = ext_00581610(first, where, newStorage);
                built = p;
                p = ext_00581710(p, count, tmp);
                built = p;
                p = ext_00581610(where, last, p);
                built = p;
            } catch (...) {
                ext_0055B860(self, 0, built, newStorage);
                ext_006A5C5C(newStorage);
                throw;
            }

            if (first) {
                ext_0055B780(first, last, self, built);
                ext_006A5C5C(first);
            }

            lift_field<uint8_t*>(self, 0x0c) = newStorage + static_cast<size_t>(newcap) * kElemSize;
            lift_field<uint8_t*>(self, 0x08) = newStorage + static_cast<size_t>(size + count) * kElemSize;
            lift_field<uint8_t*>(self, 0x04) = newStorage;
        } while (false);
    } catch (...) {
        ext_0055B720(tmp + 4);
        throw;
    }

    ext_0055B720(tmp + 4);
}
} // namespace lift_00581820

// [0x00581B40] sub_00581B40 (182 bytes)
namespace lift_00581B40 {
extern void ext_00581820(void* self, void* where, uint8_t* val, uint32_t count, uint32_t unused_arg4); // InsertRecordsAtWhere_00581820
extern void* mem_00925134;  // IAT slot for MSVCR80!_invalid_parameter_noinfo

namespace {

// Element stride of the container (imul by 0x88888889 + sar 5 == signed /60).
constexpr intptr_t kElementSize = 60;

// Original calls _invalid_parameter_noinfo through mem_00925134 on every failed
// check; the call goes through the slot pointer, then the lift aborts.
[[noreturn]] void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
    std::abort();
}

inline uintptr_t addr(const void* p) {
    return reinterpret_cast<uintptr_t>(p);
}

}  // namespace

// Computes the element index of pos within the 60-byte-element array at self,
// inserts one copy via ext_00581820 before a2, then writes {self, begin + index*60}
// to *out.
// @name insertAtPositionIterator_00581B40
// @class Acclaim2MotionIO
// @summary Resolve insertion index from a position pointer, insert one record via ext_00581820, and return {container, iterator} through out.
// @field Unknown +0x04 uint8_t* field_0x04
// @field Unknown +0x08 uint8_t* field_0x08
void fn_00581B40(void* self, void** out, void* a2, uint8_t* pos, uint32_t unused_arg4) {
    uint8_t* begin = lift_field<uint8_t*>(self, 0x4);
    uint8_t* end = lift_field<uint8_t*>(self, 0x8);

    intptr_t index = 0;
    if (begin != nullptr &&
        (static_cast<intptr_t>(addr(end) - addr(begin)) / kElementSize) != 0) {
        if (addr(begin) > addr(end)) invalid_parameter();
        if (a2 == nullptr || a2 != self) invalid_parameter();
        index = static_cast<intptr_t>(addr(pos) - addr(begin)) / kElementSize;
    }

    ext_00581820(self, a2, pos, 1, unused_arg4);

    begin = lift_field<uint8_t*>(self, 0x4);
    end = lift_field<uint8_t*>(self, 0x8);
    if (addr(begin) > addr(end)) invalid_parameter();

    uint8_t* result = begin + index * kElementSize;
    if (addr(result) > addr(end)) invalid_parameter();
    if (addr(result) < addr(begin)) invalid_parameter();

    out[0] = self;
    out[1] = result;
}
} // namespace lift_00581B40

// [0x00587C80]
namespace lift_00587C80 {
extern void* __thiscall ext_0058F2F0(void* self, const void* other); // AnimatableTransform::AnimatableTransform
extern void* __thiscall ext_005B5BA0(void* self, const void* other); // copyCtor_005B5BA0
extern int mem_00928EAC; // "@ @"
extern int mem_0095AC64; // "P}X"
extern int mem_0095AC1C; // "PmX"
extern int mem_0095ABDC;
extern int mem_0095AB8C; // "@}X"
extern int mem_0095AB74;

// @name AnimatableTransform::copy_ctor
// @class AnimatableTransform
// @summary Copy constructor: runs the base copy-ctor, installs vtable pointers, and copy-constructs the Unknown subobject at +0x154.
// @field AnimatableTransform +0x00 uint32_t vftable_0
// @field AnimatableTransform +0x04 uint32_t vftable_4
// @field AnimatableTransform +0x08 uint32_t vftable_8
// @field AnimatableTransform +0x0C uint32_t vftable_c
// @field AnimatableTransform +0x150 uint32_t vftable_150
// @field AnimatableTransform +0x154 Unknown unknown_154
void* __thiscall fn_00587C80(void* self, const void* other) {
    (void)&mem_00928EAC;
    (void)&mem_0095AC64;
    (void)&mem_0095AC1C;
    (void)&mem_0095ABDC;
    (void)&mem_0095AB8C;
    (void)&mem_0095AB74;

    ext_0058F2F0(self, other);

    auto* dst = static_cast<unsigned char*>(self);
    const auto* src = static_cast<const unsigned char*>(other);

    lift_field<uint32_t>(dst, 0x150) = 0x00928EACu;

    lift_field<uint32_t>(dst, 0x00) = 0x0095AC64u;
    lift_field<uint32_t>(dst, 0x04) = 0x0095AC1Cu;
    lift_field<uint32_t>(dst, 0x08) = 0x0095ABDCu;
    lift_field<uint32_t>(dst, 0x0C) = 0x0095AB8Cu;
    lift_field<uint32_t>(dst, 0x150) = 0x0095AB74u;

    ext_005B5BA0(dst + 0x154, src + 0x154);

    return self;
}
} // namespace lift_00587C80

// [0x00583C90]
namespace lift_00583C90 {
// @name Acclaim2MotionIO::extractMotionChannels
// @class Acclaim2MotionIO
// @summary Recursively traverses a node's children, extracts transform channels for matching nodes, and updates named float-value entries.
// @field Node +0x168 void* field_0x168
// @field Node +0x1d4 void** children_begin
// @field Node +0x1d8 void** children_end

extern void* ext_006A6E9E(void* inptr, int32_t vfdelta, void* srctype, void* targettype, int32_t isreference); // thunk_MSVCR80___RTDynamicCast
extern uint8_t __stdcall ext_00553960(void* obj); // checkNotPredicate00584C10
extern void* __thiscall ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
extern void __thiscall ext_00557430(void* self, void* arg1, void* channels, uint8_t flags); // extractTransformChannels
extern void __thiscall ext_00583AE0(void* self, void* arg0, void* arg1); // Acclaim2MotionIO::populateNamedFloatEntries
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void (*mem_00925134)(void); // "P{b"

struct LocalChannelVector {
    uint32_t field_0x00;
    void* begin;
    void* end;
    void* cap;
};

void __thiscall fn_00583C90(void* self, void* arg0, void* node) {
    void** begin = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(node) + 0x1D4);
    void** end = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(node) + 0x1D8);
    if (begin > end) {
        mem_00925134();
    }

    for (void** it = begin; it != end; ++it) {
        void* child = *it;
        void* cast_result = ext_006A6E9E(
            child,
            0,
            reinterpret_cast<void*>(0x00A2FBBC),
            reinterpret_cast<void*>(0x00A36694),
            0
        );

        if (child != nullptr) {
            if (ext_00553960(child) == 0 && cast_result == nullptr) {
                LocalChannelVector channels{};
                ext_0049EEE0(&channels, reinterpret_cast<uint8_t*>(child) + 0x168);
                ext_00557430(self, child, &channels, 1);

                using GetKeyFn = void* (__thiscall*)(void*, void*);
                void** vtable = *reinterpret_cast<void***>(child);
                GetKeyFn get_key = reinterpret_cast<GetKeyFn>(vtable[0x24 / 4]);
                void* key = get_key(child, &channels);

                ext_00583AE0(self, arg0, key);

                if (channels.begin != nullptr) {
                    ext_006A5C5C(channels.begin);
                }
                channels.begin = nullptr;
                channels.end = nullptr;
                channels.cap = nullptr;
            }
            fn_00583C90(self, arg0, child);
        }
    }
}
} // namespace lift_00583C90

// [0x00582270]
namespace lift_00582270 {
// @name Acclaim2MotionIO::parseStreamRecords_00582270
// @class Acclaim2MotionIO
// @summary Reads a header and record blocks from an istream and inserts them into the object's map.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint8_t[28] field_0x04

extern void* (__thiscall* ext_00696D90)(void* self);
extern bool (__cdecl* ext_00696B70)(void* is, void* str);
extern void (__thiscall* ext_00697070)(void* self, void* src_str);
extern void* (__cdecl* ext_00404F00)(void* out_str, int32_t value);
extern void (__cdecl* ext_006A6C87)(void* fn);
extern bool (__thiscall* ext_0057FF70)(void* self, const void* name, const void* src, uint8_t flag);
extern void (__thiscall* ext_0040ECB0)(void* self, const void* value);
extern void* (__thiscall* ext_0057CD50)(void* self, const void* key);
extern uint8_t (__cdecl* ext_00696BD0)(void* stream, void* str);
extern uint32_t (__cdecl* ext_00665570)(void* str, void* delim, void* out_vec);
extern void (__cdecl* ext_006A5C5C)(void* ptr);
extern void (__thiscall* ext_0057DCE0)(void* self, const void* src);
extern bool (__thiscall* ext_00582100)(void* this_ptr, int32_t* key_ptr, void* val, uint8_t throw_if_exists);
extern void (__thiscall* ext_00558B90)(void* self);

extern void* (__cdecl* mem_009250EC)(void* is, void* str);
extern void* (__thiscall* mem_009250DC)(void* ios_base);
extern bool (__cdecl* mem_00924FB0)(const void* a, const void* b);
extern void (__thiscall* mem_00924FF4)(void* str);
extern uint32_t mem_00B3D8D4;
extern uint32_t mem_00B3D8C8;
extern uint32_t mem_00B3D8CC;
extern uint32_t mem_00B3D8D0;
extern uint8_t mem_0091CDD0[];
extern uint8_t mem_00B3D8C4[];
extern const char mem_009525BC[]; // " \t"
extern void* (__thiscall* mem_00924FE4)(void* str, const char* s);
extern void (__cdecl* mem_00925134)(); // "P{b"
extern bool (__cdecl* mem_00924FC0)(const void* str, const char* s);
extern const char mem_0092B4B0[]; // "\\"
extern void* (__thiscall* mem_00924FE8)(void* str);
extern const char mem_0095A058[]; // "= \t"
extern void* (__thiscall* mem_00924FDC)(void* dst, const void* src);
extern void (__thiscall* mem_00924EA8)(void* str);
extern bool (__cdecl* mem_00924FC4)(const void* a, const void* b);

struct Vec3Ptr {
    uint8_t* begin;
    uint8_t* end;
    uint8_t* cap;
};

static void destroyStringVector(Vec3Ptr& vec) {
    if (vec.begin != nullptr) {
        for (uint8_t* p = vec.begin; p != vec.end; p += 0x1C) {
            mem_00924FF4(p);
        }
        ext_006A5C5C(vec.begin);
    }
    vec.begin = nullptr;
    vec.end = nullptr;
    vec.cap = nullptr;
}

static void destroyRecordVector(Vec3Ptr& vec) {
    if (vec.begin != nullptr) {
        for (uint8_t* p = vec.begin; p != vec.end; p += 0x2C) {
            ext_00558B90(p);
        }
        ext_006A5C5C(vec.begin);
    }
    vec.begin = nullptr;
    vec.end = nullptr;
    vec.cap = nullptr;
}

int32_t __thiscall fn_00582270(void* self, int32_t arg1, int32_t arg2) {
    int32_t ret_val = arg1 + 1;
    void* stream = reinterpret_cast<void*>(static_cast<uintptr_t>(arg1));
    void* str_field = reinterpret_cast<uint8_t*>(self) + 0x04;

    uint8_t header[0x14];
    ext_00696D90(header);

    Vec3Ptr map_vec{nullptr, nullptr, nullptr};
    Vec3Ptr str_vec{nullptr, nullptr, nullptr};

    if (ext_00696B70(stream, str_field)) {
        ext_00697070(header, str_field);
    }

    for (;;) {
        void* is_res = mem_009250EC(stream, str_field);
        uint8_t* vtable = *reinterpret_cast<uint8_t**>(is_res);
        int32_t ios_offset = *reinterpret_cast<int32_t*>(vtable + 0x04);
        void* ios_ptr = reinterpret_cast<uint8_t*>(is_res) + ios_offset;

        bool cont = false;
        if (mem_009250DC(ios_ptr) != nullptr) {
            uint8_t tmp_str[0x1C];
            ext_00404F00(tmp_str, arg1);
            if (mem_00924FB0(str_field, tmp_str)) {
                cont = true;
            }
            mem_00924FF4(tmp_str);
        }

        if (!cont) {
            break;
        }

        Vec3Ptr tokens{nullptr, nullptr, nullptr};
        if ((mem_00B3D8D4 & 1) == 0) {
            mem_00B3D8D4 |= 1;
            mem_00B3D8C8 = 0;
            mem_00B3D8CC = 0;
            mem_00B3D8D0 = 0;
            ext_006A6C87(mem_0091CDD0);
        }

        ext_0057FF70(&map_vec, str_field, mem_00B3D8C4, 1);
        ext_0040ECB0(&str_vec, str_field);
        void* record_list = ext_0057CD50(&map_vec, str_field);
        uint8_t flag = 0;

        for (;;) {
            ext_00696BD0(stream, str_field);
            uint8_t delim_str[0x1C];
            mem_00924FE4(delim_str, mem_009525BC);
            ext_00665570(str_field, delim_str, &tokens);
            mem_00924FF4(delim_str);

            if (tokens.begin > tokens.end) {
                mem_00925134();
            }

            uint8_t* it = tokens.begin;
            while (it != tokens.end) {
                if (it >= tokens.end) {
                    mem_00925134();
                }
                if (mem_00924FC0(it, mem_0092B4B0)) {
                    flag = 1;
                } else {
                    uint8_t rec[0x3C];
                    rec[0] = flag;
                    mem_00924FE8(rec + 0x04);
                    mem_00924FE8(rec + 0x20);
                    flag = 0;

                    void* obj0 = *reinterpret_cast<void**>(self);
                    int32_t mode = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(obj0) + 0xE0);
                    if (mode == 1) {
                        Vec3Ptr sub_tokens{nullptr, nullptr, nullptr};
                        uint8_t sub_delim[0x1C];
                        mem_00924FE4(sub_delim, mem_0095A058);
                        ext_00665570(it, sub_delim, &sub_tokens);
                        mem_00924FF4(sub_delim);

                        if (sub_tokens.begin == nullptr || (sub_tokens.end - sub_tokens.begin) / 0x1C == 0) {
                            mem_00925134();
                        }
                        mem_00924FDC(rec + 0x04, sub_tokens.begin);

                        if (sub_tokens.begin == nullptr || static_cast<uint32_t>((sub_tokens.end - sub_tokens.begin) / 0x1C) <= 1) {
                            mem_00925134();
                        }
                        mem_00924FDC(rec + 0x20, sub_tokens.begin + 0x1C);
                        destroyStringVector(sub_tokens);
                    } else if (mode == 0) {
                        mem_00924EA8(rec + 0x04);
                        if (it >= tokens.end) {
                            mem_00925134();
                        }
                        mem_00924FDC(rec + 0x20, it);
                    }

                    ext_0057DCE0(record_list, rec);
                    mem_00924FF4(rec + 0x20);
                    mem_00924FF4(rec + 0x04);
                }

                if (it >= tokens.end) {
                    mem_00925134();
                }
                it += 0x1C;
            }

            if (flag == 0) {
                break;
            }
        }

        destroyStringVector(tokens);
    }

    void* obj0 = *reinterpret_cast<void**>(self);
    ext_00582100(reinterpret_cast<uint8_t*>(obj0) + 0xE4, &arg2, header, 1);

    uint8_t end_str[0x1C];
    ext_00404F00(end_str, arg1);
    bool matched = mem_00924FC4(str_field, end_str);
    mem_00924FF4(end_str);

    destroyStringVector(str_vec);
    destroyRecordVector(map_vec);

    return matched ? ret_val : -1;
}
} // namespace lift_00582270

// [0x00583DD0] sub_00583DD0 (252 bytes)
namespace lift_00583DD0 {
extern uint32_t __thiscall ext_005821E0(void* self, int32_t key); // Acclaim2MotionIO::getOrInsertDefault_005821E0
extern void* __thiscall ext_0049EEE0(void* self, void* src); // copyEightByteRange_0049EEE0
extern void __thiscall ext_00557430(void* self, void* arg1, void* channels, uint8_t flags); // extractTransformChannels
extern void __thiscall ext_00583AE0(void* self, void* arg0, void* arg1, void* arg2); // Acclaim2MotionIO::populateNamedFloatEntries
extern void __thiscall ext_00583C90(void* self, void* arg0, void* node); // Acclaim2MotionIO::extractMotionChannels
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern int mem_00924FE4;  // MSVCP80!std::string::string(const char*)
extern int mem_00924FDC;  // MSVCP80!std::string::operator=(const std::string&)
extern int mem_00924FF4;  // MSVCP80!std::string::~string()
extern int mem_0093E1E4;  // .rdata string
extern int mem_00955998;  // .rdata float 2.0f

// @name Acclaim2MotionIO::updateNodeTransformChannels_00583DD0
// @class Acclaim2MotionIO
// @summary Looks up or inserts an entry for key, extracts transform channels from the root node at +0x414, updates entries, and traverses child nodes.
// @field Unknown +0x414 void* field_0x414
// @field Unknown +0x46C float field_0x46C

void __thiscall fn_00583DD0(void* self, int32_t key) {
    auto* selfBytes = static_cast<uint8_t*>(self);
    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_005821E0(selfBytes + 0x46C, key)));

    uint8_t* node = *reinterpret_cast<uint8_t**>(selfBytes + 0x414) + 0x160;

    alignas(8) uint8_t str[0x1C] = {};
    alignas(8) uint8_t channels[0x10] = {};

    using StringCtorCStrFn = void (__thiscall*)(void*, const char*);
    using StringAssignFn = void* (__thiscall*)(void*, const void*);
    using StringDtorFn = void (__thiscall*)(void*);
    using GetNameFn = const void* (__thiscall*)(void*);

    auto strCtorCStr = reinterpret_cast<StringCtorCStrFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FE4)));
    auto strAssign = reinterpret_cast<StringAssignFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FDC)));
    auto strDtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));

    strCtorCStr(str, reinterpret_cast<const char*>(&mem_0093E1E4));

    float threshold = *reinterpret_cast<const float*>(&mem_00955998);
    if (*reinterpret_cast<const float*>(selfBytes + 0x46C) >= threshold) {
        auto vtable = *reinterpret_cast<uintptr_t**>(node);
        auto getName = reinterpret_cast<GetNameFn>(vtable[9]);
        strAssign(str, getName(node));
    }

    ext_0049EEE0(channels, node + 0x168);
    ext_00557430(self, node, channels, 0);
    ext_00583AE0(self, entry, str, channels);
    ext_00583C90(self, entry, node);

    void** chanPtrs = reinterpret_cast<void**>(channels);
    if (chanPtrs[1] != nullptr) {
        ext_006A5C5C(chanPtrs[1]);
    }
    chanPtrs[1] = nullptr;
    chanPtrs[2] = nullptr;
    chanPtrs[3] = nullptr;

    strDtor(str);
}
} // namespace lift_00583DD0

// [0x00580100]
namespace lift_00580100 {
// @name Acclaim2MotionIO::parseSectionedStream
// @class Acclaim2MotionIO
// @summary Parses a ':'-prefixed sectioned text stream into object fields, vectors, and sub-records.
// @field Unknown +0x00 void* targetObj
// @field Unknown +0x04 std::string currentToken

extern bool ext_00696910(void* stream, char delim); // skipUntilCharOrEofSkippingComments
extern bool ext_00696C30(std::istream& in, std::string& out, const std::string& sep); // ReadDelimitedUntil
extern uint32_t ext_00573250(void* self); // StringConstIterator::getCheckedPtr
extern bool ext_006968D0(void* stream); // skipLine
extern int ext_006A6C87(void* fn);
extern uint8_t ext_00696BD0(void* stream, void* str); // readLineFromStream
extern uint32_t ext_00665570(void* self, void* sep, void* out_vec); // copyStringRangeAndCount
extern void* ext_0041CCC0(void* self, uint32_t index); // Vector28::at
extern uint32_t ext_00401AC0(void* self); // getVectorSize28
extern void ext_004026E0(void* this_ptr); // std_vector_string_Tidy
extern bool ext_00696B70(void* is, void* str); // readTokenSkipBlanks
extern void ext_0040ECB0(void* self, const void* value); // PushBackString_0040ECB0
extern void ext_0057FD60(void* self, void* val); // Vector20::push_back
extern void ext_0057FE10(void* self, const void* value); // Acclaim2MotionIO::pushBackElement_0057FE10
extern void* ext_0057D7F0(void* self); // PlainFloatsAndString::PlainFloatsAndString
extern void ext_0057FEC0(void* self, void* val); // Vector_56B::push_back
extern void ext_00557280(void* self); // Acclaim2MotionIO::ReleaseStringMembers_00557280
extern void* ext_0057BB40(void* self); // PairOfStrings::PairOfStrings
extern void ext_00689FF0(void* self, void* val); // Vector_56B::push_back
extern void ext_0046FAD0(void* self); // destroyTwoStrings
extern void ext_00697070(void* self, void* src_str); // parseFourIntsAndUpdate
extern void ext_00696DD0(void* self); // normalizeTimecode
extern bool ext_00696980(void* stream, void* term); // readUntilTokenSkippingComments
extern void* ext_00403560(void* self, const void* src); // StringExceptionWithMember::ctor
extern void ext_006A6DD2(void* exc, void* ti); // thunk_MSVCR80__CxxThrowException

extern uint32_t mem_00B3D884;
extern int mem_009250EC, mem_009250DC, mem_00924FC0, mem_009250D0;
extern int mem_00925134, mem_00924E44, mem_00924FE4, mem_00924FF4; // "P{b"
extern int mem_00924FE0, mem_00924FC4, mem_00924FF0, mem_009251F0;
extern int mem_009250D8, mem_00924EC4, mem_009250F0, mem_00924FDC;
extern int mem_00925234, mem_009250D4, mem_00924FEC, mem_00924FCC;
extern int mem_00924ECC;

namespace {

struct StringVec {
    uint32_t begin = 0;
    uint32_t end = 0;
    uint32_t cap = 0;
};

[[noreturn]] void throw_string_exc(const std::string& msg) {
    uint8_t exc[44]{};
    ext_00403560(exc, &msg);
    ext_006A6DD2(exc, reinterpret_cast<void*>(0x009F8908));
    std::abort();
}

bool tok_is(const std::string& tok, uintptr_t addr) {
    return tok == reinterpret_cast<const char*>(addr);
}

void parse_scale_modifier(const std::string& tok, StringVec& vec, float* out_val) {
    if (ext_00401AC0(&vec) < 2) {
        return;
    }
    auto* elem = static_cast<std::string*>(ext_0041CCC0(&vec, 1));
    float val = static_cast<float>(std::atof(elem->c_str()));
    if (tok.find('*') != std::string::npos) {
        *out_val = val;
    } else if (tok.find('/') != std::string::npos) {
        *out_val = 1.0f / val;
    }
}

} // namespace

bool __thiscall fn_00580100(void* self, std::istream* stream) {
    (void)mem_009250EC; (void)mem_009250DC; (void)mem_00924FC0; (void)mem_009250D0;
    (void)mem_00925134; (void)mem_00924E44; (void)mem_00924FE4; (void)mem_00924FF4;
    (void)mem_00924FE0; (void)mem_00924FC4; (void)mem_00924FF0; (void)mem_009251F0;
    (void)mem_009250D8; (void)mem_00924EC4; (void)mem_009250F0; (void)mem_00924FDC;
    (void)mem_00925234; (void)mem_009250D4; (void)mem_00924FEC; (void)mem_00924FCC;
    (void)mem_00924ECC;
    if (!(mem_00B3D884 & 1)) {
        mem_00B3D884 |= 1;
        ext_006A6C87(reinterpret_cast<void*>(0x0091CD40));
    }
    ext_00696910(stream, ':');
    auto* tok = reinterpret_cast<std::string*>(static_cast<uint8_t*>(self) + 0x04);
    *stream >> *tok;
    if (!*stream) {
        return !tok->empty();
    }

    while (true) {
        if (tok->empty() || (*tok)[0] != ':') {
            break;
        }

        uint8_t* obj = lift_field<uint8_t*>(self, 0x00);

        if (tok_is(*tok, 0x0095A04C) || tok_is(*tok, 0x00958BDC)) {
            *stream >> *reinterpret_cast<float*>(obj);
        } else if (tok_is(*tok, 0x00959BEC)) {
            std::string sep(":END-DOCUMENTATION");
            if (!ext_00696C30(*stream, *reinterpret_cast<std::string*>(obj + 0x04), sep)) {
                return false;
            }
        } else if (tok_is(*tok, 0x00958D0C)) {
            std::string sep(":end-documentation");
            if (!ext_00696C30(*stream, *reinterpret_cast<std::string*>(obj + 0x04), sep)) {
                return false;
            }
        } else if (tok_is(*tok, 0x00959BA8) || tok_is(*tok, 0x0095A02C)) {
            lift_field<int32_t>(obj, 0x48) = 0;
            lift_field<float>(obj, 0x40) = 1.0f;
            lift_field<uint8_t>(obj, 0x55) = 1;
        } else if (tok_is(*tok, 0x00959B9C) || tok_is(*tok, 0x0095A020)) {
            lift_field<int32_t>(obj, 0x48) = 1;
            lift_field<float>(obj, 0x40) = 1.0f;
            lift_field<uint8_t>(obj, 0x55) = 1;
        } else if (tok_is(*tok, 0x0095A018) || tok_is(*tok, 0x0095A010)) {
            lift_field<float>(obj, 0x44) = 1.0f;
            lift_field<int32_t>(obj, 0x4C) = 0;
            ext_00696B70(stream, tok);
            if (tok_is(*tok, 0x00959FDC)) {
                lift_field<int32_t>(obj, 0x4C) = 1;
            } else if (tok_is(*tok, 0x00959FD4)) {
                lift_field<int32_t>(obj, 0x4C) = 2;
            }
            lift_field<uint8_t>(obj, 0x54) = 1;
        } else if (tok_is(*tok, 0x0095A008) || tok_is(*tok, 0x0095A000)) {
            lift_field<int32_t>(obj, 0x4C) = 3;
            ext_00696B70(stream, tok);
            if (tok_is(*tok, 0x00959FE4)) {
                lift_field<int32_t>(obj, 0x4C) = 4;
            }
            lift_field<uint8_t>(obj, 0x54) = 1;
        } else if (tok_is(*tok, 0x00959BB4) || tok_is(*tok, 0x00958D04)) {
            *stream >> *tok;
            while (*stream) {
                if (!tok->empty() && (*tok)[0] == ':') {
                    (void)ext_00573250(tok);
                    break;
                }
                if (tok_is(*tok, 0x00959FF8) || tok_is(*tok, 0x00958F48)) {
                    lift_field<uint8_t>(obj, 0x56) = 1;
                    lift_field<int32_t>(obj, 0x50) = 0;
                    lift_field<float>(obj, 0x3C) = 1.0f;
                    ext_00696BD0(stream, tok);
                    StringVec vec{};
                    std::string sep("*/ \t");
                    ext_00665570(tok, &sep, &vec);
                    auto* first = static_cast<std::string*>(ext_0041CCC0(&vec, 0));
                    if (tok_is(*first, 0x00958CD0)) {
                        lift_field<int32_t>(obj, 0x50) = 1;
                    }
                    parse_scale_modifier(*tok, vec, reinterpret_cast<float*>(obj + 0x3C));
                    ext_004026E0(&vec);
                } else if (tok_is(*tok, 0x00959FF0) || tok_is(*tok, 0x00958F38)) {
                    lift_field<uint8_t>(obj, 0x54) = 1;
                    lift_field<int32_t>(obj, 0x4C) = 3;
                    lift_field<float>(obj, 0x44) = 1.0f;
                    ext_00696BD0(stream, tok);
                    StringVec vec{};
                    std::string sep("*/ \t");
                    ext_00665570(tok, &sep, &vec);
                    auto* first = static_cast<std::string*>(ext_0041CCC0(&vec, 0));
                    if (tok_is(*first, 0x0093F8FC)) {
                        lift_field<int32_t>(obj, 0x4C) = 0;
                    } else if (tok_is(*first, 0x00958CBC)) {
                        lift_field<int32_t>(obj, 0x4C) = 1;
                    } else if (tok_is(*first, 0x00958CC0)) {
                        lift_field<int32_t>(obj, 0x4C) = 2;
                    } else if (tok_is(*first, 0x00958CB4)) {
                        lift_field<int32_t>(obj, 0x4C) = 4;
                    } else if (tok_is(*first, 0x00958CB0)) {
                        lift_field<int32_t>(obj, 0x4C) = 5;
                    }
                    parse_scale_modifier(*tok, vec, reinterpret_cast<float*>(obj + 0x44));
                    ext_004026E0(&vec);
                } else if (tok_is(*tok, 0x00959FE8) || tok_is(*tok, 0x00958F30)) {
                    lift_field<uint8_t>(obj, 0x55) = 1;
                    lift_field<int32_t>(obj, 0x48) = 0;
                    lift_field<float>(obj, 0x40) = 1.0f;
                    ext_00696BD0(stream, tok);
                    StringVec vec{};
                    std::string sep("*/ \t");
                    ext_00665570(tok, &sep, &vec);
                    auto* first = static_cast<std::string*>(ext_0041CCC0(&vec, 0));
                    if (tok_is(*first, 0x00958CD8)) {
                        lift_field<int32_t>(obj, 0x48) = 1;
                    } else if (tok_is(*first, 0x00958CAC)) {
                        lift_field<int32_t>(obj, 0x48) = 2;
                    }
                    parse_scale_modifier(*tok, vec, reinterpret_cast<float*>(obj + 0x40));
                    ext_004026E0(&vec);
                } else if (tok_is(*tok, 0x0092F148)) {
                    ext_006968D0(stream);
                }
                *stream >> *tok;
            }
            continue;
        }

        if (tok_is(*tok, 0x00959FC0) || tok_is(*tok, 0x00959FAC) ||
            tok_is(*tok, 0x00959F98) || tok_is(*tok, 0x00959F84)) {
            *stream >> lift_field<int32_t>(obj, 0x5C);
            lift_field<uint8_t>(obj, 0x68) = 1;
        } else if (tok_is(*tok, 0x00959F74) || tok_is(*tok, 0x00959F64)) {
            int32_t val = 0;
            *stream >> val;
            lift_field<int32_t>(obj, 0x6C) = val;
            ext_00696DD0(obj + 0x6C);
            lift_field<uint8_t>(obj, 0x81) = 1;
        } else if (tok_is(*tok, 0x00959F58) || tok_is(*tok, 0x00959F4C)) {
            *stream >> *tok;
            ext_00697070(obj + 0x6C, tok);
            lift_field<uint8_t>(obj, 0x80) = 1;
        } else if (tok_is(*tok, 0x00959F3C) || tok_is(*tok, 0x00959F2C)) {
            ext_00696BD0(stream, tok);
            StringVec vec{};
            std::string sep("- \t");
            ext_00665570(tok, &sep, &vec);
            auto* first = static_cast<std::string*>(ext_0041CCC0(&vec, 0));
            lift_field<int32_t>(obj, 0x60) = std::atol(first->c_str());
            lift_field<uint8_t>(obj, 0x69) = 1;
            if (ext_00401AC0(&vec) > 1) {
                auto* second = static_cast<std::string*>(ext_0041CCC0(&vec, 1));
                lift_field<int32_t>(obj, 0x64) = std::atol(second->c_str());
                lift_field<uint8_t>(obj, 0x6A) = 1;
            }
            ext_004026E0(&vec);
        } else if (tok_is(*tok, 0x00959BD8) || tok_is(*tok, 0x00959F18)) {
            lift_field<int32_t>(obj, 0xE0) = 0;
        } else if (tok_is(*tok, 0x00959BBC) || tok_is(*tok, 0x00959EFC)) {
            lift_field<int32_t>(obj, 0xE0) = 1;
        } else if (tok_is(*tok, 0x00959EE8) || tok_is(*tok, 0x00959ED4)) {
            *stream >> *tok;
            std::string msg = std::string("Error in \"int loadAMC(const String& file) \": Keyword :CUSTOM-SPECIFIED used with unsupported structure - ") +
                              *tok + "\n";
            throw_string_exc(msg);
        } else if (tok_is(*tok, 0x00959EC4) || tok_is(*tok, 0x00959EB4)) {
            *stream >> *tok;
            if (tok_is(*tok, 0x009576C4)) {
                struct {
                    float f;
                    StringVec vec;
                } elem{};
                *stream >> elem.f;
                while (ext_00696B70(stream, tok)) {
                    ext_0040ECB0(&elem.vec, tok);
                }
                ext_0057FD60(obj + 0x84, &elem);
                ext_004026E0(&elem.vec);
            } else if (tok_is(*tok, 0x00959E20)) {
                struct {
                    float f[3];
                    StringVec vec;
                } elem{};
                *stream >> elem.f[0] >> elem.f[1] >> elem.f[2];
                while (ext_00696B70(stream, tok)) {
                    ext_0040ECB0(&elem.vec, tok);
                }
                ext_0057FE10(obj + 0x94, &elem);
                ext_004026E0(&elem.vec);
            } else if (tok_is(*tok, 0x00959E10)) {
                uint8_t elem[56];
                ext_0057D7F0(elem);
                *stream >> lift_field<float>(elem, 0x00)
                        >> lift_field<float>(elem, 0x04)
                        >> lift_field<float>(elem, 0x08)
                        >> lift_field<std::string>(elem, 0x0C);
                while (ext_00696B70(stream, tok)) {
                    ext_0040ECB0(elem + 0x28, tok);
                }
                ext_0057FEC0(obj + 0xA4, elem);
                ext_00557280(elem);
            } else {
                uint8_t pair[56];
                ext_0057BB40(pair);
                lift_field<std::string>(pair, 0x00) = *tok;
                ext_00696BD0(stream, pair + 0x1C);
                ext_00689FF0(obj + 0xB4, pair);
                ext_0046FAD0(pair);
            }
        } else if (tok_is(*tok, 0x00959EAC) || tok_is(*tok, 0x00959EA0) ||
                   tok_is(*tok, 0x00959E98) || tok_is(*tok, 0x00959E8C)) {
            *stream >> lift_field<std::string>(obj, 0xC4);
        } else if (tok_is(*tok, 0x00959E74)) {
            std::string term(":ASF-REFERENCE-END");
            ext_00696980(stream, &term);
            std::string msg("Error in \"int loadAMC(const String& file) \": Local ASF declaration using the keywords :ASF-REFERENCE-BEGIN <asf> :ASF-REFERENCE-END not currently supported \n");
            throw_string_exc(msg);
        } else if (tok_is(*tok, 0x00959E5C)) {
            std::string term(":asf-reference-end");
            ext_00696980(stream, &term);
            std::string msg("Error in \"int loadAMC(const String& file) \": Local ASF declaration using the keywords :ASF-REFERENCE-BEGIN <asf> :ASF-REFERENCE-END not currently supported \n");
            throw_string_exc(msg);
        } else if (tok_is(*tok, 0x00959E54) || tok_is(*tok, 0x00958BF4)) {
            *stream >> lift_field<std::string>(obj, 0x20);
        }

        ext_006968D0(stream);
        *stream >> *tok;
        if (!*stream) {
            break;
        }
    }

    return !tok->empty();
}
} // namespace lift_00580100

// [0x005828C0]
namespace lift_005828C0 {
// @name Acclaim2MotionIO::loadFile_005828C0
// @class Acclaim2MotionIO
// @summary Open a file, reset state, parse sectioned stream and sub-data, set loaded flag on success, or throw on open failure.
// @field Unknown +0x00 void* field_0x00

void ext_00581D90(void* self);
bool ext_00580100(void* self, void* stream);
bool ext_00582860(void* self, void* stream);
void* ext_00403560(void* self, const void* src);
void ext_006A6DD2(void);

extern const char mem_0095A05C[]; // "Error in \"int loadAMC(const String& file) \": Cannot open file "
extern const char mem_00941F08[]; // "\n"
extern uint32_t mem_00924FF0;
extern uint32_t mem_009250C4;
extern uint32_t mem_009250DC;
extern uint32_t mem_009250C8;
extern uint32_t mem_009250CC;
extern uint32_t mem_00924FCC;
extern uint32_t mem_00924ECC;
extern uint32_t mem_00924FF4;

bool fn_005828C0(void* self, const std::string* filename) {
    (void)mem_00924FF0;
    (void)mem_009250C4;
    (void)mem_009250DC;
    (void)mem_009250C8;
    (void)mem_009250CC;
    (void)mem_00924FCC;
    (void)mem_00924ECC;
    (void)mem_00924FF4;

    std::ifstream ifs(filename->c_str(), std::ios::in);
    if (!ifs) {
        std::string msg = std::string(mem_0095A05C) + *filename + mem_00941F08;
        uint8_t exc[0x28]{};
        ext_00403560(exc, &msg);
        *reinterpret_cast<uint32_t*>(exc) = 0x9570DCu;
        ext_006A6DD2();
        return false;
    }

    void* inner = *static_cast<void**>(self);
    ext_00581D90(inner);

    if (!ext_00580100(self, &ifs) || !ext_00582860(self, &ifs)) {
        ifs.close();
        return false;
    }

    ifs.close();
    *reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(*static_cast<void**>(self)) + 0xF4) = 1;
    return true;
}
} // namespace lift_005828C0
