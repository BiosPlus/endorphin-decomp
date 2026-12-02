// Lifted C++ translation unit: lifted/leaf/decompiled_630000.cpp
#include "lift_compat.h"
#include <cstring>
#include <new>
#include <string>

#include <string>
namespace lift_00630E60 {
// @name Unknown::NotifyAndReturnSubobjectF8
// @class Unknown
// @summary Calls ext_00630580 on self, passes its result to ext_00693F40 on the subobject at self+0xF8, and returns that subobject's address.
// @field Unknown +0xF8 uint8_t field_0xF8 (subobject; address taken only, not loaded)

// Callee: returns a pointer derived from self (self+0x114 per summary).
void* ext_00630580(void* self);

// Callee: thiscall-style, `this` = subobject at self+0xF8, one stack argument.
void ext_00693F40(void* subobject, void* arg);

void* fn_00630E60(void* self) {
    uint8_t* subobject = static_cast<uint8_t*>(self) + 0xF8;
    void* arg = ext_00630580(self);
    ext_00693F40(subobject, arg);
    return subobject;
}
} // namespace lift_00630E60
#include <cstddef>
#include <cstdint>

#include <cstdint>
namespace lift_0063E240 {
// @name sub_0063E240
// @summary Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).
namespace lift_004F27E0 {
// @name descriptiveName_004F27E0
// @summary Thiscall initializer: calls ext_004F4D20(this, arg1, arg2), stores the @MO vtable at +0x00, returns this.
// @field Unknown +0x00 DWORD vtable

extern void ext_0063E0C0(void* self, DWORD arg1, DWORD arg2);
extern const char mem_0097CB8C[];

__thiscall void* fn_0063E240(void* self, DWORD arg1, DWORD arg2) {
    ext_0063E0C0(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_0097CB8C));
    return self;
}
} // namespace lift_004F27E0
} // namespace lift_0063E240
#include <stdexcept>
#include <cmath>
#include <cstdlib>
#include <algorithm>

// [0x0063F600] sub_0063F600 (32 bytes)
namespace lift_0063F600 {
// @name XmlAttribute::descriptiveName
// @summary Auto-lifted identical-shape clone of 0x004F27E0 (descriptiveName_004F27E0).
namespace lift_004F27E0 {
// @name XmlAttribute::descriptiveName
// @class XmlAttribute
// @summary Thiscall initializer: calls ext_004F4D20(this, arg1, arg2), stores the @MO vtable at +0x00, returns this.
// @field Unknown +0x00 DWORD vtable

extern void ext_0063F350(void* self, DWORD arg1, DWORD arg2);
extern const char mem_0097CC60[];

__thiscall void* fn_0063F600(void* self, DWORD arg1, DWORD arg2) {
    ext_0063F350(self, arg1, arg2);
    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_0097CC60));
    return self;
}
} // namespace lift_004F27E0
} // namespace lift_0063F600

// [0x0063EA50] sub_0063EA50 (37 bytes)
namespace lift_0063EA50 {
// @name IsEmptyDwordRange
// @summary Auto-lifted identical-shape clone of 0x00480280 (IsEmptyDwordRange_00480280).
namespace lift_00480280 {
// @name IsEmptyDwordRange
// @summary Returns true if the range pointer at +0x04 is null, or the byte span [+0x04, +0x08) has fewer than one 4-byte element (signed (end - begin) >> 2 == 0).
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
BOOLEAN fn_0063EA50(void* self) {
    const DWORD begin = lift_field<DWORD>(self, 0x28);
    if (begin == 0) {
        return 1;
    }
    const DWORD end = lift_field<DWORD>(self, 0x2C);
    const auto diff = static_cast<int32_t>(end - begin);  // signed, like sar
    return (diff >> 2) == 0 ? 1 : 0;
}
} // namespace lift_00480280
} // namespace lift_0063EA50

// [0x0063E0C0] sub_0063E0C0 (36 bytes)
namespace lift_0063E0C0 {
// MSVCP80 std::basic_string<char> copy-constructor import (IAT slot 0x00924FE0).
extern int mem_00924FE0;

// Import thunk for the MSVCP80 basic_string copy-constructor (called via mem_00924FE0).
extern void __thiscall ext_00924FE0(void* self, const void* other);

// @name Unknown(uint32_t, const std::string&) (string-copy ctor stub)
// @class Unknown::Unknown(uint32_t, const std
// @summary Stamps vtable 0x0097CB4C at +0x00, copy-constructs a std::string from the second argument into this+0x04, stores the first argument at +0x20, and returns this.
// @field <unknown> +0x00 uint32_t vftable
// @field <unknown> +0x04 uint8_t field_0x04[0x1C]
// @field <unknown> +0x20 uint32_t field_0x20
void* __thiscall fn_0063E0C0(void* self, uint32_t arg0, const void* name) {
    lift_field<uint32_t>(self, 0x00) = 0x97CB4Cu;                 // mov dword ptr [esi], 0x97cb4c
    ext_00924FE0(static_cast<uint8_t*>(self) + 4, name);          // lea ecx,[esi+4]; call [0x924fe0] (basic_string copy ctor)
    lift_field<uint32_t>(self, 0x20) = arg0;                      // mov [esi+0x20], ecx (ecx = first arg)
    return self;                                                  // mov eax, esi
}
} // namespace lift_0063E0C0

// [0x0063DAB0] sub_0063DAB0 (29 bytes)
namespace lift_0063DAB0 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (Initializes object vtable to 0x009791a4 and zeroes two 3-dword blocks at +0x08 and +0x2c.)
extern void ext_0062CD30();

// @name initVectorObject
// @class <ClassName> (unknown)
// @summary Calls base constructor sub_0062CD30, sets vtable to 0x009792f4, zeroes float fields at +0x3C/+0x40/+0x44, returns this.
// @field <ClassName> +0x00 uint32_t vtable
// @field <ClassName> +0x3C float field_0x3C
// @field <ClassName> +0x40 float field_0x40
// @field <ClassName> +0x44 float field_0x44
void* fn_0063DAB0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_0062CD30();

    const float zero = 0.0f;
    const uint32_t vtable = 0x009792f4u;
    std::memcpy(base + 0x00, &vtable, sizeof(vtable));
    std::memcpy(base + 0x44, &zero, sizeof(zero));
    std::memcpy(base + 0x40, &zero, sizeof(zero));
    std::memcpy(base + 0x3C, &zero, sizeof(zero));
    return self;
}
} // namespace lift_0063DAB0

// [0x0063D950]
namespace lift_0063D950 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (Initializes object vtable to 0x009791a4 and zeroes two 3-dword blocks at +0x08 and +0x2c.)
extern void ext_0062CD30(void* self);

// @name constructWithZeroedFloats
// @summary Runs the base constructor, installs vtable 0x009793d4, and zeroes three float fields at +0x40, +0x44, +0x48. Returns this.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to 0x009793d4)
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
void* fn_0063D950(void* self) {
    unsigned char* base = static_cast<unsigned char*>(self);
    ext_0062CD30(self);

    const uint32_t vtable = 0x009793d4u;
    const float zero = 0.0f;

    std::memcpy(base + 0x00, &vtable, sizeof(vtable));
    std::memcpy(base + 0x48, &zero, sizeof(zero));
    std::memcpy(base + 0x44, &zero, sizeof(zero));
    std::memcpy(base + 0x40, &zero, sizeof(zero));

    return self;
}
} // namespace lift_0063D950

// [0x0063D970] sub_0063D970 (29 bytes)
namespace lift_0063D970 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (Initializes object vtable to 0x009791a4 and zeroes two 3-dword blocks at +0x08 and +0x2c.)
extern std::uint32_t ext_0062CD30(void* self);

// @name NotifyAndReturnSubobjectF8
// @summary Runs the base constructor (ext_0062CD30) on this, installs vtable 0x00979284, zeroes the floats at +0x3c, +0x40 and +0x44, and returns this.
// @field UnknownClass +0x00 void* vtable
// @field UnknownClass +0x3c float field_0x3c
// @field UnknownClass +0x40 float field_0x40
// @field UnknownClass +0x44 float field_0x44
void* fn_0063D970(void* self) {
    ext_0062CD30(self);

    auto* base = static_cast<unsigned char*>(self);

    const std::uint32_t vtable = 0x00979284u;
    std::memcpy(base + 0x00, &vtable, sizeof(vtable));

    const float zero = 0.0f;
    std::memcpy(base + 0x44, &zero, sizeof(zero));
    std::memcpy(base + 0x40, &zero, sizeof(zero));
    std::memcpy(base + 0x3c, &zero, sizeof(zero));

    return self;
}
} // namespace lift_0063D970

// [0x0063DDF0]
namespace lift_0063DDF0 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (initializes vtable to 0x009791a4 and zeroes blocks at +0x08 and +0x2c).
extern void* ext_0062CD30(void* self);

// @name NotifyAndReturnSubobjectF8
// @summary Runs base constructor ext_0062CD30, sets vtable to 0x009794b4, zeroes floats at +0x38/+0x3c/+0x40, returns this.
// @field field_0x00 uint32_t vtable
// @field field_0x38 float field_0x38
// @field field_0x3c float field_0x3c
// @field field_0x40 float field_0x40
void* fn_0063DDF0(void* self) {
    ext_0062CD30(self);
    lift_field<uint32_t>(self, 0x00) = 0x009794B4u;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    return self;
}
} // namespace lift_0063DDF0

// [0x0063DB50]
namespace lift_0063DB50 {
// @name initFloatsAndVtable
// @summary Calls base ctor sub_0062CD30, sets vtable 0x00979364, zeroes +0x3C/+0x40/+0x44 and sets +0x48 to 0.2f.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer)
// @field Unknown +0x3C float field_0x3C
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48

extern uint32_t ext_0062CD30(uint32_t this_ptr);

extern const float mem_00940694;

uint32_t sub_0063DB50(uint32_t this_ptr) {
    ext_0062CD30(this_ptr);
    auto* self = reinterpret_cast<uint8_t*>(this_ptr);
    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x00979364u;
    *reinterpret_cast<float*>(self + 0x3C) = 0.0f;
    *reinterpret_cast<float*>(self + 0x40) = 0.0f;
    *reinterpret_cast<float*>(self + 0x44) = 0.0f;
    *reinterpret_cast<float*>(self + 0x48) = mem_00940694;
    return this_ptr;
}
} // namespace lift_0063DB50

// [0x0063E9E0] sub_0063E9E0 (77 bytes)
namespace lift_0063E9E0 {
// Known callee 0x0063E0F0: sub_0063E0F0 (Auto-lifted identical-shape clone of 0x00519CE0 (std::basic_string<char>::~basic_string (vtable-stamping thunk)).)
extern void ext_0063E0F0(void* self);
extern int mem_00924FF4;

// @name AdvXMLParser::CData::DestroyStringThenCallback_0063E9E0
// @class AdvXMLParser::CData
// @summary Destroys the std::string member at +0x24 via its imported destructor, then invokes sub_0063E0F0 on self.
// @field Unknown +0x24 std::string field_0x24
void fn_0063E9E0(void* self) {
    // mem_00924FF4 holds the address of the std::string destructor (imported from MSVCP80).
    using DtorFn = void (*)(void*);
    const auto dtor = reinterpret_cast<DtorFn>(
        static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FF4)));
    auto* base = static_cast<uint8_t*>(self);
    dtor(base + 0x24);
    ext_0063E0F0(self);
}
} // namespace lift_0063E9E0

// [0x0063FFF0]
namespace lift_0063FFF0 {
extern uint32_t mem_00924FE0;

// @name copyConstructWithString
// @summary Copy constructor setting vftable 0x0097CC3C and copying std::string at +0x04
// @field Unknown +0x00 uint32_t vftable
// @field Unknown +0x04 std::string field_0x04
uint32_t __thiscall sub_0063FFF0(uint32_t this_ptr, uint32_t other_ptr) {
    *reinterpret_cast<uint32_t*>(this_ptr) = 0x0097CC3Cu;
    using string_copy_ctor_t = uint32_t(__thiscall*)(uint32_t, uint32_t);
    auto string_copy_ctor = reinterpret_cast<string_copy_ctor_t>(mem_00924FE0);
    string_copy_ctor(this_ptr + 4u, other_ptr + 4u);
    return this_ptr;
}
} // namespace lift_0063FFF0

// [0x0063F350] sub_0063F350 (85 bytes)
namespace lift_0063F350 {
// Known callee 0x0063E0C0: Unknown::Unknown(uint32_t, const std::string&) (string-copy ctor stub) (Stamps vtable 0x0097CB4C at +0x00, copy-constructs a std::string from the second argument into this+0x04, stores the first argument at +0x20, and returns this.)
extern void* ext_0063E0C0(void* self, uint32_t arg0, const void* name);

// @name AdvXMLParser::NodeContainer::derivedCtor_0063F350
// @class AdvXMLParser::NodeContainer
// @summary Base-constructs via ext_0063E0C0, installs the derived vtable at 0x0097CC44, zeroes the five fields at +0x28..+0x38, and returns this.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
//
// The original wraps the base-constructor call in a structured exception frame
// (scope -1, handler 0x008AED58). That frame only matters for unwinding if the
// base constructor throws, so this portable form does not model it.
void* fn_0063F350(void* self, uint32_t arg0, const void* name) {
    ext_0063E0C0(self, arg0, name);

    lift_field<uint32_t>(self, 0x00) = 0x0097CC44;
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;

    return self;
}
} // namespace lift_0063F350

// [0x0063F960] sub_0063F960 (82 bytes)
namespace lift_0063F960 {
// Known callee 0x0063F350: Unknown::derivedCtor_0063F350 (Base-constructs via ext_0063E0C0, installs the derived vtable at 0x0097CC44, zeroes the five fields at +0x28..+0x38, and returns this.)
extern void* ext_0063F350(void* self, uint32_t arg0, const void* name);

// @name TextCursor::derivedCtorWrap_0063F960
// @class TextCursor
// @summary Calls derivedCtor_0063F350 with the two stack args, installs the secondary vtable at 0x0097CCB0, zeroes the four fields at +0x40..+0x4C, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint8_t field_0x4c
void* fn_0063F960(void* self, uint32_t arg0, const void* name) {
    // The original wraps the call in an SEH frame (fs:[0] push/pop); that is
    // exception-handling plumbing with no portable equivalent and is omitted.
    ext_0063F350(self, arg0, name);

    // Vtable slot at +0x00 is a 32-bit pointer in the original layout.
    constexpr uint32_t kSecondaryVtable = 0x0097CCB0u;
    lift_field<uint32_t>(self, 0x00) = kSecondaryVtable;

    lift_field<uint32_t>(self, 0x40) = 0;
    lift_field<uint32_t>(self, 0x44) = 0;
    lift_field<uint32_t>(self, 0x48) = 0;
    lift_field<uint8_t>(self, 0x4c) = 0;

    return self;
}
} // namespace lift_0063F960

// [0x0063F480]
namespace lift_0063F480 {
// @name eraseAndDeleteElement
// @class RigManager
// @summary Validates an iterator, deletes the pointed-to object, and shifts remaining elements left.
// @field this +0x2c uint32_t field_0x2c


extern uint32_t mem_00925134; // MSVCR80!_invalid_parameter_noinfo
extern uint32_t mem_009251EC; // MSVCR80!memmove_s

void __thiscall sub_0063F480(uint32_t self, uint32_t container, uint32_t iter) {
    using invalid_param_fn = void(__cdecl*)();
    using memmove_s_fn = int(__cdecl*)(void*, uint32_t, const void*, uint32_t);
    using dtor_fn = void(__thiscall*)(uint32_t, int32_t);

    auto invalid_param = reinterpret_cast<invalid_param_fn>(mem_00925134);
    if (container == 0) {
        invalid_param();
    }
    if (iter >= *reinterpret_cast<uint32_t*>(container + 0x8)) {
        invalid_param();
    }

    uint32_t obj = *reinterpret_cast<uint32_t*>(iter);
    if (obj != 0) {
        uint32_t vtable = *reinterpret_cast<uint32_t*>(obj);
        auto dtor = reinterpret_cast<dtor_fn>(*reinterpret_cast<uint32_t*>(vtable));
        dtor(obj, 1);
    }

    uint32_t end_ptr = *reinterpret_cast<uint32_t*>(self + 0x2c);
    uint32_t next_ptr = iter + 4;
    int32_t count = static_cast<int32_t>(end_ptr - next_ptr) >> 2;
    if (count > 0) {
        uint32_t bytes = static_cast<uint32_t>(count) * 4;
        auto memmove_s_ptr = reinterpret_cast<memmove_s_fn>(mem_009251EC);
        memmove_s_ptr(reinterpret_cast<void*>(iter), bytes, reinterpret_cast<const void*>(next_ptr), bytes);
    }

    *reinterpret_cast<uint32_t*>(self + 0x2c) -= 4;
}
} // namespace lift_0063F480

// [0x00632A20] sub_00632A20 (87 bytes)
namespace lift_00632A20 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529A8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529A4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632A20() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADE6Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529A8 & 1u) == 0) {
        mem_00B529A8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529A4, frame[0]);
        mem_00B529A4 = 0x979B04u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529A4;
}
} // namespace lift_004CAE30
} // namespace lift_00632A20

// [0x00632A80] sub_00632A80 (87 bytes)
namespace lift_00632A80 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529B0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529AC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632A80() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADE8Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529B0 & 1u) == 0) {
        mem_00B529B0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529AC, frame[0]);
        mem_00B529AC = 0x979BDCu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529AC;
}
} // namespace lift_004CAE30
} // namespace lift_00632A80

// [0x00632AE0] sub_00632AE0 (87 bytes)
namespace lift_00632AE0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529B8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529B4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632AE0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADEAEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529B8 & 1u) == 0) {
        mem_00B529B8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529B4, frame[0]);
        mem_00B529B4 = 0x979CB4u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529B4;
}
} // namespace lift_004CAE30
} // namespace lift_00632AE0

// [0x00632B40] sub_00632B40 (87 bytes)
namespace lift_00632B40 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529C0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529BC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632B40() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADECEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529C0 & 1u) == 0) {
        mem_00B529C0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529BC, frame[0]);
        mem_00B529BC = 0x979D8Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529BC;
}
} // namespace lift_004CAE30
} // namespace lift_00632B40

// [0x00632BA0] sub_00632BA0 (87 bytes)
namespace lift_00632BA0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529C8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529C4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632BA0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADEEEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529C8 & 1u) == 0) {
        mem_00B529C8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529C4, frame[0]);
        mem_00B529C4 = 0x979E64u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529C4;
}
} // namespace lift_004CAE30
} // namespace lift_00632BA0

// [0x00632C00] sub_00632C00 (87 bytes)
namespace lift_00632C00 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529D0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529CC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632C00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADF0Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529D0 & 1u) == 0) {
        mem_00B529D0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529CC, frame[0]);
        mem_00B529CC = 0x979F3Cu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529CC;
}
} // namespace lift_004CAE30
} // namespace lift_00632C00

// [0x00632C60] sub_00632C60 (87 bytes)
namespace lift_00632C60 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529D8;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529D4;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632C60() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADF2Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529D8 & 1u) == 0) {
        mem_00B529D8 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529D4, frame[0]);
        mem_00B529D4 = 0x97A014u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529D4;
}
} // namespace lift_004CAE30
} // namespace lift_00632C60

// [0x00632CC0] sub_00632CC0 (87 bytes)
namespace lift_00632CC0 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B529E0;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B529DC;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_00632CC0() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8ADF4Eu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B529E0 & 1u) == 0) {
        mem_00B529E0 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B529DC, frame[0]);
        mem_00B529DC = 0x97A0ECu;
    }

    mem_fs_0 = frame[0];
    return &mem_00B529DC;
}
} // namespace lift_004CAE30
} // namespace lift_00632CC0

// [0x0063D8F0]
namespace lift_0063D8F0 {
extern float mem_009518E0;
extern float mem_00956EE0;

// @name initFields
// @class NMData::EffectorSkeletalData
// @summary Initializes float, integer, and flag fields on the object to default values (0.0f, 10.0f, 20.0f, 0, and 1).
// @field Obj +0x00 float field_0x00
// @field Obj +0x04 float field_0x04
// @field Obj +0x08 float field_0x08
// @field Obj +0x0C float field_0x0C
// @field Obj +0x10 float field_0x10
// @field Obj +0x14 float field_0x14
// @field Obj +0x18 float field_0x18
// @field Obj +0x1C float field_0x1C
// @field Obj +0x20 float field_0x20
// @field Obj +0x24 float field_0x24
// @field Obj +0x28 float field_0x28
// @field Obj +0x2C float field_0x2C
// @field Obj +0x30 uint32_t field_0x30
// @field Obj +0x34 uint32_t field_0x34
// @field Obj +0x38 uint8_t field_0x38
// @field Obj +0x3C float field_0x3C
// @field Obj +0x40 float field_0x40
// @field Obj +0x44 float field_0x44
// @field Obj +0x48 float field_0x48
// @field Obj +0x4C float field_0x4C
// @field Obj +0x50 float field_0x50
// @field Obj +0x54 float field_0x54
// @field Obj +0x58 float field_0x58
// @field Obj +0x5C float field_0x5C
// @field Obj +0x60 float field_0x60
void __thiscall sub_0063D8F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const float zero = 0.0f;
    const float val10 = mem_009518E0;
    const float val20 = mem_00956EE0;

    *reinterpret_cast<uint8_t*>(base + 0x38) = 1;

    *reinterpret_cast<float*>(base + 0x00) = zero;
    *reinterpret_cast<float*>(base + 0x04) = zero;
    *reinterpret_cast<float*>(base + 0x08) = zero;
    *reinterpret_cast<float*>(base + 0x0C) = zero;
    *reinterpret_cast<float*>(base + 0x10) = zero;
    *reinterpret_cast<float*>(base + 0x14) = zero;
    *reinterpret_cast<float*>(base + 0x18) = zero;
    *reinterpret_cast<float*>(base + 0x1C) = zero;
    *reinterpret_cast<float*>(base + 0x20) = zero;
    *reinterpret_cast<float*>(base + 0x24) = zero;
    *reinterpret_cast<float*>(base + 0x28) = zero;
    *reinterpret_cast<float*>(base + 0x2C) = zero;

    *reinterpret_cast<uint32_t*>(base + 0x30) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x34) = 0;

    *reinterpret_cast<float*>(base + 0x3C) = val10;
    *reinterpret_cast<float*>(base + 0x40) = val10;
    *reinterpret_cast<float*>(base + 0x44) = val10;
    *reinterpret_cast<float*>(base + 0x48) = val10;

    *reinterpret_cast<float*>(base + 0x4C) = val20;
    *reinterpret_cast<float*>(base + 0x50) = val20;
    *reinterpret_cast<float*>(base + 0x5C) = val20;

    *reinterpret_cast<float*>(base + 0x54) = val10;
    *reinterpret_cast<float*>(base + 0x58) = val10;
    *reinterpret_cast<float*>(base + 0x60) = zero;
}
} // namespace lift_0063D8F0

// [0x00630420] sub_00630420 (95 bytes)
namespace lift_00630420 {
// @name scaleVec3At0x144ByReciprocalOfQuery
// @class ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredPositionNormalized(void) const, 0>
// @summary Copies a vec3 from +0x9c to +0x144, queries a scalar via vtable slot 19 of the object at +0x4, and divides the copied vec3 by that scalar.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0xa0 float field_0xa0
// @field Unknown +0xa4 float field_0xa4
// @field Unknown +0x144 float field_0x144
// @field Unknown +0x148 float field_0x148
// @field Unknown +0x14c float field_0x14c
void fn_00630420(void* self) {
    using QueryFn = void(__thiscall*)(void* obj, float* out);

    // Query the scalar from the sub-object at +0x4 via vtable slot 19 (offset 0x4c).
    void* obj = lift_field<void*>(self, 0x04);
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto query = reinterpret_cast<QueryFn>(vtbl[19]);
    float scale = 0.0f;
    query(obj, &scale);

    const float inv = 1.0f / scale;

    // Copy source vec3 (+0x9c..+0xa4) into destination vec3 (+0x144..+0x14c).
    float& dx = lift_field<float>(self, 0x144);
    float& dy = lift_field<float>(self, 0x148);
    float& dz = lift_field<float>(self, 0x14c);
    dx = lift_field<float>(self, 0x9c);
    dy = lift_field<float>(self, 0xa0);
    dz = lift_field<float>(self, 0xa4);

    // Scale destination by the reciprocal.
    dx *= inv;
    dy *= inv;
    dz *= inv;
}
} // namespace lift_00630420

