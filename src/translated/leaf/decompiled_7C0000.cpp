// Translated C++20 unit: src/translated/leaf/decompiled_7C0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace lift_007C97A0 {
// @name Unknown::setField44IfBit0Clear
// @class Unknown
// @summary Sets the 32-bit field at +0x44 if bit 0 of +0x9C is clear.
// @field Unknown +0x44 uint32_t field_0x44


extern uint32_t ext_007C9260(void* self); // getField9CBit0

void fn_007C97A0(void* self, uint32_t value) {
    if (ext_007C9260(self) == 0) {
        *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x44) = value;
    }
}
} // namespace lift_007C97A0

// [0x007C9930]
namespace lift_007C9930 {
// @name CallHelperThenDispatchAt15C
// @summary Calls ext_007C98C0 on the argument, then calls the indirect target in mem_00AB28C8 with (this+0x40+0x15C, this, this).
// @field Unknown +0x40 DWORD field_0x40

extern void ext_007C98C0(void* self); // unlinkAndRemoveFromTree
extern DWORD mem_00AB28C8;

extern void __cdecl sub_007C9930(void* self) {
    ext_007C98C0(self);
    using DispatchFn = void(__cdecl*)(DWORD, void*, void*);
    auto target = reinterpret_cast<DispatchFn>(mem_00AB28C8);
    DWORD arg = lift_field<DWORD>(self, 0x40) + 0x15C;
    target(arg, self, self);
}
} // namespace lift_007C9930

// [0x007C9370] sub_007C9370 (34 bytes)
namespace lift_007C9370 {
// Known callee 0x007CA120: sub_007CA120 (121 bytes), cdecl, 4 stack args.
extern uint32_t ext_007CA120(void* a0, void* a1, uint32_t a2, uint32_t a3); // transformPointBetweenBodies

// @name forwardWithSubobject
// @summary Calls ext_007CA120 with this->+0x98 as first argument, this+0x12C as second, 0 as third, and arg2 as fourth; returns its result.
// @field Unknown +0x98 void* field_0x98
// @field Unknown +0x12C void* field_0x12C
uint32_t fn_007C9370(void* self, uint32_t arg2) {
    void* handle = lift_field<void*>(self, 0x98);
    void* sub = reinterpret_cast<uint8_t*>(self) + 0x12C;
    return ext_007CA120(handle, sub, 0, arg2);
}
} // namespace lift_007C9370

// [0x007C5950] sub_007C5950 (34 bytes)
namespace lift_007C5950 {
// Known callee 0x006A7256: thunk_MSVCR80__CIacos (IAT jump thunk forwarding to MSVCR80!_CIacos.)
// The CRT helper takes its operand and returns its result on the x87 stack; modelled here as float in/out.
extern float ext_006A7256(float x); // thunk_MSVCR80__CIacos

// @name doubleAcosOfField1B0
// @summary Returns 2 * acos(field at +0x1B0), with float rounding at each intermediate step.
// @field Unknown +0x1B0 float field_0x1B0
float fn_007C5950(void* self) {
    const auto* base = static_cast<const unsigned char*>(self);
    float a;
    std::memcpy(&a, base + 0x1B0, sizeof(a));
    float r = ext_006A7256(a);   // acos
    r = r + r;                   // 2 * acos
    return r;
}
} // namespace lift_007C5950

// [0x007C9340] sub_007C9340 (36 bytes)
namespace lift_007C9340 {
// @name copyVec3FromIndexedElement
// @summary Copies three floats at +0x10 of the idx-th 32-byte element of base into out[0..2].
void fn_007C9340(const void* base, UINT idx, FLOAT* out) {
    const auto* element = reinterpret_cast<const uint8_t*>(base) + static_cast<size_t>(idx) * 32u;
    out[0] = lift_field<FLOAT>(element, 0x10);
    out[1] = lift_field<FLOAT>(element, 0x14);
    out[2] = lift_field<FLOAT>(element, 0x18);
}
} // namespace lift_007C9340

// [0x007C9CD0]
namespace lift_007C9CD0 {
// @name setAbsField04
// @summary Stores the absolute value of a float argument into offset +0x04 of the target struct.
// @field Target +0x04 float field_0x04


void sub_007C9CD0(void* dst, float val) {
    float abs_val = (val < 0.0f) ? -val : val;
    *reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(dst) + 0x4) = abs_val;
}
} // namespace lift_007C9CD0

// [0x007C62B0]
namespace lift_007C62B0 {
// @name set_vec3_0xb0
// @summary Store three float values into object fields at offsets 0xb0, 0xb4, and 0xb8
// @field Object +0xb0 float field_0xb0
// @field Object +0xb4 float field_0xb4
// @field Object +0xb8 float field_0xb8

void sub_007C62B0(uintptr_t obj, float a1, float a2, float a3) {
    *reinterpret_cast<float*>(obj + 0xb0) = a1;
    *reinterpret_cast<float*>(obj + 0xb4) = a2;
    *reinterpret_cast<float*>(obj + 0xb8) = a3;
}
} // namespace lift_007C62B0

// [0x007C6DB0]
namespace lift_007C6DB0 {
// @name initAndInvokeCallback
// @summary Initializes object via sub_007C6C60 and invokes callback at 0x00AB28C8 with field_0x17c + 0x114 and object
// @field Object +0x17c uint32_t field_0x17c


extern void ext_007C6C60(uint32_t); // destroyAndUnlinkNode
extern uint32_t mem_00AB28C8;

void sub_007C6DB0(uint32_t arg0) {
    ext_007C6C60(arg0);
    uint32_t ptr = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(arg0 + 0x17c)) + 0x114;
    using Fn = void (*)(uint32_t, uint32_t);
    Fn fn = reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00AB28C8));
    fn(ptr, arg0);
}
} // namespace lift_007C6DB0

// [0x007C9E20]
namespace lift_007C9E20 {
// @name SetValueAndUpdateFlag
// @summary Stores a 32-bit value at *p, then sets p[+0x04] to 1 if the value is nonzero or p[+0x50]/p[+0x1c] is nonzero, otherwise 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x50 uint32_t field_0x50


void SetValueAndUpdateFlag(uint32_t* p, uint32_t v) {
    *p = v;
    if (v == 0) {
        if (p[0x50 / 4] == v && p[0x1c / 4] == v) {
            p[0x04 / 4] = v;
            return;
        }
    }
    p[0x04 / 4] = 1;
}
} // namespace lift_007C9E20

// [0x007CA310] sub_007CA310 (37 bytes)
namespace lift_007CA310 {
// @name scaleVec3Store
// @summary Writes dst[i] = src[i] * s for i in 0..2 (3-float vector scale; dst and src are float[3] pointers, s is a float scalar).
// @field Unknown +0x00 float src_x
// @field Unknown +0x04 float src_y
// @field Unknown +0x08 float src_z
void scaleVec3Store(float* dst, float s, const float* src) {
    dst[0] = src[0] * s;
    dst[1] = src[1] * s;
    dst[2] = src[2] * s;
}
} // namespace lift_007CA310

// [0x007CD550] sub_007CD550 (37 bytes)
namespace lift_007CD550 {
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern void ext_007C9930(void* self); // CallHelperThenDispatchAt15C

// @name TakeField18ThenDispatchAt15C
// @summary Clears the pointer-sized slot at +0x18, and if it was non-null, passes it through ext_007D8700 and tail-dispatches the result to ext_007C9930; otherwise returns.
// @field Unknown +0x18 uint32_t field_0x18
void fn_007CD550(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t* slot = reinterpret_cast<uint32_t*>(base + 0x18);

    const uint32_t value = *slot;
    *slot = 0;
    if (value == 0) {
        return;
    }

    const uint32_t resolved = ext_007D8700(value);
    ext_007C9930(reinterpret_cast<void*>(static_cast<uintptr_t>(resolved)));
}
} // namespace lift_007CD550

// [0x007C97C0]
namespace lift_007C97C0 {
// @name setFields94And98IfUnlocked
// @summary Sets 32-bit fields at +0x94 and +0x98 if bit 0 of field +0x9C is clear.
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98


extern uint32_t ext_007C9260(void* self); // getField9CBit0

void fn_007C97C0(void* self, uint32_t val94, uint32_t val98) {
    if (ext_007C9260(self) != 0) {
        return;
    }
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x94) = val94;
    *reinterpret_cast<uint32_t*>(base + 0x98) = val98;
}
} // namespace lift_007C97C0

// [0x007C8850]
namespace lift_007C8850 {
extern uint32_t __cdecl ext_007C8820(uint32_t obj, int32_t index); // hasItemAtIndex

// @name GetArrayEntryFieldIfValid
// @summary Returns the dword at +0x20 of the 40-byte entry at index in the array held at obj+0x20, if the entry is valid; otherwise returns the constant 0x0099D280.
// @field <Owner> +0x20 uint32_t field_0x20
// @field Entry +0x20 uint32_t field_0x20
uint32_t fn_007C8850(uint32_t obj, int32_t index) {
    if (ext_007C8820(obj, index) == 0) {
        return 0x0099D280u;
    }

    const uint8_t* const owner = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(obj));
    const uint32_t array_base = lift_field<uint32_t>(owner, 0x20);
    const uint8_t* const array = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(array_base));
    const uint32_t entry_offset = static_cast<uint32_t>(index) * 40u + 0x20u;
    return lift_field<uint32_t>(array, static_cast<ptrdiff_t>(entry_offset));
}
} // namespace lift_007C8850

// [0x007CB940]
namespace lift_007CB940 {
// @name setNonNegativeFloat_0x10
// @summary Clamps a float to >= 0.0f and stores it at offset +0x10
// @field unknown +0x10 float field_0x10
void sub_007CB940(void* self, float value) {
    float clamped = (value < 0.0f) ? 0.0f : value;
    *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(self) + 0x10) = clamped;
}
} // namespace lift_007CB940

// [0x007CA8A0]
namespace lift_007CA8A0 {
extern const double mem_0092C510; // 2

// @name getDoubledVec3
// @summary Reads three floats at offsets +0x10, +0x14, +0x18, multiplies each by 2.0, and writes them to three output pointers.
// @field unknown +0x10 float field_0x10
// @field unknown +0x14 float field_0x14
// @field unknown +0x18 float field_0x18

void __cdecl sub_007CA8A0(const void* self, float* outX, float* outY, float* outZ) {
    const auto* base = static_cast<const uint8_t*>(self);
    const double scale = mem_0092C510;
    *outX = static_cast<float>(static_cast<double>(*reinterpret_cast<const float*>(base + 0x10)) * scale);
    *outY = static_cast<float>(static_cast<double>(*reinterpret_cast<const float*>(base + 0x14)) * scale);
    *outZ = static_cast<float>(scale * static_cast<double>(*reinterpret_cast<const float*>(base + 0x18)));
}
} // namespace lift_007CA8A0

// [0x007CCC00]
namespace lift_007CCC00 {
extern uint32_t mem_0094CE80;

// @name setFloatAndUpdateFlag
// @summary Stores a float at +0x1c and sets or clears bit 0x8 at +0xc based on its magnitude.
// @field struct +0xc uint32_t field_0xc
// @field struct +0x1c float field_0x1c
void sub_007CCC00(uintptr_t ecx_ptr, float value) {
    *reinterpret_cast<float*>(ecx_ptr + 0x1c) = value;
    float abs_val = std::fabs(value);
    float threshold = *reinterpret_cast<const float*>(&mem_0094CE80);
    uint32_t* flags = reinterpret_cast<uint32_t*>(ecx_ptr + 0xc);
    if (abs_val <= threshold) {
        *flags &= ~0x8u;
    } else {
        *flags |= 0x8u;
    }
}
} // namespace lift_007CCC00

// [0x007C1F60]
namespace lift_007C1F60 {
// @name writeU16BE
// @summary Writes a 16-bit unsigned integer in big-endian order to a buffer and advances the write offset by 2.
// @field Buffer +0x08 uint8_t* field_0x08
// @field Buffer +0x14 uint32_t field_0x14


void __cdecl sub_007C1F60(void* self, uint32_t value) {
    uint8_t* buf = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(self) + 0x08);
    uint32_t pos = *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x14);
    buf[pos] = static_cast<uint8_t>(value >> 8);
    pos += 1;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x14) = pos;
    buf = *reinterpret_cast<uint8_t**>(reinterpret_cast<uintptr_t>(self) + 0x08);
    buf[pos] = static_cast<uint8_t>(value & 0xFFu);
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(self) + 0x14) = pos + 1;
}
} // namespace lift_007C1F60

// [0x007CAFD0] sub_007CAFD0 (49 bytes)
namespace lift_007CAFD0 {
// @name setXYAndComputeLength
// @summary Stores x into +0x10, then sets +0x18 to sqrt(x*x + y*y) where y is read from +0x14.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
extern void __cdecl fn_007CAFD0(void* self, float x) {
    lift_field<float>(self, 0x10) = x;

    // Original x87 sequence keeps intermediates at extended precision,
    // so the sum of squares and the sqrt are evaluated in double and
    // rounded to float only on store.
    const double y = static_cast<double>(lift_field<float>(self, 0x14));
    const double xd = static_cast<double>(x);
    const double len = std::sqrt(xd * xd + y * y);

    lift_field<float>(self, 0x18) = static_cast<float>(len);
}
} // namespace lift_007CAFD0

// [0x007CCCD0] sub_007CCCD0 (49 bytes)
namespace lift_007CCCD0 {
// @name clampNonNegativeToFields20And2C
// @summary Stores v into +0x20 and +0x2c, replacing v with 0.0f when v < 0 (NaN and -0.0 pass through).
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x2c float field_0x2c
extern void __cdecl fn_007CCCD0(void* self, float v) {
    // x87 fcom + fnstsw + test ah,5 + jp: the branch to the "store v" path is taken
    // for v >= 0, equal, and unordered (NaN); only v < 0 falls through to store 0.0.
    const float out = (v < 0.0f) ? 0.0f : v;

    lift_field<float>(self, 0x20) = out;
    lift_field<float>(self, 0x2c) = out;
}
} // namespace lift_007CCCD0

// [0x007C9A60] sub_007C9A60 (50 bytes)
namespace lift_007C9A60 {
// @name copyVec4FromSelectedBlock
// @summary Copies a 4-float block from self+0x160 (flag==0) or self+0x174 (flag!=0) into out.
// @field self +0x160 float field_0x160
// @field self +0x164 float field_0x164
// @field self +0x168 float field_0x168
// @field self +0x16C float field_0x16C
// @field self +0x174 float field_0x174
// @field self +0x178 float field_0x178
// @field self +0x17C float field_0x17C
// @field self +0x180 float field_0x180
void fn_007C9A60(uint8_t* self, DWORD flag, float* out) {
    const uint8_t* src = self + (flag == 0 ? 0x160 : 0x174);
    std::memcpy(out, src, 4 * sizeof(float));
}
} // namespace lift_007C9A60

// [0x007CB980]
namespace lift_007CB980 {
extern const double mem_00993828; // 0.5

// @name ObjectField::SetHalfOrZeroFloat14
// @class ObjectField
// @summary Stores x*0.5 at self+0x14 as float, or 0.0f when x < 0 (NaN takes the x*0.5 path).
// @field ObjectField +0x14 float field_0x14

void sub_007CB980(uint8_t* self, float x) {
    float v;
    if (x < 0.0f) {
        v = 0.0f;
    } else {
        v = (float)((double)x * mem_00993828);
    }
    *reinterpret_cast<float*>(self + 0x14) = v;
}
} // namespace lift_007CB980

// [0x007CA1A0]
namespace lift_007CA1A0 {
extern const double mem_009552D0; // 0.400000006

// @name BuildScaledPartialMatrix
// @class Geometry::SphereType
// @summary Zeroes six slots of a float matrix and writes 0.4*a*b*b into slots 0, 4 and 8.
void BuildScaledPartialMatrix(float a, float b, float* out) {
    double t = static_cast<double>(a) * mem_009552D0;
    t = t * static_cast<double>(b);
    t = static_cast<double>(b) * t;
    const float v = static_cast<float>(t);

    out[1] = 0.0f;
    out[2] = 0.0f;
    out[3] = 0.0f;
    out[5] = 0.0f;
    out[6] = 0.0f;
    out[7] = 0.0f;

    out[0] = v;
    out[4] = v;
    out[8] = v;
}
} // namespace lift_007CA1A0

// [0x007CCA20] sub_007CCA20 (59 bytes)
namespace lift_007CCA20 {
// @name DispatchObject::dispatchThroughTable
// @class DispatchObject
// @summary Looks up a handler in the object's context table by its type byte and calls it with (&{obj, arg2}, arg3, arg4).
// @field DispatchObject +0x00 uint32_t typeWord
// @field DispatchObject +0x0c void* context
// @field DispatchContext +0x20 void* handlerTable
// @field DispatchTableEntry +0x0c uint32_t handler (entries are 40 bytes; index = typeWord & 0xff)
uint32_t fn_007CCA20(uint32_t obj, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    const auto* o = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(obj));
    const uint32_t typeWord = *reinterpret_cast<const uint32_t*>(o + 0x00);
    const uint32_t ctxAddr = *reinterpret_cast<const uint32_t*>(o + 0x0c);
    const auto* ctx = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ctxAddr));
    const uint32_t tableAddr = *reinterpret_cast<const uint32_t*>(ctx + 0x20);
    const auto* table = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(tableAddr));

    const uint32_t index = typeWord & 0xffu;
    const uint32_t handlerAddr = *reinterpret_cast<const uint32_t*>(table + index * 40u + 0x0c);

    // Argument block passed by pointer: { obj, arg2 }.
    uint32_t pair[2] = {obj, arg2};

    using Handler = uint32_t(__cdecl*)(uint32_t*, uint32_t, uint32_t);
    auto handler = reinterpret_cast<Handler>(static_cast<uintptr_t>(handlerAddr));
    return handler(pair, arg3, arg4);
}
} // namespace lift_007CCA20

// [0x007CAB40]
namespace lift_007CAB40 {
// @name sign_float
// @summary Returns the sign of a float: 1.0 for x > 0 (and NaN), -1.0 for x < 0, 0.0 for x == 0.
// @field none

extern const float mem_0093F7B8; // .rdata float -1.0

float sign_float(float x) {
    if (x == 0.0f) {
        return 0.0f;
    }
    if (x < 0.0f) {
        return mem_0093F7B8;
    }
    return 1.0f;
}
} // namespace lift_007CAB40

// [0x007CC180] sub_007CC180 (57 bytes)
namespace lift_007CC180 {
// Known callee 0x007CB940: setNonNegativeFloat_0x10 (Clamps a float to >= 0.0f and stores it at offset +0x10)
extern void ext_007CB940(void* self, float value); // setNonNegativeFloat_0x10
// Known callee 0x007CB980: ObjectField::SetHalfOrZeroFloat14 (Stores x*0.5 at self+0x14 as float, or 0.0f when x < 0 (NaN takes the x*0.5 path).)
extern void ext_007CB980(void* self, float x); // ObjectField::SetHalfOrZeroFloat14
// Unlifted callee 0x007CC8E0 (68 bytes); called as (self, a2, 5) with cdecl-style pushes.
extern void ext_007CC8E0(void* self, void* a2, int32_t mode); // insertNodeIntoCircularList

// @name ObjectField::InitFloatsFromArgs
// @class ObjectField
// @summary Runs the mode-5 setup helper on (self, a2), then forwards a3 to setNonNegativeFloat_0x10 and a4 to SetHalfOrZeroFloat14; returns self.
void* fn_007CC180(void* self, void* a2, float a3, float a4) {
    ext_007CC8E0(self, a2, 5);
    ext_007CB940(self, a3);
    ext_007CB980(self, a4);
    return self;
}
} // namespace lift_007CC180

// [0x007CB5F0] sub_007CB5F0 (57 bytes)
namespace lift_007CB5F0 {
// @name ObjectField::InitFloatsFromArgs
// @summary Auto-lifted identical-shape clone of 0x007CC180 (ObjectField::InitFloatsFromArgs).
// Known callee 0x007CB940: setNonNegativeFloat_0x10 (Clamps a float to >= 0.0f and stores it at offset +0x10)
extern void ext_007CAFD0(void* self, float value); // setXYAndComputeLength
// Known callee 0x007CB980: ObjectField::SetHalfOrZeroFloat14 (Stores x*0.5 at self+0x14 as float, or 0.0f when x < 0 (NaN takes the x*0.5 path).)
extern void ext_007CB010(void* self, float x); // ScaleHalfAndSetHypotenuse
// Unlifted callee 0x007CC8E0 (68 bytes); called as (self, a2, 5) with cdecl-style pushes.
extern void ext_007CC8E0(void* self, void* a2, int32_t mode); // insertNodeIntoCircularList

// @class ObjectField
void* fn_007CB5F0(void* self, void* a2, float a3, float a4) {
    ext_007CC8E0(self, a2, 4);
    ext_007CAFD0(self, a3);
    ext_007CB010(self, a4);
    return self;
}
} // namespace lift_007CB5F0

// [0x007CB890] sub_007CB890 (61 bytes)
namespace lift_007CB890 {
// Known callee 0x007CB5F0: sub_007CB5F0 (Auto-lifted identical-shape clone of 0x007CC180 (ObjectField::InitFloatsFromArgs).)
extern void* ext_007CB5F0(void* self, void* a2, float a3, float a4); // ObjectField::InitFloatsFromArgs

// Factory slot: cdecl(uint32 size, uint32 arg) -> void*, read from object+8.
using AllocFn = void* (__cdecl*)(uint32_t, uint32_t);

// @name AllocAndInitFloats
// @summary Allocates a 0x1C-byte object via the slot at [[self+0xB0]+8]; if that succeeds, initializes it with two floats via 0x007CB5F0, else returns null.
// @field Unknown +0xB0 void* field_0xB0
//
// Note: the x87 loads in the original happen after `sub esp,8`, so the float
// argument read from the 2nd parameter slot is forwarded as the callee's a3 and
// the 3rd parameter as a4. Values are passed through unchanged.
void* fn_007CB890(void* self, float a2, float a3) {
    void* obj = lift_field<void*>(self, 0xB0);
    AllocFn alloc = lift_field<AllocFn>(obj, 8);
    void* result = alloc(0x1C, 0x10);
    if (result == nullptr) {
        return nullptr;
    }
    return ext_007CB5F0(result, self, a2, a3);
}
} // namespace lift_007CB890

// [0x007CC1C0] sub_007CC1C0 (61 bytes)
namespace lift_007CC1C0 {
// Known callee 0x007CC180: ObjectField::InitFloatsFromArgs (Runs the mode-5 setup helper on (self, a2), then forwards a3 to setNonNegativeFloat_0x10 and a4 to SetHalfOrZeroFloat14; returns self.)
extern void* ext_007CC180(void* self, void* a2, float a3, float a4); // ObjectField::InitFloatsFromArgs

// @name InitFloatsIfSubobjectReady
// @summary Calls the function pointer at sub-object +0x08 with (0x18, 0x10); if it returns non-null, forwards (sub-object, self, x, y) to ext_007CC180, otherwise returns null.
// @field Unknown +0xB0 void* field_0xB0
void* fn_007CC1C0(void* self, float x, float y) {
    using SubFn = void* (*)(int32_t, int32_t);

    // eax = self->field_0xB0; ecx = eax->fn_at_0x08
    void* sub = lift_field<void*>(self, 0xB0);
    SubFn probe = lift_field<SubFn>(sub, 0x08);

    // push 0x10; push 0x18; call ecx  (cdecl: arg1 = 0x18, arg2 = 0x10)
    void* eax = reinterpret_cast<void*>(probe(0x18, 0x10));

    if (eax == nullptr) {
        return nullptr;
    }

    // Stack order: x -> a3 slot, y -> a4 slot; self and a2 are (eax, esi).
    return ext_007CC180(eax, self, x, y);
}
} // namespace lift_007CC1C0

// [0x007C9AA0] sub_007C9AA0 (63 bytes)
namespace lift_007C9AA0 {
// @name SetVec3ByFlag
// @summary Stores a 3-float vector at offset 0xEC when flag is 0, otherwise at offset 0x12C.
// @field Unknown +0xEC float field_0xEC
// @field Unknown +0xF0 float field_0xF0
// @field Unknown +0xF4 float field_0xF4
// @field Unknown +0x12C float field_0x12C
// @field Unknown +0x130 float field_0x130
// @field Unknown +0x134 float field_0x134
void fn_007C9AA0(void* self, float x, float y, float z, int32_t flag) {
    const ptrdiff_t base = (flag == 0) ? 0xEC : 0x12C;
    lift_field<float>(self, base + 0) = x;
    lift_field<float>(self, base + 4) = y;
    lift_field<float>(self, base + 8) = z;
}
} // namespace lift_007C9AA0

// [0x007CB010] sub_007CB010 (63 bytes)
namespace lift_007CB010 {
extern const double mem_00993828; // .rdata double 0.5

// @name ScaleHalfAndSetHypotenuse
// @summary Stores half of the float argument at +0x14 and sqrt(half^2 + f+0x10^2) at +0x18.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
void fn_007CB010(void* self, float x) {
    const float half = static_cast<float>(static_cast<double>(x) * mem_00993828);
    lift_field<float>(self, 0x14) = half;
    const float p10 = lift_field<float>(self, 0x10);
    const float sum = half * half + p10 * p10;
    lift_field<float>(self, 0x18) = std::sqrt(sum);
}
} // namespace lift_007CB010

// [0x007C93A0] sub_007C93A0 (64 bytes)
namespace lift_007C93A0 {
extern void ext_007CA120(DWORD value, void* target); // transformPointBetweenBodies

// @name DispatchSelectedSubobject
// @summary Calls ext_007CA120 with a DWORD field and the address of a subobject; flag selects the 0x94/0xEC pair (zero) or the 0x98/0x12C pair (non-zero).
// @field Unknown +0x94 DWORD field_0x94
// @field Unknown +0x98 DWORD field_0x98
// @field Unknown +0xEC BYTE field_0xEC
// @field Unknown +0x12C BYTE field_0x12C
void fn_007C93A0(void* self, DWORD flag, [[maybe_unused]] DWORD unused_arg) {
    auto* base = static_cast<uint8_t*>(self);
    if (flag == 0) {
        DWORD v = *reinterpret_cast<DWORD*>(base + 0x94);
        ext_007CA120(v, base + 0xEC);
    } else {
        DWORD v = *reinterpret_cast<DWORD*>(base + 0x98);
        ext_007CA120(v, base + 0x12C);
    }
}
} // namespace lift_007C93A0

// [0x007C9E80]
namespace lift_007C9E80 {
// @name setFloatAndAbsParam
// @summary Stores a float parameter, sets a nonzero flag and absolute value for a second float, and clears a field.
// @field struct +0x1c uint32_t field_0x1c
// @field struct +0x50 uint32_t field_0x50
// @field struct +0x54 float field_0x54
// @field struct +0x58 float field_0x58
void __cdecl sub_007C9E80(void* self, float val1, float val2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<float*>(base + 0x54) = val1;
    *reinterpret_cast<uint32_t*>(base + 0x50) = (val2 != 0.0f) ? 1u : 0u;
    *reinterpret_cast<uint32_t*>(base + 0x1c) = 0u;
    *reinterpret_cast<float*>(base + 0x58) = (val2 < 0.0f) ? -val2 : val2;
}
} // namespace lift_007C9E80

// [0x007C8490]
namespace lift_007C8490 {
// Known callee 0x007C7330: sub_007C7330 (857 bytes). Caller cleans up (cdecl).
extern void ext_007C7330(void* obj, uint32_t a1, uint32_t a2, float a3, float a4); // initSolverSubsystem

// @name setField44IfBit0Clear
// @summary Calls vtable slot 0 of self with 0x5F4; if it returns non-null, stores self at obj+0x5F0 and forwards to sub_007C7330.
// @field Unknown +0x5F0 uint32_t field_0x5F0
void fn_007C8490(uint32_t a1, uint32_t a2, float a3, float a4, void* self) {
    // vtable slot 0 of self, invoked with a single argument 0x5F4 (no this pushed).
    void* vtable = lift_field<void*>(self, 0);
    auto slot0 = reinterpret_cast<void* (*)(uint32_t)>(lift_field<void*>(vtable, 0));
    void* obj = slot0(0x5F4);
    if (obj == nullptr) {
        return;
    }
    // Store self as a 32-bit pointer at obj+0x5F0.
    lift_field<uint32_t>(obj, 0x5F0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_007C7330(obj, a1, a2, a3, a4);
}
} // namespace lift_007C8490

// [0x007C9D30] sub_007C9D30 (69 bytes)
namespace lift_007C9D30 {
// @name storeClampedUnitFloat
// @summary Clamps a float to [0,1] (NaN yields 1.0) and stores it at self+0x0C.
// @field Unknown +0x0C float field_0x0C
void fn_007C9D30(uint8_t* self, float value) {
    // x87 path: value < 0 -> 0.0; value > 1 (or NaN) -> 1.0; otherwise value.
    float result;
    if (value < 0.0f) {
        result = 0.0f;
    } else if (value <= 1.0f) {
        result = value;
    } else {
        result = 1.0f;
    }
    std::memcpy(self + 0x0C, &result, sizeof(float));
}
} // namespace lift_007C9D30

// [0x007CCBB0] sub_007CCBB0 (69 bytes)
namespace lift_007CCBB0 {
extern int mem_0094CE80;

// @name setClampedValueAndFlag
// @summary Stores max(x, 0) (NaN passes through) at +0x18 and sets bit 0x4 at +0x0C when |value| > 1e-6 or NaN, else clears it.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x18 float field_0x18
void fn_007CCBB0(void* self, float x) {
    const float epsilon = std::bit_cast<float>(static_cast<uint32_t>(mem_0094CE80));

    // Negative inputs clamp to +0.0f; -0.0f, positives and NaN pass through unchanged.
    float v = (x < 0.0f) ? 0.0f : x;
    lift_field<float>(self, 0x18) = v;

    float a = std::fabs(v);
    if (a > epsilon || std::isnan(a)) {
        lift_field<uint32_t>(self, 0x0C) |= 0x4u;
    } else {
        lift_field<uint32_t>(self, 0x0C) &= ~0x4u;
    }
}
} // namespace lift_007CCBB0

// [0x007CCC30]
namespace lift_007CCC30 {
// @name clampNonNegativeStoreAndSetFlag10
// @summary Clamps x to >= 0 (NaN passes through), stores it at +0x28, then sets flag 0x10 in +0x0C when |x| > ~1e-6 (or NaN), else clears it.
// @field Unknown +0x0C u32 flags
// @field Unknown +0x28 float field_0x28
void fn_007CCC30(void* self, float x) {
    static constexpr float kEpsilon = std::bit_cast<float>(std::uint32_t{0x358637BDu}); // .rdata mem_0094CE80

    auto* base = static_cast<unsigned char*>(self);

    // if (x < 0) x = 0; (NaN is kept, since !(x < 0) is true)
    if (x < 0.0f) {
        x = 0.0f;
    }

    // *(float*)(self + 0x28) = x;
    std::memcpy(base + 0x28, &x, sizeof(float));

    // Compare |x| against epsilon; unordered (NaN) counts as "greater".
    float ax = std::fabs(x);
    std::uint32_t flags;
    std::memcpy(&flags, base + 0x0C, sizeof(flags));
    if (!(ax <= kEpsilon)) {
        flags |= 0x10u;
    } else {
        flags &= ~0x10u;
    }
    std::memcpy(base + 0x0C, &flags, sizeof(flags));
}
} // namespace lift_007CCC30

// [0x007CCC80] sub_007CCC80 (69 bytes)
namespace lift_007CCC80 {
extern int mem_0094CE80;

// @name storeClampedValueAndUpdateFlag
// @summary Clamps value to >= 0 (NaN -> 0), stores it at +0x34, then sets flag 0x20 at +0x0C when |value| > epsilon, else clears it.
// @field Unknown +0x0C DWORD flags
// @field Unknown +0x34 float field_0x34
void fn_007CCC80(void* self, float value) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // x87 original: if (value < 0 || NaN) value = 0.0f; (the stack argument slot
    // is also overwritten in the original, but the caller never reads it back).
    float v = (value < 0.0f || std::isnan(value)) ? 0.0f : value;
    std::memcpy(obj + 0x34, &v, sizeof v);

    // Epsilon constant at mem_0094CE80 (IEEE-754 bits 0x358637BD, ~1e-6).
    const float eps = std::bit_cast<float>(static_cast<uint32_t>(mem_0094CE80));
    const float mag = std::fabs(v);

    uint32_t flags;
    std::memcpy(&flags, obj + 0x0C, sizeof flags);
    if (mag > eps) {
        flags |= 0x20u;
    } else {
        flags &= ~0x20u;
    }
    std::memcpy(obj + 0x0C, &flags, sizeof flags);
}
} // namespace lift_007CCC80

// [0x007CCB60] sub_007CCB60 (69 bytes)
namespace lift_007CCB60 {
extern int mem_0094CE80;

// @name storeNonNegativeAndSetMagnitudeFlag
// @summary Stores max(value, 0) (NaN passes through) at self+0x10, then sets bit 1 of self+0x0C when |stored| > epsilon and clears it otherwise.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 float field_0x10
void fn_007CCB60(uint8_t* self, float value) {
    // x87 path: value < 0 -> 0.0; otherwise value (NaN passes through).
    const float result = (value < 0.0f) ? 0.0f : value;
    lift_field<float>(self, 0x10) = result;

    // epsilon = float with bit pattern mem_0094CE80 (0x358637BD, ~9.5e-7).
    const float epsilon = std::bit_cast<float>(static_cast<uint32_t>(mem_0094CE80));

    // Unordered (NaN) compare falls through to "set" in the original, matching `!(<=)`.
    uint32_t& flags = lift_field<uint32_t>(self, 0x0C);
    if (std::fabs(result) <= epsilon) {
        flags &= ~0x2u;
    } else {
        flags |= 0x2u;
    }
}
} // namespace lift_007CCB60

// [0x007CCAB0]
namespace lift_007CCAB0 {
// @name ResetDefaults
// @summary Zeroes a 0x44-byte state block and sets float defaults (0.001 at +0x14, FLT_MAX at +0x20 and +0x2C).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2C
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40

extern const float mem_00968ED8;    // .rdata float 0.001
extern const uint32_t mem_0099D148; // .rdata u32 0x7F7FFFFF

void __cdecl sub_007CCAB0(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0u;
    lift_field<uint32_t>(self, 0x04) = 0u;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<float>(self, 0x10) = 0.0f;
    lift_field<float>(self, 0x14) = mem_00968ED8;
    lift_field<float>(self, 0x18) = 0.0f;
    lift_field<float>(self, 0x1C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x20) = std::bit_cast<float>(mem_0099D148);
    lift_field<float>(self, 0x2C) = std::bit_cast<float>(mem_0099D148);
    lift_field<float>(self, 0x24) = 0.0f;
    lift_field<float>(self, 0x28) = 0.0f;
    lift_field<float>(self, 0x30) = 0.0f;
    lift_field<float>(self, 0x34) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
}
} // namespace lift_007CCAB0

// [0x007C9D80]
namespace lift_007C9D80 {
extern const uint32_t mem_0099D148;
extern void ext_007C9C90(void* out); // InitFloat4ZeroMaxMaxOne

// @name InitStruct
// @summary Initializes struct fields to zero, sets +0x2C to FLT_MAX, and initializes float4 blocks at +0x30 and +0x40.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 float[4] field_0x30
// @field Unknown +0x40 float[4] field_0x40
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x58 float field_0x58
void sub_007C9D80(void* obj) {
    auto* base = static_cast<uint8_t*>(obj);

    *reinterpret_cast<float*>(base + 0x10) = 0.0f;
    *reinterpret_cast<float*>(base + 0x54) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x50) = 0;
    *reinterpret_cast<float*>(base + 0x58) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<float*>(base + 0x24) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0;
    *reinterpret_cast<float*>(base + 0x14) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0;
    *reinterpret_cast<float*>(base + 0x20) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<float*>(base + 0x28) = 0.0f;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;

    *reinterpret_cast<uint32_t*>(base + 0x2C) = mem_0099D148;

    ext_007C9C90(base + 0x30);
    ext_007C9C90(base + 0x40);
}
} // namespace lift_007C9D80

// [0x007C15A0] sub_007C15A0 (80 bytes)
namespace lift_007C15A0 {
// @name ReleaseOwnedCallbackHandle
// @summary If the owner at +0x1C and callback at +0x24 are set, invoke callback(ctx, owner->+0x2C) when non-null, then callback(ctx, owner) and clear +0x1C; returns 0 on success, -2 if a required pointer is null.
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x24 void (*)(void*, void*) field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2C void* field_0x2C (read through the pointer at +0x1C)
namespace {
using CallbackFn = void (*)(void*, void*);
}

int32_t fn_007C15A0(void* self) {
    if (self == nullptr) {
        return -2;
    }
    void* owner = lift_field<void*>(self, 0x1C);
    if (owner == nullptr) {
        return -2;
    }
    CallbackFn callback = lift_field<CallbackFn>(self, 0x24);
    if (callback == nullptr) {
        return -2;
    }

    void* inner = lift_field<void*>(owner, 0x2C);
    if (inner != nullptr) {
        callback(lift_field<void*>(self, 0x28), inner);
    }

    // Re-read fields: the first callback may have changed them.
    owner = lift_field<void*>(self, 0x1C);
    callback = lift_field<CallbackFn>(self, 0x24);
    callback(lift_field<void*>(self, 0x28), owner);

    lift_field<void*>(self, 0x1C) = nullptr;
    return 0;
}
} // namespace lift_007C15A0

// [0x007CA1E0]
namespace lift_007CA1E0 {
// @name ComputeBoxInertiaDiagonal
// @summary Writes a 3x3 (4-float row stride) box inertia tensor: diagonal m*(sum of other two squared dims)/12, off-diagonals zero.

extern const double mem_009548E0; // .rdata double 12.0

// Args (cdecl): mass, dimX, dimY, dimZ, out (float[9] with row stride 0x10).
void __cdecl sub_007CA1E0(float mass, float dimX, float dimY, float dimZ, void* out) {
    const double m12 = static_cast<double>(mass) / mem_009548E0;
    const double x2 = static_cast<double>(dimX) * static_cast<double>(dimX);
    const double y2 = static_cast<double>(dimY) * static_cast<double>(dimY);
    const double z2 = static_cast<double>(dimZ) * static_cast<double>(dimZ);

    lift_field<float>(out, 0x00) = static_cast<float>((y2 + z2) * m12);
    lift_field<float>(out, 0x04) = 0.0f;
    lift_field<float>(out, 0x08) = 0.0f;
    lift_field<float>(out, 0x0C) = 0.0f;
    lift_field<float>(out, 0x10) = static_cast<float>((x2 + z2) * m12);
    lift_field<float>(out, 0x14) = 0.0f;
    lift_field<float>(out, 0x18) = 0.0f;
    lift_field<float>(out, 0x1C) = 0.0f;
    lift_field<float>(out, 0x20) = static_cast<float>((x2 + y2) * m12);
}
} // namespace lift_007CA1E0

// [0x007CCEC0]
namespace lift_007CCEC0 {
// @name triangularElementAddr_007CCEC0
// @summary Returns base + 0x58 * tri(lo,hi) for index pair (a,b) in a table of count *self; 0 if a or b exceeds count.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08

uint32_t sub_007CCEC0(const uint32_t* self, uint32_t a, uint32_t b) {
    const uint32_t count = self[0];
    if (a > count || b > count) {
        return 0;
    }

    // m = all-ones when b < a (signed difference sign), else 0.
    const int32_t m = static_cast<int32_t>(b - a) >> 31;
    const uint32_t mask = static_cast<uint32_t>(m);

    const uint32_t lo = (~mask & a) | (mask & b);
    const uint32_t hi = (mask & a) | (~mask & b);

    // Triangular-index: lo * count + hi - lo * (lo + 1) / 2
    const uint32_t tri = (lo * (lo + 1)) >> 1;
    const uint32_t index = lo * count + hi - tri;

    const uint32_t base = self[2];
    return base + index * 0x58u;
}
} // namespace lift_007CCEC0

// [0x007CA7C0]
namespace lift_007CA7C0 {
// @name Matrix4x4::transformPoint
// @class Matrix4x4
// @summary Transforms a 3D point by a 4x4 matrix (3x3 linear part plus translation)
// @field Matrix4x4 +0x00 float field_0x00
// @field Matrix4x4 +0x04 float field_0x04
// @field Matrix4x4 +0x08 float field_0x08
// @field Matrix4x4 +0x10 float field_0x10
// @field Matrix4x4 +0x14 float field_0x14
// @field Matrix4x4 +0x18 float field_0x18
// @field Matrix4x4 +0x20 float field_0x20
// @field Matrix4x4 +0x24 float field_0x24
// @field Matrix4x4 +0x28 float field_0x28
// @field Matrix4x4 +0x30 float field_0x30
// @field Matrix4x4 +0x34 float field_0x34
// @field Matrix4x4 +0x38 float field_0x38
void __thiscall sub_007CA7C0(void* self, const float* in, float* out) {
    const uint8_t* m = reinterpret_cast<const uint8_t*>(self);
    auto f = [m](uint32_t off) -> float {
        return *reinterpret_cast<const float*>(m + off);
    };

    out[0] = f(0x10) * in[1] + f(0x00) * in[0] + f(0x20) * in[2] + f(0x30);
    out[1] = f(0x04) * in[0] + f(0x14) * in[1] + f(0x24) * in[2] + f(0x34);
    out[2] = f(0x08) * in[0] + f(0x18) * in[1] + f(0x28) * in[2] + f(0x38);
}
} // namespace lift_007CA7C0

// [0x007CCF20] sub_007CCF20 (93 bytes)
namespace lift_007CCF20 {
// @name PairTable::lookupSymmetric
// @class PairTable
// @summary Looks up a 32-bit value for an unordered index pair (a, b) in a symmetric triangular table of 0x58-byte records; returns 0 if either index exceeds the count.
// @field PairTable +0x00 int32_t count
// @field PairTable +0x08 uint8_t* records
uint32_t fn_007CCF20(void* self, int32_t a, int32_t b) {
    const int32_t n = lift_field<int32_t>(self, 0x00);

    // Both indices must satisfy 0 <= idx <= count (unsigned compare, as in the original).
    if (static_cast<uint32_t>(a) > static_cast<uint32_t>(n) ||
        static_cast<uint32_t>(b) > static_cast<uint32_t>(n)) {
        return 0;
    }

    // Order the pair: lo = min(a, b), hi = max(a, b) (signed).
    const int32_t lo = (a < b) ? a : b;
    const int32_t hi = (a < b) ? b : a;

    // Triangular index: n*hi + lo - hi*(hi+1)/2, computed with wrap-around like the original.
    const uint32_t tri = static_cast<uint32_t>(hi) * static_cast<uint32_t>(hi + 1) / 2u;
    const int32_t idx = static_cast<int32_t>(
        static_cast<uint32_t>(n) * static_cast<uint32_t>(hi) +
        static_cast<uint32_t>(lo) - tri);

    uint8_t* records = lift_field<uint8_t*>(self, 0x08);
    return lift_field<uint32_t>(records,
                                static_cast<ptrdiff_t>(idx) * 0x58 + 0x4c);
}
} // namespace lift_007CCF20

// [0x007CCF80] sub_007CCF80 (93 bytes)
namespace lift_007CCF80 {
// @name TriangularPairLookup
// @summary Returns the 32-bit value at +0x50 of record idx (88-byte records) for an unordered pair (a, b) with 0 <= a,b <= count; returns 0 if either index exceeds count.
// @field TriangularPairLookup +0x00 int32_t count
// @field TriangularPairLookup +0x08 uint32_t records

struct TriangularPairLookup {
    int32_t  count;    // +0x00
    uint32_t pad_04;   // +0x04 (not accessed)
    uint32_t records;  // +0x08 address of 88-byte record array
};

static constexpr uint32_t kRecordSize = 0x58;
static constexpr uint32_t kValueOffset = 0x50;

uint32_t fn_007CCF80(const TriangularPairLookup* table, uint32_t a, uint32_t b) {
    const uint32_t n = static_cast<uint32_t>(table->count);
    if (a > n || b > n) {
        return 0;
    }

    const uint32_t hi = (a > b) ? a : b;
    const uint32_t lo = (a > b) ? b : a;

    // Index into the triangular layout: n * lo + hi - lo * (lo + 1) / 2.
    const uint32_t idx = n * lo + hi - (lo * (lo + 1)) / 2;

    const uintptr_t base = static_cast<uintptr_t>(table->records);
    const uint8_t* rec = reinterpret_cast<const uint8_t*>(base) + static_cast<size_t>(idx) * kRecordSize;
    uint32_t value = 0;
    std::memcpy(&value, rec + kValueOffset, sizeof(value));
    return value;
}
} // namespace lift_007CCF80

// [0x007CCFE0] sub_007CCFE0 (93 bytes)
namespace lift_007CCFE0 {
// @name TriangularTableLookup
// @summary Returns a dword from a triangular-indexed table of 0x58-byte records, or 0 if either index exceeds the count at +0x00.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint8_t* field_0x08
// @field Unknown +0x54 uint32_t field_0x54 (record field, per table element)
uint32_t fn_007CCFE0(void* self, uint32_t x, uint32_t y) {
    const uint32_t n = lift_field<uint32_t>(self, 0x00);
    if (x > n) {
        return 0;
    }
    if (y > n) {
        return 0;
    }

    // Branchless min/max of (x, y) using the sign of (y - x).
    const uint32_t diff = y - x;
    const uint32_t m = static_cast<uint32_t>(static_cast<int32_t>(diff) >> 31);
    const uint32_t hi = (m & x) | (~m & y);
    const uint32_t lo = (~m & x) | (m & y);

    // Triangular index: lo * n + hi - lo * (lo + 1) / 2.
    const uint32_t tri = static_cast<uint32_t>(static_cast<int32_t>((lo + 1) * lo) >> 1);
    const uint32_t idx = hi - tri + n * lo;

    uint8_t* records = lift_field<uint8_t*>(self, 0x08);
    return lift_field<uint32_t>(records, idx * 0x58u + 0x54u);
}
} // namespace lift_007CCFE0

// [0x007CD900] sub_007CD900 (94 bytes)
namespace lift_007CD900 {
// @name BuildSignedPermutedMatrix3x4_007CD900
// @summary Reads four floats from src (ecx) and writes a 3x4 row-major float matrix to dst (eax) with a fixed sign/permutation pattern (negations of src[1], src[2], src[3] and copies of src[0], src[1], src[2], src[3]).
void fn_007CD900(const void* src, void* dst) {
    const float s0 = lift_field<float>(src, 0x0);
    const float s1 = lift_field<float>(src, 0x4);
    const float s2 = lift_field<float>(src, 0x8);
    const float s3 = lift_field<float>(src, 0xC);

    lift_field<float>(dst, 0x00) = -s1;
    lift_field<float>(dst, 0x04) = s0;
    lift_field<float>(dst, 0x08) = -s3;
    lift_field<float>(dst, 0x0C) = s2;

    lift_field<float>(dst, 0x10) = -s2;
    lift_field<float>(dst, 0x14) = s3;
    lift_field<float>(dst, 0x18) = s0;
    lift_field<float>(dst, 0x1C) = -s1;

    lift_field<float>(dst, 0x20) = -s3;
    lift_field<float>(dst, 0x24) = -s2;
    lift_field<float>(dst, 0x28) = s1;
    lift_field<float>(dst, 0x2C) = s0;
}
} // namespace lift_007CD900

// [0x007C8690] sub_007C8690 (102 bytes)
namespace lift_007C8690 {
// Known callee 0x007CC9C0: getShiftedField0 (Dereferences a 32-bit pointer and shifts the value right by 8 bits.)
extern uint32_t ext_007CC9C0(const uint32_t* ptr); // getShiftedField0
// Known callee 0x007CC970: DispatchReleaseByType (Reports if the node's high flag bits are set, then invokes the owner's type-indexed handler for this node.)
extern void ext_007CC970(void* self); // dispatchByLowByteAndFinalize_007CC970
// Callee 0x007D58E0: unnamed error reporter (level, owner, format, message); cdecl, 4 args.
extern void ext_007D58E0(int level, uint32_t owner, const char* fmt, const char* msg); // logFormattedLevel1
extern const char mem_0099D228[]; // "Failed to destroy all geometries because reference counts cou..."
extern const char mem_009548E8[]; // "%s"

// @name DestroyGeometryList
// @summary Walks the linked node list at self+0x0C, releasing each node whose flag bits are clear; reports an error if the list does not drain within about 101 passes.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xB0 uint32_t field_0xB0
// @field ListNode +0x08 void* field_0x08
void fn_007C8690(void* self) {
    void* node = lift_field<void*>(self, 0x0C);
    if (node == nullptr) {
        return;
    }

    int32_t counter = 0;
    void* head = nullptr;
    do {
        void* next = lift_field<void*>(node, 0x08);
        if (ext_007CC9C0(static_cast<const uint32_t*>(node)) == 0) {
            ext_007CC970(node);
        }

        head = lift_field<void*>(self, 0x0C);
        if (next == head) {
            if (counter > 100) {
                ext_007D58E0(1, lift_field<uint32_t>(self, 0xB0), mem_009548E8,
                             mem_0099D228);
                return;
            }
            ++counter;
        }
        node = next;
    } while (head != nullptr);
}
} // namespace lift_007C8690

// [0x007CB8D0]
namespace lift_007CB8D0 {
// @name vec3_ComponentwiseMax
// @class Node
// @summary Stores componentwise max of two float[3] vectors (a at edx, b at ecx) into out (esi); NaN in b yields b.
void vec3_ComponentwiseMax(const float* a, const float* b, float* out)
{
    for (int i = 0; i < 3; ++i) {
        float av = a[i];
        float bv = b[i];
        out[i] = (bv < av) ? av : bv;
    }
}
} // namespace lift_007CB8D0

// [0x007C9490]
namespace lift_007C9490 {
extern void ext_007CA120(int32_t mode, float* vec, int32_t value, uint8_t* sub); // transformPointBetweenBodies

// @name forwardVectorWithSelection
// @summary Copies a 3-float vector and forwards it with a selected per-object value and subobject to ext_007CA120.
// @class Unknown (object pointer; class not identified)
// @field Unknown +0x94 int32_t field_0x94 (read when flag == 0)
// @field Unknown +0xEC uint8_t field_0xEC (address taken when flag == 0)
// @field Unknown +0x98 int32_t field_0x98 (read when flag != 0)
// @field Unknown +0x12C uint8_t field_0x12C (address taken when flag != 0)
void fn_007C9490(uint8_t* self, int32_t flag, float x, float y, float z) {
    float vec[3] = {x, y, z};
    if (flag == 0) {
        int32_t value = *reinterpret_cast<int32_t*>(self + 0x94);
        ext_007CA120(0, vec, value, self + 0xEC);
    } else {
        int32_t value = *reinterpret_cast<int32_t*>(self + 0x98);
        ext_007CA120(0, vec, value, self + 0x12C);
    }
}
} // namespace lift_007C9490

// [0x007CA280]
namespace lift_007CA280 {
// @name Vec3ComponentMinNanToA
// @class Node
// @summary Componentwise select of three floats: out[i] = (a[i] > b[i]) ? b[i] : a[i]; ties and unordered (NaN) pick a.
// Register convention: a = ecx, b = edx, out = esi. Returns void.

static inline void Vec3SelectComponentwise(const float* a, const float* b, float* out) {
    out[0] = (a[0] > b[0]) ? b[0] : a[0];
    out[1] = (a[1] > b[1]) ? b[1] : a[1];
    out[2] = (a[2] > b[2]) ? b[2] : a[2];
}

void sub_007CA280(const float* a /* ecx */, const float* b /* edx */, float* out /* esi */) {
    Vec3SelectComponentwise(a, b, out);
}
} // namespace lift_007CA280

// [0x007C16F0]
namespace lift_007C16F0 {
// @name scanSyncMarker0000FFFF
// @summary Scans a byte buffer for the 4-byte sequence 00 00 FF FF, updating a state machine counter
void __cdecl sub_007C16F0(uint32_t* statePtr, const uint8_t* data, uint32_t length) {
    uint32_t state = *statePtr;
    for (uint32_t i = 0; i < length; ++i) {
        if (state >= 4) {
            break;
        }
        uint8_t b = data[i];
        uint8_t expected = (state < 2) ? 0x00 : 0xFF;
        if (b == expected) {
            ++state;
        } else if (b != 0) {
            state = 0;
        } else {
            state = 4 - state;
        }
    }
    *statePtr = state;
}
} // namespace lift_007C16F0

// [0x007C8C90]
namespace lift_007C8C90 {
// @name SlotTable::nextValidSlot
// @class SlotTable
// @summary Scans from *cursor for the next entry whose key equals its index; outputs that entry's value, advances cursor past it, returns 1; returns 0 and writes 0 when exhausted.
// @field SlotTable +0x0C int32_t count
// @field SlotTable +0x10 uint8_t* entries
// @field SlotEntry +0x08 int32_t key
// @field SlotEntry +0x0C int32_t value

int32_t sub_007C8C90(void* self, int32_t* cursor, int32_t* out) {
    const int32_t count = lift_field<int32_t>(self, 0x0C);
    uint8_t* entries = lift_field<uint8_t*>(self, 0x10);

    if (*cursor < count) {
        int32_t i = *cursor;
        do {
            if (i >= 0 && i < count) {
                if (lift_field<int32_t>(entries, static_cast<ptrdiff_t>(i) * 0x9C + 0x08) == i) {
                    break;
                }
            }
            ++i;
            *cursor = i;
        } while (i < count);
    }

    if (*cursor != count) {
        *out = lift_field<int32_t>(entries, static_cast<ptrdiff_t>(*cursor) * 0x9C + 0x0C);
        *cursor += 1;
        return 1;
    }

    *out = 0;
    return 0;
}
} // namespace lift_007C8C90

// [0x007CA830]
namespace lift_007CA830 {
// @name call_thunk_MSVCR80__CIsqrt
// @summary Stores half of a, x, y into out[+0x10..+0x18] and writes half the Euclidean length of (a,x,y) to out[+0x1c].
// @field (none) +0x10 float field_0x10
// @field (none) +0x14 float field_0x14
// @field (none) +0x18 float field_0x18
// @field (none) +0x1c float field_0x1c
extern void fn_007CA830(unsigned char* out, float a, float x, float y)
{
    const float h  = a * 0.5f;
    const float hx = x * 0.5f;
    const float hy = y * 0.5f;

    *reinterpret_cast<float*>(out + 0x10) = h;
    *reinterpret_cast<float*>(out + 0x14) = hx;
    *reinterpret_cast<float*>(out + 0x18) = hy;

    const float sumSq = (h * h + hx * hx) + hy * hy;
    *reinterpret_cast<float*>(out + 0x1c) = std::sqrt(sumSq);
}
} // namespace lift_007CA830

// [0x007CFEC0] sub_007CFEC0 (108 bytes)
namespace lift_007CFEC0 {
// @name transformVec3Affine
// @summary Multiplies a 3-vector by the 3x3 linear part of a column-major 4x4 float matrix (m[i + 4*j]) into linear, then adds the translation column (m[12..14]) into point.
void fn_007CFEC0(const float* m, const float* v, float* linear, float* point) {
    for (int i = 0; i < 3; ++i) {
        // Accumulate in double to match the x87 extended-precision intermediates of the original.
        double acc = 0.0;
        for (int j = 0; j < 3; ++j) {
            acc += static_cast<double>(m[i + 4 * j]) * static_cast<double>(v[j]);
        }
        linear[i] = static_cast<float>(acc);
        point[i] = static_cast<float>(static_cast<double>(linear[i]) + static_cast<double>(m[12 + i]));
    }
}
} // namespace lift_007CFEC0

// [0x007CAF30] sub_007CAF30 (54 bytes)
namespace lift_007CAF30 {
// Known callee 0x007CA830: sub_007CA830 (Stores half of a, x, y into out[+0x10..+0x18] and writes half the Euclidean length of (a,x,y) to out[+0x1c].)
extern void ext_007CA830(unsigned char* out, float a, float x, float y); // call_thunk_MSVCR80__CIsqrt
// Unlifted callee 0x007CC8E0 (68 bytes); signature inferred from call site: (out, arg2, 2).
extern void ext_007CC8E0(unsigned char* out, uint32_t arg2, int32_t count); // insertNodeIntoCircularList

// @name storeHalfLengthVectorAfterSetup
// @summary Runs the 0x007CC8E0 setup with the second argument and count 2, then stores the (a,x,y) vector and half its length into out; returns out.
unsigned char* fn_007CAF30(unsigned char* out, uint32_t arg2, float a, float x, float y) {
    ext_007CC8E0(out, arg2, 2);
    ext_007CA830(out, a, x, y);
    return out;
}
} // namespace lift_007CAF30

// [0x007CAF70] sub_007CAF70 (69 bytes)
namespace lift_007CAF70 {
// Known callee 0x007CAF30: storeHalfLengthVectorAfterSetup (Runs the 0x007CC8E0 setup with the second argument and count 2, then stores the (a,x,y) vector and half its length into out; returns out.)
extern unsigned char* ext_007CAF30(unsigned char* out, uint32_t arg2, float a, float x, float y); // storeHalfLengthVectorAfterSetup

// @name setField44IfBit0Clear
// @summary Requests a 0x20-byte block (count 0x10) via the function pointer at obj+0x08, where obj = self+0xB0; if it returns non-null, stores (a,x,y) and its half-length into it and returns nothing.
// @field Unknown +0xB0 void* field_0xB0
// @field Unknown +0x08 void* field_0x08
void fn_007CAF70(void* self, float a, float x, float y) {
    using AllocFn = unsigned char* (__cdecl*)(uint32_t size, uint32_t count);

    void* obj = lift_field<void*>(self, 0xB0);
    AllocFn alloc = lift_field<AllocFn>(obj, 0x08);

    unsigned char* out = alloc(0x20, 0x10);
    if (out == nullptr) {
        return;
    }

    ext_007CAF30(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), a, x, y);
    return;
}
} // namespace lift_007CAF70

// [0x007C8C50] sub_007C8C50 (28 bytes)
namespace lift_007C8C50 {
// Callee 0x007DD160 (Unknown::pairFlagIsClear_007DD160): tests the packed pair flag.
extern bool ext_007DD160(void* self, int32_t a, int32_t b); // pairFlagIsClear_007DD160

// @name pairFlagIsClearForObjects_007C8C50
// @summary Returns whether the pair flag between the +0x20 ids of two objects is clear, using the first object's +0x0c table.
// @field Unknown +0x0c void* field_0x0c (table pointer passed as self to the pair-flag lookup)
// @field Unknown +0x20 int32_t field_0x20 (pair index id)
bool fn_007C8C50(void* first, void* second) {
    void* table = lift_field<void*>(first, 0x0c);
    const int32_t idA = lift_field<int32_t>(first, 0x20);
    const int32_t idB = lift_field<int32_t>(second, 0x20);
    return ext_007DD160(table, idA, idB);
}
} // namespace lift_007C8C50

// [0x007C5FA0] sub_007C5FA0 (35 bytes)
namespace lift_007C5FA0 {
// @name <none>::CopyVec3FromOffset40
// @summary Auto-lifted identical-shape clone of 0x007D8450 (CopyVec3FromOffset40).
// @class <none>
// @field self +0x40 float field_0x40
// @field self +0x44 float field_0x44
// @field self +0x48 float field_0x48
void fn_007C5FA0(const void* self, void* out) {
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint8_t* dst = static_cast<uint8_t*>(out);

    float v0, v1, v2;
    std::memcpy(&v0, src + 0x140, sizeof(float));
    std::memcpy(&v1, src + 0x144, sizeof(float));
    std::memcpy(&v2, src + 0x148, sizeof(float));

    std::memcpy(dst + 0x0, &v0, sizeof(float));
    std::memcpy(dst + 0x4, &v1, sizeof(float));
    std::memcpy(dst + 0x8, &v2, sizeof(float));
}
} // namespace lift_007C5FA0

// [0x007C5B70]
namespace lift_007C5B70 {
// @name copyVec3To160
// @summary Copies three floats from src into dst at byte offsets 0x160, 0x164, 0x168.
void copyVec3To160(unsigned char* dst, const float* src) {
    float* out = reinterpret_cast<float*>(dst + 0x160);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}
} // namespace lift_007C5B70

// [0x007C5C00] sub_007C5C00 (35 bytes)
namespace lift_007C5C00 {
// @name copyVec3To190
// @summary Copies three floats from src into self at byte offsets 0x190, 0x194, 0x198.
// @field UnknownClass +0x190 float field_0x190
// @field UnknownClass +0x194 float field_0x194
// @field UnknownClass +0x198 float field_0x198
void fn_007C5C00(unsigned char* self, const float* src) {
    float* out = reinterpret_cast<float*>(self + 0x190);
    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}
} // namespace lift_007C5C00

// [0x007C9D00]
namespace lift_007C9D00 {
// @name storeAbsFloat
// @summary Stores the absolute value of a float into dst+0x08 (negates when value < 0 or unordered/NaN).
// @field <Class> +0x08 float field_0x08 (written: abs-like result of the float argument)

// Original: void __cdecl f(float* dst /*[esp+4]*/, float value /*[esp+8]*/)
extern void sub_007C9D00(uint8_t* dst, float value)
{
    float result = value;
    // fcom compares value against 0.0; C0 is set when value < 0 or the compare is unordered (NaN).
    if (value < 0.0f || value != value) {
        result = -value;
    }
    *reinterpret_cast<float*>(dst + 0x08) = result;
}
} // namespace lift_007C9D00

// [0x007C9310]
namespace lift_007C9310 {
// @name copyVec3FromStride32Array
// @summary Copy the first three floats (Vec3) of element `index` from a 32-byte-stride array into out.
void __cdecl copyVec3FromStride32Array(const void* base, UINT index, float* out) {
    const uint8_t* elem = reinterpret_cast<const uint8_t*>(base) + static_cast<size_t>(index) * 32u;
    out[0] = *reinterpret_cast<const float*>(elem + 0x0);
    out[1] = *reinterpret_cast<const float*>(elem + 0x4);
    out[2] = *reinterpret_cast<const float*>(elem + 0x8);
}
} // namespace lift_007C9310

// [0x007CA790] sub_007CA790 (35 bytes)
namespace lift_007CA790 {
// @name dotVec3
// @summary Returns the 3-component dot product of two float[3] vectors, summed as (y*y' + x*x') + z*z'.
float fn_007CA790(const float* self, const float* other) {
    // Matches original x87 evaluation order: (a[1]*b[1] + a[0]*b[0]) + a[2]*b[2].
    // Result is rounded to single precision (original stored via fstp dword).
    float t = self[1] * other[1];
    t += self[0] * other[0];
    t += self[2] * other[2];
    return t;
}
} // namespace lift_007CA790

// [0x007C8820]
namespace lift_007C8820 {
// @name hasItemAtIndex
// @summary Checks whether the item at the given index has a non-zero field at offset 0x24.
// @field Self +0x00 int32_t count
// @field Self +0x20 uint8_t* items
uint32_t __cdecl fn_007C8820(void* self, int32_t index) {
    if (index < 0 || index >= lift_field<int32_t>(self, 0x00)) {
        return 0;
    }
    uint8_t* items = lift_field<uint8_t*>(self, 0x20);
    if (lift_field<uint32_t>(items + static_cast<size_t>(index) * 40, 0x24) == 0) {
        return 0;
    }
    return 1;
}
} // namespace lift_007C8820

// [0x007C9E50]
namespace lift_007C9E50 {
// @name setFlagFromState_007C9E50
// @summary Sets this+0x04 to 1 if the flag argument is nonzero or any of this+0x00/0x1C/0x50 is nonzero, otherwise to 0.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x1c int32_t field_0x1c
// @field Unknown +0x50 int32_t field_0x50

void sub_007C9E50(void* self, int32_t flag) {
    uint8_t* p = static_cast<uint8_t*>(self);
    int32_t result = 0;
    if (flag == 0 &&
        *reinterpret_cast<int32_t*>(p + 0x00) == 0 &&
        *reinterpret_cast<int32_t*>(p + 0x50) == 0 &&
        *reinterpret_cast<int32_t*>(p + 0x1c) == 0) {
        result = 0;
    } else {
        result = 1;
    }
    *reinterpret_cast<int32_t*>(p + 0x04) = result;
}
} // namespace lift_007C9E50

// [0x007CC5D0] sub_007CC5D0 (43 bytes)
namespace lift_007CC5D0 {
// Known callee 0x007CC200: sub_007CC200 (cdecl, 25 bytes). Called as (result, self).
extern uint32_t ext_007CC200(uint32_t result, void* self); // initWithMode3

// @name callAllocAndInit_007CC5D0
// @summary Calls the function pointer at obj+0x08 (obj = self+0xB0) with (0x10, 0x10); if it returns non-null, forwards that result and self to ext_007CC200 and returns its result, otherwise returns 0.
// @field Unknown +0xB0 uint32_t field_0xB0
uint32_t fn_007CC5D0(void* self) {
    // mov esi, [esp+8]; mov eax, [esi+0xB0]   -> obj address
    const uint32_t obj_addr = lift_field<uint32_t>(self, 0xB0);
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(obj_addr));

    // mov ecx, [eax+8]                        -> function pointer slot at obj+0x08
    const uint32_t fn_addr = lift_field<uint32_t>(obj, 0x08);

    // push 0x10; push 0x10; call ecx; add esp,8   -> cdecl call, result in eax
    using AllocFn = uint32_t (*)(uint32_t, uint32_t);
    auto fn = reinterpret_cast<AllocFn>(static_cast<uintptr_t>(fn_addr));
    uint32_t eax = fn(0x10, 0x10);

    // test eax,eax; je .zero
    if (eax != 0) {
        // push esi; push eax; call ext_007CC200; add esp,8
        return ext_007CC200(eax, self);
    }

    // .zero: xor eax,eax
    return 0;
}
} // namespace lift_007CC5D0

// [0x007CA750]
namespace lift_007CA750 {
// @name allocAndInitAligned20
// @summary Allocates a 20-byte 16-byte-aligned object via field_0xb0 and initializes it with ext_007CA340
// @field Unknown +0xb0 void* field_0xb0

extern void* ext_007CA340(void* mem, void* obj, float val); // initObjectWithFloat

extern void* sub_007CA750(void* obj, float val) {
    using AllocFn = void* (*)(uint32_t size, uint32_t align);
    void* allocator = lift_field<void*>(obj, 0xb0);
    AllocFn alloc_fn = lift_field<AllocFn>(allocator, 0x8);
    void* mem = alloc_fn(0x14, 0x10);
    if (!mem) {
        return nullptr;
    }
    return ext_007CA340(mem, obj, val);
}
} // namespace lift_007CA750

// [0x007CC930]
namespace lift_007CC930 {
// @name unlinkListNode
// @summary Unlinks a node from a circular doubly-linked list and decrements the list count.
// @field Node +0x04 void* prev
// @field Node +0x08 void* next
// @field Node +0x0c void* list
// @field List +0x0c void* head
// @field List +0x1c int32_t count


void __cdecl sub_007CC930(void* node) {
    void* list = lift_field<void*>(node, 0x0c);
    if (node == lift_field<void*>(list, 0x0c)) {
        void* new_head = (node == lift_field<void*>(node, 0x04))
            ? nullptr
            : lift_field<void*>(node, 0x08);
        lift_field<void*>(list, 0x0c) = new_head;
    }

    void* next = lift_field<void*>(node, 0x08);
    void* prev = lift_field<void*>(node, 0x04);
    lift_field<void*>(next, 0x04) = prev;
    lift_field<void*>(prev, 0x08) = next;

    lift_field<int32_t>(list, 0x1c) -= 1;
}
} // namespace lift_007CC930

// [0x007CDBC0]
namespace lift_007CDBC0 {
// @name clearIndexedArrayEntries
// @summary Zeroes out the indexed 32-bit entries in three dynamic arrays on the target object.
// @field Target +0x70 uint32_t* field_0x70
// @field Target +0x74 uint32_t field_0x74
// @field Target +0x7C uint32_t* field_0x7C
// @field Target +0x80 uint32_t field_0x80
// @field Target +0x88 uint32_t* field_0x88
// @field Target +0x8C uint32_t field_0x8C


void sub_007CDBC0(void* arg0) {
    uint32_t* arr1 = lift_field<uint32_t*>(arg0, 0x7C);
    uint32_t idx1 = lift_field<uint32_t>(arg0, 0x80);
    arr1[idx1] = 0;

    uint32_t* arr2 = lift_field<uint32_t*>(arg0, 0x88);
    uint32_t idx2 = lift_field<uint32_t>(arg0, 0x8C);
    arr2[idx2] = 0;

    uint32_t* arr0 = lift_field<uint32_t*>(arg0, 0x70);
    uint32_t idx0 = lift_field<uint32_t>(arg0, 0x74);
    arr0[idx0] = 0;
}
} // namespace lift_007CDBC0

// [0x007C6810] sub_007C6810 (64 bytes)
namespace lift_007C6810 {
extern std::uint32_t ext_007D4A70(std::uint32_t head); // findListTail
// Known callee 0x007D4AA0: Unknown::FindLinkPredecessor (Searches a link structure rooted at the head node (+0x04 chain, then +0x08 chain with back-link checks) for the given key; returns the predecessor node, the matching child, or 0.)
extern std::uint32_t ext_007D4AA0(std::uint32_t head, std::uint32_t node); // FindLinkPredecessor

// @name ForEachLinkMatch
// @summary Gets the first node of the link chain at this+0x1D4, then for each node found by ext_007D4AA0 calls callback(node+0x14, context) until no further match; always returns 0.
// @field Unknown +0x1D4 std::uint8_t field_0x1d4
// @field LinkNode +0x14 std::uint32_t field_0x14

using LinkCallback = void (*)(std::uint32_t, std::uint32_t);

std::uint32_t fn_007C6810(std::uint32_t self, std::uint32_t callback, std::uint32_t context) {
    const std::uint32_t head = self + 0x1D4;

    std::uint32_t node = ext_007D4A70(head);
    if (node == 0) {
        return 0;
    }

    const auto fn = reinterpret_cast<LinkCallback>(static_cast<std::uintptr_t>(callback));
    for (;;) {
        const std::uint32_t value = lift_field<std::uint32_t>(
            reinterpret_cast<void*>(static_cast<std::uintptr_t>(node)), 0x14);
        const std::uint32_t next = ext_007D4AA0(head, node);
        fn(value, context);
        node = next;
        if (node == 0) {
            break;
        }
    }
    return 0;
}
} // namespace lift_007C6810

// [0x007CDB70] sub_007CDB70 (65 bytes)
namespace lift_007CDB70 {
// @name AdvanceAlignedCounters
// @summary Rounds the int at +0xAC to the next 4-byte step (signed remainder rule) and increments four counters by 1.
// @field Unknown +0x74 int32_t field_0x74
// @field Unknown +0x80 int32_t field_0x80
// @field Unknown +0x8C int32_t field_0x8C
// @field Unknown +0xA8 int32_t field_0xA8
// @field Unknown +0xAC int32_t field_0xAC
void fn_007CDB70(void* self) {
    int32_t& v = lift_field<int32_t>(self, 0xAC);
    int32_t r = v % 4;                       // signed remainder: 0, +/-1, +/-2, +/-3
    if (r != 0) {
        v = static_cast<int32_t>(static_cast<uint32_t>(v) - static_cast<uint32_t>(r) + 4u);
    }

    lift_field<int32_t>(self, 0x80) += 1;
    lift_field<int32_t>(self, 0x8C) += 1;
    lift_field<int32_t>(self, 0x74) += 1;
    lift_field<int32_t>(self, 0xA8) += 1;
}
} // namespace lift_007CDB70

// [0x007CD960]
namespace lift_007CD960 {
// @name QuaternionToMatrix3x4
// @summary Converts a quaternion into a 3x4 skew-symmetric-like matrix and returns the output pointer
// @field Quaternion +0x00 float field_0x00
// @field Quaternion +0x04 float field_0x04
// @field Quaternion +0x08 float field_0x08
// @field Quaternion +0x0C float field_0x0c


void* __fastcall sub_007CD960(const float* ecx, void* /*edx*/, float* eax) {
    float q0 = ecx[0];
    float q1 = ecx[1];
    float q2 = ecx[2];
    float q3 = ecx[3];

    eax[0]  = -q1;
    eax[4]  = -q2;
    eax[8]  = -q3;

    eax[11] = q0;
    eax[6]  = q0;
    eax[1]  = q0;

    eax[10] = -q1;
    eax[7]  = q1;

    eax[3]  = -q2;
    eax[9]  = q2;

    eax[5]  = -q3;
    eax[2]  = q3;

    return eax;
}
} // namespace lift_007CD960

// [0x007C54F0] sub_007C54F0 (121 bytes)
namespace lift_007C54F0 {
// @name ByteBufferWriter::flushPendingBytes
// @class ByteBufferWriter
// @summary Flushes up to two pending bytes into the output buffer at the write cursor, advances the cursor, then clears the pending bytes and counter.
// @field ByteBufferWriter +0x08 uint8_t* buffer
// @field ByteBufferWriter +0x14 int32_t writePos
// @field ByteBufferWriter +0x16B0 uint8_t pendingByte0
// @field ByteBufferWriter +0x16B1 uint8_t pendingByte1
// @field ByteBufferWriter +0x16B4 int32_t pendingCount
void fn_007C54F0(void* self) {
    auto& buffer = lift_field<uint8_t*>(self, 0x08);
    auto& writePos = lift_field<int32_t>(self, 0x14);
    auto& pendingByte0 = lift_field<uint8_t>(self, 0x16B0);
    auto& pendingByte1 = lift_field<uint8_t>(self, 0x16B1);
    auto& pendingCount = lift_field<int32_t>(self, 0x16B4);

    if (pendingCount > 8) {
        buffer[writePos] = pendingByte0;
        buffer[writePos + 1] = pendingByte1;
        writePos += 2;
    } else if (pendingCount > 0) {
        buffer[writePos] = pendingByte0;
        writePos += 1;
    }

    pendingByte0 = 0;
    pendingByte1 = 0;
    pendingCount = 0;
}
} // namespace lift_007C54F0

// [0x007CC510] sub_007CC510 (123 bytes)
namespace lift_007CC510 {
extern void __cdecl ext_007CC4E0(void* a, void* b, float* out); // getVec3OrDefaultZ

// @name dotWithOffsetDifference
// @summary Calls ext_007CC4E0(a, b, tmp); copies v[0..2] into a local, subtracts b's
//          +0x30/+0x34/+0x38 floats when b != null, and returns dot(tmp, local) as float.
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
extern float __cdecl fn_007CC510(void* a, void* b, uint32_t unused3, uint32_t unused4,
                                     uint32_t unused5, const float* v) {
    (void)unused3;
    (void)unused4;
    (void)unused5;

    float tmp[3];
    ext_007CC4E0(a, b, tmp);

    float local[3] = {v[0], v[1], v[2]};
    if (b != nullptr) {
        local[0] = local[0] - lift_field<float>(b, 0x30);
        local[1] = local[1] - lift_field<float>(b, 0x34);
        local[2] = local[2] - lift_field<float>(b, 0x38);
    }

    // x87 evaluation order: ((tmp[0]*local[0] + tmp[1]*local[1]) + tmp[2]*local[2])
    double acc = static_cast<double>(tmp[1]) * static_cast<double>(local[1]);
    acc = static_cast<double>(tmp[0]) * static_cast<double>(local[0]) + acc;
    acc = static_cast<double>(tmp[2]) * static_cast<double>(local[2]) + acc;
    return static_cast<float>(acc);
}
} // namespace lift_007CC510

// [0x007CD880] sub_007CD880 (124 bytes)
namespace lift_007CD880 {
// @name quaternionMultiply
// @summary Hamilton product of two 4-float quaternions (x,y,z,w): out = a * b
// @field Quaternion +0x00 float x
// @field Quaternion +0x04 float y
// @field Quaternion +0x08 float z
// @field Quaternion +0x0c float w
void fn_007CD880(const float* a, const float* b, float* out) {
    // Note: asm passes operands in ecx (a), eax (b), edx (out).
    out[0] = a[0] * b[0] - a[1] * b[1] - a[2] * b[2] - a[3] * b[3];
    out[1] = b[1] * a[0] + a[1] * b[0] + a[2] * b[3] - a[3] * b[2];
    out[2] = b[2] * a[0] + a[2] * b[0] + a[3] * b[1] - a[1] * b[3];
    out[3] = b[3] * a[0] + a[3] * b[0] + a[1] * b[2] - a[2] * b[1];
}
} // namespace lift_007CD880

// [0x007C8E30] sub_007C8E30 (125 bytes)
namespace lift_007C8E30 {
// Known callee 0x006A7250: thunk_MSVCR80__CIsqrt (IAT jump thunk forwarding to MSVCR80!_CIsqrt).
// Lifted as std::sqrt below; the thunk is retained as a declaration for differential reference.
extern void ext_006A7250(); // thunk_MSVCR80__CIsqrt
// .rdata constant at 0x0092A278 (read as a qword by the original fadd).
extern double mem_0092A278; // 0

// @name Vec3::normalizeLengthF
// @class Vec3
// @summary Computes the length of the 3-float vector at this; if length > 0 normalizes it in place and returns the length, otherwise sets it to (1,0,0) and returns 0.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
float fn_007C8E30(void* self) {
    float& x = lift_field<float>(self, 0x00);
    float& y = lift_field<float>(self, 0x04);
    float& z = lift_field<float>(self, 0x08);

    // Constant at 0x0092A278 read as IEEE double (qword), per the fadd qword operand.
    double k = mem_0092A278;

    // tmp = x*x + k ; tmp = y*y + tmp ; tmp = z*z + tmp  (each intermediate stored as float)
    float t0 = static_cast<float>(static_cast<double>(x) * x + k);
    float t1 = static_cast<float>(static_cast<double>(y) * y + t0);
    float len2 = static_cast<float>(static_cast<double>(z) * z + t1);

    if (!(len2 > 0.0f)) {
        // Zero, negative, or NaN: fallback to unit X axis, return 0.
        x = 1.0f;
        y = 0.0f;
        z = 0.0f;
        return 0.0f;
    }

    float len = static_cast<float>(std::sqrt(static_cast<double>(len2)));
    float inv = static_cast<float>(1.0 / static_cast<double>(len));

    x = static_cast<float>(static_cast<double>(x) * inv);
    y = static_cast<float>(static_cast<double>(y) * inv);
    z = static_cast<float>(static_cast<double>(z) * inv);
    return len;
}
} // namespace lift_007C8E30

// [0x007C53C0] sub_007C53C0 (128 bytes)
namespace lift_007C53C0 {
// @name ComputeWordSumsAndSetFlag
// @summary Sums three strided u16 ranges at self+0x8c/0xa8/0x28c (stride 4) and stores (sumA <= sumB>>2) as a byte at +0x1c
// @field <self> +0x1c uint8_t flag (written: 1 if sumA <= (sumB >> 2), else 0)
// @field <self> +0x8c uint16_t word_8c (u16 read, stride 4, 7 entries: +0x8c..+0xa4, accumulated into sumA)
// @field <self> +0xa8 uint16_t word_a8 (u16 read, stride 4, 121 entries: +0xa8..+0x288, accumulated into sumB)
// @field <self> +0x28c uint16_t word_28c (u16 read, stride 4, 128 entries: +0x28c..+0x488, accumulated into sumA)
void fn_007C53C0(void* self) {
    uint32_t sumA = 0; // edx
    uint32_t sumB = 0; // edi

    for (int i = 0; i < 7; ++i) {
        sumA += lift_field<uint16_t>(self, 0x8c + 4 * i);
    }
    for (int i = 0; i < 0x79; ++i) {
        sumB += lift_field<uint16_t>(self, 0xa8 + 4 * i);
    }
    for (int i = 0; i < 128; ++i) {
        sumA += lift_field<uint16_t>(self, 0x28c + 4 * i);
    }

    lift_field<uint8_t>(self, 0x1c) = (sumA <= (sumB >> 2)) ? 1 : 0;
}
} // namespace lift_007C53C0

// [0x007C1F90] sub_007C1F90 (128 bytes)
namespace lift_007C1F90 {
// @name DeflateState::TransferFromSourceStream
// @class DeflateState
// @summary Copies min(src->remaining, self->count) bytes from self->src stream into self's output cursor and advances both sides.
// @field Unknown +0x0c uint8_t* out_cursor
// @field Unknown +0x10 uint32_t count
// @field Unknown +0x14 uint32_t transferred
// @field Unknown +0x1c SrcStream* src
// @field SrcStream +0x08 uint8_t* base
// @field SrcStream +0x10 uint8_t* in_cursor
// @field SrcStream +0x14 uint32_t remaining
void fn_007C1F90(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t* a = *reinterpret_cast<uint8_t**>(s + 0x1c);

    uint32_t n = *reinterpret_cast<uint32_t*>(a + 0x14);
    uint32_t count = *reinterpret_cast<uint32_t*>(s + 0x10);
    if (n > count) {
        n = count;
    }
    if (n == 0) {
        return;
    }

    uint8_t* in = *reinterpret_cast<uint8_t**>(a + 0x10);
    uint8_t* out = *reinterpret_cast<uint8_t**>(s + 0x0c);
    std::memcpy(out, in, n);

    *reinterpret_cast<uint8_t**>(s + 0x0c) = out + n;
    *reinterpret_cast<uint8_t**>(a + 0x10) = in + n;

    *reinterpret_cast<uint32_t*>(s + 0x14) += n;
    *reinterpret_cast<uint32_t*>(s + 0x10) -= n;
    *reinterpret_cast<uint32_t*>(a + 0x14) -= n;

    if (*reinterpret_cast<uint32_t*>(a + 0x14) == 0) {
        *reinterpret_cast<uint8_t**>(a + 0x10) = *reinterpret_cast<uint8_t**>(a + 0x08);
    }
}
} // namespace lift_007C1F90

// [0x007C4660] sub_007C4660 (128 bytes)
namespace lift_007C4660 {
// Known callee 0x007C5440: BitReverseLowBits (Returns the low n bits of x in reversed order (bit 0 -> bit n-1); n <= 0 is treated as one pass.)
extern uint32_t ext_007C5440(uint32_t x, int32_t n); // BitReverseLowBits

// @name ApplyBitReverseRemap
// @class PairTable
// @summary Builds a 16-bit prefix chain from src, then for each table entry with nonzero index writes BitReverseLowBits(counter, index) into out and bumps the counter.
// @field PairTable +0x00 uint16_t out
// @field PairTable +0x02 uint16_t index
void fn_007C4660(uint16_t* table, int32_t n, const uint16_t* src) {
    // Prefix chain: t[k] for k = 2..16 (t[1] is never written by the original).
    uint16_t t[17] = {};
    uint16_t v = 0;
    for (int32_t i = 1; i <= 15; ++i) {
        v = static_cast<uint16_t>(2u * static_cast<uint16_t>(src[i - 1] + v));
        t[i + 1] = v;
    }

    // Entries j = 0..n inclusive (no iterations when n < 0).
    for (int32_t j = 0; j <= n; ++j) {
        uint16_t index = table[2 * j + 1];
        // index == 0 is skipped. index > 15 is outside the table the original
        // indexes (it reads uninitialised stack); skipped here to stay defined.
        if (index == 0 || index > 15) {
            continue;
        }
        uint16_t counter = t[index + 1];
        t[index + 1] = static_cast<uint16_t>(counter + 1);
        uint32_t r = ext_007C5440(counter, static_cast<int32_t>(index));
        table[2 * j] = static_cast<uint16_t>(r);
    }
}
} // namespace lift_007C4660

// [0x007C7010] sub_007C7010 (129 bytes)
namespace lift_007C7010 {
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
// The original pushes (self + 0x44) as an argument before the call; the callee ignores it, the caller cleans it up.
uint16_t ext_007D48A0(void* unused);
// Known callee 0x007D5BA0: setField04_007D5BA0 (Stores the second stack argument as a 32-bit value at offset 0x04 of the object pointed to by the first argument.)
void ext_007D5BA0(void* self, uint32_t value);

// @name SetValueAndUpdateFlag
// @summary Stores two values at +0x34/+0x38 and, depending on a flag bit at +0x40 and the arguments, forwards a value to a sub-object at +0x44 and updates the flag bit.
// @field +0x00 void* vtable
// @field +0x34 uint32_t field_0x34
// @field +0x38 uint32_t field_0x38
// @field +0x40 uint32_t field_0x40
// @field +0x44 void* field_0x44

namespace {
using VMethodRet  = uint32_t (*)(void* self, uint32_t arg);
using VMethodVoid = void (*)(void* self, uint32_t arg);
} // namespace

void fn_007C7010(void* self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    uint32_t& flags = lift_field<uint32_t>(self, 0x40);

    if (flags & 1u) {
        // Virtual call through the object stored in vtable slot 0xB0 (slot +0x10), arg = old +0x34.
        void* obj1 = lift_field<void*>(lift_field<void*>(self, 0x00), 0xb0);
        uint32_t saved34 = lift_field<uint32_t>(self, 0x34);
        uint32_t eax1 = reinterpret_cast<VMethodRet>(lift_field<uintptr_t>(obj1, 0x10))(obj1, saved34);

        // Second virtual call on the same slot-0xB0 object; the arg is ReturnZeroWord's result,
        // which only clears the low 16 bits of the value left in eax by the previous call.
        void* obj2 = lift_field<void*>(lift_field<void*>(self, 0x00), 0xb0);
        void* sub44 = static_cast<uint8_t*>(self) + 0x44;
        uint32_t r = (eax1 & 0xFFFF0000u) | static_cast<uint32_t>(ext_007D48A0(sub44));
        reinterpret_cast<VMethodVoid>(lift_field<uintptr_t>(obj2, 0x10))(obj2, r);

        flags &= ~1u;
    }

    lift_field<uint32_t>(self, 0x34) = a2;
    lift_field<uint32_t>(self, 0x38) = a3;

    void* sub44 = static_cast<uint8_t*>(self) + 0x44;
    if (a2 != 0) {
        ext_007D5BA0(sub44, a4);
        if (a5 != 0) {
            flags |= 1u;
        } else {
            flags &= ~1u;
        }
    } else {
        ext_007D5BA0(sub44, a3);
    }
}
} // namespace lift_007C7010

// [0x007CA080]
namespace lift_007CA080 {
// @name transformPointBetweenObjects
// @summary Transforms a 3D point from one object's local space to another's using their 4x4 matrices at +0x110, or copies it if both objects are null.
// @field Object +0x110 float[16] worldMatrix


extern void ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern void ext_007FC440(const float* src, const float* m, float* out); // transformPoint3ByMatrix

void fn_007CA080(const void* fromObj, const float* src, const void* toObj, float* out) {
    if (fromObj != nullptr) {
        const float* fromMatrix = reinterpret_cast<const float*>(
            reinterpret_cast<const uint8_t*>(fromObj) + 0x110);
        if (toObj != nullptr) {
            float temp[3];
            ext_007FC440(src, fromMatrix, temp);
            const float* toMatrix = reinterpret_cast<const float*>(
                reinterpret_cast<const uint8_t*>(toObj) + 0x110);
            ext_007DB640(temp, toMatrix, out);
        } else {
            ext_007FC440(src, fromMatrix, out);
        }
        return;
    }

    if (toObj != nullptr) {
        const float* toMatrix = reinterpret_cast<const float*>(
            reinterpret_cast<const uint8_t*>(toObj) + 0x110);
        ext_007DB640(src, toMatrix, out);
        return;
    }

    out[0] = src[0];
    out[1] = src[1];
    out[2] = src[2];
}
} // namespace lift_007CA080

// [0x007CA460]
namespace lift_007CA460 {
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
extern uint32_t ext_007D48A0(void* p); // ReturnZeroWord

// @name computeScaledOffsetPosition
// @summary Computes out = basePos + dir * scale using positions/scale from two helper lookups.
// @field BaseObj +0x10 float field_0x10
// @field PosObj +0x30 float field_0x30
// @field PosObj +0x34 float field_0x34
// @field PosObj +0x38 float field_0x38
void* sub_007CA460(void* arg1, const float* dir, float* out) {
    uintptr_t edi = ext_007D5AE0(arg1);
    uintptr_t eax = ext_007D48A0(arg1);

    float scale = *reinterpret_cast<const float*>(edi + 0x10);
    float sx = dir[0] * scale;
    float sy = dir[1] * scale;
    float sz = dir[2] * scale;

    float rx = *reinterpret_cast<const float*>(eax + 0x30) + sx;
    float ry = *reinterpret_cast<const float*>(eax + 0x34) + sy;
    float rz = *reinterpret_cast<const float*>(eax + 0x38) + sz;

    out[0] = rx;
    out[1] = ry;
    out[2] = rz;
    return out;
}
} // namespace lift_007CA460

// [0x007C79E0] sub_007C79E0 (141 bytes)
namespace lift_007C79E0 {
// Known callee 0x007C7900: sub_007C7900 (109B). Called once per element of a range; returns a status in eax that gates further calls.
extern uint32_t ext_007C7900(uint32_t arg); // hasInvalidFloat3x4
// Known callee 0x007C7970: sub_007C7970 (103B). Same protocol as ext_007C7900, applied to the second range.
extern uint32_t ext_007C7970(uint32_t arg); // hasNonFiniteMat3x4

// Helper: read a 32-bit pointer slot stored at base+off and return it as a typed pointer.
template <typename T>
static inline T* slot_ptr(const void* base, ptrdiff_t off) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(lift_field<uint32_t>(const_cast<void*>(base), off)));
}

// @name ProcessIndexedRanges
// @summary For index i, run callee 0x007C7900 over the range C[S[i]..S[i]+E[i]) and callee 0x007C7970 over D[P[i]..P[i]+Q[i]) while the status stays zero; if the status is nonzero, invoke the owner's callback at +0x5C4 with (self, i, owner+0x5CC).
// @field Unknown +0x00 uint32_t* elementsA
// @field Unknown +0x04 uint32_t* rangeStartB
// @field Unknown +0x08 uint32_t* rangeCountB
// @field Unknown +0x14 uint32_t* listC
// @field Unknown +0x18 uint32_t* rangeStartC
// @field Unknown +0x1C uint32_t* rangeCountC
// @field OwnerArg +0x5C4 void* callback
// @field OwnerArg +0x5CC void* callbackContext
void fn_007C79E0(void* self, uint32_t status, void* owner, uint32_t i) {
    uint32_t eax = status;

    // First range: C[S[i] .. S[i]+E[i]), each element passed to ext_007C7900 while eax == 0.
    {
        uint32_t* rangeStart = slot_ptr<uint32_t>(self, 0x18);
        uint32_t* rangeCount = slot_ptr<uint32_t>(self, 0x1C);
        uint32_t* list = slot_ptr<uint32_t>(self, 0x14);

        uint32_t esi = rangeStart[i];
        uint32_t edi = esi + rangeCount[i];
        while (esi < edi && eax == 0) {
            eax = ext_007C7900(list[esi]);
            ++esi;
        }
    }

    // Second range: D[P[i] .. P[i]+Q[i]), each element passed to ext_007C7970 while eax == 0.
    {
        uint32_t* rangeStart = slot_ptr<uint32_t>(self, 0x04);
        uint32_t* rangeCount = slot_ptr<uint32_t>(self, 0x08);
        uint32_t* elements = slot_ptr<uint32_t>(self, 0x00);

        uint32_t esi = rangeStart[i];
        uint32_t edi = esi + rangeCount[i];
        while (esi < edi && eax == 0) {
            eax = ext_007C7970(elements[esi]);
            ++esi;
        }
    }

    if (eax == 0) {
        return;
    }

    // Status nonzero: dispatch to the owner's callback if one is registered.
    auto callback = lift_field<uint32_t>(owner, 0x5C4);
    if (callback == 0) {
        return;
    }
    uint32_t context = lift_field<uint32_t>(owner, 0x5CC);
    auto fn = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(static_cast<uintptr_t>(callback));
    fn(self, i, context);
}
} // namespace lift_007C79E0

// [0x007CC3F0]
namespace lift_007CC3F0 {
extern const void* ext_007D48A0(void*); // ReturnZeroWord
extern double mem_0099DCA0; // 0.9999995232
extern double mem_0092C180; // 3.402823466e+38

// @name ClampOrFallbackVec3
// @summary Computes dot product of a vec3 and object's +0x20 vec3; if >= threshold, outputs object's +0x30 vec3, else scales input vec3 by mem_0092C180
// @field Obj +0x20 float field_0x20
// @field Obj +0x24 float field_0x24
// @field Obj +0x28 float field_0x28
// @field Obj +0x30 float field_0x30
// @field Obj +0x34 float field_0x34
// @field Obj +0x38 float field_0x38
extern float* sub_007CC3F0(void* arg0, const float* in_vec, float* out_vec) {
    const void* obj = ext_007D48A0(arg0);
    float dot = lift_field<float>(obj, 0x24) * in_vec[1]
              + in_vec[0] * lift_field<float>(obj, 0x20)
              + lift_field<float>(obj, 0x28) * in_vec[2];

    if (static_cast<double>(dot) < mem_0099DCA0) {
        double scale = mem_0092C180;
        out_vec[0] = static_cast<float>(static_cast<double>(in_vec[0]) * scale);
        out_vec[1] = static_cast<float>(static_cast<double>(in_vec[1]) * scale);
        out_vec[2] = static_cast<float>(static_cast<double>(in_vec[2]) * scale);
    } else {
        out_vec[0] = lift_field<float>(obj, 0x30);
        out_vec[1] = lift_field<float>(obj, 0x34);
        out_vec[2] = lift_field<float>(obj, 0x38);
    }
    return out_vec;
}
} // namespace lift_007CC3F0

// [0x007C5570] ByteBufferWriter::writeWordAndBytes (145 bytes)
namespace lift_007C5570 {
// Known callee 0x007C54F0: ByteBufferWriter::flushPendingBytes (Flushes up to two pending bytes into the output buffer at the write cursor, advances the cursor, then clears the pending bytes and counter.)
extern void ext_007C54F0(void* self); // ByteBufferWriter::flushPendingBytes

// @name ByteBufferWriter::writeWordAndBytes
// @class ByteBufferWriter
// @summary Flushes pending bytes, sets state to 8, optionally writes the low/high bytes of v followed by their bitwise complements, then copies v bytes from src into the buffer.
// @field ByteBufferWriter +0x08 uint8_t* buffer
// @field ByteBufferWriter +0x14 uint32_t cursor
// @field ByteBufferWriter +0x16AC uint32_t state
void fn_007C5570(void* self, const uint8_t* src, uint32_t v, uint32_t flag) {
    ext_007C54F0(self);
    lift_field<uint32_t>(self, 0x16AC) = 8;

    uint8_t* buf = lift_field<uint8_t*>(self, 0x08);
    uint32_t& cursor = lift_field<uint32_t>(self, 0x14);

    if (flag != 0) {
        const uint8_t lo = static_cast<uint8_t>(v);
        const uint8_t hi = static_cast<uint8_t>(v >> 8);
        buf[cursor++] = lo;
        buf[cursor++] = hi;
        buf[cursor++] = static_cast<uint8_t>(~lo);
        buf[cursor++] = static_cast<uint8_t>(~hi);
    }

    if (v != 0) {
        for (uint32_t i = 0; i < v; ++i) {
            buf[cursor++] = src[i];
        }
    }
}
} // namespace lift_007C5570

// [0x007C5460]
namespace lift_007C5460 {
// @name BitWriter::flushBytes
// @class BitWriter
// @summary Flushes 1 or 2 buffered bytes from a 16-bit accumulator into the output buffer.
// @field BitWriter +0x08 uint8_t* field_0x08
// @field BitWriter +0x14 int32_t field_0x14
// @field BitWriter +0x16b0 uint16_t field_0x16b0
// @field BitWriter +0x16b4 int32_t field_0x16b4


void __cdecl sub_007C5460(void* self) {
    int32_t bit_count = lift_field<int32_t>(self, 0x16b4);
    if (bit_count == 16) {
        uint8_t* buf = lift_field<uint8_t*>(self, 0x08);
        int32_t pos = lift_field<int32_t>(self, 0x14);
        buf[pos] = lift_field<uint8_t>(self, 0x16b0);

        pos = lift_field<int32_t>(self, 0x14) + 1;
        lift_field<int32_t>(self, 0x14) = pos;
        buf = lift_field<uint8_t*>(self, 0x08);
        buf[pos] = lift_field<uint8_t>(self, 0x16b1);

        lift_field<int32_t>(self, 0x14) = lift_field<int32_t>(self, 0x14) + 1;
        lift_field<uint16_t>(self, 0x16b0) = 0;
        lift_field<int32_t>(self, 0x16b4) = 0;
        return;
    }

    if (bit_count >= 8) {
        uint8_t* buf = lift_field<uint8_t*>(self, 0x08);
        int32_t pos = lift_field<int32_t>(self, 0x14);
        buf[pos] = lift_field<uint8_t>(self, 0x16b0);

        uint16_t next_word = static_cast<uint16_t>(lift_field<uint8_t>(self, 0x16b1));
        lift_field<uint16_t>(self, 0x16b0) = next_word;
        lift_field<int32_t>(self, 0x14) = lift_field<int32_t>(self, 0x14) + 1;
        lift_field<int32_t>(self, 0x16b4) = lift_field<int32_t>(self, 0x16b4) - 8;
    }
}
} // namespace lift_007C5460

// [0x007C8B30] sub_007C8B30 (22 bytes)
namespace lift_007C8B30 {
// Known callee 0x007DD0A0: setItemFlagAndLink (Validates an item index and sets or clears bit 0 of its flags, linking or unlinking it from the list at +0xC0.)
extern uint8_t ext_007DD0A0(void* self, int32_t index, uint8_t enable); // setItemFlagAndLink

// @name clearItemFlagLink_007C8B30
// @summary Forwards the index at +0x20 and the pointer at +0x0C of the argument to ext_007DD0A0 with enable=0, returning its result as uint8_t.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x20 int32_t field_0x20
uint8_t fn_007C8B30(void* obj) {
    auto* p = static_cast<uint8_t*>(obj);
    const int32_t index = *reinterpret_cast<int32_t*>(p + 0x20);
    // 32-bit target: the pointer at +0x0C is stored as a 4-byte value.
    void* self = reinterpret_cast<void*>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(p + 0x0C)));
    return ext_007DD0A0(self, index, 0);
}
} // namespace lift_007C8B30

// [0x007C8B50] sub_007C8B50 (22 bytes)
namespace lift_007C8B50 {
// Known callee 0x007DD0A0: setItemFlagAndLink (Validates an item index and sets or clears bit 0 of its flags, linking or unlinking it from the list at +0xC0.)
extern uint8_t __thiscall ext_007DD0A0(void* self, int32_t index, uint8_t enable); // setItemFlagAndLink

// @name setItemFlagAndLink_Wrapper_007C8B50
// @summary Calls setItemFlagAndLink on the sub-object at +0x0C with index taken from +0x20 and enable=1, returning its result as uint8.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x20 int32_t field_0x20
uint8_t fn_007C8B50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    void* sub = *reinterpret_cast<void**>(base + 0x0C);
    int32_t index = *reinterpret_cast<int32_t*>(base + 0x20);
    return ext_007DD0A0(sub, index, 1);
}
} // namespace lift_007C8B50

// [0x007C20C0]
namespace lift_007C20C0 {
// @name initBitReaderState
// @summary Initializes buffer pointers, clears buffer, and loads bit-stream parameters from table
// @field State +0x24 uint32_t field_0x24
// @field State +0x34 uint32_t field_0x34
// @field State +0x3c uint16_t* field_0x3c
// @field State +0x40 uint32_t field_0x40
// @field State +0x44 uint32_t field_0x44
// @field State +0x54 uint32_t field_0x54
// @field State +0x58 uint32_t field_0x58
// @field State +0x60 uint32_t field_0x60
// @field State +0x64 uint32_t field_0x64
// @field State +0x6c uint32_t field_0x6c
// @field State +0x70 uint32_t field_0x70
// @field State +0x74 uint32_t field_0x74
// @field State +0x78 uint32_t field_0x78
// @field State +0x7c uint32_t field_0x7c
// @field State +0x84 uint32_t field_0x84
// @field State +0x88 uint32_t field_0x88


extern uint8_t mem_0099A538[];

uint32_t sub_007C20C0(void* state) {
    uint32_t val24 = lift_field<uint32_t>(state, 0x24);
    lift_field<uint32_t>(state, 0x34) = val24 * 2;

    uint32_t count = lift_field<uint32_t>(state, 0x44);
    uint8_t* buf = lift_field<uint8_t*>(state, 0x3c);
    *reinterpret_cast<uint16_t*>(buf + 2 * count - 2) = 0;
    std::memset(buf, 0, 2 * count - 2);

    uint32_t idx = lift_field<uint32_t>(state, 0x7c);
    const uint8_t* entry = mem_0099A538 + idx * 12;

    lift_field<uint32_t>(state, 0x78) = *reinterpret_cast<const uint16_t*>(entry + 2);
    lift_field<uint32_t>(state, 0x84) = *reinterpret_cast<const uint16_t*>(entry + 0);
    lift_field<uint32_t>(state, 0x88) = *reinterpret_cast<const uint16_t*>(entry + 4);
    lift_field<uint32_t>(state, 0x74) = *reinterpret_cast<const uint16_t*>(entry + 6);

    lift_field<uint32_t>(state, 0x64) = 0;
    lift_field<uint32_t>(state, 0x54) = 0;
    lift_field<uint32_t>(state, 0x6c) = 0;
    lift_field<uint32_t>(state, 0x60) = 0;
    lift_field<uint32_t>(state, 0x40) = 0;

    lift_field<uint32_t>(state, 0x70) = 2;
    lift_field<uint32_t>(state, 0x58) = 2;

    return 2;
}
} // namespace lift_007C20C0

// [0x007C6150] sub_007C6150 (155 bytes)
namespace lift_007C6150 {
// @name Transform3x4::MultiplyVec3Affine
// @class Transform3x4
// @summary Computes out[0..2] = M * v + T from the 3x4 matrix at +0x110..+0x148 and vector at +0x170..+0x178.
// @field Transform3x4 +0x110 float m00
// @field Transform3x4 +0x114 float m10
// @field Transform3x4 +0x118 float m20
// @field Transform3x4 +0x120 float m01
// @field Transform3x4 +0x124 float m11
// @field Transform3x4 +0x128 float m21
// @field Transform3x4 +0x130 float m02
// @field Transform3x4 +0x134 float m12
// @field Transform3x4 +0x138 float m22
// @field Transform3x4 +0x140 float t0
// @field Transform3x4 +0x144 float t1
// @field Transform3x4 +0x148 float t2
// @field Transform3x4 +0x170 float v0
// @field Transform3x4 +0x174 float v1
// @field Transform3x4 +0x178 float v2
void fn_007C6150(void* self, float* out) {
    const float* p = reinterpret_cast<const float*>(self);
    float v0 = p[0x170 / 4];
    float v1 = p[0x174 / 4];
    float v2 = p[0x178 / 4];

    out[0] = p[0x120 / 4] * v1 + p[0x110 / 4] * v0 + p[0x130 / 4] * v2 + p[0x140 / 4];
    out[1] = p[0x114 / 4] * v0 + p[0x124 / 4] * v1 + p[0x134 / 4] * v2 + p[0x144 / 4];
    out[2] = p[0x118 / 4] * v0 + p[0x128 / 4] * v1 + p[0x138 / 4] * v2 + p[0x148 / 4];
}
} // namespace lift_007C6150

// [0x007C71C0] sub_007C71C0 (12 bytes)
namespace lift_007C71C0 {
// @name GlobalFreeForwarder
// @summary Auto-lifted identical-shape clone of 0x0080CA10 (GlobalFreeForwarder).
// Known callee 0x00859730: sub_00859730 (Auto-lifted identical-shape clone of 0x0079AF50 (GlobalFreeWrapper).)
extern void* ext_007C7150(void* hMem); // updateAndExpandBounds

void* fn_007C71C0(void* hMem) {
    return ext_007C7150(hMem);
}
} // namespace lift_007C71C0

// [0x007C5D00] sub_007C5D00 (46 bytes)
namespace lift_007C5D00 {
extern void ext_007C5760(void* p, void* self); // initObject2
extern void* mem_00AB28C4;

// @name call_initObject2
// @summary Calls the IAT-imported resolver on this+0x15C; if it returns non-null, forwards (result, this) to ext_007C5760 and returns the result.
// @field Unknown +0x15C uint8_t field_0x15C
void* fn_007C5D00(void* self) {
    // Address of the embedded subobject at this+0x15C is passed to the imported routine.
    void* sub = static_cast<uint8_t*>(self) + 0x15C;

    // Call through the IAT slot (cdecl, one argument).
    using ImportFn = void*(__cdecl*)(void*);
    void* p = (*reinterpret_cast<ImportFn*>(&mem_00AB28C4))(sub);

    if (p != nullptr) {
        ext_007C5760(p, self);
    }
    return p;
}
} // namespace lift_007C5D00

// [0x007C9BC0] sub_007C9BC0 (46 bytes)
namespace lift_007C9BC0 {
// @name call_initObject2
// @summary Auto-lifted identical-shape clone of 0x007C5D00 (sub_007C5D00).
extern void ext_007C9950(void* p, void* self); // initDerivedObject
extern void* mem_00AB28C4;

// @field Unknown +0x15C uint8_t field_0x15C
void* fn_007C9BC0(void* self) {
    // Address of the embedded subobject at this+0x15C is passed to the imported routine.
    void* sub = static_cast<uint8_t*>(self) + 0x15C;

    // Call through the IAT slot (cdecl, one argument).
    using ImportFn = void*(__cdecl*)(void*);
    void* p = (*reinterpret_cast<ImportFn*>(&mem_00AB28C4))(sub);

    if (p != nullptr) {
        ext_007C9950(p, self);
    }
    return p;
}
} // namespace lift_007C9BC0

// [0x007C9C60] sub_007C9C60 (46 bytes)
namespace lift_007C9C60 {
// @name call_initObject2
// @summary Auto-lifted identical-shape clone of 0x007C5D00 (sub_007C5D00).
extern void ext_007C9BF0(void* p, void* self); // initObjectWithStruct
extern void* mem_00AB28C4;

// @field Unknown +0x15C uint8_t field_0x15C
void* fn_007C9C60(void* self) {
    // Address of the embedded subobject at this+0x15C is passed to the imported routine.
    void* sub = static_cast<uint8_t*>(self) + 0x15C;

    // Call through the IAT slot (cdecl, one argument).
    using ImportFn = void*(__cdecl*)(void*);
    void* p = (*reinterpret_cast<ImportFn*>(&mem_00AB28C4))(sub);

    if (p != nullptr) {
        ext_007C9BF0(p, self);
    }
    return p;
}
} // namespace lift_007C9C60

// [0x007CD780]
namespace lift_007CD780 {
extern double mem_0092C510;  // rdata double 2.0

// @name Quaternion_ToMatrix3x3_007CD780
// @summary Expands a 4-float quaternion (q0..q3) into a row-major 3x3 float matrix (9 floats) using 2*q products.
// Register args on entry: eax = const float* src (4 floats), ecx = float* dst (9 floats).
void fn_007CD780(float* dst, const float* src) {
    const float a = src[0];
    const float b = src[1];
    const float c = src[2];
    const float d = src[3];

    const float ka = static_cast<float>(mem_0092C510 * a);  // 2a
    const float kb = static_cast<float>(mem_0092C510 * b);  // 2b
    const float kc = static_cast<float>(mem_0092C510 * c);  // 2c

    const float a2 = a * a;
    const float b2 = b * b;
    const float c2 = c * c;
    const float d2 = d * d;

    const float ab2 = ka * b;  // 2ab
    const float ac2 = ka * c;  // 2ac
    const float ad2 = ka * d;  // 2ad
    const float bc2 = kb * c;  // 2bc
    const float bd2 = kb * d;  // 2bd
    const float cd2 = kc * d;  // 2cd

    dst[0] = a2 + b2 - c2 - d2;
    dst[1] = bc2 + ad2;
    dst[2] = bd2 - ac2;
    dst[3] = bc2 - ad2;
    dst[4] = a2 - b2 + c2 - d2;
    dst[5] = ab2 + cd2;
    dst[6] = ac2 + bd2;
    dst[7] = cd2 - ab2;
    dst[8] = a2 - b2 - c2 + d2;
}
} // namespace lift_007CD780

// [0x007C3CB0]
namespace lift_007C3CB0 {
// @name ByteBufferWriter::write3BitsAndBlock
// @class ByteBufferWriter
// @summary Writes a 3-bit value into the 16-bit bit buffer (flushing 2 bytes if > 13 bits) and then calls writeWordAndBytes with flag=1.
// @field ByteBufferWriter +0x08 uint8_t* buffer
// @field ByteBufferWriter +0x14 uint32_t position
// @field ByteBufferWriter +0x16b0 uint16_t bitBuffer
// @field ByteBufferWriter +0x16b4 int32_t bitCount


extern void ext_007C5570(void* self, const uint8_t* src, uint32_t v, uint32_t flag); // ByteBufferWriter::writeWordAndBytes

extern void fn_007C3CB0(void* self, const uint8_t* src, uint32_t v, uint32_t bits) {
    int32_t bitCount = lift_field<int32_t>(self, 0x16B4);
    if (bitCount > 13) {
        lift_field<uint16_t>(self, 0x16B0) |= static_cast<uint16_t>(bits << (bitCount & 31));
        uint8_t* buf = lift_field<uint8_t*>(self, 0x08);
        uint32_t pos = lift_field<uint32_t>(self, 0x14);
        uint16_t bitBuf = lift_field<uint16_t>(self, 0x16B0);
        buf[pos] = static_cast<uint8_t>(bitBuf & 0xFF);
        buf[pos + 1] = static_cast<uint8_t>((bitBuf >> 8) & 0xFF);
        lift_field<uint32_t>(self, 0x14) = pos + 2;
        uint8_t shift = static_cast<uint8_t>(16 - bitCount);
        lift_field<uint16_t>(self, 0x16B0) = static_cast<uint16_t>(bits) >> (shift & 31);
        lift_field<int32_t>(self, 0x16B4) = bitCount - 13;
    } else {
        lift_field<uint16_t>(self, 0x16B0) |= static_cast<uint16_t>(bits << (bitCount & 31));
        lift_field<int32_t>(self, 0x16B4) = bitCount + 3;
    }
    ext_007C5570(self, src, v, 1);
}
} // namespace lift_007C3CB0

// [0x007CA4F0]
namespace lift_007CA4F0 {
// @name computeSphereInertiaAndVolume
// @summary Computes a sphere's 3x3 inertia tensor, 4x4 identity transform, and volume from its radius.
// @field Sphere +0x10 float radius


extern const double mem_009552D0; // 0.400000006
extern const double mem_0095FFC0; // 4.188790321

uint16_t __cdecl sub_007CA4F0(const void* self, float* outTransform, float* outInertia, float* outVolume) {
    for (int i = 0; i < 9; ++i) {
        outInertia[i] = 0.0f;
    }

    float r = lift_field<float>(self, 0x10);
    double r_d = static_cast<double>(r);
    double k = mem_009552D0;

    outInertia[0] = static_cast<float>((k * r_d) * r_d);
    outInertia[4] = static_cast<float>((r_d * k) * r_d);
    outInertia[8] = static_cast<float>((k * r_d) * r_d);

    for (int i = 0; i < 16; ++i) {
        outTransform[i] = 0.0f;
    }
    outTransform[0] = 1.0f;
    outTransform[5] = 1.0f;
    outTransform[10] = 1.0f;
    outTransform[15] = 1.0f;

    *outVolume = static_cast<float>(((mem_0095FFC0 * r_d) * r_d) * r_d);
    return 0;
}
} // namespace lift_007CA4F0

// [0x007C2010]
namespace lift_007C2010 {
// @name Stream::release_current
// @class Stream
// @summary Frees the sub-buffers and block of the current item (types 0x2a/0x71/0x29a) via the owner's free callback and clears it; returns -3 for 0x71, 0 otherwise, -2 on invalid state.
// @field Stream +0x1c void* current
// @field Stream +0x24 void* free_fn
// @field Stream +0x28 void* free_ctx
int32_t sub_007C2010(void* arg)
{
    typedef void (*free_fn_t)(void* ctx, void* p);

    uint8_t* self = static_cast<uint8_t*>(arg);
    if (!self)
        return -2;
    uint8_t* cur = *reinterpret_cast<uint8_t**>(self + 0x1c);
    if (!cur)
        return -2;

    int32_t type = *reinterpret_cast<int32_t*>(cur + 4);
    if (type != 0x2a && type != 0x71 && type != 0x29a)
        return -2;

    free_fn_t fn = *reinterpret_cast<free_fn_t*>(self + 0x24);
    void* ctx = *reinterpret_cast<void**>(self + 0x28);

    void* p = *reinterpret_cast<void**>(cur + 0x8);
    if (p) fn(ctx, p);
    p = *reinterpret_cast<void**>(*reinterpret_cast<uint8_t**>(self + 0x1c) + 0x3c);
    if (p) fn(*reinterpret_cast<void**>(self + 0x28), p);
    p = *reinterpret_cast<void**>(*reinterpret_cast<uint8_t**>(self + 0x1c) + 0x38);
    if (p) fn(*reinterpret_cast<void**>(self + 0x28), p);
    p = *reinterpret_cast<void**>(*reinterpret_cast<uint8_t**>(self + 0x1c) + 0x30);
    if (p) fn(*reinterpret_cast<void**>(self + 0x28), p);

    fn(*reinterpret_cast<void**>(self + 0x28), *reinterpret_cast<void**>(self + 0x1c));
    *reinterpret_cast<void**>(self + 0x1c) = nullptr;

    return type == 0x71 ? -3 : 0;
}
} // namespace lift_007C2010

// [0x007CB3B0] sub_007CB3B0 (177 bytes)
namespace lift_007CB3B0 {
extern double mem_0099D6C0; // 0.08333333333
extern double mem_00993CA0; // 0.25
extern double mem_00993828; // 0.5
extern double mem_009576E8; // 3.141592741
extern char mem_00AB28BC[];

// @name computeBoxInertiaAndVolume
// @summary Writes a diagonal inertia tensor (3x3), identity 4x4 matrix and volume-like scalar from a shape's float dimensions.
// @field Shape +0x10 float dimX
// @field Shape +0x14 float dimY
int fn_007CB3B0(void* shape, float* identity4x4, float* inertia3x3, float* outValue) {
    (void)mem_00AB28BC;
    const char* s = (const char*)shape;
    float x = *(const float*)(s + 0x10);
    float y2 = *(const float*)(s + 0x14);
    y2 = y2 + y2;

    for (int i = 0; i < 9; i++) inertia3x3[i] = 0.0f;  // all offsets zeroed first
    inertia3x3[0] = 0.0f;
    float r = (float)((double)y2 * mem_0099D6C0 * (double)y2 + (double)x * mem_00993CA0 * (double)x);
    inertia3x3[0] = r;
    inertia3x3[4] = r;
    inertia3x3[8] = (float)(mem_00993828 * (double)x * (double)x);

    for (int i = 0; i < 16; i++) identity4x4[i] = 0.0f;
    identity4x4[0] = 1.0f;
    identity4x4[5] = 1.0f;
    identity4x4[10] = 1.0f;
    identity4x4[15] = 1.0f;

    *outValue = (float)(mem_009576E8 * (double)x * (double)x * (double)y2);
    return 0;
}
} // namespace lift_007CB3B0

// [0x007CD050]
namespace lift_007CD050 {
extern uint16_t ext_007C70E0(const void* obj); // getWordAt24
extern uint32_t ext_007CC600(const void* self); // readDwordAt0x28
extern void ext_007D86F0(void* self, uint32_t value); // setField20
extern void ext_007D8860(void* self, uint32_t a1, uint32_t a2); // setPairIfFlagClear
extern void* ext_007D8940(void* ctx); // allocAndInitSubObject
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern void ext_007C97A0(void* self, uint32_t value); // setField44IfBit0Clear

// @name linkPairNode
// @summary Builds a packed key from two sub-objects' words, registers the node and links it into this (esi implicit).
// @field Unknown +0x00 void* first first sub-object
// @field Unknown +0x04 void* second second sub-object
// @field Unknown +0x18 void* node linked node
// @field Ctx +0x5f0 uint32_t field_0x5f0 passed to ext_007D8860
extern void* fn_007CD050(void* esi, void* ctx)
{
    uint8_t* self = static_cast<uint8_t*>(esi);
    void* first = *reinterpret_cast<void**>(self + 0x00);
    void* second = *reinterpret_cast<void**>(self + 0x04);

    int32_t w0 = static_cast<int16_t>(ext_007C70E0(first));
    int32_t w1 = static_cast<int16_t>(ext_007C70E0(second));
    uint32_t d0 = ext_007CC600(first);
    uint32_t d1 = ext_007CC600(second);

    if (d0 == 0 && d1 == 0)
        return nullptr;

    void* node = ext_007D8940(ctx);
    if (!node)
        return nullptr;

    uint32_t extra = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(ctx) + 0x5f0);
    ext_007D8860(node, d0, d1);
    (void)extra;

    int32_t lo = (w0 < w1) ? w0 : w1;
    int32_t hi = (w0 < w1) ? w1 : w0;
    uint32_t key = static_cast<uint32_t>(-((lo << 15) + hi));

    uint32_t n = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node)));
    (void)n;
    ext_007C97A0(node, key);
    ext_007D86F0(node, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(esi)));
    *reinterpret_cast<void**>(self + 0x18) = node;
    return node;
}
} // namespace lift_007CD050

// [0x007CBC50] sub_007CBC50 (186 bytes)
namespace lift_007CBC50 {
extern int mem_0099D8C0;
extern int mem_0099D6C0;
extern int mem_00993CA0;
extern int mem_00993828;
extern int mem_009576E8;

// @name buildIdentityAndDerivedScalars_007CBC50
// @summary Reads two floats from src, writes derived scalars to out_a, resets mat4 to identity, and writes a scaled product to out_c.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
uint32_t fn_007CBC50(const void* src, void* mat4, void* out_a, void* out_c) {
    // x87 intermediates are rounded to float only at the stores below; mirror those rounding points.
    const double k_a = *reinterpret_cast<const double*>(&mem_0099D8C0); // ~0.6708199977874756
    const double k_b = *reinterpret_cast<const double*>(&mem_0099D6C0); // ~1/12
    const double k_c = *reinterpret_cast<const double*>(&mem_00993CA0); // 0.25
    const double k_d = *reinterpret_cast<const double*>(&mem_00993828); // 0.5
    const double k_pi = *reinterpret_cast<const double*>(&mem_009576E8); // ~pi

    const float a = lift_field<float>(src, 0x10);
    const float b = lift_field<float>(src, 0x14);

    // t2 = 2 * (a * k_a + b), stored to a float temporary.
    const float t2 = static_cast<float>(2.0 * (static_cast<double>(a) * k_a + static_cast<double>(b)));

    // S = 0.25 * a^2 + k_b * t2^2, stored as float.
    const double t2d = static_cast<double>(t2);
    const float s = static_cast<float>(static_cast<double>(a) * k_c * static_cast<double>(a) + k_b * t2d * t2d);

    // out_a: scalars (fields 0x04..0x1C cleared, 0x00 and 0x10 = s, 0x20 = 0.5 * a^2).
    lift_field<float>(out_a, 0x04) = 0.0f;
    lift_field<float>(out_a, 0x08) = 0.0f;
    lift_field<float>(out_a, 0x0C) = 0.0f;
    lift_field<float>(out_a, 0x14) = 0.0f;
    lift_field<float>(out_a, 0x18) = 0.0f;
    lift_field<float>(out_a, 0x1C) = 0.0f;
    lift_field<float>(out_a, 0x00) = s;
    lift_field<float>(out_a, 0x10) = s;
    lift_field<float>(out_a, 0x20) = static_cast<float>(k_d * static_cast<double>(a) * static_cast<double>(a));

    // mat4 <- 4x4 identity (row-major floats).
    lift_field<float>(mat4, 0x00) = 1.0f;
    lift_field<float>(mat4, 0x04) = 0.0f;
    lift_field<float>(mat4, 0x08) = 0.0f;
    lift_field<float>(mat4, 0x0C) = 0.0f;
    lift_field<float>(mat4, 0x10) = 0.0f;
    lift_field<float>(mat4, 0x14) = 1.0f;
    lift_field<float>(mat4, 0x18) = 0.0f;
    lift_field<float>(mat4, 0x1C) = 0.0f;
    lift_field<float>(mat4, 0x20) = 0.0f;
    lift_field<float>(mat4, 0x24) = 0.0f;
    lift_field<float>(mat4, 0x28) = 1.0f;
    lift_field<float>(mat4, 0x2C) = 0.0f;
    lift_field<float>(mat4, 0x30) = 0.0f;
    lift_field<float>(mat4, 0x34) = 0.0f;
    lift_field<float>(mat4, 0x38) = 0.0f;
    lift_field<float>(mat4, 0x3C) = 1.0f;

    // out_c = pi * a * a * t2 (x87 order: ((pi*a)*a)*t2), stored as float.
    lift_field<float>(out_c, 0x00) = static_cast<float>(k_pi * static_cast<double>(a) * static_cast<double>(a) * t2d);

    // Original returns eax = out_c pointer with low 16 bits cleared (xor ax, ax).
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_c)) & 0xFFFF0000u;
}
} // namespace lift_007CBC50

// [0x007C6CF0]
namespace lift_007C6CF0 {
// @name Transform3x4::offsetCrossAffine_007C6CF0
// @class Transform3x4
// @summary out = +0xb0 offset + cross(w, in - M*v), with w = (+0xc0, +0xc4, +0xc8) and M*v from ext_007C6150.
// @field Transform3x4 +0xb0 float field_0xb0
// @field Transform3x4 +0xb4 float field_0xb4
// @field Transform3x4 +0xb8 float field_0xb8
// @field Transform3x4 +0xc0 float field_0xc0
// @field Transform3x4 +0xc4 float field_0xc4
// @field Transform3x4 +0xc8 float field_0xc8

void ext_007C6150(void* self, float* out);

void fn_007C6CF0(void* self, float* in, float* out)
{
    float t[3];
    ext_007C6150(self, t);

    auto* base = static_cast<unsigned char*>(self);
    const float w0 = *reinterpret_cast<const float*>(base + 0xc0);
    const float w1 = *reinterpret_cast<const float*>(base + 0xc4);
    const float w2 = *reinterpret_cast<const float*>(base + 0xc8);
    const float p0 = *reinterpret_cast<const float*>(base + 0xb0);
    const float p1 = *reinterpret_cast<const float*>(base + 0xb4);
    const float p2 = *reinterpret_cast<const float*>(base + 0xb8);

    // d = in - t, stored as float (matches the x87 fstp rounding points)
    const float d0 = in[0] - t[0];
    const float d1 = in[1] - t[1];
    const float d2 = in[2] - t[2];

    // cross(w, d)
    const float cx = w1 * d2 - w2 * d1;
    const float cy = w2 * d0 - w0 * d2;
    const float cz = w0 * d1 - w1 * d0;

    out[0] = p0 + cx;
    out[1] = p1 + cy;
    out[2] = p2 + cz;
}
} // namespace lift_007C6CF0

// [0x007CAC90]
namespace lift_007CAC90 {
// @name computeScaledSquaresAndIdentity_007CAC90
// @summary Reads three floats from src, writes a 3x3 scaled-square matrix (1/3 factor), resets dst to identity 4x4, and stores 8*x*y*z to a scalar out.
// @field self +0x10 float field_0x10
// @field self +0x14 float field_0x14
// @field self +0x18 float field_0x18

extern const double mem_00987B28;  // 0.3333333432674408 (float 1/3 widened to double)
extern const double mem_0099D590;  // 8.0

extern uint32_t __cdecl sub_007CAC90(void* src, void* dstIdentity, void* outMatrix3, void* outScalar) {
    const float x = lift_field<float>(src, 0x10);
    const float y = lift_field<float>(src, 0x14);
    const float z = lift_field<float>(src, 0x18);

    const double c = mem_00987B28;

    // outMatrix3: diagonal entries are c * (sum of squares of the other two components).
    float* m = reinterpret_cast<float*>(outMatrix3);
    m[0] = static_cast<float>(c * (static_cast<double>(y) * y + static_cast<double>(z) * z));
    m[1] = 0.0f;
    m[2] = 0.0f;
    m[3] = 0.0f;
    m[4] = static_cast<float>(c * (static_cast<double>(x) * x + static_cast<double>(z) * z));
    m[5] = 0.0f;
    m[6] = 0.0f;
    m[7] = 0.0f;
    m[8] = static_cast<float>(c * (static_cast<double>(x) * x + static_cast<double>(y) * y));

    // dstIdentity: 4x4 identity, row-major float storage.
    float* id = reinterpret_cast<float*>(dstIdentity);
    for (int i = 0; i < 16; ++i) {
        id[i] = 0.0f;
    }
    id[0] = 1.0f;
    id[5] = 1.0f;
    id[10] = 1.0f;
    id[15] = 1.0f;

    // outScalar: 8 * x * y * z.
    const double scalar = mem_0099D590 * static_cast<double>(x) * static_cast<double>(y) * static_cast<double>(z);
    *reinterpret_cast<float*>(outScalar) = static_cast<float>(scalar);

    // Original: xor ax, ax -> clears the low 16 bits of eax, upper bits preserved from outScalar.
    return reinterpret_cast<uintptr_t>(outScalar) & 0xFFFF0000u;
}
} // namespace lift_007CAC90

// [0x007C2930] sub_007C2930 (199 bytes)
namespace lift_007C2930 {
// @name matchLengthAt
// @summary Compares the window at (self+0x64 + self+0x30) against the data at (self+0x30 + arg1); returns the match length (capped at self+0x6C, max 258), or 2 if no match of length >= 3. On a match, stores arg1 to self+0x68.
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6C
uint32_t fn_007C2930(void* self, uint32_t arg1) {
    const uint32_t a = lift_field<uint32_t>(self, 0x30);
    const uint32_t b = lift_field<uint32_t>(self, 0x64);

    const uint8_t* p0 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(b + a));
    const uint8_t* q0 = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(a + arg1));

    // The first two bytes must match exactly.
    if (q0[0] != p0[0]) return 2;
    if (q0[1] != p0[1]) return 2;

    // Remaining bytes are compared 8 at a time, up to 256 more (index 3..258).
    // Index 2 is not compared, matching the original code.
    const uint8_t* const end = p0 + 0x102;
    const uint8_t* p = p0 + 2;
    const uint8_t* q = q0 + 2;
    bool mismatch = false;
    do {
        for (int i = 0; i < 8; ++i) {
            ++p;
            ++q;
            if (*p != *q) {
                mismatch = true;
                break;
            }
        }
    } while (!mismatch && p < end);

    const uint32_t len = static_cast<uint32_t>(p - p0);
    if (len < 3) return 2;

    lift_field<uint32_t>(self, 0x68) = arg1;
    const uint32_t cap = lift_field<uint32_t>(self, 0x6C);
    return len <= cap ? len : cap;
}
} // namespace lift_007C2930

// [0x007CA360] sub_007CA360 (201 bytes)
namespace lift_007CA360 {
// Known callee 0x007CA280: Vec3ComponentMinNanToA (Componentwise select of three floats: out[i] = (a[i] > b[i]) ? b[i] : a[i]; ties and unordered (NaN) pick a.)
extern void ext_007CA280(const float* a, const float* b, float* out); // Vec3ComponentMinNanToA
// Known callee 0x007CB8D0: vec3_ComponentwiseMax (Stores componentwise max of two float[3] vectors (a at edx, b at ecx) into out (esi); NaN in b yields b.)
extern void ext_007CB8D0(const float* a, const float* b, float* out); // vec3_ComponentwiseMax
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
extern uint16_t ext_007D48A0(); // ReturnZeroWord
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg

// @name applyOffsetBlendVec3
// @summary Loads obj = *(self); copies obj->+0x10 float into a temp, sets self+0x08/+0x14 from base->+0x30..+0x38 (base = low-16-cleared obj), optionally applies select/max with q->+0x30, subtracts the temp from self+0x08..+0x10 and adds it to self+0x14..+0x1c; always returns 1.
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
int fn_007CA360(void* self, void* q) {
    uint8_t* s = static_cast<uint8_t*>(self);

    // edi = dword stored at self+0 (pointer to object "obj").
    const uint32_t objWord = ext_007D5AE0(self);
    // eax after ReturnZeroWord: low 16 bits cleared, upper bits kept.
    const uint32_t baseWord = (objWord & 0xFFFF0000u) | static_cast<uint32_t>(ext_007D48A0());

    auto* obj  = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(objWord));
    auto* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(baseWord));

    // Temp copies: all three x87 stack slots load obj->+0x10 (identical value).
    const float t = lift_field<float>(obj, 0x10);

    // self+0x08..+0x10 and self+0x14..+0x1C receive base->+0x30..+0x38 (twice).
    lift_field<float>(s, 0x08) = lift_field<float>(base, 0x30);
    lift_field<float>(s, 0x0C) = lift_field<float>(base, 0x34);
    lift_field<float>(s, 0x10) = lift_field<float>(base, 0x38);
    lift_field<float>(s, 0x14) = lift_field<float>(base, 0x30);
    lift_field<float>(s, 0x18) = lift_field<float>(base, 0x34);
    lift_field<float>(s, 0x1C) = lift_field<float>(base, 0x38);

    if (q != nullptr) {
        const float* qv = reinterpret_cast<const float*>(static_cast<uint8_t*>(q) + 0x30);
        float* v08 = reinterpret_cast<float*>(s + 0x08);
        float* v14 = reinterpret_cast<float*>(s + 0x14);
        ext_007CA280(v08, qv, v08);
        ext_007CB8D0(v14, qv, v14);
    }

    // self+0x08..+0x10 -= t
    lift_field<float>(s, 0x08) = lift_field<float>(s, 0x08) - t;
    lift_field<float>(s, 0x0C) = lift_field<float>(s, 0x0C) - t;
    lift_field<float>(s, 0x10) = lift_field<float>(s, 0x10) - t;

    // self+0x14..+0x1C += t
    lift_field<float>(s, 0x14) = t + lift_field<float>(s, 0x14);
    lift_field<float>(s, 0x18) = t + lift_field<float>(s, 0x18);
    lift_field<float>(s, 0x1C) = t + lift_field<float>(s, 0x1C);

    return 1;
}
} // namespace lift_007CA360

// [0x007C7240] sub_007C7240 (203 bytes)
namespace lift_007C7240 {
// Guest addresses are 32-bit values; pointers are carried as uint32_t and
// converted only at the point of dereference.
static inline void* lift_guest_ptr(std::uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(addr));
}

// Known callees (direct calls, cdecl, one or two stack args).
// Known callee 0x007D4A70: sub_007D4A70 (single-key lookup, returns first link node or 0)
extern std::uint32_t ext_007D4A70(std::uint32_t key); // findListTail
// Known callee 0x007D4AA0: Unknown::FindLinkPredecessor (Searches a link structure rooted at the head node (+0x04 chain, then +0x08 chain with back-link checks) for the given key; returns the predecessor node, the matching child, or 0.)
extern std::uint32_t ext_007D4AA0(std::uint32_t key, std::uint32_t head); // FindLinkPredecessor
// Known callee 0x007C9930: Unknown::CallHelperThenDispatchAt15C (Calls ext_007C98C0 on the argument, then calls the indirect target in mem_00AB28C8 with (this+0x40+0x15C, this, this).)
extern void ext_007C9930(std::uint32_t self); // CallHelperThenDispatchAt15C
// Known callee 0x007C6DB0: sub_007C6DB0 (Initializes object via sub_007C6C60 and invokes callback at 0x00AB28C8 with field_0x17c + 0x114 and object)
extern void ext_007C6DB0(std::uint32_t arg0); // initAndInvokeCallback
// Known callee 0x007D6260: sub_007D6260_freeBuffer (Frees an allocated buffer via a callback at +0x1c/+0x10 and clears pointer and size fields.)
extern void ext_007D6260(std::uint32_t self); // freeBufferAndReset
// Known callee 0x007D5DD0: terminateWorkerThreads (Terminates active worker threads in the thread pool and resets thread pool state.)
extern void ext_007D5DD0(std::uint32_t self); // terminateWorkerThreads

// Function pointer stored in the data word at 0x00AB28BC; called indirectly (cdecl, one arg).
extern uintptr_t mem_00AB28BC;
using IndirectCallFn = void (*)(std::uint32_t);

// @name ProcessLinkChainsAndResetSlots
// @summary Walks two link chains (keyed on self+0x38 and on self) invoking helpers per node, then runs the free/callback cleanup on the fixed sub-slots and terminates worker threads.
// @field Unknown +0x38 uint8_t field_0x38 (subobject base; address passed to link lookup, not a direct field access)
// @field Unknown +0x0a8 uint8_t field_0xa8 (subobject base passed to sub_007D6260)
// @field Unknown +0x0c8 uint8_t field_0xc8 (subobject base passed to sub_007D6260)
// @field Unknown +0x0e8 uint8_t field_0xe8 (subobject base passed to sub_007D6260)
// @field Unknown +0x114 uint8_t field_0x114 (subobject base passed to indirect callback)
// @field Unknown +0x134 uint8_t field_0x134 (subobject base passed to sub_007D6260)
// @field Unknown +0x15c uint8_t field_0x15c (subobject base passed to indirect callback)
// @field Unknown +0x1bc uint8_t field_0x1bc (subobject base passed to sub_007D6260)
// @field Unknown +0x19c uint8_t field_0x19c (subobject base passed to sub_007D6260)
// @field LinkNode +0x14 uint32_t field_0x14 (payload passed to per-node helper)
void fn_007C7240(void* self) {
    const std::uint32_t self_addr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(self));
    const std::uint32_t key_base = self_addr + 0x38;

    // First chain: start from lookup keyed on self+0x38.
    std::uint32_t cur = ext_007D4A70(key_base);
    while (cur != 0) {
        const std::uint32_t payload = lift_field<std::uint32_t>(lift_guest_ptr(cur), 0x14);
        const std::uint32_t pred = ext_007D4AA0(key_base, cur);
        ext_007C9930(payload);
        cur = pred;
    }

    // Second chain: start from lookup keyed on self.
    cur = ext_007D4A70(self_addr);
    while (cur != 0) {
        const std::uint32_t payload = lift_field<std::uint32_t>(lift_guest_ptr(cur), 0x14);
        const std::uint32_t pred = ext_007D4AA0(self_addr, cur);
        ext_007C6DB0(payload);
        cur = pred;
    }

    const auto indirect = reinterpret_cast<IndirectCallFn>(mem_00AB28BC);

    ext_007D6260(self_addr + 0x134);
    indirect(self_addr + 0x114);
    ext_007D6260(self_addr + 0x1bc);
    indirect(self_addr + 0x15c);
    ext_007D6260(self_addr + 0x19c);
    ext_007D6260(self_addr + 0xa8);
    ext_007D6260(self_addr + 0xc8);
    ext_007D6260(self_addr + 0xe8);
    ext_007D5DD0(self_addr);
}
} // namespace lift_007C7240

// [0x007C7310] sub_007C7310 (28 bytes)
namespace lift_007C7310 {
// Known callee 0x007C7240: Unknown::ProcessLinkChainsAndResetSlots (Walks two link chains (keyed on self+0x38 and on self) invoking helpers per node, then runs the free/callback cleanup on the fixed sub-slots and terminates worker threads.)
extern void ext_007C7240(std::uint32_t self); // ProcessLinkChainsAndResetSlots

// Guest addresses are 32-bit values; pointers are carried as uint32_t and
// converted only at the point of dereference.
static inline void* lift_guest_ptr(std::uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<std::uintptr_t>(addr));
}

// @name finalizeAndInvokeOwnerCallback
// @summary Runs ProcessLinkChainsAndResetSlots on self, then calls the function pointer stored at owner+0x0C, where owner is the pointer at self+0x5F0, passing self.
// @field Unknown +0x5f0 uint32_t field_0x5f0 (guest pointer to owner object)
// @field Owner +0x0c uint32_t field_0xc (guest address of function invoked with self as its single argument)
void fn_007C7310(void* self) {
    const std::uint32_t self_addr = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(self));

    ext_007C7240(self_addr);

    const std::uint32_t owner_addr = lift_field<std::uint32_t>(self, 0x5f0);
    void* owner = lift_guest_ptr(owner_addr);
    const std::uint32_t target_addr = lift_field<std::uint32_t>(owner, 0x0c);
    const auto target = reinterpret_cast<void (*)(std::uint32_t)>(lift_guest_ptr(target_addr));
    target(self_addr);
}
} // namespace lift_007C7310

// [0x007C8EB0] sub_007C8EB0 (207 bytes)
namespace lift_007C8EB0 {
// Known callee 0x006A7250: IAT jump thunk forwarding to MSVCR80!_CIsqrt (sqrt).
extern double ext_006A7250(double x); // thunk_MSVCR80__CIsqrt

// @name Vec3::orthoBasisFromDirection
// @summary Given a 3-float vector at src, writes two orthogonal vectors (out0, out1) built from its components, normalizing via 1/sqrt of the squared length of the two components not dominated by the larger of |x| and |y|.
void fn_007C8EB0(const float* src, float* out0, float* out1) {
    const float x = src[0];
    const float y = src[1];
    const float z = src[2];

    if (std::fabs(y) < std::fabs(x)) {
        // |x| dominates: normalize over (x, z).
        const float inv = 1.0f /
            static_cast<float>(ext_006A7250(static_cast<double>(x) * x + static_cast<double>(z) * z));

        out0[0] = inv * z;
        out0[1] = 0.0f;
        const float a = -x * inv;
        out0[2] = a;

        out1[0] = a * y;
        out1[1] = out0[0] * z - x * a;
        out1[2] = -y * out0[0];
    } else {
        // |y| dominates (or unordered): normalize over (y, z).
        const float inv = 1.0f /
            static_cast<float>(ext_006A7250(static_cast<double>(y) * y + static_cast<double>(z) * z));

        out0[0] = 0.0f;
        out0[1] = -z * inv;
        out0[2] = inv * y;

        out1[0] = inv * (y * y + z * z);
        out1[1] = -x * out0[2];
        out1[2] = out0[1] * x;
    }
}
} // namespace lift_007C8EB0

// [0x007CBB80] sub_007CBB80 (208 bytes)
namespace lift_007CBB80 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
// The returned value is used as a record pointer (+0x10, +0x14 accesses in the asm), so it is treated as a pointer.
extern uint32_t __cdecl ext_007D5AE0(void* p); // loadDwordFromPtrArg
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
// The asm pushes the same first argument before calling it and uses eax as a record pointer (+0x20..+0x38), so it is treated as a pointer.
extern void* __cdecl ext_007D48A0(void* p); // ReturnZeroWord
extern const double mem_009453D8; //  9.999999747378752e-05
extern const double mem_0099D8B8; // -9.999999747378752e-05

// @name transformVec3Accumulate
// @summary Writes out[0..2] from the record R (+0x30..+0x38), adds +/-P.+0x14 scaled R row (+0x20..+0x28) when dot(b, R row) is outside +/-1e-4, then adds b scaled by P.+0x10.
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// Note: +0x10/+0x14 belong to the record P returned by loadDwordFromPtrArg; +0x20..+0x38 belong to the record R returned by ReturnZeroWord.
void fn_007CBB80(void* a, const float* b, float* out) {
    auto* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D5AE0(a)));
    auto* r = static_cast<uint8_t*>(ext_007D48A0(a));

    // dot = R.+0x20*b[0] + R.+0x24*b[1] + R.+0x28*b[2]
    float dot = (lift_field<float>(r, 0x24) * b[1] + b[0] * lift_field<float>(r, 0x20))
              + lift_field<float>(r, 0x28) * b[2];

    out[0] = lift_field<float>(r, 0x30);
    out[1] = lift_field<float>(r, 0x34);
    out[2] = lift_field<float>(r, 0x38);

    // Sign-selected scalar from P.+0x14, applied only when |dot| > 1e-4.
    // NaN falls through to the skip path, matching the x87 unordered handling in the asm.
    bool apply = false;
    float s = 0.0f;
    if (dot > mem_009453D8) {
        s = lift_field<float>(p, 0x14);
        apply = true;
    } else if (dot < mem_0099D8B8) {
        s = -lift_field<float>(p, 0x14);
        apply = true;
    }
    if (apply) {
        out[0] = out[0] + s * lift_field<float>(r, 0x20);
        out[1] = out[1] + s * lift_field<float>(r, 0x24);
        out[2] = out[2] + s * lift_field<float>(r, 0x28);
    }

    // out += b * P.+0x10
    float s2 = lift_field<float>(p, 0x10);
    out[0] = out[0] + b[0] * s2;
    out[1] = out[1] + b[1] * s2;
    out[2] = out[2] + b[2] * s2;
}
} // namespace lift_007CBB80

// [0x007C4370]
namespace lift_007C4370 {
// @name pqdownheap
// @summary Sifts down element k in the deflate min-heap using tree frequencies and depth tie-breaking.
// @field DeflateState +0xb54 int32_t[] heap
// @field DeflateState +0x1448 int32_t heap_len
// @field DeflateState +0x1450 uint8_t[] depth


static inline bool smaller(const uint8_t* state, const uint8_t* tree, int32_t n, int32_t m) {
    uint16_t fn = *reinterpret_cast<const uint16_t*>(tree + 4 * n);
    uint16_t fm = *reinterpret_cast<const uint16_t*>(tree + 4 * m);
    if (fn < fm) return true;
    if (fn > fm) return false;
    uint8_t dn = state[0x1450 + n];
    uint8_t dm = state[0x1450 + m];
    return dn <= dm;
}

extern void sub_007C4370(uint8_t* state, const uint8_t* tree, int32_t k) {
    int32_t* heap = reinterpret_cast<int32_t*>(state + 0xb54);
    int32_t heap_len = *reinterpret_cast<int32_t*>(state + 0x1448);
    int32_t v = heap[k];
    int32_t j = k << 1;

    while (j <= heap_len) {
        if (j < heap_len && smaller(state, tree, heap[j + 1], heap[j])) {
            j++;
        }
        if (smaller(state, tree, v, heap[j])) {
            break;
        }
        heap[k] = heap[j];
        k = j;
        j <<= 1;
    }
    heap[k] = v;
}
} // namespace lift_007C4370

// [0x007C63B0]
namespace lift_007C63B0 {
// @name invertSymmetricMatrix3x3
// @summary Computes the inverse of a symmetric 3x3 matrix into three output row vectors.
// @field Matrix3x3 +0x00 float m00
// @field Matrix3x3 +0x0c float m10
// @field Matrix3x3 +0x10 float m11
// @field Matrix3x3 +0x14 float m12
// @field Matrix3x3 +0x18 float m20
// @field Matrix3x3 +0x1c float m21
// @field Matrix3x3 +0x20 float m22
void sub_007C63B0(
    const float* mat,
    float* row0,
    float* row1,
    float* row2) {
    const float m00 = mat[0];
    const float m10 = mat[3];
    const float m11 = mat[4];
    const float m12 = mat[5];
    const float m20 = mat[6];
    const float m21 = mat[7];
    const float m22 = mat[8];

    const float m22_m11 = m22 * m11;
    const float c00 = m22_m11 - m21 * m21;
    const float c01 = m21 * m20 - m22 * m10;
    const float c02 = m10 * m21 - m11 * m20;

    const float det = m00 * c00 + m10 * c01 + m20 * c02;
    const float inv_det = 1.0f / det;

    row0[0] = (m22_m11 - m12 * m21) * inv_det;
    row0[1] = c01 * inv_det;
    row0[2] = c02 * inv_det;

    row1[0] = row0[1];
    row1[1] = (m00 * m22 - m20 * m20) * inv_det;
    row1[2] = (m10 * m20 - m00 * m21) * inv_det;

    row2[0] = row0[2];
    row2[1] = row1[2];
    row2[2] = (m00 * m11 - m10 * m10) * inv_det;
}
} // namespace lift_007C63B0

// [0x007C69B0]
namespace lift_007C69B0 {
// @name PhysicsBody::ApplyForceAtPoint
// @class PhysicsBody
// @summary Applies a force (fx, fy, fz) at world point (px, py, pz), accumulating linear force and torque around the transformed center of mass.
// @field PhysicsBody +0x150 float force_x
// @field PhysicsBody +0x154 float force_y
// @field PhysicsBody +0x158 float force_z
// @field PhysicsBody +0x160 float torque_x
// @field PhysicsBody +0x164 float torque_y
// @field PhysicsBody +0x168 float torque_z
// @field PhysicsBody +0x1c4 uint32_t flags


extern void ext_007C6150(void* self, float* out); // Transform3x4::MultiplyVec3Affine

void fn_007C69B0(void* self, float fx, float fy, float fz, float px, float py, float pz) {
    float com[3];
    ext_007C6150(self, com);

    float rx = px - com[0];
    float ry = py - com[1];
    float rz = pz - com[2];

    lift_field<uint32_t>(self, 0x1c4) |= 0x400u;

    lift_field<float>(self, 0x150) += fx;
    lift_field<float>(self, 0x154) += fy;
    lift_field<float>(self, 0x158) += fz;

    float tx = ry * fz - rz * fy;
    float ty = rz * fx - rx * fz;
    float tz = rx * fy - ry * fx;

    lift_field<float>(self, 0x160) += tx;
    lift_field<float>(self, 0x164) += ty;
    lift_field<float>(self, 0x168) += tz;
}
} // namespace lift_007C69B0

// [0x007CD690]
namespace lift_007CD690 {
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt

// @name computeOrthonormalBasis
// @class ContactConstraint
// @summary Computes two unit vectors (edi, ebx) forming an orthonormal basis with input vector esi.
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z
void fn_007CD690(const float* esi, float* edi, float* ebx) {
    float x = esi[0];
    float y = esi[1];
    float z = esi[2];

    if (std::fabs(x) > std::fabs(y)) {
        float inv_len = 1.0f / std::sqrt(x * x + z * z);
        edi[0] = z * inv_len;
        edi[1] = 0.0f;
        edi[2] = -x * inv_len;

        ebx[0] = edi[2] * y;
        ebx[1] = z * edi[0] - edi[2] * x;
        ebx[2] = -y * edi[0];
    } else {
        float inv_len = 1.0f / std::sqrt(y * y + z * z);
        edi[0] = 0.0f;
        edi[1] = -z * inv_len;
        edi[2] = y * inv_len;

        ebx[0] = edi[2] * y - z * edi[1];
        ebx[1] = -x * edi[2];
        ebx[2] = x * edi[1];
    }
}
} // namespace lift_007CD690

// [0x007C4750]
namespace lift_007C4750 {
// @name zlib_scan_tree
// @summary Scans a Huffman tree to compute bit-length frequencies for zlib's bit-length tree (scan_tree)
void __cdecl sub_007C4750(void* s, void* tree, int32_t max_code) {
    uint8_t* state = reinterpret_cast<uint8_t*>(s);
    uint8_t* tree_bytes = reinterpret_cast<uint8_t*>(tree);

    int32_t curlen = 0;
    int32_t nextlen = *reinterpret_cast<uint16_t*>(tree_bytes + 2);
    int32_t count = 0;
    int32_t prevlen = -1;
    int32_t max_count = 7;
    int32_t min_count = 4;

    if (nextlen == 0) {
        max_count = 138;
        min_count = 3;
    }

    *reinterpret_cast<uint16_t*>(tree_bytes + 4 * max_code + 6) = 0xFFFF;
    if (max_code < 0) {
        return;
    }

    int32_t remaining = max_code + 1;
    uint8_t* next_ptr = tree_bytes + 6;

    do {
        curlen = nextlen;
        nextlen = *reinterpret_cast<uint16_t*>(next_ptr);
        count++;

        if (count >= max_count || curlen != nextlen) {
            if (count < min_count) {
                *reinterpret_cast<uint16_t*>(state + 4 * curlen + 0xA74) += static_cast<uint16_t>(count);
            } else if (curlen != 0) {
                if (curlen != prevlen) {
                    *reinterpret_cast<uint16_t*>(state + 4 * curlen + 0xA74) += 1;
                }
                *reinterpret_cast<uint16_t*>(state + 0xAB4) += 1;
            } else if (count <= 10) {
                *reinterpret_cast<uint16_t*>(state + 0xAB8) += 1;
            } else {
                *reinterpret_cast<uint16_t*>(state + 0xABC) += 1;
            }

            count = 0;
            prevlen = curlen;
            if (nextlen == 0) {
                max_count = 138;
                min_count = 3;
            } else if (curlen == nextlen) {
                max_count = 6;
                min_count = 3;
            } else {
                max_count = 7;
                min_count = 4;
            }
        }

        next_ptr += 4;
        remaining--;
    } while (remaining != 0);
}
} // namespace lift_007C4750

// [0x007CC3D0]
namespace lift_007CC3D0 {
extern uint32_t mem_0099D148;

// @name resetBoundsAndMin
// @summary Zeroes a 3-float vector, sets a float output to FLT_MAX (mem_0099D148), and returns 1
int32_t sub_007CC3D0(void* arg0, float* outVec, float* outMax) {
    (void)arg0;
    outVec[2] = 0.0f;
    outVec[1] = 0.0f;
    outVec[0] = 0.0f;
    *outMax = *reinterpret_cast<const float*>(&mem_0099D148);
    return 1;
}
} // namespace lift_007CC3D0

// [0x007C6DE0]
namespace lift_007C6DE0 {
// @name initListNodeAndExtent
// @summary Links a node into its parent's circular doubly-linked list, initializes fields, resets its embedded extent bounds, and binds data to its embedded tree node.
// @field Node +0x00 void* parent
// @field Node +0x04 void* prev
// @field Node +0x08 void* next
// @field Node +0x0C uint32_t field_0x0C
// @field Node +0x10 uint32_t field_0x10
// @field Node +0x14 uint32_t field_0x14
// @field Node +0x18 uint32_t field_0x18
// @field Node +0x1C float field_0x1C
// @field Node +0x20 uint32_t field_0x20
// @field Node +0x24 uint16_t field_0x24
// @field Node +0x28 uint32_t field_0x28
// @field Node +0x2C uint32_t field_0x2C
// @field Node +0x30 uint32_t field_0x30
// @field Node +0x34 uint32_t field_0x34
// @field Node +0x38 uint32_t field_0x38
// @field Node +0x3C uint32_t field_0x3C
// @field Node +0x40 uint32_t field_0x40
// @field Node +0x44 uint8_t[0x38] extentAndTreeNode
// @field Node +0x7C uint32_t field_0x7C


extern void* ext_007CC9F0(void* self); // readDwordAt0x0C
extern void ext_007D59C0(void* self); // InitExtentBounds
extern void ext_007D5CB0(void* self, void* data); // TreeNode::setData

void* fn_007C6DE0(void* self, void* data) {
    uint8_t* node = static_cast<uint8_t*>(self);
    uint8_t* parent = static_cast<uint8_t*>(ext_007CC9F0(data));

    void* head = lift_field<void*>(parent, 0x08);
    lift_field<uint32_t>(parent, 0x18) += 1;

    if (head == nullptr) {
        lift_field<void*>(node, 0x04) = node;
        lift_field<void*>(node, 0x08) = node;
    } else {
        uint8_t* prev = lift_field<uint8_t*>(head, 0x04);
        lift_field<void*>(node, 0x04) = prev;
        uint8_t* next = lift_field<uint8_t*>(parent, 0x08);
        lift_field<void*>(node, 0x08) = next;
        lift_field<void*>(prev, 0x08) = node;
        lift_field<void*>(next, 0x04) = node;
    }

    float parent_val = lift_field<float>(parent, 0x8C);
    lift_field<void*>(parent, 0x08) = node;
    lift_field<void*>(node, 0x00) = parent;
    lift_field<float>(node, 0x1C) = parent_val;

    lift_field<uint32_t>(node, 0x34) = 0;
    lift_field<uint32_t>(node, 0x38) = 0;
    lift_field<uint32_t>(node, 0x28) = 0;
    lift_field<uint32_t>(node, 0x2C) = 0;
    lift_field<uint32_t>(node, 0x0C) = 0;
    lift_field<uint32_t>(node, 0x20) = 0xFFFFFFFFu;
    lift_field<uint32_t>(node, 0x7C) = 0;
    lift_field<uint32_t>(node, 0x10) = 0x0099D160u;
    lift_field<uint32_t>(node, 0x14) = 0x0099D160u;
    lift_field<uint32_t>(node, 0x18) = 0x0099D160u;
    lift_field<uint32_t>(node, 0x30) = 0;
    lift_field<uint16_t>(node, 0x24) = 0;
    lift_field<uint32_t>(node, 0x3C) = 0;
    lift_field<uint32_t>(node, 0x40) = 0;

    void* embedded = node + 0x44;
    ext_007D59C0(embedded);
    ext_007D5CB0(embedded, data);

    return self;
}
} // namespace lift_007C6DE0

// [0x007C7100]
namespace lift_007C7100 {
// @name allocateAndInitListNode
// @summary Allocates a list node with extra payload size from ext_007CC9F0 and initializes it via ext_007C6DE0.


extern uint32_t ext_007CC9F0(void* self); // readDwordAt0x0C
extern void* ext_007C6DE0(void* self, void* data); // initListNodeAndExtent
extern void* (*mem_00AB28C4)(uint32_t size);

void* fn_007C7100(void* data) {
    uint32_t extra_size = ext_007CC9F0(data);
    void* node = mem_00AB28C4(extra_size + 0x4c);
    if (!node) {
        return nullptr;
    }
    return ext_007C6DE0(node, data);
}
} // namespace lift_007C7100

// [0x007CE900]
namespace lift_007CE900 {
// @name JacobianBuffer::writeLinearAndAngularPair
// @class JacobianBuffer
// @summary Writes a pair of 3D linear/angular Jacobian vectors (and their negated/cross-product counterparts) into a 64-byte-strided buffer.
// @field JacobianBuffer +0x00 uint8_t* data
// @field JacobianBuffer +0x04 int32_t baseIndex
void sub_007CE900(
    const float* eax_vec,
    void* ecx_this,
    int32_t edx_offset,
    const float* edi_vec,
    const float* arg1,
    int32_t arg2,
    int32_t arg3)
{
    if (arg2 != 0) {
        int32_t idx = (lift_field<int32_t>(ecx_this, 0x04) + edx_offset) << 6;
        uint8_t* base = lift_field<uint8_t*>(ecx_this, 0x00) + idx;
        float* lin = reinterpret_cast<float*>(base);
        lin[0] = eax_vec[0];
        lin[1] = eax_vec[1];
        lin[2] = eax_vec[2];

        float* ang = reinterpret_cast<float*>(base + 0x10);
        ang[0] = eax_vec[2] * arg1[1] - eax_vec[1] * arg1[2];
        ang[1] = arg1[2] * eax_vec[0] - eax_vec[2] * arg1[0];
        ang[2] = eax_vec[1] * arg1[0] - eax_vec[0] * arg1[1];
    }

    if (arg3 != 0) {
        int32_t idx = (lift_field<int32_t>(ecx_this, 0x04) + edx_offset) << 6;
        uint8_t* base = lift_field<uint8_t*>(ecx_this, 0x00) + idx;
        float* lin = reinterpret_cast<float*>(base + 0x20);
        lin[0] = -eax_vec[0];
        lin[1] = -eax_vec[1];
        lin[2] = -eax_vec[2];

        float* ang = reinterpret_cast<float*>(base + 0x30);
        ang[0] = eax_vec[1] * edi_vec[2] - eax_vec[2] * edi_vec[1];
        ang[1] = eax_vec[2] * edi_vec[0] - eax_vec[0] * edi_vec[2];
        ang[2] = eax_vec[0] * edi_vec[1] - eax_vec[1] * edi_vec[0];
    }
}
} // namespace lift_007CE900

// [0x007C97F0]
namespace lift_007C97F0 {
// @name activateAndRegister
// @summary Marks bit 0 at +0x9C, increments counter on +0x40 object, and inserts nodes at +0x60/+0x78 into trees at +0x94/+0x98.
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x60 uint8_t[0x18] node0
// @field Unknown +0x78 uint8_t[0x18] node1
// @field Unknown +0x94 void* target0
// @field Unknown +0x98 void* target1
// @field Unknown +0x9C uint32_t flags


uint32_t ext_007C9260(void* self);
void ext_007D4970(void* tree, void* node, void* key);

void fn_007C97F0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* ctx = *reinterpret_cast<uint8_t**>(obj + 0x40);

    if (ext_007C9260(self) != 0) {
        return;
    }

    void** targets = reinterpret_cast<void**>(obj + 0x94);
    if (targets[0] == nullptr && targets[1] == nullptr) {
        return;
    }

    *reinterpret_cast<uint32_t*>(obj + 0x9C) |= 1u;
    *reinterpret_cast<uint32_t*>(ctx + 0x158) += 1u;

    uint8_t* node = obj + 0x60;
    for (int i = 0; i < 2; ++i) {
        uint8_t* target = static_cast<uint8_t*>(targets[i]);
        if (target != nullptr) {
            void* key = *reinterpret_cast<void**>(obj + 0x44);
            ext_007D4970(target + 0x1D4, node, key);
        }
        node += 0x18;
    }
}
} // namespace lift_007C97F0

// [0x007CE060]
namespace lift_007CE060 {
// @name applyConstraintImpulse
// @summary Applies a 6-DOF linear and angular impulse to one or two bodies based on a constraint threshold.
// @field Body +0x10 float field_0x10
// @field Body +0x14 float field_0x14
// @field Body +0x18 float field_0x18
// @field Body +0x20 float field_0x20
// @field Body +0x24 float field_0x24
// @field Body +0x28 float field_0x28
// @field Constraint +0x28 float field_0x28
// @field Constraint +0x54 float field_0x54
// @field Constraint +0x58 float field_0x58


void sub_007CE060(
    void** bodies,
    void* constraint,
    const int32_t* indices,
    const float* linearDir,
    const float* angularDir0,
    const float* angularDir1)
{
    float thresh = lift_field<float>(constraint, 0x54);
    float value = lift_field<float>(constraint, 0x28);
    float impulse = lift_field<float>(constraint, 0x58);
    if (value >= thresh) {
        impulse = -impulse;
    }

    void* body0 = bodies[indices[0]];
    lift_field<float>(body0, 0x10) += impulse * linearDir[0];
    lift_field<float>(body0, 0x14) += impulse * linearDir[1];
    lift_field<float>(body0, 0x18) += impulse * linearDir[2];
    lift_field<float>(body0, 0x20) += impulse * angularDir0[0];
    lift_field<float>(body0, 0x24) += impulse * angularDir0[1];
    lift_field<float>(body0, 0x28) += impulse * angularDir0[2];

    if (indices[1] != -1) {
        float negImpulse = -impulse;
        void* body1 = bodies[indices[1]];
        lift_field<float>(body1, 0x10) += negImpulse * linearDir[0];
        lift_field<float>(body1, 0x14) += negImpulse * linearDir[1];
        lift_field<float>(body1, 0x18) += negImpulse * linearDir[2];
        lift_field<float>(body1, 0x20) += negImpulse * angularDir1[0];
        lift_field<float>(body1, 0x24) += negImpulse * angularDir1[1];
        lift_field<float>(body1, 0x28) += negImpulse * angularDir1[2];
    }
}
} // namespace lift_007CE060

// [0x007C15F0]
namespace lift_007C15F0 {
// @name inflateSync
// @summary Synchronizes a deflate stream to the next 00 00 FF FF flush marker
// @field z_stream +0x00 uint8_t* next_in
// @field z_stream +0x04 uint32_t avail_in
// @field z_stream +0x08 uint32_t total_in
// @field z_stream +0x14 uint32_t adler
// @field z_stream +0x1c uint8_t* state
// @field inflate_state +0x00 uint32_t mode
// @field inflate_state +0x30 uint32_t hold
// @field inflate_state +0x34 uint32_t bits
// @field inflate_state +0x60 uint32_t have

extern uint32_t __cdecl ext_007C16F0(uint32_t* statePtr, const uint8_t* data, uint32_t length); // scanSyncMarker0000FFFF
extern int32_t __cdecl ext_007BFDF0(void* strm); // resetBufferState

int32_t __cdecl sub_007C15F0(void* strm) {
    if (strm == nullptr) {
        return -2;
    }
    uint8_t* s = static_cast<uint8_t*>(strm);
    uint8_t* state = lift_field<uint8_t*>(s, 0x1c);
    if (state == nullptr) {
        return -2;
    }

    uint32_t avail_in = lift_field<uint32_t>(s, 0x04);
    if (avail_in == 0 && lift_field<uint32_t>(state, 0x34) < 8) {
        return -5;
    }

    if (lift_field<uint32_t>(state, 0x00) != 0x1d) {
        uint32_t bits = lift_field<uint32_t>(state, 0x34);
        uint32_t hold = lift_field<uint32_t>(state, 0x30);
        uint32_t shift = bits & 7;
        lift_field<uint32_t>(state, 0x00) = 0x1d;
        hold <<= shift;
        bits -= shift;
        lift_field<uint32_t>(state, 0x34) = bits;
        lift_field<uint32_t>(state, 0x30) = hold;

        uint8_t buf[4];
        uint32_t len = 0;
        while (lift_field<uint32_t>(state, 0x34) >= 8) {
            buf[len] = static_cast<uint8_t>(lift_field<uint32_t>(state, 0x30) & 0xff);
            uint32_t cur_bits = lift_field<uint32_t>(state, 0x34) - 8;
            uint32_t cur_hold = lift_field<uint32_t>(state, 0x30) >> 8;
            len++;
            lift_field<uint32_t>(state, 0x30) = cur_hold;
            lift_field<uint32_t>(state, 0x34) = cur_bits;
        }

        lift_field<uint32_t>(state, 0x60) = 0;
        ext_007C16F0(&lift_field<uint32_t>(state, 0x60), buf, len);
    }

    uint32_t consumed = ext_007C16F0(
        &lift_field<uint32_t>(state, 0x60),
        lift_field<const uint8_t*>(s, 0x00),
        lift_field<uint32_t>(s, 0x04)
    );

    lift_field<uint32_t>(s, 0x04) -= consumed;
    lift_field<const uint8_t*>(s, 0x00) += consumed;
    lift_field<uint32_t>(s, 0x08) += consumed;

    if (lift_field<uint32_t>(state, 0x60) != 4) {
        return -3;
    }

    uint32_t saved_total_in = lift_field<uint32_t>(s, 0x08);
    uint32_t saved_adler = lift_field<uint32_t>(s, 0x14);
    ext_007BFDF0(strm);
    lift_field<uint32_t>(s, 0x08) = saved_total_in;
    lift_field<uint32_t>(s, 0x14) = saved_adler;
    lift_field<uint32_t>(state, 0x00) = 0x0b;
    return 0;
}
} // namespace lift_007C15F0

// [0x007CAB80]
namespace lift_007CAB80 {
uint32_t ext_007D5AE0(void*);
uint32_t ext_007D48A0(void*);
float ext_007CAB40(float);

// @name transformSignedHalfExtents
// @summary Transforms a 3D direction into local space, takes signed half-extents, and transforms back to world space.
void* sub_007CAB80(void* arg0, float* arg1) {
    uint8_t* esi = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D5AE0(arg0)));
    uint8_t* ecx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D48A0(arg0)));

    float vx = arg1[0];
    float vy = arg1[1];
    float vz = arg1[2];

    float d0 = lift_field<float>(ecx, 0x00) * vx + lift_field<float>(ecx, 0x04) * vy + lift_field<float>(ecx, 0x08) * vz;
    float d1 = lift_field<float>(ecx, 0x14) * vy + lift_field<float>(ecx, 0x10) * vx + lift_field<float>(ecx, 0x18) * vz;
    float d2 = lift_field<float>(ecx, 0x24) * vy + lift_field<float>(ecx, 0x20) * vx + lift_field<float>(ecx, 0x28) * vz;

    float s0 = ext_007CAB40(d0) * lift_field<float>(esi, 0x10);
    float s1 = ext_007CAB40(d1) * lift_field<float>(esi, 0x14);
    float s2 = ext_007CAB40(d2) * lift_field<float>(esi, 0x18);

    arg1[0] = lift_field<float>(ecx, 0x00) * s0 + lift_field<float>(ecx, 0x10) * s1 + lift_field<float>(ecx, 0x20) * s2 + lift_field<float>(ecx, 0x30);
    arg1[1] = lift_field<float>(ecx, 0x14) * s1 + lift_field<float>(ecx, 0x04) * s0 + lift_field<float>(ecx, 0x24) * s2 + lift_field<float>(ecx, 0x34);
    arg1[2] = lift_field<float>(ecx, 0x18) * s1 + lift_field<float>(ecx, 0x08) * s0 + lift_field<float>(ecx, 0x28) * s2 + lift_field<float>(ecx, 0x38);

    return arg1;
}
} // namespace lift_007CAB80

// [0x007CE390] sub_007CE390 (249 bytes)
namespace lift_007CE390 {
extern const float mem_0094CE80;  // rdata float 0x358637BD (~1e-6 epsilon)
extern const double mem_009576E8; // rdata double pi (3.1415927410125732)
extern const double mem_00955090; // rdata double 2*pi (6.2831854820251465)

// @name updateWrappedAngleDelta_007CE390
// @summary On first call latches 0x14 into 0x20; if |0x28|>eps and arg!=0, wraps 0x14 by +/-2pi toward 0x20 within pi; then stores 0x14 into 0x20, clears 0x10, and sets 0x10 to the distance to 0x30 or 0x40 (clearing 0x0C when neither applies).
// @field +0x00 int32_t field_0x00
// @field +0x08 int32_t field_0x08
// @field +0x0C int32_t field_0x0C
// @field +0x10 float field_0x10
// @field +0x14 float field_0x14
// @field +0x20 float field_0x20
// @field +0x24 float field_0x24
// @field +0x28 float field_0x28
// @field +0x30 float field_0x30
// @field +0x40 float field_0x40
void fn_007CE390(void* self, int32_t arg) {
    auto& f00 = lift_field<int32_t>(self, 0x00);
    auto& f08 = lift_field<int32_t>(self, 0x08);
    auto& f0c = lift_field<int32_t>(self, 0x0C);
    auto& f10 = lift_field<float>(self, 0x10);
    auto& f14 = lift_field<float>(self, 0x14);
    auto& f20 = lift_field<float>(self, 0x20);
    auto& f24 = lift_field<float>(self, 0x24);
    auto& f28 = lift_field<float>(self, 0x28);
    auto& f30 = lift_field<float>(self, 0x30);
    auto& f40 = lift_field<float>(self, 0x40);

    const double pi = mem_009576E8;
    const double twoPi = mem_00955090;
    const float eps = mem_0094CE80;

    // One-time init: 0x24 -= 0x14; 0x08 = 1; 0x20 = 0x14.
    if (f08 == 0) {
        f24 = f24 - f14;
        f08 = 1;
        f20 = f14;
    }

    if (std::fabs(f28) > eps) {
        if (arg != 0) {
            // While 0x14 > 0x20 + pi: 0x14 -= 2pi.
            if (static_cast<double>(f14) > static_cast<double>(f20) + pi) {
                do {
                    f14 = static_cast<float>(static_cast<double>(f14) - twoPi);
                } while (static_cast<double>(f14) > static_cast<double>(f20) + pi);
            }
            // While 0x20 > 0x14 + pi: 0x14 += 2pi.
            if (static_cast<double>(f20) > static_cast<double>(f14) + pi) {
                do {
                    f14 = static_cast<float>(static_cast<double>(f14) + twoPi);
                } while (static_cast<double>(f20) > static_cast<double>(f14) + pi);
            }
        }
    } else {
        f14 = f20;
    }

    f20 = f14;
    f10 = 0.0f;
    if (f00 == 0) {
        return;
    }

    const float t = f24 + f14;
    const float m = f30;
    if (m > t) {
        f10 = t - m;
        return;
    }
    if (f40 < t) {
        f10 = t - f40;
        return;
    }
    f0c = 0;
}
} // namespace lift_007CE390

// [0x007C9F60]
namespace lift_007C9F60 {
// @name transformVec3ThroughMatrixPair_007C9F60
// @summary Transforms a 3-float vector by optional matrix A, then optional matrix B (each null means pass-through/copy); writes 3 floats to out.
// @field Unknown +0x110 float field_0x110
// @field Unknown +0x114 float field_0x114
// @field Unknown +0x118 float field_0x118
// @field Unknown +0x120 float field_0x120
// @field Unknown +0x124 float field_0x124
// @field Unknown +0x128 float field_0x128
// @field Unknown +0x130 float field_0x130
// @field Unknown +0x134 float field_0x134
// @field Unknown +0x138 float field_0x138
void fn_007C9F60(const void* a, const void* src, const void* b, void* out) {
    auto F = [](const void* p, ptrdiff_t off) -> float { return lift_field<float>(p, off); };

    float t[3];
    if (a) {
        // Read all of src before any write (out may alias src).
        const float s0 = F(src, 0);
        const float s1 = F(src, 4);
        const float s2 = F(src, 8);
        for (int k = 0; k < 3; ++k) {
            const ptrdiff_t c = 0x110 + 4 * k;
            t[k] = (F(a, c + 0x10) * s1 + F(a, c) * s0) + F(a, c + 0x20) * s2;
        }
    } else {
        t[0] = F(src, 0);
        t[1] = F(src, 4);
        t[2] = F(src, 8);
    }

    if (!b) {
        lift_field<float>(out, 0) = t[0];
        lift_field<float>(out, 4) = t[1];
        lift_field<float>(out, 8) = t[2];
        return;
    }

    for (int j = 0; j < 3; ++j) {
        const ptrdiff_t r = 0x110 + 0x10 * j;
        const float v = (F(b, r) * t[0] + F(b, r + 4) * t[1]) + F(b, r + 8) * t[2];
        lift_field<float>(out, 4 * j) = v;
    }
}
} // namespace lift_007C9F60

// [0x007C1480] sub_007C1480 (288 bytes)
namespace lift_007C1480 {
// @name appendToRingWindow_007C1480
// @summary Lazily allocates the ring buffer at ctx->+0x1c through callback ctx->+0x20 (size 1<<ring.log2, returns 1 on failure), then appends up to n bytes from ctx->+0x0c (minus already-consumed ctx->+0x10) into the power-of-two ring, wrapping write index and tracking fill count; returns 0 on success.
// @field Unknown +0x0c void* field_0x0c (source end pointer; data read backwards from here)
// @field Unknown +0x10 uint32_t field_0x10 (already-consumed byte count)
// @field Unknown +0x1c void* field_0x1c (pointer to RingBuffer state)
// @field Unknown +0x20 void* field_0x20 (allocator callback: void* (void* ctx, uint32_t size, uint32_t count))
// @field Unknown +0x28 void* field_0x28 (opaque context passed to allocator callback)
// @field RingBuffer +0x1c uint32_t field_0x1c (log2 of capacity)
// @field RingBuffer +0x20 uint32_t field_0x20 (capacity in bytes; 0 means uninitialized)
// @field RingBuffer +0x24 uint32_t field_0x24 (fill count, saturates at capacity)
// @field RingBuffer +0x28 uint32_t field_0x28 (write index)
// @field RingBuffer +0x2c void* field_0x2c (buffer pointer)
//
// Notes:
//   The original uses `rep movsd` then `rep movsb` for copies; rep_movs_forward
//   reproduces that forward, dword-then-byte order so overlapping ranges behave
//   the same. Shift counts are masked to 5 bits, as x86 `shl` does.


namespace {

using AllocFn = void* (*)(void* ctx, uint32_t size, uint32_t count);

// Forward copy equivalent to x86 `rep movsd` (count / 4 dwords) followed by `rep movsb` (count % 4 bytes).
inline void rep_movs_forward(uint8_t* dst, const uint8_t* src, uint32_t count) {
    const uint32_t dwords = count >> 2;
    for (uint32_t i = 0; i < dwords; ++i) {
        std::memcpy(dst + 4u * i, src + 4u * i, 4);
    }
    const uint32_t base = dwords * 4u;
    const uint32_t tail = count & 3u;
    for (uint32_t i = 0; i < tail; ++i) {
        dst[base + i] = src[base + i];
    }
}

} // namespace

int fn_007C1480(void* self, uint32_t n) {
    void* ring = lift_field<void*>(self, 0x1c);

    // Lazily allocate the ring buffer on first use.
    if (lift_field<void*>(ring, 0x2c) == nullptr) {
        const uint32_t log2_cap = lift_field<uint32_t>(ring, 0x1c);
        const AllocFn alloc = reinterpret_cast<AllocFn>(lift_field<void*>(self, 0x20));
        void* buf = alloc(lift_field<void*>(self, 0x28), 1u << (log2_cap & 31u), 1u);
        lift_field<void*>(ring, 0x2c) = buf;
        if (buf == nullptr) {
            return 1;
        }
    }

    // Initialize capacity-related state if it has not been set yet.
    if (lift_field<uint32_t>(ring, 0x20) == 0) {
        const uint32_t log2_cap = lift_field<uint32_t>(ring, 0x1c);
        lift_field<uint32_t>(ring, 0x28) = 0;
        lift_field<uint32_t>(ring, 0x24) = 0;
        lift_field<uint32_t>(ring, 0x20) = 1u << (log2_cap & 31u);
    }

    const uint32_t capacity = lift_field<uint32_t>(ring, 0x20);
    const uint32_t consumed = lift_field<uint32_t>(self, 0x10);
    uint8_t* const src_end = static_cast<uint8_t*>(lift_field<void*>(self, 0x0c));
    uint8_t* const buf = static_cast<uint8_t*>(lift_field<void*>(ring, 0x2c));
    const uint32_t rem = n - consumed;

    // At least one full window is available: copy the last `capacity` bytes and reset.
    if (rem >= capacity) {
        rep_movs_forward(buf, src_end - capacity, capacity);
        lift_field<uint32_t>(ring, 0x28) = 0;
        lift_field<uint32_t>(ring, 0x24) = capacity;
        return 0;
    }

    // Partial fill: copy as much as fits before the end of the ring.
    const uint32_t wpos = lift_field<uint32_t>(ring, 0x28);
    const uint32_t avail = capacity - wpos;
    const uint32_t chunk = (avail <= rem) ? avail : rem;
    rep_movs_forward(buf + wpos, src_end - rem, chunk);

    const uint32_t rem2 = rem - chunk;
    if (rem2 != 0) {
        // Wrap around: the remainder goes to the start of the ring.
        rep_movs_forward(buf, src_end - rem2, rem2);
        lift_field<uint32_t>(ring, 0x28) = rem2;
        lift_field<uint32_t>(ring, 0x24) = capacity;
        return 0;
    }

    const uint32_t newpos = wpos + chunk;
    lift_field<uint32_t>(ring, 0x28) = newpos;
    if (newpos == capacity) {
        lift_field<uint32_t>(ring, 0x28) = 0;
    }
    if (lift_field<uint32_t>(ring, 0x24) < capacity) {
        lift_field<uint32_t>(ring, 0x24) += chunk;
    }
    return 0;
}

} // namespace lift_007C1480

// [0x007C9130] sub_007C9130 (296 bytes)
namespace lift_007C9130 {
// Known callee 0x007C8E30: Vec3::normalizeLengthF (Computes the length of the 3-float vector at this; if length > 0 normalizes it in place and returns the length, otherwise sets it to (1,0,0) and returns 0.)
extern float ext_007C8E30(void* self); // Vec3::normalizeLengthF
// Known callee 0x007C8EB0: Vec3::orthoBasisFromDirection (Given a 3-float vector at src, writes two orthogonal vectors (out0, out1) built from its components, normalizing via 1/sqrt of the squared length of the two components not dominated by the larger of |x| and |y|.)
extern void ext_007C8EB0(const float* src, float* out0, float* out1); // Vec3::orthoBasisFromDirection
// Known callee 0x007CA110: sub_007CA110 (Pure jump thunk forwarding to sub_007C9F60.) Signature inferred from the cdecl call sites: (0, vec*, int, vec*).
extern void ext_007CA110(int32_t flag, float* vec, int32_t count, float* out); // thunk_transformVec3ThroughMatrixPair_007C9F60
extern int mem_0092A278;
extern int mem_0092A270;
extern int mem_00968ED8;

// @name buildAndApplyOrthoFrame
// @summary Takes a 3-float direction (x,y,z); if |x^2+y^2+z^2 - 1| > 0.001 normalizes it, builds two orthogonal vectors from it, and passes them through sub_007CA110 against self's +0x94/+0x98 scalars and +0xBC..+0x11C vector slots.
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0x98 int32_t field_0x98
// @field Unknown +0xBC float field_0xbc[3]
// @field Unknown +0xCC float field_0xcc[3]
// @field Unknown +0xDC float field_0xdc[3]
// @field Unknown +0xFC float field_0xfc[3]
// @field Unknown +0x10C float field_0x10c[3]
// @field Unknown +0x11C float field_0x11c[3]
void fn_007C9130(void* self, float x, float y, float z) {
    // Working vectors (the original stack block): v = direction, w and o = orthogonal pair.
    float v[3] = {x, y, z};
    float w[3] = {0.0f, 0.0f, 0.0f};
    float o[3] = {0.0f, 0.0f, 0.0f};

    // Constants from .rdata. Read as their native types through the symbol address.
    const double c0  = *reinterpret_cast<const double*>(&mem_0092A278);
    const double one = *reinterpret_cast<const double*>(&mem_0092A270);
    const float  eps = *reinterpret_cast<const float*>(&mem_00968ED8);

    // Partial sums are each rounded to float when stored, matching the x87 fstp dword sequence.
    const float s = static_cast<float>(static_cast<double>(x) * static_cast<double>(x) + c0);
    const float t = static_cast<float>(static_cast<double>(y) * static_cast<double>(y) + static_cast<double>(s));
    const float d = static_cast<float>(static_cast<double>(z) * static_cast<double>(z) + static_cast<double>(t));
    const float dev = static_cast<float>(std::fabs(static_cast<double>(d) - one));

    // Skip normalization when dev <= eps (the x87 jnp was taken for "less" or "equal"; NaN falls through).
    if (!(dev <= eps)) {
        ext_007C8E30(v);
    }

    ext_007C8EB0(v, w, o);

    // Six thunk calls. The scalar at +0x94 / +0x98 is re-read before each call, as the original does.
    ext_007CA110(0, v, lift_field<int32_t>(self, 0x94), &lift_field<float>(self, 0xBC));
    ext_007CA110(0, w, lift_field<int32_t>(self, 0x94), &lift_field<float>(self, 0xCC));
    ext_007CA110(0, o, lift_field<int32_t>(self, 0x94), &lift_field<float>(self, 0xDC));
    ext_007CA110(0, &y, lift_field<int32_t>(self, 0x98), &lift_field<float>(self, 0xFC));
    ext_007CA110(0, w, lift_field<int32_t>(self, 0x98), &lift_field<float>(self, 0x10C));
    ext_007CA110(0, o, lift_field<int32_t>(self, 0x98), &lift_field<float>(self, 0x11C));
}
} // namespace lift_007C9130

// [0x007C3790] sub_007C3790 (304 bytes)
namespace lift_007C3790 {
// @name adler32Update
// @summary Adler-32 checksum update over a byte buffer (NMAX=5552 blocks, mod 65521); NULL buf returns 1
// @field none (free function; no member fields accessed)
uint32_t fn_007C3790(uint32_t adler, const uint8_t* buf, uint32_t len) {
    if (buf == nullptr) {
        return 1;
    }
    uint32_t a = adler & 0xffffu;
    uint32_t b = adler >> 16;
    const uint32_t kMod = 65521u;
    const uint32_t kNmax = 5552u;

    while (len != 0) {
        uint32_t n = len < kNmax ? len : kNmax;
        len -= n;
        while (n >= 16) {
            for (int i = 0; i < 16; ++i) {
                a += buf[i];
                b += a;
            }
            buf += 16;
            n -= 16;
        }
        while (n != 0) {
            a += *buf++;
            b += a;
            --n;
        }
        a %= kMod;
        b %= kMod;
    }
    return (b << 16) | a;
}
} // namespace lift_007C3790

// [0x007C8C10]
namespace lift_007C8C10 {
// @name updatePairAndFlushList_007C8C10
// @summary Updates the pair state between two items' slot ids via PairTable, then flushes the hashed entry list owned by the table.
// @field Unknown +0x0C void* pairTable
// @field Unknown +0x20 uint32_t slotId
// @field Unknown +0x2C uint32_t flushListHead

extern uint8_t ext_007DD1D0(void* self, uint32_t a, uint32_t b, uint8_t flag); // PairTable::updatePairState
extern void ext_007DCED0(void* self); // flushHashedEntries_007DCED0

extern uint32_t fn_007C8C10(void* selfA, void* selfB) {
    uint8_t* a = static_cast<uint8_t*>(selfA);
    uint8_t* b = static_cast<uint8_t*>(selfB);

    uint32_t slotA = *reinterpret_cast<uint32_t*>(a + 0x20);
    uint32_t slotB = *reinterpret_cast<uint32_t*>(b + 0x20);
    void* table = *reinterpret_cast<void**>(a + 0x0C);

    uint8_t result = ext_007DD1D0(table, slotA, slotB, 0);

    void* table2 = *reinterpret_cast<void**>(a + 0x0C);
    uint32_t flushHead = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(table2) + 0x2C);
    ext_007DCED0(reinterpret_cast<void*>(static_cast<uintptr_t>(flushHead)));

    return static_cast<uint32_t>(result);
}
} // namespace lift_007C8C10

// [0x007C8890] sub_007C8890 (199 bytes)
namespace lift_007C8890 {
// Callee 0x007DC8F0: ReportMcdError (Formats "Mcd function %s (in file %s at line %d): %s%s" into a 512-byte local buffer)
extern void ext_007DC8F0(int32_t arg1, const char* arg2, const char* arg3, int32_t arg4,
                         uint8_t* arg5, int32_t arg6, void* arg7);
// Callee 0x007D58E0: error reporter (level, owner, format, message); cdecl, 4 args.
extern void ext_007D58E0(int32_t level, uint32_t owner, const char* fmt, const char* msg); // logFormattedLevel1

extern const char mem_00AB29F8[];
extern const char mem_0099D320[]; // ".\\Mcd\\src\\frame\\McdFrame.cpp"
extern const char mem_0099D308[]; // "McdGeometryRegisterType"
extern const char mem_0099D2E8[]; // " in McdGeometryRegisterType."
extern const char mem_0099D2C4[]; // "Geometry type already registered"
extern const char mem_0099D29C[]; // "McdFrameworkRegisterGeometryType: %s"

// @name McdTable_InsertEntry
// @class McdTable
// @summary Validates index against the table's capacity (reporting an error when out of range), then
//          fills the 0x28-byte entry at base+index*0x28 with the eight supplied values and marks it used,
//          incrementing the table count. If the entry is already in use, reports a duplicate error instead.
// @field McdTable +0x00 int32_t field_0x00
// @field McdTable +0x04 int32_t field_0x04
// @field McdTable +0x20 uint8_t* field_0x20
// @field McdTable +0xB0 uint32_t field_0xB0
// @field McdEntry +0x00 uint32_t field_0x00
// @field McdEntry +0x04 uint32_t field_0x04
// @field McdEntry +0x08 uint32_t field_0x08
// @field McdEntry +0x0C uint32_t field_0x0C
// @field McdEntry +0x10 uint32_t field_0x10
// @field McdEntry +0x18 uint32_t field_0x18
// @field McdEntry +0x20 uint32_t field_0x20
// @field McdEntry +0x24 uint32_t field_0x24
void fn_007C8890(void* self, int16_t index, uint32_t arg3, uint32_t arg4, uint32_t arg5,
                 uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9) {
    const int32_t idx = index;

    if (lift_field<int32_t>(self, 0x00) <= idx) {
        ext_007DC8F0(static_cast<int32_t>(reinterpret_cast<intptr_t>(mem_00AB29F8)),
                     reinterpret_cast<const char*>(static_cast<intptr_t>(0x15)),
                     mem_0099D2E8,
                     static_cast<int32_t>(reinterpret_cast<intptr_t>(mem_0099D308)),
                     reinterpret_cast<uint8_t*>(const_cast<char*>(mem_0099D320)),
                     0x1B5,
                     reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0xB0))));
    }

    uint8_t* base = lift_field<uint8_t*>(self, 0x20);
    uint8_t* entry = base + static_cast<ptrdiff_t>(idx) * 0x28;

    if (lift_field<uint32_t>(entry, 0x24) != 0) {
        ext_007D58E0(3, lift_field<uint32_t>(self, 0xB0), mem_0099D29C, mem_0099D2C4);
        return;
    }

    lift_field<uint32_t>(entry, 0x24) = 1;
    lift_field<uint32_t>(entry, 0x00) = arg4;
    lift_field<uint32_t>(entry, 0x04) = arg5;
    lift_field<uint32_t>(entry, 0x08) = arg6;
    lift_field<uint32_t>(entry, 0x0C) = arg7;
    lift_field<uint32_t>(entry, 0x10) = arg8;
    lift_field<uint32_t>(entry, 0x18) = arg9;
    lift_field<uint32_t>(entry, 0x20) = arg3;
    lift_field<int32_t>(self, 0x04) += 1;
}
} // namespace lift_007C8890

// [0x007CD9D0] sub_007CD9D0 (321 bytes)
namespace lift_007CD9D0 {
// @name MatrixRowDotProducts_007CD9D0
// @summary For each of m rows of A (length n) and r rows of B (length n), writes out[i*r + j] = dot(A[i], B[j]) as float, accumulating each step in float.
// Register inputs: eax = m (outer count), edi = n (row length). Stack: r, a, b, out (cdecl).
extern void __cdecl fn_007CD9D0(int32_t m, int32_t n, int32_t r,
                                     const float* a, const float* b, float* out) {
    if (m <= 0) {
        return;
    }
    for (int32_t i = 0; i < m; ++i) {
        const float* arow = a + static_cast<ptrdiff_t>(i) * n;
        float* orow = out + static_cast<ptrdiff_t>(i) * r;
        for (int32_t j = 0; j < r; ++j) {
            const float* brow = b + static_cast<ptrdiff_t>(j) * n;
            float sum = 0.0f;
            for (int32_t k = 0; k < n; ++k) {
                sum = static_cast<float>(sum + static_cast<double>(arow[k]) * static_cast<double>(brow[k]));
            }
            orow[j] = sum;
        }
    }
}
} // namespace lift_007CD9D0

// [0x007CE490] sub_007CE490 (330 bytes)
namespace lift_007CE490 {
// @name fillStridedTables_007CE490
// @summary Zeroes three strided float columns per row, stores the 3 index-derived float slots, and writes int fields from self+0xa4 and src+0xb4/+0xb8 into a 64-byte-stride row table.
// @field Unknown +0x00 float* data0
// @field Unknown +0x04 int32_t rowBase
// @field Unknown +0x10 float* tab10
// @field Unknown +0x14 int32_t idx10
// @field Unknown +0x1c float* tab1c
// @field Unknown +0x20 int32_t idx1c
// @field Unknown +0x28 float* tab28
// @field Unknown +0x2c int32_t idx28
// @field Unknown +0x4c float* tab4c
// @field Unknown +0x50 int32_t idx4c
// @field Unknown +0xa4 int32_t value
void fn_007CE490(int32_t row, void* self, const void* src) {
    float* data0 = lift_field<float*>(self, 0x00);
    int32_t rowBase = lift_field<int32_t>(self, 0x04);

    // Loop 1: for k in 0..2, zero four float slots at stride 4 within the 16-float row.
    for (int32_t k = 0; k < 3; ++k) {
        const int32_t idx = (rowBase + row) * 16 + k;
        data0[idx] = 0.0f;
        data0[idx + 8] = 0.0f;
        data0[idx + 4] = 0.0f;
        data0[idx + 12] = 0.0f;
    }

    // Float stores from index fields (index = field + row).
    {
        const int32_t x = lift_field<int32_t>(self, 0x2c) + row;
        lift_field<float*>(self, 0x28)[x] = 0.0f;
    }
    {
        const int32_t x = lift_field<int32_t>(self, 0x50) + row;
        lift_field<float*>(self, 0x4c)[x] = 0.0f;
    }
    {
        const int32_t x = lift_field<int32_t>(self, 0x20) + row;
        lift_field<float*>(self, 0x1c)[x] = 0.0f;
    }
    {
        const int32_t x = lift_field<int32_t>(self, 0x14) + row;
        lift_field<float*>(self, 0x10)[x] = 0.0f;
    }

    // Int stores into a 64-byte-stride row table rooted at data0.
    uint8_t* table = reinterpret_cast<uint8_t*>(data0);
    const ptrdiff_t rowOff = static_cast<ptrdiff_t>(rowBase + row) * 64;
    const int32_t srcB4 = lift_field<const int32_t>(src, 0xb4);
    const int32_t srcB8 = lift_field<const int32_t>(src, 0xb8);
    const int32_t value = lift_field<int32_t>(self, 0xa4);

    lift_field<int32_t>(table + rowOff, 0x0c) = srcB4;
    lift_field<int32_t>(table + rowOff, 0x1c) = value;
    lift_field<int32_t>(table + rowOff, 0x2c) = srcB8;
    lift_field<int32_t>(table + rowOff, 0x3c) = value;
}
} // namespace lift_007CE490

// [0x007CA5A0] sub_007CA5A0 (356 bytes)
namespace lift_007CA5A0 {
// Known callee 0x007CB970: readFloatAt10 (Returns the float stored at offset 0x10 of the object passed as the first argument.)
extern float ext_007CB970(void* self); // readFloatAt10
// Table of 24 entries, 24 bytes each: { float a[3]; float b[3]; } starting at 0x0099D340.
extern float mem_0099D340[144]; // 0f

namespace {

// Applies a 3x4 column-major affine matrix m (columns at float indices 0,4,8,12)
// to the vector (v0, v1, v2) and stores the transformed point in out[0..2].
inline void applyAffine3x4(const float* m, float v0, float v1, float v2, float* out) {
    out[0] = ((m[0] * v0 + m[4] * v1) + m[8] * v2) + m[12];
    out[1] = ((m[1] * v0 + m[5] * v1) + m[9] * v2) + m[13];
    out[2] = ((m[2] * v0 + m[6] * v1) + m[10] * v2) + m[14];
}

} // namespace

// @name applyTableTransformsAndDispatch
// @summary Scales each of 24 table entries by a scalar from self's callee, transforms both halves through a 3x4 matrix and forwards them to a dispatch callback.
// @field self +0x00 uint8_t field_0x00
// @field self +0x0C void* field_0x0C
void fn_007CA5A0(void* self, const void* xform) {
    if (lift_field<uint8_t>(self, 0x00) != 1) {
        return;
    }

    const float x = ext_007CB970(self);
    const float* m = static_cast<const float*>(xform);
    const float* tbl = mem_0099D340;

    void* owner = lift_field<void*>(self, 0x0C);
    void* target = lift_field<void*>(owner, 0xB0);
    auto dispatch = lift_field<void (*)(int, float*, float*, int)>(target, 0x20);
    const int32_t dispatchArg = lift_field<int32_t>(target, 0x24);

    for (int k = 0; k < 24; ++k) {
        const float* e = tbl + 6 * k;
        float out1[3];
        float out2[3];

        applyAffine3x4(m, e[0] * x, e[1] * x, e[2] * x, out1);
        applyAffine3x4(m, e[3] * x, e[4] * x, e[5] * x, out2);

        dispatch(4, out1, out2, dispatchArg);
    }
}
} // namespace lift_007CA5A0

// [0x007C6AA0] sub_007C6AA0 (357 bytes)
namespace lift_007C6AA0 {
// @name validateNormLimits_007C6AA0
// @summary Returns 1 when any of four float-triple squared norms exceeds its limit in b[1..4], or when a flag-gated limit check fails; otherwise 0.
// @field Unknown +0xb0 float field_0xb0
// @field Unknown +0xb4 float field_0xb4
// @field Unknown +0xb8 float field_0xb8
// @field Unknown +0xc0 float field_0xc0
// @field Unknown +0xc4 float field_0xc4
// @field Unknown +0xc8 float field_0xc8
// @field Unknown +0xe0 float field_0xe0
// @field Unknown +0xe4 float field_0xe4
// @field Unknown +0xe8 float field_0xe8
// @field Unknown +0xf0 float field_0xf0
// @field Unknown +0xf4 float field_0xf4
// @field Unknown +0xf8 float field_0xf8
// @field Unknown +0x1c4 uint32_t field_0x1c4
// @field Unknown +0x20c float field_0x20c

// Computes x*x + y*y + z*z with the same staging as the original x87 code:
// each partial sum is rounded to float when stored to a temporary.
static float sumSquaresStaged(float x, float y, float z) {
    const float p = static_cast<float>(static_cast<double>(x) * static_cast<double>(x));
    const float s = static_cast<float>(static_cast<double>(p) + static_cast<double>(y) * static_cast<double>(y));
    return static_cast<float>(static_cast<double>(s) + static_cast<double>(z) * static_cast<double>(z));
}

int fn_007C6AA0(void* self, const float* b) {
    // Each check fails (returns 1) only on a strict "less than" comparison,
    // matching the x87 fcompp + jnp (PF=0) sequence. NaN passes.
    const float n1 = sumSquaresStaged(lift_field<float>(self, 0xb0),
                                      lift_field<float>(self, 0xb4),
                                      lift_field<float>(self, 0xb8));
    if (b[1] < n1) return 1;

    const float n2 = sumSquaresStaged(lift_field<float>(self, 0xc0),
                                      lift_field<float>(self, 0xc4),
                                      lift_field<float>(self, 0xc8));
    if (b[2] < n2) return 1;

    const float n3 = sumSquaresStaged(lift_field<float>(self, 0xe0),
                                      lift_field<float>(self, 0xe4),
                                      lift_field<float>(self, 0xe8));
    if (b[3] < n3) return 1;

    const float n4 = sumSquaresStaged(lift_field<float>(self, 0xf0),
                                      lift_field<float>(self, 0xf4),
                                      lift_field<float>(self, 0xf8));
    if (b[4] < n4) return 1;

    // Passes only when b[5] is strictly greater than field_0x20c (NaN returns 0).
    if (!(b[5] > lift_field<float>(self, 0x20c))) return 0;

    // Final gate: flag bit 0x100 in the dword at +0x1c4 must be set to return 0.
    if ((lift_field<uint32_t>(self, 0x1c4) & 0x100u) == 0) return 1;
    return 0;
}
} // namespace lift_007C6AA0

// [0x007CC770]
namespace lift_007CC770 {
// @name setTargetLink
// @summary Updates the target link at +0x28, detaching from any previous target and attaching to the new target or clearing matching fields.
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x170 uint8_t field_0x170
// @field Unknown +0x210 uint32_t field_0x210


extern uint32_t ext_007CC9F0(void* self); // readDwordAt0x0C
extern uint32_t ext_007C6810(uint32_t self, uint32_t callback, uint32_t context); // ForEachLinkMatch
extern uint32_t ext_007C5F80(uint32_t arg0); // getOffset0x110
extern void ext_007C6F80(void* self, uint32_t value); // call_setField04
extern uint32_t ext_007C6060(uint32_t a1); // addOffset0xB0
extern void ext_007C6F90(void* self, uint32_t value); // setField10
extern uint32_t ext_007C60A0(uint32_t arg0); // addOffset0xC0
extern void ext_007C6FB0(void* self, uint32_t value); // storeArgToField14
extern void ext_007C6FD0(void* self, uint32_t value); // setField18_007C6FD0
extern int ext_007C6780(void* self); // getFlag1C4Bit0
extern uint8_t ext_007C8B50(void* self); // setItemFlagAndLink_Wrapper_007C8B50
extern uint8_t ext_007C8B30(void* obj); // clearItemFlagLink_007C8B30
extern uint32_t ext_007C6F70(uint32_t arg0); // GetField_0x44Thunk
extern uint32_t ext_007C6FA0(const void* ptr); // get_field_0x10
extern uint32_t ext_007C6FC0(const void* self); // readDwordAt0x14
extern uint32_t ext_007DB720(void* self); // readDwordAt0x0C

void fn_007CC770(uint8_t* self, uint8_t* target) {
    uint8_t* prev = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x28)));
    if (prev != nullptr) {
        uint32_t ctx[4];
        ctx[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev));
        ctx[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target));
        ctx[2] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        ctx[3] = ext_007CC9F0(self);
        ext_007C6810(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev)),
            0x007CC610u,
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx))
        );
        if (lift_field<uint32_t>(prev, 0x210) == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) {
            lift_field<uint32_t>(prev, 0x210) = 0;
        }
    }

    if (target != nullptr) {
        uint32_t targetAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target));
        lift_field<uint32_t>(target, 0x210) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
        ext_007C6F80(self, ext_007C5F80(targetAddr));
        ext_007C6F90(self, ext_007C6060(targetAddr));
        ext_007C6FB0(self, ext_007C60A0(targetAddr));
        ext_007C6FD0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target + 0x170)));
        if (ext_007CC9F0(self) != 0) {
            if (ext_007C6780(target) != 0) {
                ext_007C8B50(self);
            } else {
                ext_007C8B30(self);
            }
        }
    } else if (prev != nullptr) {
        uint32_t prevAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev));
        if (ext_007C6F70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) == ext_007C5F80(prevAddr)) {
            ext_007C6F80(self, 0);
        }
        if (ext_007C6FA0(self) == ext_007C6060(prevAddr)) {
            ext_007C6F90(self, 0x0099DCB4u);
        }
        if (ext_007C6FC0(self) == ext_007C60A0(prevAddr)) {
            ext_007C6FB0(self, 0x0099DCB4u);
        }
        if (ext_007DB720(self) == static_cast<uint32_t>(reinterpret_cast<uintptr_t>(prev + 0x170))) {
            ext_007C6FD0(self, 0x0099DCB4u);
        }
    }

    lift_field<uint32_t>(self, 0x28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target));
}
} // namespace lift_007CC770

// [0x007CB9E0]
namespace lift_007CB9E0 {
void* ext_007D5AE0(void* p);
void* ext_007D48A0(void* p);
void ext_007CA280(const float* a, const float* b, float* out);
void ext_007CB8D0(const float* a, const float* b, float* out);

// @name computeBoundsFromObjects
// @summary Computes an axis-aligned bounding box from one or two objects using scaled extents and centers.
// @field Bounds +0x08 float[3] min
// @field Bounds +0x14 float[3] max
// @field Context +0x10 float offset
// @field Context +0x14 float scale
// @field Object +0x20 float[3] halfExtents
// @field Object +0x30 float[3] center
int sub_007CB9E0(void* bounds, const void* secondObj) {
    const uint8_t* ctx = static_cast<const uint8_t*>(ext_007D5AE0(bounds));
    const float offset = lift_field<float>(ctx, 0x10);
    const float scale = lift_field<float>(ctx, 0x14);

    const uint8_t* firstObj = static_cast<const uint8_t*>(ext_007D48A0(bounds));
    float* minOut = reinterpret_cast<float*>(static_cast<uint8_t*>(bounds) + 0x08);
    float* maxOut = reinterpret_cast<float*>(static_cast<uint8_t*>(bounds) + 0x14);

    for (int i = 0; i < 3; ++i) {
        const float r = std::fabs(lift_field<float>(firstObj, 0x20 + i * 4)) * scale + offset;
        const float c = lift_field<float>(firstObj, 0x30 + i * 4);
        minOut[i] = c - r;
        maxOut[i] = c + r;
    }

    if (secondObj != nullptr) {
        const uint8_t* obj2 = static_cast<const uint8_t*>(secondObj);
        float min2[3];
        float max2[3];
        for (int i = 0; i < 3; ++i) {
            const float r = std::fabs(lift_field<float>(obj2, 0x20 + i * 4)) * scale + offset;
            const float c = lift_field<float>(obj2, 0x30 + i * 4);
            min2[i] = c - r;
            max2[i] = c + r;
        }
        ext_007CA280(minOut, min2, minOut);
        ext_007CB8D0(maxOut, max2, maxOut);
    }

    return 1;
}
} // namespace lift_007CB9E0

// [0x007C27C0]
namespace lift_007C27C0 {
// @name deflate_longest_match
// @summary Find the longest match in the sliding window for zlib deflate
// @field deflate_state +0x24 uint32_t w_size
// @field deflate_state +0x2C uint32_t w_mask
// @field deflate_state +0x30 uint8_t* window
// @field deflate_state +0x38 uint16_t* prev
// @field deflate_state +0x64 uint32_t strstart
// @field deflate_state +0x68 uint32_t match_start
// @field deflate_state +0x6C uint32_t lookahead
// @field deflate_state +0x70 uint32_t prev_length
// @field deflate_state +0x74 uint32_t max_chain_length
// @field deflate_state +0x84 uint32_t good_match
// @field deflate_state +0x88 uint32_t nice_match


extern uint32_t __cdecl fn_007C27C0(uint8_t* s, uint32_t cur_match) {
    uint32_t w_size = lift_field<uint32_t>(s, 0x24);
    uint32_t chain_length = lift_field<uint32_t>(s, 0x74);
    uint32_t strstart = lift_field<uint32_t>(s, 0x64);
    uint8_t* scan = lift_field<uint8_t*>(s, 0x30) + strstart;
    uint32_t best_len = lift_field<uint32_t>(s, 0x70);
    uint32_t nice_match = lift_field<uint32_t>(s, 0x88);

    uint32_t max_dist = w_size - 0x106;
    uint32_t limit = (strstart > max_dist) ? (strstart - max_dist) : 0;

    uint8_t scan_end1 = scan[best_len - 1];
    uint8_t* strend = scan + 0x102;
    uint8_t scan_end = scan[best_len];

    uint32_t good_match = lift_field<uint32_t>(s, 0x84);
    if (best_len >= good_match) {
        chain_length >>= 2;
    }

    uint32_t lookahead = lift_field<uint32_t>(s, 0x6C);
    if (nice_match > lookahead) {
        nice_match = lookahead;
    }

    do {
        uint8_t* match = lift_field<uint8_t*>(s, 0x30) + cur_match;

        if (match[best_len] == scan_end &&
            match[best_len - 1] == scan_end1 &&
            *match == *scan &&
            *++match == scan[1]) {

            scan += 2;
            match++;

            do {
            } while (*++scan == *++match && *++scan == *++match &&
                     *++scan == *++match && *++scan == *++match &&
                     *++scan == *++match && *++scan == *++match &&
                     *++scan == *++match && *++scan == *++match &&
                     scan < strend);

            int32_t len = 0x102 - static_cast<int32_t>(strend - scan);
            scan = strend - 0x102;

            if (len > static_cast<int32_t>(best_len)) {
                lift_field<uint32_t>(s, 0x68) = cur_match;
                best_len = static_cast<uint32_t>(len);
                if (len >= static_cast<int32_t>(nice_match)) {
                    break;
                }
                scan_end1 = scan[best_len - 1];
                scan_end = scan[best_len];
            }
        }

        uint32_t w_mask = lift_field<uint32_t>(s, 0x2C);
        uint16_t* prev = lift_field<uint16_t*>(s, 0x38);
        cur_match = prev[cur_match & w_mask];
    } while (cur_match > limit && --chain_length != 0);

    return (best_len <= lookahead) ? best_len : lookahead;
}
} // namespace lift_007C27C0

// [0x007C6490]
namespace lift_007C6490 {
extern void ext_007C63B0(const float* mat, float* row0, float* row1, float* row2); // invertSymmetricMatrix3x3

// @name call_invertSymmetricMatrix3x3
// @summary Clamps the diagonal of a 3x3 matrix, stores it as 3 padded rows, and computes its symmetric inverse.
// @field Self +0x50 float[4] invRow0
// @field Self +0x60 float[4] invRow1
// @field Self +0x70 float[4] invRow2
// @field Self +0x80 float[4] matRow0
// @field Self +0x90 float[4] matRow1
// @field Self +0xa0 float[4] matRow2
// @field Self +0x17c const void* params
void sub_007C6490(uint8_t* self, const float* mat) {
    const uint8_t* params = lift_field<const uint8_t*>(self, 0x17c);
    float f1 = lift_field<float>(params, 0x1f4);
    float f2 = lift_field<float>(params, 0x1f8);
    float inv_min = f1 * (f2 * f1);
    float max_val = lift_field<float>(params, 0x200);

    float lo = inv_min / max_val;
    float hi = inv_min * max_val;

    float m[9];
    for (int i = 0; i < 9; ++i) {
        m[i] = mat[i];
    }

    auto clamp_diag = [lo, hi](float v) -> float {
        if (v < lo) return lo;
        if (v > hi) return hi;
        return v;
    };

    m[0] = clamp_diag(m[0]);
    m[4] = clamp_diag(m[4]);
    m[8] = clamp_diag(m[8]);

    float* row0_out = reinterpret_cast<float*>(self + 0x80);
    float* row1_out = reinterpret_cast<float*>(self + 0x90);
    float* row2_out = reinterpret_cast<float*>(self + 0xa0);

    row0_out[0] = m[0];
    row1_out[0] = m[3];
    row2_out[0] = m[6];
    row0_out[1] = m[1];
    row1_out[1] = m[4];
    row2_out[1] = m[7];
    row0_out[2] = m[2];
    row1_out[2] = m[5];
    row2_out[2] = m[8];

    ext_007C63B0(
        m,
        reinterpret_cast<float*>(self + 0x50),
        reinterpret_cast<float*>(self + 0x60),
        reinterpret_cast<float*>(self + 0x70)
    );
}
} // namespace lift_007C6490

// [0x007CB470] sub_007CB470 (374 bytes)
namespace lift_007CB470 {
extern float ext_007CB970(void* self); // readFloatAt10
extern float ext_007CB9C0(void* self); // descriptiveName_007CB9C0 (doubleFloatField14)
extern double mem_00993828; // 0.5
// Table of 20 entries, 24 bytes each: { float a[3]; float b[3]; } starting at 0x0099D6C8.
extern float mem_0099D6C8[120]; // 0f

namespace {

inline void applyAffine3x4(const float* m, float v0, float v1, float v2, float* out) {
    out[0] = ((m[0] * v0 + m[4] * v1) + m[8] * v2) + m[12];
    out[1] = ((m[1] * v0 + m[5] * v1) + m[9] * v2) + m[13];
    out[2] = ((m[2] * v0 + m[6] * v1) + m[10] * v2) + m[14];
}

} // namespace

// @name applyScaledTableTransformsAndDispatch
// @summary Scales each of 20 table entries by two scalars from self's callees, transforms both halves through a 3x4 matrix and forwards them to a dispatch callback.
// @field self +0x00 uint8_t field_0x00
// @field self +0x0C void* field_0x0C
void fn_007CB470(void* self, const void* xform) {
    if (lift_field<uint8_t>(self, 0x00) != 4) {
        return;
    }

    const float x = ext_007CB970(self);
    const float y = static_cast<float>(ext_007CB9C0(self) * mem_00993828);
    const float* m = static_cast<const float*>(xform);
    const float* tbl = mem_0099D6C8;

    void* owner = lift_field<void*>(self, 0x0C);
    void* target = lift_field<void*>(owner, 0xB0);
    auto dispatch = lift_field<void (*)(int, float*, float*, int)>(target, 0x20);
    const int32_t dispatchArg = lift_field<int32_t>(target, 0x24);

    for (int k = 0; k < 20; ++k) {
        const float* e = tbl + 6 * k;
        float out1[3];
        float out2[3];

        applyAffine3x4(m, e[0] * x, e[1] * x, e[2] * y, out1);
        applyAffine3x4(m, e[3] * x, e[4] * x, e[5] * y, out2);

        dispatch(4, out1, out2, dispatchArg);
    }
}
} // namespace lift_007CB470

// [0x007C61F0]
namespace lift_007C61F0 {
// @name call_toQuaternion
// @summary Copies a 4x4 matrix into offset +0x110 and converts its rotation part to a quaternion at offset +0xD0.
// @field Unknown +0xD0 float[4] field_0xD0
// @field Unknown +0x110 float[16] field_0x110


extern void __cdecl ext_007D5170(float* out, const float* mat); // Matrix4x4::toQuaternion

void __cdecl fn_007C61F0(void* self, const float* mat) {
    auto* base = static_cast<uint8_t*>(self);
    auto* dstMat = reinterpret_cast<float*>(base + 0x110);
    std::memcpy(dstMat, mat, 16 * sizeof(float));
    auto* outQuat = reinterpret_cast<float*>(base + 0xD0);
    ext_007D5170(outQuat, dstMat);
}
} // namespace lift_007C61F0

// [0x007C6250]
namespace lift_007C6250 {
// @name setRotationFromMatrix3x3
// @summary Copies a 3x3 rotation matrix into the 4x4 matrix at +0x110 and converts it to a quaternion at +0xd0.
// @field unknown +0xd0 float[4] field_0xd0
// @field unknown +0x110 float[16] field_0x110


extern void __cdecl ext_007D5170(float* out, const float* mat); // Matrix4x4::toQuaternion

void __cdecl fn_007C6250(void* self, const float* mat3x3) {
    float* quat = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0xd0);
    float* mat4 = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(self) + 0x110);

    mat4[0]  = mat3x3[0];
    mat4[1]  = mat3x3[1];
    mat4[2]  = mat3x3[2];

    mat4[4]  = mat3x3[3];
    mat4[5]  = mat3x3[4];
    mat4[6]  = mat3x3[5];

    mat4[8]  = mat3x3[6];
    mat4[9]  = mat3x3[7];
    mat4[10] = mat3x3[8];

    ext_007D5170(quat, mat4);
}
} // namespace lift_007C6250

// [0x007CDDE0]
namespace lift_007CDDE0 {
extern uint32_t mem_00993860;
extern uint32_t mem_0092A278;

// @name computeConstraintStepValues
// @summary Computes constraint/solver step values and updates array buffers
// @field Arg0 +0x00 float field_0x00
// @field Arg0 +0x04 float field_0x04
// @field Arg0 +0x08 float field_0x08
// @field Ctx +0x10 float* field_0x10
// @field Ctx +0x14 uint32_t field_0x14
// @field Ctx +0x1c float* field_0x1c
// @field Ctx +0x20 uint32_t field_0x20
// @field Ctx +0x28 float* field_0x28
// @field Ctx +0x2c uint32_t field_0x2c
// @field Ctx +0x4c float* field_0x4c
// @field Ctx +0x50 uint32_t field_0x50
// @field Edi +0x04 float field_0x04
// @field Edi +0x08 float field_0x08
// @field Edi +0x0c float field_0x0c
// @field Ebx +0x0c uint32_t field_0x0c
// @field Ebx +0x10 float field_0x10
// @field Ebx +0x28 float field_0x28
// @field Ebx +0x2c float field_0x2c
bool sub_007CDDE0(void* ecx_ptr, uint32_t edx_idx, void* edi_ptr, void* ebx_ptr, float* arg0) {
    uint8_t* ecx_b = static_cast<uint8_t*>(ecx_ptr);
    uint8_t* edi_b = static_cast<uint8_t*>(edi_ptr);
    uint8_t* ebx_b = static_cast<uint8_t*>(ebx_ptr);

    float edi_04 = *reinterpret_cast<float*>(edi_b + 0x04);
    float ebx_2c = *reinterpret_cast<float*>(ebx_b + 0x2c);

    if (ebx_2c > edi_04) {
        float edi_08 = *reinterpret_cast<float*>(edi_b + 0x08);
        float denom = arg0[0] * edi_04 + edi_08;
        float inv_denom = 1.0f / denom;
        float val = inv_denom - arg0[1];

        uint32_t idx50 = *reinterpret_cast<uint32_t*>(ecx_b + 0x50) + edx_idx;
        float* buf4c = *reinterpret_cast<float**>(ecx_b + 0x4c);
        buf4c[idx50] = val;
        if (buf4c[idx50] < 0.0f) {
            buf4c[idx50] = 0.0f;
        }

        float out_val;
        if (edi_08 == 0.0f) {
            out_val = 1.0f - arg0[2];
        } else {
            out_val = (inv_denom * arg0[0] * edi_04) - arg0[2];
        }

        uint32_t idx14 = *reinterpret_cast<uint32_t*>(ecx_b + 0x14) + edx_idx;
        float* buf10 = *reinterpret_cast<float**>(ecx_b + 0x10);
        buf10[idx14] = out_val;

        uint32_t idx2c = *reinterpret_cast<uint32_t*>(ecx_b + 0x2c) + edx_idx;
        float* buf28 = *reinterpret_cast<float**>(ecx_b + 0x28);
        buf28[idx2c] = *reinterpret_cast<float*>(ebx_b + 0x10);
        return true;
    }

    float edi_0c = *reinterpret_cast<float*>(edi_b + 0x0c);
    float ebx_28 = *reinterpret_cast<float*>(ebx_b + 0x28);
    float ebx_10 = *reinterpret_cast<float*>(ebx_b + 0x10);
    float temp = (-edi_0c) * ebx_28;
    float ratio = (temp * arg0[0]) / (arg0[2] * ebx_10);
    float one = *reinterpret_cast<float*>(&mem_00993860);
    uint32_t flag = (fabsf(ratio) < one) ? 1u : 0u;
    *reinterpret_cast<uint32_t*>(ebx_b + 0x0c) = flag;

    double zero_d = static_cast<double>(*reinterpret_cast<float*>(&mem_0092A278));
    if (static_cast<double>(ebx_28 * ebx_10) < zero_d) {
        if (flag == 0) {
            return false;
        }
    } else {
        uint32_t idx20 = *reinterpret_cast<uint32_t*>(ecx_b + 0x20) + edx_idx;
        float* buf1c = *reinterpret_cast<float**>(ecx_b + 0x1c);
        buf1c[idx20] = temp;
        if (*reinterpret_cast<uint32_t*>(ebx_b + 0x0c) == 0) {
            return true;
        }
    }

    uint32_t idx20 = *reinterpret_cast<uint32_t*>(ecx_b + 0x20) + edx_idx;
    float* buf1c = *reinterpret_cast<float**>(ecx_b + 0x1c);
    buf1c[idx20] = 0.0f;

    uint32_t idx2c = *reinterpret_cast<uint32_t*>(ecx_b + 0x2c) + edx_idx;
    float* buf28 = *reinterpret_cast<float**>(ecx_b + 0x28);
    buf28[idx2c] = ebx_10;
    return true;
}
} // namespace lift_007CDDE0

// [0x007CDF70]
namespace lift_007CDF70 {
extern bool ext_007CDDE0(void* ecx_ptr, uint32_t edx_idx, void* edi_ptr, void* ebx_ptr, float* arg0); // computeConstraintStepValues
extern const uint32_t mem_0099D148;
extern const uint32_t mem_0093C1A8;

// @name updateConstraintBounds
// @summary Checks constraint bounds and updates solver array buffers via ext_007CDDE0
bool sub_007CDF70(void* eax_ptr, void* esi_ptr, float* ecx_arg, uint32_t idx) {
    float val = lift_field<float>(eax_ptr, 0x10);
    if (val < 0.0f) {
        if (!(0.0f < lift_field<float>(eax_ptr, 0x34))) {
            return true;
        }
        void* edi_ptr = static_cast<uint8_t*>(eax_ptr) + 0x30;
        if (!ext_007CDDE0(esi_ptr, idx, edi_ptr, eax_ptr, ecx_arg)) {
            return false;
        }
        uint32_t idx_a = lift_field<uint32_t>(esi_ptr, 0x38) + idx;
        float* buf_a = lift_field<float*>(esi_ptr, 0x34);
        buf_a[idx_a] = 0.0f;

        uint32_t idx_b = lift_field<uint32_t>(esi_ptr, 0x44) + idx;
        float* buf_b = lift_field<float*>(esi_ptr, 0x40);
        buf_b[idx_b] = *reinterpret_cast<const float*>(&mem_0099D148);
        return true;
    }

    if (0.0f >= val) {
        return true;
    }

    if (!(0.0f < lift_field<float>(eax_ptr, 0x44))) {
        return true;
    }

    void* edi_ptr = static_cast<uint8_t*>(eax_ptr) + 0x40;
    if (!ext_007CDDE0(esi_ptr, idx, edi_ptr, eax_ptr, ecx_arg)) {
        return false;
    }

    uint32_t idx_a = lift_field<uint32_t>(esi_ptr, 0x38) + idx;
    float* buf_a = lift_field<float*>(esi_ptr, 0x34);
    buf_a[idx_a] = *reinterpret_cast<const float*>(&mem_0093C1A8);

    uint32_t idx_b = lift_field<uint32_t>(esi_ptr, 0x44) + idx;
    float* buf_b = lift_field<float*>(esi_ptr, 0x40);
    buf_b[idx_b] = 0.0f;
    return true;
}
} // namespace lift_007CDF70

// [0x007CAD50] sub_007CAD50 (414 bytes)
namespace lift_007CAD50 {
extern void ext_007CA8A0(const void* self, float* outX, float* outY, float* outZ); // getDoubledVec3
// Table of 12 entries, 24 bytes each: { float a[3]; float b[3]; } starting at 0x0099D598 (edi starts at 0x0099D5A0).
extern float mem_0099D598[72]; // 1f

namespace {

inline void applyAffine3x4(const float* m, float v0, float v1, float v2, float* out) {
    out[0] = ((m[0] * v0 + m[4] * v1) + m[8] * v2) + m[12];
    out[1] = ((m[1] * v0 + m[5] * v1) + m[9] * v2) + m[13];
    out[2] = ((m[2] * v0 + m[6] * v1) + m[10] * v2) + m[14];
}

} // namespace

// @name applyBoxTableTransformsAndDispatch
// @summary Scales each of 12 table entries by half the vec3 from self's callee, transforms both halves through a 3x4 matrix and forwards them to a dispatch callback.
// @field self +0x00 uint8_t field_0x00
// @field self +0x0C void* field_0x0C
void fn_007CAD50(void* self, const void* xform) {
    if (lift_field<uint8_t>(self, 0x00) != 2) {
        return;
    }

    float x = 0.0f;
    float y = 0.0f;
    float z = 0.0f;
    ext_007CA8A0(self, &x, &y, &z);
    x *= 0.5f;
    y *= 0.5f;
    z *= 0.5f;

    const float* m = static_cast<const float*>(xform);
    const float* tbl = mem_0099D598;

    void* owner = lift_field<void*>(self, 0x0C);
    void* target = lift_field<void*>(owner, 0xB0);
    auto dispatch = lift_field<void (*)(int, float*, float*, int)>(target, 0x20);
    const int32_t dispatchArg = lift_field<int32_t>(target, 0x24);

    for (int k = 0; k < 12; ++k) {
        const float* e = tbl + 6 * k;
        float out1[3];
        float out2[3];

        applyAffine3x4(m, e[0] * x, e[1] * y, e[2] * z, out1);
        applyAffine3x4(m, e[3] * x, e[4] * y, e[5] * z, out2);

        dispatch(4, out1, out2, dispatchArg);
    }
}
} // namespace lift_007CAD50

// [0x007CC220]
namespace lift_007CC220 {
extern void* ext_007D48A0(void*); // ReturnZeroWord
extern void ext_007CA280(const float* a, const float* b, float* out); // Vec3ComponentMinNanToA
extern void ext_007CB8D0(const float* a, const float* b, float* out); // vec3_ComponentwiseMax

extern uint32_t mem_0093C1A8;
extern uint32_t mem_0099D148;
extern double mem_0099DCA0; // 0.9999995232
extern double mem_0099DC98; // -0.9999995232

// @name initClipPlanesFromNormals
// @summary Initializes min/max clip plane bounds from one or two plane/normal structures.
// @field ClipBounds +0x08 float[3] min_bounds
// @field ClipBounds +0x14 float[3] max_bounds
// @field PlaneData +0x20 float[3] normal
// @field PlaneData +0x30 float[3] point
int32_t sub_007CC220(void* out_bounds, void* plane_b) {
    float neg_max = *reinterpret_cast<const float*>(&mem_0093C1A8);
    float pos_max = *reinterpret_cast<const float*>(&mem_0099D148);
    double pos_thresh = mem_0099DCA0;
    double neg_thresh = mem_0099DC98;

    float* min_out = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(out_bounds) + 0x8);
    float* max_out = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(out_bounds) + 0x14);

    void* plane_a = ext_007D48A0(out_bounds);

    min_out[0] = neg_max;
    min_out[1] = neg_max;
    min_out[2] = neg_max;

    max_out[0] = pos_max;
    max_out[1] = pos_max;
    max_out[2] = pos_max;

    auto apply_plane = [&](const void* plane, float* min_dst, float* max_dst) {
        const float* normal = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(plane) + 0x20);
        const float* point = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(plane) + 0x30);
        for (int i = 0; i < 3; ++i) {
            double n = static_cast<double>(normal[i]);
            if (n > pos_thresh) {
                max_dst[i] = point[i];
                return;
            }
            if (n < neg_thresh) {
                min_dst[i] = point[i];
                return;
            }
        }
    };

    apply_plane(plane_a, min_out, max_out);

    if (plane_b != nullptr) {
        float local_min[3] = { neg_max, neg_max, neg_max };
        float local_max[3] = { pos_max, pos_max, pos_max };
        apply_plane(plane_b, local_min, local_max);
        ext_007CA280(min_out, local_min, min_out);
        ext_007CB8D0(max_out, local_max, max_out);
    }

    return 1;
}
} // namespace lift_007CC220

// [0x007C7750]
namespace lift_007C7750 {
// @name debugDrawObjectLists
// @summary Iterates over a range of objects for a given index, traverses their +0x168/+0x5C linked lists, and invokes a debug-draw callback for flags 1 and 2.
// @field ObjList +0x00 void** items
// @field ObjList +0x04 int32_t* startIndices
// @field ObjList +0x08 int32_t* counts
// @field Obj +0x168 void* headNode
// @field Node +0x5C void* next
// @field CallbackCtx +0x20 void* fn
// @field CallbackCtx +0x24 void* userData

extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
extern void ext_007D8450(const void* self, float* out); // CopyVec3FromOffset40
extern uint16_t ext_007D8470(void* self, float* out); // ReturnZeroWord
extern float ext_007D8490(void* self); // readFloatAt10
extern uint32_t ext_007D8700(void* arg0); // identityUint32
extern uint32_t ext_007C9300(const void* self, uint32_t idx); // getIndexedField94
extern void ext_007D8570(void* self, uint32_t flag, float* out); // getVec3FromStride32

static constexpr double mem_00957450 = 50.0;
static constexpr double mem_0092A270 = 1.0;

void fn_007C7750(void* listPtr, int32_t listIdx, uint32_t flags, void* cbCtx) {
    int32_t start = lift_field<int32_t*>(listPtr, 0x04)[listIdx];
    int32_t count = lift_field<int32_t*>(listPtr, 0x08)[listIdx];
    int32_t end = start + count;

    for (int32_t i = start; i < end; ++i) {
        void* rawItem = lift_field<void**>(listPtr, 0x00)[i];
        void* obj = ext_007D8710(rawItem);
        if (!obj) {
            continue;
        }

        void* node = lift_field<void*>(obj, 0x168);
        while (node) {
            float pos[3];
            ext_007D8450(node, pos);

            if (flags & 1) {
                float dir[3];
                ext_007D8470(node, dir);
                float val = ext_007D8490(node);
                float scale = static_cast<float>(static_cast<double>(val) * mem_00957450 + mem_0092A270);
                dir[0] = dir[0] * scale + pos[0];
                dir[1] = dir[1] * scale + pos[1];
                dir[2] = dir[2] * scale + pos[2];

                using CbFn = void (*)(int32_t, float*, float*, void*);
                auto fn = lift_field<CbFn>(cbCtx, 0x20);
                void* userData = lift_field<void*>(cbCtx, 0x24);
                fn(0, pos, dir, userData);
            }

            if (flags & 2) {
                void* selfPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D8700(obj)));
                uint32_t idxVal = ext_007C9300(selfPtr, 0);
                float vec[3];
                ext_007D8570(node, idxVal == 0 ? 1u : 0u, vec);
                vec[0] += pos[0];
                vec[1] += pos[1];
                vec[2] += pos[2];

                using CbFn = void (*)(int32_t, float*, float*, void*);
                auto fn = lift_field<CbFn>(cbCtx, 0x20);
                void* userData = lift_field<void*>(cbCtx, 0x24);
                fn(1, pos, vec, userData);
            }

            node = lift_field<void*>(node, 0x5C);
        }

        end = lift_field<int32_t*>(listPtr, 0x04)[listIdx] + lift_field<int32_t*>(listPtr, 0x08)[listIdx];
    }
}
} // namespace lift_007C7750

// [0x007C8F80]
namespace lift_007C8F80 {
extern void ext_007D4B30(void* self, uint32_t value); // InitFieldsAndStoreValue
extern void ext_007D4970(void* tree, void* node, uint32_t key); // RBTree::insert

// @name initObject
// @summary Initializes object fields, two 4x4 identity matrices, three embedded nodes, and inserts the primary node into arg2's RBTree.
// @field Unknown +0x00 float[16] field_0x00
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint8_t[0x18] node_0x48
// @field Unknown +0x60 uint8_t[0x18] node_0x60
// @field Unknown +0x78 uint8_t[0x18] node_0x78
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9c uint32_t field_0x9c
// @field Unknown +0xa0 uint32_t field_0xa0
// @field Unknown +0xa4 uint32_t field_0xa4
// @field Unknown +0xb4 int32_t field_0xb4
// @field Unknown +0xb8 int32_t field_0xb8
// @field Unknown +0xbc float[16] matrix_0xbc
// @field Unknown +0xfc float[16] matrix_0xfc
// @field Unknown +0x13c float[6] field_0x13c
void sub_007C8F80(uint8_t* self, uint8_t* arg2) {
    lift_field<uint32_t>(self, 0x98) = 0;
    lift_field<uint32_t>(self, 0x94) = 0;
    lift_field<uint32_t>(self, 0xa0) = 0;
    lift_field<uint32_t>(self, 0xa4) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x9c) = 0;
    lift_field<uint32_t>(self, 0x90) = 0;
    lift_field<uint8_t*>(self, 0x40) = arg2;
    lift_field<int32_t>(self, 0xb8) = -1;
    lift_field<int32_t>(self, 0xb4) = -1;

    for (uint32_t off = 0x00; off <= 0x3c; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }
    for (uint32_t off = 0x13c; off <= 0x150; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    for (int i = 0; i < 16; ++i) {
        float val = (i % 5 == 0) ? 1.0f : 0.0f;
        lift_field<float>(self, 0xbc + i * 4) = val;
        lift_field<float>(self, 0xfc + i * 4) = val;
    }

    uint8_t* edi = self + 0x74;
    for (int i = 0; i < 2; ++i) {
        ext_007D4B30(edi - 0x14, lift_field<uint32_t>(self, 0x44));
        *reinterpret_cast<uint8_t**>(edi) = self;
        edi += 0x18;
    }

    uint8_t* node = self + 0x48;
    ext_007D4B30(node, lift_field<uint32_t>(self, 0x44));
    lift_field<uint8_t*>(self, 0x5c) = self;
    ext_007D4970(arg2 + 0x38, node, lift_field<uint32_t>(self, 0x44));
}
} // namespace lift_007C8F80

// [0x007C9860]
namespace lift_007C9860 {
uint32_t ext_007C9260(void* self);
    void* ext_007D4B90(void* tree, void* node);

// @name removeFromTrees
// @summary Clears bit 0 of field_0x9C, decrements a counter at field_0x40+0x158, and removes two embedded nodes from their respective red-black trees if present.
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x60 uint8_t[0x30] field_0x60
// @field Unknown +0x94 void*[2] field_0x94
// @field Unknown +0x9C uint32_t field_0x9C
void fn_007C9860(void* self) {
    if (!ext_007C9260(self)) {
        return;
    }

    auto* base = static_cast<uint8_t*>(self);
    void* obj40 = lift_field<void*>(self, 0x40);
    lift_field<uint32_t>(self, 0x9C) &= ~1u;
    lift_field<int32_t>(obj40, 0x158) -= 1;

    uint8_t* node = base + 0x60;
    void** tree_owner = reinterpret_cast<void**>(base + 0x94);
    for (int i = 0; i < 2; ++i) {
        if (tree_owner[i] != nullptr) {
            void* tree = static_cast<uint8_t*>(tree_owner[i]) + 0x1D4;
            ext_007D4B90(tree, node);
        }
        node += 0x18;
    }
}
} // namespace lift_007C9860

// [0x007C6610]
namespace lift_007C6610 {
// @name updateTreeNodes
// @summary Removes one or two embedded RBTree nodes from their trees, updates the key field, and reinserts them.
// @field Object +0x17c uint8_t* field_0x17c
// @field Object +0x180 void* field_0x180
// @field Object +0x184 uint8_t field_0x184
// @field Object +0x19c uint8_t field_0x19c
// @field Object +0x1c4 uint8_t field_0x1c4


extern void* ext_007D4B90(void* tree, void* node); // RBTree::remove
extern void ext_007D4970(void* tree, void* node, void* key); // RBTree::insert

void sub_007C6610(void* self, void* key) {
    uint8_t* treeBase = lift_field<uint8_t*>(self, 0x17c);
    void* node1 = static_cast<uint8_t*>(self) + 0x184;
    ext_007D4B90(treeBase, node1);

    if (lift_field<uint8_t>(self, 0x1c4) & 0x1) {
        uint8_t* tree2 = lift_field<uint8_t*>(self, 0x17c) + 0x70;
        void* node2 = static_cast<uint8_t*>(self) + 0x19c;
        ext_007D4B90(tree2, node2);
    }

    lift_field<void*>(self, 0x180) = key;
    treeBase = lift_field<uint8_t*>(self, 0x17c);
    ext_007D4970(treeBase, node1, key);

    if (lift_field<uint8_t>(self, 0x1c4) & 0x1) {
        uint8_t* tree2 = lift_field<uint8_t*>(self, 0x17c) + 0x70;
        void* node2 = static_cast<uint8_t*>(self) + 0x19c;
        ext_007D4970(tree2, node2, key);
    }
}
} // namespace lift_007C6610

// [0x007C9BF0]
namespace lift_007C9BF0 {
extern void ext_007C8F80(uint8_t* self, uint8_t* arg2); // initObject
extern void ext_007C9D80(void* obj); // InitStruct

// @name initObjectWithStruct
// @summary Initializes object via ext_007C8F80, sets fields at +0xA0..+0xB0, initializes sub-struct at +0x160 via ext_007C9D80, and returns self.
// @field Unknown +0xA0 uint32_t field_0xA0
// @field Unknown +0xA4 uint32_t field_0xA4
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint32_t field_0xB0
// @field Unknown +0x160 uint8_t field_0x160
uint8_t* sub_007C9BF0(uint8_t* self, uint8_t* arg2)
{
    ext_007C8F80(self, arg2);
    lift_field<uint32_t>(self, 0xB0) = 0x1;
    lift_field<uint32_t>(self, 0xA0) = 0x007CF820;
    lift_field<uint32_t>(self, 0xA4) = 0x6;
    lift_field<uint32_t>(self, 0xA8) = 0x007C97C0;
    lift_field<uint32_t>(self, 0xAC) = 0x007C9130;
    ext_007C9D80(self + 0x160);
    return self;
}
} // namespace lift_007C9BF0

// [0x007C9950]
namespace lift_007C9950 {
// @name initDerivedObject
// @summary Calls base object initializer ext_007C8F80, sets vtable/metadata fields, initializes float arrays/vectors to 1.0f, 0.0f, and FLT_MAX (mem_0099D148), and returns self.
// @field Unknown +0xa0 uint32_t field_0xa0
// @field Unknown +0xa4 uint32_t field_0xa4
// @field Unknown +0xa8 uint32_t field_0xa8
// @field Unknown +0xac uint32_t field_0xac
// @field Unknown +0xb0 uint32_t field_0xb0
// @field Unknown +0x160 float field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 float field_0x168
// @field Unknown +0x16c float field_0x16c
// @field Unknown +0x170 uint32_t field_0x170
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x178 float field_0x178
// @field Unknown +0x17c float field_0x17c
// @field Unknown +0x180 float field_0x180
// @field Unknown +0x184 uint32_t field_0x184
// @field Unknown +0x188 float field_0x188
// @field Unknown +0x18c float field_0x18c
// @field Unknown +0x190 float field_0x190
// @field Unknown +0x198 float field_0x198
// @field Unknown +0x19c float field_0x19c
// @field Unknown +0x1a0 float field_0x1a0
// @field Unknown +0x1a4 float field_0x1a4
// @field Unknown +0x1a8 float field_0x1a8
// @field Unknown +0x1ac float field_0x1ac
// @field Unknown +0x1b0 float field_0x1b0
// @field Unknown +0x1b4 float field_0x1b4
// @field Unknown +0x1b8 float field_0x1b8
// @field Unknown +0x1bc float field_0x1bc
// @field Unknown +0x1c0 float field_0x1c0
// @field Unknown +0x1c4 float field_0x1c4
// @field Unknown +0x1c8 float field_0x1c8
// @field Unknown +0x1cc float field_0x1cc
// @field Unknown +0x1d0 float field_0x1d0
// @field Unknown +0x1d4 float field_0x1d4


extern void ext_007C8F80(uint8_t* self, uint8_t* arg2); // initObject
extern const uint32_t mem_0099D148;

uint8_t* sub_007C9950(uint8_t* self, uint8_t* arg2) {
    ext_007C8F80(self, arg2);

    lift_field<float>(self, 0x1a4) = 1.0f;
    lift_field<uint32_t>(self, 0xb0) = 0x7;
    lift_field<float>(self, 0x174) = 1.0f;
    lift_field<uint32_t>(self, 0xa0) = 0x7d3ea0;
    lift_field<float>(self, 0x160) = 1.0f;
    lift_field<uint32_t>(self, 0xa4) = 0x6;
    lift_field<uint32_t>(self, 0xa8) = 0x7c97c0;
    lift_field<uint32_t>(self, 0xac) = 0x7c9130;

    lift_field<uint32_t>(self, 0x184) = 0;
    lift_field<uint32_t>(self, 0x170) = 0;

    lift_field<float>(self, 0x1a8) = 0.0f;
    lift_field<float>(self, 0x1b4) = 0.0f;
    lift_field<float>(self, 0x178) = 0.0f;
    lift_field<float>(self, 0x164) = 0.0f;
    lift_field<float>(self, 0x188) = 0.0f;
    lift_field<float>(self, 0x198) = 0.0f;
    lift_field<float>(self, 0x1ac) = 0.0f;
    lift_field<float>(self, 0x1b8) = 0.0f;
    lift_field<float>(self, 0x17c) = 0.0f;
    lift_field<float>(self, 0x168) = 0.0f;
    lift_field<float>(self, 0x18c) = 0.0f;
    lift_field<float>(self, 0x19c) = 0.0f;
    lift_field<float>(self, 0x1b0) = 0.0f;
    lift_field<float>(self, 0x1bc) = 0.0f;
    lift_field<float>(self, 0x180) = 0.0f;
    lift_field<float>(self, 0x16c) = 0.0f;
    lift_field<float>(self, 0x190) = 0.0f;
    lift_field<float>(self, 0x1a0) = 0.0f;

    float max_val = *reinterpret_cast<const float*>(&mem_0099D148);
    lift_field<float>(self, 0x1c0) = max_val;
    lift_field<float>(self, 0x1c4) = max_val;
    lift_field<float>(self, 0x1c8) = max_val;
    lift_field<float>(self, 0x1cc) = max_val;
    lift_field<float>(self, 0x1d0) = max_val;
    lift_field<float>(self, 0x1d4) = max_val;

    return self;
}
} // namespace lift_007C9950

// [0x007C5760]
namespace lift_007C5760 {
// @name initObject2
// @summary Calls initObject and initializes object fields, vtable/callback pointers, zeroed float array, cos(pi/8) values, and FLT_MAX bounds.
// @field Unknown +0xa0 uint32_t field_0xa0
// @field Unknown +0xa4 uint32_t field_0xa4
// @field Unknown +0xa8 uint32_t field_0xa8
// @field Unknown +0xac uint32_t field_0xac
// @field Unknown +0xb0 uint32_t field_0xb0
// @field Unknown +0x160 float field_0x160
// @field Unknown +0x164 float field_0x164
// @field Unknown +0x168 float field_0x168
// @field Unknown +0x16c float field_0x16c
// @field Unknown +0x170 float field_0x170
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x178 float field_0x178
// @field Unknown +0x17c float field_0x17c
// @field Unknown +0x180 float field_0x180
// @field Unknown +0x184 float field_0x184
// @field Unknown +0x188 float field_0x188
// @field Unknown +0x18c float field_0x18c
// @field Unknown +0x190 float field_0x190
// @field Unknown +0x194 float field_0x194
// @field Unknown +0x198 float field_0x198
// @field Unknown +0x19c float field_0x19c
// @field Unknown +0x1a0 uint32_t field_0x1a0
// @field Unknown +0x1a4 uint32_t field_0x1a4
// @field Unknown +0x1a8 float field_0x1a8
// @field Unknown +0x1ac float field_0x1ac
// @field Unknown +0x1b0 float field_0x1b0
// @field Unknown +0x1b4 float field_0x1b4
// @field Unknown +0x1b8 uint32_t field_0x1b8
// @field Unknown +0x1bc float field_0x1bc
// @field Unknown +0x1c0 float field_0x1c0
// @field Unknown +0x1c4 float field_0x1c4
// @field Unknown +0x1c8 float field_0x1c8
// @field Unknown +0x1cc float field_0x1cc
// @field Unknown +0x1d0 float field_0x1d0
// @field Unknown +0x1d4 float field_0x1d4
// @field Unknown +0x1d8 float field_0x1d8
// @field Unknown +0x1dc float field_0x1dc
// @field Unknown +0x1e0 float field_0x1e0
// @field Unknown +0x1e4 uint32_t field_0x1e4
// @field Unknown +0x1e8 float field_0x1e8
// @field Unknown +0x1ec float field_0x1ec
// @field Unknown +0x1f0 float field_0x1f0
// @field Unknown +0x1f4 uint32_t field_0x1f4
// @field Unknown +0x1f8 float field_0x1f8
// @field Unknown +0x1fc float field_0x1fc
// @field Unknown +0x200 float field_0x200
// @field Unknown +0x204 float field_0x204
// @field Unknown +0x208 float field_0x208
// @field Unknown +0x20c float field_0x20c


extern void ext_007C8F80(uint8_t* self, uint8_t* arg2); // initObject
extern void ext_006A6EAA(void); // thunk_MSVCR80__CIcos

extern const double mem_0099D150; // 0.3926990926
extern const uint32_t mem_0099D148;

uint8_t* sub_007C5760(uint8_t* self, uint8_t* arg2) {
    ext_007C8F80(self, arg2);

    for (uint32_t off = 0x160; off <= 0x19C; off += 4) {
        lift_field<float>(self, off) = 0.0f;
    }

    lift_field<uint32_t>(self, 0xB0) = 9;
    lift_field<uint32_t>(self, 0xA0) = 0x007CFF30u;
    lift_field<uint32_t>(self, 0xA4) = 9;
    lift_field<uint32_t>(self, 0xA8) = 0x007C97C0u;
    lift_field<uint32_t>(self, 0xAC) = 0x007C9130u;
    lift_field<uint32_t>(self, 0x1A0) = 0x700u;
    lift_field<uint32_t>(self, 0x1A4) = 0;
    lift_field<float>(self, 0x1A8) = 1.0f;

    (void)&ext_006A6EAA;
    float cos_val = static_cast<float>(std::cos(mem_0099D150));

    lift_field<uint32_t>(self, 0x1B8) = 0;
    lift_field<float>(self, 0x1AC) = cos_val;
    lift_field<uint32_t>(self, 0x1E4) = 0;
    lift_field<float>(self, 0x1B0) = cos_val;
    lift_field<uint32_t>(self, 0x1F4) = 0;
    lift_field<float>(self, 0x1B4) = cos_val;
    lift_field<float>(self, 0x1BC) = 1.0f;

    float flt_max = *reinterpret_cast<const float*>(&mem_0099D148);
    lift_field<float>(self, 0x1C0) = flt_max;
    lift_field<float>(self, 0x1C4) = flt_max;
    lift_field<float>(self, 0x1CC) = flt_max;
    lift_field<float>(self, 0x1D0) = flt_max;
    lift_field<float>(self, 0x1DC) = flt_max;
    lift_field<float>(self, 0x1E0) = flt_max;

    lift_field<float>(self, 0x1C8) = cos_val;
    lift_field<float>(self, 0x1D4) = cos_val;
    lift_field<float>(self, 0x1D8) = cos_val;

    lift_field<float>(self, 0x1E8) = flt_max;
    lift_field<float>(self, 0x1EC) = flt_max;
    lift_field<float>(self, 0x1F0) = flt_max;
    lift_field<float>(self, 0x1F8) = flt_max;
    lift_field<float>(self, 0x1FC) = flt_max;
    lift_field<float>(self, 0x200) = flt_max;
    lift_field<float>(self, 0x204) = flt_max;
    lift_field<float>(self, 0x208) = flt_max;
    lift_field<float>(self, 0x20C) = flt_max;

    return self;
}
} // namespace lift_007C5760

// [0x007CC610]
namespace lift_007CC610 {
// @name updatePairAndReactivate
// @summary Validates an object pair against a descriptor and updates/reactivates or removes it from trees.
// @field PairDescriptor +0x00 uint32_t field_0x00
// @field PairDescriptor +0x04 uint32_t field_0x04
// @field PairDescriptor +0x08 void* field_0x08
// @field PairDescriptor +0x0C uint32_t field_0x0C


void* ext_007D8710(void* self);
uint32_t ext_007D8740(void* self);
uint32_t ext_007CC9F0(void* self);
DWORD ext_007CC600(const void* self);
bool ext_007C8C50(void* first, void* second);
void ext_007D5950(uint32_t a1, uint32_t a2, uint32_t a3);
void* ext_007D8700(void* arg0);
uint32_t ext_007C9300(const void* self, uint32_t idx);
void ext_007C9860(void* self);
void ext_007C9930(void* self);
void ext_007D8860(void* self, uint32_t a1, uint32_t a2);
void ext_007C97F0(void* self);

extern void __cdecl fn_007CC610(void* arg0, void* arg1) {
    void* edi = ext_007D8710(arg0);
    if (!edi) {
        return;
    }

    uint32_t pairAddr = ext_007D8740(edi);
    if (!pairAddr) {
        return;
    }

    uint32_t* pair = reinterpret_cast<uint32_t*>(pairAddr);
    uint32_t ebx = pair[0];
    uint8_t* esi = reinterpret_cast<uint8_t*>(arg1);
    uint32_t ecx = *reinterpret_cast<uint32_t*>(esi + 0x8);

    if (ebx != ecx && pair[1] != ecx) {
        return;
    }

    uint32_t esi_04 = *reinterpret_cast<uint32_t*>(esi + 0x4);
    uint32_t esi_0C = *reinterpret_cast<uint32_t*>(esi + 0xC);
    if (esi_04 == 0 || esi_0C == 0) {
        ext_007C9860(ext_007D8700(edi));
        ext_007C9930(ext_007D8700(edi));
        return;
    }

    if (ebx == ecx) {
        ebx = pair[1];
    }

    if (ext_007CC9F0(reinterpret_cast<void*>(ebx)) != esi_0C) {
        ext_007C9860(ext_007D8700(edi));
        ext_007C9930(ext_007D8700(edi));
        return;
    }

    if (ext_007CC600(reinterpret_cast<const void*>(ebx)) == esi_04) {
        if (!ext_007C8C50(reinterpret_cast<void*>(ecx), reinterpret_cast<void*>(ebx))) {
            ext_007C9860(ext_007D8700(edi));
            ext_007C9930(ext_007D8700(edi));
            return;
        }
        uint32_t edx = *reinterpret_cast<uint32_t*>(esi + 0x8);
        uint32_t eax = *reinterpret_cast<uint32_t*>(edx);
        uint32_t v1 = *reinterpret_cast<uint32_t*>(eax + 0xB0);
        ext_007D5950(1, v1, 0x0099DCC0);
    }

    uint32_t val0 = ext_007C9300(ext_007D8700(edi), 0);
    uint32_t ebp = ext_007C9300(ext_007D8700(edi), 1);
    ext_007C9860(ext_007D8700(edi));

    if (ext_007C9300(ext_007D8700(edi), 0) == *reinterpret_cast<uint32_t*>(esi)) {
        ext_007D8860(edi, esi_04, ebp);
    } else {
        ext_007D8860(edi, val0, esi_04);
    }

    ext_007C97F0(ext_007D8700(edi));
}
} // namespace lift_007CC610

// [0x007C9550]
namespace lift_007C9550 {
extern float ext_007C8E30(void* self); // Vec3::normalizeLengthF
extern void ext_007CA110(int arg0, float* vec, uint32_t field, void* out); // thunk_transformVec3ThroughMatrixPair_007C9F60

    extern const uint32_t mem_0092A278;
    extern const double mem_0092A270; // 1
    extern const float mem_00968ED8; // 0.001f

// @name buildOrthonormalBasis
// @summary Normalizes two input vectors if not unit length, computes their cross product, and stores the resulting basis vectors.
// @field Self +0x94 uint32_t field_0x94
// @field Self +0x98 uint32_t field_0x98
// @field Self +0xBC void* field_0xBC
// @field Self +0xCC void* field_0xCC
// @field Self +0xDC void* field_0xDC
// @field Self +0xFC void* field_0xFC
// @field Self +0x10C void* field_0x10C
// @field Self +0x11C void* field_0x11C
extern void fn_007C9550(void* self, int flag, float x1, float /*unused*/, float y1, float z1, float x2, float y2, float z2) {
    float v1[3] = { x1, y1, z1 };
    float v2[3] = { x2, y2, z2 };

    float lenSq1 = x1 * x1 + static_cast<float>(mem_0092A278) + y1 * y1 + z1 * z1;
    float diff1 = std::fabs(lenSq1 - static_cast<float>(mem_0092A270));
    if (diff1 > mem_00968ED8) {
        ext_007C8E30(v1);
    }

    float lenSq2 = x2 * x2 + static_cast<float>(mem_0092A278) + y2 * y2 + z2 * z2;
    float diff2 = std::fabs(lenSq2 - static_cast<float>(mem_0092A270));
    if (diff2 > mem_00968ED8) {
        ext_007C8E30(v2);
    }

    float v3[3];
    v3[0] = v1[1] * v2[2] - v1[2] * v2[1];
    v3[1] = v1[2] * v2[0] - v1[0] * v2[2];
    v3[2] = v1[0] * v2[1] - v1[1] * v2[0];

    auto* base = static_cast<uint8_t*>(self);
    if (flag == 0) {
        uint32_t f94 = lift_field<uint32_t>(base, 0x94);
        ext_007CA110(0, v1, f94, base + 0xbc);
        ext_007CA110(0, v2, lift_field<uint32_t>(base, 0x94), base + 0xcc);
        ext_007CA110(0, v3, lift_field<uint32_t>(base, 0x94), base + 0xdc);
    } else {
        uint32_t f98 = lift_field<uint32_t>(base, 0x98);
        ext_007CA110(0, v1, f98, base + 0xfc);
        ext_007CA110(0, v2, lift_field<uint32_t>(base, 0x98), base + 0x10c);
        ext_007CA110(0, v3, lift_field<uint32_t>(base, 0x98), base + 0x11c);
    }
}
} // namespace lift_007C9550

// [0x007C8A80]
namespace lift_007C8A80 {
extern void* __cdecl ext_007DE040(void* owner, uint32_t axis_mask, int32_t count, int32_t arg3); // createSpatialSweepStruct
extern void __cdecl ext_00493D90(); // AddCharacterDialog::vfunc_3
extern void __cdecl ext_007DCFF0(void* self, uintptr_t value); // setField20

// @name createSweepStructure_007C8A80
// @summary Allocates a 0xD0-byte spatial/sweep structure, sets its callback at +0xC8, and configures its sub-object at +0x2C.
// @field SweepStruct +0x2C void* sub_object
// @field SweepStruct +0xC8 uint32_t field_0xC8

extern void* __cdecl sub_007C8A80(void* owner, uint32_t axis_mask, int32_t count, int32_t arg3) {
    void* obj = ext_007DE040(owner, axis_mask, count, arg3);
    void* sub = lift_field<void*>(obj, 0x2C);
    lift_field<uint32_t>(obj, 0xC8) = 0x007C71C0u;
    ext_007DCFF0(sub, reinterpret_cast<uintptr_t>(ext_00493D90));
    return obj;
}
} // namespace lift_007C8A80

// [0x007CDC00]
namespace lift_007CDC00 {
// @name zeroPadAlignedBuffers
// @summary Zeroes padding elements up to 4-element alignment across buffer arrays and updates counts/offsets.
// @field Self +0x00 float* field_0x00
// @field Self +0x04 int32_t field_0x04
// @field Self +0x10 float* field_0x10
// @field Self +0x14 int32_t field_0x14
// @field Self +0x1c float* field_0x1c
// @field Self +0x20 int32_t field_0x20
// @field Self +0x28 float* field_0x28
// @field Self +0x2c int32_t field_0x2c
// @field Self +0x34 float* field_0x34
// @field Self +0x38 int32_t field_0x38
// @field Self +0x40 float* field_0x40
// @field Self +0x44 int32_t field_0x44
// @field Self +0x4c float* field_0x4c
// @field Self +0x50 int32_t field_0x50
// @field Self +0x5c int32_t field_0x5c
// @field Self +0x64 int32_t* field_0x64
// @field Self +0x68 int32_t field_0x68
// @field Self +0x70 int32_t* field_0x70
// @field Self +0x74 int32_t field_0x74
// @field Self +0x7c int32_t* field_0x7c
// @field Self +0x80 int32_t field_0x80
// @field Self +0x88 int32_t* field_0x88
// @field Self +0x8c int32_t field_0x8c
// @field Self +0xa4 int32_t field_0xa4
// @field Self +0xac int32_t field_0xac
// @field Self +0xb0 int32_t field_0xb0
// @field Self +0xb4 int32_t field_0xb4


void __cdecl sub_007CDC00(void* self_ptr, uint32_t count) {
    uint8_t* self = reinterpret_cast<uint8_t*>(self_ptr);
    uint32_t rem = count & 3u;
    uint32_t aligned = rem ? (count - rem + 4u) : count;

    if (count != aligned) {
        const ptrdiff_t ptr_offsets[6] = {0x10, 0x1c, 0x28, 0x34, 0x40, 0x4c};
        const ptrdiff_t idx_offsets[6] = {0x14, 0x20, 0x2c, 0x38, 0x44, 0x50};

        for (uint32_t i = count; i != aligned; ++i) {
            int32_t base0 = lift_field<int32_t>(self, 0x04) + static_cast<int32_t>(i);
            float* buf0 = lift_field<float*>(self, 0x00);
            int32_t row_base = base0 << 4;
            for (int32_t c = 0; c < 3; ++c) {
                int32_t idx = row_base + c;
                buf0[idx] = 0.0f;
                buf0[idx + 4] = 0.0f;
                buf0[idx + 8] = 0.0f;
                buf0[idx + 12] = 0.0f;
            }

            for (int k = 0; k < 6; ++k) {
                int32_t idx = lift_field<int32_t>(self, idx_offsets[k]) + static_cast<int32_t>(i);
                float* buf = lift_field<float*>(self, ptr_offsets[k]);
                buf[idx] = 0.0f;
            }
        }
    }

    int32_t a68 = lift_field<int32_t>(self, 0x68);
    int32_t* p64 = lift_field<int32_t*>(self, 0x64);

    lift_field<int32_t>(self, 0x04) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x14) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x20) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x2c) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x38) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x44) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x50) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0x5c) += 1;

    p64[a68] = static_cast<int32_t>(count);

    int32_t* p88 = lift_field<int32_t*>(self, 0x88);
    int32_t a8c = lift_field<int32_t>(self, 0x8c);
    lift_field<int32_t>(self, 0x68) += 1;
    p88[a8c] += static_cast<int32_t>(aligned);

    int32_t* p7c = lift_field<int32_t*>(self, 0x7c);
    int32_t a80 = lift_field<int32_t>(self, 0x80);
    p7c[a80] += static_cast<int32_t>(count);

    int32_t* p70 = lift_field<int32_t*>(self, 0x70);
    int32_t a74 = lift_field<int32_t>(self, 0x74);
    p70[a74] += 1;

    lift_field<int32_t>(self, 0xb4) += static_cast<int32_t>(aligned);
    lift_field<int32_t>(self, 0xac) += static_cast<int32_t>(count);
    lift_field<int32_t>(self, 0xb0) += static_cast<int32_t>(count);
    lift_field<int32_t>(self, 0xa4) += 1;
}
} // namespace lift_007CDC00

// [0x007CE160]
namespace lift_007CE160 {
// @name addConstraintRow
// @summary Populates a constraint Jacobian row and either applies an impulse or sets limit/motor bounds.
// @field LimitParams +0x10 float threshold
// @field LimitParams +0x14 float upperValue
// @field LimitParams +0x18 float lowerValue
// @field LimitParams +0x1c int32_t hasLimit
// @field LimitParams +0x50 int32_t hasMotor
// @field LimitParams +0x54 float motorTarget
// @field LimitParams +0x58 float maxImpulse
// @field Constraint +0x00 float* jacobian
// @field Constraint +0x04 int32_t jacobianOffset
// @field Constraint +0x1c float* rhs
// @field Constraint +0x20 int32_t rhsOffset
// @field Constraint +0x28 float* errorRhs
// @field Constraint +0x2c int32_t errorRhsOffset
// @field Constraint +0x34 float* lowerLimit
// @field Constraint +0x38 int32_t lowerLimitOffset
// @field Constraint +0x40 float* upperLimit
// @field Constraint +0x44 int32_t upperLimitOffset

extern void ext_007CE060(
    void** bodies,
    void* constraint,
    const int32_t* indices,
    const float* linearDir,
    const float* angularDir0,
    const float* angularDir1);

bool sub_007CE160(
    void* limitParams,
    void* constraint,
    const float* linearDir,
    const float* angularDir0,
    const int32_t* indices,
    const float* angularDir1,
    void** bodies,
    int32_t rowOffset)
{
    float threshold = lift_field<float>(limitParams, 0x10);
    int32_t hasMotor = lift_field<int32_t>(limitParams, 0x50);
    int32_t hasLimit = lift_field<int32_t>(limitParams, 0x1c);

    if (threshold >= 0.0f && hasMotor == 0 && hasLimit == 0) {
        return false;
    }

    int32_t row = lift_field<int32_t>(constraint, 0x04) + rowOffset;
    float* jacobian = lift_field<float*>(constraint, 0x00) + row * 16;

    jacobian[0] = linearDir[0];
    jacobian[4] = angularDir0[0];
    jacobian[1] = linearDir[1];
    jacobian[5] = angularDir0[1];
    jacobian[2] = linearDir[2];
    jacobian[6] = angularDir0[2];

    if (indices[1] != -1) {
        jacobian[8] = -linearDir[0];
        jacobian[12] = -angularDir1[0];
        jacobian[9] = -linearDir[1];
        jacobian[13] = -angularDir1[1];
        jacobian[10] = -linearDir[2];
        jacobian[14] = -angularDir1[2];
    }

    if (hasMotor == 0 && hasLimit == 0) {
        return true;
    }

    if (threshold < 0.0f) {
        ext_007CE060(bodies, constraint, indices, linearDir, angularDir0, angularDir1);
        return true;
    }

    float maxImpulse = lift_field<float>(limitParams, 0x58);
    int32_t lowerIdx = lift_field<int32_t>(constraint, 0x38) + rowOffset;
    lift_field<float*>(constraint, 0x34)[lowerIdx] = -maxImpulse;

    int32_t upperIdx = lift_field<int32_t>(constraint, 0x44) + rowOffset;
    lift_field<float*>(constraint, 0x40)[upperIdx] = maxImpulse;

    if (hasMotor != 0) {
        int32_t rhsIdx = lift_field<int32_t>(constraint, 0x20) + rowOffset;
        lift_field<float*>(constraint, 0x1c)[rhsIdx] = lift_field<float>(limitParams, 0x54);
    } else {
        int32_t errIdx = lift_field<int32_t>(constraint, 0x2c) + rowOffset;
        lift_field<float*>(constraint, 0x28)[errIdx] =
            lift_field<float>(limitParams, 0x14) - lift_field<float>(limitParams, 0x18);
    }

    return true;
}
} // namespace lift_007CE160

// [0x007CE340]
namespace lift_007CE340 {
// @name updateConstraintAndAddRow
// @summary Updates constraint bounds and, if valid, adds a constraint Jacobian row.

extern bool ext_007CDF70(void* eax_ptr, void* esi_ptr, float* ecx_arg, uint32_t idx); // updateConstraintBounds
extern bool ext_007CE160(void* limitParams, void* constraint, const float* linearDir, const float* angularDir0, const int32_t* indices, const float* angularDir1, void** bodies, int32_t rowOffset); // addConstraintRow

bool fn_007CE340(
    void* limitParams,
    void* constraint,
    const float* linearDir,
    const float* angularDir0,
    const int32_t* indices,
    const float* angularDir1,
    void** bodies,
    int32_t rowOffset,
    float* boundsArg)
{
    if (!ext_007CDF70(limitParams, constraint, boundsArg, static_cast<uint32_t>(rowOffset))) {
        return false;
    }
    if (!ext_007CE160(limitParams, constraint, linearDir, angularDir0, indices, angularDir1, bodies, rowOffset)) {
        return false;
    }
    return true;
}
} // namespace lift_007CE340

// [0x007C84E0]
namespace lift_007C84E0 {
// @name initCollisionContext_007C84E0
// @class VMCSModes::DefaultImplementation
// @summary Allocates and initializes a 0xB4-byte collision/solver context structure, its buffers, triangle geometry, and sub-objects.

    void* __cdecl ext_007D7A20(void);
    void __cdecl ext_006A6E8C(void* dst, int val, uint32_t size);
    void __cdecl ext_007DC880(void* self);
    void __cdecl ext_007DC860(void* self);
    void __cdecl ext_007DAE10(void* self);
    void __cdecl ext_007DB520(void* self);
    void __cdecl ext_007DB0B0(void* geom, void* alloc);
    void __cdecl ext_007DB190(void* geom, const float* v0, const float* v1, const float* v2);
    uint32_t __cdecl ext_007DB4C0(void* self, void* geom, float a2);
    void* __cdecl ext_007DAE50(void* self);

    extern uint32_t mem_00AB28B8;
    extern double mem_0099D220; // 0.004999999888

typedef void* (__cdecl *AllocFn_t)(uint32_t size);
typedef void (__cdecl *SubInitFn_t)(void* dst, void* src, uint32_t size, uint32_t zero, void* alloc);

extern void* __cdecl fn_007C84E0(int32_t count, void* src1, void* src2, float scale, void** alloc) {
    AllocFn_t alloc_fn = reinterpret_cast<AllocFn_t>(*alloc);
    uint8_t* self = static_cast<uint8_t*>(alloc_fn(0xB4));

    *reinterpret_cast<void**>(self + 0xB0) = alloc;
    *reinterpret_cast<uint32_t*>(self + 0x24) = 0;
    *reinterpret_cast<void**>(self + 0xAC) = ext_007D7A20();

    uint32_t n = static_cast<uint32_t>(count + 9);
    *reinterpret_cast<uint32_t*>(self + 0x00) = n;
    *reinterpret_cast<uint32_t*>(self + 0x04) = 0;

    uint32_t buf1_size = n * 40;
    void* buf1 = reinterpret_cast<AllocFn_t>(*alloc)(buf1_size);
    *reinterpret_cast<void**>(self + 0x20) = buf1;
    ext_006A6E8C(buf1, 0, (*reinterpret_cast<uint32_t*>(self + 0x00)) * 40);

    SubInitFn_t sub_init = reinterpret_cast<SubInitFn_t>(static_cast<uintptr_t>(mem_00AB28B8));
    sub_init(self + 0x4C, src1, 0x80, 0, alloc);
    sub_init(self + 0x6C, src2, 0x38, 0, alloc);

    uint32_t n_cur = *reinterpret_cast<uint32_t*>(self + 0x00);
    uint32_t buf2_size = n_cur * n_cur * 24;
    void* buf2 = reinterpret_cast<AllocFn_t>(*alloc)(buf2_size);
    *reinterpret_cast<void**>(self + 0x28) = buf2;
    uint32_t n_cur2 = *reinterpret_cast<uint32_t*>(self + 0x00);
    ext_006A6E8C(buf2, 0, n_cur2 * n_cur2 * 24);
    *reinterpret_cast<uint32_t*>(self + 0x2C) = 0;

    uint32_t* pair = static_cast<uint32_t*>(reinterpret_cast<AllocFn_t>(*alloc)(0x08));
    *reinterpret_cast<uint32_t**>(self + 0xA4) = pair;
    pair[0] = 4;
    (*reinterpret_cast<uint32_t**>(self + 0xA4))[1] = 0;
    *reinterpret_cast<uint32_t**>(self + 0xA8) = *reinterpret_cast<uint32_t**>(self + 0xA4);

    double d_scale = static_cast<double>(scale);
    double d_const = mem_0099D220;
    *reinterpret_cast<uint32_t*>(self + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x1C) = 0;
    *reinterpret_cast<float*>(self + 0x8C) = static_cast<float>(d_const * d_scale);
    *reinterpret_cast<float*>(self + 0xA0) = static_cast<float>(d_scale);

    ext_007DC880(self);
    ext_007DC860(self);
    ext_007DAE10(self);
    ext_007DB520(self);

    float zero_vec[3] = {0.0f, 0.0f, 0.0f};
    uint8_t geom[0x28];
    *reinterpret_cast<uint32_t*>(geom + 0x20) = 6;
    *reinterpret_cast<uint32_t*>(geom + 0x1C) = 2;
    *reinterpret_cast<uint32_t*>(geom + 0x18) = 3;

    ext_007DB0B0(geom, *reinterpret_cast<void**>(self + 0xB0));
    ext_007DB190(geom, zero_vec, zero_vec, zero_vec);

    *reinterpret_cast<uint32_t*>(self + 0x14) = ext_007DB4C0(self, geom, 0.0f);
    *reinterpret_cast<void**>(self + 0x10) = ext_007DAE50(self);

    *reinterpret_cast<uint32_t*>(self + 0x90) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x9C) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x94) = 0;
    *reinterpret_cast<uint32_t*>(self + 0x98) = 0;

    return self;
}
} // namespace lift_007C84E0

// [0x007C3D50]
namespace lift_007C3D50 {
extern void ext_007C5460(void* self); // BitWriter::flushBytes

namespace {

inline void writeBits(uint8_t* base, uint16_t value, int32_t numBits) {
    int32_t bitCount = lift_field<int32_t>(base, 0x16B4);
    uint16_t acc = lift_field<uint16_t>(base, 0x16B0);
    acc |= static_cast<uint16_t>(value << bitCount);
    lift_field<uint16_t>(base, 0x16B0) = acc;

    int32_t maxBeforeFlush = 16 - numBits;
    if (bitCount > maxBeforeFlush) {
        uint8_t* outBuf = lift_field<uint8_t*>(base, 0x08);
        int32_t pos = lift_field<int32_t>(base, 0x14);
        outBuf[pos++] = static_cast<uint8_t>(acc & 0xFF);
        outBuf[pos++] = static_cast<uint8_t>((acc >> 8) & 0xFF);
        lift_field<int32_t>(base, 0x14) = pos;

        uint8_t shift = static_cast<uint8_t>(16 - bitCount);
        lift_field<uint16_t>(base, 0x16B0) = static_cast<uint16_t>(value >> shift);
        lift_field<int32_t>(base, 0x16B4) = bitCount - maxBeforeFlush;
    } else {
        lift_field<int32_t>(base, 0x16B4) = bitCount + numBits;
    }
}

inline void emitSyncFrame(uint8_t* base) {
    writeBits(base, 0x2, 3);
    writeBits(base, 0x0, 7);
    ext_007C5460(base);
}

} // namespace

// @name BitWriter::writeSyncPadding
// @class BitWriter
// @summary Writes one or two 10-bit sync frames (3-bit 0x2 + 7-bit 0x0) and flushes bytes, then sets field_0x16ac to 7.
// @field BitWriter +0x08 uint8_t* outBuf
// @field BitWriter +0x14 int32_t outPos
// @field BitWriter +0x16AC int32_t field_0x16ac
// @field BitWriter +0x16B0 uint16_t bitAcc
// @field BitWriter +0x16B4 int32_t bitCount
void __cdecl sub_007C3D50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    emitSyncFrame(base);

    int32_t bitCount = lift_field<int32_t>(base, 0x16B4);
    int32_t field16ac = lift_field<int32_t>(base, 0x16AC);
    if ((field16ac - bitCount + 11) < 9) {
        emitSyncFrame(base);
    }

    lift_field<int32_t>(base, 0x16AC) = 7;
}
} // namespace lift_007C3D50

// [0x007C4450]
namespace lift_007C4450 {
// @name DeflateState::gen_bitlen
// @class DeflateState
// @summary Computes optimal bit lengths for a Huffman tree and updates opt_len and static_len.
// @field DeflateState +0xb34 uint16_t[16] bl_count
// @field DeflateState +0xb54 int32_t[573] heap
// @field DeflateState +0x144c int32_t heap_len
// @field DeflateState +0x16a0 uint32_t opt_len
// @field DeflateState +0x16a4 uint32_t static_len


void sub_007C4450(void* arg1, void* arg2) {
    uint8_t* s = static_cast<uint8_t*>(arg1);
    uint32_t* desc = static_cast<uint32_t*>(arg2);

    uint16_t* tree = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(desc[0]));
    int32_t max_code = static_cast<int32_t>(desc[1]);
    uint32_t* stat_desc = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(desc[2]));

    uint16_t* stree = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(stat_desc[0]));
    const int32_t* extra = reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(stat_desc[1]));
    int32_t base = static_cast<int32_t>(stat_desc[2]);
    int32_t max_length = static_cast<int32_t>(stat_desc[4]);

    uint16_t* bl_count = reinterpret_cast<uint16_t*>(s + 0xb34);
    std::memset(bl_count, 0, 32);

    int32_t* heap = reinterpret_cast<int32_t*>(s + 0xb54);
    int32_t heap_len = *reinterpret_cast<int32_t*>(s + 0x144c);

    tree[2 * heap[heap_len] + 1] = 0;

    int32_t overflow = 0;
    int32_t h_start = heap_len + 1;
    if (h_start >= 0x23d) {
        return;
    }

    for (int32_t h = h_start; h < 0x23d; ++h) {
        int32_t n = heap[h];
        int32_t bits = static_cast<int32_t>(tree[2 * tree[2 * n + 1] + 1]) + 1;
        if (bits > max_length) {
            bits = max_length;
            overflow++;
        }
        tree[2 * n + 1] = static_cast<uint16_t>(bits);

        if (n <= max_code) {
            bl_count[bits]++;
            int32_t xbits = 0;
            if (n >= base) {
                xbits = extra[n - base];
            }
            uint32_t f = static_cast<uint32_t>(tree[2 * n]);
            *reinterpret_cast<uint32_t*>(s + 0x16a0) += static_cast<uint32_t>(bits + xbits) * f;
            if (stree != nullptr) {
                *reinterpret_cast<uint32_t*>(s + 0x16a4) +=
                    (static_cast<uint32_t>(stree[2 * n + 1]) + static_cast<uint32_t>(xbits)) * f;
            }
        }
    }

    if (overflow == 0) {
        return;
    }

    do {
        int32_t bits = max_length - 1;
        while (bl_count[bits] == 0) {
            bits--;
        }
        bl_count[bits]--;
        bl_count[bits + 1] += 2;
        bl_count[max_length]--;
        overflow -= 2;
    } while (overflow > 0);

    if (max_length == 0) {
        return;
    }

    int32_t h = 0x23d;
    for (int32_t bits = max_length; bits != 0; --bits) {
        uint32_t n = bl_count[bits];
        while (n != 0) {
            int32_t m = heap[--h];
            if (m > max_code) {
                continue;
            }
            if (static_cast<int32_t>(tree[2 * m + 1]) != bits) {
                *reinterpret_cast<uint32_t*>(s + 0x16a0) +=
                    static_cast<uint32_t>(bits - static_cast<int32_t>(tree[2 * m + 1])) *
                    static_cast<uint32_t>(tree[2 * m]);
                tree[2 * m + 1] = static_cast<uint16_t>(bits);
            }
            n--;
        }
    }
}
} // namespace lift_007C4450

// [0x007CB630]
namespace lift_007CB630 {
extern uint32_t ext_007D5AE0(void*); // loadDwordFromPtrArg
extern uint16_t ext_007D48A0(void*); // ReturnZeroWord
extern void ext_006A7250(void); // thunk_MSVCR80__CIsqrt

extern const double mem_009453D8; // 9.999999747e-05
extern const uint32_t mem_0099D8A8;

// @name projectAndOffsetAlongNormal
// @summary Projects a direction onto a plane normal, offsets the origin along the normal, and advances by a scaled vector.
void __cdecl fn_007CB630(void* arg0, const float* arg1, float* arg2) {
    uint8_t* edi = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D5AE0(arg0)));
    uint8_t* ecx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D48A0(arg0)));

    float vx = arg1[0];
    float vy = arg1[1];
    float vz = arg1[2];

    arg2[0] = lift_field<float>(ecx, 0x30);
    arg2[1] = lift_field<float>(ecx, 0x34);
    arg2[2] = lift_field<float>(ecx, 0x38);

    float nx = lift_field<float>(ecx, 0x20);
    float ny = lift_field<float>(ecx, 0x24);
    float nz = lift_field<float>(ecx, 0x28);

    float dot = ny * vy + nx * vx + nz * vz;
    if (std::fabs(dot) > static_cast<float>(mem_009453D8)) {
        float offset = lift_field<float>(edi, 0x14);
        float ox = nx * offset;
        float oy = ny * offset;
        float oz = nz * offset;
        if (dot > 0.0f) {
            arg2[0] -= ox;
            arg2[1] -= oy;
            arg2[2] -= oz;
        } else {
            arg2[0] += ox;
            arg2[1] += oy;
            arg2[2] += oz;
        }

        vx -= nx * dot;
        vy -= ny * dot;
        vz -= nz * dot;

        float lenSq = vx * vx + vy * vy + vz * vz;
        float eps = *reinterpret_cast<const float*>(&mem_0099D8A8);
        if (lenSq > eps) {
            (void)ext_006A7250;
            float invLen = 1.0f / std::sqrt(lenSq);
            vx *= invLen;
            vy *= invLen;
            vz *= invLen;
        }
    }

    float scale = lift_field<float>(edi, 0x10);
    arg2[0] += vx * scale;
    arg2[1] += vy * scale;
    arg2[2] += vz * scale;
}
} // namespace lift_007CB630

// [0x007C5D30]
namespace lift_007C5D30 {
extern uint32_t mem_0099D148;
extern double mem_009552D0; // 0.400000006

extern void ext_007D4B30(uint8_t* self, uint32_t value); // InitFieldsAndStoreValue
extern void ext_007D4B50(uint8_t* self, uint32_t arg1, uint32_t arg2); // unimplementedStub
extern void ext_007D4AE0(void* self); // setFlag30_007D4AE0

// @name initRigidBody
// @summary Initializes a 0x110-byte rigid body / physics object, sets inertia tensor and identity transforms, and links it to the parent object.
// @field Self +0x00 uint32_t field_0x00
// @field Self +0x04 uint32_t field_0x04
// @field Self +0x08 float invMass
// @field Self +0x0C uint32_t field_0x0C
// @field Self +0x50 float invInertiaX
// @field Self +0x64 float invInertiaY
// @field Self +0x78 float invInertiaZ
// @field Self +0x80 float inertiaX
// @field Self +0x94 float inertiaY
// @field Self +0xA8 float inertiaZ
// @field Self +0xD0 float field_0xD0
// @field Self +0x17C uint32_t parent
// @field Self +0x180 uint32_t field_0x180
// @field Self +0x198 uint32_t selfPtr1
// @field Self +0x1B0 uint32_t selfPtr2
// @field Self +0x1B4 uint32_t field_0x1B4
// @field Self +0x1B8 uint32_t field_0x1B8
// @field Self +0x1BC uint32_t field_0x1BC
// @field Self +0x1C0 uint32_t field_0x1C0
// @field Self +0x1C4 uint32_t field_0x1C4
// @field Self +0x1C8 float mass
// @field Self +0x1CC float field_0x1CC
// @field Self +0x1D0 float field_0x1D0
// @field Self +0x20C float field_0x20C
// @field Self +0x210 uint32_t field_0x210
// @field Self +0x214 float field_0x214
extern uint8_t* sub_007C5D30(uint8_t* self, uint8_t* parent) {
    lift_field<float>(self, 0x20C) = 0.0f;
    lift_field<uint32_t>(self, 0x214) = mem_0099D148;

    lift_field<uint32_t>(self, 0x1BC) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0x1C0) = 0xFFFFFFFFu;
    lift_field<uint32_t>(self, 0x1B8) = 0xFFFFFFFFu;

    lift_field<uint32_t>(self, 0x17C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(parent));
    lift_field<uint32_t>(self, 0x00) = 0x64u;
    lift_field<uint32_t>(self, 0x04) = 0x110u;
    lift_field<uint32_t>(self, 0x180) = 0u;
    lift_field<uint32_t>(self, 0x210) = 0u;
    lift_field<uint32_t>(self, 0x1C4) = 0u;

    ext_007D4B30(self + 0x184, 0u);

    uint32_t val180 = lift_field<uint32_t>(self, 0x180);
    lift_field<uint32_t>(self, 0x198) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_007D4B30(self + 0x19C, val180);

    lift_field<uint32_t>(self, 0x1B0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    ext_007D4B50(self + 0x1D4, 0xF4240u, 0x7C9F40u);
    ext_007D4AE0(self + 0x1D4);

    lift_field<int32_t>(parent, 0x10C) += 1;

    float mass = lift_field<float>(parent, 0x1F8);
    lift_field<uint32_t>(self, 0x0C) = 0u;
    lift_field<float>(self, 0x08) = 1.0f / mass;

    static constexpr uint32_t kZeroOffsets[] = {
        0x10, 0x20, 0x30, 0x40, 0x70, 0x60, 0x50,
        0xA0, 0x90, 0x80, 0xB0, 0xC0, 0xD0, 0xE0,
        0xF0, 0x100, 0x150, 0x160
    };
    for (uint32_t i = 0; i < 4; ++i) {
        for (uint32_t base : kZeroOffsets) {
            lift_field<float>(self, base + i * 4) = 0.0f;
        }
    }

    lift_field<float>(self, 0xD0) = 1.0f;

    float diag = static_cast<float>(static_cast<double>(mass) * mem_009552D0);
    lift_field<float>(self, 0xA8) = diag;
    lift_field<float>(self, 0x94) = diag;
    lift_field<float>(self, 0x80) = diag;

    float invDiag = static_cast<float>(1.0 / (mem_009552D0 * static_cast<double>(mass)));
    lift_field<float>(self, 0x78) = invDiag;
    lift_field<float>(self, 0x64) = invDiag;
    lift_field<float>(self, 0x50) = invDiag;

    lift_field<float>(self, 0x100) = 0.0f;
    lift_field<float>(self, 0x108) = 0.0f;
    lift_field<float>(self, 0x104) = 1.0f;
    lift_field<float>(self, 0x110) = 1.0f;
    lift_field<float>(self, 0x114) = 0.0f;
    lift_field<float>(self, 0x118) = 0.0f;
    lift_field<float>(self, 0x11C) = 0.0f;
    lift_field<float>(self, 0x120) = 0.0f;
    lift_field<float>(self, 0x128) = 0.0f;
    lift_field<float>(self, 0x12C) = 0.0f;
    lift_field<float>(self, 0x130) = 0.0f;
    lift_field<float>(self, 0x134) = 0.0f;
    lift_field<float>(self, 0x13C) = 0.0f;
    lift_field<float>(self, 0x140) = 0.0f;
    lift_field<float>(self, 0x144) = 0.0f;
    lift_field<float>(self, 0x148) = 0.0f;
    lift_field<float>(self, 0x124) = 1.0f;
    lift_field<float>(self, 0x138) = 1.0f;
    lift_field<float>(self, 0x14C) = 1.0f;

    lift_field<float>(self, 0x170) = 0.0f;
    lift_field<float>(self, 0x174) = 0.0f;
    lift_field<float>(self, 0x178) = 0.0f;
    lift_field<float>(self, 0x1CC) = 0.0f;
    lift_field<float>(self, 0x1D0) = 0.0f;

    lift_field<uint32_t>(self, 0x1B4) = 0u;
    lift_field<float>(self, 0x1C8) = lift_field<float>(parent, 0x1F8);

    return self;
}
} // namespace lift_007C5D30

// [0x007C6C30]
namespace lift_007C6C30 {
// @name allocateAndInitRigidBody
// @summary Allocates a rigid body object with extra payload size and initializes it via ext_007C5D30.


extern uint8_t* ext_007C5D30(uint8_t* self, uint8_t* parent); // initRigidBody
extern void* (*mem_00AB28C4)(uint32_t size);

uint8_t* fn_007C6C30(uint32_t extra_size) {
    uint8_t* obj = static_cast<uint8_t*>(mem_00AB28C4(extra_size + 0x114));
    if (!obj) {
        return nullptr;
    }
    return ext_007C5D30(obj, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(extra_size)));
}
} // namespace lift_007C6C30

// [0x007C4150]
namespace lift_007C4150 {
// @name DeflateState::build_tree
// @class DeflateState
// @summary Constructs a Huffman tree from symbol frequencies, assigns bit lengths, and generates Huffman codes.
// @field DeflateState +0xb34 uint16_t[] bl_count
// @field DeflateState +0xb54 int32_t[] heap
// @field DeflateState +0x1448 int32_t heap_len
// @field DeflateState +0x144c int32_t heap_max
// @field DeflateState +0x1450 uint8_t[] depth
// @field DeflateState +0x16a0 int32_t opt_len
// @field DeflateState +0x16a4 int32_t static_len

extern void ext_007C4370(void* state, void* tree, int32_t k); // pqdownheap
extern void ext_007C4450(void* state, void* desc); // DeflateState::gen_bitlen
extern void ext_007C4660(uint16_t* tree, int32_t max_code, const uint16_t* bl_count); // ApplyBitReverseRemap

void sub_007C4150(void* arg1, void* arg2) {
    uint8_t* s = static_cast<uint8_t*>(arg1);
    uint8_t* desc = static_cast<uint8_t*>(arg2);

    uint16_t* tree = *reinterpret_cast<uint16_t**>(desc + 0x0);
    uint8_t* stat_desc = *reinterpret_cast<uint8_t**>(desc + 0x8);
    uint16_t* stree = *reinterpret_cast<uint16_t**>(stat_desc + 0x0);
    int32_t elems = *reinterpret_cast<int32_t*>(stat_desc + 0xC);

    int32_t max_code = -1;
    int32_t* heap = reinterpret_cast<int32_t*>(s + 0xb54);
    uint8_t* depth = s + 0x1450;

    *reinterpret_cast<int32_t*>(s + 0x1448) = 0;
    *reinterpret_cast<int32_t*>(s + 0x144c) = 0x23d;

    for (int32_t n = 0; n < elems; ++n) {
        if (tree[2 * n] != 0) {
            int32_t heap_len = *reinterpret_cast<int32_t*>(s + 0x1448) + 1;
            *reinterpret_cast<int32_t*>(s + 0x1448) = heap_len;
            heap[heap_len] = n;
            max_code = n;
            depth[n] = 0;
        } else {
            tree[2 * n + 1] = 0;
        }
    }

    while (*reinterpret_cast<int32_t*>(s + 0x1448) < 2) {
        int32_t node;
        if (max_code < 2) {
            ++max_code;
            node = max_code;
        } else {
            node = 0;
        }
        int32_t heap_len = *reinterpret_cast<int32_t*>(s + 0x1448) + 1;
        *reinterpret_cast<int32_t*>(s + 0x1448) = heap_len;
        heap[heap_len] = node;
        tree[2 * node] = 1;
        depth[node] = 0;
        *reinterpret_cast<int32_t*>(s + 0x16a0) -= 1;
        if (stree != nullptr) {
            *reinterpret_cast<int32_t*>(s + 0x16a4) -= static_cast<int32_t>(stree[2 * node + 1]);
        }
    }

    *reinterpret_cast<int32_t*>(desc + 0x4) = max_code;

    for (int32_t n = *reinterpret_cast<int32_t*>(s + 0x1448) / 2; n >= 1; --n) {
        ext_007C4370(s, tree, n);
    }

    int32_t node = elems;
    do {
        int32_t n = heap[1];
        int32_t heap_len = *reinterpret_cast<int32_t*>(s + 0x1448);
        heap[1] = heap[heap_len];
        *reinterpret_cast<int32_t*>(s + 0x1448) = heap_len - 1;
        ext_007C4370(s, tree, 1);

        int32_t m = heap[1];

        int32_t heap_max = *reinterpret_cast<int32_t*>(s + 0x144c) - 1;
        *reinterpret_cast<int32_t*>(s + 0x144c) = heap_max;
        heap[heap_max] = n;

        heap_max -= 1;
        *reinterpret_cast<int32_t*>(s + 0x144c) = heap_max;
        heap[heap_max] = m;

        tree[2 * node] = static_cast<uint16_t>(tree[2 * m] + tree[2 * n]);
        uint8_t d = (depth[n] >= depth[m]) ? depth[n] : depth[m];
        depth[node] = static_cast<uint8_t>(d + 1);
        tree[2 * m + 1] = static_cast<uint16_t>(node);
        tree[2 * n + 1] = static_cast<uint16_t>(node);

        heap[1] = node;
        ++node;
        ext_007C4370(s, tree, 1);
    } while (*reinterpret_cast<int32_t*>(s + 0x1448) >= 2);

    int32_t heap_max = *reinterpret_cast<int32_t*>(s + 0x144c) - 1;
    *reinterpret_cast<int32_t*>(s + 0x144c) = heap_max;
    heap[heap_max] = heap[1];

    ext_007C4450(s, desc);
    ext_007C4660(tree, max_code, reinterpret_cast<const uint16_t*>(s + 0xb34));
}
} // namespace lift_007C4150

// [0x007C46E0]
namespace lift_007C46E0 {
void ext_007C4750(void* s, void* tree, int32_t max_code);
void ext_007C4150(void* s, void* desc);
extern const uint8_t mem_0099C84C[];

// @name DeflateState::build_bl_tree
// @class DeflateState
// @summary Builds the bit-length Huffman tree for zlib deflate and updates opt_len.
// @field DeflateState +0x8C uint8_t dyn_ltree[]
// @field DeflateState +0x980 uint8_t dyn_dtree[]
// @field DeflateState +0xA76 uint16_t bl_tree_len[]
// @field DeflateState +0xB14 int32_t l_desc_max_code
// @field DeflateState +0xB20 int32_t d_desc_max_code
// @field DeflateState +0xB28 uint8_t bl_desc[]
// @field DeflateState +0x16A0 int32_t opt_len
int32_t __cdecl sub_007C46E0(void* s) {
    uint8_t* state = static_cast<uint8_t*>(s);

    ext_007C4750(s, state + 0x8C, lift_field<int32_t>(state, 0xB14));
    ext_007C4750(s, state + 0x980, lift_field<int32_t>(state, 0xB20));
    ext_007C4150(s, state + 0xB28);

    int32_t max_blindex = 0x12;
    for (; max_blindex >= 3; --max_blindex) {
        uint32_t idx = mem_0099C84C[max_blindex];
        if (lift_field<uint16_t>(state, 0xA76 + idx * 4) != 0) {
            break;
        }
    }

    lift_field<int32_t>(state, 0x16A0) += max_blindex * 3 + 0x11;
    return max_blindex;
}
} // namespace lift_007C46E0

// [0x007CA8E0]
namespace lift_007CA8E0 {
void* ext_007D5AE0(void* p);
void* ext_007D48A0(void* p);
void ext_007CA280(const float* a, const float* b, float* out);
void ext_007CB8D0(const float* a, const float* b, float* out);

// @name computeOrientedBoundsFromMatrices
// @summary Computes an axis-aligned bounding box from one or two transform matrices and box half-extents.
// @field Bounds +0x08 float[3] min
// @field Bounds +0x14 float[3] max
// @field Context +0x10 float[3] halfExtents
// @field Matrix +0x00 float[3] basisX
// @field Matrix +0x10 float[3] basisY
// @field Matrix +0x20 float[3] basisZ
// @field Matrix +0x30 float[3] center
int sub_007CA8E0(void* bounds, const void* secondMatrix) {
    const uint8_t* ctx = static_cast<const uint8_t*>(ext_007D5AE0(bounds));
    const float hx = lift_field<float>(ctx, 0x10);
    const float hy = lift_field<float>(ctx, 0x14);
    const float hz = lift_field<float>(ctx, 0x18);

    const uint8_t* mat1 = static_cast<const uint8_t*>(ext_007D48A0(bounds));
    float* minOut = reinterpret_cast<float*>(static_cast<uint8_t*>(bounds) + 0x08);
    float* maxOut = reinterpret_cast<float*>(static_cast<uint8_t*>(bounds) + 0x14);

    for (int i = 0; i < 3; ++i) {
        const float r = std::fabs(lift_field<float>(mat1, 0x10 + i * 4)) * hy
                      + std::fabs(lift_field<float>(mat1, 0x00 + i * 4)) * hx
                      + std::fabs(lift_field<float>(mat1, 0x20 + i * 4)) * hz;
        const float c = lift_field<float>(mat1, 0x30 + i * 4);
        minOut[i] = c - r;
        maxOut[i] = c + r;
    }

    if (secondMatrix != nullptr) {
        const uint8_t* mat2 = static_cast<const uint8_t*>(secondMatrix);
        float min2[3];
        float max2[3];
        for (int i = 0; i < 3; ++i) {
            const float r = std::fabs(lift_field<float>(mat2, 0x10 + i * 4)) * hy
                          + std::fabs(lift_field<float>(mat2, 0x00 + i * 4)) * hx
                          + std::fabs(lift_field<float>(mat2, 0x20 + i * 4)) * hz;
            const float c = lift_field<float>(mat2, 0x30 + i * 4);
            min2[i] = c - r;
            max2[i] = c + r;
        }
        ext_007CA280(minOut, min2, minOut);
        ext_007CB8D0(maxOut, max2, maxOut);
    }

    return 1;
}
} // namespace lift_007CA8E0

// [0x007C8BC0] sub_007C8BC0 (70 bytes)
namespace lift_007C8BC0 {
// Known callee 0x007DE8C0: ItemPairSet::releaseItemPairs (Validates index, resets the item's six list blocks, clears its pair-state nibbles against every other item (calling PairTable_RemoveOrMarkEntry on matches), unlinks it if flagged, then pushes its id onto the free-id array and marks the slot free.)
extern uint8_t ext_007DE8C0(uint32_t id); // ItemPairSet::releaseItemPairs
// Known callee 0x007DCED0: Unknown::flushHashedEntries_007DCED0 (Drains hash-indexed list A (removing each node from its bucket chain and notifying callbacks), then rebuilds list B into a MemoryChunk-backed buffer and resets both lists.)
extern void ext_007DCED0(void* self); // flushHashedEntries_007DCED0

// @name ItemPairHolder::releaseAndReset
// @class ItemPairHolder
// @summary Releases this holder's item pairs; on success clears the pair-set link and item id and returns 1, else 0.
// @field ItemPairHolder +0x0C void* pairSet
// @field ItemPairHolder +0x20 uint32_t itemId
// @field ItemPairSet +0x2C void* pairTable
uint32_t fn_007C8BC0(void* self) {
    void* set = lift_field<void*>(self, 0x0C);
    if (set == nullptr) {
        return 0;
    }

    uint8_t released = ext_007DE8C0(lift_field<uint32_t>(self, 0x20));

    // The original re-reads the pair-set pointer after the first call.
    set = lift_field<void*>(self, 0x0C);
    ext_007DCED0(lift_field<void*>(set, 0x2C));

    if (released == 0) {
        return 0;
    }

    lift_field<void*>(self, 0x0C) = nullptr;
    lift_field<uint32_t>(self, 0x20) = 0xFFFFFFFFu;
    return 1;
}
} // namespace lift_007C8BC0

// [0x007C8D00]
namespace lift_007C8D00 {
// @name SlotTable::releaseAllAndFlush
// @class SlotTable
// @summary Iterates all valid slots in the table, releases each ItemPairHolder, flushes hashed entries at +0x2c, and notifies/resets the pair.
// @field SlotTable +0x2c void* field_0x2c


extern uint32_t* ext_007C8C70(uint32_t arg0_unused, uint32_t* p); // descriptiveName_007C8C70
extern int32_t ext_007C8C90(void* self, int32_t* cursor, int32_t* out); // SlotTable::nextValidSlot
extern uint32_t ext_007C8BC0(void* self); // ItemPairHolder::releaseAndReset
extern void ext_007DCED0(void* self); // flushHashedEntries_007DCED0
extern void ext_007DD040(void* self); // NotifyAndResetPair

void fn_007C8D00(void* self) {
    uint32_t cursor[2];
    ext_007C8C70(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), cursor);

    int32_t out = 0;
    while (ext_007C8C90(self, reinterpret_cast<int32_t*>(cursor), &out) != 0) {
        ext_007C8BC0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(out))));
    }

    ext_007DCED0(lift_field<void*>(self, 0x2c));
    ext_007DD040(self);
}
} // namespace lift_007C8D00

// [0x007C6E80]
namespace lift_007C6E80 {
// @name ItemPairHolder::destroyAndUnlink
// @class ItemPairHolder
// @summary Releases item pairs, frees optional buffer, unlinks from owner's circular list, and decrements owner count.
// @field ItemPairHolder +0x00 void* owner
// @field ItemPairHolder +0x04 void* prev
// @field ItemPairHolder +0x08 void* next
// @field ItemPairHolder +0x0c uint32_t pairSetLink
// @field ItemPairHolder +0x34 void* field_0x34
// @field ItemPairHolder +0x40 uint32_t flags
// @field ItemPairHolder +0x44 uint8_t field_0x44


extern uint32_t ext_007C8BC0(void* self); // ItemPairHolder::releaseAndReset
extern uint16_t ext_007D48A0(); // ReturnZeroWord
extern void ext_007D5A00(void* owner, void* field_0x44); // processListAndReleaseHead

void fn_007C6E80(void* self) {
    if (lift_field<uint32_t>(self, 0x0c) != 0) {
        ext_007C8BC0(self);
    }

    if ((lift_field<uint8_t>(self, 0x40) & 0x1) != 0) {
        void* owner = lift_field<void*>(self, 0x00);
        void* alloc = lift_field<void*>(owner, 0xb0);
        auto free_fn = lift_field<void (*)(void*)>(alloc, 0x10);
        free_fn(lift_field<void*>(self, 0x34));

        owner = lift_field<void*>(self, 0x00);
        alloc = lift_field<void*>(owner, 0xb0);
        uint16_t zero_word = ext_007D48A0();
        auto free_fn2 = lift_field<void (*)(uint32_t, void*)>(alloc, 0x10);
        free_fn2(static_cast<uint32_t>(zero_word), static_cast<uint8_t*>(self) + 0x44);

        lift_field<uint32_t>(self, 0x40) &= ~1u;
    }

    void* owner = lift_field<void*>(self, 0x00);
    ext_007D5A00(owner, static_cast<uint8_t*>(self) + 0x44);

    if (lift_field<void*>(owner, 0x08) == self) {
        void* next = lift_field<void*>(self, 0x08);
        lift_field<void*>(owner, 0x08) = (next != self) ? next : nullptr;
    }

    auto on_destroy = lift_field<void (*)(void*)>(owner, 0x9c);
    if (on_destroy != nullptr) {
        on_destroy(self);
    }

    void* next = lift_field<void*>(self, 0x08);
    void* prev = lift_field<void*>(self, 0x04);
    lift_field<void*>(next, 0x04) = prev;
    lift_field<void*>(prev, 0x08) = next;

    lift_field<int32_t>(owner, 0x18) -= 1;
}
} // namespace lift_007C6E80

// [0x007C7130] sub_007C7130 (29 bytes)
namespace lift_007C7130 {
// Known callee 0x007C6E80: ItemPairHolder::destroyAndUnlink (Releases item pairs, frees optional buffer, unlinks from owner's circular list, and decrements owner count.)
extern void ext_007C6E80(void* self); // ItemPairHolder::destroyAndUnlink
extern uint32_t mem_00AB28C8;

// @name ItemPairHolder::destroyAndUnlinkThenNotify
// @class ItemPairHolder
// @summary Calls destroyAndUnlink on self, then invokes the indirect callback in mem_00AB28C8 with (self->+0x00 + 0x4C, self).
// @field ItemPairHolder +0x00 uint32_t ownerLinkPtr
void fn_007C7130(void* self) {
    ext_007C6E80(self);

    uint32_t base = lift_field<uint32_t>(self, 0x00);
    uintptr_t arg1 = static_cast<uintptr_t>(base) + 0x4C;

    auto fn = reinterpret_cast<void (*)(void*, void*)>(static_cast<uintptr_t>(mem_00AB28C8));
    fn(reinterpret_cast<void*>(arg1), self);
}
} // namespace lift_007C7130

// [0x007C38E0] sub_007C38E0 (737 bytes)
namespace lift_007C38E0 {
// Slicing-by-4 table lookups (256 x uint32 each), indexed by byte lane.
extern const uint32_t mem_0099A710[256];
extern const uint32_t mem_0099AB10[256];
extern const uint32_t mem_0099AF10[256];
extern const uint32_t mem_0099B310[256];

// @name crc32Update
// @summary Table-driven CRC-32 update over a byte buffer (byte head, 32-byte and 4-byte slicing blocks, byte tail); returns the finalized CRC.
uint32_t fn_007C38E0(uint32_t crc, const uint8_t* buf, uint32_t len) {
    auto ld = [](const uint8_t* q) -> uint32_t {
        return uint32_t(q[0]) | (uint32_t(q[1]) << 8) |
               (uint32_t(q[2]) << 16) | (uint32_t(q[3]) << 24);
    };
    // One 32-bit slicing step: combines the four byte lanes of x.
    auto step = [](uint32_t x) -> uint32_t {
        return mem_0099B310[x & 0xFF] ^ mem_0099AF10[(x >> 8) & 0xFF] ^
               mem_0099AB10[(x >> 16) & 0xFF] ^ mem_0099A710[x >> 24];
    };

    uint32_t c = ~crc;
    const uint8_t* p = buf;
    uint32_t n = len;

    // Byte-at-a-time head until p is 4-byte aligned.
    while (n != 0 && (reinterpret_cast<uintptr_t>(p) & 3) != 0) {
        c = (c >> 8) ^ mem_0099A710[(c ^ *p) & 0xFF];
        ++p;
        --n;
    }

    // 32-byte blocks (8 words per block, chained through the step function).
    while (n >= 32) {
        uint32_t x = c ^ ld(p);
        x = step(x) ^ ld(p + 4);
        x = step(x) ^ ld(p + 8);
        x = step(x) ^ ld(p + 12);
        x = step(x) ^ ld(p + 16);
        x = step(x) ^ ld(p + 20);
        x = step(x) ^ ld(p + 24);
        x = step(x) ^ ld(p + 28);
        c = step(x);
        p += 32;
        n -= 32;
    }

    // Remaining 4-byte words.
    while (n >= 4) {
        c = step(c ^ ld(p));
        p += 4;
        n -= 4;
    }

    // Byte-at-a-time tail.
    while (n != 0) {
        c = (c >> 8) ^ mem_0099A710[(c ^ *p) & 0xFF];
        ++p;
        --n;
    }

    return ~c;
}
} // namespace lift_007C38E0

// [0x007C38C0] sub_007C38C0 (18 bytes)
namespace lift_007C38C0 {
// Known callee 0x007C38E0: crc32Update (Table-driven CRC-32 update over a byte buffer (byte head, 32-byte and 4-byte slicing blocks, byte tail); returns the finalized CRC.)
extern uint32_t ext_007C38E0(uint32_t crc, const uint8_t* buf, uint32_t len); // crc32Update

// @name crc32UpdateGuarded
// @class <none>
// @summary Returns 0 for a null buffer; otherwise tail-calls crc32Update with the same arguments.
uint32_t fn_007C38C0(uint32_t crc, const uint8_t* buf, uint32_t len) {
    if (buf == nullptr) {
        return 0;
    }
    return ext_007C38E0(crc, buf, len);
}
} // namespace lift_007C38C0

// [0x007C23C0] sub_007C23C0 (130 bytes)
namespace lift_007C23C0 {
// Known callee 0x007C3790: adler32Update (Adler-32 checksum update over a byte buffer (NMAX=5552 blocks, mod 65521); NULL buf returns 1)
extern uint32_t ext_007C3790(uint32_t adler, const uint8_t* buf, uint32_t len); // adler32Update
// Known callee 0x007C38C0: crc32UpdateGuarded (Returns 0 for a null buffer; otherwise tail-calls crc32Update with the same arguments.)
extern uint32_t ext_007C38C0(uint32_t crc, const uint8_t* buf, uint32_t len); // crc32UpdateGuarded

// @name readChecksummedChunk_007C23C0 (descriptive; owner class not identified)
// @summary Copies min(remaining, want) bytes from the source cursor at +0x00 to dst, advancing the cursor, the position counter at +0x08 and decrementing remaining at +0x04; when the checksum mode at config->+0x18 is 1 (Adler-32) or 2 (CRC-32) the running checksum at +0x30 is updated over the copied bytes. Returns the byte count copied (0 if none).
// @field Unknown +0x00 uint8_t* srcCursor
// @field Unknown +0x04 uint32_t remaining
// @field Unknown +0x08 uint32_t position
// @field Unknown +0x1c void* config
// @field Unknown +0x30 uint32_t checksum

uint32_t fn_007C23C0(void* self, uint8_t* dst, uint32_t want) {
    uint8_t*& srcCursor = lift_field<uint8_t*>(self, 0x00);
    uint32_t& remaining = lift_field<uint32_t>(self, 0x04);
    uint32_t& position = lift_field<uint32_t>(self, 0x08);
    uint32_t& checksum = lift_field<uint32_t>(self, 0x30);
    void* config = lift_field<void*>(self, 0x1c);
    const uint32_t mode = lift_field<uint32_t>(config, 0x18);

    uint32_t n = remaining;
    if (n > want) {
        n = want;
    }
    if (n == 0) {
        return 0;
    }

    remaining -= n;
    if (mode == 1) {
        checksum = ext_007C3790(checksum, srcCursor, n);
    } else if (mode == 2) {
        checksum = ext_007C38C0(checksum, srcCursor, n);
    }

    std::memcpy(dst, srcCursor, n);
    position += n;
    srcCursor += n;
    return n;
}
} // namespace lift_007C23C0

// [0x007C22B0]
namespace lift_007C22B0 {
// @name DeflateState::fillWindow
// @class DeflateState
// @summary Slides the deflate window and hash tables when needed and reads more input into the lookahead buffer.
// @field DeflateState +0x00 void* strm
// @field DeflateState +0x24 uint32_t w_size
// @field DeflateState +0x30 uint8_t* window
// @field DeflateState +0x34 uint32_t window_size
// @field DeflateState +0x38 uint16_t* prev
// @field DeflateState +0x3c uint16_t* head
// @field DeflateState +0x40 uint32_t ins_h
// @field DeflateState +0x44 uint32_t hash_size
// @field DeflateState +0x4c uint32_t hash_mask
// @field DeflateState +0x50 uint32_t hash_shift
// @field DeflateState +0x54 uint32_t block_start
// @field DeflateState +0x64 uint32_t strstart
// @field DeflateState +0x68 uint32_t match_start
// @field DeflateState +0x6c uint32_t lookahead


extern uint32_t ext_007C23C0(void* self, uint8_t* dst, uint32_t want); // readChecksummedChunk_007C23C0 (descriptive; owner class not identified)

void fn_007C22B0(void* self) {
    uint32_t wsize = lift_field<uint32_t>(self, 0x24);
    uint32_t lookahead = 0;

    do {
        uint32_t more = lift_field<uint32_t>(self, 0x34)
                      - lift_field<uint32_t>(self, 0x6c)
                      - lift_field<uint32_t>(self, 0x64);
        uint32_t strstart = lift_field<uint32_t>(self, 0x64);
        uint32_t threshold = lift_field<uint32_t>(self, 0x24) + wsize - 0x106u;

        if (strstart >= threshold) {
            uint8_t* window = lift_field<uint8_t*>(self, 0x30);
            std::memcpy(window, window + wsize, wsize);

            lift_field<uint32_t>(self, 0x68) -= wsize;
            lift_field<uint32_t>(self, 0x64) -= wsize;
            lift_field<uint32_t>(self, 0x54) -= wsize;

            uint32_t n = lift_field<uint32_t>(self, 0x44);
            uint16_t* p = lift_field<uint16_t*>(self, 0x3c) + n;
            do {
                --p;
                uint32_t m = *p;
                *p = (m >= wsize) ? static_cast<uint16_t>(m - wsize) : 0;
            } while (--n != 0);

            n = wsize;
            p = lift_field<uint16_t*>(self, 0x38) + n;
            do {
                --p;
                uint32_t m = *p;
                *p = (m >= wsize) ? static_cast<uint16_t>(m - wsize) : 0;
            } while (--n != 0);

            more += wsize;
        }

        void* strm = lift_field<void*>(self, 0x00);
        if (lift_field<uint32_t>(strm, 0x04) == 0) {
            break;
        }

        uint8_t* dst = lift_field<uint8_t*>(self, 0x30)
                     + lift_field<uint32_t>(self, 0x64)
                     + lift_field<uint32_t>(self, 0x6c);
        uint32_t n = ext_007C23C0(strm, dst, more);

        lookahead = lift_field<uint32_t>(self, 0x6c) + n;
        lift_field<uint32_t>(self, 0x6c) = lookahead;

        if (lookahead >= 3) {
            uint8_t* ptr = lift_field<uint8_t*>(self, 0x30) + lift_field<uint32_t>(self, 0x64);
            uint32_t ins_h = ptr[0];
            uint32_t hash_shift = lift_field<uint32_t>(self, 0x50);
            ins_h = ((ins_h << (hash_shift & 0x1fu)) ^ ptr[1]) & lift_field<uint32_t>(self, 0x4c);
            lift_field<uint32_t>(self, 0x40) = ins_h;
        }
    } while (lookahead < 0x106u && lift_field<uint32_t>(lift_field<void*>(self, 0x00), 0x04) != 0);
}
} // namespace lift_007C22B0

// [0x007CE5E0]
namespace lift_007CE5E0 {
// @name fillFrameRows_007CE5E0
// @summary Seeds three row-table slots with 1.0, writes per-axis float differences of two float[3] vectors into the row table and an index-addressed float table, and optionally fills a second column set from c-d differences.
// @field Unknown +0x00 uint8_t* row_table
// @field Unknown +0x04 int32_t row
// @field Unknown +0x28 float* col_a_table
// @field Unknown +0x2c int32_t col_a_index
// @field Unknown +0x34 float* col_b_table
// @field Unknown +0x38 int32_t col_b_index
// @field Unknown +0x40 float* col_c_table
// @field Unknown +0x44 int32_t col_c_index

extern const float mem_0093F7B8;     // -1.0f
extern const double mem_00993830;    // -1.0 (double)
extern const uint32_t mem_0093C1A8;  // 0xFF7FFFFF (-FLT_MAX)
extern const uint32_t mem_0099D148;  // 0x7F7FFFFF (+FLT_MAX)

void ext_007CE490(int32_t row, void* self, const void* src);  // Unknown::fillStridedTables_007CE490

void fn_007CE5E0(void* self,
                 [[maybe_unused]] int32_t arg_08,
                 [[maybe_unused]] int32_t arg_0c,
                 [[maybe_unused]] int32_t arg_10,
                 [[maybe_unused]] int32_t arg_14,
                 [[maybe_unused]] int32_t arg_18,
                 [[maybe_unused]] int32_t arg_1c,
                 [[maybe_unused]] int32_t arg_20,
                 const void* src,
                 [[maybe_unused]] int32_t arg_28,
                 const float* a,
                 const float* d,
                 const float* b,
                 const float* c,
                 int32_t flag)
{
    ext_007CE490(0, self, src);
    ext_007CE490(1, self, src);
    ext_007CE490(2, self, src);

    uint8_t* base = lift_field<uint8_t*>(self, 0x00);
    const int32_t row = lift_field<int32_t>(self, 0x04);
    uint8_t* P = base + (static_cast<uint32_t>(row) << 6);  // row slot, 64-byte stride

    const float neg1 = static_cast<float>(mem_00993830);
    const float negFltMax = std::bit_cast<float>(mem_0093C1A8);
    const float fltMax = std::bit_cast<float>(mem_0099D148);

    // Unit marks at row+0x00, +0x44, +0x88.
    lift_field<float>(P, 0x00) = 1.0f;
    lift_field<float>(P, 0x44) = 1.0f;
    lift_field<float>(P, 0x88) = 1.0f;

    // Per-axis differences b - a.
    const float dx = b[0] - a[0];
    const float dy = b[1] - a[1];
    const float dz = b[2] - a[2];
    lift_field<float>(P, 0x10) = 0.0f;
    lift_field<float>(P, 0x14) = dz;
    lift_field<float>(P, 0x18) = -dy;
    lift_field<float>(P, 0x50) = -dz;
    lift_field<float>(P, 0x54) = 0.0f;
    lift_field<float>(P, 0x58) = dx;
    lift_field<float>(P, 0x90) = dy;
    lift_field<float>(P, 0x94) = -dx;
    lift_field<float>(P, 0x98) = 0.0f;

    // Index-addressed table A: b - c at k, k+1, k+2.
    float* colA = lift_field<float*>(self, 0x28);
    const int32_t kA = lift_field<int32_t>(self, 0x2c);
    colA[kA + 0] = b[0] - c[0];
    colA[kA + 1] = b[1] - c[1];
    colA[kA + 2] = b[2] - c[2];

    if (flag != 0) {
        lift_field<float>(P, 0x20) = mem_0093F7B8;
        lift_field<float>(P, 0x64) = mem_0093F7B8;
        lift_field<float>(P, 0xa8) = mem_0093F7B8;

        // c - d differences.
        const float fx = c[0] - d[0];
        const float fy = c[1] - d[1];
        const float fz = c[2] - d[2];
        lift_field<float>(P, 0x30) = 0.0f;
        lift_field<float>(P, 0x34) = fz * neg1;
        lift_field<float>(P, 0x38) = fy;
        lift_field<float>(P, 0x70) = fz;
        lift_field<float>(P, 0x74) = 0.0f;
        lift_field<float>(P, 0x78) = fx * neg1;
        lift_field<float>(P, 0xb0) = fy * neg1;
        lift_field<float>(P, 0xb4) = fx;
        lift_field<float>(P, 0xb8) = 0.0f;
    }

    // Tail: table B and table C seeded with -FLT_MAX / +FLT_MAX at index and index+1/+2.
    const int32_t m = lift_field<int32_t>(self, 0x38);
    const int32_t n = lift_field<int32_t>(self, 0x44);
    float* colB = lift_field<float*>(self, 0x34);
    float* colC = lift_field<float*>(self, 0x40);
    colB[m + 0] = negFltMax;
    colC[n + 0] = fltMax;
    colB[m + 1] = negFltMax;
    colC[n + 1] = fltMax;
    colB[m + 2] = negFltMax;
    colC[n + 2] = fltMax;
}
} // namespace lift_007CE5E0

// [0x007CB050] sub_007CB050 (809 bytes)
namespace lift_007CB050 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
extern uint32_t ext_007D48A0(); // ReturnZeroWord
// Known callee 0x007CA280: Vec3ComponentMinNanToA (Componentwise select of three floats: out[i] = (a[i] > b[i]) ? b[i] : a[i]; ties and unordered (NaN) pick a.)
extern void ext_007CA280(void* a, void* b, void* out); // Vec3ComponentMinNanToA
// Known callee 0x007CB8D0: vec3_ComponentwiseMax (Stores componentwise max of two float[3] vectors (a at edx, b at ecx) into out (esi); NaN in b yields b.)
extern void ext_007CB8D0(void* a, void* b, void* out); // vec3_ComponentwiseMax

// @name computeAxisProjectionPair_007CB050
// @summary Writes two 3-float vector results into self+0x08 and self+0x14 from a pointer chain (ext_007D5AE0/ext_007D48A0) and an optional second vec3 triple c; returns 1.
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0C
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1C float field_0x1C
int fn_007CB050(void* self, void* c) {
    // 1.0f - t*t clamped: sqrt(t) when t > 0, else 0 (NaN also yields 0, matching the x87 fcom branch).
    auto sqrtOrZero = [](float t) -> float { return t > 0.0f ? std::sqrt(t) : 0.0f; };

    // edi = 32-bit value from ext_007D5AE0(self); ebx = eax from ext_007D48A0().
    void* q = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D5AE0(self)));
    void* b = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007D48A0()));

    const float q10 = lift_field<float>(q, 0x10);
    const float q14 = lift_field<float>(q, 0x14);

    const float bx = lift_field<float>(b, 0x20);
    const float by = lift_field<float>(b, 0x24);
    const float bz = lift_field<float>(b, 0x28);
    const float b30 = lift_field<float>(b, 0x30);
    const float b34 = lift_field<float>(b, 0x34);
    const float b38 = lift_field<float>(b, 0x38);

    const float c10 = sqrtOrZero(1.0f - bx * bx);
    const float c18 = sqrtOrZero(1.0f - by * by);
    const float c20 = sqrtOrZero(1.0f - bz * bz);

    const float d0 = std::fabs(bx) * q14 + q10 * c10;
    const float d1 = std::fabs(by) * q14 + q10 * c18;
    const float d2 = std::fabs(bz) * q14 + q10 * c20;

    lift_field<float>(self, 0x08) = b30 - d0;
    lift_field<float>(self, 0x0C) = b34 - d1;
    lift_field<float>(self, 0x10) = b38 - d2;
    lift_field<float>(self, 0x14) = d0 + b30;
    lift_field<float>(self, 0x18) = d1 + b34;
    lift_field<float>(self, 0x1C) = d2 + b38;

    // Second pass only when the optional pointer argument is non-null.
    if (c != nullptr) {
        const float cu = lift_field<float>(c, 0x20);
        const float cv = lift_field<float>(c, 0x24);
        const float cw = lift_field<float>(c, 0x28);

        const float m0 = sqrtOrZero(1.0f - cu * cu);
        const float m1 = sqrtOrZero(1.0f - cv * cv);
        const float m2 = sqrtOrZero(1.0f - cw * cw);

        const float e0 = std::fabs(cu) * q14 + q10 * m0;
        const float e1 = std::fabs(cv) * q14 + q10 * m1;
        const float e2 = std::fabs(cw) * q14 + q10 * m2;

        const float c30 = lift_field<float>(c, 0x30);
        const float c34 = lift_field<float>(c, 0x34);
        const float c38 = lift_field<float>(c, 0x38);

        float g[3] = {c30 - e0, c34 - e1, c38 - e2};
        float f[3] = {e0 + c30, e1 + c34, e2 + c38};

        // a = edx = self+0x08, b = ecx = g, out = esi = self+0x08
        ext_007CA280(static_cast<uint8_t*>(self) + 0x08, g, static_cast<uint8_t*>(self) + 0x08);
        // a = edx = self+0x14, b = ecx = f, out = esi = self+0x14
        ext_007CB8D0(static_cast<uint8_t*>(self) + 0x14, f, static_cast<uint8_t*>(self) + 0x14);
    }

    return 1;
}
} // namespace lift_007CB050

// [0x007C4FB0] sub_007C4FB0 (1040 bytes)
namespace lift_007C4FB0 {
extern int mem_0099CF58;
extern int mem_0099C710;
extern int mem_0099D058;
extern int mem_0099CD58;
extern int mem_0099CE58;
extern int mem_0099C788;
extern int mem_0099D0D0;


// One Huffman/deflate-style code table entry: {u16 code; u16 len;}.
struct BitCode {
    uint16_t code;
    uint16_t len;
};

// Appends the low `len` bits of `value` to the BitWriter's 16-bit accumulator
// (bitAcc @ +0x16B0, bitCount @ +0x16B4). When the accumulator would overflow,
// two bytes are flushed to outBuf (@ +0x08) at outPos (@ +0x14) and the
// overflow bits become the new accumulator.
inline void putBits(void* self, uint32_t value, int len) {
    uint8_t*& outBuf = lift_field<uint8_t*>(self, 0x08);
    int32_t& outPos = lift_field<int32_t>(self, 0x14);
    uint16_t& bitAcc = lift_field<uint16_t>(self, 0x16B0);
    int32_t& bitCount = lift_field<int32_t>(self, 0x16B4);

    const uint16_t v = static_cast<uint16_t>(value);
    const int b = bitCount;
    bitAcc = static_cast<uint16_t>(bitAcc | (static_cast<uint32_t>(v) << b));
    if (b + len <= 16) {
        bitCount = b + len;
        return;
    }
    outBuf[outPos] = static_cast<uint8_t>(bitAcc);
    outBuf[outPos + 1] = static_cast<uint8_t>(bitAcc >> 8);
    outPos += 2;
    bitAcc = static_cast<uint16_t>(static_cast<uint32_t>(v) >> (16 - b));
    bitCount = b + len - 16;
}


// @name BitWriter::encodeLzSymbols_007C4FB0
// @class BitWriter
// @summary Emits a deflate-style symbol stream (literals and length/distance pairs) into the bit writer, then the end-of-block code, recording the EOB code length.
// @field BitWriter +0x08 uint8_t* outBuf
// @field BitWriter +0x14 int32_t outPos
// @field BitWriter +0x1690 uint8_t* field_0x1690
// @field BitWriter +0x1698 int32_t field_0x1698
// @field BitWriter +0x169C uint16_t* field_0x169c
// @field BitWriter +0x16AC uint32_t field_0x16ac
// @field BitWriter +0x16B0 uint16_t bitAcc
// @field BitWriter +0x16B4 int32_t bitCount
void fn_007C4FB0(void* self, const lift_007C4FB0::BitCode* lenTab, const lift_007C4FB0::BitCode* distTab) {
    using lift_007C4FB0::BitCode;
    using lift_007C4FB0::putBits;

    const uint8_t* symbols = lift_field<const uint8_t*>(self, 0x1690);
    const uint16_t* distances = lift_field<const uint16_t*>(self, 0x169C);
    const int32_t count = lift_field<int32_t>(self, 0x1698);

    const uint8_t* lenClass = reinterpret_cast<const uint8_t*>(&mem_0099CF58);
    const uint32_t* lenExtraBits = reinterpret_cast<const uint32_t*>(&mem_0099C710);
    const uint32_t* lenBase = reinterpret_cast<const uint32_t*>(&mem_0099D058);
    const uint8_t* distLow = reinterpret_cast<const uint8_t*>(&mem_0099CD58);
    const uint8_t* distHigh = reinterpret_cast<const uint8_t*>(&mem_0099CE58);
    const uint32_t* distExtraBits = reinterpret_cast<const uint32_t*>(&mem_0099C788);
    const uint32_t* distBase = reinterpret_cast<const uint32_t*>(&mem_0099D0D0);

    for (int32_t i = 0; i < count; ++i) {
        const uint32_t dist = distances[i];
        const uint32_t sym = symbols[i];
        if (dist == 0) {
            // Literal: emit its table code directly.
            const BitCode& e = lenTab[sym];
            putBits(self, e.code, e.len);
            continue;
        }

        // Match: length code, then its extra bits.
        const uint32_t lc = lenClass[sym];
        const BitCode& le = lenTab[256 + lc];
        putBits(self, le.code, le.len);
        if (lenExtraBits[lc] != 0) {
            putBits(self, sym - lenBase[lc], static_cast<int>(lenExtraBits[lc]));
        }

        // Distance code, then its extra bits.
        const uint32_t dm1 = dist - 1;
        const uint32_t dc = (dm1 < 0x100) ? distLow[dm1] : distHigh[dm1 >> 7];
        const BitCode& de = distTab[dc];
        putBits(self, de.code, de.len);
        if (distExtraBits[dc] != 0) {
            putBits(self, dm1 - distBase[dc], static_cast<int>(distExtraBits[dc]));
        }
    }

    // End-of-block (symbol 256) from the literal/length table.
    const BitCode& eob = lenTab[256];
    putBits(self, eob.code, eob.len);
    lift_field<uint32_t>(self, 0x16AC) = eob.len;
}
} // namespace lift_007C4FB0

// [0x007CBD10] sub_007CBD10 (1062 bytes)
namespace lift_007CBD10 {
// Known callee 0x007CB970: readFloatAt10 (Returns the float stored at offset 0x10 of the object passed as the first argument.)
extern float ext_007CB970(void* self); // readFloatAt10
// Known callee 0x007CB9C0: descriptiveName_007CB9C0 (doubleFloatField14) (Returns twice the float at offset +0x14 of the object passed in (self + 0x14) * 2.)
extern float ext_007CB9C0(void* self); // descriptiveName_007CB9C0 (doubleFloatField14)
// .rdata double 0.5
extern const double mem_00993828; // 0.5
// Record table in .data: 6-float records at 0x18 stride, read in three batches (0x0099D8C8 is the lowest byte touched).
extern const float mem_0099D8C8[]; // -1f

namespace {

constexpr ptrdiff_t kRecordTableBase = 0x0099D8C8;

struct Point3 {
    float x;
    float y;
    float z;
};

// Row-vector transform (x, y, z, 1) * M for the 4x4 row-major matrix at m.
// Rows are 0x10 apart (input axis), columns are 4 bytes apart (output axis); row 3 holds the translation.
Point3 transformPoint(const void* m, float x, float y, float z) {
    const auto M = [m](ptrdiff_t off) -> double { return lift_field<float>(m, off); };
    const double dx = x;
    const double dy = y;
    const double dz = z;
    Point3 r{};
    r.x = static_cast<float>(((dx * M(0x00) + dy * M(0x10)) + dz * M(0x20)) + M(0x30));
    r.y = static_cast<float>(((dx * M(0x04) + dy * M(0x14)) + dz * M(0x24)) + M(0x34));
    r.z = static_cast<float>(((dx * M(0x08) + dy * M(0x18)) + dz * M(0x28)) + M(0x38));
    return r;
}

// Forwards a pair of points to the emitter held by self->+0x0C->+0xB0 (slot +0x20, context +0x24).
void emitPointPair(void* self, const Point3& a, const Point3& b) {
    using EmitFn = void (*)(int, float*, float*, void*);
    void* host = lift_field<void*>(self, 0x0C);
    void* iface = lift_field<void*>(host, 0xB0);
    EmitFn fn = reinterpret_cast<EmitFn>(lift_field<void*>(iface, 0x20));
    fn(4, const_cast<float*>(&a.x), const_cast<float*>(&b.x), lift_field<void*>(iface, 0x24));
}

}  // namespace

// @name emitTransformedPointPairs_007CBD10
// @summary For a tagged object (type byte 5), scales three batches of table records by readFloatAt10 and 0.5*doubleFloatField14, transforms each pair of 3-point groups by the 4x4 matrix in the second argument, and emits every pair to the sink at self->+0x0C->+0xB0.
// @field Unknown +0x00 uint8_t typeTag
// @field Unknown +0x0C void* sinkHost
// @field SinkHost +0xB0 void* sinkIface
// @field SinkIface +0x20 void* emitFn
// @field SinkIface +0x24 void* emitContext
// @field Transform4x4 +0x00 float m00
// @field Transform4x4 +0x04 float m01
// @field Transform4x4 +0x08 float m02
// @field Transform4x4 +0x10 float m10
// @field Transform4x4 +0x14 float m11
// @field Transform4x4 +0x18 float m12
// @field Transform4x4 +0x20 float m20
// @field Transform4x4 +0x24 float m21
// @field Transform4x4 +0x28 float m22
// @field Transform4x4 +0x30 float tx
// @field Transform4x4 +0x34 float ty
// @field Transform4x4 +0x38 float tz
void fn_007CBD10(void* self, void* other) {
    if (lift_field<uint8_t>(self, 0x00) != 5) {
        return;
    }

    const float f1 = ext_007CB970(self);
    const float s = static_cast<float>(static_cast<double>(ext_007CB9C0(self)) * mem_00993828);

    const uint8_t* tbl = reinterpret_cast<const uint8_t*>(mem_0099D8C8);
    const auto R = [tbl](uint32_t edi, ptrdiff_t off) -> float {
        return lift_field<float>(tbl, static_cast<ptrdiff_t>(edi) - kRecordTableBase + off);
    };

    // Batch 1: records 0x0099DB10 .. 0x0099DC8F, z offset is -s.
    for (uint32_t edi = 0x0099DB10; edi < 0x0099DC90; edi += 0x18) {
        const float t0 = R(edi, -8) * f1;
        const float t1 = R(edi, -4) * f1;
        const float t2 = R(edi, 0) * f1;
        const Point3 a = transformPoint(other, t0, t1, t2 - s);

        const float b0 = R(edi, 4) * f1;
        const float b1 = R(edi, 8) * f1;
        const float b2 = R(edi, 0xc) * f1;
        const Point3 b = transformPoint(other, b0, b1, b2 - s);

        emitPointPair(self, a, b);
    }

    // Batch 2: records 0x0099D990 .. 0x0099DB0F, z offset is +s.
    for (uint32_t edi = 0x0099D990; edi < 0x0099DB10; edi += 0x18) {
        const float t0 = R(edi, -8) * f1;
        const float t1 = R(edi, -4) * f1;
        const float t2 = R(edi, 0) * f1;
        const Point3 a = transformPoint(other, t0, t1, t2 + s);

        const float b0 = R(edi, 4) * f1;
        const float b1 = R(edi, 8) * f1;
        const float b2 = R(edi, 0xc) * f1;
        const Point3 b = transformPoint(other, b0, b1, s + b2);

        emitPointPair(self, a, b);
    }

    // Batch 3: records 0x0099D8CC .. 0x0099D98B, group A scales z by s, group B scales z by s with a +0x10 sample.
    for (uint32_t edi = 0x0099D8CC; edi < 0x0099D98C; edi += 0x18) {
        const float t0 = R(edi, -4) * f1;
        const float t1 = R(edi, 0) * f1;
        const float u = R(edi, 4) * s;
        const Point3 a = transformPoint(other, t0, t1, u);

        const float b0 = R(edi, 8) * f1;
        const float b1 = R(edi, 0xc) * f1;
        const float bu = s * R(edi, 0x10);
        const Point3 b = transformPoint(other, b0, b1, bu);

        emitPointPair(self, a, b);
    }
}
} // namespace lift_007CBD10

// [0x007C1B00]
namespace lift_007C1B00 {
// @name deflate
// @summary Compresses input data into zlib or gzip format according to the flush mode and stream state.
// @field z_stream +0x00 uint8_t* next_in
// @field z_stream +0x04 uint32_t avail_in
// @field z_stream +0x08 uint32_t total_in
// @field z_stream +0x0C uint8_t* next_out
// @field z_stream +0x10 uint32_t avail_out
// @field z_stream +0x18 uint32_t msg
// @field z_stream +0x1C uint8_t* state
// @field z_stream +0x30 uint32_t adler
// @field z_stream +0x32 uint16_t adler_hi
// @field deflate_state +0x00 void* strm
// @field deflate_state +0x04 int32_t status
// @field deflate_state +0x08 uint8_t* pending_buf
// @field deflate_state +0x14 uint32_t pending
// @field deflate_state +0x18 int32_t wrap
// @field deflate_state +0x20 int32_t last_flush
// @field deflate_state +0x28 int32_t w_bits
// @field deflate_state +0x3C uint16_t* head
// @field deflate_state +0x44 uint32_t hash_size
// @field deflate_state +0x64 int32_t dict
// @field deflate_state +0x6C uint32_t lookahead
// @field deflate_state +0x7C int32_t level
// @field deflate_state +0x80 int32_t strategy


extern uint32_t ext_007C38C0(uint32_t crc, const uint8_t* buf, uint32_t len); // crc32UpdateGuarded
extern void ext_007C1F60(void* self, uint32_t value); // writeU16BE
extern uint32_t ext_007C3790(uint32_t adler, const uint8_t* buf, uint32_t len); // adler32Update
extern void ext_007C1F90(void* self); // DeflateState::TransferFromSourceStream
extern void ext_007C3D50(void* self); // BitWriter::writeSyncPadding
extern void ext_007C3CB0(void* self, const uint8_t* src, uint32_t v, uint32_t bits); // ByteBufferWriter::write3BitsAndBlock

extern uint32_t mem_0099A5D4;
extern uint8_t mem_0099A540[]; // "`!|"
extern uint32_t mem_0099A5C8;

int32_t __cdecl sub_007C1B00(void* strm_ptr, int32_t flush) {
    if (!strm_ptr) {
        return -2;
    }
    uint8_t* strm = reinterpret_cast<uint8_t*>(strm_ptr);
    uint8_t* state = *reinterpret_cast<uint8_t**>(strm + 0x1C);
    if (!state || flush > 4 || flush < 0) {
        return -2;
    }

    if (*reinterpret_cast<void**>(strm + 0x0C) == nullptr ||
        (*reinterpret_cast<void**>(strm + 0x00) == nullptr && *reinterpret_cast<uint32_t*>(strm + 0x04) != 0)) {
        *reinterpret_cast<uint32_t*>(strm + 0x18) = mem_0099A5C8;
        return -2;
    }

    int32_t status = *reinterpret_cast<int32_t*>(state + 0x04);
    if (status == 0x29A && flush != 4) {
        *reinterpret_cast<uint32_t*>(strm + 0x18) = mem_0099A5C8;
        return -2;
    }

    if (*reinterpret_cast<uint32_t*>(strm + 0x10) == 0) {
        *reinterpret_cast<uint32_t*>(strm + 0x18) = mem_0099A5D4;
        return -5;
    }

    int32_t old_flush = *reinterpret_cast<int32_t*>(state + 0x20);
    *reinterpret_cast<void**>(state + 0x00) = strm;
    *reinterpret_cast<int32_t*>(state + 0x20) = flush;

    auto put_pending_byte = [&](uint8_t b) {
        uint8_t* pending_buf = *reinterpret_cast<uint8_t**>(state + 0x08);
        uint32_t pending = *reinterpret_cast<uint32_t*>(state + 0x14);
        pending_buf[pending] = b;
        *reinterpret_cast<uint32_t*>(state + 0x14) = pending + 1;
    };

    if (status == 0x2A) {
        int32_t wrap = *reinterpret_cast<int32_t*>(state + 0x18);
        if (wrap == 2) {
            put_pending_byte(0x1F);
            put_pending_byte(0x8B);
            put_pending_byte(0x08);
            put_pending_byte(0x00);
            put_pending_byte(0x00);
            put_pending_byte(0x00);
            put_pending_byte(0x00);
            put_pending_byte(0x00);

            int32_t level = *reinterpret_cast<int32_t*>(state + 0x7C);
            uint8_t xflags = 0;
            if (level == 9) {
                xflags = 2;
            } else if (*reinterpret_cast<int32_t*>(state + 0x80) >= 2 || level < 2) {
                xflags = 4;
            }
            put_pending_byte(xflags);
            put_pending_byte(0xFF);
            *reinterpret_cast<int32_t*>(state + 0x04) = 0x71;
            *reinterpret_cast<uint32_t*>(strm + 0x30) = ext_007C38C0(0, nullptr, 0);
        } else {
            uint32_t header = (static_cast<uint32_t>(*reinterpret_cast<int32_t*>(state + 0x28)) << 12) - 0x7800;
            int32_t strategy = *reinterpret_cast<int32_t*>(state + 0x80);
            uint32_t level_flags = 0;
            if (strategy < 2) {
                int32_t level = *reinterpret_cast<int32_t*>(state + 0x7C);
                if (level >= 2) {
                    if (level < 6) {
                        level_flags = 1;
                    } else {
                        level_flags = (level != 6) ? 3 : 2;
                    }
                }
            }
            header |= (level_flags << 6);
            if (*reinterpret_cast<int32_t*>(state + 0x64) != 0) {
                header |= 0x20;
            }
            *reinterpret_cast<int32_t*>(state + 0x04) = 0x71;
            header += 0x1F - (header % 0x1F);
            ext_007C1F60(state, header);
            if (*reinterpret_cast<int32_t*>(state + 0x64) != 0) {
                ext_007C1F60(state, *reinterpret_cast<uint16_t*>(strm + 0x32));
                ext_007C1F60(state, *reinterpret_cast<uint32_t*>(strm + 0x30) & 0xFFFF);
            }
            *reinterpret_cast<uint32_t*>(strm + 0x30) = ext_007C3790(0, nullptr, 0);
        }
    }

    if (*reinterpret_cast<uint32_t*>(state + 0x14) != 0) {
        ext_007C1F90(strm);
        if (*reinterpret_cast<uint32_t*>(strm + 0x10) == 0) {
            *reinterpret_cast<int32_t*>(state + 0x20) = -1;
            return 0;
        }
    } else if (*reinterpret_cast<uint32_t*>(strm + 0x04) == 0 && flush <= old_flush && flush != 4) {
        *reinterpret_cast<uint32_t*>(strm + 0x18) = mem_0099A5D4;
        return -5;
    }

    status = *reinterpret_cast<int32_t*>(state + 0x04);
    uint32_t avail_in = *reinterpret_cast<uint32_t*>(strm + 0x04);
    if (status == 0x29A && avail_in != 0) {
        *reinterpret_cast<uint32_t*>(strm + 0x18) = mem_0099A5D4;
        return -5;
    }

    if (avail_in != 0 || *reinterpret_cast<uint32_t*>(state + 0x6C) != 0 || (flush != 0 && status != 0x29A)) {
        using deflate_func_t = int32_t(__cdecl*)(void*, int32_t);
        int32_t level = *reinterpret_cast<int32_t*>(state + 0x7C);
        deflate_func_t func = *reinterpret_cast<deflate_func_t*>(mem_0099A540 + level * 12);
        int32_t bstate = func(state, flush);

        if (bstate == 2 || bstate == 3) {
            *reinterpret_cast<int32_t*>(state + 0x04) = 0x29A;
        }
        if (bstate == 0 || bstate == 2) {
            if (*reinterpret_cast<uint32_t*>(strm + 0x10) == 0) {
                *reinterpret_cast<int32_t*>(state + 0x20) = -1;
            }
            return 0;
        }
        if (bstate == 1) {
            if (flush == 1) {
                ext_007C3D50(state);
            } else {
                ext_007C3CB0(state, nullptr, 0, 0);
                if (flush == 3) {
                    uint32_t hash_size = *reinterpret_cast<uint32_t*>(state + 0x44);
                    uint16_t* head = *reinterpret_cast<uint16_t**>(state + 0x3C);
                    head[hash_size - 1] = 0;
                    std::memset(head, 0, (hash_size - 1) * 2);
                }
            }
            ext_007C1F90(strm);
            if (*reinterpret_cast<uint32_t*>(strm + 0x10) == 0) {
                *reinterpret_cast<int32_t*>(state + 0x20) = -1;
                return 0;
            }
        }
    }

    if (flush != 4) {
        return 0;
    }

    int32_t wrap = *reinterpret_cast<int32_t*>(state + 0x18);
    if (wrap <= 0) {
        return 1;
    }

    if (wrap == 2) {
        uint32_t adler = *reinterpret_cast<uint32_t*>(strm + 0x30);
        uint32_t total_in = *reinterpret_cast<uint32_t*>(strm + 0x08);
        put_pending_byte(static_cast<uint8_t>(adler & 0xFF));
        put_pending_byte(static_cast<uint8_t>((adler >> 8) & 0xFF));
        put_pending_byte(static_cast<uint8_t>((adler >> 16) & 0xFF));
        put_pending_byte(static_cast<uint8_t>((adler >> 24) & 0xFF));
        put_pending_byte(static_cast<uint8_t>(total_in & 0xFF));
        put_pending_byte(static_cast<uint8_t>((total_in >> 8) & 0xFF));
        put_pending_byte(static_cast<uint8_t>((total_in >> 16) & 0xFF));
        put_pending_byte(static_cast<uint8_t>((total_in >> 24) & 0xFF));
    } else {
        ext_007C1F60(state, *reinterpret_cast<uint16_t*>(strm + 0x32));
        ext_007C1F60(state, *reinterpret_cast<uint32_t*>(strm + 0x30) & 0xFFFF);
    }

    ext_007C1F90(strm);
    wrap = *reinterpret_cast<int32_t*>(state + 0x18);
    if (wrap > 0) {
        *reinterpret_cast<int32_t*>(state + 0x18) = -wrap;
    }
    return (*reinterpret_cast<uint32_t*>(state + 0x14) == 0) ? 1 : 0;
}
} // namespace lift_007C1B00

// [0x007C3320]
namespace lift_007C3320 {
// @name inflate_table
// @summary Build Huffman decoding table for zlib inflate (CODES, LENS, or DISTS)


namespace {

struct Code {
    uint8_t op;
    uint8_t bits;
    uint16_t val;
};

static const uint16_t lbase[31] = {
    3, 4, 5, 6, 7, 8, 9, 10, 11, 13, 15, 17, 19, 23, 27, 31,
    35, 43, 51, 59, 67, 83, 99, 115, 131, 163, 195, 227, 258, 0, 0
};

static const uint16_t lext[31] = {
    16, 16, 16, 16, 16, 16, 16, 16, 17, 17, 17, 17, 18, 18, 18, 18,
    19, 19, 19, 19, 20, 20, 20, 20, 21, 21, 21, 21, 16, 72, 78
};

static const uint16_t dbase[32] = {
    1, 2, 3, 4, 5, 7, 9, 13, 17, 25, 33, 49, 65, 97, 129, 193,
    257, 385, 513, 769, 1025, 1537, 2049, 3073, 4097, 6145,
    8193, 12289, 16385, 24577, 0, 0
};

static const uint16_t dext[32] = {
    16, 16, 16, 16, 17, 17, 18, 18, 19, 19, 20, 20, 21, 21, 22, 22,
    23, 23, 24, 24, 25, 25, 26, 26, 27, 27, 28, 28, 29, 29, 64, 64
};

} // namespace

int __cdecl sub_007C3320(
    int type,
    const uint16_t* lens,
    uint32_t codes,
    uint32_t** table,
    uint32_t* bits,
    uint16_t* work)
{
    constexpr uint32_t MAXBITS = 15;
    uint16_t count[MAXBITS + 1] = {};
    uint16_t offs[MAXBITS + 1] = {};

    for (uint32_t sym = 0; sym < codes; ++sym) {
        count[lens[sym]]++;
    }

    uint32_t root = *bits;
    uint32_t max = MAXBITS;
    for (; max >= 1; --max) {
        if (count[max] != 0) {
            break;
        }
    }
    if (root > max) {
        root = max;
    }
    if (max == 0) {
        return -1;
    }

    uint32_t min = 1;
    for (; min <= MAXBITS; ++min) {
        if (count[min] != 0) {
            break;
        }
    }
    if (root < min) {
        root = min;
    }

    int32_t left = 1;
    for (uint32_t len = 1; len <= MAXBITS; ++len) {
        left <<= 1;
        left -= count[len];
        if (left < 0) {
            return -1;
        }
    }
    if (left > 0 && (type == 0 || codes - count[0] != 1)) {
        return -1;
    }

    offs[1] = 0;
    for (uint32_t len = 1; len < MAXBITS; ++len) {
        offs[len + 1] = offs[len] + count[len];
    }

    for (uint32_t sym = 0; sym < codes; ++sym) {
        if (lens[sym] != 0) {
            work[offs[lens[sym]]++] = static_cast<uint16_t>(sym);
        }
    }

    const uint16_t* base = nullptr;
    const uint16_t* extra = nullptr;
    int32_t end = -1;
    if (type == 0) {
        base = work;
        extra = work;
        end = 19;
    } else if (type == 1) {
        base = lbase - 257;
        extra = lext - 257;
        end = 256;
    } else {
        base = dbase;
        extra = dext;
        end = -1;
    }

    uint32_t huff = 0;
    uint32_t sym = 0;
    uint32_t len = min;
    Code* next = reinterpret_cast<Code*>(*table);
    uint32_t curr = root;
    uint32_t drop = 0;
    uint32_t low = static_cast<uint32_t>(-1);
    uint32_t used = 1U << root;
    uint32_t mask = used - 1;

    if (type == 1 && used >= 0x506) {
        return 1;
    }

    for (;;) {
        Code here{};
        here.bits = static_cast<uint8_t>(len - drop);
        if (static_cast<int32_t>(work[sym]) < end) {
            here.op = 0;
            here.val = work[sym];
        } else if (static_cast<int32_t>(work[sym]) > end) {
            here.op = static_cast<uint8_t>(extra[work[sym]]);
            here.val = base[work[sym]];
        } else {
            here.op = 32 + 64;
            here.val = 0;
        }

        uint32_t incr = 1U << (len - drop);
        uint32_t fill = 1U << curr;
        min = fill;
        do {
            fill -= incr;
            next[(huff >> drop) + fill] = here;
        } while (fill != 0);

        incr = 1U << (len - 1);
        while (huff & incr) {
            incr >>= 1;
        }
        if (incr != 0) {
            huff &= incr - 1;
            huff += incr;
        } else {
            huff = 0;
        }

        sym++;
        if (--count[len] == 0) {
            if (len == max) {
                break;
            }
            len = lens[work[sym]];
        }

        if (len > root && (huff & mask) != low) {
            if (drop == 0) {
                drop = root;
            }
            next += min;
            curr = len - drop;
            left = static_cast<int32_t>(1U << curr);
            while (curr + drop < max) {
                left -= count[curr + drop];
                if (left <= 0) {
                    break;
                }
                curr++;
                left <<= 1;
            }
            used += 1U << curr;
            if (type == 1 && used >= 0x506) {
                return 1;
            }
            low = huff & mask;
            Code* root_table = reinterpret_cast<Code*>(*table);
            root_table[low].op = static_cast<uint8_t>(curr);
            root_table[low].bits = static_cast<uint8_t>(root);
            root_table[low].val = static_cast<uint16_t>(next - root_table);
        }
    }

    Code here{};
    here.op = 64;
    here.bits = static_cast<uint8_t>(len - drop);
    here.val = 0;
    while (huff != 0) {
        if (drop != 0 && (huff & mask) != low) {
            drop = 0;
            curr = root;
            next = reinterpret_cast<Code*>(*table);
            here.bits = static_cast<uint8_t>(root);
        }
        next[huff >> drop] = here;
        uint32_t incr = 1U << (len - 1);
        while (huff & incr) {
            incr >>= 1;
        }
        if (incr != 0) {
            huff &= incr - 1;
            huff += incr;
        } else {
            huff = 0;
        }
    }

    *table += used;
    *bits = root;
    return 0;
}
} // namespace lift_007C3320

// [0x007C1A30]
namespace lift_007C1A30 {
// @name deflateParams
// @summary Updates the compression level and strategy on an active zlib deflate stream.
// @field z_stream +0x08 uint32_t total_in
// @field z_stream +0x1C void* state
// @field deflate_state +0x74 uint32_t max_chain_length
// @field deflate_state +0x78 uint32_t nice_match
// @field deflate_state +0x7C int32_t level
// @field deflate_state +0x80 int32_t strategy
// @field deflate_state +0x84 uint32_t good_match
// @field deflate_state +0x88 uint32_t max_lazy_match


extern int32_t __cdecl ext_007C1B00(void* strm_ptr, int32_t flush); // deflate
extern uint8_t mem_0099A538[];

extern int32_t __cdecl sub_007C1A30(void* strm_ptr, int32_t level, int32_t strategy) {
    if (strm_ptr == nullptr) {
        return -2;
    }

    void* state = lift_field<void*>(strm_ptr, 0x1C);
    if (state == nullptr) {
        return -2;
    }

    if (level == -1) {
        level = 6;
    } else if (level < 0 || level > 9) {
        return -2;
    }

    if (strategy < 0 || strategy > 3) {
        return -2;
    }

    int32_t ret = 0;
    const uint8_t* table = mem_0099A538;
    int32_t old_level = lift_field<int32_t>(state, 0x7C);

    uint32_t old_func = *reinterpret_cast<const uint32_t*>(table + old_level * 12 + 8);
    uint32_t new_func = *reinterpret_cast<const uint32_t*>(table + level * 12 + 8);

    if (old_func != new_func && lift_field<uint32_t>(strm_ptr, 0x08) != 0) {
        ret = ext_007C1B00(strm_ptr, 1);
    }

    if (lift_field<int32_t>(state, 0x7C) != level) {
        lift_field<int32_t>(state, 0x7C) = level;
        const uint8_t* entry = table + level * 12;
        lift_field<uint32_t>(state, 0x78) = *reinterpret_cast<const uint16_t*>(entry + 2);
        lift_field<uint32_t>(state, 0x84) = *reinterpret_cast<const uint16_t*>(entry + 0);
        lift_field<uint32_t>(state, 0x88) = *reinterpret_cast<const uint16_t*>(entry + 4);
        lift_field<uint32_t>(state, 0x74) = *reinterpret_cast<const uint16_t*>(entry + 6);
    }

    lift_field<int32_t>(state, 0x80) = strategy;
    return ret;
}
} // namespace lift_007C1A30

// [0x007C2E80]
namespace lift_007C2E80 {
// @name inflate_fast
// @summary Fast zlib inflate loop for literal/length and distance decoding
// @field z_stream +0x00 uint8_t* next_in
// @field z_stream +0x04 uint32_t avail_in
// @field z_stream +0x0c uint8_t* next_out
// @field z_stream +0x10 uint32_t avail_out
// @field z_stream +0x18 uint32_t msg
// @field z_stream +0x1c uint8_t* state
// @field inflate_state +0x00 uint32_t mode
// @field inflate_state +0x20 uint32_t* dcode
// @field inflate_state +0x24 uint8_t* window
// @field inflate_state +0x2c uint32_t wsize
// @field inflate_state +0x30 uint32_t hold
// @field inflate_state +0x34 uint32_t bits
// @field inflate_state +0x44 uint32_t write
// @field inflate_state +0x48 uint32_t* lcode
// @field inflate_state +0x4c uint32_t lbits
// @field inflate_state +0x50 uint32_t dbits


void __cdecl sub_007C2E80(uint8_t* strm, uint32_t start) {
    uint8_t* in = lift_field<uint8_t*>(strm, 0x00) - 1;
    uint32_t avail_in = lift_field<uint32_t>(strm, 0x04);
    uint8_t* state = lift_field<uint8_t*>(strm, 0x1c);
    uint8_t* out = lift_field<uint8_t*>(strm, 0x0c) - 1;
    uint32_t avail_out = lift_field<uint32_t>(strm, 0x10);

    uint8_t* last = in + (avail_in - 5);
    uint8_t* beg = out - (start - avail_out);
    uint8_t* end = out + (avail_out - 257);

    uint32_t* dcode = lift_field<uint32_t*>(state, 0x20);
    uint8_t* window = lift_field<uint8_t*>(state, 0x24);
    uint32_t wsize = lift_field<uint32_t>(state, 0x2c);
    uint32_t write = lift_field<uint32_t>(state, 0x44);
    uint32_t* lcode = lift_field<uint32_t*>(state, 0x48);
    uint32_t lbits = lift_field<uint32_t>(state, 0x4c);
    uint32_t dbits = lift_field<uint32_t>(state, 0x50);
    uint32_t hold = lift_field<uint32_t>(state, 0x30);
    uint32_t bits = lift_field<uint32_t>(state, 0x34);

    uint32_t lmask = (1u << lbits) - 1u;
    uint32_t dmask = (1u << dbits) - 1u;

    do {
        if (bits < 15u) {
            hold += static_cast<uint32_t>(*++in) << bits;
            bits += 8u;
            hold += static_cast<uint32_t>(*++in) << bits;
            bits += 8u;
        }

        uint32_t here = lcode[hold & lmask];
        for (;;) {
            uint32_t op = (here >> 8) & 0xffu;
            hold >>= op;
            bits -= op;
            op = here & 0xffu;

            if (op == 0u) {
                *++out = static_cast<uint8_t>(here >> 16);
                break;
            }
            if (op & 16u) {
                uint32_t len = (here >> 16) & 0xffffu;
                op &= 15u;
                if (op != 0u) {
                    if (bits < op) {
                        hold += static_cast<uint32_t>(*++in) << bits;
                        bits += 8u;
                    }
                    len += hold & ((1u << op) - 1u);
                    hold >>= op;
                    bits -= op;
                }

                if (bits < 15u) {
                    hold += static_cast<uint32_t>(*++in) << bits;
                    bits += 8u;
                    hold += static_cast<uint32_t>(*++in) << bits;
                    bits += 8u;
                }

                here = dcode[hold & dmask];
                for (;;) {
                    op = (here >> 8) & 0xffu;
                    hold >>= op;
                    bits -= op;
                    op = here & 0xffu;

                    if (op & 16u) {
                        uint32_t dist = (here >> 16) & 0xffffu;
                        op &= 15u;
                        if (bits < op) {
                            hold += static_cast<uint32_t>(*++in) << bits;
                            bits += 8u;
                            if (bits < op) {
                                hold += static_cast<uint32_t>(*++in) << bits;
                                bits += 8u;
                            }
                        }
                        dist += hold & ((1u << op) - 1u);
                        hold >>= op;
                        bits -= op;

                        uint32_t avail = static_cast<uint32_t>(out - beg);
                        if (dist > avail) {
                            uint32_t back = dist - avail;
                            if (back > write) {
                                lift_field<uint32_t>(strm, 0x18) = 0x00AB265Cu;
                                lift_field<uint32_t>(state, 0x00) = 27u;
                                goto done;
                            }
                            uint8_t* from = window - 1;
                            if (write == 0u) {
                                from += wsize - back;
                                if (back < len) {
                                    len -= back;
                                    do {
                                        *++out = *++from;
                                    } while (--back != 0u);
                                    from = out - dist;
                                }
                            } else if (write < back) {
                                from += wsize + write - back;
                                back -= write;
                                if (back < len) {
                                    len -= back;
                                    do {
                                        *++out = *++from;
                                    } while (--back != 0u);
                                    from = window - 1;
                                    if (write < len) {
                                        len -= write;
                                        uint32_t cnt = write;
                                        do {
                                            *++out = *++from;
                                        } while (--cnt != 0u);
                                        from = out - dist;
                                    }
                                }
                            } else {
                                from += write - back;
                                if (back < len) {
                                    len -= back;
                                    do {
                                        *++out = *++from;
                                    } while (--back != 0u);
                                    from = out - dist;
                                }
                            }
                            while (len > 2u) {
                                *++out = *++from;
                                *++out = *++from;
                                *++out = *++from;
                                len -= 3u;
                            }
                            if (len != 0u) {
                                *++out = *++from;
                                if (len > 1u) {
                                    *++out = *++from;
                                }
                            }
                        } else {
                            uint8_t* from = out - dist;
                            do {
                                *++out = *++from;
                                *++out = *++from;
                                *++out = *++from;
                                len -= 3u;
                            } while (len > 2u);
                            if (len != 0u) {
                                *++out = *++from;
                                if (len > 1u) {
                                    *++out = *++from;
                                }
                            }
                        }
                        break;
                    } else if ((op & 64u) == 0u) {
                        here = dcode[((here >> 16) & 0xffffu) + (hold & ((1u << op) - 1u))];
                    } else {
                        lift_field<uint32_t>(strm, 0x18) = 0x00AB267Cu;
                        lift_field<uint32_t>(state, 0x00) = 27u;
                        goto done;
                    }
                }
                break;
            } else if ((op & 64u) == 0u) {
                here = lcode[((here >> 16) & 0xffffu) + (hold & ((1u << op) - 1u))];
            } else if (op & 32u) {
                lift_field<uint32_t>(state, 0x00) = 11u;
                goto done;
            } else {
                lift_field<uint32_t>(strm, 0x18) = 0x00AB2694u;
                lift_field<uint32_t>(state, 0x00) = 27u;
                goto done;
            }
        }
    } while (in < last && out < end);

done:
    uint32_t len_bytes = bits >> 3;
    in -= len_bytes;
    bits -= len_bytes << 3;
    hold &= (1u << bits) - 1u;

    lift_field<uint8_t*>(strm, 0x00) = in + 1;
    lift_field<uint8_t*>(strm, 0x0c) = out + 1;
    lift_field<uint32_t>(strm, 0x04) = static_cast<uint32_t>(last - in + 5);
    lift_field<uint32_t>(strm, 0x10) = static_cast<uint32_t>(end - out + 257);
    lift_field<uint32_t>(state, 0x30) = hold;
    lift_field<uint32_t>(state, 0x34) = bits;
}
} // namespace lift_007C2E80

// [0x007C8B90]
namespace lift_007C8B90 {
// @name updateSweepBoundsAndFlush_007C8B90
// @summary Updates sweep table object bounds with 0.0f and flushes hashed entries at +0x2C.
// @field Unknown +0x2C void* field_0x2c


extern bool __thiscall ext_007DDEE0(void* this_ptr, float arg1); // SweepTable::UpdateAllObjectBounds
extern void __cdecl ext_007DCED0(void* self); // flushHashedEntries_007DCED0

extern void __cdecl fn_007C8B90(void* self) {
    ext_007DDEE0(self, 0.0f);
    void* entries = lift_field<void*>(self, 0x2c);
    ext_007DCED0(entries);
}
} // namespace lift_007C8B90

// [0x007C4A90]
namespace lift_007C4A90 {
// @name Deflate::send_tree
// @class Deflate
// @summary Encodes and writes a Huffman tree's code lengths using run-length encoding into the bit buffer
// @field Deflate +0x08 uint8_t* pending_buf
// @field Deflate +0x14 uint32_t pending
// @field Deflate +0xa74 uint16_t[573][2] bl_tree
// @field Deflate +0x16b0 uint16_t bi_buf
// @field Deflate +0x16b4 int32_t bi_valid


static inline void send_bits(uint8_t* s, uint16_t value, int32_t length) {
    int32_t bi_valid = lift_field<int32_t>(s, 0x16b4);
    if (bi_valid > 16 - length) {
        uint16_t bi_buf = lift_field<uint16_t>(s, 0x16b0) | static_cast<uint16_t>(value << bi_valid);
        lift_field<uint16_t>(s, 0x16b0) = bi_buf;
        uint8_t* pending_buf = lift_field<uint8_t*>(s, 0x8);
        uint32_t pending = lift_field<uint32_t>(s, 0x14);
        pending_buf[pending++] = static_cast<uint8_t>(bi_buf & 0xff);
        pending_buf[pending++] = static_cast<uint8_t>(bi_buf >> 8);
        lift_field<uint32_t>(s, 0x14) = pending;
        lift_field<uint16_t>(s, 0x16b0) = static_cast<uint16_t>(value >> (16 - bi_valid));
        lift_field<int32_t>(s, 0x16b4) = bi_valid + length - 16;
    } else {
        lift_field<uint16_t>(s, 0x16b0) |= static_cast<uint16_t>(value << bi_valid);
        lift_field<int32_t>(s, 0x16b4) = bi_valid + length;
    }
}

static inline void send_code(uint8_t* s, int32_t c) {
    uint16_t code = lift_field<uint16_t>(s, 0xa74 + 4 * c);
    uint16_t len = lift_field<uint16_t>(s, 0xa76 + 4 * c);
    send_bits(s, code, static_cast<int32_t>(len));
}

void __cdecl sub_007C4A90(uint8_t* s, uint8_t* tree, int32_t max_code) {
    int32_t prevlen = -1;
    int32_t curlen = lift_field<uint16_t>(tree, 0x2);
    int32_t count = 0;
    int32_t max_count = 7;
    int32_t min_count = 4;

    if (curlen == 0) {
        max_count = 138;
        min_count = 3;
    }

    if (max_code < 0) {
        return;
    }

    uint8_t* next_len_ptr = tree + 0x6;
    for (int32_t n = 0; n <= max_code; ++n) {
        int32_t nextlen = lift_field<uint16_t>(next_len_ptr, 0);
        next_len_ptr += 4;
        ++count;

        if (count < max_count && curlen == nextlen) {
            continue;
        }

        if (count < min_count) {
            do {
                send_code(s, curlen);
                --count;
            } while (count != 0);
        } else if (curlen != 0) {
            if (curlen != prevlen) {
                send_code(s, curlen);
                --count;
            }
            send_code(s, 16);
            send_bits(s, static_cast<uint16_t>(count - 3), 2);
        } else if (count <= 10) {
            send_code(s, 17);
            send_bits(s, static_cast<uint16_t>(count - 3), 3);
        } else {
            send_code(s, 18);
            send_bits(s, static_cast<uint16_t>(count - 11), 7);
        }

        count = 0;
        prevlen = curlen;
        if (nextlen == 0) {
            max_count = 138;
            min_count = 3;
        } else if (curlen == nextlen) {
            max_count = 6;
            min_count = 3;
        } else {
            max_count = 7;
            min_count = 4;
        }
        curlen = nextlen;
    }
}
} // namespace lift_007C4A90

// [0x007C4840]
namespace lift_007C4840 {
// @name Deflate::send_all_trees
// @class Deflate
// @summary Writes the header counts and Huffman trees for a dynamic deflate block into the bit buffer
// @field Deflate +0x0008 uint8_t* pending_buf
// @field Deflate +0x0014 uint32_t pending
// @field Deflate +0x008c uint8_t[] dyn_ltree
// @field Deflate +0x0980 uint8_t[] dyn_dtree
// @field Deflate +0x0a76 uint16_t[] bl_tree_len
// @field Deflate +0x16b0 uint16_t bi_buf
// @field Deflate +0x16b4 int32_t bi_valid


extern const uint8_t mem_0099C84C[];
extern void ext_007C4A90(uint8_t* s, uint8_t* tree, int32_t max_code); // Deflate::send_tree

static inline void send_bits(uint8_t* s, uint16_t value, int32_t length) {
    int32_t bi_valid = lift_field<int32_t>(s, 0x16b4);
    uint16_t bi_buf = lift_field<uint16_t>(s, 0x16b0);
    if (bi_valid > 16 - length) {
        bi_buf |= static_cast<uint16_t>(value << bi_valid);
        uint8_t* pending_buf = lift_field<uint8_t*>(s, 0x8);
        uint32_t pending = lift_field<uint32_t>(s, 0x14);
        pending_buf[pending++] = static_cast<uint8_t>(bi_buf & 0xff);
        pending_buf[pending++] = static_cast<uint8_t>(bi_buf >> 8);
        lift_field<uint32_t>(s, 0x14) = pending;
        lift_field<uint16_t>(s, 0x16b0) = static_cast<uint16_t>(value >> (16 - bi_valid));
        lift_field<int32_t>(s, 0x16b4) = bi_valid + length - 16;
    } else {
        lift_field<uint16_t>(s, 0x16b0) = bi_buf | static_cast<uint16_t>(value << bi_valid);
        lift_field<int32_t>(s, 0x16b4) = bi_valid + length;
    }
}

void fn_007C4840(uint8_t* s, int32_t lcodes, int32_t dcodes, int32_t blcodes) {
    send_bits(s, static_cast<uint16_t>(lcodes - 257), 5);
    send_bits(s, static_cast<uint16_t>(dcodes - 1), 5);
    send_bits(s, static_cast<uint16_t>(blcodes - 4), 4);

    for (int32_t rank = 0; rank < blcodes; ++rank) {
        uint8_t idx = mem_0099C84C[rank];
        uint16_t len = lift_field<uint16_t>(s, 0xa76 + static_cast<size_t>(idx) * 4);
        send_bits(s, len, 3);
    }

    ext_007C4A90(s, s + 0x8c, lcodes - 1);
    ext_007C4A90(s, s + 0x980, dcodes - 1);
}
} // namespace lift_007C4840

// [0x007CF820]
namespace lift_007CF820 {
// @name buildJointConstraintJacobian
// @summary Builds 5 or 6 constraint Jacobian rows for a joint, computes wrapped hinge angle and relative quaternion/cross-product terms, and pads constraint buffers.
// @field Constraint +0x00 void* rowTable
// @field Constraint +0x04 int32_t rowBase
// @field Constraint +0x28 float* rhsTable
// @field Constraint +0x2C int32_t rhsIndex
// @field Constraint +0x34 float* loTable
// @field Constraint +0x38 int32_t loIndex
// @field Constraint +0x40 float* hiTable
// @field Constraint +0x44 int32_t hiIndex
// @field Constraint +0x58 int32_t* bodyPairTable
// @field Constraint +0x5C int32_t bodyPairIndex
// @field Joint +0xB4 int32_t bodyIndex0
// @field Joint +0xB8 int32_t bodyIndex1
// @field Joint +0xBC float[16] localMat0
// @field Joint +0xFC float[16] localMat1
// @field Joint +0x13C float[3] anchor0
// @field Joint +0x148 float[3] anchor1
// @field Joint +0x160 void limitParams
// @field Joint +0x164 int32_t hasAngularLimit
// @field Joint +0x170 float field_0x170
// @field Joint +0x174 float angle
// @field Joint +0x188 float angularVel

extern const double mem_00993828;   // 0.5
extern const uint32_t mem_0093C1A8; // 0xFF7FFFFF (-FLT_MAX)
extern const uint32_t mem_0099D148; // 0x7F7FFFFF (+FLT_MAX)

extern void ext_007CE490(int32_t row, void* self, const void* src); // fillStridedTables_007CE490
extern void ext_007DEB50(float* out, const float* a, const float* b); // mat4MulColumnMajor_007DEB50
extern void ext_007FC4E0(const float* src, float* dst); // copy16Floats
extern void ext_006A6EA4(void); // thunk_MSVCR80__CIatan2
extern void ext_007CE390(void* self, int32_t arg); // updateWrappedAngleDelta_007CE390
extern void ext_007CE5E0(void* self, int32_t arg_08, int32_t arg_0c, int32_t arg_10,
                             int32_t arg_14, int32_t arg_18, int32_t arg_1c, int32_t arg_20,
                             const void* src, int32_t arg_28, const float* a, const float* d,
                             const float* b, const float* c, int32_t flag);
extern void ext_007D5170(float* out, const float* mat); // Matrix4x4::toQuaternion
extern bool ext_007CE340(void* limitParams, void* constraint, const float* linearDir,
                             const float* angularDir0, const int32_t* indices,
                             const float* angularDir1, void** bodies, int32_t rowOffset,
                             float* boundsArg);
extern void ext_007CDC00(void* self_ptr, uint32_t count); // zeroPadAlignedBuffers

static inline int32_t align4Index(int32_t idx) {
    int32_t q = idx >> 2;
    int32_t r = idx & 3;
    return r + 4 * q;
}

void fn_007CF820(void* constraint, void* joint, const uint8_t* transforms, void** bodies, float* boundsArg) {
    for (int32_t row = 0; row < 6; ++row) {
        ext_007CE490(row, constraint, joint);
    }

    int32_t body0 = lift_field<int32_t>(joint, 0xB4);
    int32_t body1 = lift_field<int32_t>(joint, 0xB8);

    float matA[16];
    float matB[16];

    ext_007DEB50(matA,
                 reinterpret_cast<const float*>(static_cast<const uint8_t*>(joint) + 0xBC),
                 reinterpret_cast<const float*>(transforms + (body0 << 6)));

    if (body1 != -1) {
        ext_007DEB50(matB,
                     reinterpret_cast<const float*>(static_cast<const uint8_t*>(joint) + 0xFC),
                     reinterpret_cast<const float*>(transforms + (body1 << 6)));
    } else {
        ext_007FC4E0(reinterpret_cast<const float*>(static_cast<const uint8_t*>(joint) + 0xFC), matB);
    }

    int32_t pairIdx = lift_field<int32_t>(constraint, 0x5C);
    int32_t* pairTable = lift_field<int32_t*>(constraint, 0x58);
    pairTable[2 * pairIdx] = body0;
    pairTable[2 * pairIdx + 1] = body1;

    if (lift_field<int32_t>(joint, 0x164) != 0) {
        float relVel[3];
        if (body1 != -1) {
            const float* v0 = reinterpret_cast<const float*>(static_cast<const uint8_t*>(bodies[body0]) + 0xC0);
            const float* v1 = reinterpret_cast<const float*>(static_cast<const uint8_t*>(bodies[body1]) + 0xC0);
            relVel[0] = v0[0] - v1[0];
            relVel[1] = v0[1] - v1[1];
            relVel[2] = v0[2] - v1[2];
        } else {
            const float* v0 = reinterpret_cast<const float*>(static_cast<const uint8_t*>(bodies[body0]) + 0xC0);
            relVel[0] = v0[0];
            relVel[1] = v0[1];
            relVel[2] = v0[2];
        }

        float y = matA[8] * matB[4] + matA[9] * matB[5] + matA[10] * matB[6];
        float x = matA[4] * matB[4] + matA[5] * matB[5] + matA[6] * matB[6];
        lift_field<float>(joint, 0x174) = -static_cast<float>(std::atan2(static_cast<double>(y), static_cast<double>(x)));
        lift_field<float>(joint, 0x188) = matA[0] * relVel[0] + matA[1] * relVel[1] + matA[2] * relVel[2];
        ext_007CE390(static_cast<uint8_t*>(joint) + 0x160, 1);
    } else {
        lift_field<float>(joint, 0x170) = 0.0f;
    }

    ext_007CE5E0(constraint, 0, 0, 0, 0, 0, 0, 0, joint, 0,
                 reinterpret_cast<const float*>(transforms + (body0 << 6) + 0x30),
                 reinterpret_cast<const float*>(transforms + (body1 << 6) + 0x30),
                 matA, matB, (body1 != -1) ? 1 : 0);

    float quatA[4];
    float quatB[4];
    ext_007D5170(quatA, matA);
    ext_007D5170(quatB, matB);

    float qOuter[16];
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            qOuter[i * 4 + j] = quatA[i] * quatB[j];
        }
    }

    double half = mem_00993828;
    float errX = qOuter[1] - (qOuter[12] + qOuter[7]) + qOuter[6];
    float errY = qOuter[5] - (qOuter[8] - qOuter[11]) + qOuter[2];

    float t0 = static_cast<float>((qOuter[5] + (qOuter[8] - qOuter[11]) - qOuter[2]) * half);
    float t1 = static_cast<float>((qOuter[9] - qOuter[14] + qOuter[0] - qOuter[4]) * half);
    float t2 = static_cast<float>((qOuter[13] + qOuter[10] + qOuter[0] + qOuter[3]) * half);
    float t3 = static_cast<float>((qOuter[12] + qOuter[7] + qOuter[6] + qOuter[1]) * half);
    float t4 = static_cast<float>((-(qOuter[13] + qOuter[10]) + qOuter[0] - qOuter[3]) * half);
    float t5 = static_cast<float>((-(qOuter[9] - qOuter[14]) - qOuter[4] + qOuter[0]) * half);

    uint8_t* rowTable = lift_field<uint8_t*>(constraint, 0x00);
    int32_t rowBase = lift_field<int32_t>(constraint, 0x04);
    float* r3 = reinterpret_cast<float*>(rowTable + ((rowBase + 3) << 6));
    float* r4 = reinterpret_cast<float*>(rowTable + ((rowBase + 4) << 6));

    r3[0] = 0.0f;
    r4[0] = 0.0f;

    float* basePtr = reinterpret_cast<float*>(rowTable + (rowBase << 6));
    basePtr[0xD0 / 4] = t0;
    basePtr[0x110 / 4] = t3;
    basePtr[0xC4 / 4] = 0.0f;
    basePtr[0xD4 / 4] = t1;
    basePtr[0x104 / 4] = 0.0f;
    basePtr[0x114 / 4] = t4;
    basePtr[0xC8 / 4] = 0.0f;
    basePtr[0xD8 / 4] = t2;
    basePtr[0x108 / 4] = 0.0f;
    basePtr[0x118 / 4] = t5;

    if (body1 != -1) {
        basePtr[0xE0 / 4] = 0.0f;
        basePtr[0xF0 / 4] = -t0;
        basePtr[0x120 / 4] = 0.0f;
        basePtr[0x130 / 4] = -t3;
        basePtr[0xE4 / 4] = 0.0f;
        basePtr[0xF4 / 4] = -t1;
        basePtr[0x124 / 4] = 0.0f;
        basePtr[0x134 / 4] = -t4;
        basePtr[0xE8 / 4] = 0.0f;
        basePtr[0xF8 / 4] = -t2;
        basePtr[0x128 / 4] = 0.0f;
        basePtr[0x138 / 4] = -t5;
    }

    float* rhsTable = lift_field<float*>(constraint, 0x28);
    int32_t rhsIdx = lift_field<int32_t>(constraint, 0x2C);
    rhsTable[align4Index(rhsIdx + 3)] = -errX;
    rhsTable[align4Index(rhsIdx + 4)] = -errY;

    float* loTable = lift_field<float*>(constraint, 0x34);
    int32_t loIdx = lift_field<int32_t>(constraint, 0x38);
    float* hiTable = lift_field<float*>(constraint, 0x40);
    int32_t hiIdx = lift_field<int32_t>(constraint, 0x44);

    float fltMin = *reinterpret_cast<const float*>(&mem_0093C1A8);
    float fltMax = *reinterpret_cast<const float*>(&mem_0099D148);
    loTable[align4Index(loIdx + 3)] = fltMin;
    hiTable[align4Index(hiIdx + 3)] = fltMax;
    loTable[align4Index(loIdx + 4)] = fltMin;
    hiTable[align4Index(hiIdx + 4)] = fltMax;

    float angularDir[3] = {matA[0], matA[1], matA[2]};
    bool added = ext_007CE340(static_cast<uint8_t*>(joint) + 0x160,
                              constraint,
                              angularDir,
                              matA,
                              reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(joint) + 0xB4),
                              matA,
                              bodies,
                              5,
                              boundsArg);

    ext_007CDC00(constraint, added ? 6u : 5u);
}
} // namespace lift_007CF820

// [0x007CD110]
namespace lift_007CD110 {
// @name MstHandleCollisions
// @summary Processes collision cells, updates contact pairs and contact data, and manages pair tree registration.
// @field Arg0 +0x04 void* field_0x04
// @field Arg0 +0x08 uint32_t field_0x08
// @field Arg2 +0x5f0 void* field_0x5f0
// @field Arg3 +0x0c void* field_0x0c
// @field Arg3 +0x10 void* field_0x10
// @field Arg3 +0x14 uint32_t field_0x14
// @field Arg3 +0x1c void* field_0x1c

    uint32_t* ext_007DFB50(uint32_t* ptr);
    int32_t ext_007DFC20(void* self, void* arg1, void* arg2, int32_t* arg3, int32_t arg4, void* arg5, int32_t* arg6, int32_t arg7);
    void ext_007D58E0(int32_t arg0, void* arg1, const char* msg);
    uint32_t ext_007C70D0(uint32_t arg0);
    uint32_t ext_007CCFE0(void* self, uint32_t x, uint32_t y);
    void* ext_007CD050(void* esi, void* ctx);
    uint32_t ext_007D8730(void* self);
    uint32_t ext_007CCEC0(const uint32_t* self, uint32_t a, uint32_t b);
    uint32_t ext_007CCF80(const void* table, uint32_t a, uint32_t b);
    uint32_t ext_007D8840(void* self);
    void ext_007D85B0(void* self, float x, float y, float z);
    void ext_007D8590(void* self, float x, float y, float z);
    void ext_007D85D0(void* self, float value);
    void ext_007D85E0(void* dst, const void* src);
    void ext_007D8600(void* self, float a, float b, float c);
    uint32_t ext_007D8750(void* obj, uint32_t val);
    uint32_t ext_007D8850(void* obj, uint32_t val);
    uint32_t ext_007CCF20(void* self, int32_t a, int32_t b);
    uint32_t ext_007D8700(void* arg0);
    uint32_t ext_007C9260(uint32_t self);
    void ext_007C97F0(uint32_t self);
    void ext_007C9860(uint32_t self);

    extern uint32_t mem_0099DD70;
    extern const char mem_0099DDD0[]; // "Max model pairs exceeded! Retrieval of contact information wi..."
    extern const char mem_0099DD9C[]; // "MstHandleCollisions: contact pool overflowed"
    extern uint32_t mem_0099E0B0;

void fn_007CD110(void* arg0, void* /*arg1*/, void* arg2, void* arg3) {
    uint8_t* a0 = static_cast<uint8_t*>(arg0);
    uint8_t* a2 = static_cast<uint8_t*>(arg2);
    uint8_t* a3 = static_cast<uint8_t*>(arg3);

    lift_field<uint32_t>(a3, 0x14) = 0;
    if (lift_field<uint32_t>(a0, 0x08) == 0) {
        return;
    }

    ext_007DFB50(lift_field<uint32_t*>(a3, 0x1c));

    int32_t contact_count = 0;
    int32_t pair_count = 0;
    int32_t done = 0;

    do {
        done = ext_007DFC20(
            lift_field<void*>(a3, 0x1c),
            a0,
            lift_field<void*>(a3, 0x10),
            &pair_count,
            static_cast<int32_t>(lift_field<uint32_t>(a0, 0x04)),
            lift_field<void*>(a3, 0x0c),
            &contact_count,
            static_cast<int32_t>(mem_0099DD70)
        );
        lift_field<int32_t>(a3, 0x14) = pair_count;

        if (done == 0) {
            ext_007D58E0(0, lift_field<void*>(a2, 0x5f0), mem_0099DDD0);
        }
        if (static_cast<int32_t>(mem_0099DD70) < contact_count) {
            ext_007D58E0(0, lift_field<void*>(a2, 0x5f0), mem_0099DD9C);
        }

        for (int32_t idx = 0; idx < pair_count; ++idx) {
            uint8_t* pair_entry = lift_field<uint8_t*>(a3, 0x10) + idx * 0x20;
            uint8_t* pair_info = lift_field<uint8_t*>(pair_entry, 0x00);
            uint32_t obj1 = lift_field<uint32_t>(pair_info, 0x00);
            uint32_t obj2 = lift_field<uint32_t>(pair_info, 0x04);

            uint32_t id1 = ext_007C70D0(obj1);
            uint32_t id2 = ext_007C70D0(obj2);

            if (lift_field<uint32_t>(pair_entry, 0x1c) != 0) {
                uint32_t cb_val = ext_007CCFE0(a3, id1, id2);
                auto fn1 = reinterpret_cast<void (*)(uint32_t, uint8_t*)>(
                    lift_field<uintptr_t>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj1)), 0x3c)
                );
                if (fn1) {
                    fn1(obj1, pair_entry);
                }
                auto fn2 = reinterpret_cast<void (*)(uint32_t, uint8_t*)>(
                    lift_field<uintptr_t>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj2)), 0x3c)
                );
                if (fn2) {
                    fn2(obj2, pair_entry);
                }
                auto fn3 = reinterpret_cast<void (*)(uint8_t*)>(static_cast<uintptr_t>(cb_val));
                if (fn3) {
                    fn3(pair_entry);
                }
            }

            uint8_t* link_node = lift_field<uint8_t*>(pair_info, 0x18);
            uint8_t* contact_arr = lift_field<uint8_t*>(pair_entry, 0x04);
            if (!link_node) {
                link_node = static_cast<uint8_t*>(ext_007CD050(pair_info, a2));
                if (!link_node) {
                    continue;
                }
            }

            uint32_t cur_contact = ext_007D8730(link_node);
            uint32_t tri_elem = ext_007CCEC0(reinterpret_cast<const uint32_t*>(a3), id1, id2);
            uint32_t tri_cb = ext_007CCF80(a3, id1, id2);

            int32_t num_contacts = lift_field<int32_t>(pair_entry, 0x0c);
            for (int32_t i = 0; i < num_contacts; ++i) {
                uint8_t* c_ptr = contact_arr + i * 0x28;
                if (cur_contact == mem_0099E0B0) {
                    cur_contact = ext_007D8840(link_node);
                    if (cur_contact == mem_0099E0B0) {
                        continue;
                    }
                }

                void* c_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(cur_contact));
                ext_007D85B0(
                    c_obj,
                    lift_field<float>(c_ptr, 0x0c),
                    lift_field<float>(c_ptr, 0x10),
                    lift_field<float>(c_ptr, 0x14)
                );
                ext_007D8590(
                    c_obj,
                    lift_field<float>(c_ptr, 0x00),
                    lift_field<float>(c_ptr, 0x04),
                    lift_field<float>(c_ptr, 0x08)
                );
                ext_007D85D0(c_obj, -lift_field<float>(c_ptr, 0x18));
                ext_007D85E0(c_obj, reinterpret_cast<const void*>(static_cast<uintptr_t>(tri_elem)));
                ext_007D8600(c_obj, 0.0f, 0.0f, 0.0f);

                auto contact_cb = reinterpret_cast<int32_t (*)(uint8_t*, uint8_t*, void*)>(static_cast<uintptr_t>(tri_cb));
                if (contact_cb && contact_cb(pair_entry, c_ptr, c_obj) == 0) {
                    continue;
                }
                cur_contact = ext_007D8750(link_node, cur_contact);
            }

            while (cur_contact != mem_0099E0B0) {
                uint32_t next_contact = ext_007D8750(link_node, cur_contact);
                ext_007D8850(link_node, cur_contact);
                cur_contact = next_contact;
            }

            uint32_t sym_cb = ext_007CCF20(a3, static_cast<int32_t>(id1), static_cast<int32_t>(id2));
            if (sym_cb != 0) {
                auto sym_fn = reinterpret_cast<int32_t (*)(uint8_t*, uint8_t*)>(static_cast<uintptr_t>(sym_cb));
                if (sym_fn(pair_entry, link_node) == 0) {
                    uint32_t c = ext_007D8730(link_node);
                    while (c != mem_0099E0B0) {
                        uint32_t next_c = ext_007D8750(link_node, c);
                        ext_007D8850(link_node, c);
                        c = next_c;
                    }
                }
            }

            if (lift_field<int32_t>(link_node, 0x164) > 0) {
                if (ext_007C9260(ext_007D8700(link_node)) == 0) {
                    ext_007C97F0(ext_007D8700(link_node));
                }
            } else {
                if (ext_007C9260(ext_007D8700(link_node)) != 0) {
                    ext_007C9860(ext_007D8700(link_node));
                }
            }
        }
    } while (done == 0);
}
} // namespace lift_007CD110

// [0x007C8AC0]
namespace lift_007C8AC0 {
extern int32_t __thiscall ext_007DE210(void* self, void* item, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a2); // Broadphase::allocItem_007DE210

// @name Broadphase::addItem_007C8AC0
// @class Broadphase
// @summary Registers an item in the broadphase if not already registered, or checks if it belongs to this broadphase.
// @field Broadphase +0x0c int32_t capacity
// @field Broadphase +0x10 uint8_t* items
uint32_t __cdecl fn_007C8AC0(void* broadphase, void* item, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    void* existingBroadphase = lift_field<void*>(item, 0xc);
    if (existingBroadphase != nullptr) {
        return existingBroadphase == broadphase ? 1u : 0u;
    }

    int32_t id = ext_007DE210(broadphase, item, a3, a4, a5, a2);
    if (id < 0 || id >= lift_field<int32_t>(broadphase, 0xc)) {
        return 0u;
    }

    uint8_t* items = lift_field<uint8_t*>(broadphase, 0x10);
    if (lift_field<int32_t>(items + static_cast<size_t>(id) * 0x9c, 0x8) != id) {
        return 0u;
    }

    return 1u;
}
} // namespace lift_007C8AC0

// [0x007CCE40] sub_007CCE40 (123 bytes)
namespace lift_007CCE40 {
// Known callee 0x007DD000: initPairMinusOne_007DD000 (Sets the first dword of the target to -1 and the second dword to 0.)
extern void ext_007DD000(void* target); // initPairMinusOne_007DD000
// Known callee 0x007DFDB0: sub_007DFDB0 (Auto-lifted identical-shape clone of 0x007D4AE0 (setFlag30_007D4AE0).)
extern void ext_007DFDB0(void* self); // setFlag30
// Known callee 0x007C8BB0: forwardBucketMapFromOwner_007C8BB0 (Forwards the bucket map stored at +0x2C of the owner to fillValuesFromBucketCursor with the caller's cursor and output buffer; tail-calls it.)
extern uint32_t ext_007C8BB0(void* self, void* cur, void* out); // forwardBucketMapFromOwner_007C8BB0
// Known callee 0x007CD110: MstHandleCollisions (Processes collision cells, updates contact pairs and contact data, and manages pair tree registration.)
extern void ext_007CD110(void* arg0, void* arg1, void* arg2, void* arg3); // MstHandleCollisions
// Unlifted callee 0x007D5870 (105B); signature inferred from call site.
extern void ext_007D5870(uint32_t flag, uint32_t value, const char* tag, uint32_t count); // logFormattedLevel0

// @name processCollisionBuckets_007CCE40
// @summary Initializes a pair, repeatedly fills and processes collision buckets from self+0x18 while the fill call returns nonzero, then reports the pass count via ext_007D5870 when more than one pass ran.
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x5F0 uint32_t field_0x5F0 (read from arg3, not self)
void fn_007CCE40(void* self, void* arg2, void* arg3) {
    uint32_t pair[2];
    ext_007DD000(pair);

    uint32_t iterations = 0;
    uint32_t r = 0;
    do {
        ext_007DFDB0(lift_field<void*>(self, 0x18));
        r = ext_007C8BB0(arg2, pair, lift_field<void*>(self, 0x18));
        ext_007CD110(lift_field<void*>(self, 0x18), arg2, arg3, self);
        ++iterations;
    } while (r != 0);

    if (iterations > 1) {
        uint32_t value = lift_field<uint32_t>(arg3, 0x5F0);
        ext_007D5870(r, value,
                     "MstHandleCollisions loop done %u times",
                     iterations);
    }
}
} // namespace lift_007CCE40

// [0x007C7A70]
namespace lift_007C7A70 {
// @name stepRigidBodyPhysicsAndSolveConstraints
// @summary Integrates rigid body transforms, allocates solver buffers, dispatches constraint and block-blend solvers, and updates object transforms and debug callbacks.
// @field listPtr +0x00 void* field_0x00
// @field listPtr +0x04 int32_t* field_0x04
// @field listPtr +0x08 int32_t* field_0x08
// @field listPtr +0x14 int32_t* field_0x14
// @field listPtr +0x18 int32_t* field_0x18
// @field listPtr +0x1C int32_t* field_0x1C
// @field listPtr +0x28 int32_t* field_0x28
// @field owner +0xA8 MemoryChunk chunk_0xA8
// @field owner +0xC8 MemoryChunk chunk_0xC8
// @field owner +0xE8 MemoryChunk chunk_0xE8
// @field owner +0x134 MemoryChunk chunk_0x134
// @field owner +0x19C MemoryChunk chunk_0x19C
// @field owner +0x1DC uint8_t field_0x1DC
// @field owner +0x208 float field_0x208
// @field owner +0x248 uint32_t debugFlags
// @field owner +0x260 float dt
// @field owner +0x268 float field_0x268
// @field owner +0x288 void* field_0x288
// @field owner +0x28C int32_t field_0x28C
// @field owner +0x294 uint8_t field_0x294
// @field owner +0x29C int32_t field_0x29C
// @field owner +0x5C8 int32_t field_0x5C8
// @field owner +0x5D0 int32_t solverMode
// @field owner +0x5D4 void* field_0x5D4
// @field owner +0x5F0 void* field_0x5F0


static inline void* byte_off(void* base, ptrdiff_t off) {
    return static_cast<uint8_t*>(base) + off;
}

struct Vec3U32 {
    uint32_t a, b, c;
};

struct Vec4U32 {
    uint32_t a, b, c, d;
};

struct Buf56 {
    uint32_t words[14];
};

struct Buf48 {
    uint32_t words[12];
};

struct Buf184 {
    uint32_t words[46];
};

struct Buf52 {
    uint32_t words[13];
};

void* ext_007D62D0(void* self, int32_t new_size);
void* ext_007D6DD0(void* self, int32_t count, int32_t a3, int32_t a4);
uint32_t ext_007D66B0(void* obj, int32_t startIdx, int32_t endIdx, float dt, void* vec, const float* params, void* outTransforms, void* solverCtx, void* arg8, void* arg9);
int32_t ext_007DA220(Vec3U32 v, int32_t a4, int32_t a5, int32_t a6);
void ext_007D71D0(void* outDesc, void* outPtr, void* chunk, int32_t a4, int32_t a5, int32_t a6, void* a7);
void ext_007D7700(void* outDesc1, void* outDesc2, void* outPtr1, void* chunk, int32_t a5, int32_t a6, int32_t a7, int32_t a8, void* a9);
void ext_007D6AA0(void* a1, void* a2, void* a3, int32_t a4);
void ext_007D6B00(void* outList, void* a2, void* a3, void* a4, void* a5);
void ext_007DA2D0(void* a1, void* a2, void* a3, void* a4, int32_t count, float dt);
void ext_00493D90(int32_t zero);
void ext_007D7A50(Buf48 a1, int32_t zero, Buf56 a3, void* a4, void* a5);
void ext_007D7990(Vec3U32 a1, uint32_t a2, uint32_t a3, Vec3U32 a4, uint32_t a5, void* a6);
void ext_007D8F60(Buf48 a1, Buf184 a2, Buf56 a3, void* a4, void* a5);
void ext_007D8EB0(void* a1, Vec3U32 a2, int32_t count);
void ext_007C79E0(void* owner, int32_t idx);
void ext_007D8E80(void* bodies, void* out_matrices, uint32_t count, Buf52 params);
void ext_007D6360(void* chunk, void* ptr);
void ext_007D6980(const void* srcMatrices, int32_t idx, void* ctx);
int32_t ext_007D6CF0(int32_t idx, void* obj, Vec4U32 v4, Vec3U32 v3, void* w, void* flag);
void ext_007C7750(void* listPtr, int32_t listIdx, uint32_t flags, void* cbCtx);

void fn_007C7A70(void* listPtr, void* owner, int32_t startIdx, int32_t endIdx, float dt) {
    int32_t totalSum = 0;
    int32_t sum08 = 0;
    int32_t sum28 = 0;
    int32_t zero30 = 0;
    int32_t zero34 = 0;

    if (startIdx < endIdx) {
        int32_t* arr28 = lift_field<int32_t*>(listPtr, 0x28);
        int32_t* arr08 = lift_field<int32_t*>(listPtr, 0x08);
        int32_t* arr1C = lift_field<int32_t*>(listPtr, 0x1C);
        ptrdiff_t diffBytes = reinterpret_cast<uint8_t*>(arr1C) - reinterpret_cast<uint8_t*>(arr08);

        int32_t* p28 = arr28 + 3 * startIdx;
        uint8_t* p08 = reinterpret_cast<uint8_t*>(arr08 + startIdx);
        int32_t count = endIdx - startIdx;
        do {
            totalSum += *reinterpret_cast<int32_t*>(p08 + diffBytes);
            sum08 += *reinterpret_cast<int32_t*>(p08);
            sum28 += *p28;
            p28 += 3;
            p08 += 4;
            --count;
        } while (count != 0);
    }

    int32_t rangeCount = endIdx - startIdx;
    void* chunk134Ptr = ext_007D62D0(byte_off(owner, 0x134), totalSum << 6);
    void* solverBuf = ext_007D6DD0(byte_off(owner, 0x19C), rangeCount, zero30, sum28);

    void* f5F0 = lift_field<void*>(owner, 0x5F0);
    int32_t solverMode = lift_field<int32_t>(owner, 0x5D0);
    ext_007D66B0(
        listPtr,
        startIdx,
        endIdx,
        dt,
        byte_off(owner, 0x1DC),
        static_cast<float*>(byte_off(owner, 0x260)),
        solverBuf,
        chunk134Ptr,
        f5F0,
        nullptr);

    lift_field<float>(owner, 0x268) = lift_field<float>(owner, 0x208);
    lift_field<float>(owner, 0x260) = dt;

    int32_t* arr14 = lift_field<int32_t*>(listPtr, 0x14);
    int32_t* arr18 = lift_field<int32_t*>(listPtr, 0x18);
    void* ptr14 = arr14 + arr18[startIdx];

    int32_t sumAligned = 0;
    int32_t cnt68 = lift_field<int32_t>(solverBuf, 0x68);
    if (cnt68 != 0) {
        int32_t* arr64 = lift_field<int32_t*>(solverBuf, 0x64);
        for (int32_t i = 0; i < cnt68; ++i) {
            int32_t v = arr64[i];
            if (v != 0) {
                int32_t rem = v % 4;
                v = (v - rem) + 4;
            }
            sumAligned += v;
        }
    }

    Buf56 buf56{};
    Buf48 buf48{};
    Buf184 buf184{};
    void* outPtrA = nullptr;
    void* outPtrB = nullptr;
    void* outPtrC = nullptr;
    int32_t arg2C = 0;
    int32_t arg1C = 0;

    if (solverMode == 0) {
        Vec3U32 v3{
            lift_field<uint32_t>(solverBuf, 0x7C),
            lift_field<uint32_t>(solverBuf, 0x80),
            lift_field<uint32_t>(solverBuf, 0x84)
        };
        int32_t wsSize = ext_007DA220(v3, arg2C, totalSum, lift_field<int32_t>(owner, 0x29C));
        void* wsPtr = ext_007D62D0(byte_off(owner, 0xA8), wsSize);
        lift_field<void*>(owner, 0x288) = wsPtr;
        lift_field<int32_t>(owner, 0x28C) = wsSize;
    } else if (solverMode == 1) {
        ext_007D71D0(&buf184, &outPtrC, byte_off(owner, 0xC8), arg2C, totalSum, arg1C, f5F0);
    }

    ext_007D7700(
        &buf48,
        &outPtrB,
        &outPtrA,
        byte_off(owner, 0xE8),
        arg2C,
        sum08,
        totalSum,
        lift_field<int32_t>(solverBuf, 0x74),
        f5F0);

    ext_007D6AA0(&outPtrB, &buf48, outPtrA, totalSum);

    int32_t* arr08 = lift_field<int32_t*>(listPtr, 0x08);
    int32_t* arr04 = lift_field<int32_t*>(listPtr, 0x04);
    ext_007D6B00(
        &buf56,
        lift_field<void*>(listPtr, 0x00),
        arr04 + startIdx,
        arr08 + startIdx,
        solverBuf);

    lift_field<int32_t>(solverBuf, 0x08) = totalSum;
    lift_field<int32_t>(solverBuf, 0xA0) = totalSum;

    ext_007DA2D0(&outPtrB, &outPtrA, outPtrA, outPtrB, totalSum, lift_field<float>(owner, 0x260));

    int32_t* arr1C = lift_field<int32_t*>(listPtr, 0x1C);
    lift_field<int32_t*>(solverBuf, 0x94) = arr1C + startIdx;
    lift_field<int32_t>(solverBuf, 0x98) = sum08;
    ext_00493D90(0);

    if (solverMode == 0) {
        ext_007D7A50(buf48, 0, buf56, byte_off(owner, 0x294), f5F0);
    } else if (solverMode == 1) {
        Vec3U32 v3a{
            lift_field<uint32_t>(solverBuf, 0x7C),
            lift_field<uint32_t>(solverBuf, 0x80),
            lift_field<uint32_t>(solverBuf, 0x84)
        };
        Vec3U32 v3b{0, 0, 0};
        ext_007D7990(
            v3b,
            0,
            lift_field<uint32_t>(solverBuf, 0xB0),
            v3a,
            lift_field<uint32_t>(solverBuf, 0xA8),
            f5F0);
        ext_007D8F60(buf48, buf184, buf56, byte_off(owner, 0x294), f5F0);
    }

    Vec3U32 v3_eb0{0, 0, 0};
    ext_007D8EB0(ptr14, v3_eb0, totalSum);

    if (lift_field<int32_t>(owner, 0x5C8) != 0) {
        for (int32_t i = startIdx; i < endIdx; ++i) {
            if (arr08[i] > 0) {
                ext_007C79E0(owner, i);
            }
        }
    }

    Buf52 params52{};
    std::memcpy(&params52, byte_off(owner, 0x260), sizeof(params52));
    ext_007D8E80(outPtrA, outPtrB, static_cast<uint32_t>(totalSum), params52);

    if (lift_field<int32_t>(owner, 0x5D0) == 0) {
        ext_007D6360(byte_off(owner, 0xA8), lift_field<void*>(owner, 0x288));
    }
    if (lift_field<int32_t>(owner, 0x5D0) == 1) {
        ext_007D6360(byte_off(owner, 0xC8), outPtrC);
    }
    ext_007D6360(byte_off(owner, 0xE8), outPtrA);

    for (int32_t i = startIdx; i < endIdx; ++i) {
        int32_t offset = (arr18[i] - arr18[startIdx]) << 6;
        ext_007D6980(static_cast<const uint8_t*>(chunk134Ptr) + offset, i, listPtr);
    }

    ext_007D6360(byte_off(owner, 0x134), chunk134Ptr);

    Vec4U32 v4_cf0{
        lift_field<uint32_t>(solverBuf, 0x00),
        lift_field<uint32_t>(solverBuf, 0x04),
        lift_field<uint32_t>(solverBuf, 0x08),
        lift_field<uint32_t>(solverBuf, 0x0C)
    };
    uint8_t* p64 = lift_field<uint8_t*>(solverBuf, 0x64);
    uint32_t p68 = lift_field<uint32_t>(solverBuf, 0x68);
    uint32_t p6C = lift_field<uint32_t>(solverBuf, 0x6C);
    uint8_t* wPtr = nullptr;
    int32_t j = 0;

    for (int32_t i = startIdx; i < endIdx; ++i) {
        if (arr08[i] > 0) {
            Vec3U32 v3_cf0{static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p64)), p68, p6C};
            ext_007D6CF0(i, listPtr, v4_cf0, v3_cf0, wPtr, lift_field<void*>(owner, 0x5D4));
            int32_t idx88 = lift_field<int32_t*>(solverBuf, 0x88)[j];
            int32_t idx70 = lift_field<int32_t*>(solverBuf, 0x70)[j];
            wPtr += idx88 * 4;
            p64 += idx70 * 4;
            ++j;

            uint32_t dbgFlags = lift_field<uint32_t>(owner, 0x248);
            if ((dbgFlags & 0x3) != 0) {
                ext_007C7750(listPtr, i, dbgFlags, f5F0);
            }
        }
    }

    ext_007D6360(byte_off(owner, 0x19C), solverBuf);
}
} // namespace lift_007C7A70

// [0x007CEA00]
namespace lift_007CEA00 {
// @name ContactConstraint::buildJacobians
// @class ContactConstraint
// @summary Builds linear and angular Jacobian rows, bounds, and RHS values for a list of contact points.
// @field ContactConstraint +0x00 float normalX
// @field ContactConstraint +0x04 float normalY
// @field ContactConstraint +0x08 float normalZ
// @field ContactConstraint +0x40 void* field_0x40
// @field ContactConstraint +0x94 void* bodyA
// @field ContactConstraint +0x98 void* bodyB
// @field ContactConstraint +0xb4 int32_t bodyAIndex
// @field ContactConstraint +0xb8 int32_t bodyBIndex
// @field ContactConstraint +0x160 int32_t batchFlag
// @field ContactConstraint +0x164 int32_t contactCount
// @field ContactConstraint +0x168 uint8_t* firstContact


    float ext_007E46B0(float* vec);
    void ext_007C6150(void* self, float* out);
    void ext_007D84A0(void* contact, void* bodyA, void* bodyB, float* out);
    void ext_007CE490(int32_t row, void* buf, const void* src);
    float ext_007C7690(uintptr_t a1);
    void ext_007CE900(const float* eax_vec, void* ecx_this, int32_t edx_offset, const float* edi_vec, const float* arg1, int32_t arg2, int32_t arg3);
    void ext_007CD690(const float* esi, float* edi, float* ebx);
    void ext_007CDC00(void* self_ptr, uint32_t count);

    extern double mem_00993868; // 0.001
    extern double mem_00993840; // 3
    extern double mem_0092A270; // 1
    extern uint32_t mem_0099D148;
    extern float mem_00968ED8; // 0.001f
    extern double mem_0099DE28; // 0.7071067691
    extern float mem_0099DE24; // 0.7071068f
    extern double mem_0092C180; // 3.402823466e+38

static inline float* bufArray(void* buf, int32_t ptrOff, int32_t baseOff, int32_t row) {
    float* base = lift_field<float*>(buf, ptrOff);
    int32_t idx = lift_field<int32_t>(buf, baseOff) + row;
    return &base[idx];
}

void fn_007CEA00(void* buf, void* src) {
    uint8_t* srcBytes = static_cast<uint8_t*>(src);
    int32_t contactCount = lift_field<int32_t>(srcBytes, 0x164);
    void* bodyA = lift_field<void*>(srcBytes, 0x94);
    void* bodyB = lift_field<void*>(srcBytes, 0x98);

    float avgDir[3] = {0.0f, 0.0f, 0.0f};
    float scale = 0.0f;

    if (contactCount != 0) {
        uint8_t* c = lift_field<uint8_t*>(srcBytes, 0x168);
        while (c != nullptr) {
            avgDir[0] += lift_field<float>(c, 0x4c);
            avgDir[1] += lift_field<float>(c, 0x50);
            avgDir[2] += lift_field<float>(c, 0x54);
            c = lift_field<uint8_t*>(c, 0x5c);
        }
        float len = ext_007E46B0(avgDir);
        if (static_cast<double>(len) <= mem_00993868) {
            avgDir[0] = 0.0f;
            avgDir[1] = 0.0f;
            avgDir[2] = 0.0f;
        }
        float dot = lift_field<float>(srcBytes, 0x0) * avgDir[0]
                  + lift_field<float>(srcBytes, 0x4) * avgDir[1]
                  + lift_field<float>(srcBytes, 0x8) * avgDir[2];
        scale = dot / static_cast<float>(contactCount);
    }

    float posA[3] = {0.0f, 0.0f, 0.0f};
    float posB[3] = {0.0f, 0.0f, 0.0f};
    if (bodyA != nullptr) {
        ext_007C6150(bodyA, posA);
    }
    if (bodyB != nullptr) {
        ext_007C6150(bodyB, posB);
    }

    uint8_t* contact = lift_field<uint8_t*>(srcBytes, 0x168);
    int32_t row = 0;

    while (contact != nullptr) {
        if (lift_field<int32_t>(srcBytes, 0x160) == 0) {
            row = 0;
        }

        int32_t type84 = lift_field<int32_t>(contact, 0x84);
        int32_t flags = lift_field<int32_t>(contact, 0x90);
        int32_t frictionMode = 0;
        if (type84 == 1) {
            frictionMode = 1;
        } else if (type84 == 2) {
            frictionMode = 2;
        }

        if (lift_field<int32_t>(contact, 0x88) == 1) {
            lift_field<float>(contact, 0xa4) = lift_field<float>(contact, 0xa8) * scale;
        }
        if (lift_field<int32_t>(contact, 0x8c) == 1) {
            lift_field<float>(contact, 0xb0) = lift_field<float>(contact, 0xb4) * scale;
        }

        float frictionScale = 1.0f;
        float rA[3] = {0.0f, 0.0f, 0.0f};
        float rB[3] = {0.0f, 0.0f, 0.0f};
        if (bodyA != nullptr) {
            rA[0] = lift_field<float>(contact, 0x40) - posA[0];
            rA[1] = lift_field<float>(contact, 0x44) - posA[1];
            rA[2] = lift_field<float>(contact, 0x48) - posA[2];
        }
        if (bodyB != nullptr) {
            rB[0] = lift_field<float>(contact, 0x40) - posB[0];
            rB[1] = lift_field<float>(contact, 0x44) - posB[1];
            rB[2] = lift_field<float>(contact, 0x48) - posB[2];
        }

        float relVel[3] = {0.0f, 0.0f, 0.0f};
        ext_007D84A0(contact, bodyA, bodyB, relVel);

        int32_t pairIdx = lift_field<int32_t>(buf, 0x5c);
        int32_t* pairTable = lift_field<int32_t*>(buf, 0x58);
        pairTable[2 * pairIdx] = lift_field<int32_t>(srcBytes, 0xb4);
        pairTable[2 * pairIdx + 1] = lift_field<int32_t>(srcBytes, 0xb8);

        float normalRelVel = lift_field<float>(contact, 0x4c) * relVel[0]
                           + lift_field<float>(contact, 0x50) * relVel[1]
                           + lift_field<float>(contact, 0x54) * relVel[2];

        ext_007CE490(row, buf, src);

        float rhs = 0.0f;
        if ((flags & 0x2) != 0) {
            if (normalRelVel < -lift_field<float>(contact, 0x98)) {
                rhs = -lift_field<float>(contact, 0x94) * normalRelVel;
            }
        }

        int32_t flag100 = flags & 0x100;
        if (flag100 != 0) {
            float extraDot = lift_field<float>(contact, 0x78) * lift_field<float>(contact, 0x4c)
                           + lift_field<float>(contact, 0x7c) * lift_field<float>(contact, 0x50)
                           + lift_field<float>(contact, 0x80) * lift_field<float>(contact, 0x54);
            if (lift_field<int32_t>(srcBytes, 0xb8) == -1) {
                rhs += extraDot;
            } else {
                rhs -= extraDot;
            }
        }

        if (type84 == 3) {
            float tangent1[3];
            tangent1[0] = relVel[0] - lift_field<float>(contact, 0x4c) * normalRelVel;
            tangent1[1] = relVel[1] - lift_field<float>(contact, 0x50) * normalRelVel;
            tangent1[2] = relVel[2] - lift_field<float>(contact, 0x54) * normalRelVel;

            float normalVec[3] = {
                lift_field<float>(contact, 0x4c),
                lift_field<float>(contact, 0x50),
                lift_field<float>(contact, 0x54)
            };

            float t1Len = ext_007E46B0(tangent1);
            float thresh = ext_007C7690(lift_field<uintptr_t>(srcBytes, 0x40)) * static_cast<float>(mem_00993840);
            if (t1Len > thresh) {
                float c4 = lift_field<float>(contact, 0xc4);
                float denom = std::sqrt(static_cast<float>(static_cast<double>(c4) * static_cast<double>(c4) + mem_0092A270));
                (void)denom;
                normalVec[0] -= c4 * tangent1[0];
                normalVec[1] -= c4 * tangent1[1];
                normalVec[2] -= c4 * tangent1[2];
                ext_007E46B0(normalVec);
            }

            ext_007CE900(normalVec, buf, row, rA, rB, static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyA)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyB)));
            *bufArray(buf, 0x28, 0x2c, row) = -lift_field<float>(contact, 0x58) * 1.0f;
            *bufArray(buf, 0x34, 0x38, row) = 0.0f;
            *bufArray(buf, 0x40, 0x44, row) = *reinterpret_cast<float*>(&mem_0099D148);
            *bufArray(buf, 0x1c, 0x20, row) = rhs;
        } else {
            const float* nPtr = reinterpret_cast<const float*>(contact + 0x4c);
            ext_007CE900(nPtr, buf, row, rA, rB, static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyA)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyB)));
            *bufArray(buf, 0x28, 0x2c, row) = -lift_field<float>(contact, 0x58);
            float lo = 0.0f;
            if ((flags & 0x8) != 0) {
                lo = -lift_field<float>(contact, 0xa0);
            }
            *bufArray(buf, 0x34, 0x38, row) = lo;
            *bufArray(buf, 0x40, 0x44, row) = *reinterpret_cast<float*>(&mem_0099D148);
            *bufArray(buf, 0x1c, 0x20, row) = rhs;
        }

        if ((flags & 0x4) != 0) {
            float* f4c = bufArray(buf, 0x4c, 0x50, row);
            *f4c = lift_field<float>(contact, 0x9c);
            if (*f4c < 0.0f) {
                *f4c = 0.0f;
            }
        }

        row += 1;

        float tDir1[3] = {0.0f, 0.0f, 0.0f};
        float tDir2[3] = {0.0f, 0.0f, 0.0f};

        if (frictionMode != 0) {
            int32_t flag1 = flags & 0x1;
            const float* nVec = reinterpret_cast<const float*>(contact + 0x4c);
            if (flag1 != 0) {
                tDir1[0] = lift_field<float>(contact, 0x6c);
                tDir1[1] = lift_field<float>(contact, 0x70);
                tDir1[2] = lift_field<float>(contact, 0x74);
                float d = nVec[0] * tDir1[0] + nVec[1] * tDir1[1] + nVec[2] * tDir1[2];
                tDir1[0] -= d * nVec[0];
                tDir1[1] -= d * nVec[1];
                tDir1[2] -= d * nVec[2];
            } else {
                tDir1[0] = relVel[0] - normalRelVel * nVec[0];
                tDir1[1] = relVel[1] - normalRelVel * nVec[1];
                tDir1[2] = relVel[2] - normalRelVel * nVec[2];
            }

            float tLen = ext_007E46B0(tDir1);
            bool smallTangent = (tLen <= mem_00968ED8);

            if (frictionMode == 1 && smallTangent) {
                // Skip friction row 1 and 2
                if (lift_field<int32_t>(srcBytes, 0x160) == 0) {
                    ext_007CDC00(buf, static_cast<uint32_t>(row));
                }
                contact = lift_field<uint8_t*>(contact, 0x5c);
                continue;
            }

            if (frictionMode != 1 && smallTangent) {
                ext_007CD690(nVec, tDir1, tDir2);
            } else {
                tDir2[0] = tDir1[1] * nVec[2] - tDir1[2] * nVec[1];
                tDir2[1] = tDir1[2] * nVec[0] - tDir1[0] * nVec[2];
                tDir2[2] = tDir1[0] * nVec[1] - tDir1[1] * nVec[0];

                if (flag1 == 0) {
                    double c = mem_0099DE28;
                    float a[3] = {
                        static_cast<float>(c * tDir2[0]),
                        static_cast<float>(c * tDir2[1]),
                        static_cast<float>(c * tDir2[2])
                    };
                    float b[3] = {
                        static_cast<float>(c * tDir1[0]),
                        static_cast<float>(c * tDir1[1]),
                        static_cast<float>(c * tDir1[2])
                    };
                    tDir1[0] = a[0] + b[0];
                    tDir1[1] = a[1] + b[1];
                    tDir1[2] = a[2] + b[2];
                    tDir2[0] = a[0] - b[0];
                    tDir2[1] = a[1] - b[1];
                    tDir2[2] = a[2] - b[2];
                    frictionScale = mem_0099DE24;
                }
            }

            ext_007CE490(row, buf, src);
            ext_007CE900(tDir1, buf, row, rA, rB, static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyA)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyB)));

            if ((flags & 0x10) != 0) {
                float* f4c = bufArray(buf, 0x4c, 0x50, row);
                *f4c = lift_field<float>(contact, 0xac);
                if (*f4c < 0.0f) {
                    *f4c = 0.0f;
                }
            }

            if ((flags & 0x40) != 0) {
                *bufArray(buf, 0x1c, 0x20, row) = lift_field<float>(contact, 0xbc);
            }

            if (flag100 != 0) {
                float* rhsPtr = bufArray(buf, 0x1c, 0x20, row);
                float extraDot = lift_field<float>(contact, 0x78) * tDir1[0]
                               + lift_field<float>(contact, 0x7c) * tDir1[1]
                               + lift_field<float>(contact, 0x80) * tDir1[2];
                if (lift_field<int32_t>(srcBytes, 0xb8) == -1) {
                    *rhsPtr += extraDot;
                } else if (lift_field<int32_t>(srcBytes, 0xb4) == -1) {
                    *rhsPtr -= extraDot;
                }
                lift_field<float>(contact, 0xbc) = *rhsPtr;
            }

            int32_t mode88 = lift_field<int32_t>(contact, 0x88);
            float hi1 = (mode88 == 0 || mode88 == 1)
                      ? lift_field<float>(contact, 0xa4) * frictionScale
                      : static_cast<float>(mem_0092C180);
            *bufArray(buf, 0x40, 0x44, row) = hi1;
            *bufArray(buf, 0x34, 0x38, row) = -hi1;
            row += 1;
        }

        if (frictionMode == 2) {
            ext_007CE490(row, buf, src);
            ext_007CE900(tDir2, buf, row, rA, rB, static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyA)), static_cast<int32_t>(reinterpret_cast<uintptr_t>(bodyB)));

            if ((flags & 0x20) != 0) {
                float* f4c = bufArray(buf, 0x4c, 0x50, row);
                *f4c = lift_field<float>(contact, 0xb8);
                if (*f4c < 0.0f) {
                    *f4c = 0.0f;
                }
            }

            if ((flags & 0x80) != 0) {
                *bufArray(buf, 0x1c, 0x20, row) = lift_field<float>(contact, 0xc0);
            }

            if (flag100 != 0) {
                float* rhsPtr = bufArray(buf, 0x1c, 0x20, row);
                float extraDot = lift_field<float>(contact, 0x78) * tDir2[0]
                               + lift_field<float>(contact, 0x7c) * tDir2[1]
                               + lift_field<float>(contact, 0x80) * tDir2[2];
                if (lift_field<int32_t>(srcBytes, 0xb8) == -1) {
                    *rhsPtr += extraDot;
                } else if (lift_field<int32_t>(srcBytes, 0xb4) == -1) {
                    *rhsPtr -= extraDot;
                }
                lift_field<float>(contact, 0xbc) = *rhsPtr;
            }

            int32_t mode8c = lift_field<int32_t>(contact, 0x8c);
            float hi2 = (mode8c == 0 || mode8c == 1)
                      ? lift_field<float>(contact, 0xb0) * frictionScale
                      : static_cast<float>(mem_0092C180);
            *bufArray(buf, 0x40, 0x44, row) = hi2;
            *bufArray(buf, 0x34, 0x38, row) = -hi2;
            row += 1;
        }

        if (lift_field<int32_t>(srcBytes, 0x160) == 0) {
            ext_007CDC00(buf, static_cast<uint32_t>(row));
        }
        contact = lift_field<uint8_t*>(contact, 0x5c);
    }

    if (lift_field<int32_t>(srcBytes, 0x160) != 0) {
        ext_007CDC00(buf, static_cast<uint32_t>(row));
    }
}
} // namespace lift_007CEA00

// [0x007C8140]
namespace lift_007C8140 {
// @name stepSimulationPartitions_007C8140
// @summary Partitions simulation bodies and constraints into memory-bounded groups, runs the solver per partition, cleans up link sets, and optionally emits debug bounding-box callbacks.
// @field Unknown +0x38 uint8_t field_0x38
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x10c int32_t field_0x10c
// @field Unknown +0x158 int32_t field_0x158
// @field Unknown +0x1bc uint8_t field_0x1bc
// @field Unknown +0x210 uint8_t field_0x210
// @field Unknown +0x248 uint8_t field_0x248
// @field Unknown +0x5d0 int32_t field_0x5d0
// @field Unknown +0x5d8 int32_t field_0x5d8
// @field Unknown +0x5dc int32_t field_0x5dc
// @field Unknown +0x5e0 int32_t field_0x5e0
// @field Unknown +0x5e4 int32_t field_0x5e4
// @field Unknown +0x5e8 int32_t field_0x5e8
// @field Unknown +0x5ec int32_t field_0x5ec
// @field Unknown +0x5f0 void* field_0x5f0


extern void* ext_007DA850(void* self, int32_t n, int32_t m); // allocateSplitArrayChunk
extern void ext_007DA920(void* root, void* self, void* cb, void* arg3, void* arg4); // rebuildLinkSetsAndWalk_007DA920
extern int32_t ext_007C9280(int32_t val); // countJointConstraints
extern void ext_007D5950(int32_t a, void* b, const char* fmt, int32_t bodies, int32_t constraints, int32_t rows); // formatAndLogMessage
extern void ext_007C7A70(void* chunk, void* self, int32_t startIdx, int32_t endIdx, float dt); // stepRigidBodyPhysicsAndSolveConstraints
extern void ext_007D6360(void* self, void* chunk); // flushAndResetState
extern void* ext_007D4A70(void* head); // findListTail
extern void ext_007C6790(void* obj); // zeroFourVec4Fields
extern void* ext_007D4AA0(void* head, void* node); // FindLinkPredecessor
extern void ext_007C93A0(void* obj, uint32_t flag, void* out); // DispatchSelectedSubobject
extern void ext_007C9460(void* obj, void* outA, void* outB); // dispatchWithFlag1

extern void* mem_007D63A0;
extern const char mem_0099D188[];

void fn_007C8140(void* self, float dt) {
    auto* base = static_cast<uint8_t*>(self);

    int32_t m = *reinterpret_cast<int32_t*>(base + 0x158);
    int32_t n = *reinterpret_cast<int32_t*>(base + 0x10c);
    void* chunk = ext_007DA850(base + 0x1bc, n, m);

    ext_007DA920(
        base + 0x70,
        chunk,
        &mem_007D63A0,
        base + 0x210,
        *reinterpret_cast<void**>(base + 0x5f0)
    );

    auto* chunkBytes = static_cast<uint8_t*>(chunk);
    int32_t groupCount = *reinterpret_cast<int32_t*>(chunkBytes + 0x2c);

    int32_t startIdx = 0;
    int32_t bodySum = 0;

    while (startIdx < groupCount) {
        int32_t constraintSum = 0;
        int32_t rowSum = 0;
        int32_t sum1c = 0;
        int32_t sum20 = 0;
        int32_t endIdx = startIdx;

        if (startIdx < groupCount) {
            int32_t offset12 = startIdx * 12;
            int32_t innerCount = 0;

            while (innerCount <= *reinterpret_cast<int32_t*>(base + 0x5e4)) {
                int32_t* countsArr = *reinterpret_cast<int32_t**>(chunkBytes + 0x08);
                int32_t cnt = countsArr[endIdx];
                constraintSum += cnt;

                int32_t* bodyCountsArr = *reinterpret_cast<int32_t**>(chunkBytes + 0x1c);
                bodySum += bodyCountsArr[endIdx];

                uint8_t* groupRecBase = *reinterpret_cast<uint8_t**>(chunkBytes + 0x28);
                int32_t val = *reinterpret_cast<int32_t*>(groupRecBase + offset12);

                int32_t aligned4 = val;
                if ((val % 4) != 0) {
                    aligned4 = val - (val % 4) + 4;
                }
                sum20 += aligned4 / 4;

                int32_t aligned12 = val;
                if ((val % 12) != 0) {
                    aligned12 = val - (val % 12) + 12;
                }
                sum1c += aligned12 / 4;

                if (cnt > 0) {
                    int32_t* startsArr = *reinterpret_cast<int32_t**>(chunkBytes + 0x04);
                    int32_t* indicesArr = *reinterpret_cast<int32_t**>(chunkBytes + 0x00);
                    int32_t baseIdx = startsArr[endIdx];
                    for (int32_t j = 0; j < cnt; ++j) {
                        constraintSum += ext_007C9280(indicesArr[baseIdx + j]);
                    }
                }

                if (bodySum > *reinterpret_cast<int32_t*>(base + 0x5d8)) break;
                if (constraintSum > *reinterpret_cast<int32_t*>(base + 0x5dc)) break;
                if (rowSum > *reinterpret_cast<int32_t*>(base + 0x5e0)) break;

                if (*reinterpret_cast<int32_t*>(base + 0x5d0) == 0) {
                    if (sum1c > *reinterpret_cast<int32_t*>(base + 0x5ec)) break;
                    if (sum20 > *reinterpret_cast<int32_t*>(base + 0x5e8)) break;
                }

                ++innerCount;
                offset12 += 12;
                ++endIdx;
                if (endIdx >= *reinterpret_cast<int32_t*>(chunkBytes + 0x2c)) {
                    break;
                }
            }
        }

        if (endIdx == startIdx) {
            ext_007D5950(
                0,
                *reinterpret_cast<void**>(base + 0x5f0),
                mem_0099D188,
                bodySum,
                constraintSum,
                rowSum
            );
        }

        ext_007C7A70(chunk, self, startIdx, endIdx, dt);

        startIdx = endIdx;
        groupCount = *reinterpret_cast<int32_t*>(chunkBytes + 0x2c);
    }

    ext_007D6360(base + 0x1bc, chunk);

    void* head70 = base + 0x70;
    void* node = ext_007D4A70(head70);
    while (node != nullptr) {
        ext_007C6790(*reinterpret_cast<void**>(static_cast<uint8_t*>(node) + 0x14));
        node = ext_007D4AA0(head70, node);
    }

    if ((*(base + 0x248) & 0x04) != 0) {
        void* head38 = base + 0x38;
        void* dbgNode = ext_007D4A70(head38);
        while (dbgNode != nullptr) {
            void* obj = *reinterpret_cast<void**>(static_cast<uint8_t*>(dbgNode) + 0x14);
            float buf30[6];
            float buf48[3];
            float buf54[6];
            float buf6c[6];

            ext_007C93A0(obj, 1, buf30);
            ext_007C9460(obj, buf48, buf54);

            buf6c[0] = buf54[0] + buf48[0];
            buf6c[1] = buf54[1] + buf48[1];
            buf6c[2] = buf54[2] + buf48[2];
            buf6c[3] = buf54[3] + buf48[0];
            buf6c[4] = buf54[4] + buf48[1];
            buf6c[5] = buf54[5] + buf48[2];

            using DebugCb = void (*)(int32_t, float*, float*, void*);
            auto* cbObj1 = static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0x5f0));
            auto fn1 = *reinterpret_cast<DebugCb*>(cbObj1 + 0x20);
            void* ctx1 = *reinterpret_cast<void**>(cbObj1 + 0x24);
            fn1(2, buf48, buf6c, ctx1);

            auto* cbObj2 = static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0x5f0));
            auto fn2 = *reinterpret_cast<DebugCb*>(cbObj2 + 0x20);
            void* ctx2 = *reinterpret_cast<void**>(cbObj2 + 0x24);
            fn2(2, buf48, buf6c + 3, ctx2);

            dbgNode = ext_007D4AA0(head38, dbgNode);
        }
    }
}
} // namespace lift_007C8140

// [0x007CFF30]
namespace lift_007CFF30 {
void ext_007D5170(float* out, const float* mat);
void ext_007CD880(const float* a, const float* b, float* out);
void ext_007FC2D0(float* dst, const float* src);
void ext_007CFEC0(const float* m, const float* v, float* linear, float* point);
void ext_007FC440(const float* m, const float* v, float* out);
void ext_007FC4E0(const float* src, float* dst);
void ext_007CD780(float* dst, const float* src);
void ext_007CE490(int32_t row, void* self, const void* src);
float ext_007E46B0(float* vec);
void ext_007D5870(int32_t level, void* logger, const char* msg);
void ext_007CDC00(void* self_ptr, uint32_t count);

extern const double mem_00993828; // 0.5
extern const float mem_0093C1A8; // -3.402823e+38f
extern const float mem_0099D148; // 3.402823e+38f
extern const double mem_0092A278; // 0
extern const double mem_0092C180; // 3.402823466e+38
extern const double mem_0092C508; // 0.1000000015
extern const double mem_0099DE50; // -0.8999999762
extern const float mem_0094CE80; // 1e-06f
extern const char mem_0099DE30[]; // "Angular Drive & limits skipped"
extern const double mem_0093F7B0; // 4
extern const double mem_00993840; // 3
extern const double mem_0092C510; // 2
extern const float mem_0093F8F0; // 0.01f

// @name JointSolver::buildD6ConstraintRows
// @class JointSolver
// @summary Builds linear, angular, limit, and drive constraint Jacobian rows for a 6-DOF joint.
// @field JointSolver +0x00 float* jacobianRows
// @field JointSolver +0x04 int32_t jacobianRowBase
// @field JointSolver +0x10 float* cfmArray
// @field JointSolver +0x14 int32_t cfmBase
// @field JointSolver +0x1c float* targetVelArray
// @field JointSolver +0x20 int32_t targetVelBase
// @field JointSolver +0x28 float* rhsArray
// @field JointSolver +0x2c int32_t rhsBase
// @field JointSolver +0x34 float* loArray
// @field JointSolver +0x38 int32_t loBase
// @field JointSolver +0x40 float* hiArray
// @field JointSolver +0x44 int32_t hiBase
// @field JointSolver +0x4c float* erpArray
// @field JointSolver +0x50 int32_t erpBase
// @field JointSolver +0x58 int32_t* bodyPairArray
// @field JointSolver +0x5c int32_t bodyPairIndex
// @field D6Joint +0x94 const void* bodyAObj
// @field D6Joint +0x98 const void* bodyBObj
// @field D6Joint +0xb4 int32_t bodyAIndex
// @field D6Joint +0xb8 int32_t bodyBIndex
// @field D6Joint +0xbc float localFrameA[16]
// @field D6Joint +0xfc float localFrameB[16]
// @field D6Joint +0x160 float driveTargetPos[3]
// @field D6Joint +0x170 float driveTargetQuat[4]
// @field D6Joint +0x180 float driveTargetLinVel[3]
// @field D6Joint +0x190 float driveTargetAngVel[3]
// @field D6Joint +0x1a0 uint32_t lockFlags
// @field D6Joint +0x1a4 uint32_t hardLimitFlags
// @field D6Joint +0x1a8 float hardLinearLimit
// @field D6Joint +0x1ac float hardTwistLimit
// @field D6Joint +0x1b0 float hardSwing1Limit
// @field D6Joint +0x1b4 float hardSwing2Limit
// @field D6Joint +0x1b8 uint32_t softLimitFlags
// @field D6Joint +0x1bc float softLinearLimit
// @field D6Joint +0x1c0 float softLinearStiffness
// @field D6Joint +0x1c4 float softLinearDamping
// @field D6Joint +0x1c8 float softTwistLimit
// @field D6Joint +0x1d4 float softSwing1Limit
// @field D6Joint +0x1d8 float softSwing2Limit
// @field D6Joint +0x1dc float softSwingStiffness
// @field D6Joint +0x1e0 float softSwingDamping
// @field D6Joint +0x1e4 uint32_t linearDriveFlags
// @field D6Joint +0x1e8 float linearDriveStiffness
// @field D6Joint +0x1ec float linearDriveDamping
// @field D6Joint +0x1f0 float linearDriveMaxForce
// @field D6Joint +0x1f4 uint32_t angularDriveFlags
// @field D6Joint +0x1f8 float twistDriveStiffness
// @field D6Joint +0x1fc float twistDriveDamping
// @field D6Joint +0x200 float twistDriveMaxForce
// @field D6Joint +0x204 float swingDriveStiffness
// @field D6Joint +0x208 float swingDriveDamping
// @field D6Joint +0x20c float swingDriveMaxForce
void fn_007CFF30(
    void* solver,
    const void* joint,
    const float* bodyTransforms,
    void* unused_arg3,
    const float* stepParams,
    void* logger)
{
    (void)unused_arg3;

    auto setScalar = [](void* s, ptrdiff_t arrOff, ptrdiff_t baseOff, int32_t r, float val) {
        int32_t idx = lift_field<int32_t>(s, baseOff) + r;
        lift_field<float*>(s, arrOff)[idx] = val;
    };
    auto jacRow = [](void* s, int32_t r) -> float* {
        int32_t idx = lift_field<int32_t>(s, 0x04) + r;
        return lift_field<float*>(s, 0x00) + idx * 16;
    };
    auto setSpringDamper = [&](int32_t r, float stiffness, float damping, double dt, float erpScale, float cfmBias) {
        float invDenom = static_cast<float>(1.0 / (static_cast<double>(stiffness) * dt + static_cast<double>(damping)));
        float erpVal;
        if (static_cast<double>(erpScale) * mem_0092C508 >= static_cast<double>(invDenom)) {
            erpVal = static_cast<float>(static_cast<double>(erpScale) - static_cast<double>(invDenom));
        } else {
            erpVal = static_cast<float>(static_cast<double>(erpScale) * mem_0099DE50);
        }
        setScalar(solver, 0x4c, 0x50, r, erpVal);
        float cfmVal = static_cast<float>(static_cast<double>(invDenom) * static_cast<double>(stiffness) - static_cast<double>(cfmBias));
        setScalar(solver, 0x10, 0x14, r, cfmVal);
    };

    const int32_t bodyA = lift_field<int32_t>(joint, 0xb4);
    const int32_t bodyB = lift_field<int32_t>(joint, 0xb8);
    {
        int32_t pairIdx = lift_field<int32_t>(solver, 0x5c);
        int32_t* pairs = lift_field<int32_t*>(solver, 0x58);
        pairs[2 * pairIdx] = bodyA;
        pairs[2 * pairIdx + 1] = bodyB;
    }

    const float dtF = stepParams[0];
    const double dt = static_cast<double>(dtF);
    const float erpScale = dtF * stepParams[1];
    const float cfmBias = stepParams[2];

    const float* bodyMatA = bodyTransforms + bodyA * 16;
    const float* bodyMatB = bodyTransforms + bodyB * 16;
    const float* bodyQuatA = reinterpret_cast<const float*>(
        reinterpret_cast<const uint8_t*>(lift_field<const void*>(joint, 0x94)) + 0xd0);
    const float* bodyQuatB = reinterpret_cast<const float*>(
        reinterpret_cast<const uint8_t*>(lift_field<const void*>(joint, 0x98)) + 0xd0);

    float localQuatA[4];
    ext_007D5170(localQuatA, reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0xbc));
    float worldQuatA[4];
    ext_007CD880(localQuatA, bodyQuatA, worldQuatA);
    float worldMatA[16];
    ext_007FC2D0(worldMatA, worldQuatA);
    float rA[3];
    float pA[3];
    ext_007CFEC0(bodyMatA, reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0xec), rA, pA);

    float worldQuatB[4];
    float worldMatB[16];
    if (bodyB != -1 && lift_field<const void*>(joint, 0x98) != nullptr) {
        float localQuatB[4];
        ext_007D5170(localQuatB, reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0xfc));
        ext_007CD880(localQuatB, bodyQuatB, worldQuatB);
        ext_007FC2D0(worldMatB, worldQuatB);
        ext_007FC440(bodyMatB, reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0x12c), &worldMatB[12]);
    } else {
        ext_007FC4E0(reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0xfc), worldMatB);
        ext_007D5170(worldQuatB, worldMatB);
    }

    float P[4][4];
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            P[i][j] = worldQuatA[i] * worldQuatB[j];
        }
    }

    float qRel[4];
    qRel[0] = P[0][0] + P[1][1] + P[2][2] + P[3][3];
    qRel[1] = P[0][1] - P[1][0] + P[3][2] - P[2][3];
    qRel[2] = P[0][2] - P[3][1] - P[2][0] + P[1][3];
    qRel[3] = P[2][1] - P[3][0] - P[1][2] + P[0][3];

    float relMat3[9];
    ext_007CD780(relMat3, qRel);

    float G[4][3];
    G[0][0] = static_cast<float>(mem_00993828 * (P[1][0] - P[0][1] - P[2][3] + P[3][2]));
    G[0][1] = static_cast<float>(mem_00993828 * (P[1][3] - P[0][2] + P[2][0] - P[3][1]));
    G[0][2] = static_cast<float>(mem_00993828 * (P[2][1] - P[0][3] - P[1][2] + P[3][0]));
    G[1][0] = static_cast<float>(mem_00993828 * (P[0][0] + P[1][1] - P[3][3] - P[2][2]));
    G[1][1] = static_cast<float>(mem_00993828 * (P[0][3] + P[1][2] + P[3][0] + P[2][1]));
    G[1][2] = static_cast<float>(mem_00993828 * (P[1][3] - P[0][2] + P[3][1] - P[2][0]));
    G[2][0] = static_cast<float>(mem_00993828 * (P[2][1] - P[3][0] - P[0][3] + P[1][2]));
    G[2][1] = static_cast<float>(mem_00993828 * (P[2][2] - P[3][3] + P[0][0] - P[1][1]));
    G[2][2] = static_cast<float>(mem_00993828 * (P[2][3] + P[3][2] + P[0][1] + P[1][0]));
    G[3][0] = static_cast<float>(mem_00993828 * (P[1][3] + P[3][1] + P[2][0] + P[0][2]));
    G[3][1] = static_cast<float>(mem_00993828 * (P[2][3] + P[3][2] - P[1][0] - P[0][1]));
    G[3][2] = static_cast<float>(mem_00993828 * (P[3][3] - P[2][2] - P[1][1] + P[0][0]));

    float d[3] = {
        pA[0] - worldMatB[12],
        pA[1] - worldMatB[13],
        pA[2] - worldMatB[14]
    };
    float dLocal[3];
    for (int i = 0; i < 3; ++i) {
        const float* ax = &worldMatB[i * 4];
        dLocal[i] = ax[0] * d[0] + ax[1] * d[1] + ax[2] * d[2];
    }
    float rB[3] = {
        pA[0] - bodyMatB[12],
        pA[1] - bodyMatB[13],
        pA[2] - bodyMatB[14]
    };

    int32_t row = 0;
    const uint32_t lockFlags = lift_field<uint32_t>(joint, 0x1a0);

    // Locked linear axes
    for (int axis = 0; axis < 3; ++axis) {
        if (lockFlags & (0x100u << axis)) {
            ext_007CE490(row, solver, joint);
            setScalar(solver, 0x28, 0x2c, row, -dLocal[axis]);
            const float* ax = &worldMatB[axis * 4];
            float* J = jacRow(solver, row);
            J[0] = -ax[0];
            J[1] = -ax[1];
            J[2] = -ax[2];
            J[4] = ax[1] * rA[2] - ax[2] * rA[1];
            J[5] = ax[2] * rA[0] - ax[0] * rA[2];
            J[6] = ax[0] * rA[1] - ax[1] * rA[0];
            if (bodyB != -1) {
                J[8] = ax[0];
                J[9] = ax[1];
                J[10] = ax[2];
                J[12] = rB[1] * ax[2] - rB[2] * ax[1];
                J[13] = rB[2] * ax[0] - rB[0] * ax[2];
                J[14] = rB[0] * ax[1] - rB[1] * ax[0];
            }
            setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
            setScalar(solver, 0x40, 0x44, row, mem_0099D148);
            ++row;
        }
    }

    // Locked twist axis
    if (lockFlags & 0x1u) {
        ext_007CE490(row, solver, joint);
        setScalar(solver, 0x28, 0x2c, row, -qRel[1]);
        float* J = jacRow(solver, row);
        J[0] = 0.0f; J[1] = 0.0f; J[2] = 0.0f;
        J[4] = G[1][0]; J[5] = G[1][1]; J[6] = G[1][2];
        if (bodyB != -1) {
            J[8] = 0.0f; J[9] = 0.0f; J[10] = 0.0f;
            J[12] = -G[1][0]; J[13] = -G[1][1]; J[14] = -G[1][2];
        }
        setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
        setScalar(solver, 0x40, 0x44, row, mem_0099D148);
        ++row;
    }

    // Locked swing axes
    const uint32_t swingLock = lockFlags & 0x6u;
    if (swingLock == 6u) {
        ext_007CE490(row, solver, joint);
        ext_007CE490(row + 1, solver, joint);
        setScalar(solver, 0x28, 0x2c, row, -qRel[2]);
        setScalar(solver, 0x28, 0x2c, row + 1, -qRel[3]);
        float* J0 = jacRow(solver, row);
        float* J1 = jacRow(solver, row + 1);
        J0[0] = 0.0f; J0[1] = 0.0f; J0[2] = 0.0f;
        J0[4] = G[2][0]; J0[5] = G[2][1]; J0[6] = G[2][2];
        J1[0] = 0.0f; J1[1] = 0.0f; J1[2] = 0.0f;
        J1[4] = G[3][0]; J1[5] = G[3][1]; J1[6] = G[3][2];
        if (bodyB != -1) {
            J0[8] = 0.0f; J0[9] = 0.0f; J0[10] = 0.0f;
            J0[12] = -G[2][0]; J0[13] = -G[2][1]; J0[14] = -G[2][2];
            J1[8] = 0.0f; J1[9] = 0.0f; J1[10] = 0.0f;
            J1[12] = -G[3][0]; J1[13] = -G[3][1]; J1[14] = -G[3][2];
        }
        setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
        setScalar(solver, 0x40, 0x44, row, mem_0099D148);
        setScalar(solver, 0x34, 0x38, row + 1, mem_0093C1A8);
        setScalar(solver, 0x40, 0x44, row + 1, mem_0099D148);
        row += 2;
    } else if (swingLock == 4u || swingLock == 2u) {
        ext_007CE490(row, solver, joint);
        const float* axB = (swingLock == 4u) ? &worldMatB[8] : &worldMatB[4];
        const float err = (swingLock == 4u) ? relMat3[6] : relMat3[3];
        setScalar(solver, 0x28, 0x2c, row, err);
        float cx = axB[2] * worldMatA[1] - axB[1] * worldMatA[2];
        float cy = axB[0] * worldMatA[2] - axB[2] * worldMatA[0];
        float cz = axB[1] * worldMatA[0] - axB[0] * worldMatA[1];
        float* J = jacRow(solver, row);
        J[4] = cx; J[5] = cy; J[6] = cz;
        if (bodyB != -1) {
            J[12] = -cx; J[13] = -cy; J[14] = -cz;
        }
        setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
        setScalar(solver, 0x40, 0x44, row, mem_0099D148);
        ++row;
    }

    // Linear distance limit
    {
        float dir[3] = { d[0], d[1], d[2] };
        float dist = ext_007E46B0(dir);
        int32_t limitMode = 0;
        float limitErr = 0.0f;
        if (lift_field<uint32_t>(joint, 0x1a4) & 0x700u) {
            limitErr = dist - lift_field<float>(joint, 0x1a8);
            if (limitErr >= 0.0f) {
                limitMode = 2;
            }
        }
        if (limitMode == 0 && (lift_field<uint32_t>(joint, 0x1b8) & 0x700u)) {
            limitErr = dist - lift_field<float>(joint, 0x1bc);
            if (limitErr >= 0.0f) {
                limitMode = 1;
            }
        }
        if (limitMode != 0) {
            ext_007CE490(row, solver, joint);
            setScalar(solver, 0x28, 0x2c, row, -limitErr);
            float cA[3] = {
                dir[2] * rA[1] - dir[1] * rA[2],
                dir[0] * rA[2] - dir[2] * rA[0],
                dir[1] * rA[0] - dir[0] * rA[1]
            };
            float cB[3] = {
                rB[1] * dir[2] - rB[2] * dir[1],
                rB[2] * dir[0] - rB[0] * dir[2],
                rB[0] * dir[1] - rB[1] * dir[0]
            };
            float* J = jacRow(solver, row);
            J[0] = -dir[0]; J[1] = -dir[1]; J[2] = -dir[2];
            J[4] = -cA[0]; J[5] = -cA[1]; J[6] = -cA[2];
            if (bodyB != -1) {
                J[8] = dir[0]; J[9] = dir[1]; J[10] = dir[2];
                J[12] = cB[0]; J[13] = cB[1]; J[14] = cB[2];
            }
            float loVal = 0.0f;
            if (limitMode == 2 && (lift_field<uint32_t>(joint, 0x1b8) & 0x700u)) {
                float softLim = lift_field<float>(joint, 0x1bc);
                if (static_cast<double>(dist) - static_cast<double>(softLim) > mem_0092A278) {
                    float stiff = lift_field<float>(joint, 0x1c0);
                    if (static_cast<double>(stiff) != mem_0092C180) {
                        loVal = (lift_field<float>(joint, 0x1a8) - softLim) * stiff;
                    }
                }
            }
            setScalar(solver, 0x34, 0x38, row, loVal);
            setScalar(solver, 0x40, 0x44, row, mem_0099D148);
            if (limitMode == 1) {
                setSpringDamper(row, lift_field<float>(joint, 0x1c0), lift_field<float>(joint, 0x1c4), dt, erpScale, cfmBias);
            }
            ++row;
        }
    }

    // Linear drive
    for (int axis = 0; axis < 3; ++axis) {
        if (!(lockFlags & (0x100u << axis))) {
            uint32_t drvFlags = lift_field<uint32_t>(joint, 0x1e4);
            if (drvFlags & 0x3u) {
                ext_007CE490(row, solver, joint);
                if (drvFlags & 0x1u) {
                    float targetPos = lift_field<float>(joint, 0x160 + axis * 4);
                    setScalar(solver, 0x28, 0x2c, row, targetPos - dLocal[axis]);
                }
                if (drvFlags & 0x2u) {
                    float targetVel = lift_field<float>(joint, 0x180 + axis * 4);
                    setScalar(solver, 0x1c, 0x20, row, -targetVel);
                }
                if (drvFlags & 0x4u) {
                    float maxF = lift_field<float>(joint, 0x1f0);
                    setScalar(solver, 0x34, 0x38, row, -maxF);
                    setScalar(solver, 0x40, 0x44, row, maxF);
                } else {
                    setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
                    setScalar(solver, 0x40, 0x44, row, mem_0099D148);
                }
                const float* ax = &worldMatB[axis * 4];
                float* J = jacRow(solver, row);
                J[0] = -ax[0]; J[1] = -ax[1]; J[2] = -ax[2];
                J[4] = ax[1] * rA[2] - ax[2] * rA[1];
                J[5] = ax[2] * rA[0] - ax[0] * rA[2];
                J[6] = ax[0] * rA[1] - ax[1] * rA[0];
                if (bodyB != -1) {
                    J[8] = ax[0]; J[9] = ax[1]; J[10] = ax[2];
                    J[12] = rB[1] * ax[2] - rB[2] * ax[1];
                    J[13] = rB[2] * ax[0] - rB[0] * ax[2];
                    J[14] = rB[0] * ax[1] - rB[1] * ax[0];
                }
                setSpringDamper(row, lift_field<float>(joint, 0x1e8), lift_field<float>(joint, 0x1ec), dt, erpScale, cfmBias);
                ++row;
            }
        }
    }

    // Angular singularity guard
    const double q0Sq = static_cast<double>(qRel[0]) * static_cast<double>(qRel[0]);
    if (std::fabs(static_cast<float>(q0Sq)) <= mem_0094CE80 &&
        std::fabs(qRel[1] * qRel[1]) <= mem_0094CE80) {
        ext_007D5870(0, logger, mem_0099DE30);
        goto epilogue;
    }

    // Angular drive
    {
        const uint32_t angDrvFlags = lift_field<uint32_t>(joint, 0x1f4);
        if (angDrvFlags & 0x3u) {
            const float* qT = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0x170);
            const float* wT = reinterpret_cast<const float*>(reinterpret_cast<const uint8_t*>(joint) + 0x190);
            float qDotT[4];
            qDotT[0] = static_cast<float>(mem_00993828 * (-qT[1] * wT[0] - qT[2] * wT[1] - qT[3] * wT[2]));
            qDotT[1] = static_cast<float>(mem_00993828 * ( qT[0] * wT[0] + qT[3] * wT[1] - qT[2] * wT[2]));
            qDotT[2] = static_cast<float>(mem_00993828 * ( qT[0] * wT[1] - qT[3] * wT[0] + qT[1] * wT[2]));
            qDotT[3] = static_cast<float>(mem_00993828 * ( qT[2] * wT[0] - qT[1] * wT[1] + qT[0] * wT[2]));

            if ((lockFlags & 0x7u) == 0u && (angDrvFlags & 0x8u)) {
                // SLERP 3-axis angular drive
                float qErr[3] = {
                    qT[0] * qRel[1] + qT[1] * qRel[0] + qT[2] * qRel[3] - qT[3] * qRel[2],
                    qT[0] * qRel[2] + qT[2] * qRel[0] + qT[3] * qRel[1] - qT[1] * qRel[3],
                    qT[0] * qRel[3] + qT[3] * qRel[0] + qT[1] * qRel[2] - qT[2] * qRel[1]
                };
                float vErr[3] = {
                    qDotT[0] * qRel[1] + qDotT[1] * qRel[0] + qDotT[3] * qRel[2] - qDotT[2] * qRel[3],
                    qDotT[0] * qRel[2] + qDotT[2] * qRel[0] + qDotT[1] * qRel[3] - qDotT[3] * qRel[1],
                    qDotT[0] * qRel[3] + qDotT[3] * qRel[0] + qDotT[2] * qRel[1] - qDotT[1] * qRel[2]
                };
                float Jdrv[3][3];
                for (int c = 0; c < 3; ++c) {
                    Jdrv[0][c] = G[1][c] * qT[0] + G[0][c] * qT[1] + G[2][c] * qT[3] - G[3][c] * qT[2];
                    Jdrv[1][c] = G[0][c] * qT[2] - G[1][c] * qT[3] + G[2][c] * qT[0] + G[3][c] * qT[1];
                    Jdrv[2][c] = G[1][c] * qT[2] + G[0][c] * qT[3] - G[2][c] * qT[1] + G[3][c] * qT[0];
                }
                ext_007CE490(row, solver, joint);
                ext_007CE490(row + 1, solver, joint);
                ext_007CE490(row + 2, solver, joint);
                if (angDrvFlags & 0x1u) {
                    for (int k = 0; k < 3; ++k) setScalar(solver, 0x28, 0x2c, row + k, -qErr[k]);
                }
                if (angDrvFlags & 0x2u) {
                    for (int k = 0; k < 3; ++k) setScalar(solver, 0x1c, 0x20, row + k, vErr[k]);
                }
                for (int k = 0; k < 3; ++k) {
                    if (angDrvFlags & 0x4u) {
                        float maxT = lift_field<float>(joint, 0x20c);
                        setScalar(solver, 0x34, 0x38, row + k, -maxT);
                        setScalar(solver, 0x40, 0x44, row + k, maxT);
                    } else {
                        setScalar(solver, 0x34, 0x38, row + k, mem_0093C1A8);
                        setScalar(solver, 0x40, 0x44, row + k, mem_0099D148);
                    }
                    float* J = jacRow(solver, row + k);
                    J[4] = Jdrv[k][0]; J[5] = Jdrv[k][1]; J[6] = Jdrv[k][2];
                    if (bodyB != -1) {
                        J[12] = -Jdrv[k][0]; J[13] = -Jdrv[k][1]; J[14] = -Jdrv[k][2];
                    }
                    setSpringDamper(row + k, lift_field<float>(joint, 0x204), lift_field<float>(joint, 0x208), dt, erpScale, cfmBias);
                }
                row += 3;
            } else {
                // Twist drive
                if (!(lockFlags & 0x1u)) {
                    float invNormR = 1.0f / std::sqrt(static_cast<float>((1.0 + static_cast<double>(relMat3[0])) * 0.5));
                    float invNormT = 1.0f / std::sqrt(qT[0] * qT[0] + qT[1] * qT[1]);
                    float scaleRT = invNormT * invNormR;
                    float sinHalfDiff = (qT[0] * qRel[1] - qT[1] * qRel[0]) * scaleRT;
                    ext_007CE490(row, solver, joint);
                    if (angDrvFlags & 0x1u) {
                        float cosHalfDiff = (qT[1] * qRel[1] + qT[0] * qRel[0]) * scaleRT;
                        setScalar(solver, 0x28, 0x2c, row, cosHalfDiff);
                    }
                    if (angDrvFlags & 0x2u) {
                        float vT = -sinHalfDiff * invNormT * (qT[0] * qDotT[1] - qT[1] * qDotT[0]);
                        setScalar(solver, 0x1c, 0x20, row, vT);
                    }
                    if (angDrvFlags & 0x4u) {
                        float maxT = lift_field<float>(joint, 0x200);
                        setScalar(solver, 0x34, 0x38, row, -maxT);
                        setScalar(solver, 0x40, 0x44, row, maxT);
                    } else {
                        setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
                        setScalar(solver, 0x40, 0x44, row, mem_0099D148);
                    }
                    float coeff = -sinHalfDiff * invNormR;
                    float* J = jacRow(solver, row);
                    for (int c = 0; c < 3; ++c) {
                        float v = (G[1][c] * qRel[0] - G[0][c] * qRel[1]) * coeff;
                        J[4 + c] = v;
                        if (bodyB != -1) {
                            J[12 + c] = -v;
                        }
                    }
                    setSpringDamper(row, lift_field<float>(joint, 0x1f8), lift_field<float>(joint, 0x1fc), dt, erpScale, cfmBias);
                    ++row;
                }

                // Swing drive
                const uint32_t swingFree = (~(lockFlags & 0x6u));
                if (swingFree != 0u) {
                    double onePlusR0 = 1.0 + static_cast<double>(relMat3[0]);
                    float denomR = static_cast<float>(onePlusR0 + onePlusR0);
                    float denomT = static_cast<float>((qT[0] * qT[0] + qT[1] * qT[1]) * mem_0093F7B0);
                    float sqrtR = std::sqrt(denomR);
                    float sqrtT = std::sqrt(denomT);
                    float invS_R = static_cast<float>(1.0 / (onePlusR0 + static_cast<double>(sqrtR)));
                    float invS_T = static_cast<float>(1.0 / (static_cast<double>(denomT) * mem_00993828 + static_cast<double>(sqrtT)));
                    float dS_R = static_cast<float>(
                        (static_cast<double>(sqrtR) * (static_cast<double>(relMat3[0]) + mem_00993840) + static_cast<double>(denomR) * mem_0092C510) /
                        ((onePlusR0 + static_cast<double>(sqrtR)) * (onePlusR0 + static_cast<double>(sqrtR)) * static_cast<double>(sqrtR)));
                    float dS_T = static_cast<float>(
                        (static_cast<double>(sqrtT) * (static_cast<double>(denomT) * mem_00993828 + 1.0) + static_cast<double>(denomT)) /
                        ((static_cast<double>(denomT) * mem_00993828 + static_cast<double>(sqrtT)) *
                         (static_cast<double>(denomT) * mem_00993828 + static_cast<double>(sqrtT)) * static_cast<double>(sqrtT)));

                    float targetMat3[9];
                    ext_007CD780(targetMat3, qT);

                    float wCrossT[3] = {
                        wT[1] * targetMat3[2] - wT[2] * targetMat3[1],
                        wT[2] * targetMat3[0] - wT[0] * targetMat3[2],
                        wT[0] * targetMat3[1] - wT[1] * targetMat3[0]
                    };
                    float c0[3] = {
                        worldMatA[1] * worldMatB[2] - worldMatA[2] * worldMatB[1],
                        worldMatA[2] * worldMatB[0] - worldMatA[0] * worldMatB[2],
                        worldMatA[0] * worldMatB[1] - worldMatA[1] * worldMatB[0]
                    };
                    float c1[3] = {
                        worldMatA[1] * worldMatB[6] - worldMatA[2] * worldMatB[5],
                        worldMatA[2] * worldMatB[4] - worldMatA[0] * worldMatB[6],
                        worldMatA[0] * worldMatB[5] - worldMatA[1] * worldMatB[4]
                    };
                    float c2[3] = {
                        worldMatA[1] * worldMatB[10] - worldMatA[2] * worldMatB[9],
                        worldMatA[2] * worldMatB[8] - worldMatA[0] * worldMatB[10],
                        worldMatA[0] * worldMatB[9] - worldMatA[1] * worldMatB[8]
                    };

                    if ((swingFree & 0x2u) && denomR >= mem_0093F8F0) {
                        ext_007CE490(row, solver, joint);
                        if (angDrvFlags & 0x1u) {
                            setScalar(solver, 0x28, 0x2c, row, invS_R * relMat3[3] - invS_T * targetMat3[1]);
                        }
                        if (angDrvFlags & 0x2u) {
                            setScalar(solver, 0x1c, 0x20, row, invS_T * wCrossT[1] - wCrossT[0] * targetMat3[1] * dS_T);
                        }
                        float* J = jacRow(solver, row);
                        float k1 = dS_R * relMat3[3];
                        for (int i = 0; i < 3; ++i) {
                            float v = invS_R * c1[i] - k1 * c0[i];
                            J[4 + i] = v;
                            if (bodyB != -1) J[12 + i] = -v;
                        }
                        if (angDrvFlags & 0x4u) {
                            float maxT = lift_field<float>(joint, 0x20c);
                            setScalar(solver, 0x34, 0x38, row, -maxT);
                            setScalar(solver, 0x40, 0x44, row, maxT);
                        } else {
                            setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
                            setScalar(solver, 0x40, 0x44, row, mem_0099D148);
                        }
                        setSpringDamper(row, lift_field<float>(joint, 0x204), lift_field<float>(joint, 0x208), dt, erpScale, cfmBias);
                        ++row;
                    }

                    if ((swingFree & 0x4u) && denomR >= mem_0093F8F0) {
                        ext_007CE490(row, solver, joint);
                        if (angDrvFlags & 0x1u) {
                            setScalar(solver, 0x28, 0x2c, row, invS_R * relMat3[6] - invS_T * targetMat3[2]);
                        }
                        if (angDrvFlags & 0x2u) {
                            setScalar(solver, 0x1c, 0x20, row, invS_T * wCrossT[2] - wCrossT[0] * targetMat3[2] * dS_T);
                        }
                        float* J = jacRow(solver, row);
                        float k2 = dS_R * relMat3[6];
                        for (int i = 0; i < 3; ++i) {
                            float v = invS_R * c2[i] - k2 * c0[i];
                            J[4 + i] = v;
                            if (bodyB != -1) J[12 + i] = -v;
                        }
                        if (angDrvFlags & 0x4u) {
                            float maxT = lift_field<float>(joint, 0x20c);
                            setScalar(solver, 0x34, 0x38, row, -maxT);
                            setScalar(solver, 0x40, 0x44, row, maxT);
                        } else {
                            setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
                            setScalar(solver, 0x40, 0x44, row, mem_0099D148);
                        }
                        setSpringDamper(row, lift_field<float>(joint, 0x204), lift_field<float>(joint, 0x208), dt, erpScale, cfmBias);
                        ++row;
                    }
                }
            }
        }
    }

    // Twist limit
    {
        float hardLimSq = lift_field<float>(joint, 0x1ac) * lift_field<float>(joint, 0x1ac);
        float softLimSq = lift_field<float>(joint, 0x1c8) * lift_field<float>(joint, 0x1c8);
        int32_t twistMode = 0;
        float twistErr = 0.0f;
        float activeLimSq = 0.0f;
        if (lift_field<uint32_t>(joint, 0x1a4) & 0x1u) {
            twistErr = qRel[1] * qRel[1] * hardLimSq - (1.0f - hardLimSq) * qRel[0] * qRel[0];
            if (twistErr >= 0.0f) {
                twistMode = 2;
                activeLimSq = hardLimSq;
            }
        }
        if (twistMode == 0 && (lift_field<uint32_t>(joint, 0x1b8) & 0x1u)) {
            twistErr = qRel[1] * qRel[1] * softLimSq - (1.0f - softLimSq) * qRel[0] * qRel[0];
            if (twistErr >= 0.0f) {
                twistMode = 1;
                activeLimSq = softLimSq;
            }
        }
        if (twistMode != 0) {
            ext_007CE490(row, solver, joint);
            double c0 = mem_0092C510 * static_cast<double>(1.0f - activeLimSq) * static_cast<double>(qRel[0]);
            double c1 = mem_0092C510 * static_cast<double>(activeLimSq) * static_cast<double>(qRel[1]);
            float* J = jacRow(solver, row);
            J[0] = 0.0f; J[1] = 0.0f; J[2] = 0.0f;
            for (int c = 0; c < 3; ++c) {
                float v = static_cast<float>(static_cast<double>(G[0][c]) * c0 - static_cast<double>(G[1][c]) * c1);
                J[4 + c] = v;
                if (bodyB != -1) {
                    J[8 + c] = 0.0f;
                    J[12 + c] = -v;
                }
            }
            setScalar(solver, 0x34, 0x38, row, mem_0093C1A8);
            setScalar(solver, 0x40, 0x44, row, 0.0f);
            setScalar(solver, 0x28, 0x2c, row, twistErr);
            if (twistMode == 1) {
                setSpringDamper(row, lift_field<float>(joint, 0x1f8), lift_field<float>(joint, 0x1fc), dt, erpScale, cfmBias);
            }
            ++row;
        }
    }

    // Swing cone limit
    {
        float r01 = std::sqrt(static_cast<float>(q0Sq + static_cast<double>(qRel[1]) * static_cast<double>(qRel[1])));
        float r23 = std::sqrt(qRel[2] * qRel[2] + qRel[3] * qRel[3]);
        float onePlusR01 = r01 + 1.0f;
        float denom = static_cast<float>(static_cast<double>(r01) * mem_0092C510 * static_cast<double>(onePlusR01));
        float denomSq = denom * denom;
        float invOnePlus = 1.0f / onePlusR01;
        float scale23 = static_cast<float>(static_cast<double>(r23) * mem_0092C510 * static_cast<double>(r01));

        auto coneTerm = [](float lim, float val, float onePlus) -> float {
            return (lim + onePlus) * val / (onePlus - lim);
        };
        float h1 = coneTerm(lift_field<float>(joint, 0x1b0), relMat3[3], onePlusR01);
        float s1 = coneTerm(lift_field<float>(joint, 0x1d4), relMat3[3], onePlusR01);
        float h2 = coneTerm(lift_field<float>(joint, 0x1b4), relMat3[6], onePlusR01);
        float s2 = coneTerm(lift_field<float>(joint, 0x1d8), relMat3[6], onePlusR01);
        float hardQuad = h1 * relMat3[3] + h2 * relMat3[6];
        float softQuad = s1 * relMat3[3] + s2 * relMat3[6];

        int32_t swingMode = 0;
        float ratio = 0.0f;
        float cA1 = 0.0f, cA2 = 0.0f;
        float coneErr = 0.0f;
        if ((lift_field<uint32_t>(joint, 0x1a4) & 0x6u) && hardQuad > denomSq) {
            swingMode = 2;
            ratio = hardQuad / denomSq;
            float sq = std::sqrt(ratio);
            coneErr = invOnePlus * r23 - sq * scale23;
            cA1 = h1;
            cA2 = h2;
        } else if ((lift_field<uint32_t>(joint, 0x1b8) & 0x6u) && softQuad > denomSq) {
            swingMode = 1;
            ratio = softQuad / denomSq;
            float sq = std::sqrt(ratio);
            coneErr = invOnePlus * r23 - sq * scale23;
            cA1 = s1;
            cA2 = s2;
        }

        if (swingMode != 0) {
            float invSq = 1.0f / std::sqrt(ratio);
            float kNorm = invSq * scale23 * invOnePlus;
            float k0 = (kNorm * relMat3[0] - static_cast<float>(mem_00993828 * static_cast<double>(denom))) / denom;
            float n[3];
            for (int i = 0; i < 3; ++i) {
                n[i] = k0 * worldMatB[i] + (kNorm * cA1) * worldMatB[4 + i] + (kNorm * cA2) * worldMatB[8 + i];
            }
            float jac[3] = {
                n[1] * worldMatA[2] - n[2] * worldMatA[1],
                n[2] * worldMatA[0] - n[0] * worldMatA[2],
                n[0] * worldMatA[1] - n[1] * worldMatA[0]
            };
            ext_007CE490(row, solver, joint);
            float* J = jacRow(solver, row);
            J[0] = 0.0f; J[1] = 0.0f; J[2] = 0.0f;
            J[4] = jac[0]; J[5] = jac[1]; J[6] = jac[2];
            if (bodyB != -1) {
                J[8] = 0.0f; J[9] = 0.0f; J[10] = 0.0f;
                J[12] = -jac[0]; J[13] = -jac[1]; J[14] = -jac[2];
            }
            setScalar(solver, 0x28, 0x2c, row, -coneErr);
            setScalar(solver, 0x34, 0x38, row, 0.0f);
            setScalar(solver, 0x40, 0x44, row, mem_0099D148);
            if (swingMode == 1) {
                setSpringDamper(row, lift_field<float>(joint, 0x1dc), lift_field<float>(joint, 0x1e0), dt, erpScale, cfmBias);
            }
            ++row;
        }
    }

epilogue:
    if (row == 0) {
        ext_007CE490(0, solver, joint);
        setScalar(solver, 0x34, 0x38, 0, mem_0093C1A8);
        setScalar(solver, 0x40, 0x44, 0, mem_0099D148);
        row = 1;
    }
    ext_007CDC00(solver, static_cast<uint32_t>(row));
}
} // namespace lift_007CFF30

// [0x007C1750] sub_007C1750 (48 bytes)
namespace lift_007C1750 {
extern uint32_t ext_007C1780(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                             uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

// @name call_deflateInit2
// @summary Forwards four stack arguments with default constants (8, 15, 8, 0) to sub_007C1780 (0x007C1780) and returns its result.
uint32_t fn_007C1750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    return ext_007C1780(a1, a2, 8, 15, 8, 0, a3, a4);
}
} // namespace lift_007C1750

// [0x007C3BD0]
namespace lift_007C3BD0 {
// @name initObjectPointersAndFields
// @summary Initializes internal buffer pointers, vtable/metadata pointers, and trailing status fields, then tail-calls sub_007C3C40.
// @field Object +0xB10 uint32_t field_0xB10
// @field Object +0xB18 uint32_t field_0xB18
// @field Object +0xB1C uint32_t field_0xB1C
// @field Object +0xB24 uint32_t field_0xB24
// @field Object +0xB28 uint32_t field_0xB28
// @field Object +0xB30 uint32_t field_0xB30
// @field Object +0x16AC uint32_t field_0x16AC
// @field Object +0x16B0 uint16_t field_0x16B0
// @field Object +0x16B4 uint32_t field_0x16B4


extern void __cdecl ext_006D80A0(void); // noop
extern void __cdecl ext_007C3C40(void* obj); // zlib::init_block

extern void __cdecl fn_007C3BD0(void* obj) {
    ext_006D80A0();

    uint8_t* base = static_cast<uint8_t*>(obj);

    lift_field<uint32_t>(base, 0xB10) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x8C));
    lift_field<uint32_t>(base, 0xB28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0xA74));
    lift_field<uint32_t>(base, 0xB18) = 0x00AB286Cu;
    lift_field<uint32_t>(base, 0xB1C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x980));
    lift_field<uint32_t>(base, 0xB24) = 0x00AB2880u;
    lift_field<uint32_t>(base, 0xB30) = 0x00AB2894u;
    lift_field<uint16_t>(base, 0x16B0) = 0;
    lift_field<uint32_t>(base, 0x16B4) = 0;
    lift_field<uint32_t>(base, 0x16AC) = 8;

    ext_007C3C40(obj);
}
} // namespace lift_007C3BD0

// [0x007C19A0]
namespace lift_007C19A0 {
// @name deflateReset
// @class ZlibDeflateWrapper
// @summary Resets zlib deflate stream and internal state without freeing memory
// @field z_stream +0x08 uint32_t total_in
// @field z_stream +0x14 uint32_t total_out
// @field z_stream +0x18 void* msg
// @field z_stream +0x1C void* state
// @field z_stream +0x20 void* zalloc
// @field z_stream +0x24 void* zfree
// @field z_stream +0x2C int32_t data_type
// @field z_stream +0x30 uint32_t adler
// @field deflate_state +0x04 int32_t status
// @field deflate_state +0x08 void* pending_buf
// @field deflate_state +0x10 void* pending_out
// @field deflate_state +0x14 uint32_t pending
// @field deflate_state +0x18 int32_t wrap
// @field deflate_state +0x20 int32_t last_flush


extern uint32_t ext_007C38C0(uint32_t crc, const uint8_t* buf, uint32_t len); // crc32UpdateGuarded
extern uint32_t ext_007C3790(uint32_t adler, const uint8_t* buf, uint32_t len); // adler32Update
extern void ext_007C3BD0(void* state); // initObjectPointersAndFields
extern uint32_t ext_007C20C0(void* state); // initBitReaderState

extern int32_t __cdecl fn_007C19A0(void* strm) {
    if (!strm) {
        return -2;
    }
    void* state = lift_field<void*>(strm, 0x1C);
    if (!state || !lift_field<void*>(strm, 0x20) || !lift_field<void*>(strm, 0x24)) {
        return -2;
    }

    lift_field<uint32_t>(strm, 0x14) = 0;
    lift_field<uint32_t>(strm, 0x08) = 0;
    lift_field<void*>(strm, 0x18) = nullptr;
    lift_field<int32_t>(strm, 0x2C) = 2;

    lift_field<uint32_t>(state, 0x14) = 0;
    lift_field<void*>(state, 0x10) = lift_field<void*>(state, 0x08);

    int32_t wrap = lift_field<int32_t>(state, 0x18);
    if (wrap < 0) {
        wrap = -wrap;
        lift_field<int32_t>(state, 0x18) = wrap;
    }

    lift_field<int32_t>(state, 0x04) = (wrap == 0) ? 113 : 42;
    lift_field<uint32_t>(strm, 0x30) = (wrap == 2)
        ? ext_007C38C0(0, nullptr, 0)
        : ext_007C3790(0, nullptr, 0);

    lift_field<int32_t>(state, 0x20) = 0;
    ext_007C3BD0(state);
    ext_007C20C0(state);

    return 0;
}
} // namespace lift_007C19A0

// [0x007C1780]
namespace lift_007C1780 {
// @name deflateInit2_
// @summary Initializes the internal stream state for zlib deflate compression.
// @field z_stream +0x18 uint32_t msg
// @field z_stream +0x1c void* state
// @field z_stream +0x20 void* zalloc
// @field z_stream +0x24 void* zfree
// @field z_stream +0x28 void* opaque
// @field deflate_state +0x00 void* strm
// @field deflate_state +0x04 int32_t status
// @field deflate_state +0x08 void* pending_buf
// @field deflate_state +0x0c uint32_t pending_buf_size
// @field deflate_state +0x18 int32_t wrap
// @field deflate_state +0x1d uint8_t method
// @field deflate_state +0x24 uint32_t w_size
// @field deflate_state +0x28 int32_t w_bits
// @field deflate_state +0x2c uint32_t w_mask
// @field deflate_state +0x30 void* window
// @field deflate_state +0x38 void* prev
// @field deflate_state +0x3c void* head
// @field deflate_state +0x44 uint32_t hash_size
// @field deflate_state +0x48 int32_t hash_bits
// @field deflate_state +0x4c uint32_t hash_mask
// @field deflate_state +0x50 uint32_t hash_shift
// @field deflate_state +0x7c int32_t level
// @field deflate_state +0x80 int32_t strategy
// @field deflate_state +0x1690 void* l_buf
// @field deflate_state +0x1694 uint32_t lit_bufsize
// @field deflate_state +0x169c void* d_buf


extern void* __cdecl ext_007C2E50(void* opaque, uint32_t items, uint32_t size); // readFloatPtr
extern void __cdecl ext_007C2E70(void* opaque, void* address); // CRT_free_thunk
extern int32_t __cdecl ext_007C19A0(void* strm); // deflateReset
extern int32_t __cdecl ext_007C2010(void* strm); // Stream::release_current
extern const uint32_t mem_0099A5D0;

using zalloc_fn = void*(__cdecl*)(void* opaque, uint32_t items, uint32_t size);

extern int32_t __cdecl fn_007C1780(
    void* strm,
    int32_t level,
    int32_t method,
    int32_t windowBits,
    int32_t memLevel,
    int32_t strategy,
    const char* version,
    int32_t stream_size) {
    if (version == nullptr || version[0] != '1' || stream_size != 0x38) {
        return -6;
    }
    if (strm == nullptr) {
        return -2;
    }

    lift_field<uint32_t>(strm, 0x18) = 0;
    if (lift_field<void*>(strm, 0x20) == nullptr) {
        lift_field<void*>(strm, 0x20) = reinterpret_cast<void*>(&ext_007C2E50);
        lift_field<void*>(strm, 0x28) = nullptr;
    }
    if (lift_field<void*>(strm, 0x24) == nullptr) {
        lift_field<void*>(strm, 0x24) = reinterpret_cast<void*>(&ext_007C2E70);
    }

    if (level == -1) {
        level = 6;
    }

    int32_t wrap = 1;
    if (windowBits < 0) {
        wrap = 0;
        windowBits = -windowBits;
    } else if (windowBits > 15) {
        wrap = 2;
        windowBits -= 16;
    }

    if (memLevel < 1 || memLevel > 9 || method != 8 ||
        windowBits < 8 || windowBits > 15 ||
        level < 0 || level > 9 ||
        strategy < 0 || strategy > 3) {
        return -2;
    }

    if (windowBits == 8) {
        windowBits = 9;
    }

    auto alloc = reinterpret_cast<zalloc_fn>(lift_field<void*>(strm, 0x20));
    void* opaque = lift_field<void*>(strm, 0x28);

    void* s = alloc(opaque, 1, 0x16b8);
    if (s == nullptr) {
        return -4;
    }

    lift_field<void*>(strm, 0x1c) = s;
    lift_field<void*>(s, 0x00) = strm;
    lift_field<int32_t>(s, 0x18) = wrap;
    lift_field<int32_t>(s, 0x28) = windowBits;

    uint32_t w_size = 1u << static_cast<uint32_t>(windowBits);
    lift_field<uint32_t>(s, 0x24) = w_size;
    lift_field<uint32_t>(s, 0x2c) = w_size - 1u;

    int32_t hash_bits = memLevel + 7;
    lift_field<int32_t>(s, 0x48) = hash_bits;
    uint32_t hash_size = 1u << static_cast<uint32_t>(hash_bits);
    lift_field<uint32_t>(s, 0x44) = hash_size;
    lift_field<uint32_t>(s, 0x4c) = hash_size - 1u;
    lift_field<uint32_t>(s, 0x50) = static_cast<uint32_t>(hash_bits + 2) / 3u;

    void* window = alloc(lift_field<void*>(strm, 0x28), w_size, 2);
    lift_field<void*>(s, 0x30) = window;
    void* prev = alloc(lift_field<void*>(strm, 0x28), w_size, 2);
    lift_field<void*>(s, 0x38) = prev;
    void* head = alloc(lift_field<void*>(strm, 0x28), hash_size, 2);
    lift_field<void*>(s, 0x3c) = head;

    uint32_t lit_bufsize = 1u << static_cast<uint32_t>(memLevel + 6);
    lift_field<uint32_t>(s, 0x1694) = lit_bufsize;
    void* overlay = alloc(lift_field<void*>(strm, 0x28), lit_bufsize, 4);
    lift_field<void*>(s, 0x08) = overlay;
    lift_field<uint32_t>(s, 0x0c) = lit_bufsize * 4u;

    if (window == nullptr || prev == nullptr || head == nullptr || overlay == nullptr) {
        lift_field<int32_t>(s, 0x04) = 0x29a;
        lift_field<uint32_t>(strm, 0x18) = mem_0099A5D0;
        ext_007C2010(strm);
        return -4;
    }

    auto* overlay_bytes = static_cast<uint8_t*>(overlay);
    lift_field<uint8_t>(s, 0x1d) = 8;
    lift_field<void*>(s, 0x169c) = overlay_bytes + (lit_bufsize >> 1) * 2u;
    lift_field<void*>(s, 0x1690) = overlay_bytes + lit_bufsize * 3u;
    lift_field<int32_t>(s, 0x80) = strategy;
    lift_field<int32_t>(s, 0x7c) = level;

    return ext_007C19A0(strm);
}
} // namespace lift_007C1780

// [0x007C2160]
namespace lift_007C2160 {
// @name DeflateState::deflateStored
// @class DeflateState
// @summary Copies uncompressed blocks from the lookahead buffer to the pending output buffer.
// @field DeflateState +0x00 void* strm
// @field DeflateState +0x0C uint32_t pending_buf_size
// @field DeflateState +0x24 uint32_t w_size
// @field DeflateState +0x30 uint8_t* window
// @field DeflateState +0x54 int32_t block_start
// @field DeflateState +0x64 uint32_t strstart
// @field DeflateState +0x6C uint32_t lookahead

extern void ext_007C22B0(void* self); // DeflateState::fillWindow
extern void ext_007C3F60(void* self, void* buf, uint32_t stored_len, int32_t last); // DeflateState::flush_block
extern void ext_007C1F90(void* strm); // DeflateState::TransferFromSourceStream

int32_t fn_007C2160(void* self, int32_t flush) {
    uint32_t max_block_size = 0xffffu;
    uint32_t max_pending = lift_field<uint32_t>(self, 0x0C) - 5u;
    if (max_pending < max_block_size) {
        max_block_size = max_pending;
    }

    for (;;) {
        uint32_t lookahead = lift_field<uint32_t>(self, 0x6C);
        if (lookahead <= 1u) {
            ext_007C22B0(self);
            lookahead = lift_field<uint32_t>(self, 0x6C);
            if (lookahead == 0u) {
                break;
            }
        }

        uint32_t strstart = lift_field<uint32_t>(self, 0x64) + lookahead;
        lift_field<uint32_t>(self, 0x6C) = 0u;
        lift_field<uint32_t>(self, 0x64) = strstart;

        int32_t block_start = lift_field<int32_t>(self, 0x54);
        uint32_t max_start = static_cast<uint32_t>(block_start) + max_block_size;
        if (strstart == 0u || strstart >= max_start) {
            lift_field<uint32_t>(self, 0x64) = max_start;
            lift_field<uint32_t>(self, 0x6C) = strstart - max_start;
            void* buf = (block_start >= 0) ? (lift_field<uint8_t*>(self, 0x30) + block_start) : nullptr;
            ext_007C3F60(self, buf, max_start - static_cast<uint32_t>(block_start), 0);
            lift_field<int32_t>(self, 0x54) = static_cast<int32_t>(lift_field<uint32_t>(self, 0x64));
            ext_007C1F90(lift_field<void*>(self, 0x00));
            void* strm = lift_field<void*>(self, 0x00);
            if (lift_field<uint32_t>(strm, 0x10) == 0u) {
                return 0;
            }
        }

        block_start = lift_field<int32_t>(self, 0x54);
        uint32_t flushed_len = lift_field<uint32_t>(self, 0x64) - static_cast<uint32_t>(block_start);
        uint32_t limit = lift_field<uint32_t>(self, 0x24) - 0x106u;
        if (flushed_len >= limit) {
            void* buf = (block_start >= 0) ? (lift_field<uint8_t*>(self, 0x30) + block_start) : nullptr;
            ext_007C3F60(self, buf, flushed_len, 0);
            lift_field<int32_t>(self, 0x54) = static_cast<int32_t>(lift_field<uint32_t>(self, 0x64));
            ext_007C1F90(lift_field<void*>(self, 0x00));
            void* strm = lift_field<void*>(self, 0x00);
            if (lift_field<uint32_t>(strm, 0x10) == 0u) {
                return 0;
            }
        }
    }

    if (flush == 0) {
        return 0;
    }

    int32_t block_start = lift_field<int32_t>(self, 0x54);
    void* buf = (block_start >= 0) ? (lift_field<uint8_t*>(self, 0x30) + block_start) : nullptr;
    int32_t last = (flush == 4) ? 1 : 0;
    uint32_t stored_len = lift_field<uint32_t>(self, 0x64) - static_cast<uint32_t>(block_start);
    ext_007C3F60(self, buf, stored_len, last);
    lift_field<int32_t>(self, 0x54) = static_cast<int32_t>(lift_field<uint32_t>(self, 0x64));
    ext_007C1F90(lift_field<void*>(self, 0x00));
    void* strm = lift_field<void*>(self, 0x00);
    if (lift_field<uint32_t>(strm, 0x10) == 0u) {
        return (flush == 4) ? 2 : 0;
    }
    return (flush == 4) ? 3 : 1;
}
} // namespace lift_007C2160

// [0x007C3F60]
namespace lift_007C3F60 {
// @name DeflateState::flush_block
// @class DeflateState
// @summary Flushes the current deflate block as stored, static Huffman, or dynamic Huffman, then reinitializes the block.
// @field DeflateState +0x08 uint8_t* pending_buf
// @field DeflateState +0x14 uint32_t pending
// @field DeflateState +0x1c uint8_t data_type
// @field DeflateState +0x7c int32_t level
// @field DeflateState +0x8c uint8_t dyn_ltree
// @field DeflateState +0x980 uint8_t dyn_dtree
// @field DeflateState +0xb10 uint8_t l_desc
// @field DeflateState +0xb14 int32_t l_desc_max_code
// @field DeflateState +0xb1c uint8_t d_desc
// @field DeflateState +0xb20 int32_t d_desc_max_code
// @field DeflateState +0x16a0 uint32_t opt_len
// @field DeflateState +0x16a4 uint32_t static_len
// @field DeflateState +0x16b0 uint16_t bi_buf
// @field DeflateState +0x16b4 int32_t bi_valid


void ext_007C53C0(void* self);
void ext_007C4150(void* arg1, void* arg2);
int32_t ext_007C46E0(void* s);
void ext_007C3CB0(void* self, const uint8_t* src, uint32_t v, uint32_t bits);
void ext_007C4FB0(void* self, void* ltree, void* dtree);
void ext_007C4840(void* s, int32_t lcodes, int32_t dcodes, int32_t blcodes);
void ext_007C3C40(void* s);
void ext_007C54F0(void* self);

static inline void send_3bits(uint8_t* base, uint32_t val) {
    int32_t bi_valid = *reinterpret_cast<int32_t*>(base + 0x16b4);
    if (bi_valid > 13) {
        *reinterpret_cast<uint16_t*>(base + 0x16b0) |= static_cast<uint16_t>(val << bi_valid);
        uint8_t* pending_buf = *reinterpret_cast<uint8_t**>(base + 0x08);
        uint32_t pending = *reinterpret_cast<uint32_t*>(base + 0x14);
        uint16_t bi_buf = *reinterpret_cast<uint16_t*>(base + 0x16b0);
        pending_buf[pending++] = static_cast<uint8_t>(bi_buf & 0xff);
        pending_buf[pending++] = static_cast<uint8_t>((bi_buf >> 8) & 0xff);
        *reinterpret_cast<uint32_t*>(base + 0x14) = pending;
        *reinterpret_cast<uint16_t*>(base + 0x16b0) = static_cast<uint16_t>(val >> (16 - bi_valid));
        *reinterpret_cast<int32_t*>(base + 0x16b4) = bi_valid - 13;
    } else {
        *reinterpret_cast<uint16_t*>(base + 0x16b0) |= static_cast<uint16_t>(val << bi_valid);
        *reinterpret_cast<int32_t*>(base + 0x16b4) = bi_valid + 3;
    }
}

void fn_007C3F60(void* s, const uint8_t* buf, uint32_t stored_len, int32_t last) {
    uint8_t* base = reinterpret_cast<uint8_t*>(s);
    int32_t max_blindex = 0;
    uint32_t opt_lenb;
    uint32_t static_lenb;

    if (*reinterpret_cast<int32_t*>(base + 0x7c) > 0) {
        if (*reinterpret_cast<uint8_t*>(base + 0x1c) == 2) {
            ext_007C53C0(s);
        }
        ext_007C4150(s, base + 0xb10);
        ext_007C4150(s, base + 0xb1c);
        max_blindex = ext_007C46E0(s);

        opt_lenb = (*reinterpret_cast<uint32_t*>(base + 0x16a0) + 10u) >> 3;
        static_lenb = (*reinterpret_cast<uint32_t*>(base + 0x16a4) + 10u) >> 3;
        if (static_lenb <= opt_lenb) {
            opt_lenb = static_lenb;
        }
    } else {
        static_lenb = stored_len + 5u;
        opt_lenb = static_lenb;
    }

    if (stored_len + 4u <= opt_lenb && buf != nullptr) {
        ext_007C3CB0(s, buf, stored_len, static_cast<uint32_t>(last));
    } else if (static_lenb == opt_lenb) {
        send_3bits(base, static_cast<uint32_t>(last + 2));
        ext_007C4FB0(s, reinterpret_cast<void*>(0x99c860), reinterpret_cast<void*>(0x99cce0));
    } else {
        send_3bits(base, static_cast<uint32_t>(last + 4));
        ext_007C4840(
            s,
            *reinterpret_cast<int32_t*>(base + 0xb14) + 1,
            *reinterpret_cast<int32_t*>(base + 0xb20) + 1,
            max_blindex + 1);
        ext_007C4FB0(s, base + 0x8c, base + 0x980);
    }

    ext_007C3C40(s);
    if (last != 0) {
        ext_007C54F0(s);
    }
}
} // namespace lift_007C3F60

// [0x007C2450]
namespace lift_007C2450 {
extern void __cdecl ext_007C22B0(void* self); // DeflateState::fillWindow
extern uint32_t __cdecl ext_007C27C0(void* s, uint32_t cur_match); // deflate_longest_match
extern uint32_t __cdecl ext_007C2930(void* self, uint32_t arg1); // matchLengthAt
extern void __cdecl ext_007C3F60(void* s, uint8_t* buf, uint32_t stored_len, uint32_t eof); // DeflateState::flush_block
extern void __cdecl ext_007C1F90(void* self); // DeflateState::TransferFromSourceStream

extern const uint8_t mem_0099CF58[];
extern const uint8_t mem_0099CD58[];
extern const uint8_t mem_0099CE58[];

// @name DeflateState::deflate_fast
// @class DeflateState
// @summary Compresses input using the fast zlib deflate strategy, emitting literals and matches until input is exhausted or flushed.
// @field DeflateState +0x00 void* strm
// @field DeflateState +0x24 uint32_t w_size
// @field DeflateState +0x2C uint32_t w_mask
// @field DeflateState +0x30 uint8_t* window
// @field DeflateState +0x38 uint16_t* prev
// @field DeflateState +0x3C uint16_t* head
// @field DeflateState +0x40 uint32_t ins_h
// @field DeflateState +0x4C uint32_t hash_mask
// @field DeflateState +0x50 uint32_t hash_shift
// @field DeflateState +0x54 int32_t block_start
// @field DeflateState +0x58 uint32_t match_length
// @field DeflateState +0x64 uint32_t strstart
// @field DeflateState +0x68 uint32_t match_start
// @field DeflateState +0x6C uint32_t lookahead
// @field DeflateState +0x78 uint32_t max_lazy_match
// @field DeflateState +0x80 int32_t strategy
// @field DeflateState +0x8C uint16_t[] dyn_ltree_freq
// @field DeflateState +0x490 uint16_t[] dyn_ltree_len_freq
// @field DeflateState +0x980 uint16_t[] dyn_dtree_freq
// @field DeflateState +0x1690 uint8_t* l_buf
// @field DeflateState +0x1694 uint32_t lit_bufsize
// @field DeflateState +0x1698 uint32_t last_lit
// @field DeflateState +0x169C uint16_t* d_buf
uint32_t __cdecl fn_007C2450(void* s, int32_t flush) {
    uint32_t hash_head = 0;

    while (true) {
        uint32_t lookahead = lift_field<uint32_t>(s, 0x6C);
        if (lookahead < 0x106) {
            ext_007C22B0(s);
            lookahead = lift_field<uint32_t>(s, 0x6C);
            if (lookahead < 0x106 && flush == 0) {
                return 0;
            }
            if (lookahead == 0) {
                break;
            }
        }

        if (lookahead >= 3) {
            uint32_t ins_h = lift_field<uint32_t>(s, 0x40);
            uint32_t hash_shift = lift_field<uint32_t>(s, 0x50);
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            uint32_t hash_mask = lift_field<uint32_t>(s, 0x4C);
            uint8_t* window = lift_field<uint8_t*>(s, 0x30);
            uint32_t w_mask = lift_field<uint32_t>(s, 0x2C);
            uint16_t* prev = lift_field<uint16_t*>(s, 0x38);
            uint16_t* head = lift_field<uint16_t*>(s, 0x3C);

            ins_h = ((ins_h << (hash_shift & 0x1F)) ^ window[strstart + 2]) & hash_mask;
            lift_field<uint32_t>(s, 0x40) = ins_h;

            prev[strstart & w_mask] = head[ins_h];
            uint32_t cur_strstart = lift_field<uint32_t>(s, 0x64);
            hash_head = prev[cur_strstart & w_mask];
            head[ins_h] = static_cast<uint16_t>(cur_strstart);
        }

        if (hash_head != 0) {
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            uint32_t w_size = lift_field<uint32_t>(s, 0x24);
            if (strstart - hash_head <= w_size - 0x106) {
                int32_t strategy = lift_field<int32_t>(s, 0x80);
                if (strategy < 2) {
                    lift_field<uint32_t>(s, 0x58) = ext_007C27C0(s, hash_head);
                } else if (strategy == 3 && (strstart - hash_head) == 1) {
                    lift_field<uint32_t>(s, 0x58) = ext_007C2930(s, hash_head);
                }
            }
        }

        uint32_t match_length = lift_field<uint32_t>(s, 0x58);
        uint32_t bflush = 0;

        if (match_length >= 3) {
            uint32_t l_idx = lift_field<uint32_t>(s, 0x1698);
            uint16_t* d_buf = lift_field<uint16_t*>(s, 0x169C);
            uint8_t* l_buf = lift_field<uint8_t*>(s, 0x1690);
            uint16_t dist = static_cast<uint16_t>(lift_field<uint32_t>(s, 0x64)) -
                            static_cast<uint16_t>(lift_field<uint32_t>(s, 0x68));
            uint8_t len_m3 = static_cast<uint8_t>(match_length) - 3;

            d_buf[l_idx] = dist;
            l_buf[l_idx] = len_m3;
            lift_field<uint32_t>(s, 0x1698) = l_idx + 1;

            uint8_t len_code = mem_0099CF58[len_m3];
            lift_field<uint16_t>(s, 0x490 + 4 * static_cast<uint32_t>(len_code))++;

            uint16_t dist_m1 = dist - 1;
            uint8_t dist_code = (dist_m1 < 0x100) ? mem_0099CD58[dist_m1] : mem_0099CE58[dist_m1 >> 7];
            lift_field<uint16_t>(s, 0x980 + 4 * static_cast<uint32_t>(dist_code))++;

            bflush = (lift_field<uint32_t>(s, 0x1698) == lift_field<uint32_t>(s, 0x1694) - 1) ? 1 : 0;

            uint32_t max_lazy = lift_field<uint32_t>(s, 0x78);
            lookahead = lift_field<uint32_t>(s, 0x6C) - match_length;
            lift_field<uint32_t>(s, 0x6C) = lookahead;

            if (match_length <= max_lazy && lookahead >= 3) {
                match_length--;
                lift_field<uint32_t>(s, 0x58) = match_length;
                do {
                    uint32_t strstart = lift_field<uint32_t>(s, 0x64) + 1;
                    lift_field<uint32_t>(s, 0x64) = strstart;
                    uint8_t* window = lift_field<uint8_t*>(s, 0x30);
                    uint32_t ins_h = lift_field<uint32_t>(s, 0x40);
                    uint32_t hash_shift = lift_field<uint32_t>(s, 0x50);
                    uint32_t hash_mask = lift_field<uint32_t>(s, 0x4C);
                    uint32_t w_mask = lift_field<uint32_t>(s, 0x2C);
                    uint16_t* prev = lift_field<uint16_t*>(s, 0x38);
                    uint16_t* head = lift_field<uint16_t*>(s, 0x3C);

                    ins_h = ((ins_h << (hash_shift & 0x1F)) ^ window[strstart + 2]) & hash_mask;
                    lift_field<uint32_t>(s, 0x40) = ins_h;

                    prev[strstart & w_mask] = head[ins_h];
                    uint32_t cur_strstart = lift_field<uint32_t>(s, 0x64);
                    hash_head = prev[cur_strstart & w_mask];
                    head[ins_h] = static_cast<uint16_t>(cur_strstart);

                    match_length = lift_field<uint32_t>(s, 0x58) - 1;
                    lift_field<uint32_t>(s, 0x58) = match_length;
                } while (match_length != 0);
                lift_field<uint32_t>(s, 0x64)++;
            } else {
                lift_field<uint32_t>(s, 0x58) = 0;
                uint32_t strstart = lift_field<uint32_t>(s, 0x64) + match_length;
                lift_field<uint32_t>(s, 0x64) = strstart;
                uint8_t* window = lift_field<uint8_t*>(s, 0x30);
                uint32_t hash_shift = lift_field<uint32_t>(s, 0x50);
                uint32_t hash_mask = lift_field<uint32_t>(s, 0x4C);
                uint32_t ins_h = window[strstart];
                ins_h = ((ins_h << (hash_shift & 0x1F)) ^ window[strstart + 1]) & hash_mask;
                lift_field<uint32_t>(s, 0x40) = ins_h;
            }
        } else {
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            uint8_t* window = lift_field<uint8_t*>(s, 0x30);
            uint8_t c = window[strstart];
            uint32_t l_idx = lift_field<uint32_t>(s, 0x1698);
            uint16_t* d_buf = lift_field<uint16_t*>(s, 0x169C);
            uint8_t* l_buf = lift_field<uint8_t*>(s, 0x1690);

            d_buf[l_idx] = 0;
            l_buf[l_idx] = c;
            lift_field<uint32_t>(s, 0x1698) = l_idx + 1;
            lift_field<uint16_t>(s, 0x8C + 4 * static_cast<uint32_t>(c))++;

            bflush = (lift_field<uint32_t>(s, 0x1698) == lift_field<uint32_t>(s, 0x1694) - 1) ? 1 : 0;
            lift_field<uint32_t>(s, 0x6C)--;
            lift_field<uint32_t>(s, 0x64)++;
        }

        if (bflush != 0) {
            int32_t block_start = lift_field<int32_t>(s, 0x54);
            uint8_t* buf = (block_start >= 0) ? (lift_field<uint8_t*>(s, 0x30) + block_start) : nullptr;
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            ext_007C3F60(s, buf, strstart - static_cast<uint32_t>(block_start), 0);
            lift_field<int32_t>(s, 0x54) = static_cast<int32_t>(lift_field<uint32_t>(s, 0x64));
            void* strm = lift_field<void*>(s, 0x00);
            ext_007C1F90(strm);
            if (lift_field<uint32_t>(strm, 0x10) == 0) {
                return 0;
            }
        }
    }

    int32_t block_start = lift_field<int32_t>(s, 0x54);
    uint8_t* buf = (block_start >= 0) ? (lift_field<uint8_t*>(s, 0x30) + block_start) : nullptr;
    uint32_t strstart = lift_field<uint32_t>(s, 0x64);
    uint32_t eof = (flush == 4) ? 1 : 0;
    ext_007C3F60(s, buf, strstart - static_cast<uint32_t>(block_start), eof);
    lift_field<int32_t>(s, 0x54) = static_cast<int32_t>(lift_field<uint32_t>(s, 0x64));
    void* strm = lift_field<void*>(s, 0x00);
    ext_007C1F90(strm);
    if (lift_field<uint32_t>(strm, 0x10) == 0) {
        return (flush == 4) ? 2 : 0;
    }
    return (flush == 4) ? 3 : 1;
}
} // namespace lift_007C2450

// [0x007C2A00]
namespace lift_007C2A00 {
extern void __cdecl ext_007C22B0(void* self); // DeflateState::fillWindow
extern uint32_t __cdecl ext_007C27C0(void* s, uint32_t cur_match); // deflate_longest_match
extern uint32_t __cdecl ext_007C2930(void* self, uint32_t arg1); // matchLengthAt
extern void __cdecl ext_007C3F60(void* s, uint8_t* buf, uint32_t stored_len, uint32_t eof); // DeflateState::flush_block
extern void __cdecl ext_007C1F90(void* self); // DeflateState::TransferFromSourceStream

extern const uint8_t mem_0099CF58[];
extern const uint8_t mem_0099CD58[];
extern const uint8_t mem_0099CE58[];

// @name DeflateState::deflate_slow
// @class DeflateState
// @summary Compresses input using the slow (lazy-match) zlib deflate strategy, emitting literals and matches until input is exhausted or flushed.
// @field DeflateState +0x00 void* strm
// @field DeflateState +0x24 uint32_t w_size
// @field DeflateState +0x2C uint32_t w_mask
// @field DeflateState +0x30 uint8_t* window
// @field DeflateState +0x38 uint16_t* prev
// @field DeflateState +0x3C uint16_t* head
// @field DeflateState +0x40 uint32_t ins_h
// @field DeflateState +0x4C uint32_t hash_mask
// @field DeflateState +0x50 uint32_t hash_shift
// @field DeflateState +0x54 int32_t block_start
// @field DeflateState +0x58 uint32_t match_length
// @field DeflateState +0x5C uint32_t prev_match
// @field DeflateState +0x60 uint32_t match_available
// @field DeflateState +0x64 uint32_t strstart
// @field DeflateState +0x68 uint32_t match_start
// @field DeflateState +0x6C uint32_t lookahead
// @field DeflateState +0x70 uint32_t prev_length
// @field DeflateState +0x78 uint32_t max_lazy_match
// @field DeflateState +0x80 int32_t strategy
// @field DeflateState +0x8C uint16_t[] dyn_ltree_freq
// @field DeflateState +0x490 uint16_t[] dyn_ltree_len_freq
// @field DeflateState +0x980 uint16_t[] dyn_dtree_freq
// @field DeflateState +0x1690 uint8_t* l_buf
// @field DeflateState +0x1694 uint32_t lit_bufsize
// @field DeflateState +0x1698 uint32_t last_lit
// @field DeflateState +0x169C uint16_t* d_buf
uint32_t __cdecl fn_007C2A00(void* s, int32_t flush) {
    uint32_t hash_head = 0;

    auto update_hash = [&](uint32_t strstart) -> uint32_t {
        uint32_t ins_h = lift_field<uint32_t>(s, 0x40);
        uint32_t hash_shift = lift_field<uint32_t>(s, 0x50);
        uint32_t hash_mask = lift_field<uint32_t>(s, 0x4C);
        uint32_t w_mask = lift_field<uint32_t>(s, 0x2C);
        uint8_t* window = lift_field<uint8_t*>(s, 0x30);
        uint16_t* head = lift_field<uint16_t*>(s, 0x3C);
        uint16_t* prev = lift_field<uint16_t*>(s, 0x38);

        ins_h = ((ins_h << hash_shift) ^ window[strstart + 2]) & hash_mask;
        lift_field<uint32_t>(s, 0x40) = ins_h;
        prev[strstart & w_mask] = head[ins_h];
        uint32_t hh = prev[strstart & w_mask];
        head[ins_h] = static_cast<uint16_t>(strstart);
        return hh;
    };

    auto flush_block = [&](uint32_t eof) {
        int32_t block_start = lift_field<int32_t>(s, 0x54);
        uint8_t* buf = (block_start >= 0) ? (lift_field<uint8_t*>(s, 0x30) + block_start) : nullptr;
        uint32_t strstart = lift_field<uint32_t>(s, 0x64);
        ext_007C3F60(s, buf, strstart - static_cast<uint32_t>(block_start), eof);
        lift_field<int32_t>(s, 0x54) = static_cast<int32_t>(strstart);
        void* strm = lift_field<void*>(s, 0x00);
        ext_007C1F90(strm);
    };

    while (true) {
        uint32_t lookahead = lift_field<uint32_t>(s, 0x6C);
        if (lookahead < 0x106) {
            ext_007C22B0(s);
            lookahead = lift_field<uint32_t>(s, 0x6C);
            if (lookahead < 0x106 && flush == 0) {
                return 0;
            }
            if (lookahead == 0) {
                break;
            }
        }

        if (lookahead >= 3) {
            hash_head = update_hash(lift_field<uint32_t>(s, 0x64));
        }

        uint32_t prev_length = lift_field<uint32_t>(s, 0x58);
        uint32_t prev_match = lift_field<uint32_t>(s, 0x68);
        lift_field<uint32_t>(s, 0x70) = prev_length;
        lift_field<uint32_t>(s, 0x5C) = prev_match;
        lift_field<uint32_t>(s, 0x58) = 2;

        if (hash_head != 0 && prev_length < lift_field<uint32_t>(s, 0x78)) {
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            uint32_t max_dist = lift_field<uint32_t>(s, 0x24) - 0x106;
            if (strstart - hash_head <= max_dist) {
                int32_t strategy = lift_field<int32_t>(s, 0x80);
                if (strategy < 2) {
                    lift_field<uint32_t>(s, 0x58) = ext_007C27C0(s, hash_head);
                } else if (strategy == 3 && (strstart - hash_head) == 1) {
                    lift_field<uint32_t>(s, 0x58) = ext_007C2930(s, hash_head);
                }

                uint32_t match_length = lift_field<uint32_t>(s, 0x58);
                if (match_length <= 5) {
                    if (strategy == 1 || (match_length == 3 && (lift_field<uint32_t>(s, 0x64) - lift_field<uint32_t>(s, 0x68)) > 0x1000)) {
                        lift_field<uint32_t>(s, 0x58) = 2;
                    }
                }
            }
        }

        prev_length = lift_field<uint32_t>(s, 0x70);
        if (prev_length >= 3 && lift_field<uint32_t>(s, 0x58) <= prev_length) {
            uint32_t strstart = lift_field<uint32_t>(s, 0x64);
            uint32_t max_insert = strstart + lift_field<uint32_t>(s, 0x6C) - 3;
            uint16_t dist = static_cast<uint16_t>(strstart - 1 - lift_field<uint32_t>(s, 0x5C));
            uint8_t lc = static_cast<uint8_t>(prev_length - 3);

            uint32_t last_lit = lift_field<uint32_t>(s, 0x1698);
            lift_field<uint16_t*>(s, 0x169C)[last_lit] = dist;
            lift_field<uint8_t*>(s, 0x1690)[last_lit] = lc;
            lift_field<uint32_t>(s, 0x1698) = last_lit + 1;

            uint16_t d = static_cast<uint16_t>(dist - 1);
            uint16_t* dyn_ltree_len_freq = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s) + 0x490);
            dyn_ltree_len_freq[2 * mem_0099CF58[lc]]++;

            uint16_t* dyn_dtree_freq = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s) + 0x980);
            uint32_t d_code = (d < 0x100) ? mem_0099CD58[d] : mem_0099CE58[d >> 7];
            dyn_dtree_freq[2 * d_code]++;

            bool bflush = (lift_field<uint32_t>(s, 0x1698) == lift_field<uint32_t>(s, 0x1694) - 1);

            lift_field<uint32_t>(s, 0x6C) -= (prev_length - 1);
            lift_field<uint32_t>(s, 0x70) = prev_length - 2;
            do {
                uint32_t ss = lift_field<uint32_t>(s, 0x64) + 1;
                lift_field<uint32_t>(s, 0x64) = ss;
                if (ss <= max_insert) {
                    hash_head = update_hash(ss);
                }
                lift_field<uint32_t>(s, 0x70)--;
            } while (lift_field<uint32_t>(s, 0x70) != 0);

            lift_field<uint32_t>(s, 0x60) = 0;
            lift_field<uint32_t>(s, 0x58) = 2;
            lift_field<uint32_t>(s, 0x64)++;

            if (bflush) {
                flush_block(0);
                void* strm = lift_field<void*>(s, 0x00);
                if (lift_field<uint32_t>(strm, 0x10) == 0) {
                    return 0;
                }
            }
        } else if (lift_field<uint32_t>(s, 0x60) != 0) {
            uint8_t ch = lift_field<uint8_t*>(s, 0x30)[lift_field<uint32_t>(s, 0x64) - 1];
            uint32_t last_lit = lift_field<uint32_t>(s, 0x1698);
            lift_field<uint16_t*>(s, 0x169C)[last_lit] = 0;
            lift_field<uint8_t*>(s, 0x1690)[last_lit] = ch;
            lift_field<uint32_t>(s, 0x1698) = last_lit + 1;

            uint16_t* dyn_ltree_freq = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s) + 0x8C);
            dyn_ltree_freq[2 * ch]++;

            if (lift_field<uint32_t>(s, 0x1698) == lift_field<uint32_t>(s, 0x1694) - 1) {
                flush_block(0);
            }

            lift_field<uint32_t>(s, 0x64)++;
            lift_field<uint32_t>(s, 0x6C)--;
            void* strm = lift_field<void*>(s, 0x00);
            if (lift_field<uint32_t>(strm, 0x10) == 0) {
                return 0;
            }
        } else {
            lift_field<uint32_t>(s, 0x60) = 1;
            lift_field<uint32_t>(s, 0x64)++;
            lift_field<uint32_t>(s, 0x6C)--;
        }
    }

    if (lift_field<uint32_t>(s, 0x60) != 0) {
        uint8_t ch = lift_field<uint8_t*>(s, 0x30)[lift_field<uint32_t>(s, 0x64) - 1];
        uint32_t last_lit = lift_field<uint32_t>(s, 0x1698);
        lift_field<uint16_t*>(s, 0x169C)[last_lit] = 0;
        lift_field<uint8_t*>(s, 0x1690)[last_lit] = ch;
        lift_field<uint32_t>(s, 0x1698) = last_lit + 1;

        uint16_t* dyn_ltree_freq = reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(s) + 0x8C);
        dyn_ltree_freq[2 * ch]++;
        lift_field<uint32_t>(s, 0x60) = 0;
    }

    flush_block((flush == 4) ? 1 : 0);
    void* strm = lift_field<void*>(s, 0x00);
    if (lift_field<uint32_t>(strm, 0x10) == 0) {
        return (flush == 4) ? 2 : 0;
    }
    return (flush == 4) ? 3 : 1;
}
} // namespace lift_007C2A00

// [0x007C3C40]
namespace lift_007C3C40 {
// @name zlib::init_block
// @class DeflateState
// @summary Initializes Huffman frequency tables and bit-length counters for a new deflate block.
// @field DeflateState +0x8C uint16_t dyn_ltree_freq
// @field DeflateState +0x48C uint16_t dyn_ltree_end_block_freq
// @field DeflateState +0x980 uint16_t dyn_dtree_freq
// @field DeflateState +0xA74 uint16_t bl_tree_freq
// @field DeflateState +0x1698 uint32_t last_lit
// @field DeflateState +0x16A0 uint32_t opt_len
// @field DeflateState +0x16A4 uint32_t static_len
// @field DeflateState +0x16A8 uint32_t matches
void fn_007C3C40(void* self) {
    uint8_t* state = static_cast<uint8_t*>(self);

    // Clear literal/length tree frequencies (L_CODES = 286 = 0x11e, 4-byte ct_data stride).
    for (int i = 0; i < 0x11e; ++i) {
        *reinterpret_cast<uint16_t*>(state + 0x8c + i * 4) = 0;
    }

    // Clear distance tree frequencies (D_CODES = 30 = 0x1e, 4-byte ct_data stride).
    for (int i = 0; i < 0x1e; ++i) {
        *reinterpret_cast<uint16_t*>(state + 0x980 + i * 4) = 0;
    }

    // Clear bit-length tree frequencies (BL_CODES = 19 = 0x13, 4-byte ct_data stride).
    for (int i = 0; i < 0x13; ++i) {
        *reinterpret_cast<uint16_t*>(state + 0xa74 + i * 4) = 0;
    }

    *reinterpret_cast<uint32_t*>(state + 0x16a4) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x16a0) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x16a8) = 0;
    *reinterpret_cast<uint32_t*>(state + 0x1698) = 0;

    // Set END_BLOCK (256) frequency to 1: 0x8c + 256 * 4 = 0x48c.
    *reinterpret_cast<uint16_t*>(state + 0x48c) = 1;
}
} // namespace lift_007C3C40

// [0x007CC970] sub_007CC970 (80 bytes)
namespace lift_007CC970 {
extern void ext_007D58E0(uint32_t arg0, void* ctx, const char* fmt); // logFormattedLevel1
extern int mem_0099DD3C; // "Destroying geometry with non-zero reference count!"

// @name dispatchByLowByteAndFinalize_007CC970
// @summary Logs a level-1 message if the upper 24 bits of field_0x00 are non-zero, then invokes a table handler indexed by the low byte of field_0x00 and a finalization callback on field_0x0C->field_0xB0.
// @field Unknown +0x00 uint32_t field_0x00 (low byte indexes 40-byte handler table; upper 24 bits trigger logging if non-zero)
// @field Unknown +0x0C void* field_0x0C (context object holding handler table at +0x20 and callback object at +0xB0)
void fn_007CC970(void* self) {
    if (self == nullptr) {
        return;
    }

    using HandlerFn = void (*)(void*);

    uint32_t flags = lift_field<uint32_t>(self, 0x00);
    if ((flags & 0xFFFFFF00u) != 0) {
        void* ctx = lift_field<void*>(self, 0x0C);
        void* log_ctx = lift_field<void*>(ctx, 0xB0);
        ext_007D58E0(0, log_ctx, reinterpret_cast<const char*>(&mem_0099DD3C));
    }

    uint32_t index = lift_field<uint32_t>(self, 0x00) & 0xFFu;
    void* ctx = lift_field<void*>(self, 0x0C);
    void* table = lift_field<void*>(ctx, 0x20);
    HandlerFn handler = lift_field<HandlerFn>(table, index * 40u);
    handler(self);

    ctx = lift_field<void*>(self, 0x0C);
    void* cb_obj = lift_field<void*>(ctx, 0xB0);
    HandlerFn finalize = lift_field<HandlerFn>(cb_obj, 0x10);
    finalize(self);
}
} // namespace lift_007CC970
