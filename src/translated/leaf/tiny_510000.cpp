// Translated C++20 unit: src/translated/leaf/tiny_510000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int mem_00951934; // "pXQ"

// @name setField_0x40
// @summary Setter storing float argument into field at offset +0x40.
extern "C" void __fastcall fn_00511290(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x40) = value;
}
extern "C" int mem_0094F084;

// @name setField_0x44
// @summary Setter storing float argument into field at offset +0x44.
extern "C" void __fastcall fn_005112A0(void* self, int edx_unused, float value) {
    (void)edx_unused;
    lift_field<float>(self, 0x44) = value;
}

// [0x00515820] sub_00515820 (11 bytes)
// @name NMData::EvolverRuntimeOptions::~EvolverRuntimeOptions
// @class NMData::EvolverRuntimeOptions
// @summary Destructor tail-call: restores vtable mem_00951934 and tail-calls base destructor sub_0065F440.
extern "C" void __fastcall fn_00515820(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00951934;
    ext_0065F440(self);
}

// [0x00517DE0] sub_00517DE0 (11 bytes)
// @name PhysicalEvaluator::~PhysicalEvaluator
// @class PhysicalEvaluator
// @summary Destructor tail-call: restores vtable mem_0094F084 and tail-calls base destructor sub_00503CD0.
extern "C" void __fastcall fn_00517DE0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_0094F084;
    ext_00503CD0(self);
}

// [0x0051DDD0] sub_0051DDD0 (8 bytes)
// @name ExprParser::thisAdjustor_0x5C_initStaticRegistries_00680800
// @class ExprParser
// @summary This-adjustor thunk: adjusts `this` by +0x5C and tail-calls sub_00680800.
extern "C" void __fastcall fn_0051DDD0(void* self) {
    ext_00680800(static_cast<char*>(self) + 0x5C);
}

// [0x00515840] sub_00515840 (14 bytes)
namespace lift_00515840 {
// Known callee 0x00508BA0: sub_00508BA0 (Auto-lifted identical-shape clone of 0x0051BED0 (NMData::RealChannel::vfunc_9).)

// @name call_vfunc_9
// @summary Loads the pointer at this+0x04 and tail-calls ext_00508BA0 with (that pointer + 0xA4) as this; returns its result.
// @field unknown +0x04 void* field_0x04
extern int __thiscall fn_00515840(void* self) {
    void* inner = lift_field<void*>(self, 0x4);
    return ext_00508BA0(static_cast<uint8_t*>(inner) + 0xA4);
}
} // namespace lift_00515840

// [0x0051DDB0] sub_0051DDB0 (17 bytes)
namespace lift_0051DDB0 {
// @name linkBackPointerAtField0xBC
// @summary If the object's field at +0xBC is non-null, store `this` into that child's +0xC4 field.
// @field Unknown +0xBC uint32_t field_0xbc
// @field Unknown +0xC4 uint32_t field_0xc4
void fn_0051DDB0(void* self) {
    uint32_t child = lift_field<uint32_t>(self, 0xBC);
    if (child != 0) {
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(child)), 0xC4) =
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    }
}
} // namespace lift_0051DDB0

// [0x005184B0] sub_005184B0 (22 bytes)
namespace lift_005184B0 {
// @name ComputeScaledPairOut
// @summary Stores a*b*b and b as two consecutive dwords at the output pointer (ecx); callee pops 8 bytes of args.
void fn_005184B0(void* out, uint32_t a, uint32_t b) {
    uint32_t r = a * b * b;
    lift_field<uint32_t>(out, 0x0) = r;
    lift_field<uint32_t>(out, 0x4) = b;
}
} // namespace lift_005184B0