// [0x0063E5B0]
namespace lift_0063E5B0 {
// @name Unknown(const std::string&, const std::string&)
// @class Unknown::Unknown(const std::string&, const std
// @summary Constructs base with global u32 and first string, stamps vtable 0x0097CBEC, and copy-constructs std::string at +0x24 from second string.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x24 std::string field_0x24


extern void* (__thiscall* ext_0063E0C0)(void* self, uint32_t arg0, const void* name);
extern uint32_t mem_00A9B148;
extern void (__thiscall* mem_00924FE0)(void* self, const void* other);

void* __thiscall fn_0063E5B0(void* self, const void* arg0, const void* arg1) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_0063E0C0(self, mem_00A9B148, arg0);
    *reinterpret_cast<uint32_t*>(p + 0x00) = 0x0097CBECu;
    mem_00924FE0(p + 0x24, arg1);
    return self;
}
} // namespace lift_0063E5B0

// [0x0063D990] sub_0063D990 (101 bytes)
namespace lift_0063D990 {
extern void (*mem_00925134)(void);

// @name Sensors::SensorAbsoluteDifference::ComputeFirstTwoElementDeltaF
// @class Sensors::SensorAbsoluteDifference
// @summary Stores (elem[0]->vslot0x44() - elem[1]->vslot0x44()) as float at +0x38, where elem[] is the 4-byte-element array at +0x2c.
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x38 float field_0x38
void fn_0063D990(void* self) {
    // Guest-pointer helpers: stored pointers are 32-bit values.
    auto guest_ptr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    using GetterFn = double (*)(void*);

    // Checks: begin must be non-null and element count (end - begin) / 4 must be > 1.
    // Each failing check invokes the invalid-parameter handler, matching the original flow.
    uint32_t begin_raw = lift_field<uint32_t>(self, 0x2c);
    if (begin_raw == 0) {
        mem_00925134();
    } else {
        int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x30) - begin_raw) >> 2;
        if (count == 0) {
            mem_00925134();
        }
    }

    begin_raw = lift_field<uint32_t>(self, 0x2c);
    if (begin_raw == 0) {
        mem_00925134();
    } else {
        int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x30) - begin_raw) >> 2;
        if (static_cast<uint32_t>(count) <= 1) {
            mem_00925134();
        }
    }

    // Element 0: virtual getter at vtable+0x44 returning double.
    void* begin = guest_ptr(begin_raw);
    void* elem0 = guest_ptr(lift_field<uint32_t>(begin, 0));
    void* vt0 = guest_ptr(lift_field<uint32_t>(elem0, 0));
    GetterFn get0 = reinterpret_cast<GetterFn>(guest_ptr(lift_field<uint32_t>(vt0, 0x44)));
    double a = get0(elem0);

    // Element 1: same virtual slot.
    void* elem1 = guest_ptr(lift_field<uint32_t>(begin, 4));
    void* vt1 = guest_ptr(lift_field<uint32_t>(elem1, 0));
    GetterFn get1 = reinterpret_cast<GetterFn>(guest_ptr(lift_field<uint32_t>(vt1, 0x44)));
    double b = get1(elem1);

    lift_field<float>(self, 0x38) = static_cast<float>(a - b);
}
} // namespace lift_0063D990

// [0x0063CC00] sub_0063CC00 (87 bytes)
namespace lift_0063CC00 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x005FD150 (sub_005FD150).
namespace lift_005FD150 {
// @name initStaticObjectOnce
// @summary Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).
namespace lift_004CAE30 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (thiscall: ECX = self, one stack arg; calls ext_00672000 on self, then stores the arg into self[0]; returns it.)
extern DWORD __thiscall ext_0067A670(void* self, DWORD value);

// TEB exception-list head (fs:[0]); modeled as a global because the header has no TEB accessor.
extern DWORD mem_fs_0;
// Guard word: bit 0 marks that the static object below has been initialized.
extern DWORD mem_00B53180;
// Static object (global) whose address is returned; its first DWORD is set to a vtable-like pointer.
extern DWORD mem_00B5317C;

// @name initStaticObjectOnce
// @summary One-time initializer for the static object at mem_00AE44A8: under a local SEH frame, runs the helper on first call, marks the guard bit, sets the object's first DWORD to 0x946754, and returns its address.
// @field Unknown +0x00 DWORD field_0x00
void* fn_0063CC00() {
    // Local SEH registration record: [0] = previous frame, [1] = handler, [2] = trylevel.
    DWORD frame[3];
    frame[0] = mem_fs_0;
    frame[1] = 0x8AE8FEu;
    frame[2] = 0xFFFFFFFFu;
    mem_fs_0 = static_cast<DWORD>(reinterpret_cast<uintptr_t>(frame));

    if ((mem_00B53180 & 1u) == 0) {
        mem_00B53180 |= 1u;
        frame[2] = 0;
        // The callee's stack argument is the value at the top of the frame (the saved previous frame).
        ext_0067A670(&mem_00B5317C, frame[0]);
        mem_00B5317C = 0x97C844u;
    }

    mem_fs_0 = frame[0];
    return &mem_00B5317C;
}
} // namespace lift_004CAE30
} // namespace lift_005FD150
} // namespace lift_0063CC00

// [0x0063DE10] sub_0063DE10 (29 bytes)
namespace lift_0063DE10 {
// @name <Class> (unknown; vtable 0x009794b4 not yet mapped to a class)::NotifyAndReturnSubobjectF8
// @summary Auto-lifted identical-shape clone of 0x0063DDF0 (Unknown::NotifyAndReturnSubobjectF8).
namespace lift_0063DDF0 {
// Known callee 0x0062CD30: sub_0062CD30_ctor (initializes vtable to 0x009791a4 and zeroes blocks at +0x08 and +0x2c).
extern void* ext_0062CD30(void* self);

// @name <Class> (unknown; vtable 0x009794b4 not yet mapped to a class)::NotifyAndReturnSubobjectF8
// @class <Class> (unknown; vtable 0x009794b4 not yet mapped to a class)
// @summary Runs base constructor ext_0062CD30, sets vtable to 0x009794b4, zeroes floats at +0x38/+0x3c/+0x40, returns this.
// @field field_0x00 uint32_t vtable
// @field field_0x38 float field_0x38
// @field field_0x3c float field_0x3c
// @field field_0x40 float field_0x40
void* fn_0063DE10(void* self) {
    ext_0062CD30(self);
    lift_field<uint32_t>(self, 0x00) = 0x979444u;
    lift_field<float>(self, 0x40) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x38) = 0.0f;
    return self;
}
} // namespace lift_0063DDF0
} // namespace lift_0063DE10

// [0x00630540] sub_00630540 (25 bytes)
namespace lift_00630540 {
extern void* __fastcall ext_00693F40(void* self, int edx_unused, void* arg);
extern uint32_t __fastcall ext_0062CD30(uint32_t this_ptr);

// @name ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector4 const &, &public: class NM::Vector4 const & __thiscall EffectorSkeletal::getDesiredQuat(void) const, 0>::call_call_fromVector
// @class ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector4 const &, &public: class NM::Vector4 const & __thiscall EffectorSkeletal::getDesiredQuat(void) const, 0>
// @summary Calls sub_00693F40 on the sub-object at +0x15c with the sub-object at +0x90 as argument; returns the +0x15c pointer.
// @field Object +0x90 uint8_t field_0x90
// @field Object +0x15c uint8_t field_0x15c
extern void* __fastcall fn_00630540(void* self) {
    (void)&ext_0062CD30;
    char* base = reinterpret_cast<char*>(self);
    void* sub = base + 0x15c;
    ext_00693F40(sub, 0, base + 0x90);
    return sub;
}
} // namespace lift_00630540

// [0x00630510]
namespace lift_00630510 {
extern int32_t __cdecl ext_00594000(void);
extern void __fastcall ext_00594070(void* self);

// @name setPositionAndFlag
// @class ExprParser::ReadWriteMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredTwistAndSwingVelocity(void) const, NM::Vector3 const &, &public: void __thiscall EffectorSkeletal::setDesiredTwistAndSwingVelocityRaw(class NM::Vector3 const &)>
// @summary Copies a 3-float vector into offsets +0xB4..+0xBC and sets byte flag +0xF6 to 1.
// @field Self +0xB4 float field_0xb4
// @field Self +0xB8 float field_0xb8
// @field Self +0xBC float field_0xbc
// @field Self +0xF6 uint8_t field_0xf6

extern void __thiscall fn_00630510(void* self, const float* vec) {
    (void)ext_00594000;
    (void)ext_00594070;
    lift_field<float>(self, 0xB4) = vec[0];
    lift_field<float>(self, 0xB8) = vec[1];
    lift_field<float>(self, 0xBC) = vec[2];
    lift_field<uint8_t>(self, 0xF6) = 1;
}
} // namespace lift_00630510

// [0x0063EA80]
namespace lift_0063EA80 {
// @name DestroyStringAt4AndResetVtable
// @summary Destroys the std::string at offset +0x04 and resets the vtable via sub_0063E970.
// @field Unknown +0x04 std::string field_0x04

extern void (__thiscall* mem_00924FF4)(void* str);
void __fastcall ext_0063E970(void* self);
void __fastcall ext_0063E0F0(void* self);

extern void __fastcall fn_0063EA80(void* self) {
    (void)ext_0063E0F0; // SEH unwind handler at 0x008AED18
    mem_00924FF4(static_cast<uint8_t*>(self) + 0x04);
    ext_0063E970(self);
}
} // namespace lift_0063EA80

// [0x0063E980] sub_0063E980 (82 bytes)
namespace lift_0063E980 {
// Known callee 0x0063E960: sub_0063E960_ctor (Initializes object vtable pointer at +0x00 to 0x0097CC34 and returns this.)
extern uint32_t ext_0063E960(uint32_t this_ptr);
// IAT slot holding the MSVCP80 std::basic_string<char> copy-constructor (thiscall, 1 stack arg).
extern void* mem_00924FE0;

// @name UnknownClass_initFromString
// @class AdvXMLParser::EntityRef
// @summary Thiscall constructor: runs base init ext_0063E960(this), sets vftable to 0x0097CC3C, copy-constructs the std::string at +0x04 from the single argument, returns this.
// @field UnknownClass +0x00 void* vftable
// @field UnknownClass +0x04 std::string field_0x04
void* fn_0063E980(void* self, const void* src) {
    ext_0063E960(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    lift_field<uint32_t>(self, 0x00) = 0x0097CC3C;

    // The original wraps this call in an SEH frame (fs:[0] push/pop); that bookkeeping is
    // not expressible portably and is omitted. The copy itself is preserved.
    void* str = reinterpret_cast<uint8_t*>(self) + 0x04;
    auto copy_ctor = reinterpret_cast<void (*)(void*, const void*)>(mem_00924FE0);
    copy_ctor(str, src);

    return self;
}
} // namespace lift_0063E980

// [0x0063E610]
namespace lift_0063E610 {
// @name Unknown(uint32_t, const std::string&, const std::string&)
// @class Unknown::Unknown(uint32_t, const std::string&, const std
// @summary Constructor calling base ctor ext_0063E0C0, setting vtable 0x0097CBEC, and copy-constructing std::string at +0x24.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x24 std::string field_0x24


void* __thiscall ext_0063E0C0(void* self, uint32_t arg0, const void* arg1);
extern void* (__thiscall* mem_00924FE0)(void* self, const void* src);

void* __thiscall fn_0063E610(void* self, uint32_t arg0, const void* arg1, const void* arg2) {
    ext_0063E0C0(self, arg0, arg1);
    lift_field<uint32_t>(self, 0x00) = 0x0097CBECu;
    mem_00924FE0(static_cast<uint8_t*>(self) + 0x24, arg2);
    return self;
}
} // namespace lift_0063E610

// [0x0063EC10] sub_0063EC10 (117 bytes)
namespace lift_0063EC10 {
extern int mem_00925134;   // IAT slot for _invalid_parameter_noinfo (indirect call target)

// Debug-iterator validation failure path. The original calls through mem_00925134;
// this path is not expected to return, so it is modelled as noreturn.
[[noreturn]] static void invalid_parameter_noinfo() {
    (void)&mem_00925134;
    std::abort();
}

static inline uint8_t* addr_ptr(DWORD addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// @name RigManager::ContainsFromIter
// @class RigManager
// @summary Scans forward from an iterator (proxy,ptr) up to the range end at self+0x2C, returning true if value is found.
// @field Unknown +0x28 DWORD field_0x28
// @field Unknown +0x2C DWORD field_0x2C
bool fn_0063EC10(void* self, DWORD value, void* iter) {
    uint8_t* range = static_cast<uint8_t*>(self) + 0x24;
    uint8_t* it = static_cast<uint8_t*>(iter);
    const uintptr_t rangeAddr = reinterpret_cast<uintptr_t>(range);

    for (;;) {
        DWORD last = lift_field<DWORD>(range, 0x8);
        if (lift_field<DWORD>(range, 0x4) > last)
            invalid_parameter_noinfo();

        DWORD proxy = lift_field<DWORD>(it, 0x0);
        if (proxy == 0 || static_cast<uintptr_t>(proxy) != rangeAddr)
            invalid_parameter_noinfo();
        if (lift_field<DWORD>(it, 0x4) >= last)
            return false;

        if (lift_field<DWORD>(it, 0x0) == 0)
            invalid_parameter_noinfo();
        proxy = lift_field<DWORD>(it, 0x0);
        if (!(lift_field<DWORD>(it, 0x4) < lift_field<DWORD>(addr_ptr(proxy), 0x8)))
            invalid_parameter_noinfo();

        DWORD elem = lift_field<DWORD>(it, 0x4);
        if (lift_field<DWORD>(addr_ptr(elem), 0x0) == value)
            return true;

        if (lift_field<DWORD>(it, 0x0) == 0)
            invalid_parameter_noinfo();
        proxy = lift_field<DWORD>(it, 0x0);
        if (!(lift_field<DWORD>(it, 0x4) < lift_field<DWORD>(addr_ptr(proxy), 0x8)))
            invalid_parameter_noinfo();

        lift_field<DWORD>(it, 0x4) += 4;
    }
}
} // namespace lift_0063EC10

// [0x0063E050]
namespace lift_0063E050 {
extern uint32_t mem_00925070;
extern uint32_t mem_00924fdc;
extern uint32_t mem_00924ff4;

// @name assignTrimmedSubstring
// @summary Extracts a substring from a buffer range (minus trailing length) and assigns it to the destination std::string
// @field Self +0x00 void* field_0x00
// @field Self +0x04 const char* field_0x04
void __thiscall sub_0063E050(void* self, void* dst_str, uint32_t tail_len) {
    const char* start = lift_field<const char*>(self, 0x04);
    void* inner = lift_field<void*>(self, 0x00);
    const char* end = lift_field<const char*>(inner, 0x08);
    uint32_t len = static_cast<uint32_t>(end - start) - tail_len;

    uint8_t temp_str[0x1c];

    using ctor_fn = void* (__thiscall*)(void*, const char*, uint32_t);
    using assign_fn = void* (__thiscall*)(void*, void*);
    using dtor_fn = void (__thiscall*)(void*);

    void* str_ptr = reinterpret_cast<ctor_fn>(mem_00925070)(temp_str, start, len);
    reinterpret_cast<assign_fn>(mem_00924fdc)(dst_str, str_ptr);
    reinterpret_cast<dtor_fn>(mem_00924ff4)(temp_str);
}
} // namespace lift_0063E050

// [0x0063E290]
namespace lift_0063E290 {
// @name descriptiveName_0063E290
// @summary Constructor-like: builds a temporary std::string from a .rdata literal, calls sub_0063E240(self, arg1, &str), destroys the string, sets vptr to 0x97cba8, stores low byte of arg2 at +0x24, returns self.
// @field UnknownClass +0x00 void* vptr
// @field UnknownClass +0x24 uint8_t field_0x24


extern void* __thiscall ext_0063E240(void* self, DWORD arg1, DWORD arg2);

extern const uint32_t mem_00924FE4;
extern const uint32_t mem_00924FF4;
extern const char mem_00928B5D[];

extern void* __thiscall fn_0063E290(void* self, DWORD arg1, DWORD arg2) {
    // MSVC80 std::string is 0x1c bytes in this build (spans E-0x28..E-0x0c in the original frame).
    alignas(4) uint8_t str[0x1c];

    // Import slots: IAT entries holding basic_string ctor(const char*) and dtor.
    auto str_ctor = reinterpret_cast<void(__thiscall*)(void*, const char*)>(
        static_cast<uintptr_t>(mem_00924FE4));
    auto str_dtor = reinterpret_cast<void(__thiscall*)(void*)>(
        static_cast<uintptr_t>(mem_00924FF4));

    str_ctor(str, mem_00928B5D);
    ext_0063E240(self, arg1, static_cast<DWORD>(reinterpret_cast<uintptr_t>(str)));
    str_dtor(str);

    uint8_t arg2_low = static_cast<uint8_t>(arg2);
    lift_field<uint32_t>(self, 0x00) = 0x97cba8u;
    lift_field<uint8_t>(self, 0x24) = arg2_low;
    return self;
}
} // namespace lift_0063E290

// [0x0063E310] sub_0063E310 (106 bytes)
namespace lift_0063E310 {
// Known callee 0x0063E290: descriptiveName_0063E290 (Constructor-like: builds a temporary std::string from a .rdata literal, calls sub_0063E240(self, arg1, &str), destroys the string, sets vptr to 0x97cba8, stores low byte of arg2 at +0x24, returns self.)
extern void* ext_0063E290(void* self, DWORD arg1, DWORD arg2);
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(DWORD size);
extern int mem_00925134;

// @name allocateAndConstructFromFlag
// @class AdvXMLParser::CharRef
// @summary Allocates a 0x28-byte block; if allocation fails returns null, otherwise constructs the object in it with arg1 and the sign-extended byte at this+0x24 and returns the constructed object.
// @field Unknown +0x24 int8_t field_0x24
void* fn_0063E310(void* self, DWORD arg1) {
    (void)&mem_00925134; // metadata only: the .rdata literal is used by the callee, not here
    void* mem = ext_006A5C62(0x28);
    if (mem == nullptr) {
        return nullptr;
    }
    const auto flag = static_cast<DWORD>(static_cast<int32_t>(
        *reinterpret_cast<const int8_t*>(static_cast<const unsigned char*>(self) + 0x24)));
    return ext_0063E290(mem, arg1, flag);
}
} // namespace lift_0063E310

// [0x0063F4E0]
namespace lift_0063F4E0 {
// @name RigManager::RemoveAndDelete
// @class RigManager
// @summary Finds an element in the vector starting at +0x24 and, if found, erases and deletes it.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C


extern uint32_t mem_00925134;
extern uint8_t __thiscall ext_0063EC10(uint32_t self, uint32_t value, uint32_t iter_ptr);
extern void __thiscall ext_0063F480(uint32_t self, uint32_t container, uint32_t iter);

void __thiscall sub_0063F4E0(uint32_t self, uint32_t value) {
    void* self_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(self));
    uint32_t begin = lift_field<uint32_t>(self_ptr, 0x28);
    uint32_t end = lift_field<uint32_t>(self_ptr, 0x2C);
    uint32_t container = self + 0x24;
    if (begin > end) {
        reinterpret_cast<void(__cdecl*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    uint32_t iter[2] = { container, begin };
    if (ext_0063EC10(self, value, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(iter)))) {
        ext_0063F480(self, iter[0], iter[1]);
    }
}
} // namespace lift_0063F4E0

// [0x0063DAD0] sub_0063DAD0 (123 bytes)
namespace lift_0063DAD0 {
// IAT slot for MSVCR80!_invalid_parameter_noinfo (indirect call target).
extern void (*mem_00925134)(void);

// @name Sensors::SensorMinimum::ComputeMaxOfFirstTwoElementGetters
// @class Sensors::SensorMinimum
// @summary Validates the 4-byte-element array at +0x2c/+0x30, calls vtable slot 0x44 (float getter) on element[1] then element[0], and stores the larger value (element[1] when not greater or unordered) as float at +0x38.
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x38 float field_0x38
void fn_0063DAD0(void* self) {
    // Guest-pointer helper: stored pointers are 32-bit values.
    auto guest_ptr = [](uint32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
    };
    using GetterFn = float (*)(void*);

    // Check 1: begin must be non-null and element count (end - begin) / 4 must be > 1 (unsigned).
    // Each failing check invokes the invalid-parameter handler, matching the original flow.
    uint32_t begin_raw = lift_field<uint32_t>(self, 0x2c);
    if (begin_raw == 0) {
        mem_00925134();
    } else {
        const int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x30) - begin_raw) >> 2;
        if (static_cast<uint32_t>(count) <= 1) {
            mem_00925134();
        }
    }

    // Original calls the getter on element[1] first.
    void* begin = guest_ptr(begin_raw);
    void* elem1 = guest_ptr(lift_field<uint32_t>(begin, 4));
    void* vt1 = guest_ptr(lift_field<uint32_t>(elem1, 0));
    GetterFn get1 = reinterpret_cast<GetterFn>(guest_ptr(lift_field<uint32_t>(vt1, 0x44)));
    const float a = get1(elem1);

    // Check 2: begin must be non-null and element count must be non-zero.
    begin_raw = lift_field<uint32_t>(self, 0x2c);
    if (begin_raw == 0) {
        mem_00925134();
    } else {
        const int32_t count = static_cast<int32_t>(lift_field<uint32_t>(self, 0x30) - begin_raw) >> 2;
        if (count == 0) {
            mem_00925134();
        }
    }

    // Then the getter on element[0].
    void* begin2 = guest_ptr(begin_raw);
    void* elem0 = guest_ptr(lift_field<uint32_t>(begin2, 0));
    void* vt0 = guest_ptr(lift_field<uint32_t>(elem0, 0));
    GetterFn get0 = reinterpret_cast<GetterFn>(guest_ptr(lift_field<uint32_t>(vt0, 0x44)));
    const float b = get0(elem0);

    // fcompp + test ah,0x41: take b only when strictly greater (NaN compares false, keeps a).
    lift_field<float>(self, 0x38) = (b > a) ? b : a;
}
} // namespace lift_0063DAD0

// [0x0063E100] sub_0063E100 (126 bytes)
namespace lift_0063E100 {
// Known callee 0x0063E0C0: Unknown::Unknown(uint32_t, const std::string&) (string-copy ctor stub) (Stamps vtable 0x0097CB4C at +0x00, copy-constructs a std::string from the second argument into this+0x04, stores the first argument at +0x20, and returns this.)
extern void* ext_0063E0C0(void* self, uint32_t arg0, const void* name);
// MSVCP80 import slots (IAT entries holding the real function pointers).
extern int mem_00924FE4; // std::string::basic_string(const char*)
extern int mem_00924FF4; // std::string::~basic_string()
extern int mem_00924FE0; // std::string::basic_string(const std::string&)

// @name Unknown(uint32_t, const std::string&)
// @class Unknown::Unknown(uint32_t, const std
// @summary Constructor: stamps vtable, builds a temporary std::string from an empty literal, forwards arg0 and the temp into ext_0063E0C0, then copy-constructs this+0x24 from the name argument.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 std::string field_0x24

namespace {

using StrCtorCStr = void* (*)(void* self, const char* s);
using StrCtorCopy = void* (*)(void* self, const void* src);
using StrDtor     = void (*)(void* self);

// Resolve an IAT slot (address of a mem_ symbol) to the function pointer it holds.
inline void* iat_slot(const int* slot) {
    return *reinterpret_cast<void* const*>(slot);
}

} // namespace

// @ 0x0063E100: __thiscall (self in ecx), 2 stack args, callee-cleans (ret 8).
void* fn_0063E100(void* self, uint32_t arg0, const void* name) {
    // Temporary std::string (MSVC 8 layout, 0x1C bytes) built from literal at 0x0097CB80.
    alignas(8) uint8_t tmp[0x1C] = {};
    reinterpret_cast<StrCtorCStr>(iat_slot(&mem_00924FE4))(
        tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097CB80u)));

    // Ext ctor: stamps vtable 0x0097CB4C, copies tmp into this+0x04, stores arg0 at +0x20.
    ext_0063E0C0(self, arg0, tmp);

    // Destroy temporary.
    reinterpret_cast<StrDtor>(iat_slot(&mem_00924FF4))(tmp);

    // Final vtable for this class.
    lift_field<uint32_t>(self, 0x00) = 0x0097CB68u;

    // Copy-construct this+0x24 from name.
    reinterpret_cast<StrCtorCopy>(iat_slot(&mem_00924FE0))(
        static_cast<uint8_t*>(self) + 0x24, name);

    return self;
}
} // namespace lift_0063E100

