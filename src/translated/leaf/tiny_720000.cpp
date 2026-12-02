// Translated C++20 unit: src/translated/leaf/tiny_720000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>

extern "C" int mem_00996810;

// @name FbxImporter::scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00722F80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00722F60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00722F80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
extern "C" int32_t mem_00B600A0;
extern "C" int32_t mem_00B600B0;
extern "C" int mem_00B600A8;
extern "C" int32_t mem_00B60288;
extern "C" int32_t mem_00B60298;
extern "C" int mem_00B60290;

// [0x00723A30] sub_00723A30 (16 bytes)
// @name FbxWriter::thunk_ReleaseOwnedObjects
// @class FbxWriter
// @summary Pure jump thunk forwarding to sub_007892B0.
extern "C" void fn_00723A30(void) {
    ext_007892B0(static_cast<void*>(nullptr));
}

// [0x00728D30] sub_00728D30 (16 bytes)
// @name getSubobject_0xEF0
// @summary Returns pointer to subobject/field at offset +0xEF0.
extern "C" void* __fastcall fn_00728D30(void* self) {
    return static_cast<char*>(self) + 0xEF0;
}

// [0x00728D40] sub_00728D40 (16 bytes)
// @name thisAdjustor_0xEF0_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0xEF0 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_00728D40(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0xEF0);
}

// [0x00728D50] sub_00728D50 (16 bytes)
// @name thisAdjustor_0xEF0
// @summary This-adjustor thunk: adjusts `this` by +0xEF0 and tail-calls sub_00755000.
extern "C" int32_t __fastcall fn_00728D50(void* self) {
    return ext_00755000(static_cast<char*>(self) + 0xEF0);
}

// [0x0072B120] sub_0072B120 (16 bytes)
// @name setField_0x1C8
// @summary Setter storing int32_t argument into field at offset +0x1C8.
extern "C" void __fastcall fn_0072B120(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x1C8) = value;
}

// [0x0072B1D0] sub_0072B1D0 (16 bytes)
// @name forwardMember_0x0
// @summary Member forwarding thunk: loads subobject pointer at +0x0 and tail-calls sub_0072B180.
extern "C" DWORD __fastcall fn_0072B1D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x0);
    return ext_0072B180(delegate_obj);
}

// [0x0072B2A0] sub_0072B2A0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0072B2C0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0072B2A0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072B2C0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0072B2C0] sub_0072B2C0 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00996810 and tail-calls base destructor sub_006D7910.
extern "C" void __fastcall fn_0072B2C0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00996810;
    ext_006D7910(self);
}

// [0x0072B310] sub_0072B310 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0072B330 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0072B310(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072B330(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0072B7B0] sub_0072B7B0 (6 bytes)
// @name getGlobal_00B600A0
// @summary Returns global int32 value from mem_00B600A0.
extern "C" int32_t __cdecl fn_0072B7B0(void) {
    return mem_00B600A0;
}

// [0x0072B7C0] sub_0072B7C0 (6 bytes)
// @name getGlobal_00B600B0
// @summary Returns global int32 value from mem_00B600B0.
extern "C" int32_t __cdecl fn_0072B7C0(void) {
    return mem_00B600B0;
}

// [0x0072B7D0] sub_0072B7D0 (6 bytes)
// @name getGlobalPtr_00B600A8
// @summary Returns address of global mem_00B600A8.
extern "C" void* __cdecl fn_0072B7D0(void) {
    return &mem_00B600A8;
}

// [0x0072B970] sub_0072B970 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0072B990 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0072B970(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072B990(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0072CCD0] sub_0072CCD0 (6 bytes)
// @name getGlobal_00B60288
// @summary Returns global int32 value from mem_00B60288.
extern "C" int32_t __cdecl fn_0072CCD0(void) {
    return mem_00B60288;
}

// [0x0072CCE0] sub_0072CCE0 (6 bytes)
// @name getGlobal_00B60298
// @summary Returns global int32 value from mem_00B60298.
extern "C" int32_t __cdecl fn_0072CCE0(void) {
    return mem_00B60298;
}

// [0x0072CCF0] sub_0072CCF0 (6 bytes)
// @name getGlobalPtr_00B60290
// @summary Returns address of global mem_00B60290.
extern "C" void* __cdecl fn_0072CCF0(void) {
    return &mem_00B60290;
}

// [0x0072CD00] sub_0072CD00 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0072CD20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0072CD00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072CD20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0072CF90] sub_0072CF90 (30 bytes)
// @name FbxImporter::scalarDeletingDestructor
// @class FbxImporter
// @summary MSVC scalar deleting destructor: calls sub_0072CFB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0072CF90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0072CFB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0072B840]
namespace lift_0072B840 {
extern uint8_t mem_00B600B8[];

// @name tailCall_006B9D70_mem_00B600B8
// @summary Loads global 0x00B600B8 into ECX and tail-calls sub_006B9D70.
void fn_0072B840(void) {
    (void)mem_00B600B8;
    ext_006B9D70(static_cast<void*>(nullptr));
}
} // namespace lift_0072B840

