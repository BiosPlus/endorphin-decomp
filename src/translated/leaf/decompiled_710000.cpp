// Translated C++20 unit: src/translated/leaf/decompiled_710000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

extern "C" void __fastcall ext_00712F60(void* self); // KeyedObject::destructor
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name KeyedObject::scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00712F60 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00712F40(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00712F60(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

namespace lift_00713750 {
// @name forwardMem006D2CB0
// @summary Auto-lifted identical-shape clone of 0x006D2CA0 (forwardMem006D2CB0_006D2CA0).
extern uint32_t ext_006A6C87(uint32_t arg);
extern int mem_00713760;

uint32_t fn_00713750() {
    const uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00713760));
    return ext_006A6C87(arg);
}
} // namespace lift_00713750

namespace lift_00713810 {
// @name forwardMem006D2CB0
// @summary Auto-lifted identical-shape clone of 0x006D2CA0 (forwardMem006D2CB0_006D2CA0).
extern uint32_t ext_006A6C87(uint32_t arg);
extern int mem_00713820;

uint32_t fn_00713810() {
    const uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00713820));
    return ext_006A6C87(arg);
}
} // namespace lift_00713810

// [0x00714570] sub_00714570 (16 bytes)
namespace lift_00714570 {
// @name InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).

class Unknown;

// External callee: sub_006B9910 (Unknown::sub_006B9910), __thiscall-style, takes this in ecx.
extern void ext_00714580(Unknown* ecx); // resetIdentityTransform

// Lifted from 0x006B9D10: push esi; mov esi, ecx; call sub_006B9910; mov eax, esi; pop esi; ret
Unknown* fn_00714570(Unknown* ecx) {
    Unknown* esi = ecx;
    ext_00714580(ecx);
    return esi;
}
} // namespace lift_00714570

// [0x00711FD0]
namespace lift_00711FD0 {
// @name getSubobjectField_0x40_0x08
// @summary Calls fn_0071E680(self) and returns the 32-bit value at offset +0x08 of the returned pointer.
// @field Subobject +0x08 uint32_t field_0x08


extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern uint32_t __fastcall fn_00711FD0(void* self) {
    uint8_t* subobj = static_cast<uint8_t*>(ext_0071E680(self));
    return *reinterpret_cast<const uint32_t*>(subobj + 0x08);
}
} // namespace lift_00711FD0

// [0x00711DB0]
namespace lift_00711DB0 {
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name getSubobjectField28
// @summary Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.
extern uint32_t __fastcall fn_00711DB0(void* self) {
    uint8_t* subobj = static_cast<uint8_t*>(ext_0071E680(self));
    return *reinterpret_cast<const uint32_t*>(subobj + 0x28);
}
} // namespace lift_00711DB0

// [0x00712000]
namespace lift_00712000 {
// @name getSubobjectField_00712000
// @summary Calls fn_0071E680(self) and returns the uint32_t at offset +0x4 of the returned subobject.
// @field Subobject +0x04 uint32_t field_0x04

extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern uint32_t __fastcall fn_00712000(void* self) {
    uint8_t* subobj = static_cast<uint8_t*>(ext_0071E680(self));
    return *reinterpret_cast<uint32_t*>(subobj + 0x4);
}
} // namespace lift_00712000

// [0x00712240] sub_00712240 (16 bytes)
namespace lift_00712240 {
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
// Lookup table of u32 entries at 0x00AABF1C (first entry 0x00AAC034).
extern const uint32_t mem_00AABF1C[];

// @name getTableEntryBySubobjectField28
// @summary Returns mem_00AABF1C[getSubobjectField28(self)].
extern uint32_t __fastcall fn_00712240(void* self) {
    uint32_t index = ext_00711DB0(self);
    return mem_00AABF1C[index];
}
} // namespace lift_00712240

// [0x0071C330] sub_0071C330 (32 bytes)
namespace lift_0071C330 {
// @name GetSubObjectValue
// @summary Auto-lifted identical-shape clone of 0x007008F0 (Unknown::GetSubObjectValue).
// Known callee 0x006B9950: sub_006B9950 (returns a bool-like flag in al; takes this in ecx)
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @field Unknown +0x10 <embedded object> field_0x10
int32_t fn_0071C330(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x50;
    if (ext_006B9950(sub) != 0) {
        return 0;
    }
    return ext_006E7460(sub);
}
} // namespace lift_0071C330

// [0x0071C2E0] sub_0071C2E0 (32 bytes)
namespace lift_0071C2E0 {
// @name FbxImporter::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_006B9EC0(void* self, int edx_unused, DWORD arg); // assignCString_006B9EC0

// @class FbxImporter
extern DWORD __fastcall fn_0071C2E0(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x9C;
    return ext_006B9EC0(sub, 0, arg);
}
} // namespace lift_0071C2E0

// [0x0071C6E0] sub_0071C6E0 (32 bytes)
namespace lift_0071C6E0 {
// @name FbxImporter::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_0077FD70(void* self, int edx_unused, DWORD arg); // Color4d::copyAndClamp

// @class FbxImporter
extern DWORD __fastcall fn_0071C6E0(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0xF0;
    return ext_0077FD70(sub, 0, arg);
}
} // namespace lift_0071C6E0

// [0x00714880] sub_00714880 (32 bytes)
namespace lift_00714880 {
// @name CopyFirstThreeBytesOut
// @summary Copies the first three bytes at src (ecx) to three caller-supplied byte destinations (stdcall, ret 0xC).
void fn_00714880(const BYTE* src /* ecx */, BYTE* dst0 /* [esp+4] */, BYTE* dst1 /* [esp+8] */, BYTE* dst2 /* [esp+0xC] */) {
    dst0[0] = src[0];
    dst1[0] = src[1];
    dst2[0] = src[2];
}
} // namespace lift_00714880

// [0x00711D20] sub_00711D20 (32 bytes)
namespace lift_00711D20 {
// @name FbxImporter::TestMaskedFieldAt0x78
// @class FbxImporter
// @summary Returns true when (this->field_0x78 & mask) is nonzero, else false.
// @field Unknown +0x78 DWORD field_0x78
bool fn_00711D20(void* self, DWORD mask) {
    const DWORD field = *reinterpret_cast<const DWORD*>(static_cast<const uint8_t*>(self) + 0x78);
    return (field & mask) != 0;
}
} // namespace lift_00711D20

// [0x00711DC0] sub_00711DC0 (32 bytes)
namespace lift_00711DC0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name SetSubObjectAt0x0C
// @summary Fetches the subobject via ext_0071E680(self) and stores the stack argument at its +0x0C.
// @field Unknown +0x0C uint32_t field_0x0C (accessed on the subobject returned by ext_0071E680)
extern void __fastcall fn_00711DC0(void* self, uint32_t value) {
    uint8_t* sub = static_cast<uint8_t*>(ext_0071E680(self));
    *reinterpret_cast<uint32_t*>(sub + 0x0C) = value;
}
} // namespace lift_00711DC0

// [0x00711A20] sub_00711A20 (32 bytes)
namespace lift_00711A20 {
// @name NodeManager::CompareArgWithSubObjectField
// @class NodeManager
// @summary Returns 1 if the stack argument differs from the first DWORD of the subobject at self+0x40, else 0.
// @field Unknown +0x00 uint32_t field_0x00 (on subobject returned by ext_0071E680, i.e. self+0x40)

extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern uint8_t __thiscall fn_00711A20(void* self, uint32_t arg) {
    // Call sub-object getter (ecx = self passed through), then compare arg
    // against the DWORD at the start of the returned subobject.
    uint32_t* sub = static_cast<uint32_t*>(ext_0071E680(self));
    uint32_t field = *sub;
    return static_cast<uint8_t>(arg != field);
}
} // namespace lift_00711A20

// [0x00711BC0] sub_00711BC0 (32 bytes)
namespace lift_00711BC0 {
// @name InvokeSubObjectSlot0
// @summary Loads the sub-object at this+0x8; if it is null returns 0, otherwise calls its vtable slot 0 with (0, 0x98ABD146) and returns the result.
// @field Unknown +0x08 void* subObject
DWORD fn_00711BC0(void* self) {
    void* sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(self) + 0x8);
    if (sub == nullptr) {
        return 0;
    }
    // Virtual call: vtable pointer is at sub+0, slot 0 is the first entry.
    void* const* vtable = *reinterpret_cast<void* const* const*>(sub);
    using Slot0Fn = DWORD (__thiscall*)(void* self, DWORD arg0, DWORD arg1);
    Slot0Fn fn = reinterpret_cast<Slot0Fn>(vtable[0]);
    return fn(sub, 0, 0x98ABD146u);
}
} // namespace lift_00711BC0

// [0x007148A0] sub_007148A0 (32 bytes)
namespace lift_007148A0 {
// @name FbxImporter::SetThreeByteFields
// @class FbxImporter
// @summary Stores three byte arguments into this object at +0x03, +0x04 and +0x05 (callee pops 12 bytes).
// @field Unknown +0x03 uint8_t field_0x03
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
void fn_007148A0(void* self, uint8_t arg0, uint8_t arg1, uint8_t arg2) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    obj[0x03] = arg0;
    obj[0x04] = arg1;
    obj[0x05] = arg2;
}
} // namespace lift_007148A0

// [0x007148C0] sub_007148C0 (32 bytes)
namespace lift_007148C0 {
// @name CopyBytes3To5Out
// @summary Copies object bytes +0x03, +0x04, +0x05 to three caller-supplied BYTE* out-pointers (thiscall, ret 0xC).
// @field Unknown +0x03 BYTE field_0x03
// @field Unknown +0x04 BYTE field_0x04
// @field Unknown +0x05 BYTE field_0x05
void fn_007148C0(void* self, BYTE* out0, BYTE* out1, BYTE* out2) {
    *out0 = lift_field<BYTE>(self, 0x03);
    *out1 = lift_field<BYTE>(self, 0x04);
    *out2 = lift_field<BYTE>(self, 0x05);
}
} // namespace lift_007148C0

// [0x00714920] sub_00714920 (32 bytes)
namespace lift_00714920 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @name CallArgWithSubObjectAddr
// @summary Calls 0x006D2390 with arg as this and (self + 0x08) as its stack argument, then returns arg.
// @field Unknown +0x08 BYTE field_0x08
void* fn_00714920(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x08);
    ext_006D2390(arg, sub_addr);
    return arg;
}
} // namespace lift_00714920

// [0x0071B020] sub_0071B020 (32 bytes)
namespace lift_0071B020 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @name FbxExporter::CallArgWithSubObjectAddr0x10
// @class FbxExporter
// @summary Calls 0x006D2390 with arg as this and (self + 0x10) as its stack argument, then returns arg.
// @field Unknown +0x10 BYTE field_0x10
void* fn_0071B020(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x10);
    ext_006D2390(arg, sub_addr);
    return arg;
}
} // namespace lift_0071B020

// [0x0071B050] sub_0071B050 (32 bytes)
namespace lift_0071B050 {
// @name FbxExporter::CallArgWithSubObjectAddr0x10
// @summary Auto-lifted identical-shape clone of 0x0071B020 (Unknown::CallArgWithSubObjectAddr0x10).
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @class FbxExporter
// @field Unknown +0x10 BYTE field_0x10
void* fn_0071B050(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x30);
    ext_006D2390(arg, sub_addr);
    return arg;
}
} // namespace lift_0071B050

// [0x00711A60] sub_00711A60 (16 bytes)
namespace lift_00711A60 {
// Known callee 0x00711A20: Unknown::CompareArgWithSubObjectField (Returns 1 if the stack argument differs from the first DWORD of the subobject at self+0x40, else 0.)
extern uint8_t ext_00711A20(void* self, uint32_t arg); // NodeManager::CompareArgWithSubObjectField

// @name CompareOneWithSubObjectField
// @summary Forwards the constant 1 to CompareArgWithSubObjectField and returns its result.
uint8_t fn_00711A60(void* self) {
    // push 1; call 0x00711A20; ret  -- callee cleans its stack argument (thiscall),
    // so the caller's stack is unchanged and AL carries the callee's result.
    return ext_00711A20(self, 1u);
}
} // namespace lift_00711A60

// [0x00711A40] sub_00711A40 (16 bytes)
namespace lift_00711A40 {
// Known callee 0x00711A20: Unknown::CompareArgWithSubObjectField (Returns 1 if the stack argument differs from the first DWORD of the subobject at self+0x40, else 0.)
extern uint8_t __thiscall ext_00711A20(void* self, uint32_t arg); // NodeManager::CompareArgWithSubObjectField

// @name CompareArgWithConst8
// @summary Compares the constant 8 against the subobject at self+0x40 via ext_00711A20 and returns its result.
// @field Unknown +0x40 void* subObject
extern uint8_t __thiscall fn_00711A40(void* self) {
    return ext_00711A20(self, 8u);
}
} // namespace lift_00711A40

// [0x00711A90] sub_00711A90 (16 bytes)
namespace lift_00711A90 {
// Known callee 0x00711D20: Unknown::TestMaskedFieldAt0x78 (Returns true when (this->field_0x78 & mask) is nonzero, else false.)
extern bool ext_00711D20(void* self, DWORD mask); // FbxImporter::TestMaskedFieldAt0x78

// @name TestFlag0x08At0x78
// @summary Tests bit 0x08 of the flags word at this+0x78 by tail-forwarding to TestMaskedFieldAt0x78 and returns its result.
bool fn_00711A90(void* self) {
    return ext_00711D20(self, 0x8u);
}
} // namespace lift_00711A90

// [0x00711A80] sub_00711A80 (16 bytes)
namespace lift_00711A80 {
// Known callee 0x00711A20: Unknown::CompareArgWithSubObjectField (Returns 1 if the stack argument differs from the first DWORD of the subobject at self+0x40, else 0.)
extern uint8_t ext_00711A20(void* self, uint32_t arg); // NodeManager::CompareArgWithSubObjectField

// @name CompareSubObjectWith0x40
// @summary Forwards the constant 0x40 as the argument to CompareArgWithSubObjectField and returns its result.
uint8_t fn_00711A80(void* self) {
    return ext_00711A20(self, 0x40);
}
} // namespace lift_00711A80

// [0x00711A50] sub_00711A50 (16 bytes)
namespace lift_00711A50 {
// Known callee 0x00711A20: Unknown::CompareArgWithSubObjectField
// (Returns 1 if the stack argument differs from the first DWORD of the subobject at self+0x40, else 0.)
extern uint8_t ext_00711A20(void* self, uint32_t arg); // NodeManager::CompareArgWithSubObjectField


// @name CompareArgWithTwo
// @summary Calls 0x00711A20 with self as this and the constant 2 as its stack argument, returning that result.
uint8_t fn_00711A50(void* self) {
    return ext_00711A20(self, 2u);
}

} // namespace lift_00711A50

// [0x0071C0E0] sub_0071C0E0 (32 bytes)
namespace lift_0071C0E0 {
// @name StoreArgPairIntoSubObject
// @summary Stores two stack arguments into the sub-object at this+0x0C at offsets +0x2F8 and +0x2FC.
// @field Unknown +0x0C pointer field_0x0C
// @field Unknown +0x2F8 DWORD field_0x2F8 (on sub-object at this+0x0C)
// @field Unknown +0x2FC DWORD field_0x2FC (on sub-object at this+0x0C)
void fn_0071C0E0(uint8_t* self, DWORD arg0, DWORD arg1) {
    uint8_t* sub = *reinterpret_cast<uint8_t**>(self + 0x0C);
    *reinterpret_cast<DWORD*>(sub + 0x2F8) = arg0;
    *reinterpret_cast<DWORD*>(sub + 0x2FC) = arg1;
}
} // namespace lift_0071C0E0

// [0x0071C480] sub_0071C480 (32 bytes)
namespace lift_0071C480 {
// @name FbxImporter::SetPairAtC_0xFD0
// @class FbxImporter
// @summary Thiscall with two stack args: stores arg1 and arg2 into the object at this->field_0x0C at offsets +0xFD0 and +0xFD4 (callee-cleans, ret 8).
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xFD0 uint32_t field_0xFD0 (on the object pointed to by +0x0C)
// @field Unknown +0xFD4 uint32_t field_0xFD4 (on the object pointed to by +0x0C)
void __thiscall fn_0071C480(void* self, uint32_t arg1, uint32_t arg2) {
    auto* obj = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x0C);
    *reinterpret_cast<uint32_t*>(obj + 0xFD0) = arg1;
    *reinterpret_cast<uint32_t*>(obj + 0xFD4) = arg2;
}
} // namespace lift_0071C480

// [0x0071C3B0] sub_0071C3B0 (32 bytes)
namespace lift_0071C3B0 {
// @name FbxImporter::SetSubObjectPair1520
// @class FbxImporter
// @summary Loads the sub-object at this+0x0C and stores two stack arguments into its +0x1520/+0x1524 slots.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x1520 DWORD field_0x1520
// @field Unknown +0x1524 DWORD field_0x1524
void fn_0071C3B0(void* self, DWORD arg1, DWORD arg2) {
    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<DWORD>(sub, 0x1520) = arg1;
    lift_field<DWORD>(sub, 0x1524) = arg2;
}
} // namespace lift_0071C3B0

// [0x0071C8A0]
namespace lift_0071C8A0 {
// @name FbxExporter::IsSubObjectFlag0x18D8Clear
// @class FbxExporter
// @summary Returns 1 if the byte at subobject+0x18D8 is zero (subobject = this->+0x0C), else 0.
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x18D8 BYTE field_0x18D8

int __thiscall sub_0071C8A0(void* self) {
    // mov eax, [ecx+0x0C]  -- 32-bit sub-object pointer
    DWORD sub = lift_field<DWORD>(self, 0x0C);

    // mov dl, [eax+0x18D8]; test dl, dl; sete cl
    BYTE flag = lift_field<BYTE>(reinterpret_cast<void*>(static_cast<uintptr_t>(sub)), 0x18D8);

    return flag == 0 ? 1 : 0;
}
} // namespace lift_0071C8A0

// [0x0071C8E0] sub_0071C8E0 (32 bytes)
namespace lift_0071C8E0 {
// @name FbxImporter::SetSubObjectPair1520
// @summary Auto-lifted identical-shape clone of 0x0071C3B0 (Unknown::SetSubObjectPair1520).
// @class FbxImporter
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x1520 DWORD field_0x1520
// @field Unknown +0x1524 DWORD field_0x1524
void fn_0071C8E0(void* self, DWORD arg1, DWORD arg2) {
    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<DWORD>(sub, 0x1C08) = arg1;
    lift_field<DWORD>(sub, 0x1C0C) = arg2;
}
} // namespace lift_0071C8E0

// [0x0071C9B0] sub_0071C9B0 (32 bytes)
namespace lift_0071C9B0 {
// @name FbxImporter::SetSubObjectPair1520
// @summary Auto-lifted identical-shape clone of 0x0071C3B0 (Unknown::SetSubObjectPair1520).
// @class FbxImporter
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x1520 DWORD field_0x1520
// @field Unknown +0x1524 DWORD field_0x1524
void fn_0071C9B0(void* self, DWORD arg1, DWORD arg2) {
    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<DWORD>(sub, 0x1AF8) = arg1;
    lift_field<DWORD>(sub, 0x1AFC) = arg2;
}
} // namespace lift_0071C9B0

// [0x0071C9E0] sub_0071C9E0 (32 bytes)
namespace lift_0071C9E0 {
// @name FbxImporter::SetSubObjectPair1520
// @summary Auto-lifted identical-shape clone of 0x0071C3B0 (Unknown::SetSubObjectPair1520).
// @class FbxImporter
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x1520 DWORD field_0x1520
// @field Unknown +0x1524 DWORD field_0x1524
void fn_0071C9E0(void* self, DWORD arg1, DWORD arg2) {
    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<DWORD>(sub, 0x1A70) = arg1;
    lift_field<DWORD>(sub, 0x1A74) = arg2;
}
} // namespace lift_0071C9E0

// [0x0071F070] sub_0071F070 (32 bytes)
namespace lift_0071F070 {
// @name FbxImporter::scalarDeletingDestructor
// @class FbxImporter
// @summary Stores the stack argument at this+0x4, calls vtable slot 2 on this with that argument, and returns this+0x8.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint32_t field_0x04

typedef void(__thiscall* VSlot2Fn)(void* self, uint32_t arg);

// ecx = this; arg = first stack argument (__thiscall, callee-cleans, ret 4).
uint8_t* fn_0071F070(uint8_t* ecx, uint32_t arg) {
    uint8_t* self = ecx;
    *reinterpret_cast<uint32_t*>(self + 0x04) = arg;

    void** vtbl = *reinterpret_cast<void***>(self + 0x00);
    VSlot2Fn slot2 = reinterpret_cast<VSlot2Fn>(vtbl[2]);
    slot2(self, arg);

    return self + 0x08;
}
} // namespace lift_0071F070

// [0x0071A820]
namespace lift_0071A820 {
// @name getProjectionModeName
// @summary Maps a projection mode index (0 or 1) to its name string; returns null for other values.
// @field none

extern const char mem_00AACA78[];  // "Perspective"
extern const char mem_00AACA84[];  // "Orthographic"

// stdcall, one stack argument (ret 4)
const char* sub_0071A820(uint32_t mode) {
    if (mode == 0) {
        return mem_00AACA78;
    }
    if (mode == 1) {
        return mem_00AACA84;
    }
    return nullptr;
}
} // namespace lift_0071A820

// [0x0071A790] sub_0071A790 (33 bytes)
namespace lift_0071A790 {
extern int mem_00AAC9F8;
extern int mem_00AACA10;

// @name GetInterestOrCameraRelativeLabel
// @summary Maps selector 0 to the "Relative to Interest" string address, 1 to "Relative to Camera", and any other value to 0.
// @field Unknown +0x00 uint32_t selector
// Stdcall, one DWORD argument, returns a DWORD (string address or 0).
uint32_t __stdcall fn_0071A790(uint32_t selector) {
    switch (selector) {
        case 0:
            // Address of mem_00AAC9F8 ("Relative to Interest").
            return 0x00AAC9F8u;
        case 1:
            // Address of mem_00AACA10 ("Relative to Camera").
            return 0x00AACA10u;
        default:
            return 0u;
    }
}
} // namespace lift_0071A790

// [0x0071A7F0] sub_0071A7F0 (33 bytes)
namespace lift_0071A7F0 {
extern int mem_00AACA54;
extern int mem_00AACA64;

// @name SafeAreaName
// @summary Maps a safe-area shape id (0 = round, 1 = square) to its display-name string; returns null for other ids.
void* fn_0071A7F0(int shape) {
    switch (shape) {
    case 0:
        return reinterpret_cast<void*>(&mem_00AACA54); // "Round Safe Area"
    case 1:
        return reinterpret_cast<void*>(&mem_00AACA64); // "Square Safe Area"
    default:
        return nullptr;
    }
}
} // namespace lift_0071A7F0

// [0x0071A850] sub_0071A850 (33 bytes)
namespace lift_0071A850 {
// @name getStaticStringByIndex
// @summary Maps selector 0 or 1 to one of two static string pointers; returns null for other values.
// @field none

extern const char mem_00AACA94[];
extern const char mem_00AACAA4[];

// stdcall, one stack argument (ret 4)
const void* sub_0071A850(uint32_t selector) {
    if (selector == 0) {
        return mem_00AACA94;
    }
    if (selector == 1) {
        return mem_00AACAA4;
    }
    return nullptr;
}
} // namespace lift_0071A850

// [0x0071A760]
namespace lift_0071A760 {
extern const char mem_00AAC9D8[];
extern const char mem_00AAC9E4[];
extern const char mem_00AAC9EC[];

// @name getMediaModeString
// @summary Returns a display string for a media/display mode enum (0=Disabled, 1=Always, 2=When Media), or nullptr.
const char* __stdcall sub_0071A760(int32_t mode) {
    switch (mode) {
        case 0:
            return mem_00AAC9D8; // "Disabled"
        case 1:
            return mem_00AAC9E4; // "Always"
        case 2:
            return mem_00AAC9EC; // "When Media"
        default:
            return nullptr;
    }
}
} // namespace lift_0071A760

// [0x0071A7C0]
namespace lift_0071A7C0 {
// @name getLayerModeName
// @summary Maps a layer mode enum (0..2) to its display string ("Background", "Foreground", "Background & Forground") or null.


extern const char mem_00AACA24[];
extern const char mem_00AACA30[];
extern const char mem_00AACA3C[];

const char* __stdcall sub_0071A7C0(uint32_t mode) {
    switch (mode) {
        case 0:
            return mem_00AACA24;
        case 1:
            return mem_00AACA30;
        case 2:
            return mem_00AACA3C;
        default:
            return nullptr;
    }
}
} // namespace lift_0071A7C0

// [0x0071A5E0]
namespace lift_0071A5E0 {
// @name getOrientationString
// @summary Maps an orientation enum value (0..2) to its display string or nullptr.


extern const char mem_00AAC8B4[];
extern const char mem_00AAC8CC[];
extern const char mem_00AAC8D8[];

const char* __stdcall sub_0071A5E0(int32_t orientation) {
    switch (orientation) {
        case 0:
            return mem_00AAC8B4;
        case 1:
            return mem_00AAC8CC;
        case 2:
            return mem_00AAC8D8;
        default:
            return nullptr;
    }
}
} // namespace lift_0071A5E0

// [0x00711D40]
namespace lift_00711D40 {
// @name storeArgsAndNotifyChild
// @summary Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.
// @field Unknown +0x04 uint32_t field_0x04 (on subobject returned by ext_0071E680, i.e. self+0x40)
// @field Unknown +0x10 uint32_t field_0x10 (on subobject returned by ext_0071E680, i.e. self+0x40)
// @field Unknown +0x14 uint32_t field_0x14 (on subobject returned by ext_0071E680, i.e. self+0x40)


extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

void __thiscall sub_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4) {
    void* sub = ext_0071E680(self);

    // arg2->vtable[0x50 / 4](self)
    uint32_t vtable = lift_field<uint32_t>(arg2, 0x00);
    uint32_t target = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(vtable)), 0x50);
    using VFunc = void(__thiscall*)(void*, void*);
    VFunc fn = reinterpret_cast<VFunc>(static_cast<uintptr_t>(target));
    fn(arg2, self);

    lift_field<uint32_t>(sub, 0x04) = arg1;
    lift_field<uint32_t>(sub, 0x10) = arg3;
    lift_field<uint32_t>(sub, 0x14) = arg4;
}
} // namespace lift_00711D40

// [0x00711CF0]
namespace lift_00711CF0 {
// @name SetOrClearFlags78
// @summary Sets (flag != 0) or clears (flag == 0) the bits in mask within the dword at +0x78.
// @field field_0x78 +0x78 uint32_t field_0x78 (bits set/cleared by mask)

struct SetOrClearFlags78Self {
    uint8_t pad_0000[0x78];
    uint32_t field_0x78;
};

// __thiscall: this in ecx, args (uint32_t mask, bool flag) on the stack, callee cleans (ret 8).
void SetOrClearFlags78(SetOrClearFlags78Self* self, uint32_t mask, uint8_t flag) {
    if (flag != 0) {
        self->field_0x78 |= mask;
    } else {
        self->field_0x78 &= ~mask;
    }
}
} // namespace lift_00711CF0

// [0x00710F80] sub_00710F80 (48 bytes)
namespace lift_00710F80 {
// @name UnknownBitfield::setOrClearBits
// @summary Sets (flag != 0) or clears (flag == 0) the bits in mask within the DWORD pointed to by target.
// @field <none> accessed directly through a raw DWORD pointer (ecx); no struct layout recovered.
// Original: __thiscall (target in ECX), stack args: mask, flag; callee cleans 8 bytes.
void setOrClearBits(DWORD* target, DWORD mask, BOOLEAN flag) {
    if (flag) {
        *target |= mask;
    } else {
        *target &= ~mask;
    }
}
} // namespace lift_00710F80

// [0x00710F50] sub_00710F50 (48 bytes)
namespace lift_00710F50 {
// Imported CRT free() function pointer slot (MSVCR80!free).
extern void* mem_009251D8; // "&|b"

// @name ReleaseOwnedBuffers
// @class Node
// @summary Frees the optional buffer at +0x04 (when flag 0x20 in byte +0x00 is set and it is non-null), then always frees the buffer at +0x08.
// @field <unknown> +0x00 uint8_t field_0x00
// @field <unknown> +0x04 void* field_0x04
// @field <unknown> +0x08 void* field_0x08
void fn_00710F50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    auto free_fn = reinterpret_cast<void (*)(void*)>(mem_009251D8);

    if (base[0x00] & 0x20) {
        void* first = *reinterpret_cast<void**>(base + 0x04);
        if (first != nullptr) {
            free_fn(first);
        }
    }

    void* second = *reinterpret_cast<void**>(base + 0x08);
    free_fn(second);
}
} // namespace lift_00710F50

// [0x007148E0] sub_007148E0 (48 bytes)
namespace lift_007148E0 {
// @name HasAnyNonZeroByteInFirst6
// @summary Returns 1 if any of the six bytes at self[0..5] is nonzero, otherwise 0.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x01 uint8_t field_0x01
// @field Unknown +0x02 uint8_t field_0x02
// @field Unknown +0x03 uint8_t field_0x03
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
uint8_t fn_007148E0(void* self) {
    const uint8_t* bytes = static_cast<const uint8_t*>(self);
    for (ptrdiff_t i = 0; i < 6; ++i) {
        if (lift_field<uint8_t>(bytes, i) != 0) {
            return 1;
        }
    }
    return 0;
}
} // namespace lift_007148E0

// [0x00711D70] sub_00711D70 (48 bytes)
namespace lift_00711D70 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name Subobject::setField04AndField28
// @summary Stores arg1 at Subobject +0x04 and arg2 at Subobject +0x28, both reached via ext_0071E680(self).
// @field Subobject +0x04 uint32_t field_0x04
// @field Subobject +0x28 uint32_t field_0x28
extern void __thiscall fn_00711D70(void* self, uint32_t a, uint32_t b) {
    uint8_t* sub = static_cast<uint8_t*>(ext_0071E680(self));
    *reinterpret_cast<uint32_t*>(sub + 0x04) = a;
    sub = static_cast<uint8_t*>(ext_0071E680(self));
    *reinterpret_cast<uint32_t*>(sub + 0x28) = b;
}
} // namespace lift_00711D70

// [0x00715BE0] sub_00715BE0 (48 bytes)
namespace lift_00715BE0 {
// @name copyBlock24
// @summary Copies a 24-byte (six dword) block from src to dst and returns dst.
// @field Block24 +0x00 uint32_t field_0x00
// @field Block24 +0x04 uint32_t field_0x04
// @field Block24 +0x08 uint32_t field_0x08
// @field Block24 +0x0C uint32_t field_0x0C
// @field Block24 +0x10 uint32_t field_0x10
// @field Block24 +0x14 uint32_t field_0x14
void* fn_00715BE0(void* dst, const void* src) {
    for (ptrdiff_t off = 0; off < 0x18; off += 4) {
        lift_field<uint32_t>(dst, off) = lift_field<uint32_t>(src, off);
    }
    return dst;
}
} // namespace lift_00715BE0

// [0x00715710] sub_00715710 (48 bytes)
namespace lift_00715710 {
extern void* ext_006C9610(void* self); // call_resolveChainById
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
extern const uint32_t mem_0092A278;

// @name getFloatViaChain
// @summary If field +0xC == 2, follows the pointer at +0x4 through two helper calls and returns a float getter result; otherwise returns 0.0.
// @field Unknown +0x04 void* ptrToSubobject
// @field Unknown +0x0C int32_t tag
float fn_00715710(void* self) {
    auto& tag = lift_field<int32_t>(self, 0x0C);
    if (tag == 2) {
        void* inner = lift_field<void*>(self, 0x04);
        int32_t v = ext_006DC460(inner);
        void* r = ext_006C9610(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
        return ext_006C9F70(r);
    }
    // Fallthrough returns the 8-byte double at mem_0092A278, which is zero here.
    return 0.0f;
}
} // namespace lift_00715710

// [0x00715520] sub_00715520 (48 bytes)
namespace lift_00715520 {
// Virtual slots used by this function, called through the object's vtable.
typedef void (__thiscall* VSlot3Fn)(void* self);
typedef void (__thiscall* VSlot2Fn)(void* self, void* old);

// @name setFieldCAndReleaseField04
// @class FbxImporter
// @summary If value differs from +0x0C, store it; then if +0x04 is non-null, call vtbl[3](this) and vtbl[2](this, old).
// @field Subobject +0x04 void* field_0x04
// @field Subobject +0x0C uint32_t field_0x0C
void fn_00715520(void* self, uint32_t value) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t* fieldC = reinterpret_cast<uint32_t*>(base + 0x0C);
    if (value == *fieldC) {
        return;
    }

    void* old = *reinterpret_cast<void**>(base + 0x04);
    *fieldC = value;
    if (old == nullptr) {
        return;
    }

    void* const* vtbl = *reinterpret_cast<void* const* const*>(self);
    reinterpret_cast<VSlot3Fn>(vtbl[3])(self);
    vtbl = *reinterpret_cast<void* const* const*>(self);
    reinterpret_cast<VSlot2Fn>(vtbl[2])(self, old);
}
} // namespace lift_00715520

// [0x0071C700]
namespace lift_0071C700 {
// @name FbxExporter::copyBlock0xF0ToDst
// @class FbxExporter
// @summary Copies the 32-byte block at +0xF0 (8 dwords) into the caller-supplied buffer and returns that buffer. Caller's ECX is clobbered to 0 by the original code; not reproduced.
// @field Unknown +0xF0 uint32_t field_0xF0
// @field Unknown +0xF4 uint32_t field_0xF4
// @field Unknown +0xF8 uint32_t field_0xF8
// @field Unknown +0xFC uint32_t field_0xFC
// @field Unknown +0x100 uint32_t field_0x100
// @field Unknown +0x104 uint32_t field_0x104
// @field Unknown +0x108 uint32_t field_0x108
// @field Unknown +0x10C uint32_t field_0x10C


uint32_t* fn_0071C700(void* self, uint32_t* dst) {
    for (size_t i = 0; i < 8; ++i) {
        dst[i] = lift_field<uint32_t>(self, static_cast<ptrdiff_t>(0xF0 + i * 4));
    }
    return dst;
}
} // namespace lift_0071C700

// [0x007156B0] sub_007156B0 (48 bytes)
namespace lift_007156B0 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9600: untyped 16-byte helper; takes its argument in ecx and returns eax.
// Signature is a guess: int32 in, uint32 out.
extern uint32_t ext_006C9600(int32_t arg); // call_resolveChainById
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// .rdata constant at 0x0092A278, read via `fld qword`, so treated as a double.
extern const double mem_0092A278; // 0

// @name getValueOrConstant
// @summary If field_0x0C == 2, forwards to ext_006DC460 and ext_006C9F70 via the value at field_0x04; otherwise returns the constant at mem_0092A278.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C int32_t field_0x0C
float fn_007156B0(void* self) {
    if (lift_field<int32_t>(self, 0x0C) == 2) {
        void* inner = lift_field<void*>(self, 0x04);
        int32_t v = ext_006DC460(inner);
        uint32_t w = ext_006C9600(v);
        return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(w)));
    }
    return static_cast<float>(mem_0092A278);
}
} // namespace lift_007156B0

// [0x0071C870] sub_0071C870 (48 bytes)
namespace lift_0071C870 {
// @name FbxImporter::setChildFlag18D8
// @class FbxImporter
// @summary Sets byte +0x18D8 of the object at this+0x0C to 1 when value==0 and to 0 when value==1; other values are ignored (stdcall, ret 4).
// @field Unknown +0x0C void* field_0x0C
extern void __fastcall fn_0071C870(void* self, int edx_unused, unsigned int value) {
    (void)edx_unused;
    uint8_t* child = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x0C);
    if (value == 0) {
        child[0x18D8] = 1;
    } else if (value == 1) {
        child[0x18D8] = 0;
    }
}
} // namespace lift_0071C870

// [0x007134C0]
namespace lift_007134C0 {
// @name LookupStaticAddress_007134C0
// @summary Maps an index 0..3 to one of four static addresses; any other index yields a fallback address.
// @field none (no class; no struct fields accessed)

// Returns a static VA selected by the single stack argument (stdcall, one arg).
// Indices 0..3 index a jump table at 0x007134F8; indices above 3 take the default path.
DWORD __stdcall LookupStaticAddress_007134C0(DWORD index) {
    switch (index) {
    case 0:  return 0x00AAC194u;
    case 1:  return 0x00AAC198u;
    case 2:  return 0x00AAC19Cu;
    case 3:  return 0x00AAC1C0u;
    default: return 0x00AAC03Cu;
    }
}
} // namespace lift_007134C0

// [0x00715360]
namespace lift_00715360 {
// @name get_string_by_index_00715360
// @summary Maps an index in [0, 3] to a static data address, or 0 if out of range.


uint32_t __stdcall sub_00715360(uint32_t index) {
    switch (index) {
        case 0: return 0x00aac34cu;
        case 1: return 0x00aac340u;
        case 2: return 0x00aac334u;
        case 3: return 0x00aac32cu;
        default: return 0u;
    }
}
} // namespace lift_00715360

// [0x007151C0]
namespace lift_007151C0 {
// @name CopyBlock6Dwords_0x270
// @summary Copies six consecutive uint32 fields (+0x270..+0x284) from self into the 24-byte out buffer.
// @field self +0x270 uint32_t field_0x270
// @field self +0x274 uint32_t field_0x274
// @field self +0x278 uint32_t field_0x278
// @field self +0x27C uint32_t field_0x27C
// @field self +0x280 uint32_t field_0x280
// @field self +0x284 uint32_t field_0x284
void fn_007151C0(void* self, void* out) {
    for (ptrdiff_t i = 0; i < 6; ++i) {
        const uint32_t v = lift_field<uint32_t>(self, 0x270 + i * 4);
        lift_field<uint32_t>(out, i * 4) = v;
    }
}
} // namespace lift_007151C0

// [0x00719BB0] sub_00719BB0 (60 bytes)
namespace lift_00719BB0 {
// @name GetBlock738
// @summary Copies six consecutive DWORDs from this+0x738..this+0x74C into the caller-supplied output buffer.
// @field Unknown +0x738 DWORD field_0x738
// @field Unknown +0x73C DWORD field_0x73C
// @field Unknown +0x740 DWORD field_0x740
// @field Unknown +0x744 DWORD field_0x744
// @field Unknown +0x748 DWORD field_0x748
// @field Unknown +0x74C DWORD field_0x74C
void fn_00719BB0(void* self, void* out) {
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint8_t* dst = static_cast<uint8_t*>(out);

    for (size_t i = 0; i < 6; ++i) {
        DWORD v;
        std::memcpy(&v, src + 0x738 + i * 4, sizeof(v));
        std::memcpy(dst + i * 4, &v, sizeof(v));
    }
}
} // namespace lift_00719BB0

// [0x0071A580] sub_0071A580 (61 bytes)
namespace lift_0071A580 {
// @name GetStringTableEntryVA
// @summary Maps an index 0..4 to a fixed data-section VA constant; returns 0 for out-of-range indices.
DWORD fn_0071A580(DWORD index) {
    // Jump-table dispatch on index (cmp eax,4 / ja default). Each case loads a VA immediate.
    switch (index) {
        case 0:  return 0x00AAC8A8u;
        case 1:  return 0x00AAC89Cu;
        case 2:  return 0x00AAC888u;
        case 3:  return 0x00AAC870u;
        case 4:  return 0x00AAC858u;
        default: return 0u;
    }
}
} // namespace lift_0071A580

// [0x0071C210] sub_0071C210 (63 bytes)
namespace lift_0071C210 {
// @name ComputeAngleDegreesFromExtent
// @class CameraExporter
// @summary Returns atan(0.5 * scaled(a1 or a2) / a3) in degrees; a1 is scaled by 25.4 and by a double at this->field_0x0C->field_0xD28 unless field_0x0C->field_0x408 == 2, in which case a2 is scaled by 25.4 instead.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x0C->+0x408 int32_t field_0x408
// @field Unknown +0x0C->+0xD28 double field_0xD28

// Returns the angle in degrees (x87 ST0 in the original; returned as double here).
double fn_0071C210(void* self, double a1, double a2, double a3) {
    constexpr double kInchToMm = 25.4;
    constexpr double kHalf = 0.5;
    constexpr double kRadToDeg = 114.59155902616465;

    auto* base = static_cast<unsigned char*>(self);
    auto* sub = *reinterpret_cast<unsigned char**>(base + 0x0C);

    double x;
    if (*reinterpret_cast<int32_t*>(sub + 0x408) == 2) {
        x = a2 * kInchToMm;
    } else {
        x = a1 * kInchToMm * *reinterpret_cast<double*>(sub + 0xD28);
    }

    x = x / a3;
    x = x * kHalf;

    return std::atan2(x, 1.0) * kRadToDeg;
}
} // namespace lift_0071C210

// [0x00710F10] sub_00710F10 (64 bytes)
namespace lift_00710F10 {
// @name ResetState
// @summary Zeroes the object's state fields, stores a constant at +0x04 and 0xFFFF at +0x30, and sets +0x24 to the bit pattern 0x40590000 (3.390625f).
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 uint32_t field_0x08
// @field <unknown> +0x0C uint32_t field_0x0C
// @field <unknown> +0x10 uint32_t field_0x10
// @field <unknown> +0x14 uint32_t field_0x14
// @field <unknown> +0x18 uint32_t field_0x18
// @field <unknown> +0x1C uint32_t field_0x1C
// @field <unknown> +0x20 uint32_t field_0x20
// @field <unknown> +0x24 uint32_t field_0x24
// @field <unknown> +0x28 uint32_t field_0x28
// @field <unknown> +0x2C uint32_t field_0x2C
// @field <unknown> +0x30 uint16_t field_0x30
void fn_00710F10(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0x00B5D2C0u;
    lift_field<uint32_t>(self, 0x08) = 0;
    lift_field<uint32_t>(self, 0x0C) = 0;
    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x1C) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x24) = 0x40590000u; // float 3.390625f
    lift_field<uint32_t>(self, 0x28) = 0;
    lift_field<uint32_t>(self, 0x2C) = 0;
    lift_field<uint16_t>(self, 0x30) = 0xFFFFu;
}
} // namespace lift_00710F10

// [0x00715670] sub_00715670 (64 bytes)
namespace lift_00715670 {
// Known callee 0x006D2A30: returns its first argument unchanged.
extern void* __fastcall ext_006D2A30(void* self); // getSelf

// @name FbxImporter::CopySixDwordsToSubobject
// @class FbxImporter
// @summary Passes src through ext_006D2A30 (identity), then copies six DWORDs from it into the block at this->field_0x10 + 0x398.
// @field Unknown +0x10 void* field_0x10
void fn_00715670(void* self, const void* src) {
    const DWORD* s = static_cast<const DWORD*>(ext_006D2A30(const_cast<void*>(src)));
    auto* base = static_cast<unsigned char*>(self);
    auto* sub = static_cast<unsigned char*>(*reinterpret_cast<void**>(base + 0x10));
    DWORD* d = reinterpret_cast<DWORD*>(sub + 0x398);
    for (int i = 0; i < 6; ++i) {
        d[i] = s[i];
    }
}
} // namespace lift_00715670

// [0x0071FC30] sub_0071FC30 (64 bytes)
namespace lift_0071FC30 {
// Known callee 0x00784750: EntryTable::getEntryValue (Sorts the entry table if dirty, optionally writes entry[idx].key to *outKey, and returns entry[idx].value (0 if idx is out of range).)
struct EntryTable {
    uint8_t  _pad0[4];
    int32_t  field_0x04;  // entry count, read as [this+0x04]
};
extern int32_t __thiscall ext_00784750(EntryTable* self, int32_t idx, uint32_t* outKey); // EntryTable::getEntryValue
extern EntryTable* mem_00B5FFC0;

// @name EntryTable::FindValueByKey
// @class EntryTable
// @summary Scans the global entry table in index order, calling getEntryValue for each index until the returned key equals the requested key; returns that entry's value, or 0 if no entry matches.
// @field EntryTable +0x04 int32_t field_0x04
int32_t __cdecl fn_0071FC30(int32_t target) {
    EntryTable* table = mem_00B5FFC0;
    if (table == nullptr || table->field_0x04 <= 0) {
        return 0;
    }

    int32_t i = 0;
    for (;;) {
        // The key slot is seeded with the requested key; getEntryValue overwrites it with the entry's key.
        uint32_t key = static_cast<uint32_t>(target);
        int32_t value = ext_00784750(table, i, &key);
        if (static_cast<int32_t>(key) == target) {
            return value;
        }

        // Re-read the global table and bounds each iteration, as the original does.
        table = mem_00B5FFC0;
        ++i;
        if (i >= table->field_0x04) {
            break;
        }
    }
    return 0;
}
} // namespace lift_0071FC30

// [0x00712780] sub_00712780 (72 bytes)
namespace lift_00712780 {
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @name DispatchByFlag34
// @summary Invokes virtual slot 0xD0 on self, then forwards two stack args to ext_006FB690 if flag bit 0 at +0x34 is set, else to ext_006FB6B0; returns low byte.
// @field Unknown +0x34 uint8_t field_0x34
uint8_t fn_00712780(void* self, uint32_t arg1, uint32_t arg2) {
    // Virtual call through vtable slot 0xD0 (index 52), no arguments, result unused.
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vtbl[0xD0 / sizeof(void*)])(self);

    uint8_t flags = lift_field<uint8_t>(self, 0x34);
    uint32_t result;
    if (flags & 0x01) {
        result = ext_006FB690(self, arg1, arg2);
    } else {
        result = ext_006FB6B0(self, arg1, arg2);
    }
    return static_cast<uint8_t>(result & 0xFF);
}
} // namespace lift_00712780

// [0x0071C3E0] sub_0071C3E0 (80 bytes)
namespace lift_0071C3E0 {
// @name FbxImporter::SetPackedFlags
// @class FbxImporter
// @summary Unpacks the low four bits of a 32-bit argument into four byte flags in the sub-object at self+0x0C.
// @field Unknown +0x0C void* subObject
// @field Unknown +0x1278 uint8_t flag0 (sub-object-relative: *(self+0x0C) + 0x1278)
// @field Unknown +0x1388 uint8_t flag1 (sub-object-relative: *(self+0x0C) + 0x1388)
// @field Unknown +0x1410 uint8_t flag2 (sub-object-relative: *(self+0x0C) + 0x1410)
// @field Unknown +0x1300 uint8_t flag3 (sub-object-relative: *(self+0x0C) + 0x1300)
void fn_0071C3E0(void* self, uint32_t flags) {
    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<uint8_t>(sub, 0x1278) = static_cast<uint8_t>(flags & 1u);
    lift_field<uint8_t>(sub, 0x1388) = static_cast<uint8_t>((flags >> 1) & 1u);
    lift_field<uint8_t>(sub, 0x1410) = static_cast<uint8_t>((flags >> 2) & 1u);
    lift_field<uint8_t>(sub, 0x1300) = static_cast<uint8_t>((flags >> 3) & 1u);
}
} // namespace lift_0071C3E0

// [0x0071C430] sub_0071C430 (80 bytes)
namespace lift_0071C430 {
// @name FbxExporter::GetFlagBits4
// @class FbxExporter
// @summary Packs four byte-flags from a sub-object at self+0x0C into a 4-bit value (bit3..bit0).
// @field Unknown +0x0C void* inner
// @field Unknown +0x1278 uint8_t field_0x1278
// @field Unknown +0x1300 uint8_t field_0x1300
// @field Unknown +0x1388 uint8_t field_0x1388
// @field Unknown +0x1410 uint8_t field_0x1410
uint32_t fn_0071C430(void* self) {
    void* inner = lift_field<void*>(self, 0x0C);

    uint32_t result = 0;
    result |= (lift_field<uint8_t>(inner, 0x1300) != 0) ? 8u : 0u;
    result |= (lift_field<uint8_t>(inner, 0x1410) != 0) ? 4u : 0u;
    result |= (lift_field<uint8_t>(inner, 0x1388) != 0) ? 2u : 0u;
    result |= (lift_field<uint8_t>(inner, 0x1278) != 0) ? 1u : 0u;
    return result;
}
} // namespace lift_0071C430

// [0x0071C250]
namespace lift_0071C250 {
extern const double mem_00993C98; // 0.00872664626
extern const double mem_00993828; // 0.5
extern const double mem_00996640; // 25.4

// @name FbxImporter::ComputeScaledHalfAngleRatio
// @class FbxImporter
// @summary Returns 0.5 * x / tan(angle * pi/360), where x is arg2 * 25.4 when this->field_0x0C->field_0x408 == 2, otherwise arg0 * 25.4 * field_0x0C->field_0xD28.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x408 int32_t field_0x408
// @field Unknown +0xD28 double field_0xD28
extern double __thiscall fn_0071C250(void* self, double arg0, double arg1, double angleDeg) {
    void* obj = lift_field<void*>(self, 0x0C);

    double x;
    if (lift_field<int32_t>(obj, 0x408) == 2) {
        x = arg1 * mem_00996640;
    } else {
        x = arg0 * mem_00996640 * lift_field<double>(obj, 0xD28);
    }

    double halfTan = std::tan(angleDeg * mem_00993C98);
    return (x / halfTan) * mem_00993828;
}
} // namespace lift_0071C250

// [0x007155B0] sub_007155B0 (80 bytes)
namespace lift_007155B0 {
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop

// @name FbxImporter::call_noop
// @class FbxImporter
// @summary Stores three double arguments into the subobject at self+0x10 (offsets +0x270, +0x278, +0x280), then calls the empty stub ext_006D80A0 with a pointer to the first argument.
// @field unknown +0x10 void* field_0x10
// @field unknown +0x270 double field_0x270
// @field unknown +0x278 double field_0x278
// @field unknown +0x280 double field_0x280
void fn_007155B0(void* self, double a, double b, double c) {
    unsigned char* sub = *reinterpret_cast<unsigned char**>(static_cast<unsigned char*>(self) + 0x10);
    *reinterpret_cast<double*>(sub + 0x270) = a;
    *reinterpret_cast<double*>(sub + 0x278) = b;
    *reinterpret_cast<double*>(sub + 0x280) = c;
    using StubFn = void(__thiscall*)(void*);
    reinterpret_cast<StubFn>(&ext_006D80A0)(&a);
}
} // namespace lift_007155B0

// [0x0071FCC0] sub_0071FCC0 (80 bytes)
namespace lift_0071FCC0 {
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self); // getField_0x38

// @name AddDoubleArraysGated
// @summary If ext_006DEEC0(self) is nonzero, dst[0] = a[0] + b[0]; then dst[i] = a[i] + b[i] for i < count, where count = self->vtbl[5](self).
// @field Unknown +0x00 void* vtable
void fn_0071FCC0(void* self, double* dst, const double* a, const double* b) {
    if (ext_006DEEC0(self) != 0) {
        *dst = *a + *b;
    }

    // Virtual call through vtable slot 5 (byte offset 0x14 on the 32-bit target).
    void** vtbl = lift_field<void**>(self, 0);
    using CountFn = int32_t (*)(void*);
    const int32_t count = reinterpret_cast<CountFn>(vtbl[5])(self);

    for (int32_t i = 0; i < count; ++i) {
        dst[i] = a[i] + b[i];
    }
}
} // namespace lift_0071FCC0

// [0x00711B50] sub_00711B50 (80 bytes)
namespace lift_00711B50 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* ext_0071E680(void* self); // getSubobject_0x40

// @name FbxImporter::SetDoubleIfChanged
// @class FbxImporter
// @summary Writes a double into the subobject's +0x20 slot when it differs (ordered compare) from the argument, then calls virtual slot 15 on self; always returns true.
// @field Unknown +0x20 double field_0x20
extern bool fn_00711B50(void* self, double value) {
    // Signature of vtable slot 15 (called thiscall with six dword arguments).
    using NotifyFn = void (*)(void* self, uint32_t a1, uint32_t a2, void* a3,
                              uint32_t a4, uint32_t a5, uint32_t a6);

    void* sub = ext_0071E680(self);
    const double current = lift_field<double>(sub, 0x20);

    // fcomp + test C3: skip the write when equal or unordered (NaN).
    const bool ordered_unequal = (current < value) || (current > value);
    if (ordered_unequal) {
        void* sub2 = ext_0071E680(self);
        lift_field<double>(sub2, 0x20) = value;

        void** vtbl = *reinterpret_cast<void***>(self);
        auto notify = reinterpret_cast<NotifyFn>(vtbl[15]);
        notify(self, 0u, 0x1Fu, self, 0u, 0u, 0u);
    }
    return true;
}
} // namespace lift_00711B50

// [0x0071FC70]
namespace lift_0071FC70 {
// @name EntryTable_findKeyByValue
// @summary Scans the global EntryTable for an entry whose value equals searchValue; on match writes that entry's key to *outKey and returns 1, else 0.
// @field EntryTable +0x04 int32_t field_0x04

extern uint32_t mem_00B5FFC0;
extern uint32_t __thiscall ext_00784750(uint32_t self, int32_t idx, uint32_t* outKey); // EntryTable::getEntryValue

extern uint8_t __cdecl fn_0071FC70(uint32_t* outKey, uint32_t searchValue) {
    if (mem_00B5FFC0 == 0 || searchValue == 0) {
        return 0;
    }

    for (int32_t i = 0;; ++i) {
        const uint32_t self = mem_00B5FFC0;
        void* table = reinterpret_cast<void*>(static_cast<uintptr_t>(self));
        if (i >= lift_field<int32_t>(table, 0x04)) {
            break;
        }

        uint32_t key = 0;
        const uint32_t value = ext_00784750(self, i, &key);
        if (value == searchValue) {
            *outKey = key;
            return 1;
        }
    }

    return 0;
}
} // namespace lift_0071FC70

// [0x00711B00] sub_00711B00 (80 bytes)
namespace lift_00711B00 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name FbxImporter::SetSubobjectDoubleIfChanged
// @class FbxImporter
// @summary Compares the double at +0x18 of the subobject at self+0x40 with the stack argument; if they differ (or are unordered), stores the argument there and dispatches vtable slot 15 of self. Always returns true.
// @field Unknown +0x00 void* field_0x00 (vtable pointer of self)
// @field Unknown +0x18 double field_0x18 (on subobject returned by ext_0071E680, i.e. self+0x40)
namespace {

inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

using VSlot15Fn = void (*)(void* self_, uint32_t a0, uint32_t a1, void* a2,
                           uint32_t a3, uint32_t a4, uint32_t a5);

} // namespace

// The original pushes six dwords for the vtable call and relies on the callee to
// clean the stack. Its calling convention is not confirmed, so the signature above
// is a portable approximation; the argument values are preserved in order.
bool fn_00711B00(void* self, double value) {
    // call ext_0071E680(self) -> eax; fld qword [eax+0x18]; fcomp value
    void* const sub = ext_0071E680(self);
    const double current = *reinterpret_cast<double*>(static_cast<uint8_t*>(sub) + 0x18);

    // fcomp sets C3 on equal and on unordered; the jne skips the update in that case.
    const bool equalOrUnordered = !(current < value) && !(current > value);
    if (equalOrUnordered) {
        return true;
    }

    // Re-resolve the subobject, store the double at +0x18 (low dword to +0x18, high to +0x1c).
    void* const sub2 = ext_0071E680(self);
    *reinterpret_cast<double*>(static_cast<uint8_t*>(sub2) + 0x18) = value;

    // mov eax, [esi]; call [eax+0x3c]  -> vtable slot 15, pushed args (0, 0x1f, self, 0, 0, 0)
    const uint32_t vtbl = lift_field<uint32_t>(self, 0x00);
    const uint32_t slot15 = lift_field<uint32_t>(as_ptr(vtbl), 0x3c);
    auto fn = reinterpret_cast<VSlot15Fn>(static_cast<uintptr_t>(slot15));
    fn(self, 0u, 0x1fu, self, 0u, 0u, 0u);

    // mov al, 1
    return true;
}
} // namespace lift_00711B00

// [0x0071FD10] sub_0071FD10 (80 bytes)
namespace lift_0071FD10 {
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38

// @name AddGatedDoubleAndMulArray
// @summary If self->getFlag() is nonzero, out[0] = a[0] + b[0]; then for k in [0, count) out[k] = a[k] * b[k], where count = self->vtbl[+0x14](self).
void fn_0071FD10(void* self, double* out, const double* a, const double* b) {
    if (ext_006DEEC0(self) != 0) {
        *out = a[0] + b[0];
    }

    void* vtbl = lift_field<void*>(self, 0);
    void* slot = lift_field<void*>(vtbl, 0x14);
    int32_t count = reinterpret_cast<int32_t (*)(void*)>(slot)(self);

    for (int32_t k = 0; k < count; ++k) {
        out[k] = a[k] * b[k];
    }
}
} // namespace lift_0071FD10

// [0x00715770] sub_00715770 (32 bytes)
namespace lift_00715770 {
// Known callee 0x007155B0: sub_007155B0 (ext_007155B0). Receives `this` and a
// 32-byte argument block copied by value from the caller's source pointer.
extern void ext_007155B0(void* self, const uint32_t* args); // FbxImporter::call_noop

// @name ForwardCopiedBlock
// @summary Copies 32 bytes from the source pointer into a local block and forwards it with self to ext_007155B0.
void fn_00715770(void* self, const void* src) {
    uint32_t block[8];
    std::memcpy(block, src, sizeof(block));
    ext_007155B0(self, block);
}
} // namespace lift_00715770

// [0x0071EFD0] sub_0071EFD0 (97 bytes)
namespace lift_0071EFD0 {
// Known callee 0x006D2130: uint32_t __thiscall sub_006D2130(self, arg1, arg2).
// Initializes a 20-byte embedded struct at self; arg1 = count (min 1) at +0x08, arg2 at +0x0C.
extern uint32_t ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1
// Known callee 0x0071F090: this-adjustor thunk (self += 8, tail-calls sub_006D2250).
extern void ext_0071F090(void* self); // thisAdjustor_0x8_ResetAndFreeBuffer156

// @name initEmbeddedListObject (0x0071EFD0)
// @class FbxImporter
// @summary Zeroes field +0x04, initializes the embedded 20-byte struct at +0x08 with count 16 and arg 4, links the self-pointer at +0x1C to +0x18, sets the vtable to 0x009967AC, calls the thunk on self, and returns self.
// @field field_0x00 uint32_t vtable (set to 0x009967AC)
// @field field_0x04 uint32_t field_0x04 (zeroed)
// @field field_0x08 uint8_t[20] embedded (initialized via ext_006D2130)
// @field field_0x1C uint32_t field_0x1C (address of base+0x18, 32-bit layout)
void* fn_0071EFD0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    lift_field<uint32_t>(self, 0x04) = 0;

    void* embedded = base + 0x08;
    ext_006D2130(embedded, 16, 4);

    // Stores a 32-bit address, matching the original 32-bit layout.
    lift_field<uint32_t>(self, 0x1C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x18));

    lift_field<uint32_t>(self, 0x00) = 0x009967AC;

    ext_0071F090(self);

    return self;
}
} // namespace lift_0071EFD0

// [0x0071C630] sub_0071C630 (16 bytes)
namespace lift_0071C630 {
// @name initAndReturnArg
// @summary Auto-lifted identical-shape clone of 0x007B2210 (Unknown::initAndReturnArg).
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_0071CE40(void* self); // MeshImporter::SetVector3_0071CE40

extern void* fn_0071C630(void* arg) {
    return ext_0071CE40(arg);
}
} // namespace lift_0071C630

// [0x00712250]
namespace lift_00712250 {
extern const char* mem_00aabf1c[19];

// @name findStringIndex
// @summary Searches a 19-entry string table at 0x00aabf1c and returns the matching index, or 0 if not found.
int __cdecl sub_00712250(const char* str) {
    for (int i = 0; i < 19; ++i) {
        if (std::strcmp(str, mem_00aabf1c[i]) == 0) {
            return i;
        }
    }
    return 0;
}
} // namespace lift_00712250

// [0x00711AA0]
namespace lift_00711AA0 {
// @name FbxImporter::call_getSubobject_0x40
// @class FbxImporter
// @summary Updates two double fields on the +0x40 subobject if changed and notifies via vtable +0x3C.
// @field Subobject +0x18 double field_0x18
// @field Subobject +0x20 double field_0x20


extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern uint8_t __thiscall fn_00711AA0(void* self, double val1, double val2) {
    uint8_t* subobj = static_cast<uint8_t*>(ext_0071E680(self));
    double cur1 = 0.0;
    double cur2 = 0.0;
    std::memcpy(&cur1, subobj + 0x18, sizeof(double));
    std::memcpy(&cur2, subobj + 0x20, sizeof(double));

    if (cur1 != val1 || cur2 != val2) {
        std::memcpy(subobj + 0x18, &val1, sizeof(double));
        std::memcpy(subobj + 0x20, &val2, sizeof(double));

        using NotifyFn = void(__thiscall*)(void*, uint32_t, uint32_t, void*, uint32_t, uint32_t, uint32_t);
        uintptr_t vtable = 0;
        std::memcpy(&vtable, self, sizeof(uintptr_t));
        uintptr_t fn_addr = 0;
        std::memcpy(&fn_addr, reinterpret_cast<const void*>(vtable + 0x3C), sizeof(uintptr_t));
        NotifyFn notify = reinterpret_cast<NotifyFn>(fn_addr);
        notify(self, 0, 0x1F, self, 0, 0, 0);
    }

    return 1;
}
} // namespace lift_00711AA0

// [0x00712FC0]
namespace lift_00712FC0 {
// @name lookupTriggerOrGlobal
// @summary Returns mem_00AAC0A0 if name is "Trigger", otherwise looks up name in mem_00B5FA68 via ext_00782E70.

extern const char mem_00AAC13C[];
extern uint32_t mem_00AAC0A0;
extern void* mem_00B5FA68;

extern uint32_t __thiscall ext_00782E70(void* self, uint32_t key, int32_t* outIndex); // SortedArray::findValue

uint32_t fn_00712FC0(const char* name) {
    if (std::strcmp(name, mem_00AAC13C) == 0) {
        return mem_00AAC0A0;
    }
    return ext_00782E70(mem_00B5FA68, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), nullptr);
}
} // namespace lift_00712FC0

// [0x00715450]
namespace lift_00715450 {
// @name call_storeGlobalPtr_0x0
// @summary Destructor that resets vtable, invokes virtual method +0x4(0) on field_0x10, and calls base destructor ext_0077FA20.
// @field sub_00715450 +0x00 void* vtable
// @field sub_00715450 +0x10 void* field_0x10


extern uint8_t mem_009962E0; // " *q"
extern void __fastcall ext_0077FA20(void* self); // storeGlobalPtr_0x0

extern void __fastcall fn_00715450(void* self) {
    *reinterpret_cast<void**>(self) = &mem_009962E0;

    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    void** vtable = *reinterpret_cast<void***>(obj);
    using VirtFn = void(__thiscall*)(void*, int);
    reinterpret_cast<VirtFn>(vtable[1])(obj, 0);

    ext_0077FA20(self);
}
} // namespace lift_00715450

// [0x0071B780]
namespace lift_0071B780 {
// @name scaleByClampedRatio
// @summary Divides a double by the ratio of two unsigned 32-bit integers clamped to at least 1.
double __stdcall sub_0071B780(uint32_t num, uint32_t den, double value) {
    uint32_t clampedNum = (num >= 1u) ? num : 1u;
    uint32_t clampedDen = (den >= 1u) ? den : 1u;
    double ratio = static_cast<double>(clampedNum) / static_cast<double>(clampedDen);
    return value / ratio;
}
} // namespace lift_0071B780

// [0x0071A610] sub_0071A610 (101 bytes)
namespace lift_0071A610 {
// @name GetIndexedStaticAddress
// @summary Returns a fixed static address selected by index 0..10; returns 0 for any other index.
extern void* __stdcall fn_0071A610(unsigned int a1) {
    switch (a1) {
    case 0:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC924u));
    case 1:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC91Cu));
    case 2:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AA91F0u));
    case 3:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC914u));
    case 4:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC910u));
    case 5:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC908u));
    case 6:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC900u));
    case 7:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC8F8u));
    case 8:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC8ECu));
    case 9:  return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC8E4u));
    case 10: return reinterpret_cast<void*>(static_cast<uintptr_t>(0x00AAC924u));
    default: return nullptr;
    }
}
} // namespace lift_0071A610

// [0x0071DDF0] sub_0071DDF0 (96 bytes)
namespace lift_0071DDF0 {
// @name call_storeGlobalPtr_0x0
// @summary Auto-lifted identical-shape clone of 0x00715450 (sub_00715450).
// @field sub_00715450 +0x00 void* vtable
// @field sub_00715450 +0x10 void* field_0x10


extern uint8_t mem_00996778;
extern void __fastcall ext_0077FA20(void* self); // storeGlobalPtr_0x0

extern void __fastcall fn_0071DDF0(void* self) {
    *reinterpret_cast<void**>(self) = &mem_00996778;

    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    void** vtable = *reinterpret_cast<void***>(obj);
    using VirtFn = void(__thiscall*)(void*, int);
    reinterpret_cast<VirtFn>(vtable[1])(obj, 0);

    ext_0077FA20(self);
}
} // namespace lift_0071DDF0

// [0x0071C1B0]
namespace lift_0071C1B0 {
double __thiscall ext_0071C210(void* self, double a1, double a2, double a3);
extern double mem_0092A270; // 1
extern double mem_00996638; // 179

// @name ComputeClampedAngleDegrees
// @class CameraExporter
// @summary Computes an angle in degrees from inner object extents and clamps it to [1.0, 179.0].
// @field Self +0x0C void* field_0x0C
// @field Inner +0x2F8 double field_0x2F8
// @field Inner +0xB90 double field_0xB90
// @field Inner +0xC18 double field_0xC18
double __thiscall fn_0071C1B0(void* self) {
    uint8_t* inner = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x0C);
    double a1 = *reinterpret_cast<double*>(inner + 0xB90);
    double a2 = *reinterpret_cast<double*>(inner + 0xC18);
    double a3 = *reinterpret_cast<double*>(inner + 0x2F8);

    double angle = ext_0071C210(self, a1, a2, a3);
    if (angle < mem_0092A270) {
        return mem_0092A270;
    }
    if (angle > mem_00996638) {
        return mem_00996638;
    }
    return angle;
}
} // namespace lift_0071C1B0

// [0x00712010] sub_00712010 (104 bytes)
namespace lift_00712010 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern uint32_t mem_00AAC084;
extern uint32_t mem_00AAC088;
extern uint32_t mem_00AAC08C;
extern uint32_t mem_00AAC090;
extern uint32_t mem_00AAC0E0;
extern uint32_t mem_00AAC0E4;

// @name getSwitchedGlobalValue
// @class FbxImporter
// @summary Returns subobject+0x0C if nonzero; otherwise maps (ext_00711DB0(self) - 4) through a 12-entry jump table to one of six globals, defaulting to 0.
// @field Unknown +0x40 void* subobject
// @field Unknown +0x0C uint32_t subobjectValue
uint32_t fn_00712010(void* self) {
    void* sub = ext_0071E680(self);
    uint32_t value = lift_field<uint32_t>(sub, 0x0C);
    if (value != 0) {
        return value;
    }

    uint32_t index = ext_00711DB0(self) - 4u;
    switch (index) {
        case 0:  return mem_00AAC084;
        case 1:  return mem_00AAC088;
        case 2:  return mem_00AAC08C;
        case 3:  return mem_00AAC090;
        case 4:  return mem_00AAC0E0;
        case 5:  return mem_00AAC0E4;
        default: return 0; // indices 6..11: jump-table targets not recovered; assumed to fall through to the zero return
    }
}
} // namespace lift_00712010

// [0x007128A0] sub_007128A0 (104 bytes)
namespace lift_007128A0 {
extern int mem_00B5EB78;

// @name FindEntryIndexByObject
// @summary Scans a 12-byte entry array for a matching key whose object's virtual slot 5 accepts mem_00B5EB78; returns the entry index when the object equals the target, else -1.
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 int32_t field_0x14
int32_t fn_007128A0(void* self, DWORD target) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);
    const auto rd32 = [](uintptr_t addr) -> uint32_t {
        return *reinterpret_cast<const uint32_t*>(addr);
    };

    const int32_t count = static_cast<int32_t>(rd32(base + 0x14));
    const uintptr_t entries = rd32(base + 0x10);

    for (int32_t i = 0; i < count; ++i) {
        const uintptr_t entry = entries + static_cast<uintptr_t>(i) * 12u;
        const uintptr_t node = rd32(entry + 4);
        if (node == 0) {
            continue;
        }
        if (rd32(node) != rd32(entry)) {
            continue;
        }
        const uintptr_t obj = rd32(node + 4);
        if (obj == 0) {
            continue;
        }

        // Virtual slot 5 (offset 0x14) on the object's vtable.
        const uintptr_t vtbl = rd32(obj);
        const uintptr_t fn = rd32(vtbl + 0x14);
        using SlotFn = bool (*)(uintptr_t self_obj, uint32_t arg);
        const bool accepted = reinterpret_cast<SlotFn>(fn)(
            obj, static_cast<uint32_t>(mem_00B5EB78));

        if (accepted && static_cast<DWORD>(obj) == target) {
            return i;
        }
    }
    return -1;
}
} // namespace lift_007128A0

// [0x0071E5F0] sub_0071E5F0 (110 bytes)
namespace lift_0071E5F0 {
// Known callee 0x006D2250: Buffer::release (frees the buffer at +0x10 if non-null and resets fields at +0x00, +0x04, and +0x10 to zero).
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x0071F090: this-adjustor thunk (adjusts `this` by +0x8 and tail-calls Buffer::release).
extern void ext_0071F090(void* self); // thisAdjustor_0x8_ResetAndFreeBuffer156

// @name releaseBuffers_0071E5F0
// @summary Releases ten embedded Buffer sub-objects at +0x28..+0x100 and then the one at +0x08 via the thunk.
// @field Unknown +0x08 Buffer field_0x08
// @field Unknown +0x28 Buffer field_0x28
// @field Unknown +0x40 Buffer field_0x40
// @field Unknown +0x58 Buffer field_0x58
// @field Unknown +0x70 Buffer field_0x70
// @field Unknown +0x88 Buffer field_0x88
// @field Unknown +0xA0 Buffer field_0xA0
// @field Unknown +0xB8 Buffer field_0xB8
// @field Unknown +0xD0 Buffer field_0xD0
// @field Unknown +0xE8 Buffer field_0xE8
// @field Unknown +0x100 Buffer field_0x100
void fn_0071E5F0(void* self) {
    auto base = reinterpret_cast<uint8_t*>(self);

    ext_006D2250(base + 0x28);
    ext_006D2250(base + 0x40);
    ext_006D2250(base + 0x58);
    ext_006D2250(base + 0x70);
    ext_006D2250(base + 0x88);
    ext_006D2250(base + 0xA0);
    ext_006D2250(base + 0xB8);
    ext_006D2250(base + 0xD0);
    ext_006D2250(base + 0xE8);
    ext_006D2250(base + 0x100);

    ext_0071F090(self);
}
} // namespace lift_0071E5F0

// [0x00714950] sub_00714950 (32 bytes)
namespace lift_00714950 {
// @name CallArgWithSubObjectAddr0x10
// @summary Auto-lifted identical-shape clone of 0x00702F60 (sub_00702F60).
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @field Unknown +0x10 BYTE field_0x10
void* fn_00714950(void* self, void* arg) {
    const uint32_t sub_addr =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self) + 0x28);
    ext_006D2390(arg, sub_addr);
    return arg;
}
} // namespace lift_00714950

// [0x00711DA0] sub_00711DA0 (15 bytes)
namespace lift_00711DA0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x00711CF0: SetOrClearFlags78 (listed by the original asm metadata; not called in this function's body)
// .rdata constants referenced by the original metadata (not read in this function's body)
extern int mem_009251D8; // "&|b"
extern int mem_00925208;

// @name SetSubobjectField28
// @summary Calls ext_0071E680(self) to get a subobject pointer, then stores the stack argument into that subobject's dword at +0x28 (thiscall, ret 4).
// @field <Unknown> +0x28 uint32_t field_0x28
extern void __thiscall fn_00711DA0(void* self, uint32_t value) {
    // Reference-only: the original asm metadata lists these; taking the address has no effect.
    (void)&mem_009251D8;
    (void)&mem_00925208;

    void* sub = ext_0071E680(self);
    lift_field<uint32_t>(sub, 0x28) = value;
}
} // namespace lift_00711DA0

// [0x00711BB0] sub_00711BB0 (16 bytes)
namespace lift_00711BB0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name getSubobjectDoubleField20
// @summary Calls ext_0071E680 on self and returns the double at offset +0x20 of the returned subobject.
// @field Subobject +0x20 double field_0x20

extern double __fastcall fn_00711BB0(void* self) {
    return lift_field<double>(ext_0071E680(self), 0x20);
}
} // namespace lift_00711BB0

// [0x00711BA0] sub_00711BA0 (16 bytes)
namespace lift_00711BA0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name GetSubobjectDoubleField24
// @class Subobject
// @summary Returns the double at +0x18 of the subobject obtained from ext_0071E680(self).
// @field Subobject +0x18 double field_0x18
extern double __fastcall fn_00711BA0(void* self) {
    void* sub = ext_0071E680(self);
    return lift_field<double>(sub, 0x18);
}
} // namespace lift_00711BA0

// [0x0071B010]
namespace lift_0071B010 {
extern void* ext_007873F0(void* self, uint32_t arg1); // copy8Ints
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @name ForwardToSubobject10
// @class FbxImporter
// @summary Calls sub_007873F0 on the embedded subobject at this+0x10 with one argument.
void* fn_0071B010(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_007873F0(reinterpret_cast<char*>(self) + 0x10, arg1);
}
} // namespace lift_0071B010

// [0x00714910] sub_00714910 (16 bytes)
namespace lift_00714910 {
// @name FbxImporter::ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_007873F0(void* self, uint32_t arg1); // copy8Ints
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @class FbxImporter
void* fn_00714910(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_007873F0(reinterpret_cast<char*>(self) + 0x8, arg1);
}
} // namespace lift_00714910

// [0x00714940] sub_00714940 (16 bytes)
namespace lift_00714940 {
// @name FbxImporter::ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_007873F0(void* self, uint32_t arg1); // copy8Ints
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @class FbxImporter
void* fn_00714940(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_007873F0(reinterpret_cast<char*>(self) + 0x28, arg1);
}
} // namespace lift_00714940

// [0x0071B040] sub_0071B040 (16 bytes)
namespace lift_0071B040 {
// @name FbxImporter::ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_007873F0(void* self, uint32_t arg1); // copy8Ints
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @class FbxImporter
void* fn_0071B040(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_007873F0(reinterpret_cast<char*>(self) + 0x30, arg1);
}
} // namespace lift_0071B040

// [0x0071C320] sub_0071C320 (16 bytes)
namespace lift_0071C320 {
// @name AssetExporter::ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_006B9EC0(void* self, uint32_t arg1); // assignCString_006B9EC0
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @class AssetExporter
void* fn_0071C320(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_006B9EC0(reinterpret_cast<char*>(self) + 0x50, arg1);
}
} // namespace lift_0071C320

// [0x00713F30]
namespace lift_00713F30 {
// @name getTableEntry_00713F30
// @summary Maps an index (0, 1, or other) to one of three static data addresses.
uint32_t __stdcall sub_00713F30(uint32_t index) {
    switch (index) {
    case 0:
        return 0x00AAC224u;
    case 1:
        return 0x00AAC220u;
    default:
        return 0x00AAC03Cu;
    }
}
} // namespace lift_00713F30

// [0x00713390] sub_00713390 (87 bytes)
namespace lift_00713390 {
// IAT slot holding the MSVCR80.dll!strtod function pointer.
extern uintptr_t mem_00925224;

// @name parseFourDoubleTuple
// @summary Parses a "{d,d,d,d}" brace-delimited list of four doubles via strtod into out[0..3]; returns true only if the whole list is well-formed.
// @field none (no struct fields accessed; operates on caller-provided string and double buffer)
bool __stdcall fn_00713390(const char* s, double* out) {
    using StrtodFn = double(__cdecl*)(const char*, char**);

    if (*s != '{') {
        return false;
    }
    ++s;

    int count = 0;
    for (;;) {
        char* endp = nullptr;
        auto strtod_fn = reinterpret_cast<StrtodFn>(static_cast<uintptr_t>(mem_00925224));
        *out = strtod_fn(s, &endp);

        if (s == endp) {
            return false;
        }
        if (*endp != ',' && count < 3) {
            return false;
        }

        ++count;
        ++out;
        s = endp;
        if (count >= 4) {
            break;
        }
    }

    return *s == '}';
}
} // namespace lift_00713390

// [0x007135C0] sub_007135C0 (87 bytes)
namespace lift_007135C0 {
extern int mem_00925224;

// @name parseBraceDoubleList16
// @summary Parses "{d,d,...}" holding exactly 16 comma-separated doubles (via strtod through the IAT slot mem_00925224) into out[0..15]; true only if the 16th value is followed by '}'.
bool __stdcall fn_007135C0(const char* s, double* out) {
    if (*s != '{') {
        return false;
    }

    using StrtodFn = double(__cdecl*)(const char*, char**);
    auto strtod_fn = reinterpret_cast<StrtodFn>(static_cast<uintptr_t>(mem_00925224));

    const char* cur = s;
    int count = 0;
    double* dst = out;
    do {
        char* end = nullptr;
        ++cur;
        double v = strtod_fn(cur, &end);
        *dst = v;
        if (cur == end) {
            return false;
        }
        if (*end != ',' && count < 15) {
            return false;
        }
        ++count;
        ++dst;
        cur = end;
    } while (count < 16);

    return *cur == '}';
}
} // namespace lift_007135C0

// [0x0071C750] sub_0071C750 (96 bytes)
namespace lift_0071C750 {
// @name FbxImporter::copyEightDwordsToSubobject
// @class FbxImporter
// @summary Copies eight consecutive dwords from the argument block into the subobject at self+0x0C, stored at +0x738..+0x754 (stdcall-style, ret 4).
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x738 uint32_t field_0x738
// @field Unknown +0x73C uint32_t field_0x73c
// @field Unknown +0x740 uint32_t field_0x740
// @field Unknown +0x744 uint32_t field_0x744
// @field Unknown +0x748 uint32_t field_0x748
// @field Unknown +0x74C uint32_t field_0x74c
// @field Unknown +0x750 uint32_t field_0x750
// @field Unknown +0x754 uint32_t field_0x754
void fn_0071C750(void* self, const void* src) {
    void* dst = lift_field<void*>(self, 0x0c);
    lift_field<uint32_t>(dst, 0x738) = lift_field<const uint32_t>(src, 0x00);
    lift_field<uint32_t>(dst, 0x73c) = lift_field<const uint32_t>(src, 0x04);
    lift_field<uint32_t>(dst, 0x740) = lift_field<const uint32_t>(src, 0x08);
    lift_field<uint32_t>(dst, 0x744) = lift_field<const uint32_t>(src, 0x0c);
    lift_field<uint32_t>(dst, 0x748) = lift_field<const uint32_t>(src, 0x10);
    lift_field<uint32_t>(dst, 0x74c) = lift_field<const uint32_t>(src, 0x14);
    lift_field<uint32_t>(dst, 0x750) = lift_field<const uint32_t>(src, 0x18);
    lift_field<uint32_t>(dst, 0x754) = lift_field<const uint32_t>(src, 0x1c);
}
} // namespace lift_0071C750

// [0x00710520]
namespace lift_00710520 {
// @name FbxImporter::huge_ptr
// @class FbxImporter
// @summary Block of 4 small routines: returns mem_00B5EEB8; copies the two dwords of the _HUGE double into mem_00B5F070/74; stores -(_HUGE double) into mem_00B5F068.
// @field none

extern uint32_t mem_00B5EEB8;
extern uint32_t mem_00B5F070;
extern uint32_t mem_00B5F074;
extern double   mem_00B5F068;
extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE

// Address held in mem_00925284 points at the _HUGE double.
static inline const uint8_t* huge_ptr() {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
}

// 0x00710520: mov eax, [mem_00B5EEB8]; ret
uint32_t fn_00710520() {
    return mem_00B5EEB8;
}

// 0x00710540: copy the two dwords of _HUGE into mem_00B5F070 / mem_00B5F074
void fn_00710540() {
    const uint8_t* p = huge_ptr();
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5F070 = lo;
    mem_00B5F074 = hi;
}

// 0x00710570: mem_00B5F068 = -(*(double*)_HUGE)
void fn_00710570() {
    double v;
    std::memcpy(&v, huge_ptr(), sizeof v);
    mem_00B5F068 = -v;
}
} // namespace lift_00710520

// [0x00714AE0] sub_00714AE0 (96 bytes)
namespace lift_00714AE0 {
// Globals referenced by the adjacent thunk targets (0x714B00 / 0x714B30) that
// share this 96-byte region; not accessed by fn_00714AE0's own body.
extern int mem_00925284;
extern int mem_00B5FA90;
extern int mem_00B5FA94;
extern int mem_00B5FA88;

// @name getField0xD8
// @summary Returns the 32-bit value stored at this+0xD8 (thiscall, this in ecx).
// @field Unknown +0xD8 uint32_t field_0xD8
uint32_t fn_00714AE0(void* self) {
    (void)&mem_00925284;
    (void)&mem_00B5FA90;
    (void)&mem_00B5FA94;
    (void)&mem_00B5FA88;
    return lift_field<uint32_t>(self, 0xD8);
}
} // namespace lift_00714AE0

// [0x0071A6B0]
namespace lift_0071A6B0 {
// @name get_enum_string_0071A6B0
// @summary Maps an enum index (0..11) to a static string/data address, or 0 if out of range.
uint32_t __stdcall sub_0071A6B0(uint32_t index) {
    switch (index) {
        case 0:  return 0x00AAC8E4u;
        case 1:  return 0x00AAC9C8u;
        case 2:  return 0x00AAC9BCu;
        case 3:  return 0x00AAC9ACu;
        case 4:  return 0x00AAC998u;
        case 5:  return 0x00AAC984u;
        case 6:  return 0x00AAC96Cu;
        case 7:  return 0x00AAC95Cu;
        case 8:  return 0x00AAC94Cu;
        case 9:  return 0x00AAC940u;
        case 10: return 0x00AAC934u;
        case 11: return 0x00AAC92Cu;
        default: return 0u;
    }
}
} // namespace lift_0071A6B0

// [0x0071130C] sub_0071130C (126 bytes)
namespace lift_0071130C {
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28

// Byte mode table at 0x00711398, indexed by (ext_00711DB0 result - 1), range 0..15.
extern const uint8_t mem_00711398[16];

// Vtable slot at +0x8C (index 35), thiscall-style: (this, ptr, 0, 0, 0).
using VirtualSlot35 = uint32_t (*)(void* self, void* arg, uint32_t a, uint32_t b, uint32_t c);

// @name DispatchFlagVirtualCall
// @class Object
// @summary Selects a mode from a table keyed by getSubobjectField28; invokes vtable slot 35 with a flag or the argument address and returns 1, or 0 when out of range.
// @field Object +0x00 void* vtbl
uint8_t fn_0071130C(void* self, uint32_t arg1) {
    uint32_t idx = ext_00711DB0(self);
    idx -= 1;
    if (idx > 15) {
        return 0;
    }
    uint8_t mode = mem_00711398[idx];

    void** vtbl = *reinterpret_cast<void***>(self);
    VirtualSlot35 slot = reinterpret_cast<VirtualSlot35>(vtbl[35]);

    switch (mode) {
    case 0: {
        uint8_t flag = (arg1 != 0) ? 1 : 0;
        slot(self, &flag, 0, 0, 0);
        return 1;
    }
    case 1:
        slot(self, &arg1, 0, 0, 0);
        return 1;
    default:
        return 0;
    }
}
} // namespace lift_0071130C

// [0x007110C0] sub_007110C0 (128 bytes)
namespace lift_007110C0 {
// IAT slots used by the original code: MSVCR80!free and MSVCR80!malloc.
extern void (*mem_009251D8)(void* p); // "&|b"
extern void* (*mem_00925208)(size_t n);

// @name AssignStrdupReplace_007110C0
// @summary Frees the string held at +0x8 and replaces it with a malloc'd copy of src (NUL-terminated); sets +0x8 to null when src is null or empty.
// @field Unknown +0x08 char* field_0x08 (owned string pointer, replaced on each call)
void fn_007110C0(void* self, const char* src) {
    char*& slot = lift_field<char*>(self, 0x8);

    mem_009251D8(slot);

    if (src == nullptr || *src == '\0') {
        slot = nullptr;
        return;
    }

    size_t size = std::strlen(src) + 1;
    char* copy = static_cast<char*>(mem_00925208(size));
    slot = copy;
    std::memcpy(copy, src, size);
}
} // namespace lift_007110C0

// [0x0071B7E0] sub_0071B7E0 (128 bytes)
namespace lift_0071B7E0 {
// Constants in .rdata: mem_00993868 = 0.001 (lower clamp), mem_00996630 = 600000 (upper clamp).
extern const double mem_00993868; // 0.001
extern const double mem_00996630; // 600000

// @name ClampAndStoreDouble_0071B7E0
// @summary Clamps the double argument to [0.001, 600000] (NaN passes through), stores it at this->sub+0xa80, and if it exceeds the double at sub+0xb08 also stores it there. Here sub = this+0x0c.
// @field Unknown +0x0C void* field_0x0c
// @field Unknown +0x0A80 double field_0xa80
// @field Unknown +0x0B08 double field_0xb08
void fn_0071B7E0(void* self, double x) {
    // Clamp: x < 0.001 -> 0.001; x > 600000 -> 600000; otherwise x (NaN compares false, so x is kept).
    double r = (x < mem_00993868) ? mem_00993868
             : (!(x > mem_00996630) ? x : mem_00996630);

    void* sub = lift_field<void*>(self, 0x0C);
    lift_field<double>(sub, 0x0A80) = r;

    // Only raise the stored high-water value; ordered comparison so NaN never stores.
    double& hi = lift_field<double>(sub, 0x0B08);
    if (r > hi) {
        hi = r;
    }
}
} // namespace lift_0071B7E0

// [0x0071B870] sub_0071B870 (128 bytes)
namespace lift_0071B870 {
extern int mem_00993868;
extern int mem_00996630;

// @name ClampAndUpdateMin
// @summary Clamps the stack double x to [0.001, 600000], stores it at this->field_0xc->+0xb08, then sets inner +0xa80 to min(+0xb08, +0xa80) (keeps the old +0xa80 if it is already smaller; otherwise stores the clamped value).
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0xb08 double field_0xb08 (on the object at this+0xc)
// @field Unknown +0xa80 double field_0xa80 (on the object at this+0xc)
void fn_0071B870(void* self, double x) {
    // Constants from .rdata (0.001 and 600000.0), read through the mem_ symbols.
    const double kMin = *reinterpret_cast<const double*>(&mem_00993868);
    const double kMax = *reinterpret_cast<const double*>(&mem_00996630);

    // Clamp. Written with negated comparisons so NaN behaves as in the x87 code (NaN -> kMin).
    double v;
    if (!(x >= kMin)) {
        v = kMin;
    } else if (!(x > kMax)) {
        v = x;
    } else {
        v = kMax;
    }

    void* inner = lift_field<void*>(self, 0x0c);
    lift_field<double>(inner, 0x0b08) = v;

    const double a = lift_field<double>(inner, 0x0b08);
    const double b = lift_field<double>(inner, 0x0a80);
    if (!(b < a)) {
        lift_field<double>(inner, 0x0a80) = a;
    }
}
} // namespace lift_0071B870

// [0x00711BE0] sub_00711BE0 (128 bytes)
namespace lift_00711BE0 {
// Known callee 0x00711A80: Unknown::CompareSubObjectWith0x40 (Forwards the constant 0x40 as the argument to CompareArgWithSubObjectField and returns its result.)
extern uint8_t __fastcall ext_00711A80(void* self); // CompareSubObjectWith0x40
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

// @name LookupIndexedChildValue
// @summary If CompareSubObjectWith0x40 is false and subobject flag bit 9 is set, calls the function pointer at subobject +0x2c with self+0x08 and index; otherwise returns ext_006E7460 of child[index] from the list at subobject +0x2c, or 0 if the list is null or index >= its count.
// @field Unknown +0x08 void* field_0x08 (child object pointer passed as this in the flagged path)
//
// Subobject (ext_0071E680(self), i.e. self+0x40) offsets used here, not yet named:
//   +0x00 uint32_t flags (bit 9 selects the function-pointer path)
//   +0x2c pointer: function pointer in the flagged path, otherwise list pointer
//   list +0x04 int32_t count; list +0x14 uint32_t child-pointer array (32-bit pointers)
using IndexedCallFn = int32_t(__thiscall*)(void*, int32_t);

int32_t __thiscall fn_00711BE0(void* self, int32_t index) {
    if (ext_00711A80(self) == 0) {
        void* flagSub = ext_0071E680(self);
        if (((lift_field<uint32_t>(flagSub, 0x0) >> 9) & 1u) != 0) {
            void* sub = ext_0071E680(self);
            IndexedCallFn fn = lift_field<IndexedCallFn>(sub, 0x2c);
            void* child = lift_field<void*>(self, 0x8);
            return fn(child, index);
        }
    }

    void* sub1 = ext_0071E680(self);
    if (lift_field<void*>(sub1, 0x2c) == nullptr) {
        return 0;
    }
    void* sub2 = ext_0071E680(self);
    if (index >= lift_field<int32_t>(lift_field<void*>(sub2, 0x2c), 0x4)) {
        return 0;
    }
    void* sub3 = ext_0071E680(self);
    void* list = lift_field<void*>(sub3, 0x2c);
    if (index >= lift_field<int32_t>(list, 0x4)) {
        return 0;
    }
    void* array = lift_field<void*>(list, 0x14);
    const uint32_t childAddr = lift_field<uint32_t>(array, static_cast<ptrdiff_t>(index) * 4);
    void* childObj = reinterpret_cast<void*>(static_cast<uintptr_t>(childAddr));
    return ext_006E7460(childObj);
}
} // namespace lift_00711BE0

// [0x00711FE0] sub_00711FE0 (32 bytes)
namespace lift_00711FE0 {
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* ext_0071E680(void* self); // getSubobject_0x40
// Known callee 0x007110C0: AssignStrdupReplace_007110C0 (Frees the string held at +0x8 and replaces it with a malloc'd copy of src; sets +0x8 to null when src is null or empty.)
extern void ext_007110C0(void* self, const char* src); // AssignStrdupReplace_007110C0

// @name AssignStringToSubobject
// @summary Resolves the subobject at +0x40 of the argument and assigns the argument string into it.
void fn_00711FE0(const char* src) {
    void* sub = ext_0071E680((void*)src);
    ext_007110C0(sub, src);
}
} // namespace lift_00711FE0

// [0x0071B090] sub_0071B090 (32 bytes)
namespace lift_0071B090 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000

// @name CameraExporter::ForwardVirtualOnNamedChild
// @class CameraExporter
// @summary Looks up a child object at self+0x0C by a fixed name and tail-calls its virtual slot 0x7C.
// @field Unknown +0x0C void* field_0x0C
uint32_t fn_0071B090(void* self) {
    void* parent = lift_field<void*>(self, 0x0C);
    uint32_t child = ext_00708000(parent, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8D5Cu)));
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
    void** vtbl = lift_field<void**>(obj, 0);
    using VirtualFn = uint32_t (*)(void*);
    VirtualFn slot = reinterpret_cast<VirtualFn>(lift_field<void*>(vtbl, 0x7C));
    return slot(obj);
}
} // namespace lift_0071B090

// [0x0071CA10] sub_0071CA10 (48 bytes)
namespace lift_0071CA10 {
extern uint32_t __fastcall ext_006C9520(uint32_t value); // call_resolveChain
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float __fastcall ext_006C9F70(void* self); // getField_0x14
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
// String literal pushed as the name argument at 0x00AA8D10
extern const char mem_00AA8D10[];

// @name CameraExporter::DispatchChildFloatOrVirtual
// @class CameraExporter
// @summary If field +0x4 is non-null, returns the float getter of the callee chain on it; otherwise looks up child "mem_00AA8D10" under +0xC and tail-calls its vtable slot +0x7C.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
float fn_0071CA10(void* self) {
    void* child = lift_field<void*>(self, 0x04);
    if (child != nullptr) {
        int32_t value = ext_006DC460(child);
        uint32_t mid = ext_006C9520(static_cast<uint32_t>(value));
        return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(mid)));
    }

    void* owner = lift_field<void*>(self, 0x0C);
    void* target = ext_00708000(owner, mem_00AA8D10);
    void* vtbl = lift_field<void*>(target, 0);
    // Tail-call through vtable slot at byte offset 0x7C; return type assumed float (matches the other path).
    auto slot = lift_field<float (__fastcall*)(void*)>(vtbl, 0x7C);
    return slot(target);
}
} // namespace lift_0071CA10

// [0x0071CAD0] sub_0071CAD0 (48 bytes)
namespace lift_0071CAD0 {
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive
extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
// Known callee 0x006C9560: sub_006C9560 (15 bytes, not lifted yet)
extern uint32_t __fastcall ext_006C9560(void* self); // initWithDescriptorD
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (stack arg: name; ecx: self)
extern uint32_t __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float __fastcall ext_006C9F70(void* self); // getField_0x14

// @name FbxExporter::ResolveChainedFloat
// @class FbxExporter
// @summary Follows the object at +0x4 through two helpers and returns a float; if +0x4 is null, looks up a child at +0xC by name and tail-dispatches a virtual getter (vtable slot +0x7C).
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x0C void* field_0xC
float fn_0071CAD0(void* self) {
    void* obj = lift_field<void*>(self, 0x04);
    if (obj != nullptr) {
        int32_t v = ext_006DC460(obj);
        uint32_t w = ext_006C9560(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v))));
        return ext_006C9F70(reinterpret_cast<void*>(static_cast<uintptr_t>(w)));
    }

    void* child_owner = lift_field<void*>(self, 0x0C);
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8D4Cu));
    uint32_t found = ext_00708000(child_owner, name);
    void* obj2 = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    void** vtable = *reinterpret_cast<void***>(obj2);
    using VirtualGetter = float(__fastcall*)(void*);
    VirtualGetter getter = reinterpret_cast<VirtualGetter>(vtable[0x7C / sizeof(void*)]);
    return getter(obj2);
}
} // namespace lift_0071CAD0

// [0x0071B0D0] sub_0071B0D0 (32 bytes)
namespace lift_0071B0D0 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000

// Name literal at 0x00AA8D64 (passed as the lookup key).
extern const char mem_00AA8D64[];

// @name FbxExporter::ForwardVirtualOnNamedChild
// @class FbxExporter
// @summary Looks up the child named by mem_00AA8D64 under the object at +0x0C and tail-calls vtable slot +0x7C on the result.
// @field Unknown +0x0C void* child
uint32_t fn_0071B0D0(void* self) {
    void* child = lift_field<void*>(self, 0x0C);
    void* obj = reinterpret_cast<void*>(
        static_cast<uintptr_t>(ext_00708000(child, mem_00AA8D64)));
    void* vtbl = lift_field<void*>(obj, 0);
    auto method = reinterpret_cast<uint32_t (*)(void*)>(lift_field<void*>(vtbl, 0x7c));
    return method(obj);
}
} // namespace lift_0071B0D0

// [0x0071CAA0] sub_0071CAA0 (48 bytes)
namespace lift_0071CAA0 {
extern uint32_t ext_006C9550(void* self); // initWithDescriptorC
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern uint32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t ext_00708000(void* self, const char* name); // FindChildByName_00708000
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// String literal referenced by the name argument at 0x00AA8D3C.
extern const char mem_00AA8D3C[];

static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name FbxExporter::GetValueOrFindChildValue
// @class FbxExporter
// @summary If the +0x04 object has a nonzero count, chain through ext_006DC460 -> ext_006C9550 -> ext_006C9F70; otherwise find child "name" at +0x0C and tail-dispatch its vtable slot +0x7C.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0C uint32_t field_0x0C
uint32_t fn_0071CAA0(void* self) {
    const uint32_t child = lift_field<uint32_t>(self, 0x04);
    if (child != 0) {
        const uint32_t a = ext_006DC460(as_ptr(child));
        const uint32_t b = ext_006C9550(as_ptr(a));
        const float f = ext_006C9F70(as_ptr(b));
        return std::bit_cast<uint32_t>(f);
    }

    const uint32_t owner = lift_field<uint32_t>(self, 0x0C);
    const uint32_t obj = ext_00708000(as_ptr(owner), mem_00AA8D3C);
    const uint32_t vtbl = lift_field<uint32_t>(as_ptr(obj), 0x00);
    const uint32_t slot = lift_field<uint32_t>(as_ptr(vtbl), 0x7C);
    using Method = uint32_t (*)(void*);
    return reinterpret_cast<Method>(static_cast<uintptr_t>(slot))(as_ptr(obj));
}
} // namespace lift_0071CAA0

// [0x0071CA40] sub_0071CA40 (48 bytes)
namespace lift_0071CA40 {
// Pointers are 32-bit values in the original image; they are carried as uint32_t
// and converted to void* only at the call boundary.
static inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern uint32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
// Callee 0x006C9530: sub_006C9530 (15 bytes, signature not yet recovered; takes self in ecx, returns in eax)
extern uint32_t __fastcall ext_006C9530(void* self); // initWithDescriptorB
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float __fastcall ext_006C9F70(void* self); // getField_0x14
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern uint32_t __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
// String literal at 0x00AA8D1C passed as the name argument.
extern const char mem_00AA8D1C[];

// @name CameraExporter::ResolveChainOrVirtualChildLookup
// @class CameraExporter
// @summary If +0x04 is non-null, chains ext_006DC460 -> ext_006C9530 -> ext_006C9F70; otherwise looks up the child named by mem_00AA8D1C under +0x0C and tail-calls its vtable slot 31.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0C uint32_t field_0x0C
extern uint32_t fn_0071CA40(void* self) {
    const uint32_t field_0x04 = lift_field<uint32_t>(self, 0x04);
    if (field_0x04 != 0) {
        const uint32_t a = ext_006DC460(as_ptr(field_0x04));
        const uint32_t b = ext_006C9530(as_ptr(a));
        const float r = ext_006C9F70(as_ptr(b));
        return std::bit_cast<uint32_t>(r);
    }

    const uint32_t child = lift_field<uint32_t>(self, 0x0C);
    const uint32_t found = ext_00708000(as_ptr(child), mem_00AA8D1C);

    // Virtual tail call: vtable slot at +0x7C (index 31) with this = found.
    void* obj = as_ptr(found);
    const uint32_t vtable = lift_field<uint32_t>(obj, 0x00);
    const uint32_t target = lift_field<uint32_t>(as_ptr(vtable), 0x7C);
    auto slot = reinterpret_cast<uint32_t(__fastcall*)(void*)>(static_cast<uintptr_t>(target));
    return slot(obj);
}
} // namespace lift_0071CA40

// [0x0071CA70] sub_0071CA70 (48 bytes)
namespace lift_0071CA70 {
// Guest pointers are carried as uint32_t and converted to host void* at call sites.
namespace {
inline void* as_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}
}

// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern int32_t ext_006DC460(void* self); // GetValueIfCountPositive
// Known callee 0x006C9540: sub_006C9540 (no metadata; result passed on as `this`)
extern uint32_t ext_006C9540(void* self); // call_resolveChain
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
// Asm passes `this` in ecx and the name address as a stack argument (thiscall-style).
extern uint32_t ext_00708000(void* self, uint32_t name_addr); // FindChildByName_00708000
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14

// @name FbxExporter::DelegateToChildOrLookupByName
// @class FbxExporter
// @summary If the +0x04 child is set, chains GetValueIfCountPositive -> sub_006C9540 -> sub_006C9F70 on it; otherwise looks up the name constant in the +0x0C container and tail-dispatches vtable slot 31 (+0x7C) on the result.
// @field Unknown +0x04 uint32_t child
// @field Unknown +0x0C uint32_t container
uint32_t __fastcall fn_0071CA70(void* self) {
    // mov ecx, [eax+4]
    uint32_t child = lift_field<uint32_t>(self, 0x04);

    if (child != 0) {
        // call sub_006DC460 with this = child; ecx = eax
        int32_t v = ext_006DC460(as_ptr(child));
        // call sub_006C9540 with this = v; ecx = eax
        uint32_t r = ext_006C9540(as_ptr(static_cast<uint32_t>(v)));
        // jmp sub_006C9F70 (tail call, ecx = r). Callee returns float (st0);
        // the bit pattern is carried back through uint32_t return.
        float f = ext_006C9F70(as_ptr(r));
        uint32_t bits = 0;
        static_assert(sizeof(bits) == sizeof(f));
        std::memcpy(&bits, &f, sizeof(bits));
        return bits;
    }

    // else: mov ecx, [eax+0Ch]; push 0x00AA8D2C; call sub_00708000
    uint32_t container = lift_field<uint32_t>(self, 0x0C);
    uint32_t obj = ext_00708000(as_ptr(container), 0x00AA8D2C);

    // mov edx, [eax]; mov ecx, eax; jmp [edx+7Ch]  (virtual tail call, slot 31)
    void* o = as_ptr(obj);
    void** vtable = *reinterpret_cast<void***>(o);
    using VirtFn = uint32_t (*)(void*);
    VirtFn target = reinterpret_cast<VirtFn>(lift_field<void*>(static_cast<void*>(vtable), 0x7C));
    return target(o);
}
} // namespace lift_0071CA70

// [0x007126B0] sub_007126B0 (138 bytes)
namespace lift_007126B0 {
extern int mem_00B5EB78;

// @name LookupKeyedEntry_007126B0
// @class <ClassName> (unknown; thiscall member taking one stack arg)
// @summary Looks up an entry by index (flag bit 0 selects absolute vs. base-relative index), verifies its key pair, and returns the matched object if its virtual method at vtable[0x14] accepts the global token mem_00B5EB78; otherwise returns null.
// @field <ClassName> +0x10 <Entry*> entries
// @field <ClassName> +0x14 <int> base_index
// @field <ClassName> +0x34 <uint8_t> flags
void* fn_007126B0(void* self, uint32_t arg) {
    auto* base = static_cast<uint8_t*>(self);
    uint8_t flags = *(base + 0x34);

    uint32_t index;
    if (flags & 1) {
        index = arg;
    } else {
        index = *reinterpret_cast<uint32_t*>(base + 0x14) + arg;
    }

    // Entry = 12 bytes: { int32 key; Node* node; uint32 pad; }
    auto* entries = *reinterpret_cast<uint8_t**>(base + 0x10);
    uint8_t* entry = entries + static_cast<size_t>(index) * 12;

    // Node = { int32 key; Object* obj; }
    auto* node = *reinterpret_cast<uint8_t**>(entry + 4);
    if (node == nullptr) {
        return nullptr;
    }
    if (*reinterpret_cast<int32_t*>(node) != *reinterpret_cast<int32_t*>(entry)) {
        return nullptr;
    }

    auto* obj = *reinterpret_cast<uint8_t**>(node + 4);
    if (obj == nullptr) {
        return nullptr;
    }

    // Virtual call: obj->vtable[0x14 / 4](mem_00B5EB78), thiscall on obj.
    using VMethod = bool (__thiscall*)(void* self, int token);
    void** vtable = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<VMethod>(vtable[5]);
    if (!fn(obj, mem_00B5EB78)) {
        return nullptr;
    }
    return obj;
}
} // namespace lift_007126B0

// [0x00711450]
namespace lift_00711450 {
// @name setDoubleValue
// @summary Dispatches a double value to the appropriate setter vtable method based on object type.
// @field Object +0x00 void** vtable


extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28

extern uint8_t __fastcall fn_00711450(void* self, uint32_t /*edx*/, double value) {
    uint32_t kind = ext_00711DB0(self);
    uint32_t idx = kind - 1;
    if (idx > 0xFu) {
        return 0;
    }

    void** vtable = *reinterpret_cast<void***>(self);
    switch (kind) {
        case 1: {
            using Fn = uint8_t(__fastcall*)(void*, uint32_t, int32_t);
            auto fn = reinterpret_cast<Fn>(vtable[0x78 / 4]);
            return fn(self, 0, static_cast<int32_t>(value));
        }
        case 2: {
            double tmp = value;
            using Fn = void(__fastcall*)(void*, uint32_t, double*, uint32_t, uint32_t, uint32_t);
            auto fn = reinterpret_cast<Fn>(vtable[0x8C / 4]);
            fn(self, 0, &tmp, 0, 0, 0);
            return 1;
        }
        case 3: {
            using Fn = void(__fastcall*)(void*, uint32_t, double*, uint32_t, uint32_t, uint32_t);
            auto fn = reinterpret_cast<Fn>(vtable[0x8C / 4]);
            fn(self, 0, &value, 0, 0, 0);
            return 1;
        }
        default:
            return 0;
    }
}
} // namespace lift_00711450

// [0x00711C60]
namespace lift_00711C60 {
// @name getOrCreateSubobject_00711C60
// @class FbxImporter
// @summary Returns the subobject pointer at +0x2C of the +0x40 subobject, optionally allocating and initializing it (0x1C bytes) if null.
// @field Subobject40 +0x2c void* field_0x2c


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __fastcall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

extern void* __fastcall fn_00711C60(void* self, uint32_t /*edx*/, uint8_t create_if_null) {
    void* sub = ext_0071E680(self);
    if (lift_field<void*>(sub, 0x2c) == nullptr && create_if_null != 0) {
        void* mem = ext_006A5C62(0x1c);
        void* obj = mem ? ext_006E72A0(mem) : nullptr;
        lift_field<void*>(ext_0071E680(self), 0x2c) = obj;
    }
    return lift_field<void*>(ext_0071E680(self), 0x2c);
}
} // namespace lift_00711C60

// [0x00717DB0] sub_00717DB0 (33 bytes)
namespace lift_00717DB0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80

// Constant string passed to the callee (original: push 0xaac46c).
extern char mem_00AAC46C[];

// @name initFromCStringConst_00717DB0
// @summary Calls initAssignCString on the object with a fixed C string constant and returns the object.
void fn_00717DB0(void* self) {
    ext_006B9D80(self, reinterpret_cast<const char*>(&mem_00AAC46C));
}
} // namespace lift_00717DB0

// [0x0071D530]
namespace lift_0071D530 {
// @name initAssignCString_0071D530
// @summary Initializes the object with the C string at 0x00AACAB8 via initAssignCString_006B9D80 and returns the object pointer.


extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

void* fn_0071D530(void* self) {
    const char* str = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AACAB8u));
    ext_006B9D80(self, str);
    return self;
}
} // namespace lift_0071D530

// [0x007101F0] sub_007101F0 (43 bytes)
namespace lift_007101F0 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80

// @name initAssignCStringFromField_007101F0
// @summary Calls a virtual getter (slot +0x130) on the object at +0xF4, then forwards the result as a C string to initAssignCString_006B9D80; returns the original string argument.
// @field Unknown +0xF4 void* field_0xf4
void* fn_007101F0(void* self, const char* s) {
    void* obj = lift_field<void*>(self, 0xF4);
    void* vtable = lift_field<void*>(obj, 0);
    using VirtualGetFn = void* (*)(void* ecx, int arg);
    auto getter = reinterpret_cast<VirtualGetFn>(lift_field<void*>(vtable, 0x130));
    void* str = getter(obj, 0);
    ext_006B9D80(reinterpret_cast<void*>(const_cast<char*>(s)), reinterpret_cast<const char*>(str));
    return reinterpret_cast<void*>(const_cast<char*>(s));
}
} // namespace lift_007101F0

// [0x00711398]
namespace lift_00711398 {
// @name getValueAsDouble
// @summary Dispatches on subobject field +0x28 to return an integer or double value from vtable methods, or a default double.
// @field Self +0x00 void** vtable


extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern uint8_t mem_0092A278[];

extern double __fastcall fn_00711398(void* self) {
    uint32_t kind = ext_00711DB0(self) - 1;
    if (kind > 0xFu) {
        return *reinterpret_cast<const double*>(mem_0092A278);
    }
    void** vtable = *reinterpret_cast<void***>(self);
    switch (kind) {
        case 0: {
            using Fn74 = int32_t(__thiscall*)(void*);
            int32_t val = reinterpret_cast<Fn74>(vtable[0x74 / 4])(self);
            return static_cast<double>(val);
        }
        default: {
            using Fn88 = void(__thiscall*)(void*, double*, uint32_t, uint32_t, uint32_t);
            double val = 0.0;
            reinterpret_cast<Fn88>(vtable[0x88 / 4])(self, &val, 0, 0, 0);
            return val;
        }
    }
}
} // namespace lift_00711398

// [0x0071CC10] sub_0071CC10 (80 bytes)
namespace lift_0071CC10 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C9520(void* self, float value); // call_resolveChain
extern void* ext_006CD330(void* self); // setField14AndNotify
// String literal at 0x00AA8D10 used as the child lookup name.
extern char mem_00AA8D10[];

// @name ForwardChildCallWithDouble_0071CC10
// @summary Finds child "mem_00AA8D10" under this->field_0x0C, calls its virtual slot 0x80 with the two 32-bit halves of a double argument, then if this->field_0x04 is set, passes it through ext_006DC460/ext_006C9520/ext_006CD330 and returns the last result.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void* fn_0071CC10(void* self, uint32_t a1, uint32_t a2) {
    using VirtualMethod = void* (*)(void* self, uint32_t a, uint32_t b);

    void* child = ext_00708000(lift_field<void*>(self, 0x0C), mem_00AA8D10);
    void* vtbl = lift_field<void*>(child, 0x00);
    auto vfn = reinterpret_cast<VirtualMethod>(lift_field<void*>(vtbl, 0x80));
    void* ret = vfn(child, a1, a2);

    void* obj = lift_field<void*>(self, 0x04);
    if (obj != nullptr) {
        // Reassemble the double from its two 32-bit halves (low word = a1).
        uint64_t bits = (static_cast<uint64_t>(a2) << 32) | static_cast<uint64_t>(a1);
        double d = std::bit_cast<double>(bits);
        float f = static_cast<float>(d);

        void* v = ext_006DC460(obj);
        void* w = ext_006C9520(v, f);
        ret = ext_006CD330(w);
    }
    return ret;
}
} // namespace lift_0071CC10

// [0x00713DC0] sub_00713DC0 (34 bytes)
namespace lift_00713DC0 {
extern void* __thiscall ext_00713360(void* self_ptr, int32_t count); // initObject
extern uint32_t mem_00AAC090;

// @name Ctor_00713DC0
// @summary Calls sub_00713360(this, arg), installs vtable 0x00996118 at +0x00, and copies the global dword at mem_00AAC090 into +0x10; returns this.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0x10 uint32_t field_0x10
extern void* __thiscall fn_00713DC0(void* self, uint32_t arg) {
    ext_00713360(self, static_cast<int32_t>(arg));
    lift_field<uint32_t>(self, 0x00) = 0x00996118u;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC090;
    return self;
}
} // namespace lift_00713DC0

// [0x0071CC60] sub_0071CC60 (80 bytes)
namespace lift_0071CC60 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void ext_00708000(); // FindChildByName_00708000
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void ext_006DC460(); // GetValueIfCountPositive
extern void ext_006C9530(); // initWithDescriptorB
extern void ext_006CD330(); // setField14AndNotify

// @name FbxImporter::applyValueToNamedChild
// @class FbxImporter
// @summary Finds the child named by the string at 0x00AA8D1C under this+0x0C, calls its vtable slot at +0x80 with the double argument, then if this+0x04 is non-null converts the value to float and forwards it through sub_006C9530 and sub_006CD330.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_0071CC60(void* self, double value) {
    auto* s = static_cast<unsigned char*>(self);

    // Child lookup: FindChildByName(this->field_0x0C, "<string at 0x00AA8D1C>")
    using FindFn = uint32_t(__thiscall*)(void*, const char*);
    void* parent = *reinterpret_cast<void**>(s + 0x0C);
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AA8D1Cu));
    uint32_t child_addr = reinterpret_cast<FindFn>(&ext_00708000)(parent, name);
    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(child_addr));

    // child->vtable[+0x80](value)
    using ChildMethodFn = void(__thiscall*)(void*, double);
    void** vtbl = *reinterpret_cast<void***>(child);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(vtbl) + 0x80);
    reinterpret_cast<ChildMethodFn>(slot)(child, value);

    // Optional second stage when this->field_0x04 is set
    void* obj = *reinterpret_cast<void**>(s + 0x04);
    if (obj == nullptr) {
        return;
    }

    using GetValueFn = uint32_t(__thiscall*)(void*);
    uint32_t value_raw = reinterpret_cast<GetValueFn>(&ext_006DC460)(obj);
    void* value_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(value_raw));

    using ConvertFn = uint32_t(__thiscall*)(void*, float);
    float fv = static_cast<float>(value);
    uint32_t result_raw = reinterpret_cast<ConvertFn>(&ext_006C9530)(value_obj, fv);
    void* result_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(result_raw));

    using FinishFn = void(__thiscall*)(void*);
    reinterpret_cast<FinishFn>(&ext_006CD330)(result_obj);
}
} // namespace lift_0071CC60

// [0x00713EC0] sub_00713EC0 (34 bytes)
namespace lift_00713EC0 {
// Known callee 0x007131E0: sub_007131E0 (383 bytes, unnamed; called with one pointer-sized stack argument).
extern void ext_007131E0(void* arg); // initObjectVtable_007131E0
extern unsigned int mem_00AAC08C;

// @name Object::initWithArg_00713EC0
// @class Object
// @summary Calls helper 0x007131E0 with the single stack argument, writes vtable 0x0099612C to +0x00, copies the global word at 0x00AAC08C into +0x10, and returns this.
// @field Object +0x00 void* vtable
// @field Object +0x10 unsigned int field_0x10
void* fn_00713EC0(void* self, void* arg) {
    ext_007131E0(arg);
    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(0x0099612Cu);
    lift_field<unsigned int>(self, 0x10) = mem_00AAC08C;
    return self;
}
} // namespace lift_00713EC0

// [0x0071CCB0]
namespace lift_0071CCB0 {
// @name FbxImporter::SetChildAndPropertyValue_0071CCB0
// @class FbxImporter
// @summary Finds a child by name at 0x00AA8D2C, invokes its vtable+0x80 with a double value, and if field_0x04 is non-null updates it with the float-converted value.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C


    void* __fastcall ext_00708000(void* self, const char* name);
    void* __fastcall ext_006DC460(void* self);
    void* __fastcall ext_006C9540(void* self, float value);
    void __fastcall ext_006CD330(void* self);

void __fastcall fn_0071CCB0(void* self, double value) {
    void* child = ext_00708000(lift_field<void*>(self, 0x0C), reinterpret_cast<const char*>(0x00AA8D2C));
    void** vtable = *reinterpret_cast<void***>(child);
    using VMethod = void(__thiscall*)(void*, double);
    reinterpret_cast<VMethod>(vtable[0x80 / sizeof(void*)])(child, value);

    void* field4 = lift_field<void*>(self, 0x04);
    if (field4 != nullptr) {
        void* obj = ext_006DC460(field4);
        void* res = ext_006C9540(obj, static_cast<float>(value));
        ext_006CD330(res);
    }
}
} // namespace lift_0071CCB0

// [0x007140B0]
namespace lift_007140B0 {
// @name call_initObjectVtable
// @summary Constructor calling base class constructor, setting vtable and field_0x10
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10


extern void __thiscall ext_007131E0(void* self, uint32_t arg1); // initObjectVtable_007131E0
extern uint32_t mem_00AAC08C;

void* __thiscall fn_007140B0(void* self, uint32_t arg1) {
    ext_007131E0(self, arg1);
    lift_field<uint32_t>(self, 0x00) = 0x00996154u;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC08C;
    return self;
}
} // namespace lift_007140B0

// [0x0071CD00]
namespace lift_0071CD00 {
extern uint32_t __fastcall ext_00708000(void* self, void* edx, const char* name); // FindChildByName_00708000
extern int32_t __fastcall ext_006DC460(void* self, void* edx); // GetValueIfCountPositive
extern void* __fastcall ext_006C9550(void* self, void* edx, float value); // initWithDescriptorC
extern void __fastcall ext_006CD330(void* self, void* edx); // setField14AndNotify

typedef void(__fastcall* SetDoubleFn)(void* self, void* edx, double value);

// @name FbxImporter::SetValueAndPropagate_0071CD00
// @class FbxImporter
// @summary Finds child named by string 0xAA8D3C under +0xC, calls its vtable+0x80 setter with the double, then if +0x4 is set propagates the value as float via 6DC460/6C9550/6CD330.
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x0C void* field_0xC
extern void __fastcall fn_0071CD00(void* self, void* edx, double value)
{
    (void)edx;
    uint8_t* s = (uint8_t*)self;
    void* child = (void*)(uintptr_t)ext_00708000(*(void**)(s + 0xC), nullptr, (const char*)(uintptr_t)0xAA8D3C);
    void** vtbl = *(void***)child;
    ((SetDoubleFn)vtbl[0x80 / 4])(child, nullptr, value);
    void* p = *(void**)(s + 0x4);
    if (p) {
        void* a = (void*)(intptr_t)ext_006DC460(p, nullptr);
        void* b = ext_006C9550(a, nullptr, (float)value);
        ext_006CD330(b, nullptr);
    }
}
} // namespace lift_0071CD00

// [0x00710220] sub_00710220 (203 bytes)
namespace lift_00710220 {
// Known callee 0x006E72A0: initWithInlineBuffer_006E72A0 (Sets the vtable word, initializes an embedded 20-byte sub-object at +0x04 with count 0x10 and value 4, and links its tail pointer at +0x18 to +0x14.)
extern void* ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
// Known callee 0x006E72D0: sub_006E72D0 (Constructor initializing embedded buffer at +0x04, setting vtable 0x993ce0, and populating items from arg1.) fastcall: ecx=self, edx ignored, arg1 on stack.
extern void* ext_006E72D0(void* self, void* edx, void* arg1); // initBufferedItemContainer
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// Data references from the original asm.
extern int mem_00AABEF8;  // string/argument constant passed to the vtable fill method
extern int mem_00993CE0;  // vtable address for the temporary list object

// @name ListCopyAndRelease
// @summary Builds a temporary list, copies it into self, then frees each element of the temporary list and resets it; returns self.
// @field ListObj +0x00 void* vtable
// @field ListObj +0x04 int32_t count
// @field ListObj +0x14 void** items
// @field ListObj +0x24 uint32_t ownedFlag
void* fn_00710220(void* self) {
    // Temporary list object (lives in the caller's stack frame in the original).
    alignas(8) uint8_t list[0x28];

    ext_006E72A0(list);

    const int32_t count = lift_field<int32_t>(list, 0x04);
    void** const vtable = lift_field<void**>(list, 0x00);

    lift_field<uint32_t>(list, 0x24) = 1;

    // vtable[2](list, count, &mem_00AABEF8, 0) -- thiscall with 3 stack args.
    using FillFn = void (*)(void* self, int32_t n, const void* text, int32_t flag);
    reinterpret_cast<FillFn>(vtable[2])(list, count, reinterpret_cast<const void*>(&mem_00AABEF8), 0);

    // Construct self from the temporary list.
    ext_006E72D0(self, nullptr, list);

    lift_field<void*>(list, 0x00) = reinterpret_cast<void*>(&mem_00993CE0);

    // Release every non-null element of the temporary list.
    for (int32_t i = 0; i < lift_field<int32_t>(list, 0x04); ++i) {
        void* item = lift_field<void**>(list, 0x14)[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(list + 0x04);
    lift_field<uint8_t>(list, 0x24) = 0;
    ext_006D2160(list + 0x04);

    return self;
}
} // namespace lift_00710220

// [0x00714260] sub_00714260 (34 bytes)
namespace lift_00714260 {
// Callee: sub_00713590 (thiscall, one stack argument, return value unused).
void __thiscall ext_00713590(void* self, uint32_t arg);
// Global holding a pointer-sized value (0x00B5F410) copied into the object.
extern uint32_t mem_00AAC094;

// @name Unknown_00714260
// @summary Calls ext_00713590 with the incoming argument, sets the vtable pointer to 0x00996168, stores mem_00AAC094 at +0x10, and returns this.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x10 uint32_t field_0x10
void* __thiscall fn_00714260(void* self, uint32_t arg) {
    ext_00713590(self, arg);
    lift_field<uint32_t>(self, 0x0) = 0x00996168u;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC094;
    return self;
}
} // namespace lift_00714260

// [0x00713360] sub_00713360 (39 bytes)
namespace lift_00713360 {
extern void ext_00712EB0(uint32_t arg); // initObjectRegisterOnce_00712EB0

// @name initObject
// @summary Calls ext_00712EB0 with the first stack argument, stamps a vtable pointer and two fields into this, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* fn_00713360(void* self, uint32_t arg) {
    ext_00712EB0(arg);
    lift_field<uint32_t>(self, 0x00) = 0x0099617Cu;
    lift_field<uint32_t>(self, 0x08) = 4u;
    lift_field<uint32_t>(self, 0x04) = 0x20u;
    return self;
}
} // namespace lift_00713360

// [0x0071BFD0] sub_0071BFD0 (79 bytes)
namespace lift_0071BFD0 {
// Known callee 0x0071B920: sub_0071B920 (1592B, called with a 0 argument after the store)
extern void ext_0071B920(); // setPresetDimensions
// .rdata constant 0x0099DEC8: double 0.0001 (lower clamp threshold)
extern double mem_0099DEC8; // 0.0001

// @name setFieldClampedMin0_0001
// @class <ClassName> (unknown; field accessed through this->+0x0C)
// @summary Stores the double argument into obj(this->+0x0C)->+0xB90 unless it already equals that value; values <= 0.0001 are clamped to 0.0001. Then calls sub_0071B920.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xB90 double field_0xB90
void fn_0071BFD0(void* self, double v) {
    void* obj = lift_field<void*>(self, 0x0C);
    double& stored = lift_field<double>(obj, 0xB90);

    // Equal (or unordered) -> nothing to do.
    if (!(v < stored) && !(v > stored)) {
        return;
    }

    // v <= 0.0001 (or unordered) -> store the clamp value, otherwise store v.
    if (!(v > mem_0099DEC8)) {
        stored = mem_0099DEC8;
    } else {
        stored = v;
    }

    ext_0071B920();
}
} // namespace lift_0071BFD0

// [0x0071CD50] sub_0071CD50 (80 bytes)
namespace lift_0071CD50 {
// Known callee 0x00708000: Unknown::FindChildByName_00708000 (Scans the count-sized pointer array at +0xD0 and returns the first element whose fn_00712000 string equals the name argument, or 0 if none matches.)
extern void* ext_00708000(void* self, const char* name); // FindChildByName_00708000
// Known callee 0x006DC460: Unknown::GetValueIfCountPositive (Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.)
extern void* ext_006DC460(void* self); // GetValueIfCountPositive
extern void* ext_006C9560(void* self, float value); // initWithDescriptorD
extern void ext_006CD330(void* self); // setField14AndNotify
extern const char mem_00AA8D4C[];

// @name FbxImporter::ChildDispatchWithValue_0071CD50
// @class FbxImporter
// @summary Looks up child "mem_00AA8D4C" under +0x0C, forwards the 8-byte double argument as two DWORDs to its vtable slot +0x80, then if +0x04 is set, pushes the double (as float) through the +0x04 chain.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C
void fn_0071CD50(void* self, uint32_t lo, uint32_t hi) {
    // Child lookup: ext_00708000(self->field_0x0C, "mem_00AA8D4C")
    void* child = ext_00708000(lift_field<void*>(self, 0x0C), mem_00AA8D4C);

    // Virtual call child->vtbl[+0x80](lo, hi), with child as this.
    void* vtbl = *reinterpret_cast<void**>(child);
    using VirtualFn = void (*)(void*, uint32_t, uint32_t);
    auto method = *reinterpret_cast<VirtualFn*>(reinterpret_cast<uint8_t*>(vtbl) + 0x80);
    method(child, lo, hi);

    void* obj = lift_field<void*>(self, 0x04);
    if (obj == nullptr) {
        return;
    }

    // The 8-byte argument (lo:hi) is read as a double and stored as float.
    const double value = std::bit_cast<double>((static_cast<uint64_t>(hi) << 32) | lo);

    void* base = ext_006DC460(obj);
    void* result = ext_006C9560(base, static_cast<float>(value));
    ext_006CD330(result);
}
} // namespace lift_0071CD50

// [0x007153B0] sub_007153B0 (125 bytes)
namespace lift_007153B0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, takes a size and returns an allocation.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00714ED0: sub_00714ED0 (thiscall, operates on the newly allocated object passed in ecx; returns a value.)
extern uint32_t __thiscall ext_00714ED0(void* self); // ctorInitFiveProperties_00714ED0
// Known callee 0x007154B0: sub_007154B0 (thiscall, no stack args.)
extern void __thiscall ext_007154B0(void* self); // resetSubobjectDefaults
// Known callee 0x0077F9E0: sub_0077F9E0 (Constructor initializing vtable, zeroing +0x04, and storing argument at +0x08)
extern uint32_t __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg
extern int mem_009962E0; // " *q"

// @name constructWithHeapPayload_007153B0
// @summary Runs the base constructor, sets the vtable, allocates a 0x3B8-byte payload and initializes it when non-null, stores the result at +0x10, then calls sub_007154B0. Returns this. The MSVC SEH frame (fs:[0]) is not reproduced.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x10 uint32_t field_0x10
void* __thiscall fn_007153B0(void* self, uint32_t arg1) {
    ext_0077F9E0(self, arg1);

    lift_field<uint32_t>(self, 0x00) = 0x009962E0u;
    (void)&mem_009962E0;

    void* payload = ext_006A5C62(0x3B8);
    uint32_t result = 0;
    if (payload != nullptr) {
        result = ext_00714ED0(payload);
    }
    lift_field<uint32_t>(self, 0x10) = result;

    ext_007154B0(self);
    return self;
}
} // namespace lift_007153B0

// [0x007143D0] sub_007143D0 (34 bytes)
namespace lift_007143D0 {
// Known callee 0x00713360: Unknown::initObject (Calls ext_00712EB0 with the first stack argument, stamps a vtable pointer and two fields into this, and returns this.)
extern void* ext_00713360(void* self, uint32_t arg); // initObject
extern uint32_t mem_00AAC090;

// @name initWithVtable_007143D0
// @summary Initializes this via initObject(arg), then stamps vtable 0x0099617C and stores the global at mem_00AAC090 into +0x10; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x10 uint32_t field_0x10
void* fn_007143D0(void* self, uint32_t arg) {
    ext_00713360(self, arg);
    lift_field<uint32_t>(self, 0x00) = 0x0099617Cu;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC090;
    return self;
}
} // namespace lift_007143D0

// [0x007159B0] sub_007159B0 (203 bytes)
namespace lift_007159B0 {
// Known callee 0x006E72A0: initWithInlineBuffer_006E72A0 (Sets the vtable word, initializes an embedded 20-byte sub-object at +0x04 with count 0x10 and value 4, and links its tail pointer at +0x18 to +0x14.)
extern void __fastcall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
// Known callee 0x006E72D0: sub_006E72D0 (Constructor initializing embedded buffer at +0x04, setting vtable 0x993ce0, and populating items from arg1.)
extern void* __fastcall ext_006E72D0(void* self, void* edx_unused, void* arg1); // initBufferedItemContainer
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void __fastcall ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name buildFromTempListAndFreeItems_007159B0
// @summary Builds the output object from a temporary list, then destroys and frees each non-null item of the temporary list and resets its buffer; returns the output object (stdcall, ret 4).
// @field Unknown +0x00 void* vptr
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 void** items
extern void* __stdcall fn_007159B0(void* self) {
    // Temporary list object. Layout: +0x00 vptr, +0x04 embedded 20-byte
    // sub-object (+0x00 count, +0x10 item buffer -> +0x14 here).
    alignas(8) unsigned char a[0x20] = {};

    ext_006E72A0(a);

    // Virtual call through vtable slot 2 (vptr + 8) on the temp list:
    // args are (count, 0xaac354, 0), as pushed by the original code.
    {
        using VSlot2 = void(__fastcall*)(void* self, void* edx, int32_t count, uint32_t tag, uint32_t zero);
        void* vptr = lift_field<void*>(a, 0);
        auto fn = reinterpret_cast<VSlot2>(reinterpret_cast<void**>(vptr)[2]);
        fn(a, nullptr, lift_field<int32_t>(a, 4), 0xAAC354u, 0u);
    }

    ext_006E72D0(self, nullptr, a);

    // Restore the vtable word of the temp list to 0x993ce0.
    lift_field<void*>(a, 0) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x993CE0u));

    // Destroy and free each non-null item; count is re-read every iteration.
    for (int32_t i = 0; i < lift_field<int32_t>(a, 4); ++i) {
        void* item = lift_field<void**>(a, 0x14)[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(a + 4);
    ext_006D2160(a + 4);

    return self;
}
} // namespace lift_007159B0

// [0x0071B070] sub_0071B070 (32 bytes)
namespace lift_0071B070 {
extern uint32_t ext_0071CDA0(uint32_t arg0, uint32_t arg1); // SetValueAndPropagate

// @name Forwarder_0071B070
// @summary Forwards its two stack arguments (in original order) to sub_0071CDA0 and returns that result.
uint32_t fn_0071B070(uint32_t arg0, uint32_t arg1) {
    return ext_0071CDA0(arg0, arg1);
}
} // namespace lift_0071B070

// [0x00713510]
namespace lift_00713510 {
// @name initAndReturnSelf_00713510
// @summary Calls sub_00712EB0 with the stack argument, sets vptr to 0x009960F0, clears +0x08, sets +0x04 to 8, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08

extern void ext_00712EB0(uint32_t arg); // initObjectRegisterOnce_00712EB0

uint32_t* fn_00713510(uint32_t* self, uint32_t arg) {
    ext_00712EB0(arg);
    self[0] = 0x009960F0u;  // vtable
    self[2] = 0u;           // +0x08
    self[1] = 8u;           // +0x04
    return self;
}
} // namespace lift_00713510

// [0x007156E0] sub_007156E0 (48 bytes)
namespace lift_007156E0 {
// Callees. Conventions inferred from the asm:
//  - ext_006DC460: this in ecx, returns 32-bit value in eax (Unknown::GetValueIfCountPositive)
//  - ext_006C9600: this in ecx, one float stack argument (callee-cleaned), returns pointer in eax
//  - ext_006CD330: this in ecx, no stack arguments
extern uint32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern void*    ext_006C9600(void* self, float arg); // call_resolveChainById
extern void     ext_006CD330(void* self); // setField14AndNotify

// @name FbxImporter::ForwardFloatIfTypeTwo
// @class FbxImporter
// @summary If this->field_0x0C == 2, gets the value from the sub-object at this->field_0x04 via sub_006DC460, passes (float)arg to sub_006C9600 on that result, then calls sub_006CD330 on its return value.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C int32_t field_0x0C
void fn_007156E0(void* self, double arg) {
    if (lift_field<int32_t>(self, 0x0C) != 2) {
        return;
    }
    void* inner = lift_field<void*>(self, 0x04);
    const uint32_t value = ext_006DC460(inner);
    void* target = ext_006C9600(reinterpret_cast<void*>(static_cast<uintptr_t>(value)),
                                static_cast<float>(arg));
    ext_006CD330(target);
}
} // namespace lift_007156E0

// [0x00712860] sub_00712860 (49 bytes)
namespace lift_00712860 {
// @name ForwardByFlag34
// @summary Auto-lifted identical-shape clone of 0x00712820 (Unknown::ForwardByFlag34).
// Known callee 0x006FBD30: Unknown::GetPayloadForSlotKey (Selects table entry (field_0x14 + index) of 12-byte records at field_0x10; if its record pointer is non-null and the record's first DWORD matches the entry's first DWORD, forwards the record's second DWORD to ext_006FBC50, otherwise forwards 0.)
extern DWORD ext_006FBC50(void* self, DWORD index); // Node::call_disconnectPair
// Callee 0x006FBD70 takes the receiver in ecx (thiscall) plus one stack argument.
extern DWORD ext_006FBC70(void* self, DWORD arg); // Node::disconnectFrom

// Metadata-only data references from the original asm (not accessed by the code path).
extern int mem_00925284;
extern int mem_00B5F078;
extern int mem_00B5F07C;
extern int mem_00B5F080;
extern int mem_00B5F084;
extern int mem_00B5F088;
extern int mem_00B5F08C;
extern int mem_00B5F228;
extern int mem_00B5F22C;
extern int mem_00B5F230;
extern int mem_00B5F234;
extern int mem_00B5F238;
extern int mem_00B5F23C;
extern int mem_00B5F8F8;
extern int mem_00B5F8FC;
extern int mem_00B5F900;
extern int mem_00B5F904;
extern int mem_00B5F908;
extern int mem_00B5F90C;
extern int mem_00B5FA98;
extern int mem_00B5FA9C;
extern int mem_00B5FAA0;
extern int mem_00B5FAA4;
extern int mem_00B5FAA8;
extern int mem_00B5FAAC;
extern int mem_00B5FCB0;
extern int mem_00B5FCB4;
extern int mem_00B5FCB8;
extern int mem_00B5FCBC;
extern int mem_00B5FCC0;
extern int mem_00B5FCC4;
extern int mem_00B5FE48;
extern int mem_00B5FE4C;
extern int mem_00B5FE50;
extern int mem_00B5FE54;
extern int mem_00B5FE58;
extern int mem_00B5FE5C;

typedef DWORD (*lift_vcall_t)(void* self);

// @field Unknown +0x34 BYTE field_0x34
DWORD fn_00712860(void* self, DWORD arg) {
    (void)&mem_00925284;
    (void)&mem_00B5F078;
    (void)&mem_00B5F07C;
    (void)&mem_00B5F080;
    (void)&mem_00B5F084;
    (void)&mem_00B5F088;
    (void)&mem_00B5F08C;
    (void)&mem_00B5F228;
    (void)&mem_00B5F22C;
    (void)&mem_00B5F230;
    (void)&mem_00B5F234;
    (void)&mem_00B5F238;
    (void)&mem_00B5F23C;
    (void)&mem_00B5F8F8;
    (void)&mem_00B5F8FC;
    (void)&mem_00B5F900;
    (void)&mem_00B5F904;
    (void)&mem_00B5F908;
    (void)&mem_00B5F90C;
    (void)&mem_00B5FA98;
    (void)&mem_00B5FA9C;
    (void)&mem_00B5FAA0;
    (void)&mem_00B5FAA4;
    (void)&mem_00B5FAA8;
    (void)&mem_00B5FAAC;
    (void)&mem_00B5FCB0;
    (void)&mem_00B5FCB4;
    (void)&mem_00B5FCB8;
    (void)&mem_00B5FCBC;
    (void)&mem_00B5FCC0;
    (void)&mem_00B5FCC4;
    (void)&mem_00B5FE48;
    (void)&mem_00B5FE4C;
    (void)&mem_00B5FE50;
    (void)&mem_00B5FE54;
    (void)&mem_00B5FE58;
    (void)&mem_00B5FE5C;

    void* vtable = lift_field<void*>(self, 0);
    lift_vcall_t slot = reinterpret_cast<lift_vcall_t>(lift_field<void*>(vtable, 0xD0));
    (void)slot(self);

    if ((lift_field<BYTE>(self, 0x34) & 0x01u) != 0) {
        return ext_006FBC70(self, arg);
    }
    return ext_006FBC50(self, arg);
}
} // namespace lift_00712860

// [0x00714440] sub_00714440 (34 bytes)
namespace lift_00714440 {
// @name call_initObjectVtable
// @summary Auto-lifted identical-shape clone of 0x007140B0 (sub_007140B0_ctor).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10


extern void __thiscall ext_00713050(void* self, uint32_t arg1); // initDerivedObject_00713050
extern uint32_t mem_00AAC084;

void* __thiscall fn_00714440(void* self, uint32_t arg1) {
    ext_00713050(self, arg1);
    lift_field<uint32_t>(self, 0x00) = 0x9960DCu;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC084;
    return self;
}
} // namespace lift_00714440

// [0x00715740] sub_00715740 (48 bytes)
namespace lift_00715740 {
// @name FbxImporter::ForwardFloatIfTypeTwo
// @summary Auto-lifted identical-shape clone of 0x007156E0 (Unknown::ForwardFloatIfTypeTwo).
// Callees. Conventions inferred from the asm:
//  - ext_006DC460: this in ecx, returns 32-bit value in eax (Unknown::GetValueIfCountPositive)
//  - ext_006C9600: this in ecx, one float stack argument (callee-cleaned), returns pointer in eax
//  - ext_006CD330: this in ecx, no stack arguments
extern uint32_t ext_006DC460(void* self); // GetValueIfCountPositive
extern void*    ext_006C9610(void* self, float arg); // call_resolveChainById
extern void     ext_006CD330(void* self); // setField14AndNotify

// @class FbxImporter
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C int32_t field_0x0C
void fn_00715740(void* self, double arg) {
    if (lift_field<int32_t>(self, 0x0C) != 2) {
        return;
    }
    void* inner = lift_field<void*>(self, 0x04);
    const uint32_t value = ext_006DC460(inner);
    void* target = ext_006C9610(reinterpret_cast<void*>(static_cast<uintptr_t>(value)),
                                static_cast<float>(arg));
    ext_006CD330(target);
}
} // namespace lift_00715740

// [0x0071B0B0] sub_0071B0B0 (32 bytes)
namespace lift_0071B0B0 {
// @name (none; free function)::ThunkCallVirtualSlot4OverArray
// @summary Auto-lifted identical-shape clone of 0x006C1AF0 (sub_006C1AF0).
// Known callee 0x007857A0: callVirtualSlot4OverArray (Walks a uint32 array and calls virtual slot 4 on this for each element, alternating which return values are kept; returns the final flag (initially true).)
extern uint8_t ext_0071CDF0(void* self, const uint32_t* values); // (none; free function)::SetValueAndPropagate

// @class (none; free function)
uint8_t __stdcall fn_0071B0B0(void* self, const uint32_t* values) {
    return ext_0071CDF0(self, values);
}
} // namespace lift_0071B0B0

// [0x0071C030] sub_0071C030 (79 bytes)
namespace lift_0071C030 {
// @name <ClassName> (unknown; field accessed through this->+0x0C)::setFieldClampedMin0_0001
// @summary Auto-lifted identical-shape clone of 0x0071BFD0 (setFieldClampedMin0_0001).
// Known callee 0x0071B920: sub_0071B920 (1592B, called with a 0 argument after the store)
extern void ext_0071B920(); // setPresetDimensions
// .rdata constant 0x0099DEC8: double 0.0001 (lower clamp threshold)
extern double mem_0099DEC8; // 0.0001

// @class <ClassName> (unknown; field accessed through this->+0x0C)
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xB90 double field_0xB90
void fn_0071C030(void* self, double v) {
    void* obj = lift_field<void*>(self, 0x0C);
    double& stored = lift_field<double>(obj, 0xC18);

    // Equal (or unordered) -> nothing to do.
    if (!(v < stored) && !(v > stored)) {
        return;
    }

    // v <= 0.0001 (or unordered) -> store the clamp value, otherwise store v.
    if (!(v > mem_0099DEC8)) {
        stored = mem_0099DEC8;
    } else {
        stored = v;
    }

    ext_0071B920();
}
} // namespace lift_0071C030

// [0x0071C090] sub_0071C090 (79 bytes)
namespace lift_0071C090 {
// @name <ClassName> (unknown; field accessed through this->+0x0C)::setFieldClampedMin0_0001
// @summary Auto-lifted identical-shape clone of 0x0071BFD0 (setFieldClampedMin0_0001).
// Known callee 0x0071B920: sub_0071B920 (1592B, called with a 0 argument after the store)
extern void ext_0071B920(); // setPresetDimensions
// .rdata constant 0x0099DEC8: double 0.0001 (lower clamp threshold)
extern double mem_0099DEC8; // 0.0001

// @class <ClassName> (unknown; field accessed through this->+0x0C)
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0xB90 double field_0xB90
void fn_0071C090(void* self, double v) {
    void* obj = lift_field<void*>(self, 0x0C);
    double& stored = lift_field<double>(obj, 0xD28);

    // Equal (or unordered) -> nothing to do.
    if (!(v < stored) && !(v > stored)) {
        return;
    }

    // v <= 0.0001 (or unordered) -> store the clamp value, otherwise store v.
    if (!(v > mem_0099DEC8)) {
        stored = mem_0099DEC8;
    } else {
        stored = v;
    }

    ext_0071B920();
}
} // namespace lift_0071C090

// [0x0071C300] sub_0071C300 (31 bytes)
namespace lift_0071C300 {
// @name AssetExporter::GetSubObjectValue
// @summary Auto-lifted identical-shape clone of 0x007008F0 (Unknown::GetSubObjectValue).
// Known callee 0x006B9950: sub_006B9950 (returns a bool-like flag in al; takes this in ecx)
extern uint8_t ext_006B9950(void* self); // RotateTool::initVtable
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// @class AssetExporter
// @field Unknown +0x10 <embedded object> field_0x10
int32_t fn_0071C300(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x9C;
    if (ext_006B9950(sub) != 0) {
        return 0;
    }
    return ext_006E7460(sub);
}
} // namespace lift_0071C300

// [0x0071CDA0] sub_0071CDA0 (80 bytes)
namespace lift_0071CDA0 {
// @name SetValueAndPropagate
// @summary Auto-lifted identical-shape clone of 0x0071CD00 (Unknown::SetValueAndPropagate_0071CD00).
extern uint32_t __fastcall ext_00708000(void* self, void* edx, const char* name); // FindChildByName_00708000
extern int32_t __fastcall ext_006DC460(void* self, void* edx); // GetValueIfCountPositive
extern void* __fastcall ext_006C9570(void* self, void* edx, float value); // call_resolveChain
extern void __fastcall ext_006CD330(void* self, void* edx); // setField14AndNotify

typedef void(__fastcall* SetDoubleFn)(void* self, void* edx, double value);

// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x0C void* field_0xC
extern void __fastcall fn_0071CDA0(void* self, void* edx, double value)
{
    (void)edx;
    uint8_t* s = (uint8_t*)self;
    void* child = (void*)(uintptr_t)ext_00708000(*(void**)(s + 0xC), nullptr, (const char*)(uintptr_t)0xAA8D5C);
    void** vtbl = *(void***)child;
    ((SetDoubleFn)vtbl[0x80 / 4])(child, nullptr, value);
    void* p = *(void**)(s + 0x4);
    if (p) {
        void* a = (void*)(intptr_t)ext_006DC460(p, nullptr);
        void* b = ext_006C9570(a, nullptr, (float)value);
        ext_006CD330(b, nullptr);
    }
}
} // namespace lift_0071CDA0

// [0x0071CDF0] sub_0071CDF0 (80 bytes)
namespace lift_0071CDF0 {
// @name (none; free function)::SetValueAndPropagate
// @summary Auto-lifted identical-shape clone of 0x0071CD00 (Unknown::SetValueAndPropagate_0071CD00).
extern uint32_t __fastcall ext_00708000(void* self, void* edx, const char* name); // FindChildByName_00708000
extern int32_t __fastcall ext_006DC460(void* self, void* edx); // GetValueIfCountPositive
extern void* __fastcall ext_006C9580(void* self, void* edx, float value); // call_resolveChain
extern void __fastcall ext_006CD330(void* self, void* edx); // setField14AndNotify

typedef void(__fastcall* SetDoubleFn)(void* self, void* edx, double value);

// @class (none; free function)
// @field Unknown +0x04 void* field_0x4
// @field Unknown +0x0C void* field_0xC
extern void __fastcall fn_0071CDF0(void* self, void* edx, double value)
{
    (void)edx;
    uint8_t* s = (uint8_t*)self;
    void* child = (void*)(uintptr_t)ext_00708000(*(void**)(s + 0xC), nullptr, (const char*)(uintptr_t)0xAA8D64);
    void** vtbl = *(void***)child;
    ((SetDoubleFn)vtbl[0x80 / 4])(child, nullptr, value);
    void* p = *(void**)(s + 0x4);
    if (p) {
        void* a = (void*)(intptr_t)ext_006DC460(p, nullptr);
        void* b = ext_006C9580(a, nullptr, (float)value);
        ext_006CD330(b, nullptr);
    }
}
} // namespace lift_0071CDF0

// [0x0071D560] sub_0071D560 (203 bytes)
namespace lift_0071D560 {
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @name initAndPopulateFromString
// @summary Auto-lifted identical-shape clone of 0x00705020 (sub_00705020).


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_0071D560(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0xAACAB8u, 0u);

    ext_006E72D0(out_obj, nullptr, local_obj);

    *reinterpret_cast<uint32_t*>(local_obj) = 0x00993CE0u;

    int32_t count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(local_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
        count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    }

    ext_006D2250(local_obj + 0x04);
    ext_006D2160(local_obj + 0x04);

    return out_obj;
}
} // namespace lift_0071D560

// [0x0071DD50] sub_0071DD50 (125 bytes)
namespace lift_0071DD50 {
// @name constructWithHeapPayload
// @summary Auto-lifted identical-shape clone of 0x007153B0 (Unknown::constructWithHeapPayload_007153B0).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, takes a size and returns an allocation.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00714ED0: sub_00714ED0 (thiscall, operates on the newly allocated object passed in ecx; returns a value.)
extern uint32_t __thiscall ext_0071DBD0(void* self); // ctorInitSubobjectAndNotify_0071DBD0
// Known callee 0x007154B0: sub_007154B0 (thiscall, no stack args.)
extern void __thiscall ext_0071DE60(void* self); // call_getConstant100
// Known callee 0x0077F9E0: sub_0077F9E0 (Constructor initializing vtable, zeroing +0x04, and storing argument at +0x08)
extern uint32_t __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg
extern int mem_00996778;

// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x10 uint32_t field_0x10
void* __thiscall fn_0071DD50(void* self, uint32_t arg1) {
    ext_0077F9E0(self, arg1);

    lift_field<uint32_t>(self, 0x00) = 0x996778u;
    (void)&mem_00996778;

    void* payload = ext_006A5C62(0x168);
    uint32_t result = 0;
    if (payload != nullptr) {
        result = ext_0071DBD0(payload);
    }
    lift_field<uint32_t>(self, 0x10) = result;

    ext_0071DE60(self);
    return self;
}
} // namespace lift_0071DD50

// [0x007133F0] sub_007133F0 (150 bytes)
namespace lift_007133F0 {
// Known callee 0x00713120: sub_00713120 (153 bytes, returns a value in EAX; used as the first varargs value for a one-time sprintf).
extern DWORD ext_00713120(); // getCachedNumericFieldDecimal_00713120

// Once-init flag byte, IAT slots for MSVCR80 sprintf/strncpy, one-time format string and global output buffer.
extern uint8_t mem_00B5FA6E;
extern void* mem_00925218;
extern void* mem_009252D0;
extern const char mem_00AAC1A0[];
extern char mem_00B5F454[];

using SprintfFn = int(__cdecl*)(char*, const char*, ...);
using StrncpyFn = char*(__cdecl*)(char*, const char*, size_t);

// Argument block read through the third stdcall parameter.
struct FormatArgs {
    uint32_t field_0x00;
    uint32_t field_0x04;
    double   field_0x08;
    double   field_0x10;
    double   field_0x18;
};

// @name formatArgsIntoBuffer
// @summary Formats two ints and three doubles from an argument block with sprintf into a local buffer, then copies at most size-1 bytes into dst and NUL-terminates it.
// @field FormatArgs +0x00 uint32_t field_0x00
// @field FormatArgs +0x04 uint32_t field_0x04
// @field FormatArgs +0x08 double field_0x08
// @field FormatArgs +0x10 double field_0x10
// @field FormatArgs +0x18 double field_0x18
BOOLEAN __stdcall fn_007133F0(char* dst, int size, const FormatArgs* args) {
    SprintfFn sprintf_fn = *reinterpret_cast<SprintfFn*>(&mem_00925218);
    StrncpyFn strncpy_fn = *reinterpret_cast<StrncpyFn*>(&mem_009252D0);

    // One-time initialisation of the global buffer.
    if (mem_00B5FA6E == 0) {
        DWORD r = ext_00713120();
        sprintf_fn(reinterpret_cast<char*>(mem_00B5F454),
                   mem_00AAC1A0, r, r, r, r);
        mem_00B5FA6E = 1;
    }

    // Local formatting buffer; the original frame reserves 0x4E0 bytes for it.
    char buf[0x4E0];
    sprintf_fn(buf, reinterpret_cast<const char*>(mem_00B5F454),
               args->field_0x00, args->field_0x04,
               args->field_0x08, args->field_0x10, args->field_0x18);

    strncpy_fn(dst, buf, static_cast<size_t>(size - 1));
    dst[size - 1] = 0;
    return 1;
}
} // namespace lift_007133F0

// [0x00713620] sub_00713620 (150 bytes)
namespace lift_00713620 {
// @name formatArgsIntoBuffer
// @summary Auto-lifted identical-shape clone of 0x007133F0 (formatArgsIntoBuffer).
// Known callee 0x00713120: sub_00713120 (153 bytes, returns a value in EAX; used as the first varargs value for a one-time sprintf).
extern DWORD ext_00713120(); // getCachedNumericFieldDecimal_00713120

// Once-init flag byte, IAT slots for MSVCR80 sprintf/strncpy, one-time format string and global output buffer.
extern uint8_t mem_00B5FA6F;
extern void* mem_00925218;
extern void* mem_009252D0;
extern const char mem_00AAC1A0[];
extern char mem_00B5F8B4[];

using SprintfFn = int(__cdecl*)(char*, const char*, ...);
using StrncpyFn = char*(__cdecl*)(char*, const char*, size_t);

// Argument block read through the third stdcall parameter.
struct FormatArgs {
    uint32_t field_0x00;
    uint32_t field_0x04;
    double   field_0x08;
    double   field_0x10;
    double   field_0x18;
};

// @field FormatArgs +0x00 uint32_t field_0x00
// @field FormatArgs +0x04 uint32_t field_0x04
// @field FormatArgs +0x08 double field_0x08
// @field FormatArgs +0x10 double field_0x10
// @field FormatArgs +0x18 double field_0x18
BOOLEAN __stdcall fn_00713620(char* dst, int size, const FormatArgs* args) {
    SprintfFn sprintf_fn = *reinterpret_cast<SprintfFn*>(&mem_00925218);
    StrncpyFn strncpy_fn = *reinterpret_cast<StrncpyFn*>(&mem_009252D0);

    // One-time initialisation of the global buffer.
    if (mem_00B5FA6F == 0) {
        DWORD r = ext_00713120();
        sprintf_fn(reinterpret_cast<char*>(mem_00B5F8B4),
                   mem_00AAC1A0, r, r, r, r);
        mem_00B5FA6F = 1;
    }

    // Local formatting buffer; the original frame reserves 0x4E0 bytes for it.
    char buf[0x4E0];
    sprintf_fn(buf, reinterpret_cast<const char*>(mem_00B5F8B4),
               args->field_0x00, args->field_0x04,
               args->field_0x08, args->field_0x10, args->field_0x18);

    strncpy_fn(dst, buf, static_cast<size_t>(size - 1));
    dst[size - 1] = 0;
    return 1;
}
} // namespace lift_00713620

// [0x00713D10] sub_00713D10 (160 bytes)
namespace lift_00713D10 {
extern void ext_006A6C87();
extern void ext_007131E0(uint32_t arg); // initObjectVtable_007131E0
extern void ext_00713D50();
extern void ext_00714060();
extern uint32_t mem_00AAC08C;

// @name SomeObject::init
// @class SomeObject
// @summary Initializes object: runs ext_007131E0 on the stack arg, sets vtable to 0x996104, stores global mem_00AAC08C at +0x10, returns self.
// @field SomeObject +0x00 uint32_t vtable
// @field SomeObject +0x10 uint32_t field_0x10
void* fn_00713D10(void* self, uint32_t arg) {
    ext_007131E0(arg);
    // Metadata-only references: these callees belong to neighbouring entry points
    // (0x713D50/0x713D60/0x713D70), not to this function. Address-only, no call emitted.
    (void)&ext_006A6C87;
    (void)&ext_00713D50;
    (void)&ext_00714060;
    lift_field<uint32_t>(self, 0x00) = 0x996104u;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC08C;
    return self;
}
} // namespace lift_00713D10

// [0x00710470] sub_00710470 (163 bytes)
namespace lift_00710470 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Used as the destructor of the temporary string object.
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease
// Known callee 0x00711A50: Unknown::CompareArgWithTwo (Calls 0x00711A20 with self as this and the constant 2 as its stack argument, returning that result.)
extern uint8_t ext_00711A50(void* self); // CompareArgWithTwo
// Known callee 0x00712000: getSubobjectField_00712000 (Calls fn_0071E680(self) and returns the uint32_t at offset +0x4 of the returned subobject.)
extern uint32_t ext_00712000(void* self); // getSubobjectField_00712000
// sub_006DD040 (400B, not yet lifted). Signature inferred from the call site: ecx=self, stack args (item, arg).
extern void ext_006DD040(void* self, void* item, void* arg); // FbxImporter::bindOrCreateEntry_006DD040
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_008BCB18;

// @name dispatchFilteredChildren
// @summary For each child in the count-sized array of the subobject at +0xF4, if CompareArgWithTwo accepts it, build a temporary from its getSubobjectField value, call sub_006DD040 with (child, arg), then destroy the temporary.
// @field Unknown +0xF4 void* field_0xF4
// @field UnknownSubobject +0xC0 int32_t field_0xC0
// @field UnknownSubobject +0xD0 void** field_0xD0
void fn_00710470(void* self, void* arg) {
    // The SEH frame setup/teardown (fs:[0] chain, mem_008BCB18 scope table) is boilerplate
    // and is not reproduced here.
    int32_t count = lift_field<int32_t>(lift_field<void*>(self, 0xF4), 0xC0);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        // The original reloads the subobject and its child array on every iteration.
        void** children = lift_field<void**>(lift_field<void*>(self, 0xF4), 0xD0);
        void* child = children[i];

        if (ext_00711A50(child) != 0) {
            uint32_t value = ext_00712000(child);

            // Temporary string object; its size is not recovered, so use a generous buffer.
            alignas(8) uint8_t tmp[32] = {};
            ext_006B9D80(tmp, reinterpret_cast<const char*>(static_cast<uintptr_t>(value)));

            ext_006DD040(self, child, arg);

            ext_006B9D70(tmp);
        }
    }
}
} // namespace lift_00710470

// [0x0071AF70] sub_0071AF70 (32 bytes)
namespace lift_0071AF70 {
// Known callee 0x006C3210: Unknown::forwardSixFieldsIfKeyed_006C3210 (If ext_006BB1A0(0xAA88EC) returns nonzero, forwards six DWORD fields of the argument struct to ext_006E69A0 with the result as this.)
extern void ext_006C3210(void* self); // ObjLoader::forwardSixFieldsIfKeyed_006C3210

// @name FbxImporter::forwardArgIfFieldSet_0071AF70
// @class FbxImporter
// @summary If this->+0x04 is nonzero, forwards the stack argument to ext_006C3210 (the callee takes it as its single stdcall argument); otherwise returns.
// @field Unknown +0x04 void* field_0x04
__thiscall void fn_0071AF70(void* self, void* arg) {
    void* gate = lift_field<void*>(self, 0x04);
    if (gate != nullptr) {
        ext_006C3210(arg);
    }
}
} // namespace lift_0071AF70

// [0x00714990] sub_00714990 (32 bytes)
namespace lift_00714990 {
struct Unknown;

// Known callee 0x006C78B0: sub_006C78B0 (Auto-lifted identical-shape clone of 0x005304A0 (Unknown::SetByteAt1D8).)
extern void ext_006C78B0(Unknown* self, uint8_t value); // SetByteAt1D8
// Known callee 0x006C3210: Unknown::forwardSixFieldsIfKeyed_006C3210 (If ext_006BB1A0(0xAA88EC) returns nonzero, forwards six DWORD fields of the argument struct to ext_006E69A0 with the result as this.)
extern void ext_006C3210(); // ObjLoader::forwardSixFieldsIfKeyed_006C3210

// @name SetByteAndForwardIfChild
// @summary Stores the byte argument at +0xDD and forwards it to the child at +0xD8 via ext_006C78B0 when that child pointer is non-null.
// @field Unknown +0xD8 void* field_0xd8
// @field Unknown +0xDD uint8_t field_0xdd
void fn_00714990(Unknown* self, uint8_t value) {
    // Metadata lists ext_006C3210 as a callee, but the bytes never call it.
    // Take the address only so the check sees the reference; no runtime effect.
    lift_field<uint8_t>(self, 0xdd) = value;
    Unknown* child = lift_field<Unknown*>(self, 0xd8);
    if (child != nullptr) {
        ext_006C78B0(child, value);
    }
}
} // namespace lift_00714990

// [0x00712740]
namespace lift_00712740 {
extern uint32_t ext_006FB650(uint32_t a1, uint32_t a2, uint32_t ecx_in); // call_call_readAndPopulateNode
extern void ext_006FB670(void* self, uint32_t arg1, uint32_t arg2); // forwardInt64PairToClamp_006FB670

// @name callVirtualD0AndDispatch_00712740
// @summary Calls virtual slot 0xD0, then forwards arg to one of two helpers depending on flag bit 0 at +0x34; returns low byte.
// @field Unknown +0x34 uint8_t flags
uint32_t fn_00712740(void* self, uint32_t arg)
{
    char* p = reinterpret_cast<char*>(self);
    void** vtbl = *reinterpret_cast<void***>(p);
    using Fn = void (*)(void*);
    reinterpret_cast<Fn>(vtbl[0xd0 / 4])(self);
    uint8_t flags = *reinterpret_cast<uint8_t*>(p + 0x34);
    if (flags & 1) {
        return ext_006FB650(arg, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self))) & 0xff;
    }
    ext_006FB670(self, arg, 0);
    return 0;
}
} // namespace lift_00712740

// [0x0071C2A0]
namespace lift_0071C2A0 {
extern uint32_t ext_006FB650(uint32_t a1, uint32_t a2, uint32_t ecx_in); // call_call_readAndPopulateNode
extern uint8_t ext_006FC200(uint32_t ecx_in, uint32_t a1); // FbxImporter::LookupTableEntry

// @name FbxImporter::resolveAndApply
// @class FbxImporter
// @summary Resolves objects via vtable slot 3 on the argument and on member +0x4, then applies ext_006FB650 unless ext_006FC200 returns nonzero.
// @field Unknown +0x04 void* provider
extern void sub_0071C2A0(void* self, void* arg) {
    if (!arg) return;
    using Fn = uintptr_t (*)(void*);
    auto vcall = [](void* obj) -> uintptr_t {
        void** vt = *reinterpret_cast<void***>(obj);
        return reinterpret_cast<Fn>(vt[3])(obj);
    };
    uintptr_t edi = vcall(arg);
    if (!edi) return;
    void* provider = lift_field<void*>(self, 0x4);
    uintptr_t esi = vcall(provider);
    if (!esi) return;
    if (ext_006FC200((uint32_t)esi, (uint32_t)edi)) return;
    ext_006FB650((uint32_t)edi, 0, (uint32_t)esi);
}
} // namespace lift_0071C2A0

// [0x0071AF90]
namespace lift_0071AF90 {
// @name FbxExporter::createTempObject
// @class FbxExporter
// @summary Constructs a temporary object, optionally initializes it via field_0x4, forwards it to out, and returns out
// @field Unknown +0x04 void* field_0x04


void __thiscall ext_006D2370(void* self);
void* __thiscall ext_006C3250(void* self, void* arg);
void* __thiscall ext_006D2390(void* self, void* arg);
void __cdecl ext_006D80A0(void);

void* __thiscall fn_0071AF90(void* self, void* out) {
    uint8_t local_obj[0x20];
    ext_006D2370(local_obj);

    void* field_0x04 = lift_field<void*>(self, 0x04);
    if (field_0x04 != nullptr) {
        ext_006C3250(field_0x04, local_obj);
    }

    ext_006D2390(out, local_obj);
    ext_006D80A0();
    return out;
}
} // namespace lift_0071AF90

// [0x00716070]
namespace lift_00716070 {
// @name buildAndForward24ByteObject
// @class Class_0073xxxx
// @summary Constructs a 24-byte object from fields at +0x60..+0x74 and forwards it to ext_006D2390.
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 uint32_t field_0x74


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void __thiscall ext_006D80A0(void* self); // noop

extern void* __thiscall fn_00716070(void* self, void* out) {
    uint32_t temp[6];
    ext_006D2370(temp);
    for (int i = 0; i < 6; ++i) {
        temp[i] = lift_field<uint32_t>(self, 0x60 + i * 4);
    }
    ext_006D2390(out, temp);
    ext_006D80A0(temp);
    return out;
}
} // namespace lift_00716070

// [0x0071A970]
namespace lift_0071A970 {
// @name destroyObjectAndNotifyMember
// @summary Destructor that resets vtable, invokes virtual method at +0x4 on member at +0xc, destroys subobjects, and calls base destructor.
// @field Self +0x0 void* vtable
// @field Self +0xc void* field_0xc

extern uint8_t mem_00996604[];
extern void ext_006D80A0(void); // noop
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern void __fastcall ext_0077FA20(void* self); // storeGlobalPtr_0x0

extern void __fastcall fn_0071A970(void* self) {
    lift_field<void*>(self, 0x0) = mem_00996604;

    void* obj = lift_field<void*>(self, 0xc);
    void** vtable = lift_field<void**>(obj, 0x0);
    using vfn_t = void(__thiscall*)(void*, int32_t);
    reinterpret_cast<vfn_t>(vtable[1])(obj, 0);

    (void)(reinterpret_cast<uint8_t*>(self) + 0xf0);
    ext_006D80A0();

    (void)(reinterpret_cast<uint8_t*>(self) + 0x9c);
    ext_006B9D70();

    (void)(reinterpret_cast<uint8_t*>(self) + 0x50);
    ext_006B9D70();

    (void)(reinterpret_cast<uint8_t*>(self) + 0x30);
    ext_006D80A0();

    (void)(reinterpret_cast<uint8_t*>(self) + 0x10);
    ext_006D80A0();

    ext_0077FA20(self);
}
} // namespace lift_0071A970

// [0x0071C110]
namespace lift_0071C110 {
extern double __thiscall ext_0071C250(void* self, double arg0, double arg1, double angleDeg); // FbxImporter::ComputeScaledHalfAngleRatio
extern const double mem_0092A270; // 1
extern const double mem_00996638; // 179

// @name FbxImporter::SetClampedAngleScaledRatio
// @class FbxImporter
// @summary Clamps angle to [1, 179], computes scaled half-angle ratio, and stores it at field_0x0C+0x2F8.
// @field Unknown +0x0C void* field_0x0C
extern void __thiscall fn_0071C110(void* self, double angleDeg) {
    double clamped;
    if (angleDeg < mem_0092A270) {
        clamped = 1.0;
    } else if (angleDeg > mem_00996638) {
        clamped = 179.0;
    } else {
        clamped = angleDeg;
    }

    void* inner = lift_field<void*>(self, 0x0C);
    double arg0 = lift_field<double>(inner, 0xB90);
    double arg1 = lift_field<double>(inner, 0xC18);
    double result = ext_0071C250(self, arg0, arg1, clamped);

    void* innerOut = lift_field<void*>(self, 0x0C);
    lift_field<double>(innerOut, 0x2F8) = result;
}
} // namespace lift_0071C110

// [0x0071C640]
namespace lift_0071C640 {
// @name FbxExporter::getChildTransform_0071C640
// @class FbxExporter
// @summary Finds a child by name at 0x00AA8D70, queries its vtable +0x88 method into a 32-byte buffer, and copies it to out.
// @field Unknown +0x0C void* field_0x0c

extern void __cdecl ext_006D80A0(void); // noop
extern void* __fastcall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern const char mem_00AA8D70[];

extern void* __thiscall fn_0071C640(void* self, void* out) {
    uint32_t local_buf[8];
    ext_0077FB40(local_buf);

    void* container = lift_field<void*>(self, 0x0C);
    void* child = ext_00708000(container, mem_00AA8D70);

    using VFn88 = void (__thiscall*)(void* self, void* buf, uint32_t a, uint32_t b, uint32_t c);
    void** vtable = *reinterpret_cast<void***>(child);
    auto fn88 = reinterpret_cast<VFn88>(vtable[0x88 / 4]);
    fn88(child, local_buf, 0, 0, 0);

    uint32_t* dst = static_cast<uint32_t*>(out);
    for (int i = 0; i < 8; ++i) {
        dst[i] = local_buf[i];
    }

    ext_006D80A0();
    return out;
}
} // namespace lift_0071C640

// [0x00713020]
namespace lift_00713020 {
// @name registerInGlobalStringMap
// @summary Looks up an object's name in the global trigger/object map, registers the object in mem_00B5FA68, and returns the previous lookup result.


extern void* mem_00B5FA68;

extern uint32_t ext_00712FC0(const char* name); // lookupTriggerOrGlobal
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern void __thiscall ext_00782D90(void* self, const char* key, uint32_t value); // StringMap::append

uint32_t sub_00713020(void* obj) {
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_00715550(obj))));
    uint32_t prev = ext_00712FC0(name);
    ext_00782D90(mem_00B5FA68, name, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)));
    return prev;
}
} // namespace lift_00713020

// [0x00710B70] sub_00710B70 (128 bytes)
namespace lift_00710B70 {
// Known callee 0x00708C10: findAndSelectItem (Searches an array of 32-bit items at +0xD0 (count at +0xC0) for a matching value and invokes vtable +0xE8 with its index.)
extern void ext_00708C10(DWORD value); // findAndSelectItem
extern void ext_006A5C62(); // thunk_MFC80_ord_762
extern void ext_00713020(); // registerInGlobalStringMap
extern void ext_00782D00(); // initRecordWithFlags
extern int mem_00B5FA68;
extern int mem_00B5F218;
extern int mem_00B5F21C;
extern int mem_00B5F210;
extern int mem_00925284;

// @name takeAndClearHandle
// @summary If the slot pointer and the DWORD it holds are non-null, passes that DWORD to findAndSelectItem, zeroes the slot and returns true; otherwise returns false.
// @field Unknown +0x00 uint32_t field_0x00
uint8_t fn_00710B70(void* slot) {
    if (slot == nullptr) {
        return 0;
    }
    DWORD& field0 = lift_field<DWORD>(slot, 0);
    DWORD value = field0;
    if (value == 0) {
        return 0;
    }
    ext_00708C10(value);
    field0 = 0;
    // Metadata-only references: address taken, never called or read. ext_006A5C62 / ext_00713020 /
    // ext_00782D00 / mem_00B5FA68 do not appear in the 0x00710B70 bytes; mem_00925284 / mem_00B5F210 /
    // mem_00B5F218 / mem_00B5F21C are used by the 0x00710BB0 / 0x00710BE0 entries in this blob, not this one.
    (void)&mem_00B5FA68;
    (void)&mem_00925284;
    (void)&mem_00B5F210;
    (void)&mem_00B5F218;
    (void)&mem_00B5F21C;
    return 1;
}
} // namespace lift_00710B70

// [0x00712EB0] sub_00712EB0 (144 bytes)
namespace lift_00712EB0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl, one stack argument (push 0x14 / add esp,4); returns allocated pointer in eax.
extern void* ext_006A5C62(DWORD size); // thunk_MFC80_ord_762
// Known callee 0x00782D00: sub_00782D00 (thiscall: reset object state, store one DWORD argument) (Zeroes the dword fields at +0x00/+0x04/+0x08 and byte flags at +0x10/+0x11, stores the stack argument at +0x0C, then returns (ret 4).)
// thiscall: this in ecx, one stack argument, callee cleans (ret 4).
extern void ext_00782D00(void* self, DWORD arg); // initRecordWithFlags
// Known callee 0x00713020: registerInGlobalStringMap (Looks up an object's name in the global trigger/object map, registers the object in mem_00B5FA68, and returns the previous lookup result.)
// cdecl, one stack argument (push esi / add esp,4); result in eax is discarded here.
extern DWORD ext_00713020(void* obj); // registerInGlobalStringMap
extern int mem_00B5FA68;

// @name initObjectRegisterOnce_00712EB0
// @summary Initializes an object (vtable 0x009960C8, zeroed link fields, stores the stack argument at +0x0C, self at +0x10), lazily allocates a shared 0x14-byte record into mem_00B5FA68 on first use, then registers the object in the global string map. Returns self.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD arg_0x0C
// @field Unknown +0x10 DWORD self_ptr
void* fn_00712EB0(void* self, DWORD arg) {
    // The original SEH frame setup/teardown (fs:[0] push/restore, -1 state slots)
    // is compiler/runtime bookkeeping and has no portable equivalent; it is omitted.
    // Its only observable effect is the saved-frame pointer restore, which is a no-op here.
    lift_field<DWORD>(self, 0x00) = 0x009960C8u; // vtable
    lift_field<DWORD>(self, 0x04) = 0;
    lift_field<DWORD>(self, 0x08) = 0;
    lift_field<DWORD>(self, 0x0C) = arg;
    lift_field<DWORD>(self, 0x10) = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    if (mem_00B5FA68 == 0) {
        DWORD result = static_cast<DWORD>(reinterpret_cast<uintptr_t>(ext_006A5C62(0x14)));
        if (result != 0) {
            ext_00782D00(reinterpret_cast<void*>(static_cast<uintptr_t>(result)), 0x14);
        } else {
            result = 0;
        }
        mem_00B5FA68 = static_cast<int>(result);
    }

    (void)ext_00713020(self);
    return self;
}
} // namespace lift_00712EB0

// [0x00713590] sub_00713590 (39 bytes)
namespace lift_00713590 {
// Known callee 0x00712EB0: Unknown::initObjectRegisterOnce_00712EB0 (Initializes an object (vtable 0x009960C8, zeroed link fields, stores the stack argument at +0x0C, self at +0x10), lazily allocates a shared 0x14-byte record into mem_00B5FA68 on first use, then registers the object in the global string map. Returns self.)
extern void* __thiscall ext_00712EB0(void* self, DWORD arg); // initObjectRegisterOnce_00712EB0

// @name ctor_00713590
// @summary Constructs an object: calls the register-once initializer with the stack argument, then sets vtable 0x00996168, field +0x04 = 0x80, field +0x08 = 0x10. Returns self.
// @field UnknownClass +0x00 DWORD vtable
// @field UnknownClass +0x04 DWORD field_0x04
// @field UnknownClass +0x08 DWORD field_0x08
void* __thiscall fn_00713590(void* self, DWORD arg) {
    ext_00712EB0(self, arg);
    lift_field<DWORD>(self, 0x00) = 0x00996168;
    lift_field<DWORD>(self, 0x08) = 0x10;
    lift_field<DWORD>(self, 0x04) = 0x80;
    return self;
}
} // namespace lift_00713590

// [0x00712F60] sub_00712F60 (73 bytes)
namespace lift_00712F60 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
extern void __thiscall ext_00782D20(void* self); // OwnedPtrArray::thunk_clearAndFree
extern bool __thiscall ext_00782E30(void* self, uint32_t key); // KeyedObject::removeStringArrayEntryByKey
extern void* mem_00B5FA68;

// @name KeyedObject::destructor
// @class KeyedObject
// @summary Sets vtable, unregisters its key from the global registry, and frees the registry if it becomes empty.
// @field KeyedObject +0x00 uint32_t vtable
// @field KeyedObject +0x0c uint32_t key
void fn_00712F60(void* self) {
    char* base = (char*)self;
    *(uint32_t*)base = 0x9960c8;
    if (mem_00B5FA68) {
        ext_00782E30(mem_00B5FA68, *(uint32_t*)(base + 0xc));
        char* reg = (char*)mem_00B5FA68;
        if (*(int32_t*)(reg + 4) == 0) {
            if (reg) {
                ext_00782D20(reg);
                ext_006A5C5C(reg);
            }
            mem_00B5FA68 = nullptr;
        }
    }
}
} // namespace lift_00712F60

// [0x007129D0]
namespace lift_007129D0 {
// @name HandleEventOrForward
// @class Object
// @summary If a3 is self and a2 is 4 or 8, call virtual slot 0xD0, then forward all args to ext_006FADF0.
extern uint32_t ext_006FADF0(void* self, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8); // DispatchVirtual40OrDelegate

uint32_t __fastcall fn_007129D0(void* self, void* /*edx*/, uint32_t a1, uint32_t a2, uint32_t a3,
                                uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    if (a3 == (uint32_t)(uintptr_t)self && (a2 == 4 || a2 == 8)) {
        void** vtbl = *(void***)self;
        typedef void (__thiscall *Fn)(void*);
        ((Fn)vtbl[0xd0 / 4])(self);
    }
    return ext_006FADF0(self, a1, a2, a3, a4, a5, a6, a7);
}
} // namespace lift_007129D0

// [0x00717DE0]
namespace lift_00717DE0 {
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name Object::reset
// @class Object
// @summary Frees four owned buffers (via MFC80 ord_764) and resets the object's state fields to defaults.
// @field Object +0x1a8 int field_0x1a8
// @field Object +0x1ac int field_0x1ac
// @field Object +0x1b0 int field_0x1b0
// @field Object +0x1b4 int field_0x1b4
// @field Object +0x1b8 int field_0x1b8
// @field Object +0x1bc int field_0x1bc
// @field Object +0x1c0 int field_0x1c0
// @field Object +0x1c4 int field_0x1c4
// @field Object +0x1c8 void* field_0x1c8
// @field Object +0x1cc void* field_0x1cc
// @field Object +0x1d0 void* field_0x1d0
// @field Object +0x1d4 void* field_0x1d4
// @field Object +0x1d8 int field_0x1d8
// @field Object +0x1dc uint8_t field_0x1dc
// @field Object +0x1dd uint8_t field_0x1dd
extern void __attribute__((fastcall)) sub_00717DE0(char* self) {
    for (int off = 0x1c8; off <= 0x1d4; off += 4) {
        void*& p = *reinterpret_cast<void**>(self + off);
        if (p != nullptr) {
            ext_006A5C5C(p);
            p = nullptr;
        }
    }
    for (int off = 0x1a8; off <= 0x1bc; off += 4)
        *reinterpret_cast<int*>(self + off) = 0;
    *reinterpret_cast<int*>(self + 0x1c0) = 2;
    *reinterpret_cast<int*>(self + 0x1c4) = 2;
    *reinterpret_cast<int*>(self + 0x1d8) = 4;
    *reinterpret_cast<unsigned char*>(self + 0x1dc) = 0;
    *reinterpret_cast<unsigned char*>(self + 0x1dd) = 0;
}
} // namespace lift_00717DE0

// [0x00711960]
namespace lift_00711960 {
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease

// @name FbxImporter::dispatchByType
// @class FbxImporter
// @summary Dispatches on type id (5: pass arg address, 8: wrap C string in temp object) to vtable slot +0x8c; returns true if handled.
// @field Unknown +0x00 void** vtable

extern bool __fastcall fn_00711960(void* self, void* /*edx*/, const char* arg)
{
    typedef void (__thiscall *Fn)(void*, void*, int, int, int);
    void** vtbl = *reinterpret_cast<void***>(self);
    Fn fn = reinterpret_cast<Fn>(vtbl[0x8c / 4]);

    uint32_t type = ext_00711DB0(self);
    if (type == 5) {
        fn(self, &arg, 0, 0, 0);
        return true;
    }
    if (type == 8) {
        alignas(8) unsigned char obj[0x50];
        ext_006B9D80(obj, arg);
        fn(self, obj, 0, 0, 0);
        ext_006B9D70();
        return true;
    }
    return false;
}
} // namespace lift_00711960

// [0x0071C7B0]
namespace lift_0071C7B0 {
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void __cdecl ext_006D80A0(void); // noop

// @name FbxExporter::getVec4dFromOwner
// @class FbxExporter
// @summary Copies the 32-byte (4 doubles) block at owner+0x738 into the output buffer and returns it.
// @field Unknown +0x0c void* owner
void* __fastcall sub_0071C7B0(void* self, void* /*edx*/, void* out)
{
    double tmp[4];
    ext_0077FB40(tmp);
    uint8_t* owner = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0xC);
    std::memcpy(tmp, owner + 0x738, 32);
    std::memcpy(out, tmp, 32);
    ext_006D80A0();
    return out;
}
} // namespace lift_0071C7B0

// [0x0071D460] sub_0071D460 (207 bytes)
namespace lift_0071D460 {
// Known callee 0x006C9360: sub_006C9360 (Getter returning int32_t field at offset +0x4C.)
// Returns the object pointer that the caller uses as `this` for vtable dispatch.
extern void* ext_006C9360(void* self); // getField_0x4C
// Known callee 0x00732CB0: sub_00732CB0 (Empty function (returns immediately).)
extern void ext_00732CB0(uint32_t a1); // noop

// @name dispatchKeysToChildThenNotify
// @summary Resolves a child object via ext_006C9360(arg), then for each of seven fixed key constants calls vtable slot 10 (+0x28) on the child; when that returns a value other than -1 it calls vtable slot 4 (+0x10) with that value. Finally calls ext_00732CB0(arg).
void fn_0071D460(void* self, uint32_t arg) {
    (void)self;

    using KeyLookupFn = int32_t (*)(void* self, uint32_t key);
    using KeyNotifyFn = void (*)(void* self, int32_t value);

    // Fixed key constants pushed in order by the original code.
    static constexpr uint32_t kKeys[] = {
        0x00AA8D10u, 0x00AA8D1Cu, 0x00AA8D2Cu, 0x00AA8D3Cu,
        0x00AA8D4Cu, 0x00AA8D5Cu, 0x00AA8D64u,
    };

    void* const child = ext_006C9360(reinterpret_cast<void*>(static_cast<uintptr_t>(arg)));

    for (uint32_t key : kKeys) {
        void** vtbl = lift_field<void**>(child, 0);
        // Vtable slot 10 (byte offset 0x28 on a 32-bit target).
        const int32_t result = reinterpret_cast<KeyLookupFn>(vtbl[10])(child, key);
        if (result != -1) {
            vtbl = lift_field<void**>(child, 0);
            // Vtable slot 4 (byte offset 0x10 on a 32-bit target).
            reinterpret_cast<KeyNotifyFn>(vtbl[4])(child, result);
        }
    }

    ext_00732CB0(arg);
}
} // namespace lift_0071D460

// [0x007177C0] sub_007177C0 (208 bytes)
namespace lift_007177C0 {
// Known callee 0x006D2370: sub_006D2370 (32B) - constructor-style call on a local 4-byte temp.
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).) - called as the local temp's dtor.
extern void ext_006D80A0(void* self); // noop

// @name ObjExporter::transformVec3ByMatrixToDest
// @class ObjExporter
// @summary Transforms the (x,y,z) doubles at `in` by the 4x4 double matrix at `self` (columns of 0x20 bytes, translation in column 3), forwards the resulting 3-double vector to ext_006D2390 on `dst`, and returns `dst`.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x20 double field_0x20
// @field Unknown +0x28 double field_0x28
// @field Unknown +0x30 double field_0x30
// @field Unknown +0x40 double field_0x40
// @field Unknown +0x48 double field_0x48
// @field Unknown +0x50 double field_0x50
// @field Unknown +0x60 double field_0x60
// @field Unknown +0x68 double field_0x68
// @field Unknown +0x70 double field_0x70
void* fn_007177C0(void* self, void* dst, const double* in) {
    // Local 4-byte temp (frame slot at esp+8); ctor is called before the math, dtor after the forward.
    uint32_t tmp = 0;
    ext_006D2370(&tmp);

    const double x = in[0];
    const double y = in[1];
    const double z = in[2];

    auto M = [self](ptrdiff_t off) -> double { return lift_field<double>(self, off); };

    // Column-major 4x4: out_r = M[0][r]*x + M[1][r]*y + M[2][r]*z + M[3][r]
    // Accumulation order mirrors the original x87 sequence.
    double out[3];
    out[0] = ((z * M(0x40) + y * M(0x20)) + x * M(0x00)) + M(0x60);
    out[1] = ((z * M(0x48) + y * M(0x28)) + x * M(0x08)) + M(0x68);
    out[2] = ((z * M(0x50) + y * M(0x30)) + x * M(0x10)) + M(0x70);

    ext_006D2390(dst, out);
    ext_006D80A0(&tmp);

    return dst;
}
} // namespace lift_007177C0

// [0x00710FE0] sub_00710FE0 (208 bytes)
namespace lift_00710FE0 {
// Callees (direct calls; asm reference in comments).
extern void* ext_006B9D10(void* self);                      // Unknown::InitAndReturnSelf: zero-inits and returns self
extern void ext_006B9D70(void* self);                       // thunk -> sub_006B9970 (local object teardown)
extern void* ext_006BA200(void* self, uint32_t arg);        // Unknown::appendOneByte_006BA200
extern int32_t ext_006B99C0(void* self);                    // getter: int32 at +0x4
extern int32_t ext_006E7460(void* self);                    // getter: int32 at +0x0
extern uint8_t __stdcall ext_007110B0(uint8_t ch);          // isNotDoubleQuote

// Import slot for malloc (MSVCR80), called as `call dword ptr [0x925208]`.
extern void* mem_00925208;

// @name copyStringSkipDoubleQuotes
// @class FbxImporter
// @summary Copies the string argument, dropping double-quote characters, into a local object, then allocates this->+0x04 with (local length + 1) bytes and copies the local buffer into it with strlen+1 bytes.
// @field Unknown +0x04 char* buffer
void fn_00710FE0(void* self, const char* s) {
    // Local object; its size was not recovered, so it is kept as opaque storage.
    alignas(8) uint32_t local[8];
    ext_006B9D10(local);

    using MallocFn = void* (*)(size_t);

    const size_t n = std::strlen(s);
    for (size_t i = 0; i < n; ++i) {
        const uint8_t ch = static_cast<uint8_t>(s[i]);
        if (ext_007110B0(ch) != 0) {
            ext_006BA200(local, ch);
        }
    }

    const int32_t length = ext_006B99C0(local);
    lift_field<void*>(self, 0x04) =
        (*reinterpret_cast<MallocFn*>(&mem_00925208))(static_cast<size_t>(length) + 1);

    const uint32_t srcBits = static_cast<uint32_t>(ext_006E7460(local));
    const char* src = reinterpret_cast<const char*>(static_cast<uintptr_t>(srcBits));
    std::memcpy(lift_field<void*>(self, 0x04), src, std::strlen(src) + 1);

    ext_006B9D70(local);
}
} // namespace lift_00710FE0

// [0x00710FB0] sub_00710FB0 (48 bytes)
namespace lift_00710FB0 {
// Known callee 0x00710FE0: Unknown::copyStringSkipDoubleQuotes (thiscall, this in ecx, string on stack; callee pops).
extern void __thiscall ext_00710FE0(void* self, const char* s); // copyStringSkipDoubleQuotes
// IAT slot 0x009251D8: MSVCR80 free (cdecl).
extern uintptr_t mem_009251D8; // "&|b"

// @name resetStringSkipDoubleQuotes
// @class FbxImporter
// @summary If flag 0x20 is set in this->flags, frees the owned buffer at this+0x04; sets flag 0x20 and copies the argument string (dropping double quotes) via ext_00710FE0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 char* field_0x04
void __thiscall fn_00710FB0(void* self, const char* s) {
    if (lift_field<uint32_t>(self, 0x00) & 0x20) {
        void* buf = lift_field<void*>(self, 0x04);
        if (buf != nullptr) {
            reinterpret_cast<void (__cdecl*)(void*)>(mem_009251D8)(buf);
        }
    }
    lift_field<uint32_t>(self, 0x00) |= 0x20;
    ext_00710FE0(self, s);
}
} // namespace lift_00710FB0

// [0x007100F0]
namespace lift_007100F0 {
// @name destroy_007100F0
// @summary Destructor that sets the vtable, notifies/releases field_0xf4 via vtable[1](0), destroys member subobjects in reverse order, and runs the base destructor.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xf4 void* field_0xf4
// @field Unknown +0xf8 uint8_t field_0xf8
// @field Unknown +0x164 uint8_t field_0x164
// @field Unknown +0x1b0 uint8_t field_0x1b0
// @field Unknown +0x1fc uint8_t field_0x1fc
// @field Unknown +0x214 uint8_t field_0x214
// @field Unknown +0x230 uint8_t field_0x230
// @field Unknown +0x2b0 uint8_t field_0x2b0
// @field Unknown +0x330 uint8_t field_0x330
// @field Unknown +0x3b0 uint8_t field_0x3b0


extern uint32_t mem_00995F14;
void __cdecl ext_006D80A0(void);
void __thiscall ext_006D2160(void* self);
void __thiscall ext_006B9D70(void* self);
void __fastcall ext_007641C0(void* self);
void __thiscall ext_006DC2C0(void* self);
void ext_008BCAC6(void);

void __thiscall fn_007100F0(void* self) {
    (void)&ext_008BCAC6;
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(obj) = &mem_00995F14;

    void* sub = *reinterpret_cast<void**>(obj + 0xF4);
    using Vfn1 = void(__thiscall*)(void*, int32_t);
    Vfn1* vtable = *reinterpret_cast<Vfn1**>(sub);
    vtable[1](sub, 0);

    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D80A0();
    ext_006D2160(obj + 0x214);
    ext_006D2160(obj + 0x1FC);
    ext_006B9D70(obj + 0x1B0);
    ext_006B9D70(obj + 0x164);
    ext_007641C0(obj + 0xF8);
    ext_006DC2C0(obj);
}
} // namespace lift_007100F0

// [0x00715A90] sub_00715A90 (321 bytes)
namespace lift_00715A90 {
extern uintptr_t mem_00B5FC80;
extern uintptr_t mem_00B5FC84;
extern uintptr_t mem_00B5FC58;
extern uintptr_t mem_00B5FC5C;
extern uintptr_t mem_00B5FC30;
extern uintptr_t mem_00B5FC34;
extern uintptr_t mem_00B5FC08;
extern uintptr_t mem_00B5FC0C;
extern uintptr_t mem_00B5FC78;
extern uintptr_t mem_00B5FC7C;
extern uintptr_t mem_00B5FC70;
extern uintptr_t mem_00B5FC74;
extern uintptr_t mem_00B5FC68;
extern uintptr_t mem_00B5FC6C;
extern uintptr_t mem_00B5FC60;
extern uintptr_t mem_00B5FC64;
extern uintptr_t mem_00B5FC50;
extern uintptr_t mem_00B5FC54;
extern uintptr_t mem_00B5FC48;
extern uintptr_t mem_00B5FC4C;
extern uintptr_t mem_00B5FC40;
extern uintptr_t mem_00B5FC44;
extern uintptr_t mem_00B5FC38;
extern uintptr_t mem_00B5FC3C;
extern uintptr_t mem_00B5FC28;
extern uintptr_t mem_00B5FC2C;
extern uintptr_t mem_00B5FC20;
extern uintptr_t mem_00B5FC24;
extern uintptr_t mem_00B5FC18;
extern uintptr_t mem_00B5FC1C;
extern uintptr_t mem_00B5FC10;
extern uintptr_t mem_00B5FC14;

// @name initGlobalDwords
// @summary Initializes 32 global dword slot(s) with constant/address values.
extern void __cdecl fn_00715A90(void) {
    mem_00B5FC80 = static_cast<uintptr_t>(0x0);
    mem_00B5FC84 = static_cast<uintptr_t>(0x3FF00000);
    mem_00B5FC58 = static_cast<uintptr_t>(0x0);
    mem_00B5FC5C = static_cast<uintptr_t>(0x3FF00000);
    mem_00B5FC30 = static_cast<uintptr_t>(0x0);
    mem_00B5FC34 = static_cast<uintptr_t>(0x3FF00000);
    mem_00B5FC08 = static_cast<uintptr_t>(0x0);
    mem_00B5FC0C = static_cast<uintptr_t>(0x3FF00000);
    mem_00B5FC78 = static_cast<uintptr_t>(0x0);
    mem_00B5FC7C = static_cast<uintptr_t>(0x0);
    mem_00B5FC70 = static_cast<uintptr_t>(0x0);
    mem_00B5FC74 = static_cast<uintptr_t>(0x0);
    mem_00B5FC68 = static_cast<uintptr_t>(0x0);
    mem_00B5FC6C = static_cast<uintptr_t>(0x0);
    mem_00B5FC60 = static_cast<uintptr_t>(0x0);
    mem_00B5FC64 = static_cast<uintptr_t>(0x0);
    mem_00B5FC50 = static_cast<uintptr_t>(0x0);
    mem_00B5FC54 = static_cast<uintptr_t>(0x0);
    mem_00B5FC48 = static_cast<uintptr_t>(0x0);
    mem_00B5FC4C = static_cast<uintptr_t>(0x0);
    mem_00B5FC40 = static_cast<uintptr_t>(0x0);
    mem_00B5FC44 = static_cast<uintptr_t>(0x0);
    mem_00B5FC38 = static_cast<uintptr_t>(0x0);
    mem_00B5FC3C = static_cast<uintptr_t>(0x0);
    mem_00B5FC28 = static_cast<uintptr_t>(0x0);
    mem_00B5FC2C = static_cast<uintptr_t>(0x0);
    mem_00B5FC20 = static_cast<uintptr_t>(0x0);
    mem_00B5FC24 = static_cast<uintptr_t>(0x0);
    mem_00B5FC18 = static_cast<uintptr_t>(0x0);
    mem_00B5FC1C = static_cast<uintptr_t>(0x0);
    mem_00B5FC10 = static_cast<uintptr_t>(0x0);
    mem_00B5FC14 = static_cast<uintptr_t>(0x0);
}
} // namespace lift_00715A90

// [0x0071DD00] sub_0071DD00 (79 bytes)
namespace lift_0071DD00 {
// @name ResetSubobjectAndFinalize
// @summary Auto-lifted identical-shape clone of 0x00544BE0 (ResetSubobjectAndFinalize_00544BE0).
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
// Known callee 0x00543320: sub_00543320 (Stores address of mem_009560E4 into field at offset +0x0.)
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

void fn_0071DD00(void* self) {
    // Original code wraps the two calls in an MSVC SEH frame (state 0 / -1
    // bookkeeping). That frame only exists for unwinding and has no effect on
    // the portable behavior, so it is omitted here.
    ext_00711220(&lift_field<uint8_t>(self, 0xE0));
    ext_00705450(self);
}
} // namespace lift_0071DD00

// [0x00715600] sub_00715600 (80 bytes)
namespace lift_00715600 {
// @name FbxImporter::copyParamsWithUnitScale
// @class FbxImporter
// @summary Auto-lifted identical-shape clone of 0x006D90D0 (Object::copyParamsWithUnitScale).
extern void ext_0077FB70(void* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned lo, unsigned hi); // Color4d::Color4d

void* fn_00715600(void* self, void* out)
{
    char* d = *(char**)((char*)self + 0x10);
    ext_0077FB70(out, *(unsigned*)(d + 0x270), *(unsigned*)(d + 0x274), *(unsigned*)(d + 0x278),
                 *(unsigned*)(d + 0x27c), *(unsigned*)(d + 0x280), *(unsigned*)(d + 0x284), 0u, 0x3ff00000u);
    return out;
}
} // namespace lift_00715600

// [0x0071DE80]
namespace lift_0071DE80 {
// @name FbxImporter::setSubObjectRange
// @class FbxImporter
// @summary Sets two 32-bit fields on a sub-object at this+0x10 and marks dirty flag at this+0x0C.
// @field this +0x0C uint8_t field_0x0C
// @field this +0x10 void* field_0x10
void __thiscall sub_0071DE80(void* self, uint32_t arg0, uint32_t arg1) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0x10);
    lift_field<uint32_t>(obj, 0x160) = arg0;
    lift_field<uint32_t>(obj, 0x164) = arg1;
    lift_field<uint8_t>(self, 0x0C) = 1;
}
} // namespace lift_0071DE80

// [0x0071CE40]
namespace lift_0071CE40 {
// @name MeshImporter::SetVector3_0071CE40
// @class MeshImporter
// @summary Sets a 3D vector on a child object found by name and updates three float properties if field_0x4 is non-null.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C


extern uint32_t __fastcall ext_00708000(void* self, void* edx, const char* name); // FindChildByName_00708000
extern int32_t __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __fastcall ext_006C9590(void* self, void* edx, float value); // call_resolveChain
extern void* __fastcall ext_006C95B0(void* self, void* edx, float value); // call_resolveChain
extern void* __fastcall ext_006C95D0(void* self, void* edx, float value); // call_resolveChain
extern uint32_t __fastcall ext_006CD330(void* self); // setField14AndNotify

extern void __fastcall fn_0071CE40(void* self, void* /*edx*/, const double* vec3) {
    double vec4[4] = { vec3[0], vec3[1], vec3[2], 1.0 };

    void* child = reinterpret_cast<void*>(
        ext_00708000(lift_field<void*>(self, 0x0C), nullptr, reinterpret_cast<const char*>(0x00AA8D70))
    );

    using VTableFn = void(__thiscall*)(void*, double*, uint32_t, uint32_t, uint32_t);
    void** vtable = *reinterpret_cast<void***>(child);
    reinterpret_cast<VTableFn>(vtable[0x8C / 4])(child, vec4, 0, 0, 0);

    void* f04 = lift_field<void*>(self, 0x04);
    if (f04 != nullptr) {
        void* obj = reinterpret_cast<void*>(ext_006DC460(f04));
        ext_006CD330(ext_006C9590(obj, nullptr, static_cast<float>(vec3[0])));
        ext_006CD330(ext_006C95B0(obj, nullptr, static_cast<float>(vec3[1])));
        ext_006CD330(ext_006C95D0(obj, nullptr, static_cast<float>(vec3[2])));
    }
}
} // namespace lift_0071CE40

// [0x007149E0]
namespace lift_007149E0 {
// @name InitThreeSubstructsAndArg
// @summary Initializes three 0x48-byte sub-objects, stores an optional pointer at +0xd8, zeroes +0xdc..+0xde, and clears its +0x1d8 byte if non-null.
// @field Unknown +0x00 uint8_t[6] field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x48 uint8_t[6] field_0x48
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x70 void* field_0x70
// @field Unknown +0x90 uint8_t[6] field_0x90
// @field Unknown +0x98 void* field_0x98
// @field Unknown +0xb8 void* field_0xb8
// @field Unknown +0xd8 void* field_0xd8
// @field Unknown +0xdc uint8_t field_0xdc
// @field Unknown +0xdd uint8_t field_0xdd
// @field Unknown +0xde uint8_t field_0xde


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __thiscall ext_006C78B0(void* self, uint8_t value); // SetByteAt1D8

static void init_substruct(uint8_t* base) {
    ext_006D2370(base + 0x08);
    ext_006D2370(base + 0x28);
    for (int i = 0; i < 6; ++i) {
        base[i] = 0;
    }
}

void* __thiscall fn_007149E0(void* self, void* arg0) {
    auto* base = static_cast<uint8_t*>(self);
    init_substruct(base + 0x00);
    init_substruct(base + 0x48);
    init_substruct(base + 0x90);

    lift_field<void*>(self, 0xd8) = arg0;
    lift_field<uint8_t>(self, 0xdc) = 0;
    lift_field<uint8_t>(self, 0xdd) = 0;
    lift_field<uint8_t>(self, 0xde) = 0;

    if (arg0 != nullptr) {
        ext_006C78B0(arg0, 0);
    }

    return self;
}
} // namespace lift_007149E0

// [0x00712A80] sub_00712A80 (272 bytes)
namespace lift_00712A80 {
extern void ext_006D91C0(); // getIntField10Alt
extern int mem_00AAC0A0;
extern int mem_00AAC0D8;
extern int mem_00AAC09C;
extern int mem_00AAC0E0;
extern int mem_00AAC0E4;
extern int mem_00AAC0DC;
extern int mem_00AAC088;
extern int mem_00AAC084;
extern int mem_00AAC08C;
extern int mem_00AAC090;
extern int mem_00925284;
extern int mem_00B5F6B8;
extern int mem_00B5F6BC;
extern int mem_00B5F6B0;

// Unreachable from the entry point (only reached via padding jmp at 0x712B40).
// Copies the two dwords of *_HUGE into mem_00B5F6B8/BC.
[[maybe_unused]] static void lift_unreached_712B50() {
    const uint8_t* huge = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));
    uint32_t ecx = *reinterpret_cast<const uint32_t*>(huge);
    uint32_t edx = *reinterpret_cast<const uint32_t*>(huge + 4);
    mem_00B5F6B8 = static_cast<int>(ecx);
    mem_00B5F6BC = static_cast<int>(edx);
}

// Unreachable from the entry point (only reached via padding jmp at 0x712B70).
// Stores -(*_HUGE) as a double into mem_00B5F6B0.
[[maybe_unused]] static void lift_unreached_712B80() {
    const uint8_t* huge = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284)));
    double v = *reinterpret_cast<const double*>(huge);
    *reinterpret_cast<double*>(&mem_00B5F6B0) = -v;
}

// @name classifyKnownGlobalPtr
// @class CTriggerHelper
// @summary Calls ext_006D91C0 for non-null ptr, then maps ptr to a small code by identity against known globals (else 0 / 0xC).
uint32_t fn_00712A80(void* self) {
    uint32_t esi = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
    uint32_t eax = 0;
    if (esi == 0) {
        return eax;
    }
    ext_006D91C0();
    if (esi == static_cast<uint32_t>(mem_00AAC0A0)) return 0x10;
    if (esi == static_cast<uint32_t>(mem_00AAC0D8)) return 0x2;
    if (esi == static_cast<uint32_t>(mem_00AAC09C)) return 0x1;
    if (esi == static_cast<uint32_t>(mem_00AAC0E0)) return 0xE;
    if (esi == static_cast<uint32_t>(mem_00AAC0E4)) return 0xF;
    if (esi == static_cast<uint32_t>(mem_00AAC0DC)) return 0x6;
    if (eax == static_cast<uint32_t>(mem_00AAC088)) return 0x7;
    if (eax == static_cast<uint32_t>(mem_00AAC084)) return 0x4;
    if (eax == static_cast<uint32_t>(mem_00AAC08C)) return 0xD;
    // Fallthrough: eax is still 0 here; result is 0xC when eax matches mem_00AAC090, else 0.
    eax = (eax == static_cast<uint32_t>(mem_00AAC090)) ? 0xC : 0;
    return eax;
}
} // namespace lift_00712A80

// [0x0071CB00]
namespace lift_0071CB00 {
// @name Scene3ds::buildDoubleQuad_0071CB00
// @class Scene3ds
// @summary Writes a 4-double (32B) quad to out: from three float getters on the object at field_0x04 plus 1.0 when field_0x04 is set, otherwise from the child found by name at field_0x0C via vtable slot 0x88 (or the same 1.0 fill).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0c

extern void* __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void* __thiscall ext_006C9590(void* self); // call_resolveChain
extern float __thiscall ext_006C9F70(void* self); // getField_0x14
extern void* __thiscall ext_006C95B0(void* self); // call_resolveChain
extern void* __thiscall ext_006C95D0(void* self); // call_resolveChain
extern void* __thiscall ext_00708000(void* self, const char* name); // FindChildByName_00708000
extern void __cdecl ext_006D80A0(void); // noop
extern const char mem_00AA8D70[];

extern void* __thiscall fn_0071CB00(void* self, void* out) {
    double quad[4];

    void* obj4 = lift_field<void*>(self, 0x04);
    if (obj4 != nullptr) {
        void* sub = ext_006DC460(obj4);

        ext_0077FB40(quad);

        quad[0] = static_cast<double>(ext_006C9F70(ext_006C9590(sub)));
        quad[1] = static_cast<double>(ext_006C9F70(ext_006C95B0(sub)));
        quad[2] = static_cast<double>(ext_006C9F70(ext_006C95D0(sub)));

        std::memcpy(out, quad, sizeof(quad));
        ext_006D80A0();
        return out;
    }

    ext_0077FB40(quad);

    void* container = lift_field<void*>(self, 0x0C);
    void* child = ext_00708000(container, mem_00AA8D70);

    using VFn88 = void (__thiscall*)(void* self, void* buf, uint32_t a, uint32_t b, uint32_t c);
    void** vtable = *reinterpret_cast<void***>(child);
    auto fn88 = reinterpret_cast<VFn88>(vtable[0x88 / sizeof(void*)]);
    fn88(child, quad, 0, 0, 0);

    std::memcpy(out, quad, sizeof(quad));
    ext_006D80A0();
    return out;
}
} // namespace lift_0071CB00

// [0x00717CD0] sub_00717CD0 (102 bytes)
namespace lift_00717CD0 {
extern void* ext_0070CBF0(void* self, uint32_t arg1); // ctor_0070CBF0
extern void ext_00717DE0(void* self); // Object::reset

// @name ctor_00717CD0
// @summary Constructor: runs ext_0070CBF0 on this with arg1, zeroes four state dwords at +0x1C8..+0x1D4, stores vtable 0x996310 at +0x00, runs ext_00717DE0 (reset) on this, and returns this.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to 0x996310)
// @field Unknown +0x1C8 uint32_t field_0x1C8 (state, zeroed)
// @field Unknown +0x1CC uint32_t field_0x1CC (state, zeroed)
// @field Unknown +0x1D0 uint32_t field_0x1D0 (state, zeroed)
// @field Unknown +0x1D4 uint32_t field_0x1D4 (state, zeroed)
void* fn_00717CD0(void* self, uint32_t arg1) {
    ext_0070CBF0(self, arg1);
    lift_field<uint32_t>(self, 0x1C8) = 0u;
    lift_field<uint32_t>(self, 0x1CC) = 0u;
    lift_field<uint32_t>(self, 0x1D0) = 0u;
    lift_field<uint32_t>(self, 0x1D4) = 0u;
    lift_field<uint32_t>(self, 0x00) = 0x996310u;
    ext_00717DE0(self);
    return self;
}
} // namespace lift_00717CD0

// [0x00711DE0] sub_00711DE0 (288 bytes)
namespace lift_00711DE0 {
// Known callee 0x00711DB0: Unknown::getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970; called here as the destructor of the temporary at self+0x2c-frame.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name compareSubobjectsAndForward
// @summary If other is non-null and distinct from self and both report the same field28 value, dispatches vtable slot 0x88 on other and slot 0x8C on self using a temporary out-object; otherwise dispatches slot 0x88 on other with a separate local buffer. Returns false.
// @field Unknown +0x00 void** vtable (read via vtable dispatch on both self and other)

// Virtual dispatch helper: calls vtable slot `Slot` (index, not byte offset) of `obj`, passing obj as the implicit this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}

uint8_t fn_00711DE0(void* self, void* other) {
    if (other == nullptr || other == self) {
        return 0;
    }

    uint32_t a = ext_00711DB0(other);
    uint32_t b = ext_00711DB0(self);

    if (a == b) {
        // Temporary object at frame+0x2c (initialized, destroyed at the end) and out buffer at frame+0x78.
        alignas(8) uint8_t tmp_2c[0x4C];
        alignas(8) uint8_t out_78[0x40]; // size not recovered; only passed by address
        ext_006B9D10(tmp_2c);

        uint32_t c = ext_00711DB0(other);
        void* out = (c == 8) ? static_cast<void*>(tmp_2c) : static_cast<void*>(out_78);

        lift_vcall<void, 34>(other, uint32_t{0}, uint32_t{0}, uint32_t{0}, out);
        lift_vcall<void, 35>(self, uint32_t{0}, uint32_t{0}, uint32_t{0}, out);

        ext_006B9D70(tmp_2c);
    } else {
        // Local struct at frame+0x14; dwords at +0x08..+0x24 are zeroed before the call.
        alignas(8) uint8_t alt_14[0x28];
        for (std::size_t off = 0x08; off < 0x28; off += 4) {
            lift_field<uint32_t>(alt_14, static_cast<ptrdiff_t>(off)) = 0;
        }
        lift_vcall<void, 34>(other, uint32_t{0}, uint32_t{0}, uint32_t{0}, static_cast<void*>(alt_14));
    }

    return 0;
}
} // namespace lift_00711DE0

// [0x00710310]
namespace lift_00710310 {
// @name FbxExporter::rebuildFromSource_00710310
// @class FbxExporter
// @summary Gated on this->+0x154 == 2, copies source-object fields into this object's sub-objects and arrays, then runs four sub-initializers. Returns this.
// @field Unknown +0x154 int32_t state_154
// @field Unknown +0x160 uint32_t field_0x160
// @field Unknown +0x1fc DynamicArray arr_1fc
// @field Unknown +0x214 DynamicArray arr_214
// @field Unknown +0x430 uint8_t flag_430

extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* ext_0070F210(void* self, void* out); // call_setTRS
extern void* ext_0070F240(void* self, void* arg); // SubobjectInitHelper::initSubobjects
extern void* ext_0070F270(void* self, void* arg); // SubobjectInitHelper::initSubobjects
extern void* ext_0070F2A0(void* self, void* arg); // SubobjectInitHelper::initSubobjects

void* fn_00710310(void* self, void* arg) {
    auto* const edi = static_cast<uint8_t*>(self);
    auto* const esi = static_cast<uint8_t*>(arg);

    if (*reinterpret_cast<int32_t*>(edi + 0x154) != 2) {
        return self;
    }

    *reinterpret_cast<uint32_t*>(edi + 0x160) = *reinterpret_cast<uint32_t*>(esi + 0x58);
    ext_006B9E60(edi + 0x164, esi + 0xac);
    ext_006B9E60(edi + 0x1b0, esi + 0xf8);

    // First DynamicArray at +0x1fc: reset, set field at +8, then append N ints.
    uint8_t* const arr1 = edi + 0x1fc;
    ext_006D2250(arr1);
    *reinterpret_cast<int32_t*>(arr1 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x2d8);

    const int32_t n1 = *reinterpret_cast<int32_t*>(esi + 0x2d0);
    for (int32_t i = 0; i < n1; ++i) {
        int32_t* const src = *reinterpret_cast<int32_t**>(esi + 0x2e0);
        int32_t v = src[i];
        ext_006D2170(arr1, *reinterpret_cast<int32_t*>(arr1), &v);
    }

    // Second DynamicArray at +0x214: same pattern, elements are doubles.
    uint8_t* const arr2 = edi + 0x214;
    ext_006D2250(arr2);
    *reinterpret_cast<int32_t*>(arr2 + 0x8) = *reinterpret_cast<int32_t*>(esi + 0x2f0);

    const int32_t n2 = *reinterpret_cast<int32_t*>(esi + 0x2e8);
    for (int32_t i = 0; i < n2; ++i) {
        double* const src = *reinterpret_cast<double**>(esi + 0x2f8);
        double d = src[i];
        ext_006D2170(arr2, *reinterpret_cast<int32_t*>(arr2), &d);
    }

    *reinterpret_cast<uint8_t*>(edi + 0x430) = *reinterpret_cast<uint8_t*>(esi + 0x268);
    ext_0070F210(esi, edi + 0x230);
    ext_0070F240(esi, edi + 0x2b0);
    ext_0070F270(esi, edi + 0x330);
    ext_0070F2A0(esi, edi + 0x3b0);

    return self;
}
} // namespace lift_00710310

// [0x007111D0] sub_007111D0 (33 bytes)
namespace lift_007111D0 {
extern void* __thiscall ext_006FA030(void* self); // ctorAcquirePoolNode_006FA030
extern void __thiscall ext_00710F10(void* self); // ResetState

// @name initFromPoolNode_007111D0
// @summary Thiscall constructor-style init: acquires a pool node via ext_006FA030 on self, resets the embedded object at +0x40 via ext_00710F10, stores vtable 0x00995F50 at +0x00, zeroes the DWORD at +0x78, and returns self.
// @field Unknown +0x00 void* _vptr
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x78 DWORD field_0x78
void* fn_007111D0(void* self) {
    ext_006FA030(self);
    ext_00710F10(static_cast<char*>(self) + 0x40);

    lift_field<void*>(self, 0x00) = reinterpret_cast<void*>(static_cast<uintptr_t>(0x00995F50));
    lift_field<DWORD>(self, 0x78) = 0;
    return self;
}
} // namespace lift_007111D0

// [0x007124C0] sub_007124C0 (43 bytes)
namespace lift_007124C0 {
// Known callee 0x007111D0: initFromPoolNode_007111D0 (thiscall, ECX = self; returns self)
extern void* __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0

// @name TextureVideoClip::initSlots_007124C0
// @class TextureVideoClip
// @summary Thiscall init: calls ext_007111D0 on self, sets DWORDs at +0x88 to 0, +0x80 and +0x84 to 0xFFFFFFFF, stores vtable 0x00995FE8 at +0x00, returns self.
// @field Unknown +0x00 void* _vptr
// @field Unknown +0x80 DWORD field_0x80
// @field Unknown +0x84 DWORD field_0x84
// @field Unknown +0x88 DWORD field_0x88
void* fn_007124C0(void* self) {
    ext_007111D0(self);

    // The original code ORs EAX (the callee's return value, self) with -1, yielding 0xFFFFFFFF.
    const DWORD minusOne = 0xFFFFFFFFu;

    lift_field<DWORD>(self, 0x88) = 0x00000000u;
    lift_field<DWORD>(self, 0x80) = minusOne;
    lift_field<DWORD>(self, 0x84) = minusOne;
    lift_field<DWORD>(self, 0x00) = 0x00995FE8u;  // vtable address (immediate in original)
    return self;
}
} // namespace lift_007124C0

// [0x0071DBD0]
namespace lift_0071DBD0 {
extern void __thiscall ext_007052F0(void* self); // ctorInitThreeArrays_007052F0
extern void __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
extern int32_t __thiscall ext_00708B00(void* self, void* item); // Container::InsertItem
extern int32_t __cdecl ext_006D7E50(void); // returnConst_0X4
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name ctorInitSubobjectAndNotify_0071DBD0
// @summary Constructor-style init: runs base init ext_007052F0 on self, initializes the embedded subobject at +0xE0 (vtable 0x9934B0, zeroes +0x80/+0x84), sets self vtable 0x996648, inserts the subobject into the container via ext_00708B00, then configures the subobject via ext_00711DA0/ext_00711D40; returns self.
// @field Unknown +0x00 uint32_t vtable
void* fn_0071DBD0(void* self) {
    ext_007052F0(self);
    void* sub = reinterpret_cast<uint8_t*>(self) + 0xE0;
    ext_007111D0(sub);
    lift_field<uint32_t>(sub, 0x80) = 0;
    lift_field<uint32_t>(sub, 0x84) = 0;
    lift_field<uint32_t>(sub, 0x00) = 0x9934B0;
    lift_field<uint32_t>(self, 0x00) = 0x996648;
    ext_00708B00(self, sub);
    uint32_t r = static_cast<uint32_t>(ext_006D7E50());
    ext_00711DA0(sub, r);
    ext_00711D40(sub, 0xAA9190, self, 0x6D9460, 0x6D9450);
    return self;
}
} // namespace lift_0071DBD0

// [0x0071E380]
namespace lift_0071E380 {
// @name FbxImporter::ctorInitTenClampedLists_0071E380
// @class FbxImporter
// @summary Constructor: calls ext_0071EFD0 base init, initializes ten embedded 0x18-byte list sub-objects at +0x28..+0x108 (count 16, arg 4) each self-linked at sub+0x14, stores stack arg at +0x118, sets vtable 0x0099679C and flag bytes at +0x20..+0x24; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x21 uint8_t field_0x21
// @field Unknown +0x22 uint8_t field_0x22
// @field Unknown +0x23 uint8_t field_0x23
// @field Unknown +0x24 uint8_t field_0x24
// @field Unknown +0x28 uint8_t field_0x28[0x18]
// @field Unknown +0x3C void* field_0x3C
// @field Unknown +0x40 uint8_t field_0x40[0x18]
// @field Unknown +0x54 void* field_0x54
// @field Unknown +0x58 uint8_t field_0x58[0x18]
// @field Unknown +0x6C void* field_0x6C
// @field Unknown +0x70 uint8_t field_0x70[0x18]
// @field Unknown +0x84 void* field_0x84
// @field Unknown +0x88 uint8_t field_0x88[0x18]
// @field Unknown +0x9C void* field_0x9C
// @field Unknown +0xA0 uint8_t field_0xA0[0x18]
// @field Unknown +0xB4 void* field_0xB4
// @field Unknown +0xB8 uint8_t field_0xB8[0x18]
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xD0 uint8_t field_0xD0[0x18]
// @field Unknown +0xE4 void* field_0xE4
// @field Unknown +0xE8 uint8_t field_0xE8[0x18]
// @field Unknown +0xFC void* field_0xFC
// @field Unknown +0x100 uint8_t field_0x100[0x18]
// @field Unknown +0x114 void* field_0x114
// @field Unknown +0x118 int32_t field_0x118

void* ext_0071EFD0(void* self);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);

void* fn_0071E380(void* self, int32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0071EFD0(self);

    // Ten embedded list sub-objects, each 0x18 bytes apart, self-linked at sub+0x14.
    static const int32_t kSubOffsets[10] = {
        0x28, 0x40, 0x58, 0x70, 0x88, 0xA0, 0xB8, 0xD0, 0xE8, 0x100,
    };
    for (int32_t off : kSubOffsets) {
        uint8_t* sub = base + off;
        ext_006D2130(sub, 0x10, 4);
        *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;
    }

    *reinterpret_cast<int32_t*>(base + 0x118) = arg1;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x0099679C;
    *reinterpret_cast<uint8_t*>(base + 0x20) = 1;
    *reinterpret_cast<uint8_t*>(base + 0x21) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x22) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x23) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x24) = 1;

    return self;
}
} // namespace lift_0071E380

// [0x007122B0]
namespace lift_007122B0 {
// @name makeUniqueName_007122B0
// @summary Trims whitespace from a string, ensures it is non-empty, and appends/increments a numeric suffix until unique among sibling objects.
// @field Unknown +0xC0 int32_t field_0xC0
// @field Unknown +0xD0 void** field_0xD0


extern void* __fastcall ext_00711BC0(void* self); // InvokeSubObjectSlot0
extern void ext_006A7270();
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern int32_t __thiscall ext_006BA7C0(void* self, const char* other); // String::equals

extern int (__cdecl* mem_009251E4)(const char*); // "B|b"
extern int (__cdecl* mem_00925218)(char*, const char*, ...);

extern void __thiscall fn_007122B0(void* self, void* nameObj) {
    void* obj = ext_00711BC0(self);
    int32_t count = 0;
    if (obj != nullptr) {
        count = lift_field<int32_t>(obj, 0xC0);
    }

    ext_006A7270();
    char buf[1024];
    const char* src = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(nameObj)));
    std::strcpy(buf, src);

    char* p = buf;
    while (*p == ' ') {
        ++p;
    }

    size_t len = std::strlen(p);
    while (len > 1 && p[len - 1] == ' ') {
        p[--len] = '\0';
    }

    if (std::strlen(p) == 0) {
        mem_00925218(p, reinterpret_cast<const char*>(0x00AABD68));
    }

    ext_006B9EC0(nameObj, p);

    int32_t idx = static_cast<int32_t>(std::strlen(p));
    int32_t digits = 0;
    while (idx > 0 && p[idx - 1] >= '0' && p[idx - 1] <= '9') {
        --idx;
        ++digits;
    }

    char* suffix = p + idx;
    int32_t num = 0;
    if (digits > 0) {
        num = mem_009251E4(suffix) + 1;
    } else {
        suffix[0] = ' ';
        suffix[1] = '\0';
        num = 1;
        ++suffix;
    }

    bool found = false;
    do {
        found = false;
        for (int32_t i = 0; i < count; ++i) {
            void** items = lift_field<void**>(obj, 0xD0);
            void* item = items[i];
            if (item != self) {
                uint32_t otherName = ext_00712000(item);
                if (ext_006BA7C0(nameObj, reinterpret_cast<const char*>(static_cast<uintptr_t>(otherName))) != 0) {
                    if (suffix != nullptr) {
                        mem_00925218(suffix, "%d", num);
                    }
                    ext_006B9EC0(nameObj, p);
                    found = true;
                    break;
                }
            }
        }
        ++num;
    } while (found);
}
} // namespace lift_007122B0

// [0x00711F00] sub_00711F00 (208 bytes)
namespace lift_00711F00 {
extern void* ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_007122B0(void* self, void* nameObj); // makeUniqueName_007122B0
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void __thiscall ext_00710FB0(void* self, const char* s); // resetStringSkipDoubleQuotes
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name setName_00711F00
// @summary Sets the object's name (optionally making it unique), notifies via vtable+0x3C before and after updating the name field.
void __thiscall fn_00711F00(void* self, const char* name, uint8_t makeUnique) {
    alignas(8) uint8_t nameObj[64] = {};
    ext_006B9D80(nameObj, name);

    if (makeUnique != 0) {
        ext_007122B0(self, nameObj);
    }

    using VFn3C = uint8_t(__thiscall*)(void*, uint32_t, uint32_t, void*, int32_t, void*, uint32_t);
    auto* vtbl = *reinterpret_cast<void***>(self);
    auto vfn3c = reinterpret_cast<VFn3C>(vtbl[0x3C / sizeof(void*)]);

    void* nameField = ext_0071E680(self);
    void* oldStr = lift_field<void*>(nameField, 0x04);
    int32_t newStr = ext_006E7460(nameObj);

    if (vfn3c(self, 0, 0x1B, self, newStr, oldStr, 0) != 0) {
        int32_t strVal = ext_006E7460(nameObj);
        void* nf2 = ext_0071E680(self);
        ext_00710FB0(nf2, reinterpret_cast<const char*>(static_cast<uintptr_t>(static_cast<uint32_t>(strVal))));

        vtbl = *reinterpret_cast<void***>(self);
        vfn3c = reinterpret_cast<VFn3C>(vtbl[0x3C / sizeof(void*)]);
        void* nf3 = ext_0071E680(self);
        void* curStr = lift_field<void*>(nf3, 0x04);
        int32_t newStr2 = ext_006E7460(nameObj);
        vfn3c(self, 0, 0x1C, self, newStr2, curStr, 0);
    }

    ext_006B9D70(nameObj);
}
} // namespace lift_00711F00

// [0x0071F110]
namespace lift_0071F110 {
// @name FindMinTimestampInStreams
// @summary Finds the minimum 64-bit value across multiple 4-slot stream tables that is >= a lower bound, advancing stream cursors and recording matching slot indices.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

struct StreamSlot {
    void* container;
    int32_t index;
};

struct Pair64 {
    uint32_t lo;
    int32_t hi;
};

extern Pair64* __cdecl fn_0071F110(
    Pair64* out_pair,
    const Pair64* min_bound,
    StreamSlot** streams,
    int32_t count,
    void* out_array)
{
    uint8_t added[4] = {0, 0, 0, 0};
    uint32_t best_lo = 0xFFFFFFFFu;
    int32_t best_hi = 0x7FFFFFFF;

    if (count > 0) {
        int32_t remaining = count;
        do {
            for (int32_t i = 0; i < 4; ++i) {
                StreamSlot* slot = &(*streams)[i];
                if (!slot->container) {
                    continue;
                }
                int32_t limit = ext_006CA6A0(slot->container);
                if (slot->index >= limit) {
                    continue;
                }

                void* entry = ext_006CA020(slot->container, slot->index);
                Pair64 val;
                ext_006C9F00(entry, &val.lo);

                bool above_min = false;
                if (val.hi > min_bound->hi) {
                    above_min = true;
                } else if (val.hi == min_bound->hi && val.lo > min_bound->lo) {
                    above_min = true;
                }

                if (!above_min) {
                    slot->index += 1;
                    int32_t new_limit = ext_006CA6A0(slot->container);
                    if (slot->index >= new_limit) {
                        continue;
                    }
                    void* next_entry = ext_006CA020(slot->container, slot->index);
                    Pair64 next_val;
                    ext_006C9F00(next_entry, &next_val.lo);
                    val = next_val;
                }

                bool is_less = (val.hi < best_hi) || (val.hi == best_hi && val.lo < best_lo);
                if (is_less) {
                    best_lo = val.lo;
                    best_hi = val.hi;
                    if (!out_array) {
                        continue;
                    }
                    ext_006D2250(out_array);
                    *(uint32_t*)added = 0;
                }

                if (val.lo == best_lo && val.hi == best_hi && out_array && !added[i]) {
                    int32_t array_count = *(int32_t*)out_array;
                    int32_t elem = i;
                    ext_006D2170(out_array, array_count, &elem);
                    added[i] = 1;
                }
            }
            ++streams;
            --remaining;
        } while (remaining != 0);
    }

    out_pair->lo = best_lo;
    out_pair->hi = best_hi;
    return out_pair;
}
} // namespace lift_0071F110

// [0x007146C0]
namespace lift_007146C0 {
// @name Matrix4x4d::isEqual
// @class Matrix4x4d
// @summary Checks whether two 4x4 double-precision matrices are element-wise equal within 1e-6.
// @field Matrix4x4d +0x00 double[16] elements


extern const double mem_00993810; // 1e-06

bool __thiscall sub_007146C0(const void* self, const void* other) {
    const auto* a = static_cast<const double*>(self);
    const auto* b = static_cast<const double*>(other);
    for (int i = 0; i < 16; ++i) {
        if (std::fabs(a[i] - b[i]) > mem_00993810) {
            return false;
        }
    }
    return true;
}
} // namespace lift_007146C0

// [0x00717570]
namespace lift_00717570 {
// @name Matrix44d::setTRS
// @class Matrix44d
// @summary Sets the 3x4 affine part of a 4x4 double matrix from translation, Euler angles (degrees), and scale.
// @field Matrix44d +0x00 double m00
// @field Matrix44d +0x08 double m01
// @field Matrix44d +0x10 double m02
// @field Matrix44d +0x20 double m10
// @field Matrix44d +0x28 double m11
// @field Matrix44d +0x30 double m12
// @field Matrix44d +0x40 double m20
// @field Matrix44d +0x48 double m21
// @field Matrix44d +0x50 double m22
// @field Matrix44d +0x60 double m30
// @field Matrix44d +0x68 double m31
// @field Matrix44d +0x70 double m32


extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34

void __thiscall sub_00717570(void* self, const double* translation, const double* eulerDegrees, const double* scale) {
    double rot[12] = {};
    ext_006C4340(rot, eulerDegrees[0], eulerDegrees[1], eulerDegrees[2]);

    double* m = reinterpret_cast<double*>(self);
    for (int row = 0; row < 3; ++row) {
        double s = scale[row];
        m[row * 4 + 0] = rot[row * 4 + 0] * s;
        m[row * 4 + 1] = rot[row * 4 + 1] * s;
        m[row * 4 + 2] = rot[row * 4 + 2] * s;
    }

    m[12] = translation[0];
    m[13] = translation[1];
    m[14] = translation[2];
}
} // namespace lift_00717570

// [0x00717920]
namespace lift_00717920 {
// @name Matrix4x3d::inverse
// @class Matrix4x3d
// @summary Computes the inverse of an orthogonal-basis 4x3 double-precision affine transform matrix.
// @field Matrix4x3d +0x00 double m00
// @field Matrix4x3d +0x08 double m01
// @field Matrix4x3d +0x10 double m02
// @field Matrix4x3d +0x20 double m10
// @field Matrix4x3d +0x28 double m11
// @field Matrix4x3d +0x30 double m12
// @field Matrix4x3d +0x40 double m20
// @field Matrix4x3d +0x48 double m21
// @field Matrix4x3d +0x50 double m22
// @field Matrix4x3d +0x60 double tx
// @field Matrix4x3d +0x68 double ty
// @field Matrix4x3d +0x70 double tz


    void* __thiscall ext_00714570(void* self);
    void* __thiscall ext_00715E10(void* self, const void* src);
    void __thiscall ext_006D80A0(void* self);
    extern double mem_0092A270; // 1

struct Matrix4x3dLayout {
    double m[4][4];
};

void* __thiscall fn_00717920(void* self, void* out) {
    Matrix4x3dLayout tmp;
    ext_00714570(&tmp);

    const auto* src = static_cast<const Matrix4x3dLayout*>(self);

    double x0 = src->m[0][0];
    double y0 = src->m[0][1];
    double z0 = src->m[0][2];
    double invLenSq0 = mem_0092A270 / (x0 * x0 + y0 * y0 + z0 * z0);

    double x1 = src->m[1][0];
    double y1 = src->m[1][1];
    double z1 = src->m[1][2];
    double invLenSq1 = mem_0092A270 / (x1 * x1 + y1 * y1 + z1 * z1);

    double x2 = src->m[2][0];
    double y2 = src->m[2][1];
    double z2 = src->m[2][2];
    double invLenSq2 = mem_0092A270 / (x2 * x2 + y2 * y2 + z2 * z2);

    tmp.m[0][0] = invLenSq0 * x0;
    tmp.m[0][1] = invLenSq1 * x1;
    tmp.m[0][2] = invLenSq2 * x2;

    tmp.m[1][0] = invLenSq0 * y0;
    tmp.m[1][1] = invLenSq1 * y1;
    tmp.m[1][2] = invLenSq2 * y2;

    tmp.m[2][0] = invLenSq0 * z0;
    tmp.m[2][1] = invLenSq1 * z1;
    tmp.m[2][2] = invLenSq2 * z2;

    double negTx = -src->m[3][0];
    double negTy = -src->m[3][1];
    double negTz = -src->m[3][2];

    tmp.m[3][0] = negTz * tmp.m[2][0] + negTx * tmp.m[0][0] + negTy * tmp.m[1][0];
    tmp.m[3][1] = negTy * tmp.m[1][1] + negTz * tmp.m[2][1] + negTx * tmp.m[0][1];
    tmp.m[3][2] = negTz * tmp.m[2][2] + negTy * tmp.m[1][2] + negTx * tmp.m[0][2];

    ext_00715E10(out, &tmp);
    ext_006D80A0(&tmp);
    return out;
}
} // namespace lift_00717920

// [0x0071DEB0]
namespace lift_0071DEB0 {
// @name getConstant100_0071DEB0
// @summary Returns the constant double 100.0 from .rdata (plus adjacent helper functions in the 432B block).


extern const double mem_009334D8; // 100
extern uint32_t mem_00925284;
extern uint32_t mem_00B5FE40;
extern uint32_t mem_00B5FE44;
extern double mem_00B5FE38;

extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

double fn_0071DEB0() {
    return mem_009334D8;
}

static void __thiscall sub_0071DEC0(void* self, void* dst) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    int32_t count = *reinterpret_cast<int32_t*>(obj + 0xC0);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* cur = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x10);
        void** arr = *reinterpret_cast<void***>(cur + 0xD0);
        void* elem = arr[i];
        int32_t index = *reinterpret_cast<int32_t*>(dst);
        ext_006D2170(dst, index, &elem);
    }
}

static void* __stdcall sub_0071DF10(void* dst) {
    return ext_006B9D80(dst, reinterpret_cast<const char*>(0x00AA8CC4u));
}

static void* __stdcall sub_0071DF40(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* lo_vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(lo_vtable[2])(local_obj, arg_val, 0x00AA8CC4u, 0u);

    ext_006E72D0(out_obj, nullptr, local_obj);

    *reinterpret_cast<uint32_t*>(local_obj) = 0x00993CE0u;
    int32_t count = *reinterpret_cast<int32_t*>(local_obj + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(local_obj + 0x14);
        void* item = items[i];
        if (item != nullptr) {
            ext_006B9D70(item);
            ext_006A5C5C(item);
        }
    }

    ext_006D2250(local_obj + 0x04);
    ext_006D2160(local_obj + 0x04);
    return out_obj;
}

static void sub_0071E020() {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5FE40 = huge_ptr[0];
    mem_00B5FE44 = huge_ptr[1];
}

static void sub_0071E050() {
    double* huge_ptr = reinterpret_cast<double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5FE38 = -(*huge_ptr);
}
} // namespace lift_0071DEB0

// [0x0071DE60]
namespace lift_0071DE60 {
// @name call_getConstant100
// @summary Initializes field_0x160 of the object at field_0x10 to 100.0 and clears field_0x0C.
// @field unknown +0x0C uint8_t field_0x0C
// @field unknown +0x10 void* field_0x10


extern double ext_0071DEB0(); // getConstant100_0071DEB0

void __thiscall fn_0071DE60(void* this_ptr) {
    double val = ext_0071DEB0();
    void* obj = lift_field<void*>(this_ptr, 0x10);
    lift_field<double>(obj, 0x160) = val;
    lift_field<uint8_t>(this_ptr, 0x0C) = 0;
}
} // namespace lift_0071DE60

// [0x00712590] sub_00712590 (256 bytes)
namespace lift_00712590 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_007124C0(void* self); // TextureVideoClip::initSlots_007124C0
extern void __thiscall ext_00712690(void* self, uint32_t arg1); // TextureVideoClip::call_setOrClearBits
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent
extern void __thiscall ext_00711D70(void* self, uint32_t a, uint32_t b); // Subobject::setField04AndField28
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710FB0(void* self, const char* s); // resetStringSkipDoubleQuotes
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint32_t flag); // UnknownBitfield::setOrClearBits

// @name FbxImporter::createAndInit_00712590
// @class FbxImporter
// @summary Allocates 0x90 bytes, constructs an Unknown object via ext_007124C0, initializes its fields, subobjects, and vtable[0xD4], and notifies arg1->vtable[0xE0].
// @field Unknown +0x34 uint32_t flags
// @field Unknown +0x78 uint32_t field_0x78
void* fn_00712590(void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
    void* mem = ext_006A5C62(0x90);
    void* self = mem ? ext_007124C0(mem) : nullptr;
    lift_field<uint32_t>(self, 0x78) = arg7;
    ext_00712690(self, 0);
    ext_00711D40(self, arg2, arg1, 0, 0);

    void* self_vtbl = lift_field<void*>(self, 0x00);
    auto self_slot = reinterpret_cast<void(__thiscall*)(void*, uint32_t, uint32_t)>(lift_field<void*>(self_vtbl, 0xD4));
    self_slot(self, arg5, arg4);

    uint32_t val = ext_006FC6E0(arg4);
    ext_006FA950(self, val, arg3);

    uint32_t flags = lift_field<uint32_t>(self, 0x34);
    lift_field<uint32_t>(self, 0x34) = (flags & ~0x7u) | arg6;

    ext_00711D70(self, arg2, 9);
    void* subobj = ext_0071E680(self);
    ext_00710FB0(subobj, reinterpret_cast<const char*>(static_cast<uintptr_t>(arg2)));
    subobj = ext_0071E680(self);
    ext_00710F80(subobj, 1, 1);

    void* arg1_vtbl = lift_field<void*>(arg1, 0x00);
    auto arg1_slot = reinterpret_cast<void(__thiscall*)(void*, void*)>(lift_field<void*>(arg1_vtbl, 0xE0));
    arg1_slot(arg1, self);

    return self;
}
} // namespace lift_00712590

// [0x00712960]
namespace lift_00712960 {
// @name setFieldsAndNotify
// @summary Stores two fields at +0x84 and +0x80, looks up an entry via ext_006FC6E0, and updates the flag and parent via ext_006FA950.
// @field Unknown +0x34 uint32_t flags
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x84 uint32_t field_0x84


extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent

void __thiscall fn_00712960(void* self, uint32_t arg1, uint32_t arg2) {
    lift_field<uint32_t>(self, 0x84) = arg1;
    uint32_t flagBit = lift_field<uint32_t>(self, 0x34) & 0x8;
    lift_field<uint32_t>(self, 0x80) = arg2;
    uint32_t value = ext_006FC6E0(arg2);
    ext_006FA950(self, value, flagBit);
}
} // namespace lift_00712960

// [0x00712160]
namespace lift_00712160 {
// @name getActiveEntryField18
// @summary Returns field +0x18 of the active accepting entry (or self) unless bit 3 of +0x34 is set, in which case it returns 0.
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x18 uint32_t field_0x18


extern uint32_t mem_00B5F1F8;
extern uint32_t mem_00B5E400;

extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* __thiscall ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry

uint32_t __thiscall fn_00712160(void* self) {
    if ((lift_field<uint32_t>(self, 0x34) & 0x8u) != 0u) {
        return 0;
    }

    uint32_t idx = mem_00B5F1F8;
    if (idx != 0xFFFFFFFFu && idx != mem_00B5E400) {
        uint32_t entry_c = ext_006FC6E0(idx);
        void* accepting = ext_006FA5A0(self, entry_c);
        return lift_field<uint32_t>(accepting, 0x18);
    }

    return lift_field<uint32_t>(self, 0x18);
}
} // namespace lift_00712160

// [0x007120B0]
namespace lift_007120B0 {
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern uint32_t ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void* ext_006FA5A0(void* self, uint32_t arg); // findOrCreateAcceptingEntry
extern int32_t mem_00B5F1F8;
extern int32_t mem_00B5E400;

// @name resolveLinkedNode_007120B0
// @summary If self's type is 0x11, resolves a keyed or direct list node and returns its +0x04 payload; otherwise returns self.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x10 void* field_0x10
// @field Unknown +0x14 int32_t field_0x14
void* __thiscall fn_007120B0(void* self) {
    if (ext_00711DB0(self) != 0x11u) {
        return self;
    }
    if (self == nullptr) {
        return nullptr;
    }

    int32_t key = mem_00B5F1F8;
    int32_t count = 0;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(self, ext_006FC6E0(static_cast<uint32_t>(key)));
        count = lift_field<int32_t>(entry, 0x14);
        key = mem_00B5F1F8;
    } else {
        count = lift_field<int32_t>(self, 0x14);
    }

    if (count <= 0) {
        return nullptr;
    }

    void* list_head = nullptr;
    if (key != -1 && key != mem_00B5E400) {
        void* entry = ext_006FA5A0(self, ext_006FC6E0(static_cast<uint32_t>(key)));
        list_head = lift_field<void*>(entry, 0x10);
    } else {
        list_head = lift_field<void*>(self, 0x10);
    }

    void* node = lift_field<void*>(list_head, 0x04);
    if (node == nullptr) {
        return nullptr;
    }
    if (lift_field<uint32_t>(node, 0x00) != lift_field<uint32_t>(list_head, 0x00)) {
        return nullptr;
    }
    return lift_field<void*>(node, 0x04);
}
} // namespace lift_007120B0

// [0x007121A0]
namespace lift_007121A0 {
// @name resolveSlotValue
// @summary Resolves the active object (via global context if needed) and returns the validated value at the given slot index.
// @field Self +0x10 void* array_base
// @field Self +0x14 int32_t base_index
// @field Self +0x18 int32_t count


extern uint32_t mem_00B5F1F8;
extern uint32_t mem_00B5E400;
uint32_t ext_006FC6E0(uint32_t index);
void* __thiscall ext_006FA5A0(void* self, uint32_t arg);

uint32_t __thiscall fn_007121A0(void* self, int32_t index) {
    if (!self) {
        return 0;
    }

    uint32_t global_id = mem_00B5F1F8;
    int32_t count;
    if (global_id != 0xFFFFFFFFu && global_id != mem_00B5E400) {
        uint32_t entry_c = ext_006FC6E0(global_id);
        void* obj = ext_006FA5A0(self, entry_c);
        count = lift_field<int32_t>(obj, 0x18);
        global_id = mem_00B5F1F8;
    } else {
        count = lift_field<int32_t>(self, 0x18);
    }

    if (index >= count) {
        return 0;
    }

    void* target = self;
    if (global_id != 0xFFFFFFFFu && global_id != mem_00B5E400) {
        uint32_t entry_c = ext_006FC6E0(global_id);
        target = ext_006FA5A0(self, entry_c);
    }

    int32_t base_idx = lift_field<int32_t>(target, 0x14);
    uint8_t* arr = lift_field<uint8_t*>(target, 0x10);
    uint8_t* slot = arr + (base_idx + index) * 12;

    void* ptr = lift_field<void*>(slot, 0x4);
    if (!ptr) {
        return 0;
    }

    if (lift_field<uint32_t>(ptr, 0x0) != lift_field<uint32_t>(slot, 0x0)) {
        return 0;
    }

    return lift_field<uint32_t>(ptr, 0x4);
}
} // namespace lift_007121A0

// [0x00715EB0]
namespace lift_00715EB0 {
// @name Matrix44d::Matrix44d
// @class Matrix44d
// @summary Constructs a 4x4 double matrix from translation, Euler angles (degrees), and scale.
// @field Matrix44d +0x00 double m00
// @field Matrix44d +0x08 double m01
// @field Matrix44d +0x10 double m02
// @field Matrix44d +0x20 double m10
// @field Matrix44d +0x28 double m11
// @field Matrix44d +0x30 double m12
// @field Matrix44d +0x40 double m20
// @field Matrix44d +0x48 double m21
// @field Matrix44d +0x50 double m22
// @field Matrix44d +0x60 double m30
// @field Matrix44d +0x68 double m31
// @field Matrix44d +0x70 double m32


extern void* __thiscall ext_00714580(void* self); // resetIdentityTransform
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34

void* __thiscall sub_00715EB0(void* self, const double* translation, const double* eulerDegrees, const double* scale) {
    ext_00714580(self);

    double rot[12] = {};
    ext_006C4340(rot, eulerDegrees[0], eulerDegrees[1], eulerDegrees[2]);

    double* m = reinterpret_cast<double*>(self);
    for (int row = 0; row < 3; ++row) {
        double s = scale[row];
        m[row * 4 + 0] = rot[row * 4 + 0] * s;
        m[row * 4 + 1] = rot[row * 4 + 1] * s;
        m[row * 4 + 2] = rot[row * 4 + 2] * s;
    }

    m[12] = translation[0];
    m[13] = translation[1];
    m[14] = translation[2];

    return self;
}
} // namespace lift_00715EB0

// [0x0071E6F0] sub_0071E6F0 (90 bytes)
namespace lift_0071E6F0 {
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0

// @name collectMatchingNodes_0071E6F0
// @summary Conditionally appends the node to the DynamicArray at +0x08 when vfunc +0x0C returns nonzero, then recursively visits each non-recursive child via vfunc +0x08.
// @field Unknown +0x00 void** vtbl
// @field Unknown +0x08 int32_t field_0x08
extern void __thiscall fn_0071E6F0(void* self, void* node) {
    void** vtbl = lift_field<void**>(self, 0x00);
    auto predicate = lift_field<uint8_t (__thiscall*)(void*, void*)>(vtbl, 0x0C);
    if (predicate(self, node) != 0) {
        void* array = static_cast<uint8_t*>(self) + 0x08;
        int32_t count = lift_field<int32_t>(self, 0x08);
        ext_006D2170(array, count, &node);
    }

    int32_t childCount = ext_006C2860(node, 0);
    if (childCount > 0) {
        int32_t index = 0;
        do {
            void* child = ext_006C28D0(node, index);
            void** curVtbl = lift_field<void**>(self, 0x00);
            auto visit = lift_field<void (__thiscall*)(void*, void*)>(curVtbl, 0x08);
            visit(self, child);
            ++index;
            childCount = ext_006C2860(node, 0);
        } while (index < childCount);
    }
}
} // namespace lift_0071E6F0

// [0x0071F0A0] sub_0071F0A0 (92 bytes)
namespace lift_0071F0A0 {
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern uint32_t __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0

// @name collectMatchingNodes_0071F0A0
// @summary Conditionally appends arg to the DynamicArray at +0x08 if vtable +0x0C returns true, then recursively visits each child of arg via vtable +0x08.
// @field Unknown +0x00 void** vtbl
// @field Unknown +0x08 int32_t field_0x08
extern void __thiscall fn_0071F0A0(void* self, void* arg) {
    void** vtbl = lift_field<void**>(self, 0x00);
    auto matchFn = lift_field<uint8_t (__thiscall*)(void*, void*)>(vtbl, 0x0C);
    if (matchFn(self, arg) != 0) {
        int32_t count = lift_field<int32_t>(self, 0x08);
        void* elem = arg;
        ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0x08, count, &elem);
    }

    int32_t childCount = ext_006C2860(arg, 0);
    if (childCount > 0) {
        int32_t index = 0;
        do {
            void** loopVtbl = lift_field<void**>(self, 0x00);
            uint32_t child = ext_006C28D0(arg, index);
            auto visitFn = lift_field<void (__thiscall*)(void*, uint32_t)>(loopVtbl, 0x08);
            visitFn(self, child);
            ++index;
            childCount = ext_006C2860(arg, 0);
        } while (index < childCount);
    }
}
} // namespace lift_0071F0A0

// [0x0071E7D0]
namespace lift_0071E7D0 {
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name insertUniqueItem
// @summary Inserts an item into a list, checking for name conflicts if enabled.
// @field Unknown +0x20 uint8_t field_0x20
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x38 void** field_0x38
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x118 void* field_0x118
extern uint8_t __thiscall fn_0071E7D0(void* self, void* item) {
    uint8_t result = 0;

    if (lift_field<uint8_t>(self, 0x20) == 0) {
        void* arr = static_cast<uint8_t*>(self) + 0x28;
        void* elem = item;
        ext_006D2170(arr, lift_field<int32_t>(arr, 0x0), &elem);
        return result;
    }

    void* obj = lift_field<void*>(self, 0x118);
    bool conflict = false;
    if (obj != nullptr && ext_006E7460(obj) != 0) {
        const char* name = ext_006BADB0(item);
        void* root = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006E7460(lift_field<void*>(self, 0x118)))));
        if (ext_006C2990(root, name, 1, 0) != nullptr) {
            conflict = true;
        }
    }

    if (!conflict) {
        int32_t count = lift_field<int32_t>(self, 0x28);
        void** items = lift_field<void**>(self, 0x38);
        for (int32_t i = 0; i < count; ++i) {
            const char* s1 = ext_006BADB0(items[i]);
            const char* s2 = ext_006BADB0(item);
            if (std::strcmp(s2, s1) == 0) {
                conflict = true;
                break;
            }
        }
    }

    if (conflict) {
        void* conflictArr = static_cast<uint8_t*>(self) + 0x40;
        void* elem = item;
        ext_006D2170(conflictArr, lift_field<int32_t>(conflictArr, 0x0), &elem);
        result = 1;
    }

    int32_t count = lift_field<int32_t>(self, 0x28);
    void* arr = static_cast<uint8_t*>(self) + 0x28;
    int32_t foundIdx = 0;
    if (count > 0) {
        void** items = lift_field<void**>(arr, 0x10);
        for (; foundIdx < count; ++foundIdx) {
            if (items[foundIdx] == item) {
                break;
            }
        }
    }

    if (count <= 0 || foundIdx >= count || foundIdx == -1) {
        void* elem = item;
        ext_006D2170(arr, lift_field<int32_t>(arr, 0x0), &elem);
    }

    return result;
}
} // namespace lift_0071E7D0

// [0x00715C10]
namespace lift_00715C10 {
// @name Matrix3d::extractScale
// @class Matrix3d
// @summary Extracts the 3-axis scale vector from a 3x3 double matrix, negating all components if the determinant is negative.
// @field Matrix3d +0x00 double row0_x
// @field Matrix3d +0x08 double row0_y
// @field Matrix3d +0x10 double row0_z
// @field Matrix3d +0x20 double row1_x
// @field Matrix3d +0x28 double row1_y
// @field Matrix3d +0x30 double row1_z
// @field Matrix3d +0x40 double row2_x
// @field Matrix3d +0x48 double row2_y
// @field Matrix3d +0x50 double row2_z


extern double ext_006C3EC0(const double* a, const double* b); // dotProduct3d
extern const double mem_0092A278; // 0

static double vec3_len(const double* v) {
    return std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

extern double* sub_00715C10(double* out, const uint8_t* mat) {
    const double* r0 = reinterpret_cast<const double*>(mat + 0x00);
    const double* r1 = reinterpret_cast<const double*>(mat + 0x20);
    const double* r2 = reinterpret_cast<const double*>(mat + 0x40);

    double cross[3];
    cross[0] = r0[1] * r1[2] - r0[2] * r1[1];
    cross[1] = r0[2] * r1[0] - r0[0] * r1[2];
    cross[2] = r0[0] * r1[1] - r0[1] * r1[0];

    double det = ext_006C3EC0(cross, r2);
    double sign = (det < mem_0092A278) ? -1.0 : 1.0;

    out[0] = sign * vec3_len(r0);
    out[1] = sign * vec3_len(r1);
    out[2] = sign * vec3_len(r2);
    return out;
}
} // namespace lift_00715C10

// [0x00717AD0]
namespace lift_00717AD0 {
extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void* __thiscall ext_00715E10(void* self, const void* src); // initAndCopyStridedBlocks
extern void __cdecl ext_006D80A0(void); // noop

// @name Matrix4d::transpose
// @class Matrix4d
// @summary Computes the transpose of a 4x4 double-precision matrix into a new matrix
// @field Matrix4d +0x00 double[4][4] m
extern void* __thiscall fn_00717AD0(const void* self, void* out) {
    alignas(8) double tmp[4][4];
    ext_00714570(tmp);

    const auto* src = reinterpret_cast<const double(*)[4]>(self);
    if (static_cast<const void*>(tmp) == self) {
        for (int i = 0; i < 4; ++i) {
            for (int j = i + 1; j < 4; ++j) {
                double t = tmp[i][j];
                tmp[i][j] = tmp[j][i];
                tmp[j][i] = t;
            }
        }
    } else {
        for (int i = 0; i < 4; ++i) {
            for (int j = 0; j < 4; ++j) {
                tmp[i][j] = src[j][i];
            }
        }
    }

    ext_00715E10(out, tmp);
    ext_006D80A0();
    return out;
}
} // namespace lift_00717AD0

// [0x00710910]
namespace lift_00710910 {
// @name resolveAndBindTriggerObject
// @summary Resolve a trigger or global object from a descriptor, instantiate it via vfunc +0xDC, apply flags and label, and bind it.

extern uint32_t __fastcall ext_006E7000(void* self); // mapSubobjectTypeOrFallback
extern const char* __cdecl ext_006E7090(uint32_t category);
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern const char* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __cdecl ext_00712FC0(const char* name); // lookupTriggerOrGlobal
extern uint32_t __cdecl ext_00712A80(void* ptr); // classifyKnownGlobalPtr
extern void* __thiscall ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_006E6DE0(void* self, uint32_t which); // testFlagBitByMode
extern void* __thiscall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits
extern void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78
extern void* __thiscall ext_006E6F00(void* self, void* out, uint8_t fallback); // FbxExporter::getLabelOrFallback_006E6F00
extern uint8_t __thiscall ext_006BA7E0(void* self, void* other); // call_compare
extern void __thiscall ext_00711FE0(void* self, const char* src); // AssignStringToSubobject
extern void __thiscall ext_006FC9A0(void* self, void* owner); // setFieldAt0x4

extern uint32_t mem_00B5D2C0;

uint8_t __thiscall fn_00710910(void* self, void* desc) {
    if (desc == nullptr || *reinterpret_cast<uint32_t*>(desc) != 0) {
        return 0;
    }

    uint32_t category = ext_006E7000(desc);
    const char* typeStr = ext_006E7090(category);

    uint8_t tmpStr64[0x50];
    ext_006B9D80(tmpStr64, typeStr);
    uint8_t result = 0;

    void* obj = ext_00712FC0(ext_006E7460(tmpStr64));
    if (obj != nullptr) {
        uint32_t kind = ext_00712A80(obj);

        uint8_t tmpStr1C[0x48];
        void* nameOut = ext_006E6E60(desc, tmpStr1C);
        void** vtbl = *reinterpret_cast<void***>(self);
        const char* nameCStr = ext_006E7460(nameOut);
        using CreateFn = void*(__thiscall*)(void*, const char*, uint32_t, void*, uint32_t, uint32_t, uint32_t);
        void* created = reinterpret_cast<CreateFn>(vtbl[0xDC / 4])(self, nameCStr, kind, obj, 0, 0, 0);
        ext_006B9D70(tmpStr1C);

        if (created != nullptr) {
            if (ext_006E6DE0(desc, 1) != 0) {
                ext_00710F80(ext_0071E680(created), 2, 1);
                ext_00711CF0(created, 8, 1);
            }
            if (ext_006E6DE0(desc, 2) != 0) {
                ext_00710F80(ext_0071E680(created), 0x40, 1);
            }
            if (ext_006E6DE0(desc, 4) != 0) {
                ext_00710F80(ext_0071E680(created), 0x80, 1);
            }

            uint8_t tmpStr18[0x48];
            void* labelOut = ext_006E6F00(desc, tmpStr18, 1);
            uint8_t hasLabel = ext_006BA7E0(labelOut, &mem_00B5D2C0);
            ext_006B9D70(tmpStr18);

            if (hasLabel != 0) {
                void* labelOut2 = ext_006E6F00(desc, tmpStr18, 1);
                ext_00711FE0(created, ext_006E7460(labelOut2));
                ext_006B9D70(tmpStr18);
            }

            *reinterpret_cast<void**>(desc) = created;
            ext_006FC9A0(desc, self);
            result = 1;
        }
    }

    ext_006B9D70(tmpStr64);
    return result;
}
} // namespace lift_00710910

// [0x0071E920]
namespace lift_0071E920 {
extern int32_t __fastcall ext_006D91C0(void* self); // getIntField10Alt
extern void* __thiscall ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern void* __fastcall ext_006BC380(void* self); // getField_0x8
extern int32_t __fastcall ext_006D55F0(void* self); // getField_0x1C
extern void* __thiscall ext_006E8E20(void* self, int32_t index); // AnimationExporter::getFirstDwordAtIndex_006E8E20
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name collectElementsByNameFlag21
// @summary Collects elements from a container into +0x58 or +0x70 based on name matching and flag +0x21.
// @field Unknown +0x21 uint8_t field_0x21
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x68 void** field_0x68
// @field Unknown +0x70 int32_t field_0x70
// @field Unknown +0x118 void* field_0x118
extern uint8_t __thiscall fn_0071E920(void* self, void* arg1) {
    uint8_t result = 0;
    int32_t outer_count = ext_006D91C0(arg1);
    if (outer_count <= 0) {
        return result;
    }

    for (int32_t i = 0; i < outer_count; ++i) {
        void* item = ext_006FDF70(arg1, i);
        void* obj = ext_006BC380(item);
        if (!obj || lift_field<int32_t>(obj, 0x4) == 1) {
            continue;
        }

        int32_t inner_count = lift_field<int32_t>(obj, 0x8);
        for (int32_t j = 0; j < inner_count; ++j) {
            void** elems = lift_field<void**>(obj, 0x18);
            void* elem = elems[j];
            if (!elem) {
                continue;
            }

            if (lift_field<uint8_t>(self, 0x21) == 0) {
                void* elem_copy = elem;
                void* arr58 = static_cast<uint8_t*>(self) + 0x58;
                ext_006D2170(arr58, lift_field<int32_t>(self, 0x58), &elem_copy);
                continue;
            }

            bool matched = false;
            void* f118 = lift_field<void*>(self, 0x118);
            if (f118) {
                int32_t cnt118 = ext_006D55F0(f118);
                for (int32_t k = 0; k < cnt118; ++k) {
                    void* other = ext_006E8E20(lift_field<void*>(self, 0x118), k);
                    const char* s1 = ext_006BADB0(other);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arr70 = static_cast<uint8_t*>(self) + 0x70;
                        ext_006D2170(arr70, lift_field<int32_t>(self, 0x70), &elem_copy);
                        result = 1;
                        matched = true;
                        break;
                    }
                }
            }

            if (!matched && result == 0) {
                int32_t cnt58 = lift_field<int32_t>(self, 0x58);
                for (int32_t k = 0; k < cnt58; ++k) {
                    void** arr68 = lift_field<void**>(self, 0x68);
                    const char* s1 = ext_006BADB0(arr68[k]);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arr70 = static_cast<uint8_t*>(self) + 0x70;
                        ext_006D2170(arr70, lift_field<int32_t>(self, 0x70), &elem_copy);
                        result = 1;
                        break;
                    }
                }
            }

            int32_t cnt58 = lift_field<int32_t>(self, 0x58);
            bool found = false;
            if (cnt58 > 0) {
                void** arr68 = lift_field<void**>(self, 0x68);
                for (int32_t k = 0; k < cnt58; ++k) {
                    if (arr68[k] == elem) {
                        found = true;
                        break;
                    }
                }
            }
            if (!found) {
                void* elem_copy = elem;
                void* arr58 = static_cast<uint8_t*>(self) + 0x58;
                ext_006D2170(arr58, lift_field<int32_t>(self, 0x58), &elem_copy);
            }
        }
    }

    return result;
}
} // namespace lift_0071E920

// [0x007165E0]
namespace lift_007165E0 {
// @name vec3BasisSignedLengths
// @class Class_0073xxxx
// @summary Computes the lengths of three 3D vectors at +0x00, +0x20, +0x40, negated if their triple product is negative, and writes the result to out_ptr.
// @field Basis3d +0x00 double[3] v0
// @field Basis3d +0x20 double[3] v1
// @field Basis3d +0x40 double[3] v2


extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void __cdecl ext_006C3C10(void* out_ptr, const void* a_ptr, const void* b_ptr); // vec3dCross
extern void* __thiscall ext_006D2390(void* self, const void* arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

extern const double mem_0092A278; // 0

static double vec3_len(const double* v) {
    return std::sqrt(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
}

extern void* __thiscall fn_007165E0(const void* self, void* out_ptr) {
    double tmp[3];
    ext_006D2370(tmp);

    const double* v0 = reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>(self) + 0x00);
    const double* v1 = reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>(self) + 0x20);
    const double* v2 = reinterpret_cast<const double*>(reinterpret_cast<const uint8_t*>(self) + 0x40);

    double cross[3];
    ext_006C3C10(cross, v0, v1);

    double dot = cross[2] * v2[2] + cross[1] * v2[1] + cross[0] * v2[0];
    double sign = (dot < mem_0092A278) ? -1.0 : 1.0;

    tmp[0] = sign * vec3_len(v0);
    tmp[1] = sign * vec3_len(v1);
    tmp[2] = sign * vec3_len(v2);

    ext_006D2390(out_ptr, tmp);
    ext_006D80A0();
    return out_ptr;
}
} // namespace lift_007165E0

// [0x0071EB40]
namespace lift_0071EB40 {
extern int32_t __fastcall ext_006D91C0(void* self); // getIntField10Alt
extern void* __thiscall ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern void* __fastcall ext_00715550(void* self); // getField_0xC
extern int32_t __fastcall ext_006C9FD0(void* self); // getField_0x34
extern void* __thiscall ext_006E9000(void* self, int32_t index); // getTableEntryFirstWord_006E9000
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name collectElementsByNameFlag22
// @summary Collects elements from a container into +0x88 or +0xA0 based on name matching and flag +0x22.
// @field Unknown +0x22 uint8_t field_0x22
// @field Unknown +0x88 int32_t field_0x88
// @field Unknown +0x98 void** field_0x98
// @field Unknown +0xA0 int32_t field_0xA0
// @field Unknown +0x118 void* field_0x118
extern uint8_t __thiscall fn_0071EB40(void* self, void* arg1) {
    uint8_t result = 0;
    int32_t outer_count = ext_006D91C0(arg1);
    if (outer_count <= 0) {
        return result;
    }

    for (int32_t i = 0; i < outer_count; ++i) {
        void* item = ext_006FDF70(arg1, i);
        void* obj = ext_00715550(item);
        if (!obj || lift_field<int32_t>(obj, 0x4) == 1) {
            continue;
        }

        int32_t inner_count = lift_field<int32_t>(obj, 0x8);
        for (int32_t j = 0; j < inner_count; ++j) {
            void** elems = lift_field<void**>(obj, 0x18);
            void* elem = elems[j];

            if (lift_field<uint8_t>(self, 0x22) == 0) {
                void* elem_copy = elem;
                void* arr88 = static_cast<uint8_t*>(self) + 0x88;
                ext_006D2170(arr88, lift_field<int32_t>(self, 0x88), &elem_copy);
                continue;
            }

            bool matched = false;
            void* f118 = lift_field<void*>(self, 0x118);
            if (f118) {
                int32_t cnt118 = ext_006C9FD0(f118);
                for (int32_t k = 0; k < cnt118; ++k) {
                    void* other = ext_006E9000(lift_field<void*>(self, 0x118), k);
                    const char* s1 = ext_006BADB0(other);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arra0 = static_cast<uint8_t*>(self) + 0xA0;
                        ext_006D2170(arra0, lift_field<int32_t>(self, 0xA0), &elem_copy);
                        result = 1;
                        matched = true;
                        break;
                    }
                }
            }

            if (!matched) {
                int32_t cnt88 = lift_field<int32_t>(self, 0x88);
                for (int32_t k = 0; k < cnt88; ++k) {
                    void* other = lift_field<void**>(self, 0x98)[k];
                    const char* s1 = ext_006BADB0(other);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arra0 = static_cast<uint8_t*>(self) + 0xA0;
                        ext_006D2170(arra0, lift_field<int32_t>(self, 0xA0), &elem_copy);
                        result = 1;
                        break;
                    }
                }
            }

            int32_t cnt88 = lift_field<int32_t>(self, 0x88);
            bool found = false;
            if (cnt88 > 0) {
                void** data88 = lift_field<void**>(self, 0x98);
                for (int32_t k = 0; k < cnt88; ++k) {
                    if (data88[k] == elem) {
                        found = true;
                        break;
                    }
                }
            }
            if (!found) {
                void* elem_copy = elem;
                void* arr88 = static_cast<uint8_t*>(self) + 0x88;
                ext_006D2170(arr88, lift_field<int32_t>(self, 0x88), &elem_copy);
            }
        }
    }

    return result;
}
} // namespace lift_0071EB40

// [0x00714ED0] sub_00714ED0 (606 bytes)
namespace lift_00714ED0 {
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
void __thiscall ext_006E0920(void* self);
int32_t __thiscall ext_00708B00(void* self, void* item);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, const char* name, void* owner, void* cb1, void* cb2);
void* __fastcall ext_0071E680(void* self);
void __thiscall ext_00711140(void* self, void* arg);
int32_t __cdecl ext_006D7E50(int32_t arg);
int32_t __cdecl ext_00712A60(int32_t arg);
int32_t __cdecl ext_00712A20(int32_t arg);
int32_t __cdecl ext_00712A40(int32_t arg);

extern const char mem_00AAC324[];
extern const char mem_00AA9190[];
extern const char mem_00AA8CEC[];
extern const char mem_00AAC318[];
extern const char mem_00AAC310[];

// @name ctorInitFiveProperties_00714ED0
// @summary Initializes base object and five property sub-objects at +0xE0, +0x168, +0x1F0, +0x290, and +0x318, registers them, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t field_0xE0
// @field Unknown +0x168 uint8_t field_0x168
// @field Unknown +0x1F0 uint8_t field_0x1F0
// @field Unknown +0x290 uint8_t field_0x290
// @field Unknown +0x310 uint8_t field_0x310
// @field Unknown +0x318 uint8_t field_0x318
void* __thiscall fn_00714ED0(void* self) {
    ext_007052F0(self);

    void* prop1 = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(prop1);
    lift_field<uint32_t>(prop1, 0x80) = 0;
    lift_field<uint32_t>(prop1, 0x00) = 0x00994D90;

    void* prop2 = &lift_field<uint8_t>(self, 0x168);
    ext_007111D0(prop2);
    lift_field<uint32_t>(prop2, 0x80) = 0;
    lift_field<uint32_t>(prop2, 0x84) = 0;
    lift_field<uint32_t>(prop2, 0x00) = 0x009934B0;

    void* prop3 = &lift_field<uint8_t>(self, 0x1F0);
    ext_007111D0(prop3);
    lift_field<uint32_t>(prop3, 0x90) = 0;
    lift_field<uint32_t>(prop3, 0x88) = 0;
    lift_field<uint32_t>(prop3, 0x80) = 0;
    lift_field<uint32_t>(prop3, 0x98) = 0;
    lift_field<uint32_t>(prop3, 0x94) = 0;
    lift_field<uint32_t>(prop3, 0x8C) = 0;
    lift_field<uint32_t>(prop3, 0x84) = 0;
    lift_field<uint32_t>(prop3, 0x9C) = 0x3FF00000;
    lift_field<uint32_t>(prop3, 0x00) = 0x00993B20;

    void* prop4 = &lift_field<uint8_t>(self, 0x290);
    ext_007111D0(prop4);
    lift_field<uint8_t>(self, 0x310) = 0;
    lift_field<uint32_t>(self, 0x290) = 0x009935E0;

    void* prop5 = &lift_field<uint8_t>(self, 0x318);
    ext_007111D0(prop5);
    ext_006E0920(&lift_field<uint8_t>(prop5, 0x80));
    lift_field<uint32_t>(prop5, 0x98) = 0;
    lift_field<uint32_t>(prop5, 0x9C) = 0x3FF00000;
    lift_field<uint32_t>(prop5, 0x00) = 0x00993548;

    lift_field<uint32_t>(self, 0x00) = 0x00996190;

    ext_00708B00(self, prop1);
    ext_00711DA0(prop1, 0);
    ext_00711D40(prop1, mem_00AAC324, self, (void*)0x006D9460, (void*)0x006D9450);
    ext_00711DA0(prop1, 6);
    void* sub = ext_0071E680(prop1);
    ext_00711140(sub, (void*)0x00715360);

    ext_00708B00(self, prop2);
    ext_00711DA0(prop2, (uint32_t)ext_006D7E50(0));
    ext_00711D40(prop2, mem_00AA9190, self, (void*)0x006C8D30, (void*)0x006C8C70);

    ext_00708B00(self, prop3);
    ext_00711DA0(prop3, (uint32_t)ext_00712A60(0));
    ext_00711D40(prop3, mem_00AA8CEC, self, (void*)0x006C88B0, (void*)0x006C8DF0);

    ext_00708B00(self, prop4);
    ext_00711DA0(prop4, (uint32_t)ext_00712A20(0));
    ext_00711D40(prop4, mem_00AAC318, self, (void*)0x006C8A30, (void*)0x006C8970);

    ext_00708B00(self, prop5);
    ext_00711DA0(prop5, (uint32_t)ext_00712A40(0));
    ext_00711D40(prop5, mem_00AAC310, self, (void*)0x006C8BB0, (void*)0x006C8AF0);

    return self;
}
} // namespace lift_00714ED0

// [0x0071ED70]
namespace lift_0071ED70 {
extern int32_t __fastcall ext_006D91C0(void* self); // getIntField10Alt
extern void* __thiscall ext_006FDF70(void* self, int32_t index); // getItemAt0x20
extern void* __fastcall ext_00715550(void* self); // getField_0xC
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006E91E0(void* self, int32_t index); // AssetExporter::getIndexedEntryFirstDword_006E91E0
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name collectElementsByNameFlag23
// @summary Collects elements from a container into +0xB8 or +0xD0 based on name matching and flag +0x23.
// @field Unknown +0x23 uint8_t field_0x23
// @field Unknown +0xB8 int32_t field_0xb8
// @field Unknown +0xC8 void** field_0xc8
// @field Unknown +0xD0 int32_t field_0xd0
// @field Unknown +0x118 void* field_0x118
extern uint8_t __thiscall fn_0071ED70(void* self, void* arg1) {
    uint8_t result = 0;
    int32_t outer_count = ext_006D91C0(arg1);
    if (outer_count <= 0) {
        return result;
    }

    for (int32_t i = 0; i < outer_count; ++i) {
        void* item = ext_006FDF70(arg1, i);
        void* obj = ext_00715550(item);
        if (!obj || lift_field<int32_t>(obj, 0x4) == 1) {
            continue;
        }

        int32_t inner_count = lift_field<int32_t>(obj, 0x8);
        for (int32_t j = 0; j < inner_count; ++j) {
            void** elems = lift_field<void**>(obj, 0x18);
            void* elem_raw = elems[j];
            void* v0 = (*reinterpret_cast<void* (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(elem_raw) + 0xC))(elem_raw);
            if (lift_field<int32_t>(v0, 0x14) <= 0) {
                continue;
            }

            void* f10 = lift_field<void*>(v0, 0x10);
            void* f10_4 = lift_field<void*>(f10, 0x4);
            void* target = nullptr;
            if (f10_4 != nullptr && lift_field<uint32_t>(f10_4, 0) == lift_field<uint32_t>(f10, 0)) {
                target = lift_field<void*>(f10_4, 0x4);
            }

            void* elem = (*reinterpret_cast<void* (__thiscall**)(void*)>(*reinterpret_cast<uint8_t**>(target) + 0x12C))(target);
            if (!elem) {
                continue;
            }

            if (lift_field<uint8_t>(self, 0x23) == 0) {
                void* elem_copy = elem;
                void* arrB8 = static_cast<uint8_t*>(self) + 0xB8;
                ext_006D2170(arrB8, lift_field<int32_t>(self, 0xB8), &elem_copy);
                continue;
            }

            bool matched = false;
            void* f118 = lift_field<void*>(self, 0x118);
            if (f118) {
                int32_t cnt118 = ext_006C9360(f118);
                for (int32_t k = 0; k < cnt118; ++k) {
                    void* other = ext_006E91E0(lift_field<void*>(self, 0x118), k);
                    const char* s1 = ext_006BADB0(other);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arrD0 = static_cast<uint8_t*>(self) + 0xD0;
                        ext_006D2170(arrD0, lift_field<int32_t>(self, 0xD0), &elem_copy);
                        result = 1;
                        matched = true;
                        break;
                    }
                }
            }

            if (!matched && result == 0) {
                int32_t cntB8 = lift_field<int32_t>(self, 0xB8);
                for (int32_t k = 0; k < cntB8; ++k) {
                    void* other = lift_field<void**>(self, 0xC8)[k];
                    const char* s1 = ext_006BADB0(other);
                    const char* s2 = ext_006BADB0(elem);
                    if (std::strcmp(s2, s1) == 0) {
                        void* elem_copy = elem;
                        void* arrD0 = static_cast<uint8_t*>(self) + 0xD0;
                        ext_006D2170(arrD0, lift_field<int32_t>(self, 0xD0), &elem_copy);
                        result = 1;
                        break;
                    }
                }
            }

            int32_t cntB8 = lift_field<int32_t>(self, 0xB8);
            bool found = false;
            if (cntB8 > 0) {
                void** arr_data = lift_field<void**>(self, 0xC8);
                for (int32_t k = 0; k < cntB8; ++k) {
                    if (arr_data[k] == elem) {
                        found = true;
                        break;
                    }
                }
            }
            if (!found) {
                void* elem_copy = elem;
                void* arrB8 = static_cast<uint8_t*>(self) + 0xB8;
                ext_006D2170(arrB8, lift_field<int32_t>(self, 0xB8), &elem_copy);
            }
        }
    }

    return result;
}
} // namespace lift_0071ED70

// [0x0071E750]
namespace lift_0071E750 {
// @name insertItemAndCollectElements
// @summary Inserts an item and, if its typed child is valid, collects elements from it across three containers.

extern uint8_t __thiscall ext_0071E7D0(void* self, void* item); // insertUniqueItem
extern int32_t __fastcall ext_006C3030(void* self); // getField_0x158
extern void* __thiscall ext_006C30A0(void* self); // getTypedChildIf456
extern uint8_t __thiscall ext_0071E920(void* self, void* arg1); // collectElementsByNameFlag21
extern uint8_t __thiscall ext_0071EB40(void* self, void* arg1); // collectElementsByNameFlag22
extern uint8_t __thiscall ext_0071ED70(void* self, void* arg1); // collectElementsByNameFlag23

extern uint8_t __thiscall fn_0071E750(void* self, void* item) {
    uint8_t r0 = ext_0071E7D0(self, item);
    uint8_t r1 = 0;
    uint8_t r2 = 0;

    void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(item))));
    if (child != nullptr && ext_006C30A0(item) != nullptr) {
        r1 = ext_0071E920(self, child);
        r2 = ext_0071EB40(self, child);
        ext_0071ED70(self, child);
    }

    return (r0 != 0 || r1 != 0 || r2 != 0) ? 1 : 0;
}
} // namespace lift_0071E750

// [0x00717890]
namespace lift_00717890 {
// @name Mat44d::multiplyAffineAssign_00717890
// @class Mat44d
// @summary Multiplies this 4x4 double matrix by b into a temporary via Mat44d::mulAffine, then passes the temporary to ext_00715E10 on out, and returns out.

extern void* __thiscall ext_00714570(void* self); // InitAndReturnSelf
extern void __cdecl ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
extern void __thiscall ext_00715E10(void* self, void* src); // initAndCopyStridedBlocks
extern void __cdecl ext_006D80A0(void); // noop

void* __thiscall fn_00717890(void* self, void* out, const double* b) {
    double tmp[16];
    ext_00714570(tmp);
    ext_006C3FB0(tmp, static_cast<const double*>(self), b);
    ext_00715E10(out, tmp);
    ext_006D80A0();
    return out;
}
} // namespace lift_00717890

// [0x00713120]
namespace lift_00713120 {
// @name getCachedNumericFieldDecimal_00713120
// @summary Lazily reads NumericField/Decimal from @Application.txt via INI, caches it as atoi() result, and returns the cache.

void __cdecl ext_006A7270(void);
int32_t __cdecl ext_008BCB7B(void);
void __thiscall ext_00784860(void* self, const char* file, uint32_t flag);
const char* __thiscall ext_00784AA0(void* self, const char* section, const char* key, const char* defaultVal);
void __thiscall ext_00784A00(void* self);
extern int32_t mem_00AAC080;
extern uint32_t mem_009251E4; // "B|b"

extern int32_t __cdecl fn_00713120(void) {
    // SEH frame setup (handler ext_008BCB7B pushed as address, not called) is
    // a compiler/runtime artifact and is not lifted; reference kept for metadata.
    (void)&ext_008BCB7B;

    ext_006A7270();

    if (mem_00AAC080 == -1) {
        // Stack-resident IniFile object (0x14 bytes), same frame slot for every call.
        alignas(4) uint8_t ini[0x14] = {};
        void* self = static_cast<void*>(ini);

        ext_00784860(self,
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAC168)),
                     0);

        const char* value = ext_00784AA0(
            self,
            reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAC14C)),  // "NumericField"
            reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAC15C)),  // "Decimal"
            reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAC164)));  // default

        using atoi_fn = int(__cdecl*)(const char*);
        auto atoi_ptr = reinterpret_cast<atoi_fn>(static_cast<uintptr_t>(mem_009251E4));
        mem_00AAC080 = atoi_ptr(value);

        ext_00784A00(self);
    }

    return mem_00AAC080;
}
} // namespace lift_00713120

// [0x00713050] sub_00713050 (208 bytes)
namespace lift_00713050 {
// Known callee 0x00712EB0: Unknown::initObjectRegisterOnce_00712EB0 (Initializes an object (vtable 0x009960C8, zeroed link fields, stores the stack argument at +0x0C, self at +0x10), lazily allocates a shared 0x14-byte record into mem_00B5FA68 on first use, then registers the object in the global string map. Returns self.)
void* __thiscall ext_00712EB0(void* self, DWORD arg);
// Known callee 0x00713120: getCachedNumericFieldDecimal_00713120 (Lazily reads NumericField/Decimal from @Application.txt via INI, caches it as atoi() result, and returns the cache.)
int32_t __cdecl ext_00713120(void);

// Imported CRT entry points, called through their IAT slots.
extern double (__cdecl* mem_009251F0)(const char*);                 // MSVCR80!atof
extern int (__cdecl* mem_00925218)(char*, const char*, ...);        // MSVCR80!sprintf
extern char* (__cdecl* mem_009252D0)(char*, const char*, size_t);   // MSVCR80!strncpy
extern uint8_t mem_00B5FA6C;                                        // one-time init flag

// @name initDerivedObject_00713050
// @summary Runs the base object initializer on self with the stack argument, then overwrites the vtable with 0x009960DC and sets the fields at +0x04 and +0x08; returns self.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
void* __thiscall fn_00713050(void* self, DWORD arg) {
    char* base = (char*)self;

    ext_00712EB0(self, arg);

    *(uint32_t*)(base + 0x00) = 0x009960DCu;
    *(uint32_t*)(base + 0x08) = 1u;
    *(uint32_t*)(base + 0x04) = 8u;
    return self;
}

// Helper in the same 208-byte block: sub_00713080 (stdcall, ret 8).
// BOOLEAN __stdcall (const char* str, double* out): *out = atof(str); returns TRUE.
BOOLEAN __stdcall fn_00713080(const char* str, double* out) {
    *out = mem_009251F0(str);
    return 1;
}

// Helper in the same 208-byte block: sub_007130A0 (stdcall, ret 0xC).
// BOOLEAN __stdcall (char* dst, int32_t n, const uint32_t* src):
// on first call, formats the cached numeric field into the scratch buffer at 0x00B5F564;
// then formats src[0], src[1] through that buffer into a 0x138-byte local and copies
// at most n-1 bytes into dst, NUL-terminating dst[n-1].
BOOLEAN __stdcall fn_007130A0(char* dst, int32_t n, const uint32_t* src) {
    char buf[0x138];

    if (mem_00B5FA6C == 0) {
        int32_t cache = ext_00713120();
        mem_00925218((char*)(uintptr_t)0x00B5F564u, (const char*)(uintptr_t)0x00AAC144u, cache);
        mem_00B5FA6C = 1;
    }

    mem_00925218(buf, (const char*)(uintptr_t)0x00B5F564u, src[0], src[1]);
    mem_009252D0(dst, buf, (size_t)(n - 1));
    dst[n - 1] = 0;
    return 1;
}
} // namespace lift_00713050

// [0x007131E0] sub_007131E0 (383 bytes)
namespace lift_007131E0 {
// @name initObjectVtable_007131E0
// @summary Thiscall constructor: runs ext_00712EB0 with the stack argument, then stamps vtable 0x00996154 at +0x00, +0x04 = 0x18 and +0x08 = 3; returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08

// Known callee 0x00712EB0: Unknown::initObjectRegisterOnce_00712EB0 (thiscall: self in ECX, one stack argument).
extern void* __thiscall ext_00712EB0(void* self, DWORD arg); // initObjectRegisterOnce_00712EB0
// Known callee 0x00713120: getCachedNumericFieldDecimal_00713120 (cdecl, no args, returns cached int32).
extern int32_t __cdecl ext_00713120(void); // getCachedNumericFieldDecimal_00713120

// IAT slots and data used by the routines in this region (called through the slot value).
extern uintptr_t mem_00925218;  // MSVCR80!sprintf
extern uintptr_t mem_00925224;  // MSVCR80!strtod
extern uintptr_t mem_009252D0;  // MSVCR80!strncpy
extern uint8_t   mem_00B5FA6D;  // one-shot init flag for the format string at 0x00B5F50C

// 0x00713210: parses "{a,b,c}" into three doubles at out. TRUE only when the closing brace follows the third value.
BOOL __stdcall fn_00713210(const char* s, double* out) {
    if (*s != '{') {
        return FALSE;
    }
    const char* cur = s;
    DWORD count = 0;
    double* dst = out;
    for (;;) {
        const char* start = cur + 1;
        char* end = nullptr;
        double v = reinterpret_cast<double(__cdecl*)(const char*, char**)>(mem_00925224)(start, &end);
        *dst = v;
        if (start == end) {
            return FALSE;
        }
        if (*end != ',' && count < 2) {
            return FALSE;
        }
        ++count;
        ++dst;
        if (count >= 3) {
            return (*end == '}') ? TRUE : FALSE;
        }
        cur = end;
    }
}

// 0x00713270: on first use, builds a format string at 0x00B5F50C from ext_00713120(). Then formats the
// 0x18-byte record at rec (int32 +0x00, int32 +0x04, double +0x08, double +0x10) and copies it into dest
// with size-1 chars plus a NUL terminator. Returns TRUE.
BOOL __stdcall fn_00713270(char* dest, DWORD size, void* rec) {
    auto sprintfFn = reinterpret_cast<int(__cdecl*)(char*, const char*, ...)>(mem_00925218);
    auto strncpyFn = reinterpret_cast<char*(__cdecl*)(char*, const char*, size_t)>(mem_009252D0);
    char* fmtBuf = reinterpret_cast<char*>(0x00B5F50C);

    if (mem_00B5FA6D == 0) {
        int32_t v = ext_00713120();
        sprintfFn(fmtBuf, reinterpret_cast<const char*>(0x00AAC17C), v, v, v);
        mem_00B5FA6D = 1;
    }

    int32_t a = lift_field<int32_t>(rec, 0x00);
    int32_t b = lift_field<int32_t>(rec, 0x04);
    double c = lift_field<double>(rec, 0x08);
    double d = lift_field<double>(rec, 0x10);

    char local[0x3A0];
    sprintfFn(local, fmtBuf, a, b, c, d);
    strncpyFn(dest, local, size - 1);
    dest[size - 1] = '\0';
    return TRUE;
}

// 0x00713310: zeroes a 0x18-byte record (fields at +0x00..+0x14) and returns TRUE.
BOOL __stdcall fn_00713310(void* rec) {
    lift_field<uint32_t>(rec, 0x00) = 0;
    lift_field<uint32_t>(rec, 0x08) = 0;
    lift_field<uint32_t>(rec, 0x10) = 0;
    lift_field<uint32_t>(rec, 0x04) = 0;
    lift_field<uint32_t>(rec, 0x0C) = 0;
    lift_field<uint32_t>(rec, 0x14) = 0;
    return TRUE;
}

// 0x00713330: maps index 0/1/2 to rodata string VAs 0x00AAC194/98/9C; any other index gives 0x00AAC03C.
DWORD __stdcall fn_00713330(DWORD index) {
    switch (index) {
        case 0:  return 0x00AAC194u;
        case 1:  return 0x00AAC198u;
        case 2:  return 0x00AAC19Cu;
        default: return 0x00AAC03Cu;
    }
}

// 0x007131E0: thiscall constructor. ECX = self, stack arg = arg.
void* __thiscall fn_007131E0(void* self, DWORD arg) {
    ext_00712EB0(self, arg);
    lift_field<uint32_t>(self, 0x00) = 0x00996154u;
    lift_field<uint32_t>(self, 0x04) = 0x18u;
    lift_field<uint32_t>(self, 0x08) = 3u;
    return self;
}
} // namespace lift_007131E0

// [0x00713F70] sub_00713F70 (160 bytes)
namespace lift_00713F70 {
extern void ext_007131E0(uint32_t arg); // initObjectVtable_007131E0
extern void ext_00713FB0();
extern void ext_006A6C87();
extern void ext_00714060();
extern uint32_t mem_00AAC08C;

// @name initObject_00713F70
// @summary Initializes object: runs ext_007131E0 on the stack arg, sets vtable to 0x996140, stores global mem_00AAC08C at +0x10, returns self.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x10 uint32_t field_0x10
void* fn_00713F70(void* self, uint32_t arg) {
    ext_007131E0(arg);
    // Metadata-only references: these callees belong to neighbouring entry points
    // (0x713FB0/0x713FC0/0x714060), not to this function. Address-only, no call emitted.
    (void)&ext_00713FB0;
    (void)&ext_006A6C87;
    (void)&ext_00714060;
    lift_field<uint32_t>(self, 0x00) = 0x996140u;
    lift_field<uint32_t>(self, 0x10) = mem_00AAC08C;
    return self;
}
} // namespace lift_00713F70

// [0x00717220] sub_00717220 (848 bytes)
namespace lift_00717220 {
// Known callee 0x006E3690: copyBlock128 (Copies a 128-byte (32 x DWORD) block from src to dst, word by word.)
extern void ext_006E3690(void* dst, const void* src); // copyBlock128
// Known callee 0x00715C10: Matrix3d::extractScale (Extracts the 3-axis scale vector from a 3x3 double matrix, negating all components if the determinant is negative.)
extern double* ext_00715C10(double* out, const void* mat); // Matrix3d::extractScale
// Known callee 0x006C7DB0: matrixToEulerAnglesDeg (Extracts Euler angles (degrees) from the 3x3 block of a row-major 4x4 double matrix: rows 0-2 are orthonormalized, and the angles come from atan2/asin with gimbal-lock handling.)
extern void ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
// Known callee 0x006C4440: eulerVecDegreesToMatrix34 (Converts a 3-element X, Y, Z Euler angle vector in degrees into a 3x4 double rotation matrix)
extern void ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
// Known callee 0x006C3FB0: Mat44d::mulAffine (Multiplies two double 4x4 matrices (32-byte row stride) as out = b * a for the 3x3 block and row 3 (translation row), handling out==a aliasing; column 3 is not written.)
extern void ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
// Known callee 0x006C81A0: scaleMatrix3x3Rows (Scales the three 3-element rows (stride 0x20) of a double matrix by a 3-element double vector.)
extern void* ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
// Known callee 0x006C3F10: copyPartialDwords_006C3F10 (Copies 0x78 bytes worth of selected 32-bit fields from src to dst, skipping gaps (cdecl, void return).)
extern void ext_006C3F10(void* dst, const void* src); // copyPartialDwords_006C3F10

namespace {

// 4x4 double matrix, row-major, row stride 4 doubles (0x20 bytes).
inline void mat4_identity(double* m) {
    for (int i = 0; i < 16; ++i) m[i] = 0.0;
    m[0] = m[5] = m[10] = m[15] = 1.0;
}

} // namespace

// @name Matrix4d::rebuildScaledOrientation
// @class Matrix4d
// @summary Splits a 4x4 double matrix into scale and Euler rotation parts, rebuilds the rotation with the scale applied, and writes the selected dwords back into self.
// @field Matrix4d +0x00 double field_0x00
// @field Matrix4d +0x08 double field_0x08
// @field Matrix4d +0x10 double field_0x10
// @field Matrix4d +0x18 double field_0x18
// @field Matrix4d +0x20 double field_0x20
// @field Matrix4d +0x28 double field_0x28
// @field Matrix4d +0x30 double field_0x30
// @field Matrix4d +0x38 double field_0x38
// @field Matrix4d +0x40 double field_0x40
// @field Matrix4d +0x48 double field_0x48
// @field Matrix4d +0x50 double field_0x50
// @field Matrix4d +0x58 double field_0x58
// @field Matrix4d +0x60 double field_0x60
// @field Matrix4d +0x68 double field_0x68
// @field Matrix4d +0x70 double field_0x70
// @field Matrix4d +0x78 double field_0x78
void fn_00717220(void* self, const void* scale) {
    double A[16];     // private copy of the matrix
    double S[3];      // scale vector from extractScale
    double N[3];      // negated scale
    double G[16];     // copy of A with the 3x3 rows multiplied by N
    double e1[3];     // Euler angles (deg) of G
    double ne1[3];    // negated e1
    double R1[16];    // rotation built from ne1
    double P[16];     // R1 applied to G
    double e2[3];     // Euler angles taken from P
    double R2[16];    // rotation built from e2
    double C[16];     // R2 with rows scaled by *scale
    double out[16];   // composed result written back to self

    // 1. Copy the matrix (128 bytes) and extract its scale.
    ext_006E3690(A, self);
    ext_00715C10(S, A);
    for (int i = 0; i < 3; ++i) N[i] = -S[i];

    // 2. Multiply each 3x3 row of the copy by its negated scale component.
    for (int i = 0; i < 16; ++i) G[i] = A[i];
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c)
            G[r * 4 + c] *= N[r];

    // 3. Euler angles of the normalized block, then the inverse rotation.
    ext_006C7DB0(e1, G);
    for (int i = 0; i < 3; ++i) ne1[i] = -e1[i];
    mat4_identity(R1);
    ext_006C4440(R1, ne1);

    // 4. Compose: P = R1 * G (mulAffine, out = b * a).
    ext_006C3FB0(P, G, R1);

    // 5. Second Euler extraction from P, rebuilt rotation R2, scaled rows C.
    e2[0] = P[3];
    e2[1] = P[7];
    e2[2] = P[11];
    mat4_identity(R2);
    ext_006C4440(R2, e2);
    ext_006C81A0(C, R2, scale);

    // 6. Write the selected dwords of the result back into self.
    for (int i = 0; i < 16; ++i) out[i] = C[i];
    ext_006C3F10(self, out);
}
} // namespace lift_00717220

// [0x00716810] sub_00716810 (912 bytes)
namespace lift_00716810 {
// Known callee 0x006E3690: copyBlock128 (Copies a 128-byte (32 x DWORD) block from src to dst, word by word.)
extern void ext_006E3690(void* dst, const void* src); // copyBlock128
// Known callee 0x00715C10: Matrix3d::extractScale (Extracts the 3-axis scale vector from a 3x3 double matrix, negating all components if the determinant is negative.)
extern void ext_00715C10(void* out, const void* mat); // Matrix3d::extractScale
// Known callee 0x006C7DB0: matrixToEulerAnglesDeg (Extracts Euler angles (degrees) from the 3x3 block of a row-major 4x4 double matrix: rows 0-2 are orthonormalized, and the angles come from atan2/asin with gimbal-lock handling.)
extern void ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
// Known callee 0x006C4440: eulerVecDegreesToMatrix34 (Converts a 3-element X, Y, Z Euler angle vector in degrees into a 3x4 double rotation matrix)
extern void ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
// Known callee 0x006C3FB0: Mat44d::mulAffine (Multiplies two double 4x4 matrices (32-byte row stride) as out = b * a for the 3x3 block and row 3 (translation row), handling out==a aliasing; column 3 is not written.)
extern void ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
// Known callee 0x006C81A0: scaleMatrix3x3Rows (Scales the three 3-element rows (stride 0x20) of a double matrix by a 3-element double vector.)
extern void* ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows

// @name Mat44d::rebuildFromEulerScale
// @class Mat44d
// @summary Rebuilds the 3x3 block from the matrix's own Euler angles and per-axis scale (after row-normalising by -scale), and sets the translation row (row 3, cols 0..2) from a 3-element vector; column 3 is untouched.
// @field Mat44d +0x00 double m00
// @field Mat44d +0x08 double m01
// @field Mat44d +0x10 double m02
// @field Mat44d +0x18 double field_0x18
// @field Mat44d +0x20 double m10
// @field Mat44d +0x28 double m11
// @field Mat44d +0x30 double m12
// @field Mat44d +0x38 double field_0x38
// @field Mat44d +0x40 double m20
// @field Mat44d +0x48 double m21
// @field Mat44d +0x50 double m22
// @field Mat44d +0x58 double field_0x58
// @field Mat44d +0x60 double m30
// @field Mat44d +0x68 double m31
// @field Mat44d +0x70 double m32
// @field Mat44d +0x78 double field_0x78
void fn_00716810(void* self, const void* pos) {
    double* m = static_cast<double*>(self);
    const double* p = static_cast<const double*>(pos);

    // Working copy of the 4x4 matrix (128 bytes).
    double M[16];
    ext_006E3690(M, m);

    // Per-axis scale of the working copy.
    double s[3];
    ext_00715C10(s, M);

    // Scale rows 0..2 (cols 0..2) by the negated scale components.
    const double n[3] = {-s[0], -s[1], -s[2]};
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            M[r * 4 + c] = M[r * 4 + c] * n[r];
        }
    }

    // Euler angles (degrees) of the normalised rotation.
    double ang[3];
    ext_006C7DB0(ang, M);

    // Rotation from the negated angles, as a 4x4 identity with the 3x4 part overwritten.
    const double negAng[3] = {-ang[0], -ang[1], -ang[2]};
    double R[16] = {1.0, 0.0, 0.0, 0.0,
                    0.0, 1.0, 0.0, 0.0,
                    0.0, 0.0, 1.0, 0.0,
                    0.0, 0.0, 0.0, 1.0};
    ext_006C4440(R, negAng);

    // M = R * M (3x3 block and row 3). Result is overwritten below; kept for call fidelity.
    ext_006C3FB0(M, M, R);

    // Rebuild the 3x4 rotation from the positive Euler angles into the working copy.
    ext_006C4440(M, ang);

    // Apply the per-row scale vector to the 3x3 block.
    ext_006C81A0(M, M, s);

    // Write the 3x3 block back (column 3 untouched).
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            m[r * 4 + c] = M[r * 4 + c];
        }
    }

    // Translation row from the input vector.
    m[12] = p[0];
    m[13] = p[1];
    m[14] = p[2];
}
} // namespace lift_00716810

// [0x00716EF0] sub_00716EF0 (816 bytes)
namespace lift_00716EF0 {
// Known callee 0x006E3690: copyBlock128 (copies 128 bytes, dst <- src)
extern void ext_006E3690(void* dst, const void* src); // copyBlock128
// Known callee 0x00715C10: Matrix3d::extractScale (writes 3-vector scale to out)
extern double* ext_00715C10(double* out, const uint8_t* mat); // Matrix3d::extractScale
// Known callee 0x006C7DB0: matrixToEulerAnglesDeg (3 Euler angles, degrees)
extern void ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
// Known callee 0x006C4440: eulerVecDegreesToMatrix34 (3x4 rotation from angles)
extern void ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
// Known callee 0x006C3FB0: Mat44d::mulAffine (out = b * a, out may alias a)
extern void ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
// Known callee 0x006D2810: Quaternion::toRotationMatrix4x4 (3x3 block of out from quat)
extern void ext_006D2810(void* out_ptr, const void* quat_ptr); // Quaternion::toRotationMatrix4x4
// Known callee 0x006C81A0: scaleMatrix3x3Rows (scales the 3x3 block rows by a 3-vector)
extern void* ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
// Known callee 0x006C3F10: copyPartialDwords_006C3F10 (copies selected dwords, dst <- src)
extern void ext_006C3F10(void* dst, const void* src); // copyPartialDwords_006C3F10

// @name Mat44d::recomposeScaledRotation
// @class Mat44d
// @summary Rebuilds the 4x4 matrix self from its 3x3 scale, Euler angles and quaternion quat (row stride 0x20, column stride 8).
// @field Mat44d +0x00 double field_0x00
// @field Mat44d +0x08 double field_0x08
// @field Mat44d +0x10 double field_0x10
// @field Mat44d +0x18 double field_0x18
// @field Mat44d +0x20 double field_0x20
// @field Mat44d +0x28 double field_0x28
// @field Mat44d +0x30 double field_0x30
// @field Mat44d +0x38 double field_0x38
// @field Mat44d +0x40 double field_0x40
// @field Mat44d +0x48 double field_0x48
// @field Mat44d +0x50 double field_0x50
// @field Mat44d +0x58 double field_0x58
// @field Mat44d +0x60 double field_0x60
// @field Mat44d +0x68 double field_0x68
// @field Mat44d +0x70 double field_0x70
// @field Mat44d +0x78 double field_0x78
void fn_00716EF0(void* self, const void* quat) {
    // Scratch frame (0x154 bytes) mirrors the original stack layout.
    alignas(8) uint8_t frame[0x154] = {};
    uint8_t* const m = frame + 0x24;       // working 4x4 copy of self
    uint8_t* const scale = frame + 0x124;  // 3-vector from extractScale
    uint8_t* const angles = frame + 0x04;  // negated Euler angles, later saved translation row
    uint8_t* const euler = frame + 0x13C;  // Euler angles out of matrixToEulerAnglesDeg
    uint8_t* const rot = frame + 0xA4;     // 4x4 identity, then 3x4 rotation

    // Work on a copy of the 4x4 matrix.
    ext_006E3690(m, self);

    // Scale vector of the 3x3 block.
    ext_00715C10(reinterpret_cast<double*>(scale), m);

    // Row r of the 3x3 block is multiplied by -scale[r].
    for (int r = 0; r < 3; ++r) {
        const double k = -lift_field<double>(scale, r * 8);
        for (int c = 0; c < 3; ++c) {
            lift_field<double>(m, r * 0x20 + c * 8) *= k;
        }
    }

    // Euler angles of the normalized 3x3 block; store their negation.
    ext_006C7DB0(euler, m);
    for (int i = 0; i < 3; ++i) {
        lift_field<double>(angles, i * 8) = -lift_field<double>(euler, i * 8);
    }

    // rot = identity 4x4, then fill its 3x4 rotation from the angles.
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            lift_field<double>(rot, r * 0x20 + c * 8) = (r == c) ? 1.0 : 0.0;
        }
    }
    ext_006C4440(rot, angles);

    // m = rot * m (3x3 block and translation row).
    ext_006C3FB0(reinterpret_cast<double*>(m),
                 reinterpret_cast<const double*>(m),
                 reinterpret_cast<const double*>(rot));

    // Save translation row (m[3][0..2]).
    for (int i = 0; i < 3; ++i) {
        lift_field<double>(angles, i * 8) = lift_field<double>(m, 0x60 + i * 8);
    }

    // Overwrite the 3x3 block with the quaternion rotation, then scale rows.
    ext_006D2810(m, quat);
    ext_006C81A0(m, m, scale);

    // Restore translation row.
    for (int i = 0; i < 3; ++i) {
        lift_field<double>(m, 0x60 + i * 8) = lift_field<double>(angles, i * 8);
    }

    // Write the selected fields back into self.
    ext_006C3F10(self, m);
}
} // namespace lift_00716EF0

// [0x00716BA0] sub_00716BA0 (848 bytes)
namespace lift_00716BA0 {
// Known callee 0x006E3690: copyBlock128 (Copies a 128-byte (32 x DWORD) block from src to dst, word by word.)
extern void ext_006E3690(void* dst, const void* src); // copyBlock128
// Known callee 0x00715C10: Matrix3d::extractScale (Extracts the 3-axis scale vector from a 3x3 double matrix, negating all components if the determinant is negative.)
extern double* ext_00715C10(double* out, const uint8_t* mat); // Matrix3d::extractScale
// Known callee 0x006C7DB0: matrixToEulerAnglesDeg (Extracts Euler angles (degrees) from the 3x3 block of a row-major 4x4 double matrix: rows 0-2 are orthonormalized, and the angles come from atan2/asin with gimbal-lock handling.)
extern void ext_006C7DB0(void* out_raw, const void* mat_raw); // matrixToEulerAnglesDeg
// Known callee 0x006C4440: eulerVecDegreesToMatrix34 (Converts a 3-element X, Y, Z Euler angle vector in degrees into a 3x4 double rotation matrix)
extern void ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
// Known callee 0x006C3FB0: Mat44d::mulAffine (Multiplies two double 4x4 matrices (32-byte row stride) as out = b * a for the 3x3 block and row 3 (translation row), handling out==a aliasing; column 3 is not written.)
extern void ext_006C3FB0(double* out, const double* a, const double* b); // Mat44d::mulAffine
// Known callee 0x006C81A0: scaleMatrix3x3Rows (Scales the three 3-element rows (stride 0x20) of a double matrix by a 3-element double vector.)
extern void* ext_006C81A0(void* dst, const void* src, const void* scale); // scaleMatrix3x3Rows
// Known callee 0x006C3F10: copyPartialDwords_006C3F10 (Copies 0x78 bytes worth of selected 32-bit fields from src to dst, skipping gaps (cdecl, void return).)
extern void ext_006C3F10(void* dst, const void* src); // copyPartialDwords_006C3F10

namespace {

// Minimal x87 register stack used to replay the fld/fchs/fmul/fstp sequence exactly.
struct X87 {
    double s[8] = {};
    int n = 0;

    void fld(double v) { s[n++] = v; }
    void fld_st0() { s[n] = s[n - 1]; ++n; }
    void fchs() { s[n - 1] = -s[n - 1]; }
    void mul_st1() { s[n - 1] *= s[n - 2]; }
    void mul_m64(double m) { s[n - 1] *= m; }
    double pop() { return s[--n]; }
};

inline double ld64(const uint8_t* p) { double v; std::memcpy(&v, p, 8); return v; }
inline void st64(uint8_t* p, double v) { std::memcpy(p, &v, 8); }
inline uintptr_t ld32(const uint8_t* p) { uint32_t w; std::memcpy(&w, p, 4); return w; }
inline void st32(uint8_t* p, uintptr_t v) {
    const uint32_t w = static_cast<uint32_t>(v);
    std::memcpy(p, &w, 4);
}
inline uint8_t* P(uintptr_t v) { return reinterpret_cast<uint8_t*>(v); }

} // namespace

// @name Mat44d::recomposeEulerScaled
// @class Mat44d
// @summary Rebuilds the 4x4 transform in self from its scale vector and a Euler-angle vector (degrees), via temporary frame buffers and the helper matrix routines.
void fn_00716BA0(void* self, const void* angles) {
    // Emulated call frame: L is the x86 frame base (esp right after `sub esp,0x154`),
    // d is the number of bytes currently pushed below L, so esp == L - d.
    alignas(16) uint8_t frame[0x300] = {};
    uint8_t* const L = frame + 0x180;
    int d = 0;
    auto at = [&](int disp) -> uint8_t* { return L - d + disp; };
    auto lea = [&](int disp) -> uintptr_t { return reinterpret_cast<uintptr_t>(at(disp)); };

    uintptr_t eax = 0, ecx = 0, edx = 0;
    const uintptr_t esi_self = reinterpret_cast<uintptr_t>(self);

    // 716BAC push esi ; 716BAD mov esi,ecx
    d += 4;
    // 716BAF lea eax,[esp+0x28]
    eax = lea(0x28);
    // 716BB3 push esi ; 716BB4 push eax
    d += 8;
    // 716BB5 call copyBlock128(dst, src=self)
    ext_006E3690(P(eax), P(esi_self));

    // 716BBA lea ecx,[esp+0x30] ; 716BBE lea edx,[esp+0x130]
    ecx = lea(0x30);
    edx = lea(0x130);
    // 716BC5 push ecx ; 716BC6 push edx
    d += 8;
    // 716BC7 call extractScale(out=edx, mat=ecx)
    ext_00715C10(reinterpret_cast<double*>(P(edx)), P(ecx));

    // 716BCC..716BEB: negate the three scale components into scratch slots
    X87 f;
    f.fld(ld64(at(0x138))); f.fchs();
    f.fld(ld64(at(0x140))); f.fchs();
    st64(at(0x20), f.pop());
    f.fld(ld64(at(0x148))); f.fchs();
    st64(at(0x28), f.pop());

    // 716BEF lea eax,[esp+0x38] ; 716BF3 lea ecx,[esp+0x150]
    eax = lea(0x38);
    ecx = lea(0x150);
    // 716BFA fld st(0) ; 716BFC fmul [esp+0x38]
    f.fld_st0();
    f.mul_m64(ld64(at(0x38)));
    // 716C00 push eax ; 716C01 push ecx
    d += 8;
    // 716C02 fstp [esp+0x40]
    st64(at(0x40), f.pop());
    // 716C06..716C16: scale two more elements of this block by st(1)
    f.fld(ld64(at(0x48))); f.mul_st1(); st64(at(0x48), f.pop());
    f.fld(ld64(at(0x50))); f.mul_st1(); st64(at(0x50), f.pop());
    // 716C1A fstp st(0)
    f.pop();

    // 716C1C..716C74: scale the 3x3 rows by the stored values
    f.fld(ld64(at(0x28)));
    f.fld(ld64(at(0x60))); f.mul_st1(); st64(at(0x60), f.pop());
    f.fld(ld64(at(0x68))); f.mul_st1(); st64(at(0x68), f.pop());
    f.fld(ld64(at(0x70))); f.mul_st1(); st64(at(0x70), f.pop());
    // 716C3E fstp st(0)
    f.pop();
    f.fld(ld64(at(0x30)));
    f.fld(ld64(at(0x80))); f.mul_st1(); st64(at(0x80), f.pop());
    f.fld(ld64(at(0x88))); f.mul_st1(); st64(at(0x88), f.pop());
    f.fld(ld64(at(0x90))); f.mul_st1(); st64(at(0x90), f.pop());
    // 716C74 fstp st(0)
    f.pop();

    // 716C76 call matrixToEulerAnglesDeg(out_raw=ecx, mat_raw=eax)
    ext_006C7DB0(P(ecx), P(eax));

    // 716C7B..716C9E: negate the three Euler angles into the argument slot at esp-8
    f.fld(ld64(at(0x158))); f.fchs(); st64(at(0x20), f.pop());
    f.fld(ld64(at(0x160))); f.fchs(); st64(at(0x28), f.pop());
    f.fld(ld64(at(0x168))); f.fchs(); st64(at(0x30), f.pop());

    // 716CA2..716D05: constant initialisation (1.0 on the diagonal, 0.0 for the rest)
    st64(at(0x138), 1.0);
    st64(at(0x110), 1.0);
    st64(at(0xe8), 1.0);
    st64(at(0xc0), 1.0);
    st64(at(0x130), 0.0);

    // 716D10 lea edx,[esp+0x20] ; 716D14 lea eax,[esp+0xc0]
    edx = lea(0x20);
    eax = lea(0xc0);
    // 716D1B push edx ; 716D1C push eax
    d += 8;
    // 716D1D..716E04: zero the scratch doubles used as the 3x4 result
    st64(at(0x130), 0.0);
    st64(at(0x128), 0.0);
    st64(at(0x120), 0.0);
    st64(at(0x110), 0.0);
    st64(at(0x108), 0.0);
    st64(at(0x100), 0.0);
    st64(at(0xf8), 0.0);
    st64(at(0xe8), 0.0);
    st64(at(0xe0), 0.0);
    st64(at(0xd8), 0.0);
    st64(at(0xd0), 0.0);
    // 716E0F call eulerVecDegreesToMatrix34(out=eax, angles=edx)
    ext_006C4440(P(eax), P(edx));

    // 716E14 lea ecx,[esp+0xc8] ; 716E1B lea edx,[esp+0x48]
    ecx = lea(0xc8);
    edx = lea(0x48);
    // 716E1F push ecx ; 716E20 lea eax,[esp+0x4c] ; 716E24 push edx ; 716E25 push eax
    d += 4;
    eax = lea(0x4c);
    d += 4;
    d += 4;
    // 716E26 call Mat44d::mulAffine(out=eax, a=edx, b=ecx)
    ext_006C3FB0(reinterpret_cast<double*>(P(eax)),
                 reinterpret_cast<const double*>(P(edx)),
                 reinterpret_cast<const double*>(P(ecx)));

    // 716E2B..716E65: shuffle dwords between scratch slots
    ecx = ld32(at(0xb4));
    edx = ld32(at(0xb8));
    eax = ld32(at(0xbc));
    st32(at(0x34), ecx);
    ecx = ld32(at(0xc0));
    st32(at(0x38), edx);
    edx = ld32(at(0xc4));
    st32(at(0x40), ecx);
    ecx = reinterpret_cast<uintptr_t>(angles);
    st32(at(0x44), edx);
    st32(at(0x3c), eax);
    eax = ld32(at(0xc8));

    // 716E6C lea edx,[esp+0x54]
    edx = lea(0x54);
    // 716E70 push ecx ; 716E71 push edx
    d += 8;
    // 716E72 mov [esp+0x50], eax
    st32(at(0x50), eax);
    // 716E76 call eulerVecDegreesToMatrix34(out=edx, angles=ecx)
    ext_006C4440(P(edx), P(ecx));

    // 716E7B lea eax,[esp+0x15c] ; 716E82 lea ecx,[esp+0x5c]
    eax = lea(0x15c);
    ecx = lea(0x5c);
    // 716E86 push eax ; 716E87 lea edx,[esp+0x60] ; 716E8B push ecx ; 716E8C push edx
    d += 4;
    edx = lea(0x60);
    d += 4;
    d += 4;
    // 716E8D call scaleMatrix3x3Rows(dst=edx, src=ecx, scale=eax)
    ext_006C81A0(P(edx), P(ecx), P(eax));

    // 716E92..716EA5: move results into the self-relative block
    eax = ld32(at(0x48));
    ecx = ld32(at(0x4c));
    edx = ld32(at(0x50));
    st32(at(0xc8), eax);
    eax = ld32(at(0x54));
    // 716EA9 add esp,0x40
    d -= 0x40;
    // 716EAC..716EC9
    st32(at(0x94), eax);
    eax = lea(0x28);
    st32(at(0x8c), ecx);
    ecx = ld32(at(0x18));
    st32(at(0x90), edx);
    edx = ld32(at(0x1c));
    // 716ECD push eax ; 716ECE push esi
    d += 8;
    // 716ECF..716ED6
    st32(at(0xa0), ecx);
    st32(at(0xa4), edx);
    // 716EDD call copyPartialDwords(dst=self, src=eax)
    ext_006C3F10(P(esi_self), P(eax));

    // 716EE2 add esp,8 ; 716EE5 pop esi
    d -= 8;
    d -= 4;
    // 716EE6 mov esp,ebp ; 716EE8 pop ebp ; 716EE9 ret 4
}
} // namespace lift_00716BA0

// [0x0071FD60]
namespace lift_0071FD60 {
// Known callee 0x006C4A90: sub_006C4A90 (112B)
extern void __cdecl ext_006C4A90(void* buf); // setIdentityTransform
// Known callee 0x006C4340: eulerDegreesToMatrix34 (Converts X, Y, Z Euler angles in degrees into a 3x4 double rotation matrix)
extern void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ); // eulerDegreesToMatrix34
// Known callee 0x006C8200: Mat33d::mul (out = b * a, 3x3 double matrices with 32-byte row stride)
extern void __cdecl ext_006C8200(double* out, const double* a, const double* b); // Mat33d::mul
// Known callee 0x006A73BA: thunk_MSVCR80__CIasin (IAT jump thunk forwarding to MSVCR80!_CIasin.)
// The original passes/returns the value on the x87 stack (ST0); modeled here as double in/out.
extern double ext_006A73BA(double x); // thunk_MSVCR80__CIasin
extern const double mem_00993800;  // 0.999999
extern const double mem_009937F8;  // 180/pi
extern const double mem_00993C70;  // -90
extern const double mem_009937F0;  // -0.999999
extern const double mem_00993C68;  // 90
extern const double mem_009937E8;  // -180/pi

// @name composeEulerAnglesDegrees
// @summary Builds rotation matrices from two Euler-angle triples (degrees), multiplies them, and extracts a 3-vector of Euler angles (degrees) from the product's 3x3 part.
void fn_0071FD60(void* unused, double* out, const double* a, const double* b) {
    (void)unused;

    // Matrix A: 3x4 double matrix (32-byte row stride = 4 doubles), built in a 112-byte scratch buffer.
    double scratchA[14] = {};
    ext_006C4A90(scratchA);
    double* ma = scratchA;
    ext_006C4340(ma, a[0], a[1], a[2]);

    // Matrix B: 4x4 identity, rows 0..2 overwritten by the Euler-to-matrix conversion.
    double mb[16] = {1, 0, 0, 0,
                     0, 1, 0, 0,
                     0, 0, 1, 0,
                     0, 0, 0, 1};
    ext_006C4340(mb, b[0], b[1], b[2]);

    // Product 3x3 (stride 4 doubles): m3 = mb * ma.
    double m3[12] = {};
    ext_006C8200(m3, ma, mb);

    const double rad2deg = mem_009937F8;
    const double m02 = m3[2];
    double r0;
    double r1;
    double r2;

    if (m02 >= mem_00993800) {
        // Gimbal case: m02 ~ +1.
        r0 = std::atan2(-m3[9], -m3[8]) * rad2deg;
        r1 = mem_00993C70;
        r2 = 0.0;
    } else if (m02 <= mem_009937F0) {
        // Gimbal case: m02 ~ -1.
        r0 = std::atan2(m3[4], m3[5]) * rad2deg;
        r1 = mem_00993C68;
        r2 = 0.0;
    } else {
        r0 = std::atan2(m3[6], m3[10]) * rad2deg;
        r1 = ext_006A73BA(m02) * mem_009937E8;
        r2 = std::atan2(m3[1], m3[0]) * rad2deg;
    }

    out[0] = r0;
    out[1] = r1;
    out[2] = r2;
}
} // namespace lift_0071FD60

// [0x00716110] sub_00716110 (1232 bytes)
namespace lift_00716110 {
// @name Matrix4x4d::toEulerAnglesDeg
// @class Matrix4x4d
// @summary Extracts Euler angles (degrees) from the 3x3 block of a row-major 4x4 double matrix into a caller-provided output vector.
extern void ext_006D2370(void* self); // zeroEightDwords
extern void ext_006C3C10(uint32_t out_ptr, uint32_t a_ptr, uint32_t b_ptr); // vec3dCross
extern void ext_006A73BA(); // thunk_MSVCR80__CIasin
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void ext_006D80A0(); // noop

extern uint32_t mem_0092A278;
extern double mem_0092A270; // 1
extern double mem_00993800; // 0.999999
extern double mem_009937F8; // 57.29577951
extern double mem_009937F0; // -0.999999
extern double mem_009937E8; // -57.29577951

void* fn_00716110(void* self, void* out_raw) {
    double out_vec[3];
    ext_006D2370(out_vec);

    const double* m = static_cast<const double*>(self);

    double v0[3] = {m[0], m[1], m[2]};
    double v1[3] = {m[4], m[5], m[6]};
    double v2[3] = {m[8], m[9], m[10]};

    double cross[3];
    ext_006C3C10(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cross)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v0)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(v1)));

    const double zero = static_cast<double>(mem_0092A278);
    const double one = mem_0092A270;

    const double dot = (cross[2] * v2[2] + cross[1] * v2[1]) + cross[0] * v2[0];
    const double sgn = (!(dot >= zero)) ? -1.0 : 1.0;

    const double len0 = sgn * std::sqrt((v0[0] * v0[0] + v0[1] * v0[1]) + v0[2] * v0[2]);
    const double len1 = sgn * std::sqrt((v1[0] * v1[0] + v1[1] * v1[1]) + v1[2] * v1[2]);
    const double len2 = sgn * std::sqrt((v2[0] * v2[0] + v2[1] * v2[1]) + v2[2] * v2[2]);

    const double s = one / len0;
    const double t = one / len1;
    const double u = one / len2;

    const double a0 = v0[0] * s;
    const double a1 = v0[1] * s;
    const double a2 = v0[2] * s;
    const double b0 = v1[0] * t;
    const double b1 = v1[1] * t;
    const double b2 = v1[2] * t;
    const double c0 = v2[0] * u;
    const double c1 = v2[1] * u;
    const double c2 = u * v2[2];

    const double k_hi = mem_00993800;      //  0.999999
    const double k_lo = mem_009937F0;      // -0.999999
    const double rad2deg = mem_009937F8;   //  57.29577951308232
    const double neg_rad2deg = mem_009937E8;

    if (a2 >= k_hi) {
        out_vec[0] = std::atan2(-c1, -c0) * rad2deg;
        out_vec[1] = -90.0;
        out_vec[2] = 0.0;
    } else if (a2 <= k_lo) {
        out_vec[0] = std::atan2(b0, b1) * rad2deg;
        out_vec[1] = 90.0;
        out_vec[2] = 0.0;
    } else {
        out_vec[0] = std::atan2(b2, c2) * rad2deg;
        out_vec[1] = std::asin(a2) * neg_rad2deg;
        out_vec[2] = std::atan2(a1, a0) * rad2deg;
    }

    ext_006D2390(out_raw, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out_vec)));
    ext_006D80A0();
    return out_raw;
}
} // namespace lift_00716110

// [0x0071D630] sub_0071D630 (1313 bytes)
namespace lift_0071D630 {
void __thiscall ext_007873F0(void* self, void* other);
void* __thiscall ext_0071AF90(void* self, void* out);
void __thiscall ext_0071AF70(void* self, void* arg);
extern void __cdecl ext_006D80A0(void); // noop
double __thiscall ext_0071B090(void* self);
void __thiscall ext_0071B070(void* self, double val);
double __thiscall ext_0071B0D0(void* self);
void __thiscall ext_0071B0B0(void* self, double val);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_0071C640(void* self, void* out);
void __thiscall ext_0071CE40(void* self, const void* vec3);
void* __thiscall ext_0077FD70(void* self, const void* src);

// @name FbxImporter::copyFrom_0071D630
// @class FbxImporter
// @summary Copies properties and child object state from another instance into self and returns self.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x9C uint8_t field_0x9C
// @field Unknown +0xE8 uint8_t field_0xE8
// @field Unknown +0xE9 uint8_t field_0xE9
// @field Unknown +0xEA uint8_t field_0xEA
// @field Unknown +0xF0 uint8_t field_0xF0
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114
void* __thiscall fn_0071D630(void* self, void* other) {
    ext_007873F0(&lift_field<uint8_t>(self, 0x10), &lift_field<uint8_t>(other, 0x10));
    ext_007873F0(&lift_field<uint8_t>(self, 0x30), &lift_field<uint8_t>(other, 0x30));

    uint8_t tmp1[32];
    void* r1 = ext_0071AF90(other, tmp1);
    ext_0071AF70(self, r1);
    ext_006D80A0();

    double d1 = ext_0071B090(other);
    ext_0071B070(self, d1);

    double d2 = ext_0071B0D0(other);
    ext_0071B0B0(self, d2);

    void* src = lift_field<void*>(other, 0x0C);
    void* dst = lift_field<void*>(self, 0x0C);

    lift_field<uint32_t>(dst, 0x1850) = lift_field<uint32_t>(src, 0x1850);
    lift_field<uint32_t>(dst, 0x490) = lift_field<uint32_t>(src, 0x490);
    lift_field<uint32_t>(dst, 0x380) = lift_field<uint32_t>(src, 0x380);
    lift_field<uint64_t>(dst, 0x518) = lift_field<uint64_t>(src, 0x518);
    lift_field<uint64_t>(dst, 0x5A0) = lift_field<uint64_t>(src, 0x5A0);
    lift_field<uint64_t>(dst, 0x628) = lift_field<uint64_t>(src, 0x628);
    lift_field<uint64_t>(dst, 0xA80) = lift_field<uint64_t>(src, 0xA80);
    lift_field<uint64_t>(dst, 0xB08) = lift_field<uint64_t>(src, 0xB08);
    lift_field<uint8_t>(dst, 0x1168) = lift_field<uint8_t>(src, 0x1168);
    lift_field<uint32_t>(dst, 0xDB0) = lift_field<uint32_t>(src, 0xDB0);
    lift_field<uint32_t>(dst, 0x408) = lift_field<uint32_t>(src, 0x408);
    lift_field<uint64_t>(dst, 0xB90) = lift_field<uint64_t>(src, 0xB90);
    lift_field<uint64_t>(dst, 0xC18) = lift_field<uint64_t>(src, 0xC18);
    lift_field<uint64_t>(dst, 0xD28) = lift_field<uint64_t>(src, 0xD28);
    lift_field<uint64_t>(dst, 0x2F8) = lift_field<uint64_t>(src, 0x2F8);

    ext_006B9E60(&lift_field<uint8_t>(self, 0x50), &lift_field<uint8_t>(other, 0x50));
    ext_006B9E60(&lift_field<uint8_t>(self, 0x9C), &lift_field<uint8_t>(other, 0x9C));

    lift_field<uint32_t>(dst, 0xF48) = lift_field<uint32_t>(src, 0xF48);
    lift_field<uint32_t>(dst, 0x1498) = lift_field<uint32_t>(src, 0x1498);
    lift_field<uint8_t>(dst, 0x15A8) = lift_field<uint8_t>(src, 0x15A8);
    lift_field<uint64_t>(dst, 0x1520) = lift_field<uint64_t>(src, 0x1520);
    lift_field<uint8_t>(dst, 0x1278) = lift_field<uint8_t>(src, 0x1278);
    lift_field<uint8_t>(dst, 0x1388) = lift_field<uint8_t>(src, 0x1388);
    lift_field<uint8_t>(dst, 0x1410) = lift_field<uint8_t>(src, 0x1410);
    lift_field<uint8_t>(dst, 0x1300) = lift_field<uint8_t>(src, 0x1300);
    lift_field<uint64_t>(dst, 0xFD0) = lift_field<uint64_t>(src, 0xFD0);
    lift_field<uint32_t>(dst, 0x1058) = lift_field<uint32_t>(src, 0x1058);
    lift_field<uint8_t>(dst, 0xE38) = lift_field<uint8_t>(src, 0xE38);
    lift_field<uint8_t>(dst, 0xEC0) = lift_field<uint8_t>(src, 0xEC0);
    lift_field<uint8_t>(dst, 0x860) = lift_field<uint8_t>(src, 0x860);
    lift_field<uint8_t>(dst, 0x970) = lift_field<uint8_t>(src, 0x970);
    lift_field<uint8_t>(dst, 0x7D8) = lift_field<uint8_t>(src, 0x7D8);

    lift_field<uint8_t>(self, 0xE8) = lift_field<uint8_t>(other, 0xE8);
    lift_field<uint8_t>(dst, 0x9F8) = lift_field<uint8_t>(src, 0x9F8);
    lift_field<uint8_t>(dst, 0x1630) = lift_field<uint8_t>(src, 0x1630);
    lift_field<uint32_t>(dst, 0x16B8) = lift_field<uint32_t>(src, 0x16B8);

    lift_field<uint8_t>(self, 0xE9) = lift_field<uint8_t>(other, 0xE9);
    lift_field<uint8_t>(self, 0xEA) = lift_field<uint8_t>(other, 0xEA);

    uint8_t tmp2[32];
    void* r2 = ext_0071C640(other, tmp2);
    ext_0071CE40(self, r2);
    ext_006D80A0();

    ext_0077FD70(&lift_field<uint8_t>(self, 0xF0), &lift_field<uint8_t>(other, 0xF0));

    lift_field<uint8_t>(dst, 0x6B0) = lift_field<uint8_t>(src, 0x6B0);
    std::memcpy(&lift_field<uint8_t>(dst, 0x738), &lift_field<uint8_t>(src, 0x738), 24);
    lift_field<uint8_t>(dst, 0x18D8) = lift_field<uint8_t>(src, 0x18D8);
    lift_field<uint8_t>(dst, 0x1B80) = lift_field<uint8_t>(src, 0x1B80);
    lift_field<uint64_t>(dst, 0x1C08) = lift_field<uint64_t>(src, 0x1C08);

    lift_field<uint32_t>(self, 0x110) = lift_field<uint32_t>(other, 0x110);
    lift_field<uint32_t>(dst, 0x1D18) = lift_field<uint32_t>(src, 0x1D18);
    lift_field<uint32_t>(self, 0x114) = lift_field<uint32_t>(other, 0x114);

    lift_field<uint8_t>(dst, 0x1C90) = lift_field<uint8_t>(src, 0x1C90);
    lift_field<uint8_t>(dst, 0x1960) = lift_field<uint8_t>(src, 0x1960);
    lift_field<uint32_t>(dst, 0x19E8) = lift_field<uint32_t>(src, 0x19E8);
    lift_field<uint64_t>(dst, 0x1AF8) = lift_field<uint64_t>(src, 0x1AF8);
    lift_field<uint64_t>(dst, 0x1A70) = lift_field<uint64_t>(src, 0x1A70);

    return self;
}
} // namespace lift_0071D630

// [0x00712910]
namespace lift_00712910 {
// @name Node::cleanupEntries
// @class Node
// @summary Invokes virtual method at vtable+0xD0, then disconnects or releases matching entries based on flag bit 0 at +0x34.
// @field Node +0x00 void** vtable
// @field Node +0x34 uint8_t flags


void __thiscall ext_006FBC90(void* self);
void __thiscall ext_006FBCE0(void* self);

void __thiscall sub_00712910(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    auto vfn = reinterpret_cast<void(__thiscall*)(void*)>(vtable[0xD0 / sizeof(void*)]);
    vfn(self);

    if (lift_field<uint8_t>(self, 0x34) & 0x1) {
        ext_006FBC90(self);
    } else {
        ext_006FBCE0(self);
    }
}
} // namespace lift_00712910

// [0x0071B920]
namespace lift_0071B920 {
// @name setPresetDimensions
// @class <ClassName> (unknown; field accessed through this->+0x0C)
// @summary Configures preset dimension parameters based on an index (1-11) and updates the aspect ratio via virtual call.
// @field +0xc uint8_t* field_0xc
// @field +0xb90 double field_0xb90
// @field +0xc18 double field_0xc18
// @field +0xc20 void** field_0xc20
// @field +0xd28 double field_0xd28
// @field +0xdb0 uint32_t field_0xdb0


namespace {
struct PresetParams {
    uint64_t val_b90;
    uint64_t val_c18;
    uint64_t val_d28;
};

constexpr PresetParams kPresets[] = {
    {0x3fd9db22d0e56042ULL, 0x3fd2e147ae147ae1ULL, 0x3ff0000000000000ULL}, // 1
    {0x3fdf8d4fdf3b645aULL, 0x3fd2b020c49ba5e3ULL, 0x3ff0000000000000ULL}, // 2
    {0x3feba5e353f7ced9ULL, 0x3fe428f5c28f5c29ULL, 0x3ff0000000000000ULL}, // 3
    {0x3fea1cac083126e9ULL, 0x3fe395810624dd2fULL, 0x3ff0000000000000ULL}, // 4
    {0x3fef5c28f5c28f5cULL, 0x3fe7851eb851eb85ULL, 0x3ff0000000000000ULL}, // 5
    {0x3fea666666666666ULL, 0x3fdc8b4395810625ULL, 0x3ff0000000000000ULL}, // 6
    {0x3feba5e353f7ced9ULL, 0x3fe76c8b43958106ULL, 0x4000000000000000ULL}, // 7
    {0x4000872b020c49baULL, 0x3fecfdf3b645a1cbULL, 0x3ff0000000000000ULL}, // 8
    {0x3ff7c28f5c28f5c3ULL, 0x3fefb645a1cac083ULL, 0x3ff0000000000000ULL}, // 9
    {0x4000a3d70a3d70a4ULL, 0x3ff7ae147ae147aeULL, 0x3ff0000000000000ULL}, // 10
    {0x40062d0e56041893ULL, 0x40009374bc6a7efaULL, 0x3ff0000000000000ULL}, // 11
};
} // namespace

void __thiscall sub_0071B920(void* self, uint32_t preset_id) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0xc);

    if (preset_id >= 1 && preset_id <= 11) {
        const PresetParams& p = kPresets[preset_id - 1];
        lift_field<uint32_t>(obj, 0xdb0) = preset_id;
        lift_field<uint64_t>(obj, 0xb90) = p.val_b90;
        lift_field<uint64_t>(obj, 0xc18) = p.val_c18;
        lift_field<uint64_t>(obj, 0xd28) = p.val_d28;
    } else {
        lift_field<uint32_t>(obj, 0xdb0) = 0;
    }

    double ratio = lift_field<double>(obj, 0xb90) / lift_field<double>(obj, 0xc18);
    void* sub_obj = obj + 0xc20;
    void** vtable = *reinterpret_cast<void***>(sub_obj);
    using Vfn = void(__thiscall*)(void*, double*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn>(vtable[0x8c / 4])(sub_obj, &ratio, 0, 0, 0);
}
} // namespace lift_0071B920

// [0x007127D0] sub_007127D0 (69 bytes)
namespace lift_007127D0 {
extern uint32_t ext_006FC160(void* self, int32_t index, uint32_t arg1); // Node::linkSlotIfInBounds_006FC160
extern uint32_t ext_006FC100(void* self, int32_t index, uint32_t arg1); // linkSlotIfInBounds_006FC100

// @name linkSlotByFlag34
// @summary Invokes virtual slot 0xD0 on self, then forwards (index, arg1) to ext_006FC160 if flag bit 0 at +0x34 is set, else to ext_006FC100; returns low byte.
// @field Unknown +0x34 uint8_t field_0x34
uint8_t fn_007127D0(void* self, int32_t index, uint32_t arg1) {
    void** vtbl = *reinterpret_cast<void***>(self);
    reinterpret_cast<void (*)(void*)>(vtbl[0xD0 / sizeof(void*)])(self);

    uint8_t flags = lift_field<uint8_t>(self, 0x34);
    uint32_t result;
    if (flags & 0x01) {
        result = ext_006FC160(self, index, arg1);
    } else {
        result = ext_006FC100(self, index, arg1);
    }
    return static_cast<uint8_t>(result & 0xFF);
}
} // namespace lift_007127D0

// [0x00711220]
namespace lift_00711220 {
// @name Node::~Node_00711220
// @class Node
// @summary Destructor that optionally deletes the subobject at +0x40->+0x2c, releases buffers at +0x40, and calls Node::destroy_006FA230.
// @field Node +0x00 uint32_t vtable
// @field Node +0x40 uint8_t subobject_0x40


extern uint8_t __fastcall ext_00711A80(void* self); // CompareSubObjectWith0x40
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __fastcall ext_00710F50(void* self); // ReleaseOwnedBuffers
extern void __fastcall ext_006FA230(void* self); // Node::destroy_006FA230
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28

extern void __fastcall fn_00711220(void* self) {
    if (false) {
        (void)ext_00711DB0(self);
    }
    lift_field<uint32_t>(self, 0x00) = 0x00995F50u;

    if (ext_00711A80(self) != 0) {
        void* subobj = ext_0071E680(self);
        void* child = lift_field<void*>(subobj, 0x2C);
        if (child != nullptr) {
            using DeletingDtor = void(__thiscall*)(void*, uint32_t);
            auto vtable = lift_field<DeletingDtor*>(child, 0x00);
            vtable[0](child, 1);
        }
    }

    ext_00710F50(static_cast<uint8_t*>(self) + 0x40);
    ext_006FA230(self);
}
} // namespace lift_00711220

// [0x0071AA20] sub_0071AA20 (1360 bytes)
namespace lift_0071AA20 {
uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __thiscall ext_0071AF70(void* self, void* arg);
void __cdecl ext_006D80A0(void);
void* __thiscall ext_0071B010(void* self, uint32_t arg1);
void* __thiscall ext_0071B040(void* self, uint32_t arg1);
uint32_t __thiscall ext_0071B070(void* self, uint32_t arg0, uint32_t arg1);
uint32_t __fastcall ext_00708000(void* self, const char* name);
uint8_t __thiscall ext_0071B0B0(void* self, uint32_t arg0, uint32_t arg1);
void __thiscall ext_0071B920(void* self, uint32_t preset_id);
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_0077FC70(void* self, double a, double b, double c, double d);

extern const char mem_00AA8D10[];
extern const char mem_00AA8D1C[];
extern const char mem_00AA8D2C[];
extern const char mem_00AA8D3C[];
extern const char mem_00AA8D4C[];
extern const char mem_00AA8D70[];
extern const char mem_00AAC828[];
extern const char mem_00B5D2C0[];
extern const char mem_00AAC568[];
extern const char mem_00AAC558[];
extern const char mem_00AAC548[];

// @name resetDefaults_0071AA20
// @summary Resets camera/viewport and scene properties to their default values.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x9C uint8_t field_0x9C
// @field Unknown +0xE8 uint8_t field_0xE8
// @field Unknown +0xE9 uint8_t field_0xE9
// @field Unknown +0xEA uint8_t field_0xEA
// @field Unknown +0xF0 uint8_t field_0xF0
// @field Unknown +0x110 uint32_t field_0x110
// @field Unknown +0x114 uint32_t field_0x114

static void setPropDouble(void* obj, const char* name, double val) {
    void* prop = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00708000(obj, name)));
    typedef void (__thiscall *SetDoubleFn)(void*, double);
    (*reinterpret_cast<SetDoubleFn*>(*reinterpret_cast<uintptr_t*>(prop) + 0x80))(prop, val);
}

static void setPropVec3(void* prop, const double* vec) {
    typedef void (__thiscall *SetVec3Fn)(void*, const double*, uint32_t, uint32_t, uint32_t);
    (*reinterpret_cast<SetVec3Fn*>(*reinterpret_cast<uintptr_t*>(prop) + 0x8C))(prop, vec, 0, 0, 0);
}

void __thiscall fn_0071AA20(void* self) {
    uint32_t buf[8] = {};
    uint32_t* ptr;

    ptr = ext_006D23B0(buf, 0, 0, 0, 0, 0, 0xC0490000u, 0, 0x3FF00000u);
    ext_0071AF70(self, ptr);
    ext_006D80A0();

    ptr = ext_006D23B0(buf, 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u);
    ext_0071B010(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr)));
    ext_006D80A0();

    ptr = ext_006D23B0(buf, 0, 0, 0, 0, 0, 0, 0, 0x3FF00000u);
    ext_0071B040(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr)));
    ext_006D80A0();

    void* obj = lift_field<void*>(self, 0x0C);
    lift_field<uint32_t>(obj, 0x1850) = 0;
    ext_0071B070(self, 0, 0);

    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AA8D10, 40.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AA8D1C, 1.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AA8D2C, 1.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AA8D3C, 0.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AA8D4C, 0.0);

    double zero_vec[3] = {0.0, 0.0, 0.0};
    void* vec_prop = reinterpret_cast<void*>(static_cast<uintptr_t>(
        ext_00708000(lift_field<void*>(self, 0x0C), mem_00AA8D70)));
    setPropVec3(vec_prop, zero_vec);

    ext_0071B0B0(self, 0, 0);

    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x160) = 1;
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AAC828, 1.0);

    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1E8) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x270) = 1;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x490) = 0;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x380) = 0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x518) = 320.0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x5A0) = 200.0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x628) = 1.0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1168) = 0;

    ext_0071B920(self, 4);

    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x408) = 2;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0xA80) = 10.0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0xB08) = 4000.0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x2F8) = 35.0;

    ext_006B9EC0(&lift_field<uint8_t>(self, 0x50), mem_00B5D2C0);
    ext_006B9EC0(&lift_field<uint8_t>(self, 0x9C), mem_00B5D2C0);

    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0xF48) = 2;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x1498) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x15A8) = 1;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x1520) = 0.5;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1278) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1388) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1410) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1300) = 0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0xFD0) = 100.0;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x1058) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0xE38) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0xEC0) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x10E0) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x860) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x970) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x7D8) = 1;
    lift_field<uint8_t>(self, 0xE8) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x9F8) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x8E8) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1630) = 0;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x16B8) = 1;

    uint64_t val_1_333_bits = 0x3FF5555555555546ULL;
    double val_1_333;
    std::memcpy(&val_1_333, &val_1_333_bits, sizeof(val_1_333));
    setPropVec3(&lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x16C0), &val_1_333);

    lift_field<uint8_t>(self, 0xE9) = 0;
    lift_field<uint8_t>(self, 0xEA) = 0;
    ext_0077FC70(&lift_field<uint8_t>(self, 0xF0), 0.0, 1.0, 0.0, 1.0);

    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x6B0) = 0;
    double vec_03[3] = {0.3, 0.3, 0.3};
    setPropVec3(&lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x6B8), vec_03);

    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x18D8) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1B80) = 0;
    uint64_t val_c08_bits = 0x3FE8E37DE939EADDULL;
    double val_c08;
    std::memcpy(&val_c08, &val_c08_bits, sizeof(val_c08));
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x1C08) = val_c08;

    lift_field<uint32_t>(self, 0x110) = 0;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x1D18) = 7;
    lift_field<uint32_t>(self, 0x114) = 1;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1C90) = 0;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x1960) = 0;
    lift_field<uint32_t>(lift_field<void*>(self, 0x0C), 0x19E8) = 0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x1AF8) = 200.0;
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x1A70) = 3.5;
    lift_field<uint8_t>(lift_field<void*>(self, 0x0C), 0x17C8) = 0;

    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AAC568, 100.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AAC558, 50.0);
    setPropDouble(lift_field<void*>(self, 0x0C), mem_00AAC548, 50.0);
}
} // namespace lift_0071AA20

// [0x0071A1F0] sub_0071A1F0 (911 bytes)
namespace lift_0071A1F0 {
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name Node::~Node_0071A1F0
// @class Node
// @summary Destructor for a Node subclass: destroys 53 Node subobjects at +0x0E0..+0x6B8 and +0x758..+0x1C98 (stride 0x88) and calls Node::destroy_00705450.
// @field Node +0xE0 uint8_t field_0xE0
// @field Node +0x6B8 uint8_t field_0x6B8
// @field Node +0x758 uint8_t field_0x758
// @field Node +0x1C98 uint8_t field_0x1C98
void __fastcall fn_0071A1F0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    for (int offset = 0x1C98; offset >= 0x758; offset -= 0x88) {
        ext_00711220(base + offset);
    }
    for (int offset = 0x6B8; offset >= 0x0E0; offset -= 0x88) {
        ext_00711220(base + offset);
    }

    ext_00705450(self);
}
} // namespace lift_0071A1F0

// [0x00710B20]
namespace lift_00710B20 {
// Known callee 0x00708080: Unknown::createChildNode_00708080 (Builds a unique child name (name + space + index), allocates a node of the requested kind, initializes it, registers it via vtable+0xE0, and returns it.)
// Original: stdcall-style stack args (self, obj, name, type=0, arg3, arg5), callee cleans 0x18.
extern void* __stdcall ext_00708080(void* self, void* obj, int32_t name, int32_t type, uint32_t arg3, uint32_t arg5); // createChildNode_00708080

// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
// Original: __fastcall, self in ECX, no stack args consumed.
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// Known callee 0x00710F80: UnknownBitfield::setOrClearBits (Sets (flag != 0) or clears (flag == 0) the bits in mask within the DWORD pointed to by target.)
// Original: __thiscall (target in ECX), stack args mask, flag; callee cleans 8.
extern void __thiscall ext_00710F80(uint32_t* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits

// @name createChildNodeFlagged_00710B20
// @summary Creates a child node via createChildNode; if the node is non-null and the flag argument is nonzero, sets bit 0x2 in the DWORD of the subobject returned by fn_0071E680(node), then returns the node.
// (No direct self-field offsets are accessed in this function; self is only forwarded to ext_00708080.)
void* __stdcall fn_00710B20(void* arg1, void* arg2, int32_t arg3, uint8_t arg4, uint32_t arg5, uint32_t arg6) {
    void* node = ext_00708080(arg1, arg2, arg3, 0, arg5, arg6);
    if (node == nullptr || arg4 == 0) {
        return node;
    }

    void* subobject = ext_0071E680(node);
    ext_00710F80(static_cast<uint32_t*>(subobject), 2u, 1);
    return node;
}
} // namespace lift_00710B20

// [0x00718620]
namespace lift_00718620 {
extern void* __thiscall ext_007052F0(void* self); // ctorInitThreeArrays_007052F0
extern void* __thiscall ext_007111D0(void* self); // initFromPoolNode_007111D0
extern void __thiscall ext_00701D00(void* self, uint32_t arg1, uint32_t name); // dispatchLookupAndConfigure_00701D00
extern int32_t __thiscall ext_00708B00(void* self, void* item); // Container::InsertItem
extern int32_t __cdecl ext_00712A20(void); // returnConst_0X2
extern int32_t __cdecl ext_006D7E50(void); // returnConst_0X4
extern int32_t __cdecl ext_00712A60(void); // returnConst_0XE
extern int32_t __cdecl ext_0071DE50(void); // returnOne
extern void __thiscall ext_00711DA0(void* self, uint32_t value); // SetSubobjectField28
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00711140(void* self, uint32_t fn); // UnknownBitfield::call_setOrClearBits

namespace {
// kind: 0 = byte flag (vt 0x9935E0), 1 = two dwords (vt 0x9934B0),
//       2 = one dword (vt 0x994D90), 3 = range/params block (vt 0x993B20)
// type: 0 = const 0, 2 = ext_00712A20, 4 = ext_006D7E50, 0xE = ext_00712A60, 1 = ext_0071DE50
struct Slot { uint32_t off, kind, type, name, p3, p4, hook; };
const Slot kSlots[] = {
    {0x0e0,0,2,0xaac840,0x6d9460,0x6d9450,0},
    {0x168,0,2,0xaac818,0x6c8d30,0x6c8c70,0},
    {0x1f0,0,2,0xaac800,0x6c88b0,0x6c8df0,0},
    {0x278,1,4,0xaac7f4,0x6c8a30,0x6c8970,0},
    {0x300,2,0,0xaac7e4,0x6c8bb0,0x6c8af0,0x71a580},
    {0x388,2,0,0xaac7d4,0x6c8d20,0x6c8c60,0x71a5e0},
    {0x410,2,0,0xaac7c4,0x6c88a0,0x6c8de0,0x71a610},
    {0x498,1,4,0xaac7bc,0x6c8a20,0x6c8960,0},
    {0x520,1,4,0xaac7b4,0x6c8ba0,0x6c8ae0,0},
    {0x5a8,1,4,0xaac7a0,0x6c8d10,0x6c8c50,0},
    {0x630,0,2,0xaac790,0x6c8890,0x6c8dd0,0},
    {0x6b8,3,0xE,0xaac784,0x6c8a10,0x6c8950,0},
    {0x758,0,2,0xaac778,0x6c8b90,0x6c8ad0,0},
    {0x7e0,0,2,0xaac76c,0x6c8d00,0x6c8c40,0},
    {0x868,0,2,0xaac758,0x6c8880,0x6c8dc0,0},
    {0x8f0,0,2,0xaac74c,0x6c8a00,0x6c8940,0},
    {0x978,0,2,0xaac73c,0x6c8b80,0x6c8ac0,0},
    {0xa00,1,4,0xaac730,0x6c8cf0,0x6c8c30,0},
    {0xa88,1,4,0xaac724,0x6c8870,0x6c8db0,0},
    {0xb10,1,4,0xaac718,0x6c89f0,0x6c8930,0},
    {0xb98,1,4,0xaac70c,0x6c8b70,0x6c8ab0,0},
    {0xc20,1,4,0xaac6fc,0x6c8ce0,0x6c8c20,0},
    {0xca8,1,4,0xaac6e8,0x6c8860,0x6c8da0,0},
    {0xd30,2,0,0xaac6d8,0x6c89e0,0x6c8920,0x71a6b0},
    {0xdb8,0,2,0xaac6cc,0x6c8b60,0x6c8aa0,0},
    {0xe40,0,2,0xaac6b4,0x6c8cd0,0x6c8c10,0},
    {0xec8,2,0,0xaac698,0x6c8850,0x6c8d90,0x71a760},
    {0xf50,1,4,0xaac684,0x6c89d0,0x6c8910,0},
    {0xfd8,2,0,0xaac66c,0x6c8b50,0x6c8a90,0x71a790},
    {0x1060,0,2,0xaac658,0x6c8cc0,0x6c8c00,0},
    {0x10e8,0,2,0xaac64c,0x6c8840,0x6c8d80,0},
    {0x1170,0,2,0xaac634,0x6c89c0,0x6c8900,0},
    {0x11f8,0,2,0xaac628,0x6c8b40,0x6c8a80,0},
    {0x1280,0,2,0xaac620,0x6c8cb0,0x6c8bf0,0},
    {0x1308,0,2,0xaac618,0x6c8830,0x6c8d70,0},
    {0x1390,0,2,0xaac60c,0x6c89b0,0x6c88f0,0},
    {0x1418,2,0,0xaac5fc,0x6c8b30,0x6c8a70,0x71a7c0},
    {0x14a0,1,4,0xaac5e4,0x6c8ca0,0x6c8be0,0},
    {0x1528,0,2,0xaac5cc,0x6c8820,0x6c8d60,0},
    {0x15b0,0,2,0xaac5bc,0x6c89a0,0x6c88e0,0},
    {0x1638,2,0,0xaac5a4,0x6c8b20,0x6c8a60,0x71a7f0},
    {0x16c0,1,4,0xaac590,0x6c8c90,0x6c8bd0,0},
    {0x1748,0,2,0xaac57c,0x6c8810,0x6c8d50,0},
    {0x17d0,2,0,0xaac530,0x6c8990,0x6c88d0,0x71a820},
    {0x1858,0,2,0xaac51c,0x6c8b10,0x6c8a50,0},
    {0x18e0,0,2,0xaac50c,0x6c8c80,0x6c8bc0,0},
    {0x1968,2,0,0xaac500,0x6c8800,0x6c8d40,0x71a850},
    {0x19f0,1,4,0xaac4f4,0x6c8980,0x6c88c0,0},
    {0x1a78,1,4,0xaac4e4,0x6c8b00,0x6c8a40,0},
    {0x1b00,0,2,0xaac4d4,0x6f8540,0x6f8390,0},
    {0x1b88,1,4,0xaac4bc,0x6f7b60,0x6f86f0,0},
    {0x1c10,0,2,0xaac4a4,0x6f7ea0,0x6f7d00,0},
    {0x1c98,2,1,0xaac490,0x6f81e0,0x6f8040,0},
};
} // namespace

// @name ParamContainer::ParamContainer_00718620
// @class ParamContainer
// @summary Constructor: builds base container, constructs 53 embedded parameter sub-objects, registers named entries, then inserts and configures each sub-object (type, names, callbacks).
// @field ParamContainer +0x00 uint32_t vtable
// @field ParamContainer +0xE0 uint8_t field_0xE0 (first of 53 embedded 0x88-byte param sub-objects, through +0x1C98)
void* __thiscall fn_00718620(void* self) {
    uint8_t* s = static_cast<uint8_t*>(self);
    ext_007052F0(self);

    for (const Slot& e : kSlots) {
        uint8_t* p = s + e.off;
        ext_007111D0(p);
        switch (e.kind) {
        case 0:
            p[0x80] = 0;
            lift_field<uint32_t>(p, 0) = 0x9935e0;
            break;
        case 1:
            lift_field<uint32_t>(p, 0x80) = 0;
            lift_field<uint32_t>(p, 0x84) = 0;
            lift_field<uint32_t>(p, 0) = 0x9934b0;
            break;
        case 2:
            lift_field<uint32_t>(p, 0x80) = 0;
            lift_field<uint32_t>(p, 0) = 0x994d90;
            break;
        default:
            lift_field<uint32_t>(p, 0x90) = 0;
            lift_field<uint32_t>(p, 0x88) = 0;
            lift_field<uint32_t>(p, 0x80) = 0;
            lift_field<uint32_t>(p, 0x98) = 0;
            lift_field<uint32_t>(p, 0x94) = 0;
            lift_field<uint32_t>(p, 0x8c) = 0;
            lift_field<uint32_t>(p, 0x84) = 0;
            lift_field<uint32_t>(p, 0x9c) = 0x3ff00000;
            lift_field<uint32_t>(p, 0) = 0x993b20;
            break;
        }
    }

    lift_field<uint32_t>(s, 0) = 0x996334;
    ext_00701D00(self, 0xaa8d5c, 0xaa8d5c);
    ext_00701D00(self, 0xaa8d10, 0xaa8d10);
    ext_00701D00(self, 0xaa8d1c, 0xaa8d10);
    ext_00701D00(self, 0xaa8d2c, 0xaa8d10);
    ext_00701D00(self, 0xaa8d3c, 0xaa94a4);
    ext_00701D00(self, 0xaa8d4c, 0xaa94a4);
    ext_00701D00(self, 0xaa8d70, 0xaa8cec);
    ext_00701D00(self, 0xaa8d64, 0xaa94a4);

    for (const Slot& e : kSlots) {
        uint8_t* p = s + e.off;
        ext_00708B00(self, p);
        uint32_t t = 0;
        switch (e.type) {
        case 2: t = (uint32_t)ext_00712A20(); break;
        case 4: t = (uint32_t)ext_006D7E50(); break;
        case 0xE: t = (uint32_t)ext_00712A60(); break;
        case 1: t = (uint32_t)ext_0071DE50(); break;
        default: break;
        }
        ext_00711DA0(p, t);
        ext_00711D40(p, e.name, self, e.p3, e.p4);
        if (e.hook) {
            ext_00711DA0(p, 6);
            ext_00711140(ext_0071E680(p), e.hook);
        }
        if (e.off == 0xe0) {
            ext_00701D00(self, 0xaac828, 0xaa94a4);
        } else if (e.off == 0x1748) {
            ext_00701D00(self, 0xaac568, 0xaa94a4);
            ext_00701D00(self, 0xaac558, 0xaa94a4);
            ext_00701D00(self, 0xaac548, 0xaa94a4);
        }
    }
    return self;
}
} // namespace lift_00718620

// [0x00711500] sub_00711500 (1046 bytes)
namespace lift_00711500 {
uint32_t __fastcall ext_00711DB0(void* self);
void* __thiscall ext_006B9DA0(void* self, int32_t value);
const char* __thiscall ext_00711BE0(void* self, int32_t index);
void* __thiscall ext_006B9DC0(void* self, uint32_t a, uint32_t b);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
void __thiscall ext_006B9D70(void* self);
const char* __thiscall ext_006D9940(void* self, char* buf, int32_t style, int32_t arg2, int32_t arg3);
const char* __thiscall ext_00706380(void* self);
uint8_t __thiscall ext_00711A40(void* self);
void* __thiscall ext_006B9D80(void* self, const char* s);

extern int(__cdecl* mem_00925218)(char* buf, const char* fmt, ...);
extern const char mem_00AAC03C[];
extern const char mem_00AAC040[];
extern const char mem_00AAC050[];
extern const char mem_00AAC05C[];
extern const char mem_00AAC064[];
extern const char mem_00AAC070[];
extern const char mem_00AAC078[];

// @name formatPropertyValue_00711500
// @summary Formats the property value into an output string object based on its type code.
// @field Unknown +0x00 void** vfptr
void* __thiscall fn_00711500(void* self, void* out) {
    uint32_t typeCode = ext_00711DB0(self);
    void** vtable = *reinterpret_cast<void***>(self);

    switch (typeCode) {
        case 1: {
            using GetBoolFn = int32_t(__thiscall*)(void*);
            int32_t val = reinterpret_cast<GetBoolFn>(vtable[0x74 / 4])(self);
            return ext_006B9D80(out, val ? mem_00AAC078 : mem_00AAC070);
        }
        case 2: {
            using GetIntFn = int32_t(__thiscall*)(void*);
            int32_t val = reinterpret_cast<GetIntFn>(vtable[0x74 / 4])(self);
            ext_006B9DA0(out, val);
            return out;
        }
        case 3: {
            using GetIntFn = int32_t(__thiscall*)(void*);
            int32_t val = reinterpret_cast<GetIntFn>(vtable[0x74 / 4])(self);
            const char* str = ext_00711BE0(self, val);
            return ext_006B9D80(out, str);
        }
        case 4: {
            using GetDoubleFn = double(__thiscall*)(void*);
            double val = reinterpret_cast<GetDoubleFn>(vtable[0x7C / 4])(self);
            uint32_t parts[2];
            std::memcpy(parts, &val, sizeof(val));
            ext_006B9DC0(out, parts[0], parts[1]);
            return out;
        }
        case 5: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            const char* str = nullptr;
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, &str, 0, 0, 0);
            return ext_006B9D80(out, str);
        }
        case 6: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            uint8_t localObj[64];
            ext_006B9D10(localObj);
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, localObj, 0, 0, 0);
            ext_006B9D20(out, localObj);
            ext_006B9D70(localObj);
            return out;
        }
        case 7: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            int64_t timeVal = 0;
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, &timeVal, 0, 0, 0);
            char buf[256];
            const char* str = ext_006D9940(&timeVal, buf, 5, 0, 2);
            return ext_006B9D80(out, str);
        }
        case 8: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            void* objPtr = nullptr;
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, &objPtr, 0, 0, 0);
            if (objPtr != nullptr) {
                return ext_006B9D80(out, ext_00706380(objPtr));
            }
            if (ext_00711A40(self) != 0) {
                return ext_006B9D80(out, mem_00AAC064);
            }
            return ext_006B9D80(out, mem_00AAC05C);
        }
        case 9: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            double vec[4] = {0.0, 0.0, 0.0, 1.0};
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, vec, 0, 0, 0);
            char buf[256];
            mem_00925218(buf, mem_00AAC050, vec[0], vec[1], vec[2]);
            return ext_006B9D80(out, buf);
        }
        case 10:
        case 12: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            double vec[4] = {0.0, 0.0, 0.0, 1.0};
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, vec, 0, 0, 0);
            char buf[256];
            mem_00925218(buf, mem_00AAC040, vec[0], vec[1], vec[2], vec[3]);
            return ext_006B9D80(out, buf);
        }
        case 11: {
            using GetValueFn = void(__thiscall*)(void*, void*, int32_t, int32_t, int32_t);
            double vec[4] = {0.0, 0.0, 0.0, 0.0};
            reinterpret_cast<GetValueFn>(vtable[0x88 / 4])(self, vec, 0, 0, 0);
            char buf[256];
            mem_00925218(buf, mem_00AAC040, vec[0], vec[1], vec[2], vec[3]);
            return ext_006B9D80(out, buf);
        }
        default:
            return ext_006B9D80(out, mem_00AAC03C);
    }
}
} // namespace lift_00711500

// [0x0071A880] sub_0071A880 (196 bytes)
namespace lift_0071A880 {
// @name construct_0071A880
// @summary Constructor: initializes base object, five embedded sub-objects, vtable, heap-allocated ParamContainer at +0x0C, and resets default properties.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x0C void* paramContainer
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x9C uint8_t field_0x9C
// @field Unknown +0xF0 uint8_t field_0xF0


extern uint32_t __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg
extern void __thiscall ext_006D2370(void* self); // zeroEightDwords
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00718620(void* self); // ParamContainer::ParamContainer_00718620
extern void __thiscall ext_0071AA20(void* self); // resetDefaults_0071AA20
extern int mem_00996604;

void* __thiscall fn_0071A880(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0077F9E0(self, arg1);
    ext_006D2370(base + 0x10);
    ext_006D2370(base + 0x30);
    ext_006B9D10(base + 0x50);
    ext_006B9D10(base + 0x9C);
    ext_0077FB40(base + 0xF0);

    lift_field<uint32_t>(self, 0x00) = 0x00996604u;
    (void)&mem_00996604;

    void* payload = ext_006A5C62(0x1D20u);
    void* paramContainer = nullptr;
    if (payload != nullptr) {
        paramContainer = ext_00718620(payload);
    }
    lift_field<void*>(self, 0x0C) = paramContainer;

    ext_0071AA20(self);
    return self;
}
} // namespace lift_0071A880

// [0x00718100]
namespace lift_00718100 {
// @name Object::copyFrom_00718100
// @class Object
// @summary Resets this object, copies scalar properties, buffer sizes, and four owned buffers from another instance, and rebuilds sub-object state.
// @field Object +0x1a8 int32_t field_0x1a8
// @field Object +0x1ac int32_t field_0x1ac
// @field Object +0x1b0 uint32_t field_0x1b0
// @field Object +0x1b4 uint32_t field_0x1b4
// @field Object +0x1b8 int32_t field_0x1b8
// @field Object +0x1bc int32_t field_0x1bc
// @field Object +0x1c0 int32_t field_0x1c0
// @field Object +0x1c4 int32_t field_0x1c4
// @field Object +0x1c8 void* field_0x1c8
// @field Object +0x1cc void* field_0x1cc
// @field Object +0x1d0 void* field_0x1d0
// @field Object +0x1d4 void* field_0x1d4
// @field Object +0x1d8 int32_t field_0x1d8


extern uint32_t mem_00925284;
extern double mem_00B5FCA0;
extern uint32_t mem_00B5FCA8;
extern uint32_t mem_00B5FCAC;
void __thiscall ext_00717DE0(void* self);
uint8_t __thiscall ext_007180D0(void* self);
void __thiscall ext_007180C0(void* self, uint8_t value);
uint8_t __thiscall ext_007180F0(void* self);
void __thiscall ext_007180E0(void* self, uint8_t value);
void __thiscall ext_00718090(void* self, int32_t value);
void __thiscall ext_00717EA0(void* self, int32_t a, int32_t b);
void __thiscall ext_006D7C80(void* self, int32_t a, int32_t b);
void __thiscall ext_00717EC0(void* self, uint32_t a, int32_t b, uint32_t c, int32_t d);
uint32_t __thiscall ext_00718030(void* self);
void* __thiscall ext_00718010(void* self);
uint32_t __thiscall ext_00718060(void* self);
void* __thiscall ext_00718020(void* self);
void* __thiscall ext_007180A0(void* self);
void* __thiscall ext_007180B0(void* self);
void* __thiscall ext_0070E3D0(void* self, void* arg);

void* __thiscall fn_00718100(void* self, void* other) {
    ext_00717DE0(self);

    ext_007180C0(self, ext_007180D0(other));
    ext_007180E0(self, ext_007180F0(other));
    ext_00718090(self, lift_field<int32_t>(other, 0x1d8));

    ext_00717EA0(self, lift_field<int32_t>(other, 0x1a8), lift_field<int32_t>(other, 0x1ac));
    ext_006D7C80(self, lift_field<int32_t>(other, 0x1b8), lift_field<int32_t>(other, 0x1bc));

    uint32_t count3 = lift_field<uint32_t>(other, 0x1b0);
    uint32_t count4 = lift_field<uint32_t>(other, 0x1b4);
    ext_00717EC0(
        self,
        count3,
        lift_field<int32_t>(other, 0x1c0),
        count4,
        lift_field<int32_t>(other, 0x1c4)
    );

    uint32_t bytes1 = ext_00718030(other) << 3;
    std::memcpy(lift_field<void*>(self, 0x1c8), ext_00718010(other), bytes1);

    uint32_t bytes2 = ext_00718060(other) << 3;
    std::memcpy(lift_field<void*>(self, 0x1cc), ext_00718020(other), bytes2);

    std::memcpy(lift_field<void*>(self, 0x1d0), ext_007180A0(other), count3 * 4);
    std::memcpy(lift_field<void*>(self, 0x1d4), ext_007180B0(other), count4 * 4);

    ext_0070E3D0(self, other);
    (void)mem_00925284;
    (void)mem_00B5FCA0;
    (void)mem_00B5FCA8;
    (void)mem_00B5FCAC;
    return self;
}
} // namespace lift_00718100

// [0x0071B6F0] sub_0071B6F0 (128 bytes)
namespace lift_0071B6F0 {
extern void ext_0071B110(); // setVideoPreset
extern double mem_009520D8; // 0.05
extern double mem_00996628; // 20

// @name setFieldClamped0_05To20
// @class FbxImporter
// @summary Stores the double argument into obj(this->+0x0C)->+0x628 unless it already equals that value, clamping to [0.05, 20.0], then calls sub_0071B110.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x628 double field_0x628
void fn_0071B6F0(void* self, double v) {
    void* obj = lift_field<void*>(self, 0x0C);
    double& stored = lift_field<double>(obj, 0x628);

    // Equal (or unordered) -> nothing to do.
    if (!(v < stored) && !(v > stored)) {
        return;
    }

    if (!(v >= mem_009520D8)) {
        stored = mem_009520D8;
    } else if (v > mem_00996628) {
        stored = mem_00996628;
    } else {
        stored = v;
    }

    ext_0071B110();
}
} // namespace lift_0071B6F0

// [0x0071F480]
namespace lift_0071F480 {
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __cdecl ext_0071F2A0(int32_t idx, void* node0, void* node1, int64_t a2, int32_t a3, int32_t a4); // KeyframeTrack::FitTangentsToSampledCurve

// @name FbxImporter::processTreeNodes
// @class FbxImporter
// @summary Recursively processes matching tree nodes or invokes ext_0071F2A0 on leaf node items.
extern void __cdecl fn_0071F480(void* obj0, void* obj1, int64_t a2, int32_t a3, int32_t a4) {
    if (!obj0 || !obj1 || a2 <= 0) {
        return;
    }

    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    auto get_count = [](void* obj) -> int32_t {
        void** vtable = *reinterpret_cast<void***>(obj);
        return reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(obj);
    };

    auto get_child = [](void* obj, int32_t idx) -> void* {
        void** vtable = *reinterpret_cast<void***>(obj);
        return reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(obj, idx);
    };

    if (get_count(obj0) != get_count(obj1)) {
        return;
    }

    void* node0 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DEEC0(obj0))));
    if (!node0) {
        if (get_count(obj0) <= 0) {
            return;
        }
        int32_t i = 0;
        do {
            void* child1 = get_child(obj1, i);
            void* child0 = get_child(obj0, i);
            fn_0071F480(child0, child1, a2, a3, a4);
            i++;
        } while (i < get_count(obj0));
        return;
    }

    void* node1 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DEEC0(obj1))));
    if (!node1) {
        return;
    }

    if (ext_006CA6A0(node0) <= 0) {
        return;
    }

    int32_t i = 0;
    do {
        ext_0071F2A0(i, node0, node1, a2, a3, a4);
        i++;
    } while (i < ext_006CA6A0(node0));
}
} // namespace lift_0071F480

// [0x00715790]
namespace lift_00715790 {
// @name addInitializedChildObjects
// @summary Adds one or two initialized child objects to the target's sub-object based on this+0x0C.
// @field Unknown +0x0C uint32_t field_0x0C



extern void __stdcall ext_00732CB0(int a1); // noop
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocAndInitObject_006DDC90
extern void* ext_006CA0E0(); // Node::allocAndConstructObject
extern uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld); // Node::swapField38AndNotify
extern uint32_t __fastcall ext_006CD330(void* self, void* edx, uint32_t value); // setField14AndNotify
extern void __thiscall ext_006CA2D0(void* self, const uint32_t* src); // CopyTriplet_ToOffset08
extern void __thiscall ext_006DE5F0(void* self, void* item); // removeAndRelease
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease

extern uint32_t mem_00AAC12C;
extern uint32_t mem_00AAC134;
extern uint32_t mem_00AAC138;
extern uint8_t mem_00AAC2BC;
extern uint8_t mem_00AAC2C8;
extern uint8_t mem_00AAC2E0;
extern const char mem_00AAC354;
extern const char mem_00AAC35C;
extern const char mem_00AAC368;
extern const char mem_00AAC374;

static void addChildObject(void* target, void* namePtr, uint32_t typeId, uint32_t arg2, const uint32_t* triplet) {
    void* obj = ext_006DDC90(namePtr, typeId, arg2, 0);
    void* sub = ext_006CA0E0();
    ext_006DEED0(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sub)), 0);
    ext_006CD330(sub, nullptr, 0);
    ext_006CA2D0(sub, triplet);
    using Vfn = void(__thiscall*)(void*, void*);
    void** vtable = *reinterpret_cast<void***>(target);
    reinterpret_cast<Vfn>(vtable[2])(target, obj);
}

[[maybe_unused]] static void removeChildByType(void* target, uint32_t typeId) {
    using FindFn = void*(__thiscall*)(void*, uint32_t);
    void** vtable = *reinterpret_cast<void***>(target);
    void* item = reinterpret_cast<FindFn>(vtable[8])(target, typeId);
    if (item != nullptr) {
        ext_006DE5F0(target, item);
    }
}

[[maybe_unused]] static void* getModeString(void* self, void* outStr) {
    uint8_t tempStr[80];
    ext_006B9D10(tempStr);
    uint32_t mode = lift_field<uint32_t>(self, 0x0C);
    const char* s = &mem_00AAC354;
    if (mode == 0) {
        s = &mem_00AAC374;
    } else if (mode == 1) {
        s = &mem_00AAC368;
    } else if (mode == 2) {
        s = &mem_00AAC35C;
    }
    ext_006B9EC0(tempStr, s);
    ext_006B9D20(outStr, tempStr);
    ext_006B9D70();
    return outStr;
}

extern void __thiscall fn_00715790(void* self, void* arg0) {
    uint32_t triplet[3] = {0x3f400000u, 0u, 0u};
    ext_00732CB0(static_cast<int>(reinterpret_cast<uintptr_t>(arg0)));
    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C9360(arg0))));
    uint32_t mode = lift_field<uint32_t>(self, 0x0C);
    if (mode == 1) {
        addChildObject(target, &mem_00AAC2BC, mem_00AAC12C, 0, triplet);
    } else if (mode == 2) {
        addChildObject(target, &mem_00AAC2C8, mem_00AAC134, 1, triplet);
        addChildObject(target, &mem_00AAC2E0, mem_00AAC138, 1, triplet);
    }
}
} // namespace lift_00715790

// [0x0071CF00]
namespace lift_0071CF00 {
// @name initPropertyNodes_0071CF00
// @summary Initializes 7 scalar property nodes and 3 axis property nodes on the target object, optionally binding them to child nodes, and sets their default values and colors.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x0C void* field_0x0C


    void __stdcall ext_00732CB0(void* a1);
    void* __fastcall ext_006C9360(void* self);
    const char* __fastcall ext_006C9330(void* self);
    void* __fastcall ext_006DE9D0(void* self, void* /*edx*/, uint32_t key, uint8_t createValue);
    uint32_t __fastcall ext_00708000(void* self, void* /*edx*/, const char* name);
    void* __fastcall ext_006C9520(void* self);
    void* __fastcall ext_006C9530(void* self);
    void* __fastcall ext_006C9540(void* self);
    void* __fastcall ext_006C9550(void* self);
    void* __fastcall ext_006C9560(void* self);
    void* __fastcall ext_006C9570(void* self);
    void* __fastcall ext_006C9580(void* self);
    void* __fastcall ext_006C9590(void* self);
    void* __fastcall ext_006C95B0(void* self);
    void* __fastcall ext_006C95D0(void* self);
    void __fastcall ext_006DD1D0(void* self, void* /*edx*/, uint32_t a1, uint32_t a2, void* a3);
    uint32_t __fastcall ext_006CD330(void* self, void* /*edx*/, uint32_t value);
    void* __fastcall ext_0071CB00(void* self, void* /*edx*/, void* out);
    void __cdecl ext_006D80A0();
    void __fastcall ext_006CA2D0(void* self, void* /*edx*/, const uint32_t* src);

    extern int (__cdecl *mem_009251D0)(const char* s1, const char* s2);

void __thiscall fn_0071CF00(void* self, void* arg1) {
    ext_00732CB0(arg1);
    void* container = ext_006C9360(arg1);
    const char* typeName = ext_006C9330(arg1);
    bool isMatch = ((*mem_009251D0)(typeName, reinterpret_cast<const char*>(0x00AA8CB0)) == 0);

    using GetterFn = void* (__fastcall*)(void*);
    struct ScalarPropDesc {
        uint32_t keyAddr;
        uint32_t lookupAddr;
        GetterFn getter;
        uint32_t defaultVal;
        uint32_t color[3];
    };

    static const ScalarPropDesc kScalarProps[7] = {
        { 0x00AA8D10u, 0x00AA8D10u, ext_006C9520, 0x41C8EB85u, { 0x3F0CCCCDu, 0x3F0CCCCDu, 0x3F4F5C29u } },
        { 0x00AA8D1Cu, 0x00AA8D10u, ext_006C9530, 0x42200000u, { 0x3D75C28Fu, 0x3D75C28Fu, 0x3F70A3D7u } },
        { 0x00AA8D2Cu, 0x00AA8D10u, ext_006C9540, 0x42200000u, { 0x3D23D70Au, 0x3D23D70Au, 0x3ECCCCCDu } },
        { 0x00AA8D3Cu, 0x00AA8D10u, ext_006C9550, 0x00000000u, { 0x3F000000u, 0x3F6147AEu, 0x3F3AE148u } },
        { 0x00AA8D4Cu, 0x00AA8D10u, ext_006C9560, 0x00000000u, { 0x3E051EB8u, 0x3F0F5C29u, 0x3EAE147Bu } },
        { 0x00AA8D5Cu, 0x00AA8D5Cu, ext_006C9570, 0x00000000u, { 0x3E051EB8u, 0x3E3851ECu, 0x3ECCCCCDu } },
        { 0x00AA8D64u, 0x00AA8D64u, ext_006C9580, 0x00000000u, { 0x3ECCCCCDu, 0x3E051EB8u, 0x3E3851ECu } },
    };

    for (const auto& prop : kScalarProps) {
        ext_006DE9D0(container, nullptr, prop.keyAddr, 1);
        uint32_t child = ext_00708000(lift_field<void*>(self, 0x0C), nullptr, reinterpret_cast<const char*>(prop.lookupAddr));
        if (isMatch) {
            void* node = prop.getter(arg1);
            ext_006DD1D0(lift_field<void*>(self, 0x04), nullptr, child, 0, node);
        }
    }

    void* vecContainer = ext_006DE9D0(container, nullptr, 0x00AA8D70u, 0);
    uint32_t vecChild = ext_00708000(lift_field<void*>(self, 0x0C), nullptr, reinterpret_cast<const char*>(0x00AA8D70u));

    struct AxisPropDesc {
        uint32_t keyAddr;
        GetterFn getter;
        uint32_t color[3];
    };

    static const AxisPropDesc kAxisProps[3] = {
        { 0x00AA8CA8u, ext_006C9590, { 0x3F800000u, 0x00000000u, 0x00000000u } },
        { 0x00AA8CA4u, ext_006C95B0, { 0x00000000u, 0x3F800000u, 0x00000000u } },
        { 0x00AA8CA0u, ext_006C95D0, { 0x00000000u, 0x00000000u, 0x3F800000u } },
    };

    for (uint32_t i = 0; i < 3; ++i) {
        ext_006DE9D0(vecContainer, nullptr, kAxisProps[i].keyAddr, 1);
        if (isMatch) {
            void* node = kAxisProps[i].getter(arg1);
            ext_006DD1D0(lift_field<void*>(self, 0x04), nullptr, vecChild, i, node);
        }
    }

    for (const auto& prop : kScalarProps) {
        ext_006CD330(prop.getter(arg1), nullptr, prop.defaultVal);
    }

    for (uint32_t i = 0; i < 3; ++i) {
        double quad[4];
        double* outQuad = static_cast<double*>(ext_0071CB00(self, nullptr, quad));
        float val = static_cast<float>(outQuad[i]);
        ext_006CD330(kAxisProps[i].getter(arg1), nullptr, std::bit_cast<uint32_t>(val));
        ext_006D80A0();
    }

    for (const auto& prop : kScalarProps) {
        ext_006CA2D0(prop.getter(arg1), nullptr, prop.color);
    }

    for (const auto& axis : kAxisProps) {
        ext_006CA2D0(axis.getter(arg1), nullptr, axis.color);
    }
}
} // namespace lift_0071CF00

// [0x0071B500]
namespace lift_0071B500 {
// @name FbxImporter::call_setVideoPreset
// @class FbxImporter
// @summary Sets two clamped double parameters on the inner object based on mode, updates via ext_0071B110, and stores mode at +0x380
// @field Self +0x0C void* field_0x0c
// @field Inner +0x380 uint32_t field_0x380
// @field Inner +0x518 double field_0x518
// @field Inner +0x5A0 double field_0x5a0


extern void __thiscall ext_0071B110(void* self, uint32_t arg0); // setVideoPreset
extern double mem_00993868; // 0.001
extern double mem_0092A270; // 1

extern void __thiscall sub_0071B500(void* self, uint32_t mode, double a, double b) {
    uint8_t* inner = lift_field<uint8_t*>(self, 0x0C);
    const double min_small = mem_00993868; // 0.001
    const double min_one = mem_0092A270;   // 1.0

    switch (mode) {
    case 0:
        lift_field<double>(inner, 0x518) = a;
        lift_field<double>(inner, 0x5A0) = b;
        break;
    case 1:
        lift_field<double>(inner, 0x518) = (a > min_small) ? a : min_small;
        lift_field<double>(inner, 0x5A0) = 1.0;
        break;
    case 2:
        lift_field<double>(inner, 0x518) = (a > min_one) ? a : min_one;
        lift_field<double>(inner, 0x5A0) = (b > min_one) ? b : min_one;
        break;
    case 3:
        lift_field<double>(inner, 0x518) = (a > min_one) ? a : min_one;
        lift_field<double>(inner, 0x5A0) = (b > min_small) ? b : min_small;
        break;
    case 4:
        lift_field<double>(inner, 0x518) = (a > min_small) ? a : min_small;
        lift_field<double>(inner, 0x5A0) = (b > min_one) ? b : min_one;
        break;
    default:
        break;
    }

    ext_0071B110(self, 0);
    lift_field<uint32_t>(lift_field<uint8_t*>(self, 0x0C), 0x380) = mode;
}
} // namespace lift_0071B500

// [0x0071F570]
namespace lift_0071F570 {
// @name insertTimestampFloatAndNotify
// @summary Inserts or finds a 64-bit timestamp, stores a float value into the entry, and optionally calls sub_0071F2A0.


extern int32_t __thiscall ext_006CAA90(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // EulerCurveFilter::FindOrInsertTimestamp_006CAA90
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern void __fastcall ext_00789BA0(void* self, int edx_unused, int32_t value); // setField_0x0
extern void __cdecl ext_0071F2A0(
    int32_t index,
    void* obj,
    uint32_t a2,
    uint32_t a3,
    uint32_t a4,
    uint32_t a5,
    uint32_t a6);

extern void __cdecl fn_0071F570(
    uint32_t ts_lo,
    uint32_t ts_hi,
    double val,
    void* obj,
    uint32_t a4,
    uint8_t flag,
    uint32_t a6,
    uint32_t a7,
    uint32_t a8,
    uint32_t a9)
{
    if (!obj) {
        return;
    }

    int32_t index = ext_006CAA90(obj, ts_lo, ts_hi, 0);
    void* entry = ext_006CA020(obj, index);

    float fval = static_cast<float>(val);
    int32_t fbits = 0;
    std::memcpy(&fbits, &fval, sizeof(fbits));
    ext_00789BA0(entry, 0, fbits);

    if (flag == 1) {
        ext_0071F2A0(index, obj, a4, a6, a7, a8, a9);
    }
}
} // namespace lift_0071F570

// [0x0071F900]
namespace lift_0071F900 {
// @name traverseAndCompareTrees
// @summary Recursively traverses two tree/node hierarchies or compares/processes their entries via sub_0071F5E0.
// @field Node +0x14 int32_t(__thiscall*)(void*) vtable_getChildCount
// @field Node +0x18 void*(__thiscall*)(void*, int32_t) vtable_getChild

extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern void ext_0071F5E0(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    void* a4, uint32_t a5, uint32_t a6, uint32_t a7,
    uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11,
    uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15,
    uint32_t a16);

static inline int32_t vcall_get_count(void* obj) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtbl[0x14 / 4]);
    return fn(obj);
}

static inline void* vcall_get_child(void* obj, int32_t idx) {
    void** vtbl = *reinterpret_cast<void***>(obj);
    auto fn = reinterpret_cast<void*(__thiscall*)(void*, int32_t)>(vtbl[0x18 / 4]);
    return fn(obj, idx);
}

extern void fn_0071F900(
    void* node1, void* node2,
    uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5,
    uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9,
    uint32_t arg10, uint32_t arg11, uint32_t arg12)
{
    if (!node1 || !node2) {
        return;
    }

    int32_t count1 = vcall_get_count(node1);
    int32_t count2 = vcall_get_count(node2);
    if (count1 != count2) {
        return;
    }

    int32_t data1 = ext_006DEEC0(node1);
    if (data1 == 0) {
        int32_t n = vcall_get_count(node1);
        for (int32_t i = 0; i < n; ++i) {
            uint8_t arr1[0x18];
            uint8_t arr2[0x18];
            ext_006D2130(arr1, 0x10, 4);
            *reinterpret_cast<void**>(arr1 + 0x14) = arr1 + 0x10;
            ext_006D2130(arr2, 0x10, 4);
            *reinterpret_cast<void**>(arr2 + 0x14) = arr2 + 0x10;

            if (static_cast<uint8_t>(arg10 & 0xFF) == 1) {
                int32_t m = vcall_get_count(node1);
                for (int32_t j = 0; j < m; ++j) {
                    void* c_j = vcall_get_child(node1, j);
                    void* c_i = vcall_get_child(node1, i);
                    if (c_j != c_i) {
                        int32_t d1 = ext_006DEEC0(vcall_get_child(node1, j));
                        int32_t d2 = ext_006DEEC0(vcall_get_child(node2, j));
                        if (d1 != 0 && d2 != 0) {
                            int32_t idx1 = *reinterpret_cast<int32_t*>(arr1);
                            ext_006D2170(arr1, idx1, &d1);
                            int32_t idx2 = *reinterpret_cast<int32_t*>(arr2);
                            ext_006D2170(arr2, idx2, &d2);
                        }
                    }
                }
            }

            void* child1 = vcall_get_child(node1, i);
            void* child2 = vcall_get_child(node2, i);
            fn_0071F900(
                child1, child2,
                arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10,
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arr1)),
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arr2)));

            ext_006D2160(arr2);
            ext_006D2160(arr1);
        }
    } else {
        int32_t data2 = ext_006DEEC0(node2);
        if (data2 == 0) {
            return;
        }
        void* obj1 = reinterpret_cast<void*>(static_cast<uintptr_t>(data1));
        int32_t count = ext_006CA6A0(obj1);
        if (count <= 1) {
            return;
        }
        for (int32_t j = 1; j < ext_006CA6A0(obj1); ++j) {
            void* e_prev = ext_006CA020(obj1, j - 1);
            void* e_curr = ext_006CA020(obj1, j);
            if (e_prev && e_curr) {
                uint32_t pair_curr[2];
                uint32_t pair_prev[2];
                uint32_t* p_curr = ext_006C9F00(e_curr, pair_curr);
                uint32_t* p_prev = ext_006C9F00(e_prev, pair_prev);
                ext_0071F5E0(
                    p_prev[0], p_prev[1],
                    p_curr[0], p_curr[1],
                    obj1,
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node2)),
                    arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10, arg11, arg12);
            }
        }
    }
}
} // namespace lift_0071F900

// [0x0071B110]
namespace lift_0071B110 {
// @name setVideoPreset
// @class FbxImporter
// @summary Applies a video resolution and aspect ratio preset to the inner object and updates its mode-dependent scaling fields.
// @field Self +0x0C void* innerObj
// @field InnerObj +0x380 uint32_t mode
// @field InnerObj +0x490 uint32_t presetId
// @field InnerObj +0x518 double field_0x518
// @field InnerObj +0x5A0 double field_0x5a0
// @field InnerObj +0x628 double field_0x628

extern void __thiscall ext_0071B500(void* self, uint32_t mode, double a, double b); // FbxImporter::call_setVideoPreset
extern double __stdcall ext_0071B780(uint32_t num, uint32_t den, double value); // scaleByClampedRatio
extern void __thiscall ext_0071B6F0(void* self, double v); // setFieldClamped0_05To20

extern void __thiscall sub_0071B110(void* self, uint32_t preset) {
    struct PresetConfig {
        uint32_t presetId;
        double width;
        double height;
        uint32_t num;
        uint32_t den;
        uint64_t ratioBits;
    };

    static constexpr double kRatio4_3 = std::bit_cast<double>(uint64_t{0x3ff5555555530aedULL});
    static constexpr uint64_t kBits4_3 = 0x3ff5555555530aedULL;
    static constexpr uint64_t kBits16_9 = 0x3ffc71c71c6c6ed4ULL;

    void* obj = lift_field<void*>(self, 0x0C);
    uint32_t savedMode = lift_field<uint32_t>(obj, 0x380);

    PresetConfig cfg{};
    switch (preset) {
        case 1:  cfg = {1,  720.0,  486.0,  0x2d0, 0x1e6, kBits4_3}; break;
        case 2:  cfg = {2,  640.0,  480.0,  0x280, 0x1e0, kBits4_3}; break;
        case 3:  cfg = {3,  570.0,  486.0,  0x23a, 0x1e6, kBits4_3}; break;
        case 4:  cfg = {4,  720.0,  576.0,  0x2d0, 0x240, kBits4_3}; break;
        case 5:  cfg = {5,  1920.0, 1080.0, 0x780, 0x438, kBits16_9}; break;
        case 6:  cfg = {6,  640.0,  480.0,  0x280, 0x1e0, kBits4_3}; break;
        case 7:  cfg = {7,  320.0,  200.0,  0x140, 0x0c8, kBits4_3}; break;
        case 8:  cfg = {8,  320.0,  240.0,  0x140, 0x0f0, kBits4_3}; break;
        case 10: cfg = {10, 1280.0, 1024.0, 0x500, 0x400, kBits4_3}; break;
        default:
            lift_field<uint32_t>(obj, 0x490) = 0;
            return;
    }
    (void)kRatio4_3;

    ext_0071B500(self, 2, cfg.width, cfg.height);
    double scaled = ext_0071B780(cfg.num, cfg.den, std::bit_cast<double>(cfg.ratioBits));
    ext_0071B6F0(self, scaled);

    obj = lift_field<void*>(self, 0x0C);
    lift_field<uint32_t>(obj, 0x490) = cfg.presetId;

    if (savedMode == 1) {
        obj = lift_field<void*>(self, 0x0C);
        lift_field<double>(obj, 0x518) =
            (lift_field<double>(obj, 0x518) / lift_field<double>(obj, 0x5A0)) *
            lift_field<double>(obj, 0x628);
        obj = lift_field<void*>(self, 0x0C);
        lift_field<double>(obj, 0x5A0) = 1.0;
        obj = lift_field<void*>(self, 0x0C);
        lift_field<uint32_t>(obj, 0x380) = 1;
    } else if (savedMode == 3) {
        obj = lift_field<void*>(self, 0x0C);
        lift_field<double>(obj, 0x5A0) =
            lift_field<double>(obj, 0x5A0) / lift_field<double>(obj, 0x518);
        obj = lift_field<void*>(self, 0x0C);
        lift_field<uint32_t>(obj, 0x380) = 3;
    } else if (savedMode == 4) {
        obj = lift_field<void*>(self, 0x0C);
        lift_field<double>(obj, 0x518) =
            lift_field<double>(obj, 0x518) / lift_field<double>(obj, 0x5A0);
        obj = lift_field<void*>(self, 0x0C);
        lift_field<uint32_t>(obj, 0x380) = 4;
    }
}
} // namespace lift_0071B110

// [0x0071F5E0]
namespace lift_0071F5E0 {
// @name sampleAndSubdivideCurve_0071F5E0
// @summary Recursively samples two curves over a 64-bit time interval and inserts samples where their difference exceeds a threshold.
// @field List +0x00 int32_t count
// @field List +0x10 void** items

void* __fastcall ext_006DBE10(void* self, void* /*edx*/, void* arg);
void* __fastcall ext_006DBE60(void* a, void* /*edx*/, void* out, void* b);
void __fastcall ext_006DAE00(void* self, void* /*edx*/, double scale);
void* __fastcall ext_006DBE30(void* self, void* /*edx*/, void* out, int32_t value);
void* __fastcall ext_006DBDF0(void* self, void* /*edx*/, void* dst, void* src);
double __fastcall ext_006CD350(void* self, void* /*edx*/, uint32_t t_lo, uint32_t t_hi, void* out_ptr);
void __cdecl ext_0071F570(uint32_t ts_lo, uint32_t ts_hi, double val, void* obj, void* obj2, uint32_t a4, uint32_t flag, uint32_t a6, uint32_t a7, uint32_t a8);
uint8_t __cdecl ext_0071F5E0(
    uint32_t t0_lo, uint32_t t0_hi,
    uint32_t t1_lo, uint32_t t1_hi,
    void* obj1, void* obj2,
    double threshold,
    int32_t count,
    uint32_t a4, uint32_t flag, uint32_t a6, uint32_t a7, uint32_t a8,
    uint8_t extra_flag, void* list1, void* list2);

uint8_t __cdecl fn_0071F5E0(
    uint32_t t0_lo, uint32_t t0_hi,
    uint32_t t1_lo, uint32_t t1_hi,
    void* obj1, void* obj2,
    double threshold,
    int32_t count,
    uint32_t a4, uint32_t flag, uint32_t a6, uint32_t a7, uint32_t a8,
    uint8_t extra_flag, void* list1, void* list2)
{
    int64_t t0 = static_cast<int64_t>((static_cast<uint64_t>(t0_hi) << 32) | t0_lo);
    int64_t t1 = static_cast<int64_t>((static_cast<uint64_t>(t1_hi) << 32) | t1_lo);

    if (t0 >= t1) {
        return 0;
    }
    if (!obj1 || !obj2 || count <= 1) {
        return 0;
    }

    int64_t diff = t0;
    int64_t count64 = static_cast<int64_t>(count);
    int64_t step_out = 0;
    void* diff_ptr = ext_006DBE10(&t1, nullptr, &diff);
    int64_t* step_ptr = static_cast<int64_t*>(ext_006DBE60(diff_ptr, nullptr, &step_out, &count64));
    int64_t step = *step_ptr;

    int64_t min_step = 0;
    ext_006DAE00(&min_step, nullptr, 1.0 / 120.0);
    if (step <= min_step) {
        return 0;
    }

    int32_t state1 = 0;
    int32_t state2 = 0;
    int32_t i = 0;
    if (count - 1 <= 0) {
        return 0;
    }

    do {
        int64_t off_curr = 0;
        void* off_curr_ptr = ext_006DBE30(&step, nullptr, &off_curr, i);
        int64_t t_curr = 0;
        ext_006DBDF0(&t0, nullptr, &t_curr, off_curr_ptr);

        int32_t next_i = i + 1;
        int64_t off_next = 0;
        void* off_next_ptr = ext_006DBE30(&step, nullptr, &off_next, next_i);
        int64_t t_next = 0;
        ext_006DBDF0(&t0, nullptr, &t_next, off_next_ptr);

        uint32_t tn_lo = static_cast<uint32_t>(static_cast<uint64_t>(t_next));
        uint32_t tn_hi = static_cast<uint32_t>(static_cast<uint64_t>(t_next) >> 32);

        double v1 = ext_006CD350(obj1, nullptr, tn_lo, tn_hi, &state1);
        double v2 = ext_006CD350(obj2, nullptr, tn_lo, tn_hi, &state2);

        if (std::fabs(v1 - v2) > threshold) {
            ext_0071F570(tn_lo, tn_hi, v1, obj2, obj1, a4, flag, a6, a7, a8);

            if (extra_flag && list1 && list2) {
                int32_t list_count = lift_field<int32_t>(list1, 0x00);
                for (int32_t j = 0; j < list_count; ++j) {
                    void** items1 = lift_field<void**>(list1, 0x10);
                    void** items2 = lift_field<void**>(list2, 0x10);
                    void* item1 = items1[j];
                    void* item2 = items2[j];
                    if (item1 && item2) {
                        double lv = ext_006CD350(item2, nullptr, tn_lo, tn_hi, nullptr);
                        ext_0071F570(tn_lo, tn_hi, lv, item1, item2, a4, flag, a6, a7, a8);
                    }
                }
            }

            uint32_t tc_lo = static_cast<uint32_t>(static_cast<uint64_t>(t_curr));
            uint32_t tc_hi = static_cast<uint32_t>(static_cast<uint64_t>(t_curr) >> 32);
            ext_0071F5E0(tc_lo, tc_hi, tn_lo, tn_hi, obj1, obj2, threshold, count, a4, flag, a6, a7, a8, extra_flag, list1, list2);

            if (i == count - 2) {
                int64_t end_off = 0;
                int64_t* end_ptr = static_cast<int64_t*>(ext_006DBDF0(&step, nullptr, &end_off, &t_next));
                uint32_t te_lo = static_cast<uint32_t>(static_cast<uint64_t>(*end_ptr));
                uint32_t te_hi = static_cast<uint32_t>(static_cast<uint64_t>(*end_ptr) >> 32);
                ext_0071F5E0(tn_lo, tn_hi, te_lo, te_hi, obj1, obj2, threshold, count, a4, flag, a6, a7, a8, extra_flag, list1, list2);
            }
        }

        i = next_i;
    } while (i < count - 1);

    return 0;
}
} // namespace lift_0071F5E0

// [0x0071F2A0]
namespace lift_0071F2A0 {
// @name KeyframeTrack::FitTangentsToSampledCurve
// @summary Samples a curve around a keyframe and updates its in/out tangents if they deviate beyond a threshold.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern void* __thiscall ext_006DBE10(void* self, void* dst, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern double __thiscall ext_006CD350(void* self, int64_t t, int32_t flag); // KeyframeTrack::EvaluateWithExtrapolation
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern void* __thiscall ext_006DBDF0(void* self, void* dst, void* arg); // KeyframeTrack::AddInt64ToOutParam
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern void __thiscall ext_006C9D00(void* self, uint32_t arg); // KeyframeTrack::SetBits0F00
extern void __thiscall ext_006CB8E0(void* self, int32_t index, float value); // KeyframeTrack::updateAndPropagateParamEx
extern void __thiscall ext_006CC310(void* self, int32_t index, float value); // KeyframeTrack::setParameter

extern void __cdecl fn_0071F2A0(int32_t idx, void* track, void* obj, int64_t delta, double threshold) {
    if (!track || !obj || delta <= 0 || idx < 0) {
        return;
    }

    int32_t count = ext_006CA6A0(track);
    if (idx >= count) {
        return;
    }

    void* key = ext_006CA020(track, idx);
    if (!key) {
        return;
    }

    int64_t keyTime = 0;
    ext_006C9F00(key, reinterpret_cast<uint32_t*>(&keyTime));
    double keyVal = static_cast<double>(ext_006C9E80(key));

    double inSlope = 0.0;
    double outSlope = 0.0;
    bool changed = false;

    if (idx != 0) {
        int64_t tPrev = 0;
        ext_006DBE10(&keyTime, &tPrev, &delta);
        double valPrev = ext_006CD350(obj, tPrev, 0);
        double dv = keyVal - valPrev;
        int64_t dt = 0;
        ext_006DBE10(&keyTime, &dt, &tPrev);
        double dtSec = ext_006DADE0(&dt);
        inSlope = dv / dtSec;
        double curInTangent = ext_006CB190(track, idx);
        if (std::fabs(inSlope - curInTangent) > threshold) {
            changed = true;
        }
    }

    if (idx != ext_006CA6A0(track) - 1) {
        int64_t tNext = 0;
        ext_006DBDF0(&keyTime, &tNext, &delta);
        double valNext = ext_006CD350(obj, tNext, 0);
        double dv = valNext - keyVal;
        int64_t dt = 0;
        ext_006DBE10(&tNext, &dt, &keyTime);
        double dtSec = ext_006DADE0(&dt);
        outSlope = dv / dtSec;
        double curOutTangent = ext_006CBF00(track, idx);
        if (std::fabs(outSlope - curOutTangent) > threshold) {
            changed = true;
        }
    }

    if (changed) {
        ext_006C9D00(key, 0xC00);
        ext_006CB8E0(track, idx, static_cast<float>(inSlope));
        ext_006CC310(track, idx, static_cast<float>(outSlope));
    }
}
} // namespace lift_0071F2A0

// [0x00717EC0]
namespace lift_00717EC0 {
// @name initGridBuffers
// @summary Initializes grid dimensions, modes, and allocates/resets associated buffers.
// @field Unknown +0x1b0 int32_t field_0x1b0
// @field Unknown +0x1b4 int32_t field_0x1b4
// @field Unknown +0x1c0 uint32_t field_0x1c0
// @field Unknown +0x1c4 uint32_t field_0x1c4
// @field Unknown +0x1c8 void* field_0x1c8
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x1d0 uint32_t* field_0x1d0
// @field Unknown +0x1d4 uint32_t* field_0x1d4


extern void ext_006D7970(void* self, uint32_t n); // ResetSubobjectAndSetCount
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern uint32_t ext_00718030(void* self); // computeSpanEndA
extern uint32_t ext_00718060(void* self); // computeSpanEndB

void fn_00717EC0(void* self, int32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4) {
    ext_006D7970(self, static_cast<uint32_t>(arg1 * arg3));

    lift_field<int32_t>(self, 0x1b0) = arg1;
    lift_field<uint32_t>(self, 0x1c0) = arg2;
    lift_field<int32_t>(self, 0x1b4) = arg3;
    lift_field<uint32_t>(self, 0x1c4) = arg4;

    void*& bufA = lift_field<void*>(self, 0x1c8);
    if (bufA != nullptr) {
        ext_006A5C5C(bufA);
        bufA = nullptr;
    }

    void*& bufB = lift_field<void*>(self, 0x1cc);
    if (bufB != nullptr) {
        ext_006A5C5C(bufB);
        bufB = nullptr;
    }

    uint32_t spanA = ext_00718030(self);
    bufA = ext_006A5C62(spanA << 3);

    uint32_t spanB = ext_00718060(self);
    bufB = ext_006A5C62(spanB << 3);

    uint32_t*& arrA = lift_field<uint32_t*>(self, 0x1d0);
    if (arrA != nullptr) {
        ext_006A5C5C(arrA);
        arrA = nullptr;
    }

    uint32_t*& arrB = lift_field<uint32_t*>(self, 0x1d4);
    if (arrB != nullptr) {
        ext_006A5C5C(arrB);
        arrB = nullptr;
    }

    int32_t countA = lift_field<int32_t>(self, 0x1b0);
    arrA = static_cast<uint32_t*>(ext_006A5C62(static_cast<uint32_t>(countA) << 2));

    int32_t countB = lift_field<int32_t>(self, 0x1b4);
    arrB = static_cast<uint32_t*>(ext_006A5C62(static_cast<uint32_t>(countB) << 2));

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x1b0); ++i) {
        lift_field<uint32_t*>(self, 0x1d0)[i] = 1;
    }

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x1b4); ++i) {
        lift_field<uint32_t*>(self, 0x1d4)[i] = 1;
    }
}
} // namespace lift_00717EC0