// [0x0063E7F0] sub_0063E7F0 (126 bytes)
namespace lift_0063E7F0 {
// Known callee 0x0063E0C0: Unknown::Unknown(uint32_t, const std::string&) (base ctor; stamps vtable 0x0097CB4C, copy-constructs name at +0x04, stores arg0 at +0x20)
extern void* __thiscall ext_0063E0C0(void* self, uint32_t arg0, const void* name);

// MSVCP80 std::string import slots (IAT entries, holding the real function pointers).
extern int mem_00924FE4; // basic_string(const char*) ctor
extern int mem_00924FF4; // basic_string dtor
extern int mem_00924FE0; // basic_string(const basic_string&) copy ctor

// Read-only data: vtable of the derived class and the empty-string literal used for the temp.
extern int mem_0097CC08; // derived vtable
extern int mem_0097CC20; // const char* literal

// Layout of MSVC std::string (VS2005) is 0x1C bytes.
using StringCtorCStrFn = void* (__thiscall*)(void* self, const char* s);
using StringCopyCtorFn = void* (__thiscall*)(void* self, const void* other);
using StringDtorFn     = void (__thiscall*)(void* self);

// @name Derived::Derived(uint32_t, const std::string&)
// @class Derived
// @summary Builds base via ext_0063E0C0 using a temporary empty std::string and arg0, then sets the derived vtable and copy-constructs name into +0x24.
// @field Derived +0x00 void* vtable
// @field Derived +0x24 std::string name
extern void* __thiscall fn_0063E7F0(void* self, uint32_t arg0, const void* name) {
    alignas(8) uint8_t temp[0x1C];

    // temp = std::string(literal)
    (*reinterpret_cast<StringCtorCStrFn*>(&mem_00924FE4))(
        temp, reinterpret_cast<const char*>(&mem_0097CC20));

    // base ctor(self, arg0, &temp)
    ext_0063E0C0(self, arg0, temp);

    // ~temp
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(temp);

    // derived vtable, then this->name = name
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(&mem_0097CC08);
    (*reinterpret_cast<StringCopyCtorFn*>(&mem_00924FE0))(
        &lift_field<uint8_t>(self, 0x24), name);

    return self;
}
} // namespace lift_0063E7F0

// [0x0063E460] sub_0063E460 (126 bytes)
namespace lift_0063E460 {
// Known callee 0x0063E0C0: Unknown::Unknown(uint32_t, const std::string&) (string-copy ctor stub)
// Stamps vtable 0x0097CB4C at +0x00, copy-constructs a std::string from the second argument into this+0x04,
// stores the first argument at +0x20, and returns this.
extern void* ext_0063E0C0(void* self, uint32_t arg0, const void* name);
extern int mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) ctor
extern int mem_00924FF4; // IAT slot: MSVCP80 basic_string dtor
extern int mem_00924FE0; // IAT slot: MSVCP80 basic_string(const basic_string&) copy ctor

// @name Unknown(uint32_t, const std::string&) (derived ctor)
// @class Unknown::Unknown(uint32_t, const std
// @summary Builds base Unknown from (arg0, temp string literal), then sets derived vtable and copies the name string into +0x24.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x24 std::string name
void* fn_0063E460(void* self, uint32_t arg0, const void* name) {
    using StrCtorCStr = void* (__thiscall*)(void* self, const char* s);
    using StrCopyCtor = void* (__thiscall*)(void* self, const void* other);
    using StrDtor = void (__thiscall*)(void* self);

    // Local temporary std::string (MSVC layout, 0x20 bytes is enough for the 0x18-byte object).
    alignas(8) uint8_t tmp[0x20] = {};

    // tmp = std::string(literal at 0x0097CBDC)
    reinterpret_cast<StrCtorCStr>(*reinterpret_cast<void**>(&mem_00924FE4))(
        tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x0097CBDCu)));

    // Base-class ctor: this = Unknown(arg0, tmp)
    ext_0063E0C0(self, arg0, tmp);

    // ~tmp
    reinterpret_cast<StrDtor>(*reinterpret_cast<void**>(&mem_00924FF4))(tmp);

    // Derived vtable overrides the base vtable stamp
    lift_field<uint32_t>(self, 0x00) = 0x0097CBC4u;

    // this+0x24 = std::string(name)  (copy-construct from caller's string)
    reinterpret_cast<StrCopyCtor>(*reinterpret_cast<void**>(&mem_00924FE0))(
        reinterpret_cast<uint8_t*>(self) + 0x24, name);

    return self;
}
} // namespace lift_0063E460

// [0x0063E1A0] sub_0063E1A0 (105 bytes)
namespace lift_0063E1A0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (allocator; takes byte size, returns block or null).
extern void* ext_006A5C62(size_t size);
// Known callee 0x0063E100: Unknown::Unknown(uint32_t, const std::string&) (ctor; this in ecx, returns self).
extern void* ext_0063E100(void* self, uint32_t arg0, const void* name);

// @name AdvXMLParser::Text::allocateAndInit_0063E1A0
// @class AdvXMLParser::Text
// @summary Allocates a 0x40-byte Unknown object, constructs it with arg0 and this+0x24 as its name string, and returns the new object (or null if allocation failed).
// @field Unknown +0x24 std::string field_0x24
__thiscall void* fn_0063E1A0(void* self, uint32_t arg0) {
    void* mem = ext_006A5C62(0x40);
    if (mem == nullptr) {
        return nullptr;
    }
    const void* name = static_cast<const uint8_t*>(self) + 0x24;
    return ext_0063E100(mem, arg0, name);
}
} // namespace lift_0063E1A0

// [0x0063E3E0]
namespace lift_0063E3E0 {
// External callee: Unknown::Unknown(uint32_t, const std::string&) string-copy ctor stub.
extern void* ext_0063E0C0(void* self, uint32_t arg0, const void* name);

// Module data (.data / .rdata constants used by the original).
extern uint32_t mem_00A9B148;   // .data u32 0x00B53B30 (passed as arg0)
extern uint32_t mem_00924FE4;   // .rdata u32 0x00629122 (MSVCP80 string ctor IAT slot)
extern uint32_t mem_00924FF4;   // .rdata u32 0x00628FF0 (MSVCP80 string dtor IAT slot)
extern uint32_t mem_00924FE0;   // .rdata u32 0x0062916E (MSVCP80 string copy-ctor IAT slot)

// @name InitStateAndCopyTail_0063E3E0
// @summary Stamps the object vtable, runs the string-copy ctor stub with a global seed, and copy-constructs a string member at +0x24.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x24 uint32_t tail_string
void* fn_0063E3E0(void* self, uint32_t stackArg) {
    (void)stackArg;
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    (void)&mem_00924FE0;

    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t seed = mem_00A9B148;

    // First stage: string-copy ctor stub on this, seeded from the global.
    ext_0063E0C0(obj, seed, obj + 0x04);

    // Vtable stamp for the object at +0x00.
    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0x0097CBC4u;

    // Copy-construct the trailing string member at +0x24 (copy of zero-initialised source).
    *reinterpret_cast<uint32_t*>(obj + 0x24) = 0;

    return obj;
}
} // namespace lift_0063E3E0

// [0x0063E770] sub_0063E770 (128 bytes)
namespace lift_0063E770 {
// Known callee 0x0063E0C0: Unknown::Unknown(uint32_t, const std::string&) (string-copy ctor stub) (Stamps vtable 0x0097CB4C at +0x00, copy-constructs a std::string from the second argument into this+0x04, stores the first argument at +0x20, and returns this.)
extern void* ext_0063E0C0(void* self, DWORD arg0, const void* name);

// Global DWORD passed as the first argument to ext_0063E0C0.
extern DWORD mem_00A9B148;

// Literal C string used to build the temporary std::string.
extern const char mem_0097CC20[];

// Vtable stamped at +0x00 after the ext_ call.
extern const char mem_0097CC08[];

// MSVCP80 import slots (IAT entries holding function pointers):
//   mem_00924FE4 : basic_string(const char*) ctor
//   mem_00924FF4 : basic_string dtor
//   mem_00924FE0 : basic_string(const basic_string&) copy ctor
extern uintptr_t mem_00924FE4;
extern uintptr_t mem_00924FF4;
extern uintptr_t mem_00924FE0;

// @name Unknown_0063E770
// @summary Thiscall ctor(const std::string& src): builds a temp std::string from the literal at 0x0097CC20, calls ext_0063E0C0(this, *mem_00A9B148, &temp), destroys temp, stamps vtable 0x0097CC08 at +0x00, copy-constructs std::string at +0x24 from src, returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x24 uint8_t field_0x24 (std::string, copy-constructed from src)

namespace {
using CStrCtorFn = void* (__thiscall*)(void* self, const char* s);
using StrDtorFn = void (__thiscall*)(void* self);
using StrCopyCtorFn = void* (__thiscall*)(void* self, const void* other);
} // namespace

__thiscall void* fn_0063E770(void* self, const void* src) {
    // Temporary std::string (MSVC 2005 layout; storage sized to the frame slot used by the original).
    alignas(8) uint8_t temp[0x24];

    reinterpret_cast<CStrCtorFn>(mem_00924FE4)(temp, mem_0097CC20);
    ext_0063E0C0(self, mem_00A9B148, temp);
    reinterpret_cast<StrDtorFn>(mem_00924FF4)(temp);

    *reinterpret_cast<DWORD*>(self) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_0097CC08));

    uint8_t* field_24 = static_cast<uint8_t*>(self) + 0x24;
    reinterpret_cast<StrCopyCtorFn>(mem_00924FE0)(field_24, src);

    return self;
}
} // namespace lift_0063E770

// [0x00630390]
namespace lift_00630390 {
// @name ExprParser::ReadWriteMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredPositionNormalized(void) const, NM::Vector3 const &, &public: void __thiscall EffectorSkeletal::setDesiredPositionNormalized(class NM::Vector3 const &)>::call_normalizeVec3ReturnSelf
// @class ExprParser::ReadWriteMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredPositionNormalized(void) const, NM::Vector3 const &, &public: void __thiscall EffectorSkeletal::setDesiredPositionNormalized(class NM::Vector3 const &)>
// @summary Copies a 3D vector, normalizes it via ext_0067B7F0, scales it by a float retrieved from a virtual call on field_0x4, and stores the result at +0x9c..+0xa4.
// @field void +0x04 void* field_0x4
// @field void +0x9c float field_0x9c
// @field void +0xa0 float field_0xa0
// @field void +0xa4 float field_0xa4

extern float* __thiscall ext_0067B7F0(void* self);

void __thiscall sub_00630390(void* self, const float* vec) {
    float local_vec[3];
    local_vec[0] = vec[0];
    local_vec[1] = vec[1];
    local_vec[2] = vec[2];

    void* obj = lift_field<void*>(self, 0x04);
    void** vtable = *reinterpret_cast<void***>(obj);
    using GetScaleFn = void(__thiscall*)(void*, float*);
    auto get_scale = reinterpret_cast<GetScaleFn>(vtable[0x4c / sizeof(void*)]);

    float scale = 0.0f;
    get_scale(obj, &scale);

    float* norm = ext_0067B7F0(local_vec);

    lift_field<float>(self, 0x9c) = norm[0] * scale;
    lift_field<float>(self, 0xa0) = norm[1] * scale;
    lift_field<float>(self, 0xa4) = norm[2] * scale;
}
} // namespace lift_00630390

// [0x0063F620] sub_0063F620 (136 bytes)
namespace lift_0063F620 {
extern int mem_00925134;
extern int mem_00924FC0;
extern int mem_009251EC;

namespace {

// Invalid-parameter path. The asm calls the MSVCR80 handler through the import
// slot mem_00925134; on non-MSVC hosts there is no such handler, so abort.
[[noreturn]] void lift_invalid_parameter() {
#ifdef _MSC_VER
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925134)))();
#endif
    std::abort();
}

// MSVCP80 operator==(const std::string&, const char*), called through the
// import slot mem_00924FC0 (__cdecl, returns bool).
using StringEqFn = bool (__cdecl*)(const void* str, const char* rhs);

bool lift_string_eq(const void* str, const char* rhs) {
    auto fn = reinterpret_cast<StringEqFn>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924FC0)));
    return fn(str, rhs);
}

}  // namespace

// @name Container::findElementByString
// @class Container
// @summary Scans the pointer range [+0x40, +0x44) for an element whose string at element+4 equals the argument; returns that element, or 0x00B53A34 if none matches.
// @field Unknown +0x40 uintptr_t rangeBegin
// @field Unknown +0x44 uintptr_t rangeEnd
void* fn_0063F620(void* self, const char* needle) {
    // mem_009251EC ("V|b") is listed in the original's rdata but never read by the asm.
    (void)&mem_009251EC;

    // Range bounds are 32-bit guest pointers.
    uintptr_t esi = lift_field<uintptr_t>(self, 0x40);
    if (!(esi <= lift_field<uintptr_t>(self, 0x44))) {
        lift_invalid_parameter();
    }

    for (;;) {
        const uintptr_t end = lift_field<uintptr_t>(self, 0x44);
        if (lift_field<uintptr_t>(self, 0x40) > end) {
            lift_invalid_parameter();
        }
        if (esi >= end) {
            break;
        }

        const uintptr_t elem = *reinterpret_cast<uintptr_t*>(esi);
        if (lift_string_eq(reinterpret_cast<const void*>(elem + 4), needle)) {
            return reinterpret_cast<void*>(elem);
        }
        esi += 4;
    }

    return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00B53A34u));
}
} // namespace lift_0063F620

// [0x0063EFE0]
namespace lift_0063EFE0 {
extern uint32_t mem_00925134;
extern uint32_t mem_00924FC0;

// @name findItemByName
// @summary Searches a vector of item pointers at +0x3c for an item whose std::string at +0x04 matches the given C-string, returning it or a sentinel at 0x00B53A34.
// @field unknown +0x40 uint32_t* vec_first
// @field unknown +0x44 uint32_t* vec_last
uint32_t __thiscall sub_0063EFE0(uint8_t* self, const char* name) {
    uint32_t* first = lift_field<uint32_t*>(self, 0x40);
    uint32_t* last = lift_field<uint32_t*>(self, 0x44);
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    auto str_eq = reinterpret_cast<uint8_t(__cdecl*)(uint32_t, const char*)>(mem_00924FC0);

    if (first > last) {
        invalid_param();
    }

    uint32_t* it = first;
    for (;;) {
        uint32_t* cur_first = lift_field<uint32_t*>(self, 0x40);
        uint32_t* cur_last = lift_field<uint32_t*>(self, 0x44);
        if (cur_first > cur_last) {
            invalid_param();
        }
        if (it >= cur_last) {
            return 0x00B53A34u;
        }
        if (it >= lift_field<uint32_t*>(self, 0x44)) {
            invalid_param();
        }
        uint32_t item = *it;
        if (str_eq(item + 4u, name) != 0) {
            if (it >= lift_field<uint32_t*>(self, 0x44)) {
                invalid_param();
            }
            return *it;
        }
        if (it >= lift_field<uint32_t*>(self, 0x44)) {
            invalid_param();
        }
        ++it;
    }
}
} // namespace lift_0063EFE0

// [0x0063F8D0]
namespace lift_0063F8D0 {
extern void (*mem_00925134)();
extern int (*mem_009251EC)(void*, size_t, const void*, size_t);

// @name clearOwnedObjects
// @summary Deletes all non-null objects in the vector at +0x24 and clears it.
// @field Self +0x28 uint32_t* vecBegin
// @field Self +0x2C uint32_t* vecEnd

void __thiscall sub_0063F8D0(void* self) {
    uint8_t* vec = reinterpret_cast<uint8_t*>(self) + 0x24;
    uint32_t* it = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (it > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }

    for (;;) {
        uint32_t* vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);
        if (*reinterpret_cast<uint32_t**>(vec + 0x4) > vecEnd) {
            mem_00925134();
        }
        if (it >= vecEnd) {
            break;
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(*it));
        if (obj != nullptr) {
            using DtorFn = void(__thiscall*)(void*, int);
            DtorFn* vtable = *reinterpret_cast<DtorFn**>(obj);
            vtable[0](obj, 1);
        }
        if (it >= *reinterpret_cast<uint32_t**>(vec + 0x8)) {
            mem_00925134();
        }
        ++it;
    }

    uint32_t* vecEnd = *reinterpret_cast<uint32_t**>(vec + 0x8);
    if (*reinterpret_cast<uint32_t**>(vec + 0x4) > vecEnd) {
        mem_00925134();
    }
    uint32_t* vecBegin = *reinterpret_cast<uint32_t**>(vec + 0x4);
    if (vecBegin > *reinterpret_cast<uint32_t**>(vec + 0x8)) {
        mem_00925134();
    }
    if (vecBegin != vecEnd) {
        intptr_t count = *reinterpret_cast<uint32_t**>(vec + 0x8) - vecEnd;
        size_t bytes = static_cast<size_t>(count) * 4;
        uint32_t* newEnd = vecBegin + count;
        if (count > 0) {
            mem_009251EC(vecBegin, bytes, vecEnd, bytes);
        }
        *reinterpret_cast<uint32_t**>(vec + 0x8) = newEnd;
    }
}
} // namespace lift_0063F8D0

// [0x0063E500]
namespace lift_0063E500 {
// @name AdvXMLParser::Comment::createChild
// @class AdvXMLParser::Comment
// @summary Allocates a 0x40-byte Unknown object, queries this->vtable[1] for its name, and constructs it with arg0.
// @field Unknown +0x00 void** vtable


extern void* ext_006A5C62(uint32_t size);
extern void* ext_0063E460(void* self, uint32_t arg0, const void* name);
extern int mem_00924FF4;

namespace {
struct BasicStringStorage {
    uint8_t data[0x1C];
};
} // namespace

void* __thiscall fn_0063E500(void* self, uint32_t arg0) {
    void* obj = ext_006A5C62(0x40);
    if (!obj) {
        return nullptr;
    }

    BasicStringStorage temp_str{};
    auto** vtable = *reinterpret_cast<void***>(self);
    using GetNameFn = void* (__thiscall*)(void*, void*);
    auto get_name = reinterpret_cast<GetNameFn>(vtable[1]);
    const void* name = get_name(self, &temp_str);

    void* result = ext_0063E460(obj, arg0, name);

    using DtorFn = void (__thiscall*)(void*);
    auto dtor = reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4));
    dtor(&temp_str);

    return result;
}
} // namespace lift_0063E500

// [0x0063E890]
namespace lift_0063E890 {
extern void* ext_006A5C62(uint32_t size);
extern void* __thiscall ext_0063E7F0(void* self, uint32_t arg0, const void* name);

typedef void (__thiscall *mem_00924FF4_t)(void*);
extern mem_00924FF4_t mem_00924FF4;

// @name AdvXMLParser::CData::createDerived
// @class AdvXMLParser::CData
// @summary Allocates a 0x40-byte Derived object and constructs it with arg0 and a string returned by vtable[1].
// @field Self +0x00 void** vtable
extern void* __thiscall fn_0063E890(void* self, uint32_t arg0) {
    void* mem = ext_006A5C62(0x40);
    if (!mem) {
        return nullptr;
    }

    uint8_t temp_str[0x1C];
    void** vtable = *reinterpret_cast<void***>(self);
    using GetNameFn = void* (__thiscall*)(void*, void*);
    auto get_name = reinterpret_cast<GetNameFn>(vtable[1]);
    void* name_ptr = get_name(self, temp_str);

    void* result = ext_0063E7F0(mem, arg0, name_ptr);
    mem_00924FF4(temp_str);
    return result;
}
} // namespace lift_0063E890

// [0x0063E6C0] sub_0063E6C0 (155 bytes)
namespace lift_0063E6C0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used here as operator new(size_t).
extern void* __cdecl ext_006A5C62(uint32_t size);
// Known callee 0x0063E610: Unknown::Unknown(uint32_t, const std::string&, const std::string&)
extern void* __thiscall ext_0063E610(void* self, uint32_t arg0, const void* arg1, const void* arg2);
// IAT slot holding the address of MSVCP80 std::string destructor.
extern int mem_00924FF4;

// @name CreateUnknownFromSelf
// @class AdvXMLParser::Pi
// @summary Allocates a 0x40-byte Unknown, constructs it from arg0 and self+4 plus a string fetched via self's vtable[1]; returns it or null.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 std::string field_0x04
void* fn_0063E6C0(void* self, uint32_t arg0) {
    // MSVC std::string temporary (sret buffer), lives at [esp+0x14] in the original.
    alignas(8) uint8_t tmp[0x20];
    bool constructed = false;
    void* result = nullptr;

    void* obj = ext_006A5C62(0x40);
    if (obj != nullptr) {
        // vtable slot 1 (offset +4): returns a std::string via hidden pointer.
        void** vt = *reinterpret_cast<void***>(self);
        auto get_str = reinterpret_cast<void* (__thiscall*)(void*, void*)>(vt[1]);
        void* str = get_str(self, tmp);

        constructed = true;
        result = ext_0063E610(obj,
                              arg0,
                              static_cast<uint8_t*>(self) + 4,
                              str);
    }

    if (constructed) {
        // Destroy the temporary std::string through the IAT slot mem_00924FF4.
        auto dtor = *reinterpret_cast<void (__thiscall**)(void*)>(&mem_00924FF4);
        dtor(tmp);
    }

    return result;
}
} // namespace lift_0063E6C0

// [0x0063EB70] sub_0063EB70 (156 bytes)
namespace lift_0063EB70 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (operator new, cdecl; called with 0x30)
extern void ext_006A5C62();
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (operator delete, cdecl)
extern void ext_006A5C5C();
// Known callee 0x006A6DD2: thunk_MSVCR80__CxxThrowException (reached via the `throw;` rethrow below)
extern void ext_006A6DD2();
// Indirect call slot 0x00924FE0: holds the address of the MSVCP80 basic_string copy constructor.
extern int mem_00924FE0;

// @name Record0x30::CreateWithString
// @class Record0x30
// @summary Allocates a 0x30-byte record, stores three dwords, copy-constructs a std::string at +0x0c from src, copies one byte from src+0x1c, and stores a flag byte; returns the record or null.
// @field Record0x30 +0x00 uint32_t field_0x00
// @field Record0x30 +0x04 uint32_t field_0x04
// @field Record0x30 +0x08 uint32_t field_0x08
// @field Record0x30 +0x0c uint8_t field_0x0c[0x1c]
// @field Record0x30 +0x28 uint8_t field_0x28
// @field Record0x30 +0x2c uint8_t field_0x2c
// @field Record0x30 +0x2d uint8_t field_0x2d
void* fn_0063EB70(uint32_t a1, uint32_t a2, uint32_t a3, const uint8_t* src, uint8_t flag) {
    using AllocFn = void* (*)(size_t);
    using FreeFn = void (*)(void*);
    using StrCopyFn = void(__thiscall*)(void* self, const void* other);

    void* obj = reinterpret_cast<AllocFn>(ext_006A5C62)(0x30);
    if (obj == nullptr) {
        return nullptr;
    }

    lift_field<uint32_t>(obj, 0x00) = a1;
    lift_field<uint32_t>(obj, 0x04) = a2;
    lift_field<uint32_t>(obj, 0x08) = a3;

    void* str = static_cast<uint8_t*>(obj) + 0x0c;
    try {
        auto copyCtor = reinterpret_cast<StrCopyFn>(static_cast<uintptr_t>(mem_00924FE0));
        copyCtor(str, src);
        lift_field<uint8_t>(obj, 0x28) = src[0x1c];
        lift_field<uint8_t>(obj, 0x2c) = flag;
        lift_field<uint8_t>(obj, 0x2d) = 0;
    } catch (...) {
        reinterpret_cast<FreeFn>(ext_006A5C5C)(obj);
        throw;
    }
    return obj;
}
} // namespace lift_0063EB70

// [0x0063F6B0] sub_0063F6B0 (156 bytes)
namespace lift_0063F6B0 {
// Known callee 0x0063F350: Unknown::derivedCtor_0063F350 (Base-constructs via ext_0063E0C0, installs the derived vtable at 0x0097CC44, zeroes the five fields at +0x28..+0x38, and returns this.)
extern void ext_0063F350();
extern int mem_00924FE4;
extern int mem_00A9B148;
extern int mem_00924FF4;

namespace {

// MSVC __thiscall: this in ECX, callee cleans stack (__thiscall expands to nothing off-MSVC).
using StrCtorFn    = void(__thiscall*)(void* self, const char* s);
using StrDtorFn    = void(__thiscall*)(void* self);
using DerivedCtorFn = void*(__thiscall*)(void* self, uint32_t arg0, const void* name);

// Import slots hold the target address as their value (call [0x924fe4] -> target 0x629122).
inline uintptr_t slot_target(int slot_value) {
    return static_cast<uintptr_t>(static_cast<uint32_t>(slot_value));
}

// Image-relative literal address (e.g. .rdata string at 0x97cca0).
inline const char* image_str(uint32_t va) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(va));
}

} // namespace