// [0x0072DB80]
namespace lift_0072DB80 {
// @name hasField_AC
// @summary Returns 1 if the dword at this+0xAC is nonzero, otherwise 0.
// @field Unknown +0xAC uint32_t field_0xAC

struct Unknown {
    uint8_t pad_0000[0xAC];
    uint32_t field_0xAC;
};

uint32_t Unknown_hasField_AC(const Unknown* self) {
    return self->field_0xAC != 0 ? 1u : 0u;
}
} // namespace lift_0072DB80

// [0x0072DC50] sub_0072DC50 (15 bytes)
namespace lift_0072DC50 {
// @name VirtualCall_Slot7_Forward
// @summary Thiscall wrapper: calls vtable slot 7 (+0x1c) on self with (0, arg) and returns its result.
// @field Unknown +0x00 void** field_0x00

// Pointer to a thiscall method taking (this, int, int) and returning DWORD.
// On 32-bit MSVC, __thiscall places `this` in ECX and the rest on the stack.
typedef DWORD(__thiscall* VSlotFn)(void* self, DWORD a, DWORD b);

DWORD __thiscall fn_0072DC50(void* self, DWORD arg) {
    // [ecx] -> vtable; vtbl[7] is byte offset +0x1c on the 32-bit target.
    void** vtbl = *reinterpret_cast<void***>(self);
    VSlotFn slot = reinterpret_cast<VSlotFn>(vtbl[7]);
    // Original pushes arg, then 0, so the callee receives (self, 0, arg).
    return slot(self, 0, arg);
}
} // namespace lift_0072DC50

// [0x00726690] sub_00726690 (16 bytes)
namespace lift_00726690 {
// @name ForwardToSubobject158
// @summary Auto-lifted identical-shape clone of 0x005B72E0 (Unknown::ForwardToSubobject158).

// @field Unknown +0x158 DWORD field_0x158
void fn_00726690(void* self) {
    DWORD sub = *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x250);
    if (sub != 0) {
        ext_00789BE0(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)));
    }
}
} // namespace lift_00726690

// [0x0072B1C0] sub_0072B1C0 (16 bytes)
namespace lift_0072B1C0 {
// @name GetVtableSlot3
// @summary Auto-lifted identical-shape clone of 0x006BB7D0 (GetVtableSlot3).
// @field Unknown +0x00 uint32_t vtable (vptr)
uint32_t fn_0072B1C0(void* self) {
    // mov eax, [ecx]        -> vtable = *(uint32_t*)self
    uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov eax, [eax + 0xc]  -> return *(uint32_t*)(vtable + 0x0C)
    void* vtable_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtable));
    return lift_field<uint32_t>(vtable_ptr, 0x4);
}
} // namespace lift_0072B1C0

// [0x00722170] sub_00722170 (16 bytes)
namespace lift_00722170 {
// @name LoadConstantOne
// @summary Auto-lifted identical-shape clone of 0x006D9020 (Unknown::LoadConstantOne).
extern double mem_00AACAE0;

double fn_00722170(void) {
    return mem_00AACAE0;
}
} // namespace lift_00722170

// [0x0072B1B0]
namespace lift_0072B1B0 {
// @name getInnerDword
// @summary Reads the pointer stored at offset 0 of this, then returns the dword at offset 0 of that pointed-to object.
// @field <this> +0x00 pointer field_0x00 (pointer to inner object)
// @field <inner> +0x00 uint32 field_0x00 (returned value)

uint32_t getInnerDword(uint32_t* this_) {
    uint32_t inner = *this_;
    uint32_t value = *reinterpret_cast<uint32_t*>(inner);
    return value;
}
} // namespace lift_0072B1B0

// [0x00728DE0] sub_00728DE0 (16 bytes)
namespace lift_00728DE0 {
// @name storeDwordThroughThis
// @summary Stores the single stack argument into the DWORD at *this and returns this (thiscall, ret 4).
// @field Unknown +0x00 DWORD field_0x00
void* fn_00728DE0(void* self, uint32_t value) {
    *static_cast<uint32_t*>(self) = value;
    return self;
}
} // namespace lift_00728DE0

// [0x00722190]
namespace lift_00722190 {
// @name getGlobalFlag00AACAF0
// @summary Reads and returns the byte flag at 0x00AACAF0.
extern uint8_t mem_00AACAF0;

uint8_t __cdecl sub_00722190() {
    return mem_00AACAF0;
}
} // namespace lift_00722190

// [0x00722180]
namespace lift_00722180 {
extern uint8_t mem_00B5FFC4;

// @name getGlobalFlag_00B5FFC4
// @summary Reads and returns the byte value at global address 0x00B5FFC4.
uint8_t sub_00722180() {
    return mem_00B5FFC4;
}
} // namespace lift_00722180

// [0x00722720]
namespace lift_00722720 {
// @name mulSquareDouble
// @summary Computes (a * a) * b for two double-precision arguments.
double sub_00722720(double a, double b) {
    return (a * a) * b;
}
} // namespace lift_00722720

