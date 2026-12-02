// Lifted C++ translation unit: lifted/leaf/tiny_720000.cpp
#include "lift_compat.h"
extern "C" void __fastcall ext_00722F80(void* self);
extern "C" void __cdecl ext_006A5C5C(void* ptr);
extern "C" void ext_007892B0(void);
extern "C" void __fastcall ext_006E7460(void* self);
extern "C" void __fastcall ext_00755000(void* self);
extern "C" void __fastcall ext_0072B180(void* self);
extern "C" void __fastcall ext_0072B2C0(void* self);
extern "C" int mem_00996810;
extern "C" void __fastcall ext_006D7910(void* self);

extern "C" void __fastcall ext_006D7910(void* self);
// @name sub_00722F60
// @summary MSVC scalar deleting destructor: calls sub_00722F80 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00722F60(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00722F80(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
extern "C" void __fastcall ext_0072B330(void* self);
extern "C" int32_t mem_00B600A0;
extern "C" int32_t mem_00B600B0;
extern "C" int mem_00B600A8;
extern "C" void __fastcall ext_0072B990(void* self);
extern "C" int32_t mem_00B60288;
extern "C" int32_t mem_00B60298;
extern "C" int mem_00B60290;
extern "C" void __fastcall ext_0072CD20(void* self);
extern "C" void __fastcall ext_0072CFB0(void* self);
#include <cstdint>

// [0x00723A30] sub_00723A30 (16 bytes)
// @name FbxWriter::thunk_ReleaseOwnedObjects
// @class FbxWriter
// @summary Pure jump thunk forwarding to sub_007892B0.
extern "C" void fn_00723A30(void) {
    ext_007892B0();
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
extern "C" void __fastcall fn_00728D40(void* self) {
    ext_006E7460(static_cast<char*>(self) + 0xEF0);
}

// [0x00728D50] sub_00728D50 (16 bytes)
// @name thisAdjustor_0xEF0
// @summary This-adjustor thunk: adjusts `this` by +0xEF0 and tail-calls sub_00755000.
extern "C" void __fastcall fn_00728D50(void* self) {
    ext_00755000(static_cast<char*>(self) + 0xEF0);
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
extern "C" void __fastcall fn_0072B1D0(void* self) {
    void* delegate_obj = lift_field<void*>(self, 0x0);
    ext_0072B180(delegate_obj);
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
void ext_006B9D70(void);

// @name tailCall_006B9D70_mem_00B600B8
// @summary Loads global 0x00B600B8 into ECX and tail-calls sub_006B9D70.
void fn_0072B840(void) {
    (void)mem_00B600B8;
    ext_006B9D70();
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
namespace lift_005B72E0 {
extern void ext_00789BE0(void* self);

// @name ForwardToSubobject158
// @summary Loads the DWORD at +0x158; if non-zero, tail-forwards to ext_005CE9B0 with it as self.
// @field Unknown +0x158 DWORD field_0x158
void fn_00726690(void* self) {
    DWORD sub = *reinterpret_cast<DWORD*>(static_cast<unsigned char*>(self) + 0x250);
    if (sub != 0) {
        ext_00789BE0(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)));
    }
}
} // namespace lift_005B72E0
} // namespace lift_00726690

// [0x0072B1C0] sub_0072B1C0 (16 bytes)
namespace lift_0072B1C0 {
// @name GetVtableSlot3
// @summary Auto-lifted identical-shape clone of 0x006BB7D0 (GetVtableSlot3).
namespace lift_006BB7D0 {
// @name GetVtableSlot3
// @summary Returns the function pointer stored at vtable offset +0x0C (slot 3) of the object's vtable.
// @field Unknown +0x00 uint32_t vtable (vptr)
uint32_t fn_0072B1C0(void* self) {
    // mov eax, [ecx]        -> vtable = *(uint32_t*)self
    uint32_t vtable = lift_field<uint32_t>(self, 0x00);
    // mov eax, [eax + 0xc]  -> return *(uint32_t*)(vtable + 0x0C)
    void* vtable_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(vtable));
    return lift_field<uint32_t>(vtable_ptr, 0x4);
}
} // namespace lift_006BB7D0
} // namespace lift_0072B1C0

// [0x00722170] sub_00722170 (16 bytes)
namespace lift_00722170 {
// @name LoadConstantOne
// @summary Auto-lifted identical-shape clone of 0x006D9020 (Unknown::LoadConstantOne).
namespace lift_006D9020 {
extern double mem_00AACAE0;

// @name LoadConstantOne
// @summary Returns the double constant 1.0 (loaded from .rdata mem_0092A270); result is the float return value.
double fn_00722170(void) {
    return mem_00AACAE0;
}
} // namespace lift_006D9020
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
extern void __fastcall ext_00714570(void* self);

// @name call_InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x007142C0 (sub_007142C0).
namespace lift_007142C0 {
// @name call_InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_InitAndReturnSelf
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_00714570(void);

extern uint8_t mem_00B60020[];

extern void fn_0072B860(void) {
    (void)mem_00B60020;
    ext_00714570();
}
} // namespace lift_007AE0A0
} // namespace lift_007142C0
} // namespace lift_0072B860

// [0x0072B880] sub_0072B880 (10 bytes)
namespace lift_0072B880 {
extern void __fastcall ext_006D80A0(void* self);

// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007142C0 (sub_007142C0).
namespace lift_007142C0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.


void ext_006D80A0(void);

extern uint8_t mem_00B60020[];

extern void fn_0072B880(void) {
    (void)mem_00B60020;
    ext_006D80A0();
}
} // namespace lift_007AE0A0
} // namespace lift_007142C0
} // namespace lift_0072B880