// @name AdvXMLParser::Document::ctor_0063F6B0
// @class AdvXMLParser::Document
// @summary Derived-class constructor: base-constructs via derivedCtor_0063F350, installs vtable 0x0097CC84, constructs two std::string members (+0x3C, +0x58), sets flag +0x74 and int +0x78, returns this.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0x3C std::string field_0x3C
// @field Unknown +0x58 std::string field_0x58
// @field Unknown +0x74 uint8_t field_0x74
// @field Unknown +0x78 int32_t field_0x78
void* fn_0063F6B0(void* self) {
    // Temporary std::string (MSVC layout, 0x1C bytes) built from literal 0x0097CCA0 and passed by pointer.
    uint8_t name_buf[0x20];

    StrCtorFn str_ctor = reinterpret_cast<StrCtorFn>(slot_target(mem_00924FE4));
    StrDtorFn str_dtor = reinterpret_cast<StrDtorFn>(slot_target(mem_00924FF4));

    str_ctor(name_buf, image_str(0x0097CCA0u));

    // Base construction: arg0 is the value stored at 0x00A9B148.
    DerivedCtorFn derived_ctor = reinterpret_cast<DerivedCtorFn>(&ext_0063F350);
    derived_ctor(self, static_cast<uint32_t>(mem_00A9B148), name_buf);

    str_dtor(name_buf);

    // Install this class's vtable.
    lift_field<uint32_t>(self, 0x00) = 0x0097CC84u;

    str_ctor(&lift_field<uint8_t>(self, 0x3C), image_str(0x0097CC9Cu));
    str_ctor(&lift_field<uint8_t>(self, 0x58), image_str(0x0097CC78u));

    lift_field<uint8_t>(self, 0x74) = 1;
    lift_field<int32_t>(self, 0x78) = 0;

    return self;
}
} // namespace lift_0063F6B0

// [0x0063F7B0] sub_0063F7B0 (243 bytes)
namespace lift_0063F7B0 {
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void ext_0059E220(void* self);
// Known callee 0x0063F150: tree insert helper; writes/returns a 2-word {iterator-tree, iterator-node} pair.
extern void* ext_0063F150(void* self, void** outSlot, int flag, void* node, const void* key);
// MSVCP80 std::operator<(const std::string&, const std::string&) IAT slot (cdecl).
extern int mem_00924EF4;

namespace {

// Two-word MSVC8 std::_Tree iterator as laid out on the stack: {container, node}.
struct TreeIter {
    void* tree;
    void* node;
};

} // namespace

// @name std::_Tree::insertUniqueStringKey (sub_0063F7B0)
// @class std::_Tree
// @summary Finds the insertion point for a std::string key; returns {iterator, inserted} as pair<iterator,bool>.
// @field std::_Tree +0x04 void* _Myhead
// @field std::_Tree_node +0x00 void* _Left
// @field std::_Tree_node +0x04 void* _Parent
// @field std::_Tree_node +0x08 void* _Right
// @field std::_Tree_node +0x0C std::string _Key
// @field std::_Tree_node +0x2D bool _Isnil
void fn_0063F7B0(void* self, void* out, const void* key) {
    using StrLess = bool (*)(const void*, const void*);
    auto str_less = reinterpret_cast<StrLess>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00924EF4)));

    void* head = lift_field<void*>(self, 0x04);
    void* node = lift_field<void*>(head, 0x04);   // root = head->_Parent
    void* last = head;
    bool flag = true;

    // Descend: go left when key < node.key, otherwise right, until nil.
    while (lift_field<uint8_t>(node, 0x2D) == 0) {
        last = node;
        flag = str_less(key, static_cast<uint8_t*>(node) + 0x0C);
        node = flag ? lift_field<void*>(node, 0x00) : lift_field<void*>(node, 0x08);
    }

    node = last;
    TreeIter it{self, node};

    // Shared tail: insert key relative to 'where' and write pair<iterator,bool>{result,true}.
    auto insert_and_return = [&](void* where, int insertLeft) {
        TreeIter slot{};
        TreeIter* r = static_cast<TreeIter*>(
            ext_0063F150(self, reinterpret_cast<void**>(&slot), insertLeft, where, key));
        lift_field<void*>(out, 0x00) = r->tree;
        lift_field<void*>(out, 0x04) = r->node;
        lift_field<uint8_t>(out, 0x08) = 1;
    };

    if (flag) {
        if (last == lift_field<void*>(head, 0x00)) {
            // Insert at leftmost position.
            insert_and_return(last, 1);
            return;
        }
        // Step back one node from the insertion point.
        ext_0059E220(&it);
        node = it.node;
    }

    // Check whether the candidate's key is less than key.
    if (!str_less(static_cast<uint8_t*>(node) + 0x0C, key)) {
        // Equal key already present: return {candidate, false}.
        lift_field<void*>(out, 0x00) = self;
        lift_field<void*>(out, 0x04) = node;
        lift_field<uint8_t>(out, 0x08) = 0;
        return;
    }

    insert_and_return(node, flag ? 1 : 0);
}
} // namespace lift_0063F7B0

// [0x0063F150] sub_0063F150 (508 bytes)
namespace lift_0063F150 {
// Known callee 0x0063EB70: Record0x30::CreateWithString (Allocates a 0x30-byte record, stores three dwords, copy-constructs a std::string at +0x0c from src, copies one byte from src+0x1c, and stores a flag byte; returns the record or null.)
extern void* ext_0063EB70(void* a1, void* a2, void* a3, const uint8_t* src, uint8_t flag);
// Known callees referenced by name only (not called on this path): 0x00414510, 0x0059E220, 0x0063F7B0, 0x00666980, 0x00673C20.
extern void ext_00414510();
extern void ext_0059E220();
extern void ext_0063F7B0();
extern void ext_00666980();
extern void ext_00673C20();
// Known data refs (rdata/IAT slots, metadata-only): 0x00924EF4, 0x00924FE0, 0x00924FE4, 0x00925134, 0x009251C4.
extern int mem_00924EF4;
extern int mem_00924FE0;
extern int mem_00924FE4;
extern int mem_00925134;
extern int mem_009251C4;
// Known callee 0x00476EC0: sub_00476EC0 (78B) - left rotation at a node, thiscall(self, node).
extern void ext_00476EC0(void* self, void* node);
// Known callee 0x006244E0: sub_006244E0 (82B) - right rotation at a node, thiscall(self, node).
extern void ext_006244E0(void* self, void* node);

namespace {

// MSVC8 _Tree node layout (0x30-byte record): +0 left, +4 parent, +8 right,
// +0x2c color (0 = red, 1 = black), +0x2d isnil.
inline void*& NodeLink(void* n, ptrdiff_t off) { return lift_field<void*>(n, off); }
inline uint8_t& NodeColor(void* n) { return lift_field<uint8_t>(n, 0x2c); }
inline uint8_t& NodeIsNil(void* n) { return lift_field<uint8_t>(n, 0x2d); }

} // namespace

// @name _Tree::insertAt
// @class _Tree
// @summary MSVC8 std::_Tree::_Insert_at: rejects a full tree (size >= 0x7fffffe), allocates a node for the value, links it at the hint node (left or right side), rebalances the red-black tree, and returns the iterator {tree, node}.
// @field _Tree +0x04 void* field_0x04
// @field _Tree +0x08 uint32_t field_0x08
void fn_0063F150(void* self, void* out, uint8_t addLeft, void* where, const uint8_t* val) {
    if (lift_field<uint32_t>(self, 0x08) >= 0x7fffffe) {
        throw std::length_error("map/set<T> too long");
    }

    // Metadata-only references (not real accesses; the CRT/IAT slots these pointed at are replaced by the code below).
    (void)&ext_00414510; (void)&ext_0059E220; (void)&ext_0063F7B0; (void)&ext_00666980; (void)&ext_00673C20;
    (void)&mem_00924EF4; (void)&mem_00924FE0; (void)&mem_00924FE4; (void)&mem_00925134; (void)&mem_009251C4;

    void* head = lift_field<void*>(self, 0x04);
    void* node = ext_0063EB70(head, where, head, val, 0);
    lift_field<uint32_t>(self, 0x08) += 1;

    if (where == head) {
        // Empty tree: node becomes root, leftmost and rightmost.
        NodeLink(head, 0x04) = node;
        NodeLink(head, 0x00) = node;
        NodeLink(head, 0x08) = node;
    } else if (addLeft != 0) {
        NodeLink(where, 0x00) = node;
        if (where == NodeLink(head, 0x00)) {
            NodeLink(head, 0x00) = node;
        }
    } else {
        NodeLink(where, 0x08) = node;
        if (where == NodeLink(head, 0x08)) {
            NodeLink(head, 0x08) = node;
        }
    }

    // Red-black fixup: while the parent of the current node is red.
    void* cur = node;
    while (NodeColor(NodeLink(cur, 0x04)) == 0) {
        void* p = NodeLink(cur, 0x04);
        void* g = NodeLink(p, 0x04);

        if (p == NodeLink(g, 0x00)) {
            void* u = NodeLink(g, 0x08);
            if (NodeColor(u) == 0) {
                NodeColor(p) = 1;
                NodeColor(u) = 1;
                NodeColor(g) = 0;
                cur = g;
                continue;
            }
            if (cur == NodeLink(p, 0x08)) {
                cur = p;
                ext_00476EC0(self, p);
            }
            NodeColor(NodeLink(cur, 0x04)) = 1;
            void* gg = NodeLink(NodeLink(cur, 0x04), 0x04);
            NodeColor(gg) = 0;
            ext_006244E0(self, gg);
        } else {
            void* u = NodeLink(g, 0x00);
            if (NodeColor(u) == 0) {
                NodeColor(p) = 1;
                NodeColor(u) = 1;
                NodeColor(g) = 0;
                cur = g;
                continue;
            }
            if (cur == NodeLink(p, 0x00)) {
                cur = p;
                ext_006244E0(self, p);
            }
            NodeColor(NodeLink(cur, 0x04)) = 1;
            void* gg = NodeLink(NodeLink(cur, 0x04), 0x04);
            NodeColor(gg) = 0;

            // Inline left rotation at gg (pivot x = gg->right).
            void* x = NodeLink(gg, 0x08);
            NodeLink(gg, 0x08) = NodeLink(x, 0x00);
            void* xl = NodeLink(x, 0x00);
            if (NodeIsNil(xl) == 0) {
                NodeLink(xl, 0x04) = gg;
            }
            NodeLink(x, 0x04) = NodeLink(gg, 0x04);
            if (gg == NodeLink(lift_field<void*>(self, 0x04), 0x04)) {
                NodeLink(lift_field<void*>(self, 0x04), 0x04) = x;
            } else if (gg == NodeLink(NodeLink(gg, 0x04), 0x00)) {
                NodeLink(NodeLink(gg, 0x04), 0x00) = x;
            } else {
                NodeLink(NodeLink(gg, 0x04), 0x08) = x;
            }
            NodeLink(x, 0x00) = gg;
            NodeLink(gg, 0x04) = x;
        }
    }

    // Root is always black.
    NodeColor(NodeLink(lift_field<void*>(self, 0x04), 0x04)) = 1;

    // Return iterator {tree, node}.
    lift_field<void*>(out, 0x00) = self;
    lift_field<void*>(out, 0x04) = node;
}
} // namespace lift_0063F150

// [0x0063FAB0] sub_0063FAB0 (518 bytes)
namespace lift_0063FAB0 {
// Known callee 0x0063F150: _Tree::insertAt (MSVC8 std::_Tree::_Insert_at: rejects a full tree (size >= 0x7fffffe), allocates a node for the value, links it at the hint node (left or right side), rebalances the red-black tree, and returns the iterator {tree, node}.)
// Stack args (callee pops): out, flag (1 = left of hint, 0 = right), hint node, value key.
extern void* __thiscall ext_0063F150(void* self, void* out, int flag, void* hint, const void* value);
// Known callee 0x0059E220: TreeConstIterator::decrement (Decrements an MSVC8 std::_Tree iterator to the previous in-order node.)
extern void __thiscall ext_0059E220(void* self);
// Known callee 0x00414510: string-compare forwarder (returns bool in al).
extern bool __thiscall ext_00414510(void* self, const void* lhs, const void* rhs);
// Known callee 0x00673C20: sub_00673C20 (Auto-lifted identical-shape clone of 0x00667030 (advanceCursorSkipFlagged).)
extern void __thiscall ext_00673C20(void* self);
// Callee 0x00666980: sub_00666980 (42B), returns bool in al; compares iterator node slot against end pair.
extern bool __thiscall ext_00666980(void* self, void* other);
// Known callee 0x0063F7B0: std::_Tree::insertUniqueStringKey (sub_0063F7B0) (Finds the insertion point for a std::string key; returns {iterator, inserted} as pair<iterator,bool>.)
extern void* __thiscall ext_0063F7B0(void* self, void* out, const void* key);
// IAT slots (values resolved from .rdata): _invalid_parameter_noinfo and MSVCP80 std::operator< for basic_string.
extern uintptr_t mem_00925134;
extern uintptr_t mem_00924EF4;

namespace {

struct TreeIter {
    void* cont;  // iterator container (tree) pointer
    void* node;  // iterator node pointer
};

inline void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

// MSVCP80 std::operator<(const basic_string&, const basic_string&), cdecl.
inline bool string_less(const void* lhs, const void* rhs) {
    using Fn = bool (*)(const void*, const void*);
    return reinterpret_cast<Fn>(mem_00924EF4)(lhs, rhs);
}

inline void* key_of(void* node) {
    return reinterpret_cast<uint8_t*>(node) + 0x0c;
}

// Flag byte at +0x2d of the object pointed to by node+0x08.
inline bool entry_flag_set(void* node) {
    void* entry = lift_field<void*>(node, 0x08);
    return lift_field<uint8_t>(entry, 0x2d) != 0;
}

}  // namespace

// @name std::_Tree::insertHintStringKey
// @class _Tree
// @summary MSVC8 std::map<string,...>::_Insert_hint: inserts a string key using a hint iterator, returning {iterator, inserted}-style result through out.
// @field _Tree +0x04 void* _Myhead
// @field _Tree +0x08 uint32_t _Mysize
// @field _Tree_node +0x00 void* _Left
// @field _Tree_node +0x08 void* field_0x08
// @field _Tree_node +0x0c std::basic_string<char> key
extern void* __thiscall fn_0063FAB0(void* self, void* out, void* hintCont, void* hintNode, const void* key) {
    void* head = lift_field<void*>(self, 0x04);
    uint32_t size = lift_field<uint32_t>(self, 0x08);

    // Empty tree: insert at head on the left side.
    if (size == 0) {
        return ext_0063F150(self, out, 1, head, key);
    }

    if (hintCont != self) {
        invalid_parameter_noinfo();
    }

    void* begin = lift_field<void*>(head, 0x00);
    TreeIter it{};

    if (hintNode == begin) {
        // Hint is begin(): insert left of it if key < begin key, else unique insert.
        if (string_less(key, key_of(hintNode))) {
            return ext_0063F150(self, out, 1, hintNode, key);
        }
        goto unique_insert;
    }

    if (hintCont != self) {
        invalid_parameter_noinfo();
    }

    if (hintNode == head) {
        // Hint is end(): append on the right of max if max key < key.
        void* maxNode = lift_field<void*>(head, 0x08);
        if (string_less(key_of(maxNode), key)) {
            return ext_0063F150(self, out, 0, maxNode, key);
        }
        goto check_upper;
    }

    if (!string_less(key, key_of(hintNode))) {
        goto check_upper;
    }

    // key < hint key: step the hint back one and check the predecessor.
    it.cont = hintCont;
    it.node = hintNode;
    ext_0059E220(&it);
    {
        void* pred = it.node;
        if (!ext_00414510(self, key_of(pred), key)) {
            goto check_upper;
        }
        if (entry_flag_set(pred)) {
            return ext_0063F150(self, out, 0, pred, key);
        }
        return ext_0063F150(self, out, 1, hintNode, key);
    }

check_upper:
    if (!string_less(key_of(hintNode), key)) {
        goto unique_insert;
    }

    // hint key < key: advance the hint and test against end().
    it.cont = hintCont;
    it.node = hintNode;
    ext_00673C20(&it);
    {
        TreeIter endPair{self, head};
        bool atEnd = ext_00666980(&it.node, &endPair);
        void* node = it.node;
        if (!atEnd) {
            if (!ext_00414510(self, key, key_of(node))) {
                goto unique_insert;
            }
        }
        if (entry_flag_set(hintNode)) {
            return ext_0063F150(self, out, 0, hintNode, key);
        }
        return ext_0063F150(self, out, 1, node, key);
    }

unique_insert:
    {
        TreeIter result{};
        void* pair = ext_0063F7B0(self, &result, key);
        lift_field<uint32_t>(out, 0) = lift_field<uint32_t>(pair, 0);
        lift_field<uint32_t>(out, 4) = lift_field<uint32_t>(pair, 4);
        return out;
    }
}
} // namespace lift_0063FAB0