// [0x0072DC60]
namespace lift_0072DC60 {
// @name ForwardArgsToVirtualSlot8
// @summary Calls virtual slot 0x20 (index 8) with (this, arg1, arg2, 0) and returns its result; callee pops its three stack args.
// @field Unknown +0x00 void* vtable

// Thiscall virtual slot: this in ecx, three stack arguments (callee pops them via ret 0x0C).
typedef DWORD (__thiscall* VirtualSlot8Fn)(void* self, DWORD a0, DWORD a1, DWORD a2);

DWORD __thiscall fn_0072DC60(void* self, DWORD arg1, DWORD arg2) {
    void* vtable = lift_field<void*>(self, 0x00);
    VirtualSlot8Fn slot = lift_field<VirtualSlot8Fn>(vtable, 0x20);
    return slot(self, arg1, arg2, 0);
}
} // namespace lift_0072DC60

// [0x00722000] sub_00722000 (21 bytes)
namespace lift_00722000 {
extern int mem_00B5FFB8;
extern int mem_00B5FFBC;

// @name initGlobalPair
// @summary Stores two constant DWORDs into globals mem_00B5FFB8 and mem_00B5FFBC.
void fn_00722000(void* self) {
    (void)self;
    mem_00B5FFB8 = 0x5bc37ea8;
    mem_00B5FFBC = 0;
}
} // namespace lift_00722000

// [0x0072C050] sub_0072C050 (16 bytes)
namespace lift_0072C050 {
// @name setField_0x14
// @summary Setter storing uint8_t argument into field at offset +0x14.
extern void __fastcall fn_0072C050(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x14) = value;
}
} // namespace lift_0072C050

// [0x0072B860] sub_0072B860 (10 bytes)
namespace lift_0072B860 {

// @name call_InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x007142C0 (sub_007142C0).



extern uint8_t mem_00B60020[];

extern void fn_0072B860(void) {
    (void)mem_00B60020;
    ext_00714570(static_cast<void*>(nullptr));
}
} // namespace lift_0072B860

// [0x0072B880] sub_0072B880 (10 bytes)
namespace lift_0072B880 {

// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007142C0 (sub_007142C0).



extern uint8_t mem_00B60020[];

extern void fn_0072B880(void) {
    (void)mem_00B60020;
    ext_006D80A0();
}
} // namespace lift_0072B880

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_00722F60(void* p0, int p1, unsigned int p2) { return ::fn_00722F60(p0, p1, p2); }
void ext_00723A30(void* p0) { (void)p0; ::fn_00723A30(); }
void* ext_00728D30(void* p0) { return ::fn_00728D30(p0); }
int32_t ext_00728D40(void* p0) { return ::fn_00728D40(p0); }
int32_t ext_00728D50(void* p0) { return ::fn_00728D50(p0); }
void ext_0072B120(void* p0, int p1, int32_t p2) { ::fn_0072B120(p0, p1, p2); }
DWORD ext_0072B1D0(void* p0) { return ::fn_0072B1D0(p0); }
void* ext_0072B2A0(void* p0, int p1, unsigned int p2) { return ::fn_0072B2A0(p0, p1, p2); }
void ext_0072B2C0(void* p0) { ::fn_0072B2C0(p0); }
void* ext_0072B310(void* p0, int p1, unsigned int p2) { return ::fn_0072B310(p0, p1, p2); }
int32_t ext_0072B7B0() { return ::fn_0072B7B0(); }
int32_t ext_0072B7C0() { return ::fn_0072B7C0(); }
void* ext_0072B7D0() { return ::fn_0072B7D0(); }
void* ext_0072B970(void* p0, int p1, unsigned int p2) { return ::fn_0072B970(p0, p1, p2); }
int32_t ext_0072CCD0() { return ::fn_0072CCD0(); }
int32_t ext_0072CCE0() { return ::fn_0072CCE0(); }
void* ext_0072CCF0() { return ::fn_0072CCF0(); }
void* ext_0072CD00(void* p0, int p1, unsigned int p2) { return ::fn_0072CD00(p0, p1, p2); }
void* ext_0072CF90(void* p0, int p1, unsigned int p2) { return ::fn_0072CF90(p0, p1, p2); }
void ext_0072B840() { lift_0072B840::fn_0072B840(); }
DWORD ext_0072DC50(void* p0, DWORD p1) { return lift_0072DC50::fn_0072DC50(p0, p1); }
void ext_00726690(void* p0) { lift_00726690::fn_00726690(p0); }
uint32_t ext_0072B1C0(void* p0) { return lift_0072B1C0::fn_0072B1C0(p0); }
double ext_00722170() { return lift_00722170::fn_00722170(); }
void* ext_00728DE0(void* p0, uint32_t p1) { return lift_00728DE0::fn_00728DE0(p0, p1); }
DWORD ext_0072DC60(void* p0, DWORD p1, DWORD p2) { return lift_0072DC60::fn_0072DC60(p0, p1, p2); }
void ext_00722000(void* p0) { lift_00722000::fn_00722000(p0); }
void ext_0072C050(void* p0, int p1, uint8_t p2) { lift_0072C050::fn_0072C050(p0, p1, p2); }
void ext_0072B860() { lift_0072B860::fn_0072B860(); }
void ext_0072B880() { lift_0072B880::fn_0072B880(); }