// [0x0051DE50]
namespace lift_0051DE50 {
// @name GetElementCount12
// @summary Returns (end - begin) / 12 for the 12-byte element range at +0x4/+0x8, or 0 if begin is null.
// @field Unknown +0x04 uint32_t field_0x04 (begin)
// @field Unknown +0x08 uint32_t field_0x08 (end)

struct Unknown {
    uint8_t pad_0000[0x4];
    uint32_t field_0x04;
    uint32_t field_0x08;
};

int32_t Unknown_GetElementCount12(const Unknown* self) {
    if (self->field_0x04 == 0) {
        return 0;
    }
    int32_t diff = static_cast<int32_t>(self->field_0x08 - self->field_0x04);
    return diff / 12;
}
} // namespace lift_0051DE50

// [0x005184D0] sub_005184D0 (31 bytes)
namespace lift_005184D0 {
// @name WrapSignedValueByField4
// @summary Wraps a signed int into [0, b) style range using the modulus at +0x04: negative values get b added, values >= b get b subtracted.
// @field Unknown +0x04 int32_t field_0x04
void fn_005184D0(void* self, int32_t* value) {
    int32_t& v = *value;
    const int32_t b = lift_field<int32_t>(self, 0x04);

    if (v < 0) {
        v = static_cast<int32_t>(static_cast<uint32_t>(v) + static_cast<uint32_t>(b));
    } else if (v >= b) {
        v = static_cast<int32_t>(static_cast<uint32_t>(v) - static_cast<uint32_t>(b));
    }
}
} // namespace lift_005184D0

// [0x00515830] sub_00515830 (7 bytes)
namespace lift_00515830 {
// @name AVIIO::vfunc_23
// @summary Auto-lifted identical-shape clone of 0x004023C0 (AVIIO::vfunc_23).
// @class AVIIO
// @field AVIIO +0x470 uint32_t field_0x470
// @field Unknown +0xD8 uint32_t field_0xD8
uint32_t fn_00515830(void* self) {
    // Pointer at +0x470 is a 32-bit guest address; widen via uintptr_t for host-side typing.
    const uint32_t inner = lift_field<uint32_t>(self, 0x4);
    const void* inner_ptr = reinterpret_cast<const void*>(static_cast<uintptr_t>(inner));
    return lift_field<uint32_t>(inner_ptr, 0x30);
}
} // namespace lift_00515830

// [0x00519CE0]
namespace lift_00519CE0 {
// @name SetVptrAndTailDtor_00519CE0
// @class NMData::Channel
// @summary Stores the vtable address 0x0095219C at offset 0 of the object, then tail-jumps to the IAT-bound std::basic_string destructor with this = object + 4.

extern const char mem_00924FF4[];  // .idata IAT slot holding MSVCP80!??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QAE@XZ

using StringDtorFn = void (*)(void*);

void sub_00519CE0(void* ecx) {
    // mov dword ptr [ecx], 0x95219c
    *reinterpret_cast<uint32_t*>(ecx) = 0x0095219CU;

    // add ecx, 4 ; jmp dword ptr [0x924ff4]
    void* self = static_cast<char*>(ecx) + 4;
    auto dtor = reinterpret_cast<StringDtorFn>(
        static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(mem_00924FF4)));
    dtor(self);
}
} // namespace lift_00519CE0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_00511290(void* p0, int p1, float p2) { ::fn_00511290(p0, p1, p2); }
void ext_005112A0(void* p0, int p1, float p2) { ::fn_005112A0(p0, p1, p2); }
void ext_00515820(void* p0) { ::fn_00515820(p0); }
void ext_00517DE0(void* p0) { ::fn_00517DE0(p0); }
void ext_0051DDD0(void* p0) { ::fn_0051DDD0(p0); }
int ext_00515840(void* p0) { return lift_00515840::fn_00515840(p0); }
void ext_0051DDB0(void* p0) { lift_0051DDB0::fn_0051DDB0(p0); }
void ext_005184B0(void* p0, uint32_t p1, uint32_t p2) { lift_005184B0::fn_005184B0(p0, p1, p2); }
void ext_005184D0(void* p0, int32_t* p1) { lift_005184D0::fn_005184D0(p0, p1); }
uint32_t ext_00515830(void* p0) { return lift_00515830::fn_00515830(p0); }