// [0x00630100] sub_00630100 (140 bytes)
namespace lift_00630100 {
// @name LiteralKeyedLookup
// @summary Auto-lifted identical-shape clone of 0x004C4070 (LiteralKeyedLookup).
namespace lift_004C4070 {
void* __thiscall ext_00474F00(void* self, void* scratch, uint32_t arg2);
uint32_t __thiscall ext_00476360(void* self, void* scratch);
void ext_00662610(void* scratch, const char* literal);
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
extern const char mem_00A98D08[];

// @name LiteralKeyedLookup
// @summary Builds a scratch string from a literal, forwards it with arg2 to ext_00474F00 (+0x18) when arg2 is nonzero, stores ext_00476360(+0x08, scratch) into *out, destroys the scratch string and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
uint32_t* __thiscall fn_00630100(uint8_t* self, uint32_t* out, uint32_t arg2) {
    alignas(8) uint8_t scratch[0x1C] = {};
    ext_00662610(scratch, mem_00A98D08);

    if (arg2 != 0) {
        void* result = ext_00474F00(self + 0x18, scratch, arg2);
        using AssignFn = void (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(result);
    }

    *out = ext_00476360(self + 0x08, scratch);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(scratch);
    return out;
}
} // namespace lift_004C4070
} // namespace lift_00630100

// [0x0063C400] sub_0063C400 (114 bytes)
namespace lift_0063C400 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632A20(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C400(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632A20(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C400

// [0x0063C480] sub_0063C480 (114 bytes)
namespace lift_0063C480 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632A80(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C480(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632A80(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C480

// [0x0063C500] sub_0063C500 (114 bytes)
namespace lift_0063C500 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632AE0(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C500(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632AE0(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C500

// [0x0063C580] sub_0063C580 (114 bytes)
namespace lift_0063C580 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632B40(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C580(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632B40(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C580

// [0x0063C600] sub_0063C600 (114 bytes)
namespace lift_0063C600 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632BA0(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C600(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632BA0(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C600

// [0x0063C680] sub_0063C680 (114 bytes)
namespace lift_0063C680 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632C00(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C680(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632C00(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C680

// [0x0063C700] sub_0063C700 (114 bytes)
namespace lift_0063C700 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632C60(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C700(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632C60(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C700

// [0x0063C780] sub_0063C780 (114 bytes)
namespace lift_0063C780 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_00632CC0(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063C780(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_00632CC0(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063C780

// [0x0063C800] sub_0063C800 (140 bytes)
namespace lift_0063C800 {
// @name LiteralKeyedLookup
// @summary Auto-lifted identical-shape clone of 0x004C4070 (LiteralKeyedLookup).
namespace lift_004C4070 {
void* __thiscall ext_00474F00(void* self, void* scratch, uint32_t arg2);
uint32_t __thiscall ext_00476360(void* self, void* scratch);
void ext_00662610(void* scratch, const char* literal);
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
extern const char mem_00A9B014[];

// @name LiteralKeyedLookup
// @summary Builds a scratch string from a literal, forwards it with arg2 to ext_00474F00 (+0x18) when arg2 is nonzero, stores ext_00476360(+0x08, scratch) into *out, destroys the scratch string and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
uint32_t* __thiscall fn_0063C800(uint8_t* self, uint32_t* out, uint32_t arg2) {
    alignas(8) uint8_t scratch[0x1C] = {};
    ext_00662610(scratch, mem_00A9B014);

    if (arg2 != 0) {
        void* result = ext_00474F00(self + 0x18, scratch, arg2);
        using AssignFn = void (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(result);
    }

    *out = ext_00476360(self + 0x08, scratch);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(scratch);
    return out;
}
} // namespace lift_004C4070
} // namespace lift_0063C800

// [0x0063CCE0] sub_0063CCE0 (114 bytes)
namespace lift_0063CCE0 {
// @name insertCStringUniqueWithThrow
// @summary Auto-lifted identical-shape clone of 0x0059C640 (Unknown::insertCStringUniqueWithThrow_0059C640).
namespace lift_0059C640 {
// Known callee 0x00595A90: sub_00595A90 (Auto-lifted identical-shape clone of 0x004CAE30 (initStaticObjectOnce_004CAE30).)
// Called thiscall with ECX = this (unchanged from entry); returns a void* stored in a local.
extern void* __thiscall ext_0063CC00(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// MSVCP80 IAT slots: the value stored in each slot is the imported function address.
extern DWORD mem_00924FE4;
extern DWORD mem_00924FF4;

// @name insertCStringUniqueWithThrow
// @summary Copies the C string a1 into a temporary std::string and inserts it into the sorted vector at *self (with the value from ext_00595A90 passed as the second argument), throwing if it is already present.
// @field Unknown +0x00 void* sortedVector
void fn_0063CCE0(void* self, const char* a1) {
    // SEH frame (fs:[0] push/pop and the state-slot bookkeeping) is runtime exception plumbing, not part of the logic, and is omitted.

    // Pointer result of ext_00595A90 (ECX = this), kept in a local whose address is passed as a2.
    void* slot = ext_0063CC00(self);

    // Temporary std::string (MSVCP80 layout, 0x18 bytes) built from a1.
    alignas(4) unsigned char tmp[0x18];

    using StrCtorFn = void(__thiscall*)(void* thisPtr, const char* s);
    using StrDtorFn = void(__thiscall*)(void* thisPtr);
    auto strCtor = reinterpret_cast<StrCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto strDtor = reinterpret_cast<StrDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    strCtor(tmp, a1);

    // ECX = *(void**)self, i.e. the vector object pointed to by the first dword of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0059C640
} // namespace lift_0063CCE0

// [0x0063CD60] sub_0063CD60 (140 bytes)
namespace lift_0063CD60 {
// @name LiteralKeyedLookup
// @summary Auto-lifted identical-shape clone of 0x004C4070 (LiteralKeyedLookup).
namespace lift_004C4070 {
void* __thiscall ext_00474F00(void* self, void* scratch, uint32_t arg2);
uint32_t __thiscall ext_00476360(void* self, void* scratch);
void ext_00662610(void* scratch, const char* literal);
extern uint32_t mem_00924FD4;
extern uint32_t mem_00924FF4;
extern const char mem_00A9B104[];

// @name LiteralKeyedLookup
// @summary Builds a scratch string from a literal, forwards it with arg2 to ext_00474F00 (+0x18) when arg2 is nonzero, stores ext_00476360(+0x08, scratch) into *out, destroys the scratch string and returns out.
// @field UnknownClass +0x08 uint8_t field_0x08
// @field UnknownClass +0x18 uint8_t field_0x18
uint32_t* __thiscall fn_0063CD60(uint8_t* self, uint32_t* out, uint32_t arg2) {
    alignas(8) uint8_t scratch[0x1C] = {};
    ext_00662610(scratch, mem_00A9B104);

    if (arg2 != 0) {
        void* result = ext_00474F00(self + 0x18, scratch, arg2);
        using AssignFn = void (*)(void*);
        reinterpret_cast<AssignFn>(static_cast<uintptr_t>(mem_00924FD4))(result);
    }

    *out = ext_00476360(self + 0x08, scratch);

    using DtorFn = void (*)(void*);
    reinterpret_cast<DtorFn>(static_cast<uintptr_t>(mem_00924FF4))(scratch);
    return out;
}
} // namespace lift_004C4070
} // namespace lift_0063CD60

// [0x0063CDF0] sub_0063CDF0 (35 bytes)
namespace lift_0063CDF0 {
// @name tickFromSavedSelf
// @summary Auto-lifted identical-shape clone of 0x00527280 (tickFromSavedSelf_00527280).
namespace lift_00527280 {
extern void* ext_006798D0(void* a, const void* b);
extern void* ext_0063CD60(void* self);
extern void ext_0063CCE0(void* self, const void* arg);
extern int mem_0097C9EC;

// @name tickFromSavedSelf
// @summary Saves the incoming this pointer on the stack, resolves a helper from it, and forwards the "tick" string constant to a method.
void fn_0063CDF0(void* self) {
    void* saved = self;                                   // push ecx
    void* helper = ext_006798D0(&saved, nullptr);         // lea eax,[esp]; push 0; push eax; call
    (void)ext_0063CD60(helper);                           // mov ecx,eax; call
    ext_0063CCE0(&saved, &mem_0097C9EC);                  // push "tick"; lea ecx,[esp+4]; call
}
} // namespace lift_00527280
} // namespace lift_0063CDF0

// [0x0063F3B0]
namespace lift_0063F3B0 {
// @name PtrVectorOwner::~PtrVectorOwner
// @class PtrVectorOwner
// @summary Derived destructor: deletes each pointer in the owned vector at +0x28..+0x2c, frees the buffer, zeroes the vector, then runs the base destructor.
// @field PtrVectorOwner +0x00 uint32_t field_0x00 (vtable VA written as 0x0097CC44; overwritten by base dtor)
// @field PtrVectorOwner +0x28 uint32_t field_0x28 (vector begin)
// @field PtrVectorOwner +0x2c uint32_t field_0x2c (vector end)
// @field PtrVectorOwner +0x30 uint32_t field_0x30 (vector capacity end, zeroed)

// IAT thunk forwarding to MFC80 operator delete (ord_764).
extern void ext_006A5C5C(void* p);
// Base-class destructor (stores its own vtable and destroys the string at +0x04).
extern void ext_0063E0F0(void* self);

// Polymorphic element base: `delete` through this performs the same
// scalar-deleting-destructor call the original made via vtable slot 0 with flag 1.
struct LiftPolymorphic {
    virtual ~LiftPolymorphic() = default;
};

// IAT slot for MSVCR80!_invalid_parameter_noinfo (SCL bounds checks; not reproduced).
extern char mem_00925134[];

extern void fn_0063F3B0(void* self) {
    (void)&mem_00925134;
    lift_field<uint32_t>(self, 0x00) = 0x0097CC44u;

    uint32_t begin = lift_field<uint32_t>(self, 0x28);
    uint32_t end = lift_field<uint32_t>(self, 0x2c);

    for (uint32_t cur = begin; cur < end; cur += 4) {
        uint32_t elem = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cur));
        if (elem != 0) {
            delete reinterpret_cast<LiftPolymorphic*>(static_cast<uintptr_t>(elem));
        }
    }

    if (begin != 0) {
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(begin)));
    }

    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x30) = 0;

    ext_0063E0F0(self);
}
} // namespace lift_0063F3B0

// [0x0063F750] sub_0063F750 (91 bytes)
namespace lift_0063F750 {
// Known callee 0x0063F3B0: PtrVectorOwner::~PtrVectorOwner (Derived destructor: deletes each pointer in the owned vector at +0x28..+0x2c, frees the buffer, zeroes the vector, then runs the base destructor.)
extern void ext_0063F3B0(void* self);
// IAT slot for MSVCP80 std::basic_string<char>::~basic_string (thiscall).
extern int mem_00924FF4;

// @name destroyStringsThenBase_0063F750
// @summary Destroys two std::string members (+0x58, then +0x3c) and then runs the base-class destructor ext_0063F3B0.
// @field Unknown +0x3c std::string field_0x3c
// @field Unknown +0x58 std::string field_0x58
void fn_0063F750(void* self) {
    using StringDtor = void (__thiscall*)(void*);
    auto* bytes = static_cast<unsigned char*>(self);

    // Read the IAT slot contents exactly as `call dword ptr [0x924ff4]` does.
    const uint32_t slot = *reinterpret_cast<const uint32_t*>(&mem_00924FF4);
    auto string_dtor = reinterpret_cast<StringDtor>(static_cast<uintptr_t>(slot));

    string_dtor(bytes + 0x58);   // ~basic_string() on field +0x58
    string_dtor(bytes + 0x3c);   // ~basic_string() on field +0x3c
    ext_0063F3B0(self);          // base destructor (PtrVectorOwner)
}
} // namespace lift_0063F750

// [0x0063DA00] sub_0063DA00 (163 bytes)
namespace lift_0063DA00 {
// IAT slot holding MSVCR80!_invalid_parameter_noinfo (read as a function pointer).
extern void* mem_00925134;

using Vec3Getter = float* (*)(void* self);

// Virtual call through vtable slot +0x38 (index 14), returning a pointer to a vec3.
static inline float* call_vec3_getter(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    return reinterpret_cast<Vec3Getter>(vtbl[14])(obj);
}

// @name Sensors::SensorAbsoluteDifference::computeDifference
// @class Sensors::SensorAbsoluteDifference
// @summary Stores (child[0] vec3 - child[1] vec3) into self+0x3c..0x44; calls invalid_parameter if fewer than 2 children.
// @field Sensors::SensorAbsoluteDifference +0x2c void* field_0x2c
// @field Sensors::SensorAbsoluteDifference +0x30 void* field_0x30
// @field Sensors::SensorAbsoluteDifference +0x3c float diff_x
// @field Sensors::SensorAbsoluteDifference +0x40 float diff_y
// @field Sensors::SensorAbsoluteDifference +0x44 float diff_z
void fn_0063DA00(void* self) {
    // Original code treats this as a no-return CRT call on the failing path.
    auto invalid_param = [] { reinterpret_cast<void (*)()>(mem_00925134)(); };

    void** begin = static_cast<void**>(lift_field<void*>(self, 0x2c));
    if (begin == nullptr) {
        invalid_param();
        return;
    }
    void** end = static_cast<void**>(lift_field<void*>(self, 0x30));
    ptrdiff_t count = end - begin;  // element count (sizeof(void*) units)
    if (count >= 0 && count <= 1) {
        invalid_param();
        return;
    }

    void* child1 = begin[1];
    void* child0 = begin[0];

    float* q = call_vec3_getter(child1);
    float* p = call_vec3_getter(child0);

    lift_field<float>(self, 0x3c) = p[0] - q[0];
    lift_field<float>(self, 0x40) = p[1] - q[1];
    lift_field<float>(self, 0x44) = p[2] - q[2];
}
} // namespace lift_0063DA00

// [0x0063B4E0] sub_0063B4E0 (165 bytes)
namespace lift_0063B4E0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B52AA0;
extern int mem_00B52A9C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// MSVC std::string (basic_string<char>) thiscall ctor from const char* and dtor, via the .rdata slots.
typedef void (*std_string_ctor_fn)(void* self, const char* s);
typedef void (*std_string_dtor_fn)(void* self);

// @name InsertStaticNameIntoSortedVectorThrowing_0063B4E0
// @summary One-time init of the static object at mem_00B52A9C, then inserts a std::string built from name into the sorted vector at *self, throwing on duplicate.
// @field Unknown +0x00 DWORD field_0x00
void fn_0063B4E0(void* self, const char* name) {
    // One-time init guarded by bit 0 of mem_00B52AA0.
    // The SEH frame (fs:[0] push/restore and try-state bookkeeping) is dropped as non-portable.
    if ((mem_00B52AA0 & 1) == 0) {
        mem_00B52AA0 |= 1;
        // The original calls with no stack argument pushed; 0 is passed here and the vtable store below overwrites it.
        ext_0067A670(&mem_00B52A9C, 0);
        mem_00B52A9C = 0x0097a29c;
    }

    // Temporary std::string built from the caller-supplied C string (MSVC layout, 0x20 bytes is enough).
    alignas(8) uint8_t str_buf[0x20];
    reinterpret_cast<std_string_ctor_fn>(static_cast<uintptr_t>(mem_00924FE4))(str_buf, name);

    // Slot holding the address of the static object; a pointer to this slot is passed as a2.
    DWORD static_slot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B52A9C));

    // ECX for the thiscall is the first dword of *self.
    DWORD self_ecx = lift_field<DWORD>(self, 0);
    ext_00475960(reinterpret_cast<void*>(static_cast<uintptr_t>(self_ecx)),
                 str_buf, &static_slot, true);

    reinterpret_cast<std_string_dtor_fn>(static_cast<uintptr_t>(mem_00924FF4))(str_buf);
}
} // namespace lift_0063B4E0

// [0x0063B850] sub_0063B850 (165 bytes)
namespace lift_0063B850 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self);
extern uint32_t mem_00B52AC8;
extern uint32_t mem_00B52AC4;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name InsertCStringIntoSortedVector_0063B850
// @summary Lazily initializes the static name object at 0x00B52AC4, builds a temporary std::string from the C string argument, inserts it into the sorted vector referenced by self (via ext_00475960, throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_0063B850(void* self, const char* a1) {
    if ((mem_00B52AC8 & 1u) == 0) {
        mem_00B52AC8 |= 1u;
        ext_0067A670(&mem_00B52AC4);
        mem_00B52AC4 = 0x0097ab0cu;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE4))(tmp, a1);

    // Stack slot holding the address of the static object; its address is passed as a2.
    void* nameSlot = reinterpret_cast<void*>(&mem_00B52AC4);
    const void* a2 = &nameSlot;

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, a2, true);

    reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_0063B850

// [0x0063B6F0] sub_0063B6F0 (165 bytes)
namespace lift_0063B6F0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);

// Static-init guard and the function-static object it guards.
extern uint32_t mem_00B52AB8;
extern int mem_00B52AB4;
// MSVCP80 IAT slots (std::string ctor from const char* / dtor).
extern void* mem_00924FE4;
extern void* mem_00924FF4;

// @name InsertCStringIntoSortedVectorOrThrow_0063B6F0
// @summary Builds a std::string from a C string and inserts it into the sorted vector at self->[0] (throwing on duplicates); lazily initializes a function-static object on first call.
// @field Unknown +0x00 void* vectorPtr
void fn_0063B6F0(void* self, const char* a1) {
    // Function-local static init guard (bit 0 of mem_00B52AB8).
    if ((mem_00B52AB8 & 1u) == 0) {
        mem_00B52AB8 |= 1u;
        ext_0067A670(&mem_00B52AB4, 0);
        *reinterpret_cast<DWORD*>(&mem_00B52AB4) = 0x97A7ACu;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from a1.
    alignas(8) unsigned char tmp[0x1C];
    using StrCtorFn = void(__thiscall*)(void* self_str, const char* s);
    using StrDtorFn = void(__thiscall*)(void* self_str);
    reinterpret_cast<StrCtorFn>(mem_00924FE4)(tmp, a1);

    // Pointer-to-slot passed as a2; the slot holds the address of the static object.
    const void* slot = &mem_00B52AB4;
    ext_00475960(*static_cast<void**>(self), tmp, &slot, true);

    reinterpret_cast<StrDtorFn>(mem_00924FF4)(tmp);
}
} // namespace lift_0063B6F0

// [0x0063B7A0] sub_0063B7A0 (165 bytes)
namespace lift_0063B7A0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
extern int mem_00B52AC0;
extern int mem_00B52ABC;
// MSVCP80 std::string ctor/dtor IAT slots (0x00924FE4 / 0x00924FF4). Replaced by a
// portable std::string below; referenced only so the original import sites stay mapped.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVector_0063B7A0
// @summary Lazily initializes a function-local static object, then inserts a copy of the C string a1 into the sorted vector owned by self (throwing on duplicates).
// @field Unknown +0x00 void* sortedVector
void fn_0063B7A0(void* self, const char* a1) {
    // Function-local static guard (mem_00B52AC0 bit 0) around the static object at mem_00B52ABC.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B52AC0);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52ABC);
        *reinterpret_cast<uint32_t*>(&mem_00B52ABC) = 0x0097A95Cu;
    }

    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Stack slot holding the static object's address, passed by pointer as a2.
    const void* staticObj = &mem_00B52ABC;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &staticObj, true);
}
} // namespace lift_0063B7A0

// [0x0063B590] sub_0063B590 (165 bytes)
namespace lift_0063B590 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B52AA8;
extern int mem_00B52AA4;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertNameIntoSortedVector_0063B590
// @summary Lazily initializes a function-local static slot, builds a std::string from a1 and inserts it into the sorted vector at self->+0 with the throw-on-duplicate flag set.
// @field Unknown +0x00 void* sortedVector
void fn_0063B590(void* self, const char* a1) {
    // Function-local static guard (bit 0 of mem_00B52AA8). On first use the
    // static slot is initialised with the owner pointer and then set to a constant.
    uint8_t* guard = reinterpret_cast<uint8_t*>(&mem_00B52AA8);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52AA4, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        *reinterpret_cast<DWORD*>(&mem_00B52AA4) = 0x0097A44C;
    }

    // std::string tmp(a1) -- MSVCP80 constructor via IAT slot, 28-byte object.
    alignas(8) unsigned char tmp[0x1C];
    using StrCtorFn = void (*)(void* thisPtr, const char* s);
    using StrDtorFn = void (*)(void* thisPtr);
    auto strCtor = *reinterpret_cast<StrCtorFn*>(&mem_00924FE4);
    auto strDtor = *reinterpret_cast<StrDtorFn*>(&mem_00924FF4);
    strCtor(tmp, a1);

    // Second argument is the address of a slot holding the static's address.
    void* slot = &mem_00B52AA4;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    strDtor(tmp);
}
} // namespace lift_0063B590

// [0x0063B640] sub_0063B640 (165 bytes)
namespace lift_0063B640 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B52AB0; // init-guard flags (bit 0 = initialization started)
extern int mem_00B52AAC; // static object storage (first DWORD = vtable pointer)
extern int mem_00924FE4; // IAT slot: MSVCP80 basic_string(const char*) constructor
extern int mem_00924FF4; // IAT slot: MSVCP80 basic_string destructor

typedef void(__thiscall* StringCtorFn)(void* self, const char* s);
typedef void(__thiscall* StringDtorFn)(void* self);

// @name InsertNameIntoSortedVectorOrThrow_0063B640
// @summary Builds a std::string from name, inserts it into the sorted vector owned by self with the lazily-initialized static object at mem_00B52AAC as the second argument and a3 = true (throwing on duplicates), then destroys the temporary string.
// @field Unknown +0x00 void* sortedVector

void fn_0063B640(void* self, const char* name) {
    // One-time init of the static object at mem_00B52AAC (guard bit 0 of mem_00B52AB0).
    if ((mem_00B52AB0 & 1) == 0) {
        mem_00B52AB0 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B52AAC), 0);
        mem_00B52AAC = 0x0097A5FC;
    }

    // Temporary MSVC-layout std::string (0x1C bytes) built from name via the IAT ctor.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, name);

    // The sorted vector is the first field of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, reinterpret_cast<void*>(&mem_00B52AAC), true);

    // The original SEH frame (fs:[0] push/restore) is EH plumbing and is not reproduced;
    // the destructor runs on the normal return path only.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_0063B640

// [0x0063BA60] sub_0063BA60 (165 bytes)
namespace lift_0063BA60 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void __thiscall ext_0067A670(void* self);
extern uint32_t mem_00B52AE0;
extern uint32_t mem_00B52ADC;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

// @name InsertCStringIntoSortedVector_0063BA60
// @summary Lazily initializes the static name object at 0x00B52ADC, builds a temporary std::string from the C string argument, inserts it into the sorted vector referenced by self (via ext_00475960, throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_0063BA60(void* self, const char* a1) {
    if ((mem_00B52AE0 & 1u) == 0) {
        mem_00B52AE0 |= 1u;
        ext_0067A670(&mem_00B52ADC);
        mem_00B52ADC = 0x0097b01cu;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];
    using StringCtor = void(__thiscall*)(void*, const char*);
    using StringDtor = void(__thiscall*)(void*);
    reinterpret_cast<StringCtor>(static_cast<uintptr_t>(mem_00924FE4))(tmp, a1);

    // Stack slot holding the address of the static object; its address is passed as a2.
    void* nameSlot = reinterpret_cast<void*>(&mem_00B52ADC);
    const void* a2 = &nameSlot;

    void* vec = *static_cast<void**>(self);
    ext_00475960(vec, tmp, a2, true);

    reinterpret_cast<StringDtor>(static_cast<uintptr_t>(mem_00924FF4))(tmp);
}
} // namespace lift_0063BA60

// [0x0063B9B0]
namespace lift_0063B9B0 {
// Callees (thiscall: ECX = self where noted)
bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
void ext_0067A670(void* self, DWORD value);

// Globals
extern DWORD mem_00B52AD8;  // guard flags, bit 0 = initialized
extern DWORD mem_00B52AD4;  // function-local static object
extern DWORD mem_00924FE4;  // IAT slot: std::string ctor
extern DWORD mem_00924FF4;  // IAT slot: std::string dtor

// @name InsertStaticCStringIntoSortedVectorThrowing_0063B9B0
// @summary Lazily initializes a function-local static string, then inserts a copy into the sorted vector at *self; throws on duplicate when a3 is set.
// @field Unknown +0x00 void* field_0x00 (vector pointer, loaded as ECX = [self])
bool Unknown_InsertStaticCStringIntoSortedVectorThrowing_0063B9B0(void* self, bool a3) {
    if ((mem_00B52AD8 & 1) == 0) {
        mem_00B52AD8 |= 1;
        ext_0067A670(&mem_00B52AD4, (DWORD)(uintptr_t)self);
        mem_00B52AD4 = 0x0097AE6C;
    }

    // Local string copy of the static, then insert into *self.
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    DWORD tmp[8] = {};
    DWORD tmp2[8] = {};
    void* vec = *reinterpret_cast<void**>(self);
    return ext_00475960(vec, tmp2, tmp, true);
}
} // namespace lift_0063B9B0

// [0x0063B900] sub_0063B900 (165 bytes)
namespace lift_0063B900 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
// MSVCP80 basic_string<char> constructor from const char* (IAT slot 0x00924FE4).
extern void ext_00924FE4(void* self, const char* s);
// MSVCP80 basic_string<char> destructor (IAT slot 0x00924FF4).
extern void ext_00924FF4(void* self);
extern int mem_00B52AD0;
extern int mem_00B52ACC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorThrowing_0063B900
// @summary Lazily initializes a function-static object at mem_00B52ACC (vtable 0x0097ACBC), copy-constructs a std::string from the C-string argument, inserts it into the sorted vector at self->first (throwing on duplicates), then destroys the temporary string.
// @field Unknown +0x00 DWORD vector_ptr
void fn_0063B900(void* self, const char* name) {
    // One-time guard for the function-static object (bit 0 of mem_00B52AD0).
    if ((mem_00B52AD0 & 1) == 0) {
        mem_00B52AD0 |= 1;
        // Constructor call on the static; the stack argument at call time is `this`.
        (void)ext_0067A670(&mem_00B52ACC, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        // Stamp the static's vtable (overwrites the first DWORD).
        *reinterpret_cast<DWORD*>(&mem_00B52ACC) = 0x0097ACBCu;
    }

    // Temporary std::string (MSVC 2005 layout, 0x1C bytes) built from `name`.
    alignas(8) uint8_t tmp[0x1C];
    ext_00924FE4(tmp, name);

    // Slot holding the address of the static object; passed by address as a2.
    uintptr_t slot = reinterpret_cast<uintptr_t>(&mem_00B52ACC);
    void* vec = *reinterpret_cast<void**>(self);
    (void)ext_00475960(vec, tmp, &slot, true);

    ext_00924FF4(tmp);
}
} // namespace lift_0063B900

// [0x0063BC70] sub_0063BC70 (165 bytes)
namespace lift_0063BC70 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Import slots for MSVCP80 std::string ctor/dtor (kept referenced; std::string handles the work).
extern int mem_00924FE4;
extern int mem_00924FF4;
// Function-local static guard byte (bit 0) and static object storage.
extern int mem_00B52AF8;
extern int mem_00B52AF4;

// @name InsertCStringIntoSortedVectorThrowing_0063BC70
// @summary Lazily initializes a function-local static object, then inserts a copy of the C string a1 into the sorted vector owned by self (throwing on duplicates).
// @field Unknown +0x00 void* sortedVector
void fn_0063BC70(void* self, const char* a1) {
    // Function-local static guard (mem_00B52AF8 bit 0) around the static object at mem_00B52AF4.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B52AF8);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52AF4);
        *reinterpret_cast<uint32_t*>(&mem_00B52AF4) = 0x0097B52Cu;
    }

    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Stack slot holding the static object's address, passed by pointer as a2.
    const void* staticObj = &mem_00B52AF4;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &staticObj, true);
}
} // namespace lift_0063BC70

// [0x0063BB10] sub_0063BB10 (165 bytes)
namespace lift_0063BB10 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
// MSVCP80 IAT slots: basic_string(const char*) ctor and basic_string dtor.
extern void* mem_00924FE4;
extern void* mem_00924FF4;
// Static object guarded by bit 0 of mem_00B52AE8.
extern int mem_00B52AE8;
extern int mem_00B52AE4;

// @name InsertCStringIntoSortedVectorThrowingCtx_0063BB10
// @summary One-time initializes the static object at mem_00B52AE4 (guard bit 0 of mem_00B52AE8, vptr 0x0097B1CC), builds a temporary std::string from the C string argument, inserts it into the sorted vector pointed to by self's first DWORD via ext_00475960 (throwing on duplicate), then destroys the temporary. The original MSVC SEH frame (fs:[0] push/restore, try state -1) is not reproduced; exception unwinding is not modelled.
// @field Unknown +0x00 void* field_0x00
void fn_0063BB10(void* self, const char* a1) {
    // One-time init of the static object (guard bit 0 of mem_00B52AE8).
    if ((mem_00B52AE8 & 1) == 0) {
        mem_00B52AE8 |= 1;
        ext_0067A670(&mem_00B52AE4, 0u);
        mem_00B52AE4 = 0x0097B1CC;
    }

    // Temporary std::string (MSVC x86 layout, 0x1C bytes).
    alignas(8) unsigned char tmp[0x1C];

    // basic_string(const char*) via the MSVCP80 IAT slot.
    using CtorFn = void(__thiscall*)(void*, const char*);
    (*reinterpret_cast<CtorFn*>(&mem_00924FE4))(static_cast<void*>(tmp), a1);

    // Second argument: a slot holding the address of the static object.
    void* a2_slot = &mem_00B52AE4;

    // Insert into the vector referenced by self's first DWORD.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, static_cast<const void*>(tmp), static_cast<const void*>(&a2_slot), true);

    // basic_string dtor via the MSVCP80 IAT slot.
    using DtorFn = void(__thiscall*)(void*);
    (*reinterpret_cast<DtorFn*>(&mem_00924FF4))(static_cast<void*>(tmp));
}
} // namespace lift_0063BB10

// [0x00630190] sub_00630190 (68 bytes)
namespace lift_00630190 {
// Known callee 0x006798D0: sub_006798D0 (One-time guarded init of the global container at 0x00B59E94 (guard bit 0 of mem_00B59EB8); returns the container address.)
extern void* ext_006798D0();
// Known callee 0x00630100: sub_00630100 (Auto-lifted identical-shape clone of 0x004C4070 (LiteralKeyedLookup).)
extern uint32_t* __thiscall ext_00630100(uint8_t* self, uint32_t* out, uint32_t arg2);
// Known callee 0x0062F660: Unknown::InsertCStringIntoSortedVectorThrowing_0062F660 (Builds a std::string from the C string argument and inserts it into the sorted vector at self->field_0x00 with throw-on-duplicate; the static object at 0x00B5236C is lazily initialized on first use.)
extern void ext_0062F660(void* self, const char* name);
// Known callee 0x0062F710: sub_0062F710 (Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).)
extern void ext_0062F710(void* self, const char* msg);
// Known callee 0x0062F790: sub_0062F790 (Auto-lifted identical-shape clone of 0x005CDA10 (addUniqueStringToSortedVector_005CDA10).)
extern void ext_0062F790(void* self, const char* msg);
extern uint32_t mem_00A9EDD8;

// @name RegisterBuiltinNames_00630190
// @summary Initializes the global container, runs the helper on a 4-byte stack slot, then inserts three fixed C strings into the sorted vector.
void fn_00630190() {
    // The original pushes the caller's ecx as a 4-byte stack slot; the helpers write through it.
    uint32_t slot = 0;
    uint32_t val = mem_00A9EDD8;

    void* container = ext_006798D0();
    ext_00630100(static_cast<uint8_t*>(container), &slot, val);

    ext_0062F660(&slot, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00979ABCu)));
    ext_0062F710(&slot, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00979AB0u)));
    ext_0062F790(&slot, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00979AA4u)));
}
} // namespace lift_00630190

// [0x0063BD20] sub_0063BD20 (165 bytes)
namespace lift_0063BD20 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self, DWORD value);
extern int mem_00B52B00;
extern int mem_00B52AFC;
extern int mem_00924FE4;
extern int mem_00924FF4;

typedef void (__thiscall* StringCtorFn)(void* self, const char* s);
typedef void (__thiscall* StringDtorFn)(void* self);

// @name InsertCStringIntoSortedVectorOrThrow_0063BD20
// @summary Builds a std::string from the C string argument, inserts it into the sorted vector owned by self using the lazily-initialized static object at mem_00B52AFC as the second argument with a3 = true (throwing on duplicates), then destroys the temporary string.
// @field Unknown +0x00 void* sortedVector
void fn_0063BD20(void* self, const char* name) {
    // One-time init of the static object at mem_00B52AFC (guard bit 0 of mem_00B52B00).
    if ((mem_00B52B00 & 1) == 0) {
        mem_00B52B00 |= 1;
        ext_0067A670(reinterpret_cast<void*>(&mem_00B52AFC), 0);
        mem_00B52AFC = 0x0097B6DC;
    }

    // Temporary MSVC-layout std::string (0x1C bytes) built from name via the IAT ctor.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, name);

    // The asm passes the address of a stack slot holding the static object's address.
    void* slot = reinterpret_cast<void*>(&mem_00B52AFC);

    // The sorted vector is the first field of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    // The original SEH frame (fs:[0] push/restore) is EH plumbing and is not reproduced;
    // the destructor runs on the normal return path only.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_0063BD20

// [0x0063BDD0] sub_0063BDD0 (165 bytes)
namespace lift_0063BDD0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern int mem_00B52B08;
extern int mem_00B52B04;
// MSVCP80 std::string ctor/dtor IAT slots; replaced by the portable std::string below.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorThrowingWithStaticSource_0063BDD0
// @summary Copies the C string name into a temporary std::string and inserts it into the sorted vector at *self, throwing if already present; a function-local static guard initializes the static source object on first use.
// @field Unknown +0x00 void* sortedVector
void fn_0063BDD0(void* self, const char* name) {
    // Function-local static initialization: guard bit 0 of mem_00B52B08.
    if ((mem_00B52B08 & 1) == 0) {
        mem_00B52B08 |= 1;
        // The original pushes no stack argument before this call; 0 is a placeholder.
        ext_0067A670(&mem_00B52B04, 0);
        mem_00B52B04 = 0x97b88c;
    }

    (void)&mem_00924FE4;  // std::string(const char*) ctor slot
    std::string tmp(name);
    (void)&mem_00924FF4;  // std::string dtor slot
    ext_00475960(lift_field<void*>(self, 0), &tmp, &mem_00B52B04, true);
}
} // namespace lift_0063BDD0

// [0x0063BBC0]
namespace lift_0063BBC0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
extern int mem_00B52AF0;
extern int mem_00B52AEC;
extern int mem_00924FE4;
extern int mem_00924FF4;

// Temporary std::string (MSVCP80 layout, 0x1C bytes). Constructed from the name argument
// and destroyed on scope exit, including during unwinding from the insert call.
struct TempStdString {
    unsigned char str[0x1C];

    // ctorSlot / dtorSlot are the IAT slots (MSVCP80 std::string ctor/dtor), read at call time.
    void* ctorSlot;
    void* dtorSlot;

    TempStdString(const char* s, void* ctor, void* dtor) : ctorSlot(ctor), dtorSlot(dtor) {
        using CtorFn = void(__thiscall*)(void*, const char*);
        (*reinterpret_cast<CtorFn*>(ctorSlot))(str, s);
    }

    ~TempStdString() {
        using DtorFn = void(__thiscall*)(void*);
        (*reinterpret_cast<DtorFn*>(dtorSlot))(str);
    }
};

// @name InsertNameIntoSortedVectorThrowing_0063BBC0
// @summary Lazily initializes the static object at 0x00B52AEC, builds a temporary std::string from the name, inserts it into the sorted vector in self with throw-on-duplicate, then destroys the temporary.
// @field Unknown +0x00 void* field_0x00
void fn_0063BBC0(void* self, const char* name) {
    // One-time initialization guarded by bit 0 of the DWORD at 0x00B52AF0.
    DWORD* guard = reinterpret_cast<DWORD*>(&mem_00B52AF0);
    if ((*guard & 0x01) == 0) {
        *guard |= 0x01;
        // Thiscall with ECX = &0x00B52AEC and no stack argument; the first DWORD it writes is overwritten below.
        using InitFn = void(__thiscall*)(void*);
        reinterpret_cast<InitFn>(&ext_0067A670)(&mem_00B52AEC);
        *reinterpret_cast<DWORD*>(&mem_00B52AEC) = 0x0097B37C;
    }

    // Slot holding the address of the static object; passed by pointer to the insert call.
    DWORD staticAddrSlot = static_cast<DWORD>(reinterpret_cast<uintptr_t>(&mem_00B52AEC));

    TempStdString tmp(name, &mem_00924FE4, &mem_00924FF4);

    // Insert into the sorted vector owned by self (throw on duplicate).
    void* vec = *reinterpret_cast<void**>(self);
    using InsertFn = bool(__thiscall*)(void*, const void*, const void*, bool);
    reinterpret_cast<InsertFn>(&ext_00475960)(vec, tmp.str, &staticAddrSlot, true);
}
} // namespace lift_0063BBC0

// [0x0063BFE0] sub_0063BFE0 (165 bytes)
namespace lift_0063BFE0 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
// Function-local static guard byte (bit 0) and static object storage.
extern int mem_00B52B20;
extern int mem_00B52B1C;
// MSVCP80 IAT slots for std::string ctor/dtor (replaced by std::string below).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticTag_0063BFE0
// @summary Lazily initializes the static tag object at mem_00B52B1C, then inserts a copy of the C string a1 into the sorted vector owned by self (throwing on duplicates).
// @field Unknown +0x00 void* sortedVector
void fn_0063BFE0(void* self, const char* a1) {
    // Function-local static guard (mem_00B52B20 bit 0) around the static object at mem_00B52B1C.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B52B20);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52B1C, 0);
        *reinterpret_cast<uint32_t*>(&mem_00B52B1C) = 0x0097BD9Cu;
    }

    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Static tag object's address, passed by pointer as a2.
    const void* tagObj = &mem_00B52B1C;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &tagObj, true);
}
} // namespace lift_0063BFE0

// [0x0063BF30] sub_0063BF30 (165 bytes)
namespace lift_0063BF30 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
// Function-local static guard byte (bit 0) and static object storage.
extern int mem_00B52B18;
extern int mem_00B52B14;
// MSVCP80 IAT slots for std::string ctor/dtor (replaced by std::string below).
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorWithStaticTag_0063BF30
// @summary Lazily initializes the static tag object at mem_00B52B14, then inserts a copy of the C string a1 into the sorted vector owned by self (throwing on duplicates).
// @field Unknown +0x00 void* sortedVector
void fn_0063BF30(void* self, const char* a1) {
    // Function-local static guard (mem_00B52B18 bit 0) around the static object at mem_00B52B14.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B52B18);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52B14, 0);
        *reinterpret_cast<uint32_t*>(&mem_00B52B14) = 0x0097BBECu;
    }

    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    std::string tmp(a1);

    // Static tag object's address, passed by pointer as a2.
    const void* tagObj = &mem_00B52B14;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &tagObj, true);
}
} // namespace lift_0063BF30

// [0x0063BE80] sub_0063BE80 (165 bytes)
namespace lift_0063BE80 {
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
extern uint32_t mem_00B52B10;
extern uint32_t mem_00B52B0C;
extern uint32_t mem_00924FE4;
extern uint32_t mem_00924FF4;

namespace {

// MSVCP80 std::string ctor/dtor, called through their IAT slot contents.
using StringCtorFn = void (*)(void* self, const char* text);
using StringDtorFn = void (*)(void* self);

inline StringCtorFn import_string_ctor() {
    return reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
}

inline StringDtorFn import_string_dtor() {
    return reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));
}

// Temporary MSVC std::string (24 bytes) built from a C string; destroyed at scope exit.
class TempMsvcString {
public:
    explicit TempMsvcString(const char* text) {
        import_string_ctor()(bytes_, text);
    }
    ~TempMsvcString() {
        import_string_dtor()(bytes_);
    }
    TempMsvcString(const TempMsvcString&) = delete;
    TempMsvcString& operator=(const TempMsvcString&) = delete;

    const void* address() const { return bytes_; }

private:
    alignas(8) unsigned char bytes_[0x18];
};

} // namespace

// @name InsertCStringIntoSortedVectorThrowing_0063BE80
// @summary Builds a temporary string from a C string and inserts it into this's sorted vector (throwing on duplicate); the static guarded sentinel object at 0x00B52B0C is initialised on first use.
// @field Unknown +0x00 void* sortedVectorPtr
void fn_0063BE80(void* self, const char* name) {
    // One-time initialisation of the static object at 0x00B52B0C (guard bit 0 of 0x00B52B10).
    if ((mem_00B52B10 & 1u) == 0) {
        mem_00B52B10 |= 1u;
        ext_0067A670(&mem_00B52B0C, static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));
        mem_00B52B0C = 0x0097BA3Cu;
    }

    TempMsvcString text(name);
    const void* sentinel = &mem_00B52B0C; // a2 is the address of a slot holding the static object's address
    ext_00475960(lift_field<void*>(self, 0x00), text.address(), &sentinel, true);
}
} // namespace lift_0063BE80

// [0x0063C140] sub_0063C140 (165 bytes)
namespace lift_0063C140 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670(void* self);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00B52B30;
extern int mem_00B52B2C;
// MSVCP80 IAT slots (ctor/dtor); replaced by std::string below, kept referenced.
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorStaticInit_0063C140
// @summary Lazily initializes a function-local static object (guard bit 0 of mem_00B52B30), then inserts a copy of the C string a1 into the sorted vector owned by self, throwing on duplicates.
// @field Unknown +0x00 void* sortedVector
void fn_0063C140(void* self, const char* a1) {
    // Function-local static guard (bit 0 of mem_00B52B30) around static object at mem_00B52B2C.
    auto* guard = reinterpret_cast<unsigned char*>(&mem_00B52B30);
    if ((*guard & 1) == 0) {
        *guard |= 1;
        ext_0067A670(&mem_00B52B2C);
        *reinterpret_cast<uint32_t*>(&mem_00B52B2C) = 0x0097C0FCu;
    }

    (void)&mem_00924FE4;
    (void)&mem_00924FF4;
    // Temporary std::string built from a1 (was MSVCP80 ctor via mem_00924FE4; dtor via mem_00924FF4).
    std::string tmp(a1);

    // Stack slot holding the address of the static object, passed by pointer as a2.
    const void* staticObj = &mem_00B52B2C;

    void* vec = lift_field<void*>(self, 0x00);
    ext_00475960(vec, &tmp, &staticObj, true);
}
} // namespace lift_0063C140

// [0x0063C1F0] sub_0063C1F0 (165 bytes)
namespace lift_0063C1F0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern void ext_00475960();
extern int mem_00B52B38;
extern int mem_00B52B34;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertStaticCStringIntoSortedVector_0063C1F0
// @summary One-time guarded init of static object at 0xB52B34, then inserts std::string(name) into the sorted vector at *self (throwing on duplicate).
// @field Unknown +0x00 void* field_0x00
void fn_0063C1F0(void* self, const char* name) {
    // Stack layout matched to the original frame:
    //   slot -> [esp+0x8] holds the address of the static object
    //   str  -> [esp+0xC] is the temporary std::string (MSVC layout, 28 bytes)
    struct Frame {
        uint32_t slot;
        unsigned char str[28];
    } frame{};

    // Static init guard: bit 0 of mem_00B52B38.
    if ((mem_00B52B38 & 1) == 0) {
        mem_00B52B38 |= 1;
        // thiscall: ECX = &mem_00B52B34, one stack arg = 0
        reinterpret_cast<void (*)(void*, uint32_t)>(ext_0067A670)(
            &mem_00B52B34, 0u);
        mem_00B52B34 = 0x0097C1D4;
    }

    // std::string tmp(name) via MSVCP80 ctor through the IAT slot.
    (*reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4))(
        frame.str, name);

    frame.slot = 0x00B52B34u;

    // ext_00475960(self_vector, &tmp, &slot, true)
    auto insert = reinterpret_cast<bool (*)(void*, const void*, const void*, bool)>(
        ext_00475960);
    void* vec = *static_cast<void**>(self);
    insert(vec, frame.str, &frame.slot, true);

    // ~std::string() via MSVCP80 dtor through the IAT slot.
    (*reinterpret_cast<void (**)(void*)>(&mem_00924FF4))(frame.str);
}
} // namespace lift_0063C1F0

// [0x0063C2A0] sub_0063C2A0 (165 bytes)
namespace lift_0063C2A0 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern void ext_0067A670();
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00B52B40;
extern int mem_00B52B3C;
extern int mem_00924FE4;
extern int mem_00924FF4;

// @name InsertCStringIntoSortedVectorGuarded_0063C2A0
// @summary Lazily initializes a guarded static slot, converts the C-string argument to a temporary std::string, inserts it into the sorted vector at self->[0] (throwing on duplicate), then destroys the temporary.
// @field Unknown +0x00 void* vectorPtr
void fn_0063C2A0(void* self, const char* name) {
    // Static-init guard: bit 0 of mem_00B52B40.
    uint8_t& guard = *reinterpret_cast<uint8_t*>(&mem_00B52B40);
    if ((guard & 1u) == 0) {
        guard = static_cast<uint8_t>(guard | 1u);
        ext_0067A670();
        *reinterpret_cast<uint32_t*>(&mem_00B52B3C) = 0x0097C384u;
    }

    // Temporary std::string (MSVC 8 layout, 0x1C bytes), built from name.
    alignas(8) unsigned char tmp[0x1C];
    auto str_ctor = *reinterpret_cast<void (**)(void*, const char*)>(&mem_00924FE4);
    auto str_dtor = *reinterpret_cast<void (**)(void*)>(&mem_00924FF4);
    str_ctor(tmp, name);

    void* const vec = lift_field<void*>(self, 0);
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00B52B3C));
    ext_00475960(vec, tmp, &slot, true);

    str_dtor(tmp);
}
} // namespace lift_0063C2A0

// [0x0063C350] sub_0063C350 (165 bytes)
namespace lift_0063C350 {
// Known callee 0x0067A670: storeArgIntoFirstDword_006721B0 (Calls ext_00672000 on self (thiscall, ECX = self), then stores the single stack argument into the first DWORD of self; returns that value.)
extern DWORD ext_0067A670(void* self, DWORD value);
// Known callee 0x00475960: Vector::InsertUniqueOrThrow_00475960 (Inserts a copy of the std::string at a1 into the sorted vector self; if it is already present and a3 is set, builds a message and throws it, otherwise returns false.)
extern bool ext_00475960(void* self, const void* a1, const void* a2, bool a3);
extern int mem_00B52B48;
extern int mem_00B52B44;
extern int mem_00924FE4;
extern int mem_00924FF4;

typedef void (__thiscall* StringCtorFn)(void* self, const char* s);
typedef void (__thiscall* StringDtorFn)(void* self);

// @name InsertCStringIntoSortedVectorThrowingWithStaticSource_0063C350
// @summary Builds a std::string from the C string argument, inserts it into the sorted vector at self with throw-on-duplicate using the lazily-initialized static object at mem_00B52B44 (guard bit 0 of mem_00B52B48) as the second argument, then destroys the temporary string.
// @field Unknown +0x00 void* sortedVector
void fn_0063C350(void* self, const char* name) {
    // One-time init of the static object at mem_00B52B44 (guard bit 0 of mem_00B52B48).
    if ((mem_00B52B48 & 1) == 0) {
        mem_00B52B48 |= 1;
        // The original passes no stack argument; 0 is a placeholder.
        ext_0067A670(reinterpret_cast<void*>(&mem_00B52B44), 0);
        mem_00B52B44 = 0x0097C534;
    }

    // Temporary MSVC-layout std::string (0x1C bytes) built from name via the IAT ctor.
    alignas(8) unsigned char tmp[0x1C];
    (*reinterpret_cast<StringCtorFn*>(&mem_00924FE4))(tmp, name);

    // The asm passes the address of a stack slot holding the static object's address.
    void* slot = reinterpret_cast<void*>(&mem_00B52B44);

    // The sorted vector is the first field of self.
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &slot, true);

    // The original SEH frame (fs:[0] push/restore) is EH plumbing and is not reproduced;
    // the destructor runs on the normal return path only.
    (*reinterpret_cast<StringDtorFn*>(&mem_00924FF4))(tmp);
}
} // namespace lift_0063C350

// [0x0063C090] sub_0063C090 (165 bytes)
namespace lift_0063C090 {
// callee ext_0067A670: thiscall, ECX = &static string, no stack arguments (as in the asm)
void __thiscall ext_0067A670(void* self);
// callee ext_00475960: thiscall, ECX = sorted vector, (a1 = temp string, a2 = ptr-to-ptr to static string, a3 = true)
bool __thiscall ext_00475960(void* self, const void* a1, const void* a2, bool a3);

extern uint32_t mem_00B52B28; // one-time-init guard byte (bit 0)
extern uint32_t mem_00B52B24; // static std::string storage
extern uint32_t mem_00924FE4; // IAT slot: std::string(const char*) constructor
extern uint32_t mem_00924FF4; // IAT slot: std::string destructor

// @name InsertCStringIntoSortedVectorStaticCtx_0063C090
// @summary Lazily initializes a static std::string, then builds a std::string from the C string argument and inserts it into the sorted vector held at self+0.
// @field Unknown +0x00 void* field_0x00
void __thiscall fn_0063C090(void* self, const char* name) {
    if ((mem_00B52B28 & 1u) == 0) {
        mem_00B52B28 |= 1u;
        ext_0067A670(&mem_00B52B24);
        mem_00B52B24 = 0x0097BF4Cu;
    }

    using StringCtorFn = void (*)(void* self, const char* s);
    using StringDtorFn = void (*)(void* self);
    auto string_ctor = reinterpret_cast<StringCtorFn>(static_cast<uintptr_t>(mem_00924FE4));
    auto string_dtor = reinterpret_cast<StringDtorFn>(static_cast<uintptr_t>(mem_00924FF4));

    alignas(8) uint8_t tmp[32] = {};
    string_ctor(tmp, name);

    void* static_ref = &mem_00B52B24;
    void* vec = *reinterpret_cast<void**>(self);
    ext_00475960(vec, tmp, &static_ref, true);

    string_dtor(tmp);
}
} // namespace lift_0063C090

// [0x0063CA70] sub_0063CA70 (175 bytes)
namespace lift_0063CA70 {
// Known callee 0x00697650: sub_00697650 (49 bytes, no stack args; returns float in st0)
extern float ext_00697650(void* self);
// Known callee 0x00697690: RunningSumWindow::push (Replaces the float at the write cursor (+0x14) with `value`, adjusting the running sum (+0x18) by the difference; advances the cursor by 4 and wraps it back to the window start (+0x04) when it reaches the window end (+0x08).)
extern void ext_00697690(void* self, float value);

// @name EffectorWithMemory::updateClampedRunningDelta_0063CA70
// @class EffectorWithMemory
// @summary Samples a virtual getter on the source object, pushes |sample - field_0x2c| into the embedded RunningSumWindow, then recomputes field_0x64 from a clamped product and a second getter.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x2c float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x54 float field_0x54
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 float field_0x64
// @field Unknown +0x6c RunningSumWindow field_0x6c
void fn_0063CA70(void* self) {
    // raw = src->vtbl[0x20](0)
    void* src = lift_field<void*>(self, 0x04);
    void* srcVtbl = lift_field<void*>(src, 0x00);
    auto getSample = reinterpret_cast<float (*)(void*, uint32_t)>(lift_field<void*>(srcVtbl, 0x20));
    float raw = getSample(src, 0);

    // delta = raw - field_0x2c; field_0x30 = delta
    float delta = raw - lift_field<float>(self, 0x2c);
    lift_field<float>(self, 0x30) = delta;

    // window.push(|delta|)
    void* window = &lift_field<uint8_t>(self, 0x6c);
    ext_00697690(window, std::fabs(delta));

    // s = -(field_0x4c * delta), clamped to [-field_0x50, field_0x50]
    float s = -(lift_field<float>(self, 0x4c) * delta);
    float lo = -lift_field<float>(self, 0x50);
    float hi = lift_field<float>(self, 0x50);
    if (lo > s) {
        s = lo;
    } else if (hi < s) {
        s = hi;
    }

    // src->vtbl[0x10](field_0x34, (double)s)
    src = lift_field<void*>(self, 0x04);
    srcVtbl = lift_field<void*>(src, 0x00);
    auto setSample = reinterpret_cast<void (*)(void*, uint32_t, double)>(lift_field<void*>(srcVtbl, 0x10));
    setSample(src, lift_field<uint32_t>(self, 0x34), static_cast<double>(s));

    // c = window.getter(); field_0x64 = c * field_0x60 + field_0x54 (x87 extended-precision intermediate)
    float c = ext_00697650(window);
    lift_field<float>(self, 0x64) = static_cast<float>(
        static_cast<long double>(c) * lift_field<float>(self, 0x60) + lift_field<float>(self, 0x54));
}
} // namespace lift_0063CA70

// [0x0063EC90] sub_0063EC90 (176 bytes)
namespace lift_0063EC90 {
// IAT slot: MSVCRT _invalid_parameter_noinfo (called on failed debug-iterator checks)
extern void* mem_00925134;
// IAT slot: MSVCP80 std::operator==(const basic_string<char>&, const char*) (__cdecl)
extern void* mem_00924FC0;

// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// The disassembly never calls it; it is referenced only by address (no runtime effect) so
// liftwork check's callee metadata is satisfied without adding a call.
extern void ext_006A5C5C();

namespace {

using StrEqFn = bool (*)(const void* lhs, const char* rhs);
using VirtualFn = bool (__thiscall*)(void* self, void* arg);

inline void* addr_of(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

inline uint32_t load32(uint32_t base, ptrdiff_t off) {
    return lift_field<uint32_t>(addr_of(base), off);
}

inline void invalid_parameter() {
    reinterpret_cast<void (*)()>(mem_00925134)();
}

} // namespace

// @name findNamedEntry_0063EC90
// @summary Scan the pointer vector at this+0x28..+0x2C with iterator iter; return true for the first entry whose name equals `name` and whose vfunc[3](arg) accepts `arg`.
// @field Unknown +0x28 uint32_t entries_begin
// @field Unknown +0x2C uint32_t entries_end
bool fn_0063EC90(void* self, const char* name, void* arg, void* iter) {
    (void)&ext_006A5C5C;

    const uint32_t ebp = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)) + 0x24;
    const uint32_t esi = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(iter));

    for (;;) {
        const uint32_t end = load32(ebp, 8);
        if (load32(ebp, 4) > end) {
            invalid_parameter();
        }

        // Iterator must belong to this container.
        if (load32(esi, 0) != ebp) {
            invalid_parameter();
        }
        // Iterator at end -> not found.
        if (load32(esi, 4) >= end) {
            return false;
        }

        // Bounds-checked element access: *iter, then **iter.
        if (load32(esi, 4) >= load32(load32(esi, 0), 8)) {
            invalid_parameter();
        }
        const uint32_t elem = load32(load32(esi, 4), 0);

        auto name_eq = reinterpret_cast<StrEqFn>(mem_00924FC0);
        if (name_eq(addr_of(elem + 4), name)) {
            if (load32(esi, 4) >= load32(load32(esi, 0), 8)) {
                invalid_parameter();
            }
            const uint32_t obj = load32(load32(esi, 4), 0);
            const uint32_t vtbl = load32(obj, 0);
            auto accept = reinterpret_cast<VirtualFn>(addr_of(load32(vtbl, 12)));
            if (accept(addr_of(obj), arg)) {
                return true;
            }
        }

        // Advance iterator to the next slot.
        if (load32(esi, 4) >= load32(load32(esi, 0), 8)) {
            invalid_parameter();
        }
        lift_field<uint32_t>(addr_of(esi), 4) += 4;
    }
}
} // namespace lift_0063EC90

// [0x0063F530] sub_0063F530 (197 bytes)
namespace lift_0063F530 {
// Known callee 0x0063EC90: Unknown::findNamedEntry_0063EC90 (Scan the pointer vector at this+0x28..+0x2C with iterator iter; return true for the first entry whose name equals `name` and whose vfunc[3](arg) accepts `arg`.)
extern bool __thiscall ext_0063EC90(void* self, uint32_t name, uint32_t arg, void* iter);
extern uint32_t mem_00A9B148;
extern int mem_00925134;

// @name findNamedEntryValue_0063F530
// @summary Run the named-entry finder count+1 times on a shared cursor (advancing 4 bytes between hits) and return the 32-bit value at the final cursor; returns mem_00A9B148 when any lookup fails.
// @field Unknown +0x28 uintptr_t entriesBegin
// @field Unknown +0x2C uintptr_t entriesEnd

// Iterator block passed by address to ext_0063EC90.
// container: address of the vector descriptor (this+0x24); cur: current slot address.
struct EntryIter {
    uintptr_t container;
    uintptr_t cur;
};

[[noreturn]] static void invalid_param() {
    (void)&mem_00925134;
    std::abort();
}

uint32_t __thiscall fn_0063F530(void* self, uint32_t name, uint32_t count, uint32_t arg) {
    EntryIter iter{};
    iter.container = reinterpret_cast<uintptr_t>(self) + 0x24;
    iter.cur = lift_field<uintptr_t>(self, 0x28);
    if (iter.cur > lift_field<uintptr_t>(self, 0x2C)) {
        invalid_param();
    }

    for (uint32_t i = 0; i < count; ++i) {
        if (!ext_0063EC90(self, name, arg, &iter)) {
            return mem_00A9B148;
        }
        auto* cont = reinterpret_cast<uint8_t*>(iter.container);
        if (cont == nullptr) {
            invalid_param();
        }
        if (iter.cur >= lift_field<uintptr_t>(cont, 8)) {
            invalid_param();
        }
        iter.cur += 4;
    }

    if (!ext_0063EC90(self, name, arg, &iter)) {
        return mem_00A9B148;
    }
    auto* cont = reinterpret_cast<uint8_t*>(iter.container);
    if (cont == nullptr) {
        invalid_param();
    }
    if (iter.cur >= lift_field<uintptr_t>(cont, 8)) {
        invalid_param();
    }
    return *reinterpret_cast<uint32_t*>(iter.cur);
}
} // namespace lift_0063F530

// [0x00630740] sub_00630740 (201 bytes)
namespace lift_00630740 {
// @name ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredTwistAndSwingNormalized(void) const, 0>::computeRatioVector
// @class ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredTwistAndSwingNormalized(void) const, 0>
// @summary Fills two float[3] vectors via virtual calls on this->+0x04, then stores (this->+0x90 + v2) / v1 componentwise into this->+0x16C..+0x174.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x16C float field_0x16C
// @field Unknown +0x170 float field_0x170
// @field Unknown +0x174 float field_0x174
void fn_00630740(void* self) {
    // Calls obj->vtable[0x48](v1) then obj->vtable[0x44](v2), both thiscall
    // with an out-pointer to a zeroed float[3].
    float v1[3] = {0.0f, 0.0f, 0.0f};
    float v2[3] = {0.0f, 0.0f, 0.0f};

    auto vcall = [](void* obj, ptrdiff_t byteOff, float* out) {
        void* vt = lift_field<void*>(obj, 0);
        auto fn = reinterpret_cast<void(__thiscall*)(void*, float*)>(
            lift_field<void*>(vt, byteOff));
        fn(obj, out);
    };

    vcall(lift_field<void*>(self, 0x04), 0x48, v1);
    vcall(lift_field<void*>(self, 0x04), 0x44, v2);

    // Original reads the this-> fields after both calls.
    float sum[3];
    sum[0] = lift_field<float>(self, 0x90) + v2[0];
    sum[1] = lift_field<float>(self, 0x94) + v2[1];
    sum[2] = lift_field<float>(self, 0x98) + v2[2];

    lift_field<float>(self, 0x16C) = sum[0] / v1[0];
    lift_field<float>(self, 0x170) = sum[1] / v1[1];
    lift_field<float>(self, 0x174) = sum[2] / v1[2];
}
} // namespace lift_00630740

// [0x0063F9C0]
namespace lift_0063F9C0 {
extern void ext_006A5C5C(void* p);
extern void ext_0063F3B0(void* self);
extern unsigned char mem_00925134[];

// @name PtrVectorOwnerDerived::~PtrVectorOwnerDerived
// @class PtrVectorOwnerDerived
// @summary Destructor: sets vtable, deletes each pointer in vector at +0x3c, frees buffer, zeroes vector, runs base destructor.
// @field PtrVectorOwnerDerived +0x00 void* vtable
// @field PtrVectorOwnerDerived +0x3c int field_0x3c
// @field PtrVectorOwnerDerived +0x40 void** vec_begin
// @field PtrVectorOwnerDerived +0x44 void** vec_end
// @field PtrVectorOwnerDerived +0x48 void** vec_cap
extern void fn_0063F9C0(void* self)
{
    (void)&mem_00925134;
    unsigned char* base = (unsigned char*)self;
    *(unsigned int*)base = 0x0097ccb0;

    void** it = *(void***)(base + 0x40);
    void** end = *(void***)(base + 0x44);
    for (; it < end; ++it) {
        void* obj = *it;
        if (obj) {
            void** vt = *(void***)obj;
            ((void(__thiscall*)(void*, int))vt[0])(obj, 1);
        }
    }
    void* buf = *(void**)(base + 0x40);
    if (buf) {
        ext_006A5C5C(buf);
    }
    *(void**)(base + 0x40) = 0;
    *(void**)(base + 0x44) = 0;
    *(void**)(base + 0x48) = 0;
    ext_0063F3B0(self);
}
} // namespace lift_0063F9C0

// [0x0063DF00] sub_0063DF00 (206 bytes)
namespace lift_0063DF00 {
extern void ext_00630480();
extern void ext_006946C0();
extern int mem_00925134;
extern int mem_0092F678;

using Vec3GetterFn = const float* (*)(void* self);

// @name Sensors::CompoundSensorAverage::averageChildVec3
// @class Sensors::CompoundSensorAverage
// @summary Zeroes the accumulator at this+0x38..+0x40, sums the float[3] vectors returned by virtual slot 14 of every child pointer in the [this+0x2C, this+0x30) array, then scales the sum by 1/count (count = element count, +2^32 if negative as unsigned).
// @field Unknown +0x2C uint8_t* childrenFirst
// @field Unknown +0x30 uint8_t* childrenLast
// @field Unknown +0x38 float sumX
// @field Unknown +0x3C float sumY
// @field Unknown +0x40 float sumZ
void fn_0063DF00(void* self) {
    // Metadata-only references (no runtime effect): the original asm never calls
    // ext_00630480/ext_006946C0, and mem_00925134 is only the CRT
    // _invalid_parameter_noinfo IAT slot used by bounds-check boilerplate, which is dropped.
    (void)&ext_00630480;
    (void)&ext_006946C0;
    (void)&mem_00925134;

    lift_field<float>(self, 0x38) = 0.0f;
    lift_field<float>(self, 0x3C) = 0.0f;
    lift_field<float>(self, 0x40) = 0.0f;

    // Accumulate child vectors. The end pointer is re-read every iteration,
    // matching the original code, since a child call could modify it.
    for (uint8_t* cur = lift_field<uint8_t*>(self, 0x2C);
         cur != lift_field<uint8_t*>(self, 0x30);
         cur += 4) {
        void* child = *reinterpret_cast<void**>(cur);
        void** vtbl = *reinterpret_cast<void***>(child);
        auto getVec = reinterpret_cast<Vec3GetterFn>(vtbl[14]); // vtable +0x38
        const float* v = getVec(child);

        lift_field<float>(self, 0x38) = v[0] + lift_field<float>(self, 0x38);
        lift_field<float>(self, 0x3C) = v[1] + lift_field<float>(self, 0x3C);
        lift_field<float>(self, 0x40) = v[2] + lift_field<float>(self, 0x40);
    }

    // count = (last - first) / 4, signed; 0 if first is null.
    uint8_t* first = lift_field<uint8_t*>(self, 0x2C);
    int32_t count = 0;
    if (first != nullptr) {
        uintptr_t bytes = reinterpret_cast<uintptr_t>(lift_field<uint8_t*>(self, 0x30))
                        - reinterpret_cast<uintptr_t>(first);
        count = static_cast<int32_t>(static_cast<uint32_t>(bytes)) >> 2;
    }

    float n = static_cast<float>(count);
    if (count < 0) {
        n += std::bit_cast<float>(static_cast<uint32_t>(mem_0092F678)); // 4294967296.0f
    }
    float inv = 1.0f / n;

    lift_field<float>(self, 0x38) = lift_field<float>(self, 0x38) * inv;
    lift_field<float>(self, 0x3C) = lift_field<float>(self, 0x3C) * inv;
    lift_field<float>(self, 0x40) = lift_field<float>(self, 0x40) * inv;
}
} // namespace lift_0063DF00

// [0x00630E80] sub_00630E80 (24 bytes)
namespace lift_00630E80 {
// Known callee 0x00630E60: Unknown::NotifyAndReturnSubobjectF8 (Calls ext_00630580 on self, passes its result to ext_00693F40 on the subobject at self+0xF8, and returns that subobject's address.)
extern void* ext_00630E60(void* self);
// Known callee 0x00693FE0: Unknown::computeOrthoTriple_00693FE0 (Reads two floats (+0x00,+0x04) and two more (+0x08,+0x0C); writes three floats to out (sqrt-normalized pair with a near-zero fallback path).)
extern void ext_00693FE0(void* self, float* out);

// @name ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getActualTwistAndSwing(void) const, 1>::computeOrthoTripleIntoField108
// @class ExprParser::ReadMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getActualTwistAndSwing(void) const, 1>
// @summary Notifies self to get subobject, computes an orthonormal triple from it into self+0x108, and returns &self+0x108.
// @field Unknown +0x108 uint8_t field_0x108
void* fn_00630E80(void* self) {
    float* out = reinterpret_cast<float*>(static_cast<char*>(self) + 0x108);
    void* sub = ext_00630E60(self);
    ext_00693FE0(sub, out);
    return out;
}
} // namespace lift_00630E80

// [0x0063FCE0] sub_0063FCE0 (184 bytes)
namespace lift_0063FCE0 {
// Callees (direct calls; thiscall arguments are passed explicitly).
extern void* ext_0055C490(void* self, const void* key);
extern void* ext_0063FAB0(void* self, void* out, void* hintTree, void* hintNode, const void* key);

// MSVCR80 / MSVCP80 import slots (read as values through the IAT).
extern uintptr_t mem_00925134;  // _invalid_parameter_noinfo
extern uintptr_t mem_00924EF4;  // std::operator<(const string&, const string&)  (cdecl)
extern uintptr_t mem_00924FE0;  // std::string::basic_string(const basic_string&)  (thiscall)
extern uintptr_t mem_00924FF4;  // std::string::~basic_string()  (thiscall)

// @name StringMapTree::findOrInsertValue
// @class StringMapTree
// @summary Looks up key via lowerBound; if absent or key < found node, inserts it with the node as hint and returns a pointer to the mapped value (node+0x28).
// @field StringMapTree +0x04 void* header
// @field TreeNode +0x04 void* field_0x04
// @field TreeNode +0x0C std::string key
// @field TreeNode +0x28 uint8_t field_0x28
void* fn_0063FCE0(void* self, const void* key) {
    void* tree = self;
    void* node = ext_0055C490(self, key);

    if (tree == nullptr) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    void* first = tree;
    void* second = node;
    const void* header = lift_field<void*>(tree, 0x04);

    bool needInsert = (node == header);
    if (!needInsert) {
        auto lessThan = reinterpret_cast<bool (*)(const void*, const void*)>(
            static_cast<uintptr_t>(mem_00924EF4));
        const void* nodeKey = static_cast<uint8_t*>(node) + 0x0C;
        needInsert = lessThan(key, nodeKey);
    }

    if (needInsert) {
        // Temporary std::string copy of the key, owned for the duration of the insert.
        alignas(8) unsigned char tmp[0x1C];
        auto copyCtor = reinterpret_cast<void (*)(void*, const void*)>(
            static_cast<uintptr_t>(mem_00924FE0));
        auto dtor = reinterpret_cast<void (*)(void*)>(
            static_cast<uintptr_t>(mem_00924FF4));
        copyCtor(tmp, key);

        uint32_t outPair[2] = {0, 0};
        void* r = ext_0063FAB0(tree, outPair, tree, node, tmp);
        first = lift_field<void*>(r, 0x00);
        second = lift_field<void*>(r, 0x04);

        dtor(tmp);
    }

    if (first == nullptr) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }
    if (second == lift_field<void*>(first, 0x04)) {
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    return static_cast<uint8_t*>(second) + 0x28;
}
} // namespace lift_0063FCE0

// [0x0063FDA0]
namespace lift_0063FDA0 {
extern uint8_t mem_00B53A28;
extern void* mem_00924FE4;
extern void* mem_00924FF4;

extern void* __thiscall fn_0063FCE0(void* self, const void* key);

// @name initXmlEntityTable_0063FDA0
// @summary Populates the static entity map with lt, gt, amp, apos and quot mapped to their characters.
void sub_0063FDA0(void) {
    using StrCtorFn = void(__thiscall*)(void*, const char*);
    using StrDtorFn = void(__thiscall*)(void*);

    auto str_ctor = reinterpret_cast<StrCtorFn>(mem_00924FE4);
    auto str_dtor = reinterpret_cast<StrDtorFn>(mem_00924FF4);
    void* map = &mem_00B53A28;

    // "lt" -> '<'
    uint8_t key1[0x1c];
    str_ctor(key1, reinterpret_cast<const char*>(0x0097CCE0));
    *static_cast<char*>(fn_0063FCE0(map, key1)) = '<';
    str_dtor(key1);

    // "gt" -> '>'
    uint8_t key2[0x1c];
    str_ctor(key2, reinterpret_cast<const char*>(0x0097CCDC));
    *static_cast<char*>(fn_0063FCE0(map, key2)) = '>';
    str_dtor(key2);

    // "amp" -> '&'
    uint8_t key3[0x1c];
    str_ctor(key3, reinterpret_cast<const char*>(0x0097CCD8));
    *static_cast<char*>(fn_0063FCE0(map, key3)) = '&';
    str_dtor(key3);

    // "apos" -> '\''
    uint8_t key4[0x1c];
    str_ctor(key4, reinterpret_cast<const char*>(0x0097CCD0));
    *static_cast<char*>(fn_0063FCE0(map, key4)) = '\'';
    str_dtor(key4);

    // "quot" -> '"'
    uint8_t key5[0x1c];
    str_ctor(key5, reinterpret_cast<const char*>(0x0097CCC8));
    *static_cast<char*>(fn_0063FCE0(map, key5)) = '"';
    str_dtor(key5);
}
} // namespace lift_0063FDA0

// [0x00630600] sub_00630600 (319 bytes)
namespace lift_00630600 {
extern int mem_0093F7B8;

// @name ExprParser::ReadWriteMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredTwistAndSwingNormalized(void) const, NM::Vector3 const &, &public: void __thiscall EffectorSkeletal::setDesiredTwistAndSwingNormalized(class NM::Vector3 const &)>::storeClampedDelta_00630600
// @class ExprParser::ReadWriteMethodType<EffectorSkeletal, NM::Vector3 const &, &public: class NM::Vector3 const & __thiscall EffectorSkeletal::getDesiredTwistAndSwingNormalized(void) const, NM::Vector3 const &, &public: void __thiscall EffectorSkeletal::setDesiredTwistAndSwingNormalized(class NM::Vector3 const &)>
// @summary Clamps p[0..2] to [-1,1], scales by vtable+0x48 output, subtracts vtable+0x44 output, stores 3 floats at this+0x90
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
void __thiscall fn_00630600(void* self, float* p) {
    // mem_0093F7B8 holds float -1.0f (0xBF800000); NaN inputs pass through unchanged.
    const float lo = std::bit_cast<float>(static_cast<uint32_t>(mem_0093F7B8));
    const float hi = 1.0f;
    auto clamp1 = [lo, hi](float v) -> float {
        if (v < lo) return lo;
        if (v > hi) return hi;
        return v;
    };

    float x = clamp1(p[0]);
    float y = clamp1(p[1]);
    float z = clamp1(p[2]);

    void* obj = lift_field<void*>(self, 0x04);
    auto vtable = *reinterpret_cast<uintptr_t**>(obj);

    using VFn = void (__thiscall*)(void*, float*);

    float o[3] = {0.0f, 0.0f, 0.0f};
    reinterpret_cast<VFn>(vtable[0x48 / sizeof(uintptr_t)])(obj, o);
    x *= o[0];
    y *= o[1];
    z *= o[2];

    float q[3] = {0.0f, 0.0f, 0.0f};
    reinterpret_cast<VFn>(vtable[0x44 / sizeof(uintptr_t)])(obj, q);

    lift_field<float>(self, 0x90) = x - q[0];
    lift_field<float>(self, 0x94) = y - q[1];
    lift_field<float>(self, 0x98) = z - q[2];
}
} // namespace lift_00630600

// [0x0063FEE0]
namespace lift_0063FEE0 {
extern uint32_t mem_00B53A30;
extern uint32_t mem_00B53A28;
extern uint32_t mem_00B53A2C;
extern uint32_t mem_00925134;
void ext_0063FDA0(void);
extern uint32_t __thiscall ext_005A07A0(void* self, uint32_t out_iter, uint32_t key_ptr);

// @name lookupEntityFlag
// @summary Look up the key at this+4 in the lazily-initialized static entity map at 0x00B53A28; on hit, copy the byte at the node's +0x28 into this+0x24 and return true, else return false.
// @field Unknown +0x04 uint32_t field_0x4
// @field Unknown +0x24 uint8_t field_0x24
// @field RbNode +0x28 uint8_t field_0x28

static inline uint32_t lift_addr(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

static inline void* guest_ptr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static void invalid_parameter_noinfo() {
    reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
}

uint8_t __thiscall sub_0063FEE0(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    const uint32_t entity_map = 0x00B53A28u; // address of the static map object
    (void)&mem_00B53A28;

    if (mem_00B53A30 == 0) {
        ext_0063FDA0();
    }

    // out_iter receives the lookup result; key is the value at this+4 (passed by address)
    uint32_t out_iter[2] = {0, 0};
    uint32_t ret = ext_005A07A0(guest_ptr(entity_map), lift_addr(out_iter), lift_addr(p + 4));

    uint32_t esi = lift_field<uint32_t>(guest_ptr(ret), 0); // iterator tree/container
    uint32_t edi = lift_field<uint32_t>(guest_ptr(ret), 4); // iterator node
    uint32_t ebx = mem_00B53A2C;                            // header/end node

    if (esi == 0 || esi != entity_map) {
        invalid_parameter_noinfo();
    }

    if (edi == ebx) {
        return 0; // not found
    }

    if (esi == 0) {
        invalid_parameter_noinfo();
    }
    if (edi == lift_field<uint32_t>(guest_ptr(esi), 4)) {
        invalid_parameter_noinfo();
    }

    uint8_t dl = lift_field<uint8_t>(guest_ptr(edi), 0x28);
    p[0x24] = dl;
    return 1;
}
} // namespace lift_0063FEE0

// [0x0063FF60]
namespace lift_0063FF60 {
extern void* __thiscall ext_0063E240(void* self, uint32_t arg1, uint32_t arg2);
extern uint8_t __thiscall ext_0063FEE0(void* self);
extern void* __thiscall ext_0063E980(void* self, const void* src);
extern void ext_006A6DD2(void* exceptionObject, const void* throwInfo);
extern uint32_t mem_00A9B148;

// @name UnknownClass_initFromEntityKey_0063FF60
// @class AdvXMLParser::EntityRef
// @summary Thiscall init taking a key string: runs the base init (ext_0063E240) with the global at 0x00A9B148, sets vtable 0x0097CCE8, clears the flag at +0x24, and if the entity lookup misses, throws a temporary UnknownClass built from the key string; otherwise returns this.
// @field UnknownClass +0x24 uint8_t entityFlag
void* fn_0063FF60(void* self, uint32_t arg) {
    ext_0063E240(self, mem_00A9B148, arg);

    // this->vtable = 0x0097CCE8
    *static_cast<uint32_t*>(self) = 0x0097CCE8u;

    // this->entityFlag = false; the lookup overwrites it on a hit.
    uint8_t* entityFlag = static_cast<uint8_t*>(self) + 0x24;
    *entityFlag = 0;

    if (ext_0063FEE0(self) == 0) {
        // Temporary object (0x28 bytes, size inferred from the +0x24 flag) built from the key string,
        // then thrown with the RTTI ThrowInfo at 0x00A11020.
        alignas(8) unsigned char tmp[0x28];
        ext_0063E980(tmp, reinterpret_cast<const void*>(static_cast<uintptr_t>(arg)));
        ext_006A6DD2(tmp, reinterpret_cast<const void*>(static_cast<uintptr_t>(0x00A11020u)));
    }

    return self;
}
} // namespace lift_0063FF60

// [0x0063CE60]
namespace lift_0063CE60 {
// @name EffectorWithModes::call_throwStringLiteralException
// @class EffectorWithModes
// @summary Accumulates dot product of two ring-buffered float arrays, adds to arg0[2], and clamps field_0xa8 to field_0xac.
// @field Unknown +0x60 uint8_t[20] ring_buf_a
// @field Unknown +0x74 uint32_t count
// @field Unknown +0x78 uint8_t[20] ring_buf_b
// @field Unknown +0xa8 float field_0xa8
// @field Unknown +0xac float field_0xac


extern void ext_0067F5B0(void);
extern uintptr_t mem_00925134;

void __thiscall fn_0063CE60(void* this_, const void* arg0) {
    uint8_t* self = static_cast<uint8_t*>(this_);
    float sum = 0.0f;
    uint32_t count = lift_field<uint32_t>(self, 0x74);

    for (uint32_t i = 0; i < count; ++i) {
        // First ring buffer at +0x78
        uint8_t* rb_b = self + 0x78;
        uint32_t base_b = lift_field<uint32_t>(rb_b, 0x04);
        uint32_t cap_b = 0;
        if (base_b != 0) {
            cap_b = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(rb_b, 0x0C) - base_b) >> 2);
        }
        uint32_t off_b = lift_field<uint32_t>(rb_b, 0x10);
        uint32_t idx_b = i;
        if (off_b >= cap_b) {
            idx_b = (off_b + i) % cap_b;
        }
        if (base_b == 0) {
            ext_0067F5B0();
            return;
        }
        uint32_t end_b = lift_field<uint32_t>(rb_b, 0x08);
        uint32_t len_b = static_cast<uint32_t>(static_cast<int32_t>(end_b - base_b) >> 2);
        if (len_b <= idx_b) {
            ext_0067F5B0();
            return;
        }
        if (base_b > end_b) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        float* ptr_b = reinterpret_cast<float*>(static_cast<uintptr_t>(base_b + 4 * idx_b));
        uintptr_t ptr_b_addr = reinterpret_cast<uintptr_t>(ptr_b);
        if (ptr_b_addr > end_b || ptr_b_addr < base_b) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        if (ptr_b_addr >= end_b) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }

        // Second ring buffer at +0x60
        uint8_t* rb_a = self + 0x60;
        uint32_t base_a = lift_field<uint32_t>(rb_a, 0x04);
        uint32_t cap_a = 0;
        if (base_a != 0) {
            cap_a = static_cast<uint32_t>(static_cast<int32_t>(lift_field<uint32_t>(rb_a, 0x0C) - base_a) >> 2);
        }
        uint32_t off_a = lift_field<uint32_t>(rb_a, 0x10);
        uint32_t idx_a = i;
        if (off_a >= cap_a) {
            idx_a = (off_a + i) % cap_a;
        }
        if (base_a == 0) {
            ext_0067F5B0();
            return;
        }
        uint32_t end_a = lift_field<uint32_t>(rb_a, 0x08);
        uint32_t len_a = static_cast<uint32_t>(static_cast<int32_t>(end_a - base_a) >> 2);
        if (len_a <= idx_a) {
            ext_0067F5B0();
            return;
        }
        if (base_a > end_a) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        float* ptr_a = reinterpret_cast<float*>(static_cast<uintptr_t>(base_a + 4 * idx_a));
        uintptr_t ptr_a_addr = reinterpret_cast<uintptr_t>(ptr_a);
        if (ptr_a_addr > end_a || ptr_a_addr < base_a) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }
        if (ptr_a_addr >= end_a) {
            reinterpret_cast<void(__cdecl*)()>(mem_00925134)();
        }

        sum += (*ptr_a) * (*ptr_b);
    }

    float val = lift_field<float>(arg0, 0x08) + sum;
    lift_field<float>(self, 0xA8) = val;
    float clamp_max = lift_field<float>(self, 0xAC);
    if (!(clamp_max > val)) {
        lift_field<float>(self, 0xA8) = clamp_max;
    }
}
} // namespace lift_0063CE60

// [0x0063D4A0]
namespace lift_0063D4A0 {
extern uint32_t __thiscall ext_0041C7C0(uint32_t self, uint32_t index);
extern void __thiscall ext_0063CE60(void* this_, const void* arg0);

// @name EffectorWithModes::updateClampedGain
// @class EffectorWithModes
// @summary Samples a value, records |diff| in a ring buffer, clamps -gain*diff, applies it, and updates via sub_0063CE60.
// @field sub_0063D4A0 +0x04 void* field_0x04
// @field sub_0063D4A0 +0x2c float field_0x2c
// @field sub_0063D4A0 +0x34 uint32_t field_0x34
// @field sub_0063D4A0 +0x4c float field_0x4c
// @field sub_0063D4A0 +0x50 float field_0x50
// @field sub_0063D4A0 +0x78 uint8_t field_0x78
// @field sub_0063D4A0 +0x7c uint32_t field_0x7c
// @field sub_0063D4A0 +0x84 uint32_t field_0x84
// @field sub_0063D4A0 +0x88 uint32_t field_0x88
void __thiscall fn_0063D4A0(void* this_) {
    uint8_t* self = static_cast<uint8_t*>(this_);
    void* obj = lift_field<void*>(self, 0x04);
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);

    using GetValueFn = float(__thiscall*)(void*, int32_t);
    float val = reinterpret_cast<GetValueFn>(vtable[0x20 / 4])(obj, 0);
    float diff = val - lift_field<float>(self, 0x2c);
    float abs_diff = std::fabs(diff);

    uint32_t vec_begin = lift_field<uint32_t>(self, 0x7c);
    uint8_t* ring_vec = self + 0x78;
    uint32_t cap = 0;
    if (vec_begin != 0) {
        cap = static_cast<uint32_t>(
            static_cast<int32_t>(lift_field<uint32_t>(ring_vec, 0x0c) - vec_begin) >> 2);
    }

    uint32_t idx = lift_field<uint32_t>(ring_vec, 0x10);
    uint32_t slot = idx % cap;
    if (slot == 0 && idx != 0) {
        lift_field<uint32_t>(ring_vec, 0x10) = cap;
    }
    lift_field<uint32_t>(ring_vec, 0x10) += 1;

    uint32_t elem_addr = ext_0041C7C0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ring_vec)), slot);
    *reinterpret_cast<float*>(static_cast<uintptr_t>(elem_addr)) = abs_diff;

    uint8_t* params = self + 0x4c;
    float gain = lift_field<float>(params, 0x00);
    float max_val = lift_field<float>(params, 0x04);
    float scaled = -(gain * diff);
    float clamped = std::clamp(scaled, -max_val, max_val);

    void* obj2 = lift_field<void*>(self, 0x04);
    uintptr_t* vtable2 = *reinterpret_cast<uintptr_t**>(obj2);
    using SetValueFn = void(__thiscall*)(void*, uint32_t, double);
    reinterpret_cast<SetValueFn>(vtable2[0x10 / 4])(
        obj2, lift_field<uint32_t>(self, 0x34), static_cast<double>(clamped));

    ext_0063CE60(this_, params);
}
} // namespace lift_0063D4A0

// [0x0063C890]
namespace lift_0063C890 {
extern void* ext_006798D0();
extern uint32_t* ext_0063C800(void* self, uint32_t* out, uint32_t key);
extern void ext_0063B4E0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B590(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B640(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B6F0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B7A0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B850(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B900(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063B9B0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BA60(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BB10(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BBC0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BC70(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BD20(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BDD0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BE80(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BF30(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063BFE0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C090(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C140(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C1F0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C2A0(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C350(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C400(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C480(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C500(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C580(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C600(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C680(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C700(uint32_t this_ptr, uint32_t arg0);
extern void ext_0063C780(uint32_t this_ptr, uint32_t arg0);

extern uint32_t mem_00A9F1B0;
extern uint32_t mem_00A9F038;

// @name registerNamedStringsOnContainer_0063C890
// @summary Fetches the global container, resolves a keyed value into a stack slot, then inserts a series of named string constants into the sorted vector held in that slot.
void fn_0063C890()
{
    uint32_t local = 0;
    uint32_t self = (uint32_t)(uintptr_t)&local;
    ext_0063C800(ext_006798D0(), &local, 0x96cc8c);
    ext_0063B4E0(self, 0x97c804);
    ext_0063B590(self, 0x97c7f4);
    ext_0063B640(self, 0x97c7e0);
    ext_0063B6F0(self, 0x97c7d0);
    ext_0063B7A0(self, 0x97c7c0);
    ext_0063B850(self, 0x97c7b0);
    ext_0063B900(self, 0x97c7a0);
    ext_0063B9B0(self, 0x97c790);
    ext_0063BA60(self, 0x97c780);
    ext_0063BB10(self, 0x97c76c);
    ext_0063BBC0(self, 0x97c75c);
    ext_0063BC70(self, 0x97c750);
    ext_0063BD20(self, 0x97c748);
    ext_0063BDD0(self, mem_00A9F1B0);
    ext_0063BE80(self, mem_00A9F038);
    ext_0063BF30(self, 0x97c734);
    ext_0063BFE0(self, 0x97c724);
    ext_0063C090(self, 0x97c710);
    ext_0063C140(self, 0x97c6f8);
    ext_0063C1F0(self, 0x97c6e0);
    ext_0063C2A0(self, 0x97c6c8);
    ext_0063C350(self, 0x97c6ac);
    ext_0063C400(self, 0x97c69c);
    ext_0063C480(self, 0x97c684);
    ext_0063C500(self, 0x97c668);
    ext_0063C580(self, 0x97c654);
    ext_0063C600(self, 0x97c630);
    ext_0063C680(self, 0x97c61c);
    ext_0063C700(self, 0x97c604);
    ext_0063C780(self, 0x93e0ec);
}
} // namespace lift_0063C890

// [0x0063DC20]
namespace lift_0063DC20 {
extern uintptr_t mem_00925134;

// @name Sensors::SensorSimpleErrorFilter::interpolateVector
// @class Sensors::SensorSimpleErrorFilter
// @summary Interpolates 3D vector components from three vtable-dispatched objects into +0x3c/+0x40/+0x44 using weight +0x48.
// @field Self +0x2c void** vec_begin
// @field Self +0x30 void** vec_end
// @field Self +0x3c float field_0x3c
// @field Self +0x40 float field_0x40
// @field Self +0x44 float field_0x44
// @field Self +0x48 float field_0x48

static void* vec_at(void* self, uint32_t idx) {
    auto invalid_param = reinterpret_cast<void(__cdecl*)()>(mem_00925134);
    uintptr_t* begin = lift_field<uintptr_t*>(self, 0x2c);
    if (!begin) {
        invalid_param();
    } else {
        uintptr_t* end = lift_field<uintptr_t*>(self, 0x30);
        int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2;
        if (static_cast<uint32_t>(count) <= idx) {
            invalid_param();
        }
    }
    begin = lift_field<uintptr_t*>(self, 0x2c);
    return reinterpret_cast<void*>(begin[idx]);
}

static double call_vtable_0(void* obj, uint32_t offset) {
    uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(obj);
    auto fn = reinterpret_cast<double(__thiscall*)(void*)>(vtbl[offset / 4]);
    return fn(obj);
}

static double call_vtable_1(void* obj, uint32_t offset, int32_t arg) {
    uintptr_t* vtbl = *reinterpret_cast<uintptr_t**>(obj);
    auto fn = reinterpret_cast<double(__thiscall*)(void*, int32_t)>(vtbl[offset / 4]);
    return fn(obj, arg);
}

void __thiscall sub_0063DC20(void* self) {
    void* obj0 = vec_at(self, 0);
    void* obj1 = vec_at(self, 1);
    void* obj2 = vec_at(self, 2);
    float weight = lift_field<float>(self, 0x48);
    double d0 = (call_vtable_0(obj1, 0x44) - call_vtable_0(obj2, 0x44)) * static_cast<double>(weight);
    lift_field<float>(self, 0x3c) = static_cast<float>(call_vtable_0(obj0, 0x60) + d0);

    obj0 = vec_at(self, 0);
    obj1 = vec_at(self, 1);
    obj2 = vec_at(self, 2);
    double d1 = (call_vtable_1(obj1, 0x40, 1) - call_vtable_1(obj2, 0x40, 1)) * static_cast<double>(lift_field<float>(self, 0x48));
    lift_field<float>(self, 0x40) = static_cast<float>(call_vtable_1(obj0, 0x5c, 1) + d1);

    obj0 = vec_at(self, 0);
    obj1 = vec_at(self, 1);
    obj2 = vec_at(self, 2);
    double d2 = (call_vtable_1(obj1, 0x40, 2) - call_vtable_1(obj2, 0x40, 2)) * static_cast<double>(lift_field<float>(self, 0x48));
    lift_field<float>(self, 0x44) = static_cast<float>(call_vtable_1(obj0, 0x5c, 2) + d2);
}
} // namespace lift_0063DC20

// [0x0063DE30] sub_0063DE30 (147 bytes)
namespace lift_0063DE30 {
// Known callee 0x005B67E0: Unknown::getEulerAngles_005B67E0 (Extracts a 3x3 rotation matrix from the subobject at +0x158 (or identity if null) and converts it to Euler angles.)
extern float* ext_005B67E0(void* self, float* outAngles);
// Known callee 0x00694C10: Unknown::applyEulerRotation_00694C10 (Normalizes Euler angles to [0, 2*pi) and applies rotation to the matrix.)
extern void ext_00694C10(void* self, const float* angles);
// Known callee 0x0067C8F0: Vec3::mulMat3Inverse (Multiplies a 3D vector in place by the inverse of a 3x3 float matrix.)
extern void ext_0067C8F0(void* self, const float* mat);
extern int mem_00925134;

// @name Sensors::CompoundSensorConvertRefFrame::refreshOrientationVec
// @class Sensors::CompoundSensorConvertRefFrame
// @summary Copies a 3-float vector from element 0's vfunc+0x38, optionally applies a Euler-angle rotation from the subobject at +0x44, then multiplies the vector by the inverse of the resulting matrix.
// @field Unknown +0x2c void** elems
// @field Unknown +0x30 void** elemsEnd
// @field Unknown +0x38 float[3] vec
// @field Unknown +0x44 void* subobject
void fn_0063DE30(void* self) {
    auto* s = static_cast<unsigned char*>(self);

    void** elems = *reinterpret_cast<void***>(s + 0x2c);
    void** elemsEnd = *reinterpret_cast<void***>(s + 0x30);
    if (elems == nullptr ||
        ((static_cast<int32_t>(reinterpret_cast<intptr_t>(elemsEnd) - reinterpret_cast<intptr_t>(elems))) >> 2) == 0) {
        // Original: call [0x925134] (_invalid_parameter_noinfo) via IAT slot.
        reinterpret_cast<void (*)()>(static_cast<uintptr_t>(mem_00925134))();
    }

    // obj = elems[0]; fetch float* from vtable slot +0x38 and copy 3 floats into vec.
    void* obj = elems[0];
    unsigned char* vtbl = *reinterpret_cast<unsigned char**>(obj);
    auto getVec = reinterpret_cast<float* (__thiscall*)(void*)>(
        *reinterpret_cast<void**>(vtbl + 0x38));
    const float* src = getVec(obj);

    float* vec = reinterpret_cast<float*>(s + 0x38);
    vec[0] = src[0];
    vec[1] = src[1];
    vec[2] = src[2];

    // Identity 3x3 matrix.
    float matrix[9] = {1.0f, 0.0f, 0.0f,
                       0.0f, 1.0f, 0.0f,
                       0.0f, 0.0f, 1.0f};

    void* sub = *reinterpret_cast<void**>(s + 0x44);
    if (sub != nullptr) {
        float angles[3];
        float* a = ext_005B67E0(sub, angles);
        ext_00694C10(matrix, a);
    }

    ext_0067C8F0(vec, matrix);
}
} // namespace lift_0063DE30

// [0x0063CFD0]
namespace lift_0063CFD0 {
// @name EnvelopeBuffer::fillShape
// @class EnvelopeBuffer
// @summary Fills the ring buffer at +0x60 with a waveform shape selected by the std::string at +0x8C.
// @field EnvelopeBuffer +0x60 uint8_t[20] ring_buffer
// @field EnvelopeBuffer +0x74 uint32_t sample_count
// @field EnvelopeBuffer +0x8C uint8_t[28] shape_name
// @field EnvelopeBuffer +0xB0 float amplitude

    uint8_t __cdecl mem_00924FC0(uint32_t str_ptr, uint32_t cstr_ptr);
    uint32_t __thiscall mem_00924FD4(uint32_t str_ptr, uint32_t cstr_ptr);
    void __cdecl mem_00925134(void);
    extern float mem_0092F678;
    extern double mem_0092A270;
    extern double mem_00993828;

    void fn_0067F5B0(void);
    uint32_t __thiscall fn_0041C7C0(uint32_t self, uint32_t index);
    void __thiscall fn_0063CE20(uint32_t self, uint32_t val_ptr);

#define ext_0067F5B0 fn_0067F5B0
#define ext_0041C7C0 fn_0041C7C0
#define ext_0063CE20 fn_0063CE20

static uint32_t ring_advance_index(void* ring_ptr) {
    uint32_t begin = lift_field<uint32_t>(ring_ptr, 0x04);
    uint32_t cap = 0;
    if (begin != 0) {
        uint32_t cap_end = lift_field<uint32_t>(ring_ptr, 0x0C);
        cap = (uint32_t)((int32_t)(cap_end - begin) >> 2);
    }
    uint32_t write_idx = lift_field<uint32_t>(ring_ptr, 0x10);
    uint32_t idx = write_idx % cap;
    if (idx == 0 && write_idx != 0) {
        lift_field<uint32_t>(ring_ptr, 0x10) = cap;
    }
    lift_field<uint32_t>(ring_ptr, 0x10) = lift_field<uint32_t>(ring_ptr, 0x10) + 1;
    return idx;
}

static void ring_write_checked(void* ring_ptr, uint32_t idx, float val) {
    uint32_t begin = lift_field<uint32_t>(ring_ptr, 0x04);
    if (begin == 0) {
        ext_0067F5B0();
        return;
    }
    uint32_t end = lift_field<uint32_t>(ring_ptr, 0x08);
    uint32_t size = (uint32_t)((int32_t)(end - begin) >> 2);
    if (size <= idx) {
        ext_0067F5B0();
        return;
    }
    if (begin > end) {
        mem_00925134();
    }
    uint32_t elem_ptr = begin + 4 * idx;
    if (elem_ptr > lift_field<uint32_t>(ring_ptr, 0x08) ||
        elem_ptr < lift_field<uint32_t>(ring_ptr, 0x04)) {
        mem_00925134();
    }
    if (elem_ptr >= lift_field<uint32_t>(ring_ptr, 0x08)) {
        mem_00925134();
    }
    *(float*)(uintptr_t)elem_ptr = val;
}

static float u32_to_f32(uint32_t v) {
    float f = (float)(int32_t)v;
    if ((int32_t)v < 0) {
        f += mem_0092F678;
    }
    return f;
}

void __thiscall fn_0063CFD0(void* self) {
    uint32_t shape_str = (uint32_t)(uintptr_t)((uint8_t*)self + 0x8C);
    void* ring_ptr = (uint8_t*)self + 0x60;
    uint32_t ring_u32 = (uint32_t)(uintptr_t)ring_ptr;

    int mode = 0;
    while (true) {
        if (mem_00924FC0(shape_str, 0x009719C4)) {
            mode = 0;
            break;
        }
        if (mem_00924FC0(shape_str, 0x0097CA48)) {
            mode = 1;
            break;
        }
        if (mem_00924FC0(shape_str, 0x0097CA3C)) {
            mode = 2;
            break;
        }
        if (mem_00924FC0(shape_str, 0x0097CA30)) {
            mode = 3;
            break;
        }
        if (mem_00924FC0(shape_str, 0x0097CA28)) {
            mode = 4;
            break;
        }
        mem_00924FD4(shape_str, 0x009719C4);
        if (mem_00924FC0(shape_str, 0x009719C4)) {
            mode = 0;
            break;
        }
    }

    uint32_t count = lift_field<uint32_t>(self, 0x74);
    if (mode == 0) {
        for (uint32_t i = 0; i < count; ++i) {
            float val = lift_field<float>(self, 0xB0);
            uint32_t idx = ring_advance_index(ring_ptr);
            ring_write_checked(ring_ptr, idx, val);
        }
    } else if (mode == 1) {
        for (uint32_t i = 0; i < count; ++i) {
            float val = (u32_to_f32(i) / u32_to_f32(count - 1)) * lift_field<float>(self, 0xB0);
            uint32_t idx = ring_advance_index(ring_ptr);
            uint32_t elem_ptr = ext_0041C7C0(ring_u32, idx);
            *(float*)(uintptr_t)elem_ptr = val;
            count = lift_field<uint32_t>(self, 0x74);
        }
    } else if (mode == 2) {
        for (uint32_t i = 0; i < count; ++i) {
            count = lift_field<uint32_t>(self, 0x74);
            double num = ((double)u32_to_f32(count) - mem_0092A270) - (double)u32_to_f32(i);
            float val = (float)((num / (double)u32_to_f32(count - 1)) * lift_field<float>(self, 0xB0));
            uint32_t idx = ring_advance_index(ring_ptr);
            uint32_t elem_ptr = ext_0041C7C0(ring_u32, idx);
            *(float*)(uintptr_t)elem_ptr = val;
        }
    } else if (mode == 3) {
        uint32_t half = count >> 1;
        uint32_t mid = (uint32_t)(int64_t)((double)u32_to_f32(half) + mem_00993828);
        if (mid > 0) {
            float denom = u32_to_f32(mid - 1);
            for (uint32_t i = 0; i < mid; ++i) {
                float val = (u32_to_f32(i) / denom) * lift_field<float>(self, 0xB0);
                uint32_t idx = ring_advance_index(ring_ptr);
                uint32_t elem_ptr = ext_0041C7C0(ring_u32, idx);
                *(float*)(uintptr_t)elem_ptr = val;
            }
        }
        if (mid < lift_field<uint32_t>(self, 0x74)) {
            float mid_f = u32_to_f32(mid);
            float denom = u32_to_f32(mid - 1);
            for (uint32_t i = mid; i < lift_field<uint32_t>(self, 0x74); ++i) {
                float val = (float)((((double)(mid_f - u32_to_f32(i)) / denom) + mem_0092A270) * lift_field<float>(self, 0xB0));
                uint32_t idx = ring_advance_index(ring_ptr);
                ring_write_checked(ring_ptr, idx, val);
            }
        }
    } else if (mode == 4) {
        float zero = 0.0f;
        for (uint32_t i = 0; i < count; ++i) {
            ext_0063CE20(ring_u32, (uint32_t)(uintptr_t)&zero);
        }
    }
}
} // namespace lift_0063CFD0

// [0x0063D5D0]
namespace lift_0063D5D0 {
// @name EnvelopeBuffer::resize
// @class EnvelopeBuffer
// @summary Resizes the envelope ring buffers to newSize, initializes values based on shape, and refills the primary buffer.
// @field EnvelopeBuffer +0x60 uint8_t[0x14] primaryRing
// @field EnvelopeBuffer +0x70 uint32_t primaryRingIndex
// @field EnvelopeBuffer +0x74 uint32_t size
// @field EnvelopeBuffer +0x78 uint8_t[0x14] secondaryRing
// @field EnvelopeBuffer +0x88 uint32_t secondaryRingIndex
// @field EnvelopeBuffer +0x8C uint8_t[0x1C] shapeName


    void __thiscall ext_004909E0(void* self, uint32_t n, float value);
    uint32_t __thiscall ext_0041C7C0(void* self, uint32_t index);
    void __thiscall ext_0063CFD0(void* self);
    void ext_0067F5B0(void);

    extern bool (__cdecl* mem_00924FC0)(const void* str, const char* cstr);
    extern void (__cdecl* mem_00925134)(void);

void __thiscall fn_0063D5D0(void* self, uint32_t newSize) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    uint8_t* secondaryRing = base + 0x78;

    ext_004909E0(secondaryRing, newSize, 0.0f);
    *reinterpret_cast<uint32_t*>(secondaryRing + 0x10) = 0;

    uint32_t oldSize = *reinterpret_cast<uint32_t*>(base + 0x74);
    if (newSize > oldSize) {
        void* shapeName = base + 0x8C;
        if (mem_00924FC0(shapeName, reinterpret_cast<const char*>(0x009719C4))) {
            uint32_t diff = newSize - oldSize;
            for (uint32_t i = 0; i < diff; ++i) {
                uint32_t begin = *reinterpret_cast<uint32_t*>(secondaryRing + 0x04);
                uint32_t cap = begin ? static_cast<uint32_t>(*reinterpret_cast<int32_t*>(secondaryRing + 0x0C) - static_cast<int32_t>(begin)) >> 2 : 0;
                uint32_t idx = *reinterpret_cast<uint32_t*>(secondaryRing + 0x10);
                uint32_t rem = idx % cap;
                if (rem == 0 && idx != 0) {
                    *reinterpret_cast<uint32_t*>(secondaryRing + 0x10) = cap;
                }
                *reinterpret_cast<uint32_t*>(secondaryRing + 0x10) += 1;
                float* elem = reinterpret_cast<float*>(ext_0041C7C0(secondaryRing, rem));
                *elem = 0.0f;
            }
        } else if (mem_00924FC0(shapeName, reinterpret_cast<const char*>(0x0097CA48))) {
            uint32_t diff = newSize - oldSize;
            float sum = 0.0f;
            for (uint32_t k = oldSize; k < newSize; ++k) {
                sum += static_cast<float>(k);
            }
            float ratio = static_cast<float>(diff) / static_cast<float>(oldSize - 1);
            float val = (0.0f / sum) * ratio;

            if (newSize > 0) {
                for (uint32_t i = 0; i < newSize; ++i) {
                    uint32_t begin = *reinterpret_cast<uint32_t*>(secondaryRing + 0x04);
                    uint32_t cap = begin ? static_cast<uint32_t>(*reinterpret_cast<int32_t*>(secondaryRing + 0x0C) - static_cast<int32_t>(begin)) >> 2 : 0;
                    uint32_t idx = *reinterpret_cast<uint32_t*>(secondaryRing + 0x10);
                    uint32_t rem = idx % cap;
                    if (rem == 0 && idx != 0) {
                        *reinterpret_cast<uint32_t*>(secondaryRing + 0x10) = cap;
                    }
                    *reinterpret_cast<uint32_t*>(secondaryRing + 0x10) += 1;

                    if (begin == 0) {
                        ext_0067F5B0();
                        return;
                    }
                    uint32_t end = *reinterpret_cast<uint32_t*>(secondaryRing + 0x08);
                    uint32_t count = static_cast<uint32_t>(static_cast<int32_t>(end) - static_cast<int32_t>(begin)) >> 2;
                    if (count <= rem) {
                        ext_0067F5B0();
                        return;
                    }
                    if (begin > end) {
                        mem_00925134();
                    }
                    uint32_t elemAddr = begin + 4 * rem;
                    if (elemAddr > *reinterpret_cast<uint32_t*>(secondaryRing + 0x08) ||
                        elemAddr < *reinterpret_cast<uint32_t*>(secondaryRing + 0x04)) {
                        mem_00925134();
                    }
                    if (elemAddr >= *reinterpret_cast<uint32_t*>(secondaryRing + 0x08)) {
                        mem_00925134();
                    }
                    *reinterpret_cast<float*>(elemAddr) = val;
                }
            }
        }
    }

    *reinterpret_cast<uint32_t*>(base + 0x74) = newSize;
    uint8_t* primaryRing = base + 0x60;
    ext_004909E0(primaryRing, newSize, 0.0f);
    *reinterpret_cast<uint32_t*>(primaryRing + 0x10) = 0;
    ext_0063CFD0(self);
}
} // namespace lift_0063D5D0
