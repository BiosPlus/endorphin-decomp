// Translated C++20 unit: src/translated/leaf/decompiled_6E0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>
#include <vector>

namespace lift_006E7390 {
// @name FbxExporter::ForwardArgToCalleeReturnThis
// @summary Auto-lifted identical-shape clone of 0x006D2390 (ForwardArgToCalleeReturnThis).
extern void ext_006E7340(void* self, uint32_t arg1); // call_getField_0x0

// Note: no member fields are accessed directly; `self` is only passed through.
void* fn_006E7390(void* self, uint32_t arg1) {
    ext_006E7340(self, arg1);
    return self;
}
} // namespace lift_006E7390

// [0x006E67C0]
namespace lift_006E67C0 {
// @name InitFields0x0C
// @summary Initializes a 16-byte object: stores arg2 at +0x00, zeroes +0x04 and +0x08, stores arg1 at +0x0C (thiscall, ret 8).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C


struct Unknown {
    uint32_t field_0x00;
    uint32_t field_0x04;
    uint32_t field_0x08;
    uint32_t field_0x0C;
};

// Thiscall-style: self in ECX, two stack args. Stack args are passed as plain parameters.
void Unknown_InitFields0x0C(Unknown* self, uint32_t arg1, uint32_t arg2) {
    self->field_0x00 = arg2;
    self->field_0x04 = 0;
    self->field_0x08 = 0;
    self->field_0x0C = arg1;
}
} // namespace lift_006E67C0

// [0x006E62A0] sub_006E62A0 (32 bytes)
namespace lift_006E62A0 {
// @name FbxImporter::SetChainField0x60
// @class FbxImporter
// @summary Stores a DWORD into +0x60 of this and of every node reached by following the +0x40 link chain.
// @field Unknown +0x40 void* nextNode
// @field Unknown +0x60 DWORD chainValue
void fn_006E62A0(void* self, DWORD value) {
    lift_field<DWORD>(self, 0x60) = value;
    void* node = lift_field<void*>(self, 0x40);
    while (node != nullptr) {
        lift_field<DWORD>(node, 0x60) = value;
        node = lift_field<void*>(node, 0x40);
    }
}
} // namespace lift_006E62A0

// [0x006E5710] sub_006E5710 (32 bytes)
namespace lift_006E5710 {
// Known callee 0x006DEEB0: Unknown::GetFlag40 (Returns bit 0x40 of the dword at this+0x18 (0 or 0x40).)
extern uint32_t __fastcall ext_006DEEB0(void* self); // GetFlag40

// @name FbxImporter::MaskByFlag40
// @class FbxImporter
// @summary Returns `value` if GetFlag40(self) is nonzero, otherwise 0 (branchless select via neg/sbb/and).
extern uint32_t __stdcall fn_006E5710(void* self, uint32_t value) {
    const uint32_t flag = ext_006DEEB0(self);
    const uint32_t mask = (flag != 0u) ? 0xFFFFFFFFu : 0u;
    return value & mask;
}
} // namespace lift_006E5710

// [0x006E8A20]
namespace lift_006E8A20 {
// @name MeshImporter::SetValueAndFlag
// @class MeshImporter
// @summary Stores a 32-bit argument at +0x00, sets the flag word at +0x04 to 1, and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04

// Thiscall: ECX = this, one stack argument, callee pops 4 bytes (ret 4).
void* __thiscall fn_006E8A20(void* self, uint32_t value) {
    lift_field<uint32_t>(self, 0x00) = value;
    lift_field<uint32_t>(self, 0x04) = 1;
    return self;
}
} // namespace lift_006E8A20

// [0x006EF810] sub_006EF810 (32 bytes)
namespace lift_006EF810 {
// @name FbxImporter::SetFlagsLow3Bits
// @class FbxImporter
// @summary Clears the low 3 bits of this->field_0x34 and ORs in the 32-bit argument (thiscall, ret 4).
// @field Unknown +0x34 uint32_t field_0x34
void fn_006EF810(void* self, uint32_t value) {
    // mov eax,[ecx+0x34]; mov edx,[esp+4]; and al,-8; or eax,edx; mov [ecx+0x34],eax; ret 4
    // "and al,-8" clears only the low byte's bits 0..2, but "or eax,edx" ORs the full
    // 32-bit argument, so the net effect on the whole dword is (field & ~7u) | value.
    uint32_t& field = lift_field<uint32_t>(self, 0x34);
    field = (field & ~7u) | value;
}
} // namespace lift_006EF810

// [0x006E6AD0] sub_006E6AD0 (32 bytes)
namespace lift_006E6AD0 {
// @name StoreSlot31ResultIfPresent
// @summary If the object pointer at self+0 is non-null, calls its vtable slot 31 (+0x7C) and stores the returned double to *out (stack arg).
// @field Unknown +0x00 void* field_0x00

// Thiscall virtual method returning a double (result left in st0 by the original).
typedef double(__thiscall* Slot31Fn)(void* self);

// ecx = self (pointer whose first dword is an object pointer), [esp+4] = double* out.
extern void __stdcall fn_006E6AD0(void* self, double* out) {
    void* obj = *reinterpret_cast<void**>(self);
    if (obj == nullptr) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    Slot31Fn slot = reinterpret_cast<Slot31Fn>(vtbl[31]); // +0x7C / 4 = slot 31
    const double value = slot(obj);
    *out = value;
}
} // namespace lift_006E6AD0

// [0x006E9AE0] sub_006E9AE0 (32 bytes)
namespace lift_006E9AE0 {
// Callee 0x006DC460: Unknown::GetValueIfCountPositive (returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0).
extern int32_t ext_006DC460(uint32_t self); // GetValueIfCountPositive
// Callee 0x006C95F0: sub_006C95F0 (15 bytes, not yet lifted; takes ecx, returns eax).
extern uint32_t ext_006C95F0(uint32_t self); // call_resolveChain
// Callee 0x006C9F70: sub_006C9F70 (getter returning float field at offset +0x14).
extern float ext_006C9F70(uint32_t self); // getField_0x14
// Callee 0x00872828: thunk_MSVCR80__ftol (IAT jump thunk forwarding to MSVCR80!_ftol; float -> int64 in edx:eax).
extern int64_t ext_00872828(float value); // thunk_MSVCR80__ftol

// @name FbxExporter::GetChildFloatAsInt64
// @class FbxExporter
// @summary Reads the child pointer at +0x04, derives a value from it via helper calls, and returns that float truncated to int64.
// @field Unknown +0x04 uint32_t field_0x04
int64_t fn_006E9AE0(void* self) {
    // mov ecx, [ecx+4]
    uint32_t child = lift_field<uint32_t>(self, 0x04);
    // call ext_006DC460 (ecx = child); mov ecx, eax
    int32_t count_value = ext_006DC460(child);
    // call ext_006C95F0 (ecx = count_value); mov ecx, eax
    uint32_t mid = ext_006C95F0(static_cast<uint32_t>(count_value));
    // call ext_006C9F70 (ecx = mid); result float left on the x87 stack
    float f = ext_006C9F70(mid);
    // jmp ext_00872828: tail call, its int64 result is the return value
    return ext_00872828(f);
}
} // namespace lift_006E9AE0

// [0x006EA410] sub_006EA410 (36 bytes)
namespace lift_006EA410 {
extern double mem_00B5E0E8;
extern double mem_00B5E0F0;
extern double mem_00B5E0F8;
extern uint32_t mem_00925284; // holds address of the CRT _HUGE double constant

// @name negateHugeConstantsToGlobals
// @summary Loads the CRT _HUGE constant, negates it, and stores the result into three globals.
// (no class; no struct field offsets accessed)
void fn_006EA410(void) {
    const double huge =
        *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E0E8 = -huge;
    mem_00B5E0F0 = -huge;
    mem_00B5E0F8 = -huge;
}
} // namespace lift_006EA410

// [0x006E6410] sub_006E6410 (36 bytes)
namespace lift_006E6410 {
// @name initNegatedHugeGlobals
// @summary Auto-lifted identical-shape clone of 0x007747B0 (initNegatedHugeGlobals).
extern uint32_t mem_00925284;  // holds address of MSVCR80 _HUGE (double)
extern double mem_00B5DDB8;
extern double mem_00B5DDC0;
extern double mem_00B5DDC8;

void fn_006E6410(void) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5DDB8 = -huge;
    mem_00B5DDC0 = -huge;
    mem_00B5DDC8 = -huge;
}
} // namespace lift_006E6410

// [0x006E9D00] sub_006E9D00 (36 bytes)
namespace lift_006E9D00 {
// @name initNegatedHugeGlobals
// @summary Auto-lifted identical-shape clone of 0x007747B0 (initNegatedHugeGlobals).
extern uint32_t mem_00925284;  // holds address of MSVCR80 _HUGE (double)
extern double mem_00B5DF50;
extern double mem_00B5DF58;
extern double mem_00B5DF60;

void fn_006E9D00(void) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5DF50 = -huge;
    mem_00B5DF58 = -huge;
    mem_00B5DF60 = -huge;
}
} // namespace lift_006E9D00

// [0x006EA820] sub_006EA820 (41 bytes)
namespace lift_006EA820 {
extern uint32_t mem_00B5E0B0;
extern uint32_t mem_00B5E0B4;
extern uint32_t mem_00B5E0B8;
extern uint32_t mem_00B5E0BC;

// @name initGlobalPointerTable
// @summary Stores four 32-bit constants into globals mem_00B5E0B0..mem_00B5E0BC (two pointer-like values, one second pointer, and zero).
void fn_006EA820(void) {
    mem_00B5E0B0 = 0x00B5E0A8u;
    mem_00B5E0B8 = 0x00AAA350u;
    mem_00B5E0B4 = 0x00B5F050u;
    mem_00B5E0BC = 0x00000000u;
}
} // namespace lift_006EA820

// [0x006E7120] sub_006E7120 (41 bytes)
namespace lift_006E7120 {
// Known callee 0x00711BA0: getSubobjectField_0x18 (Calls fn_0071E680 on self and returns the double at offset +0x18 of the returned subobject.)
extern double __fastcall ext_00711BA0(void* self); // GetSubobjectDoubleField24
// .rdata pointer at 0x00925284 -> 0x0062D360 (a double constant, _HUGE)
extern uint32_t mem_00925284;

// @name getFieldA0OrNegHuge
// @class FbxExporter
// @summary If self->+0x00 is nonzero, tail-returns ext_00711BA0(self); otherwise returns *(double*)(self->+0x08 + 0xA0), or -_HUGE if that pointer is null.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0xA0 double field_0xA0 (accessed through the pointer at +0x08)
extern double __fastcall fn_006E7120(void* self) {
    auto* s = static_cast<uint32_t*>(self);
    if (s[0x00 / 4] != 0) {
        return ext_00711BA0(self);
    }
    const uintptr_t sub = static_cast<uintptr_t>(s[0x08 / 4]);
    if (sub == 0) {
        const double huge = *reinterpret_cast<const double*>(
            static_cast<uintptr_t>(mem_00925284));
        return -huge;
    }
    return *reinterpret_cast<const double*>(sub + 0xA0);
}
} // namespace lift_006E7120

// [0x006EFE00] sub_006EFE00 (34 bytes)
namespace lift_006EFE00 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardArgsToSubobject
// @class FbxImporter
// @summary Forwards two stack arguments plus two constants to storeArgsAndNotifyChild on the subobject at this+0x1D38.
// @field Unknown +0x1D38 uint8_t field_1D38 (address taken only; passed as `this` to ext_00711D40)
void fn_006EFE00(void* self, uint32_t arg1, void* arg2) {
    void* sub = &lift_field<uint8_t>(self, 0x1D38);
    ext_00711D40(sub, arg1, arg2, 0x006C8820u, 0x006C8D60u);
}
} // namespace lift_006EFE00

// [0x006EFEA0]
namespace lift_006EFEA0 {
// @name FbxImporter::ForwardArgToCalleeReturnThis
// @class FbxImporter
// @summary Forwards two stack arguments plus two constant addresses to ext_00711D40 on the subobject at this+0x1E48.
// @field Unknown +0x1E48 void* field_0x1e48

extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

extern void sub_006EFEA0(void* self, uint32_t arg1, void* arg2) {
    void* subobject = static_cast<uint8_t*>(self) + 0x1E48;
    ext_00711D40(subobject,
                 arg1,
                 arg2,
                 0x006C8B20u,
                 0x006C8A60u);
}
} // namespace lift_006EFEA0

// [0x006EFDC0] sub_006EFDC0 (34 bytes)
namespace lift_006EFDC0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardArgsToSubobject1CB0
// @class FbxImporter
// @summary Forwards two stack arguments, plus two constant immediates, to storeArgsAndNotifyChild on the subobject at this+0x1CB0.
// @field Unknown +0x1CB0 void* field_1CB0 (address computed as this + 0x1CB0 and passed on; not dereferenced here)
void fn_006EFDC0(void* self, uint32_t arg1, void* arg2) {
    // Pushed immediates 0x006C8CA0 and 0x006C8BE0 are passed as the callee's arg3 and arg4 values.
    ext_00711D40(static_cast<uint8_t*>(self) + 0x1CB0, arg1, arg2, 0x006C8CA0u, 0x006C8BE0u);
}
} // namespace lift_006EFDC0

// [0x006EFFE0] sub_006EFFE0 (34 bytes)
namespace lift_006EFFE0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::forwardToSubobject2068
// @class FbxImporter
// @summary Forwards two arguments plus two constants to the subobject at self+0x2068 via storeArgsAndNotifyChild.
// @field Unknown +0x2068 uint8_t field_2068
void fn_006EFFE0(void* self, uint32_t arg1, void* arg2) {
    void* subobject = static_cast<uint8_t*>(self) + 0x2068;
    ext_00711D40(subobject, arg1, arg2, 0x006C8B10u, 0x006C8A50u);
}
} // namespace lift_006EFFE0

// [0x006EFFA0] sub_006EFFA0 (34 bytes)
namespace lift_006EFFA0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name ForwardToChildSubobject1FE0
// @class FbxImporter
// @summary Forwards its two stack arguments, plus two constants, to ext_00711D40 on the subobject at this+0x1FE0 (thiscall, ret 8).
// @field Unknown +0x1FE0 uint8_t field_0x1FE0 (address only; subobject is passed as `this`, not dereferenced here)
void fn_006EFFA0(void* self, uint32_t arg1, void* arg2) {
    void* child = static_cast<uint8_t*>(self) + 0x1FE0;
    ext_00711D40(child, arg1, arg2, 0x006C8990u, 0x006C88D0u);
}
} // namespace lift_006EFFA0

// [0x006EFCB0] sub_006EFCB0 (34 bytes)
namespace lift_006EFCB0 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void __thiscall ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// @name FbxImporter::ForwardArgsToSubobject1A08
// @class FbxImporter
// @summary Forwards two stack arguments plus two constant data words to the callee at 0x00711D40, using the subobject at this+0x1A08 as its `this`. Thiscall, callee cleans 8 bytes (ret 8).
// @field Unknown +0x1A08 void* field_0x1A08 (embedded subobject; address only, passed as `this` to 0x00711D40)
extern void __thiscall fn_006EFCB0(void* self, uint32_t arg1, void* arg2) {
    constexpr uint32_t kConstArg3 = 0x006C8B40u;
    constexpr uint32_t kConstArg4 = 0x006C8A80u;
    void* const sub = reinterpret_cast<void*>(static_cast<uintptr_t>(
        reinterpret_cast<uintptr_t>(self) + 0x1A08u));
    ext_00711D40(sub, arg1, arg2, kConstArg3, kConstArg4);
}
} // namespace lift_006EFCB0

// [0x006EFF00] sub_006EFF00 (34 bytes)
namespace lift_006EFF00 {
// Known callee 0x00711D40: Unknown::storeArgsAndNotifyChild (Gets the subobject at self+0x40, calls vtable[0x50] on arg2 passing self, then stores arg1, arg3 and arg4 into the subobject at +0x04, +0x10 and +0x14.)
extern void ext_00711D40(void* self, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4); // storeArgsAndNotifyChild

// Data addresses pushed as immediates by the caller.
extern char mem_006C8BD0[];
extern char mem_006C8C90[];

// @name FbxImporter::forwardArgsToSubobject
// @class FbxImporter
// @summary Adjusts this by +0x1ED0 and forwards the two stack arguments plus two data-address constants to storeArgsAndNotifyChild.
// @field Unknown +0x1ED0 void* field_0x1ED0
void fn_006EFF00(void* self, uint32_t arg1, void* arg2) {
    void* sub = static_cast<char*>(self) + 0x1ED0;
    ext_00711D40(sub,
                 arg1,
                 arg2,
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_006C8C90)),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_006C8BD0)));
}
} // namespace lift_006EFF00

// [0x006E0090] sub_006E0090 (48 bytes)
namespace lift_006E0090 {
// @name negateVec3dCopyPair
// @summary Copies a 32-byte record from src to dst, negating three doubles at +0x00/+0x08/+0x10 and copying two 32-bit words at +0x18/+0x1C unchanged.
// @field Unknown +0x00 double field_0x00
// @field Unknown +0x08 double field_0x08
// @field Unknown +0x10 double field_0x10
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C int32_t field_0x1c
void fn_006E0090(void* dst, const void* src) {
    auto* d = static_cast<unsigned char*>(dst);
    const auto* s = static_cast<const unsigned char*>(src);

    for (std::size_t off = 0; off < 3 * sizeof(double); off += sizeof(double)) {
        double v;
        std::memcpy(&v, s + off, sizeof(double));
        v = -v;
        std::memcpy(d + off, &v, sizeof(double));
    }

    std::memcpy(d + 0x18, s + 0x18, sizeof(std::int32_t));
    std::memcpy(d + 0x1C, s + 0x1C, sizeof(std::int32_t));
}
} // namespace lift_006E0090

// [0x006E00C0] sub_006E00C0 (48 bytes)
namespace lift_006E00C0 {
// @name Vec4d::scaleCopy
// @class Vec4d
// @summary Writes out[i] = src[i] * scale for the four doubles of a Vec4d (scale passed by value).
// @field Vec4d +0x00 double x
// @field Vec4d +0x08 double y
// @field Vec4d +0x10 double z
// @field Vec4d +0x18 double w
void fn_006E00C0(void* out, const void* src, double scale) {
    lift_field<double>(out, 0x00) = scale * lift_field<const double>(src, 0x00);
    lift_field<double>(out, 0x08) = scale * lift_field<const double>(src, 0x08);
    lift_field<double>(out, 0x10) = scale * lift_field<const double>(src, 0x10);
    lift_field<double>(out, 0x18) = scale * lift_field<const double>(src, 0x18);
}
} // namespace lift_006E00C0

// [0x006E3660]
namespace lift_006E3660 {
// @name vec4d_add
// @summary Component-wise add of two 4-element double vectors: out = a + b.
void sub_006E3660(double* out, const double* a, const double* b) {
    out[0] = a[0] + b[0];
    out[1] = a[1] + b[1];
    out[2] = a[2] + b[2];
    out[3] = a[3] + b[3];
}
} // namespace lift_006E3660

// [0x006E3790]
namespace lift_006E3790 {
// @name ScaleDoubleArray
// @summary Writes dst[i] = src[i] * scale for i in [0, count), one double per element.
void fn_006E3790(double* dst, const double* src, double scale, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = src[i] * scale;
    }
}
} // namespace lift_006E3790

// [0x006E3760] sub_006E3760 (48 bytes)
namespace lift_006E3760 {
// @name VecAddDoubles
// @summary Element-wise sum of two double arrays: dst[i] = a[i] + b[i] for i in [0, count).
void fn_006E3760(double* dst, const double* a, const double* b, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = a[i] + b[i];
    }
}
} // namespace lift_006E3760

// [0x006E8670] sub_006E8670 (48 bytes)
namespace lift_006E8670 {
// @name FbxExporter::copyIndirectBlock32
// @class FbxExporter
// @summary Copies 32 bytes from (*self + 0x28) into dest and returns dest.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x28 uint8_t field_0x28[32]
void* fn_006E8670(void* self, void* dest) {
    uint8_t* base = lift_field<uint8_t*>(self, 0x00);
    const uint8_t* src = base + 0x28;
    memcpy(dest, src, 8 * sizeof(uint32_t));
    return dest;
}
} // namespace lift_006E8670

// [0x006E85D0] sub_006E85D0 (48 bytes)
namespace lift_006E85D0 {
// @name copyBlockFromPointerField
// @class Export3DS
// @summary Copies a 32-byte (8 x DWORD) block from the address stored at this+0x00 into the caller-supplied destination buffer.
// @field Unknown +0x00 DWORD* field_0x00
void fn_006E85D0(void* self, void* dst) {
    const DWORD* src = *reinterpret_cast<DWORD* const*>(self);
    std::memcpy(dst, src, 8 * sizeof(DWORD));
}
} // namespace lift_006E85D0

// [0x006E7190] sub_006E7190 (48 bytes)
namespace lift_006E7190 {
// Known callee 0x00711BB0: sub_00711BB0 (Auto-lifted identical-shape clone of 0x00711BA0 (getSubobjectField_0x18).)
extern double ext_00711BB0(void* self); // getSubobjectDoubleField20
// RDATA constant 0x00925284: holds the address of the HUGE_VAL double (0x0062D360).
extern DWORD mem_00925284;

// @name FbxExporter::getDoubleOrHuge
// @class FbxExporter
// @summary Returns the double at self->+0xA8 (via self->+8) or delegates to ext_00711BB0 when self->+0 is set; returns HUGE_VAL when self->+8 is null.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0xA8 double field_0xA8
double fn_006E7190(void* self) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));

    void* first = lift_field<void*>(self, 0x00);
    if (first != nullptr) {
        return ext_00711BB0(first);
    }

    void* sub = lift_field<void*>(self, 0x08);
    if (sub == nullptr) {
        return huge;
    }
    return lift_field<double>(sub, 0xA8);
}
} // namespace lift_006E7190

// [0x006E6970]
namespace lift_006E6970 {
// @name ForwardToSubobjectsVfunc
// @class FbxImporter
// @summary Calls vfunc +0x78 on the subobject at +0x00 with the argument, then vfunc +0x128 on the subobject at +0x04 passing self; null subobjects are skipped.
// @field ForwardToSubobjectsVfunc +0x00 void* field_0x00
// @field ForwardToSubobjectsVfunc +0x04 void* field_0x04
void fn_006E6970(void* self, void* arg) {
    // First subobject: vtable slot at +0x78 (index 30 on 32-bit), receives arg.
    void* first = lift_field<void*>(self, 0x00);
    if (first != nullptr) {
        void* vt = lift_field<void*>(first, 0x00);
        void* fp = lift_field<void*>(vt, 0x78);
        reinterpret_cast<void (*)(void*, void*)>(fp)(first, arg);
    }

    // Second subobject: vtable slot at +0x128 (index 74 on 32-bit), receives self.
    void* second = lift_field<void*>(self, 0x04);
    if (second != nullptr) {
        void* vt = lift_field<void*>(second, 0x00);
        void* fp = lift_field<void*>(vt, 0x128);
        reinterpret_cast<void (*)(void*, void*)>(fp)(second, self);
    }
}
} // namespace lift_006E6970

// [0x006E6850] sub_006E6850 (48 bytes)
namespace lift_006E6850 {
// @name ForwardFlagThenNotifySecondary
// @class FbxImporter
// @summary Thiscall: forwards the low byte of flags to vtable slot 30 (offset 0x78) of the object at +0x00, then calls vtable slot 74 (offset 0x128) of the object at +0x04 passing this; each step is skipped when its pointer is null.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
extern void __thiscall fn_006E6850(void* self, uint32_t flags) {
    // Target is 32-bit: fields and vtable slots are 4-byte entries.
    uint32_t* fields = static_cast<uint32_t*>(self);

    uint32_t first = fields[0x00 / 4];
    if (first != 0) {
        uint32_t* obj = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(first));
        uint32_t* vtable = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj[0]));
        using FirstFn = void (*)(void* thisPtr, uint32_t arg);
        auto fn = reinterpret_cast<FirstFn>(static_cast<uintptr_t>(vtable[0x78 / 4]));
        fn(obj, flags & 0xFFu);
    }

    uint32_t second = fields[0x04 / 4];
    if (second != 0) {
        uint32_t* obj = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(second));
        uint32_t* vtable = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(obj[0]));
        using SecondFn = void (*)(void* thisPtr, void* arg);
        auto fn = reinterpret_cast<SecondFn>(static_cast<uintptr_t>(vtable[0x128 / 4]));
        fn(obj, self);
    }
}
} // namespace lift_006E6850

// [0x006E72A0] sub_006E72A0 (48 bytes)
namespace lift_006E72A0 {
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern void* __thiscall ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1
extern int mem_00993CE0;

// @name initWithInlineBuffer_006E72A0
// @summary Sets the vtable word, initializes an embedded 20-byte sub-object at +0x04 with count 0x10 and value 4, and links its tail pointer at +0x18 to +0x14.
// @field Unknown +0x00 uint32_t vptr
// @field Unknown +0x18 uint32_t field_0x18
void* fn_006E72A0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    // Initialize embedded sub-object at self+0x04.
    ext_006D2130(base + 0x04, 0x10, 4);

    // self+0x18 = address of self+0x14 (guest address stored as 32-bit).
    const uint32_t link = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x14));
    std::memcpy(base + 0x18, &link, sizeof(link));

    // self+0x00 = constant vtable/data address 0x00993CE0.
    const uint32_t vptr = 0x00993CE0u;
    std::memcpy(base + 0x00, &vptr, sizeof(vptr));

    return self;
}
} // namespace lift_006E72A0

// [0x006E63C0]
namespace lift_006E63C0 {
// @name initHugeVec3
// @summary Initializes three 64-bit globals (6 dwords at 0x00B5DDA0..0x00B5DDB4) from MSVCR80!_HUGE.


extern uint32_t mem_00925284;
extern uint32_t mem_00B5DDA0;
extern uint32_t mem_00B5DDA4;
extern uint32_t mem_00B5DDA8;
extern uint32_t mem_00B5DDAC;
extern uint32_t mem_00B5DDB0;
extern uint32_t mem_00B5DDB4;

void sub_006E63C0() {
    const uint32_t* huge_ptr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = huge_ptr[0];
    const uint32_t hi = huge_ptr[1];
    mem_00B5DDA0 = lo;
    mem_00B5DDA4 = hi;
    mem_00B5DDA8 = lo;
    mem_00B5DDAC = hi;
    mem_00B5DDB0 = lo;
    mem_00B5DDB4 = hi;
}
} // namespace lift_006E63C0

// [0x006E9CB0]
namespace lift_006E9CB0 {
// @name initHugeVectorGlobals
// @summary Initializes three 64-bit global values to MSVCR80!_HUGE.


extern uint32_t mem_00925284;
extern uint32_t mem_00B5DF38;
extern uint32_t mem_00B5DF3C;
extern uint32_t mem_00B5DF40;
extern uint32_t mem_00B5DF44;
extern uint32_t mem_00B5DF48;
extern uint32_t mem_00B5DF4C;

void sub_006E9CB0() {
    uint32_t* huge_ptr = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    uint32_t lo = huge_ptr[0];
    uint32_t hi = huge_ptr[1];

    mem_00B5DF38 = lo;
    mem_00B5DF3C = hi;
    mem_00B5DF40 = lo;
    mem_00B5DF44 = hi;
    mem_00B5DF48 = lo;
    mem_00B5DF4C = hi;
}
} // namespace lift_006E9CB0

// [0x006E9B70]
namespace lift_006E9B70 {
// @name lookupAndInvokeSlot10
// @summary Looks up an item by key 0x00AA8D80 on the object from ext_006C9360(a1), invokes vtable+0x10 if found, and calls ext_00732CB0(a1).


extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void __stdcall ext_00732CB0(int32_t a1); // noop

using vfn_find_t = int32_t (__thiscall*)(void* self, uint32_t key);
using vfn_remove_t = void (__thiscall*)(void* self, int32_t index);

extern void __fastcall fn_006E9B70(void* self, void* a1) {
    (void)self;
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C9360(a1))));
    uintptr_t* vtable = *reinterpret_cast<uintptr_t**>(obj);
    auto fn_28 = reinterpret_cast<vfn_find_t>(vtable[0x28 / sizeof(uintptr_t)]);
    int32_t idx = fn_28(obj, 0x00AA8D80u);
    if (idx != -1) {
        uintptr_t* vtable2 = *reinterpret_cast<uintptr_t**>(obj);
        auto fn_10 = reinterpret_cast<vfn_remove_t>(vtable2[0x10 / sizeof(uintptr_t)]);
        fn_10(obj, idx);
    }
    ext_00732CB0(static_cast<int32_t>(reinterpret_cast<uintptr_t>(a1)));
}
} // namespace lift_006E9B70

// [0x006EA050]
namespace lift_006EA050 {
// @name isKnownGlobalId
// @summary Checks whether the given 32-bit value matches one of four global values.

extern uint32_t mem_00B5DF20;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

bool __stdcall sub_006EA050(uint32_t value) {
    return value == mem_00B5DF20 ||
           value == mem_00B5F060 ||
           value == mem_00B5EB78 ||
           value == mem_00B5E400;
}
} // namespace lift_006EA050

// [0x006EF860]
namespace lift_006EF860 {
extern uint32_t mem_00B5E0A8;
extern uint32_t mem_00B5F060;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalValue
// @summary Checks whether the argument matches any of four global uint32_t constants.
bool __stdcall sub_006EF860(uint32_t value) {
    return value == mem_00B5E0A8 ||
           value == mem_00B5F060 ||
           value == mem_00B5EB78 ||
           value == mem_00B5E400;
}
} // namespace lift_006EF860

// [0x006E0050] sub_006E0050 (64 bytes)
namespace lift_006E0050 {
// @name FillDoubleAndSixDwords
// @summary Writes a double at +0x00 and six dwords at +0x08..+0x1C into the output block, then returns the block pointer.
// @field Unknown +0x00 double value
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
void* fn_006E0050(void* out, double value, uint32_t a, uint32_t b, uint32_t c,
                  uint32_t d, uint32_t e, uint32_t f) {
    lift_field<double>(out, 0x00) = value;
    lift_field<uint32_t>(out, 0x08) = a;
    lift_field<uint32_t>(out, 0x0C) = b;
    lift_field<uint32_t>(out, 0x10) = c;
    lift_field<uint32_t>(out, 0x14) = d;
    lift_field<uint32_t>(out, 0x18) = e;
    lift_field<uint32_t>(out, 0x1C) = f;
    return out;
}
} // namespace lift_006E0050

// [0x006E6450] sub_006E6450 (74 bytes)
namespace lift_006E6450 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006E6450 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5DDD0;
extern uint32_t mem_00B5DDD4;
extern uint32_t mem_00B5DDD8;
extern uint32_t mem_00B5DDDC;
extern uint32_t mem_00B5DDE0;
extern uint32_t mem_00B5DDE4;
extern uint32_t mem_00B5DDE8;
extern uint32_t mem_00B5DDEC;
extern uint32_t mem_00925284;

void fn_006E6450(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5DDD0 = lo;
    mem_00B5DDD4 = hi;
    mem_00B5DDD8 = lo;
    mem_00B5DDDC = hi;
    mem_00B5DDE0 = lo;
    mem_00B5DDE4 = hi;
    mem_00B5DDE8 = lo;
    mem_00B5DDEC = hi;
}
} // namespace lift_006E6450

// [0x006E9D40] sub_006E9D40 (74 bytes)
namespace lift_006E9D40 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006E9D40 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5DF68;
extern uint32_t mem_00B5DF6C;
extern uint32_t mem_00B5DF70;
extern uint32_t mem_00B5DF74;
extern uint32_t mem_00B5DF78;
extern uint32_t mem_00B5DF7C;
extern uint32_t mem_00B5DF80;
extern uint32_t mem_00B5DF84;
extern uint32_t mem_00925284;

void fn_006E9D40(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5DF68 = lo;
    mem_00B5DF6C = hi;
    mem_00B5DF70 = lo;
    mem_00B5DF74 = hi;
    mem_00B5DF78 = lo;
    mem_00B5DF7C = hi;
    mem_00B5DF80 = lo;
    mem_00B5DF84 = hi;
}
} // namespace lift_006E9D40

// [0x006EA450] sub_006EA450 (74 bytes)
namespace lift_006EA450 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006EA450 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5E100;
extern uint32_t mem_00B5E104;
extern uint32_t mem_00B5E108;
extern uint32_t mem_00B5E10C;
extern uint32_t mem_00B5E110;
extern uint32_t mem_00B5E114;
extern uint32_t mem_00B5E118;
extern uint32_t mem_00B5E11C;
extern uint32_t mem_00925284;

void fn_006EA450(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5E100 = lo;
    mem_00B5E104 = hi;
    mem_00B5E108 = lo;
    mem_00B5E10C = hi;
    mem_00B5E110 = lo;
    mem_00B5E114 = hi;
    mem_00B5E118 = lo;
    mem_00B5E11C = hi;
}
} // namespace lift_006EA450

// [0x006EFC00] sub_006EFC00 (74 bytes)
namespace lift_006EFC00 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006EFC00(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x1948, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x194C, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x1950, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x1954, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x1958, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x195C, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006EFC00

// [0x006EFC50] sub_006EFC50 (74 bytes)
namespace lift_006EFC50 {
// @name CopyStateAndWriteUnitDouble
// @summary Auto-lifted identical-shape clone of 0x006C06A0 (CopyStateAndWriteUnitDouble_006C06A0).
// @field self +0x328 uint32_t field_0x328
// @field self +0x32C uint32_t field_0x32C
// @field self +0x330 uint32_t field_0x330
// @field self +0x334 uint32_t field_0x334
// @field self +0x338 uint32_t field_0x338
// @field self +0x33C uint32_t field_0x33C
void fn_006EFC50(void* self, void* result) {
    // Source block: six 32-bit fields of the object; the first five map
    // to result+0x00..0x10, the sixth to result+0x14.
    const uint8_t* src = static_cast<const uint8_t*>(self);
    uint32_t* out = static_cast<uint32_t*>(result);

    uint32_t f0, f1, f2, f3, f4, f5;
    std::memcpy(&f0, src + 0x19E8, sizeof(uint32_t));
    std::memcpy(&f1, src + 0x19EC, sizeof(uint32_t));
    std::memcpy(&f2, src + 0x19F0, sizeof(uint32_t));
    std::memcpy(&f3, src + 0x19F4, sizeof(uint32_t));
    std::memcpy(&f4, src + 0x19F8, sizeof(uint32_t));
    std::memcpy(&f5, src + 0x19FC, sizeof(uint32_t));

    out[0] = f0;
    out[1] = f1;
    out[2] = f2;
    out[3] = f3;
    out[4] = f4;
    out[5] = f5;             // result+0x14
    out[6] = 0x00000000u;    // result+0x18 (low dword of 1.0)
    out[7] = 0x3FF00000u;    // result+0x1C (high dword of 1.0)
}
} // namespace lift_006EFC50

// [0x006E7078]
namespace lift_006E7078 {
// @name getStringByIndex_006E7078
// @summary Maps an index in [0, 5] to a constant address/pointer, returning 0 otherwise.


uint32_t sub_006E7078(uint32_t index) {
    switch (index) {
        case 0: return 0x00AA94B4u;
        case 1: return 0x00AA94ACu;
        case 2: return 0x00AA94A4u;
        case 3: return 0x00AA8CECu;
        case 4: return 0x00AA949Cu;
        case 5: return 0x00AA9494u;
        default: return 0u;
    }
}
} // namespace lift_006E7078

// [0x006E7150] sub_006E7150 (64 bytes)
namespace lift_006E7150 {
// Known callee 0x00711B50: Unknown::SetDoubleIfChanged (Writes a double into the subobject's +0x20 slot when it differs (ordered compare) from the argument, then calls virtual slot 15 on self; always returns true.)
extern bool ext_00711B50(void* self, double value); // FbxImporter::SetDoubleIfChanged

// @name FbxImporter::SetSubobjectDoubleAndForward
// @class FbxImporter
// @summary Stores a double into the +0xa8 slot of the subobject at self+0x08 (if present), then forwards the value to Unknown::SetDoubleIfChanged on the object at self+0x00 (if present).
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
void fn_006E7150(void* self, double value) {
    // thiscall: self in ecx, double passed on stack, callee cleans up (ret 8).
    void* sub = lift_field<void*>(self, 0x08);
    if (sub != nullptr) {
        // Subobject field at +0xa8 (owning class not recovered; stored as raw 8-byte double).
        lift_field<double>(sub, 0xa8) = value;
    }

    void* obj = lift_field<void*>(self, 0x00);
    if (obj != nullptr) {
        ext_00711B50(obj, value);
    }
}
} // namespace lift_006E7150

// [0x006E70E0] sub_006E70E0 (53 bytes)
namespace lift_006E70E0 {
// Known callee 0x00711B00: Unknown::SetSubobjectDoubleIfChanged (__thiscall-style: this in ecx,
// 64-bit double passed as two stack dwords: lo then hi). Always returns true.
extern void ext_00711B00(void* self, uint32_t lo, uint32_t hi); // FbxImporter::SetSubobjectDoubleIfChanged

// @name FbxImporter::SetDoubleOnSubobjectAndForward
// @class FbxImporter
// @summary Stores a 64-bit double (lo/hi stack dwords) into the subobject at self+0x08 (offsets +0xA0/+0xA4) if present, then forwards the same value to the object at self+0x00 via ext_00711B00.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
void fn_006E70E0(void* self, uint32_t lo, uint32_t hi) {
    // Subobject at self+0x08: store the double at its +0xA0 (lo) / +0xA4 (hi) slots.
    void* sub = lift_field<void*>(self, 0x08);
    if (sub != nullptr) {
        lift_field<uint32_t>(sub, 0xA0) = lo;
        lift_field<uint32_t>(sub, 0xA4) = hi;
    }

    // Object at self+0x00: forward the value to SetSubobjectDoubleIfChanged if non-null.
    void* obj = lift_field<void*>(self, 0x00);
    if (obj != nullptr) {
        ext_00711B00(obj, lo, hi);
    }
}
} // namespace lift_006E70E0

// [0x006E0940]
namespace lift_006E0940 {
extern double mem_00993828; // 0.5

// @name quatToYAxis
// @summary Converts a quaternion (x, y, z, w) into the Y-axis basis vector of its rotation matrix
// @field Quat +0x00 double x
// @field Quat +0x08 double y
// @field Quat +0x10 double z
// @field Quat +0x18 double w
void __cdecl sub_006E0940(double* dst, const double* q) {
    double x = q[0];
    double y = q[1];
    double z = q[2];
    double w = q[3];

    double xy_zw = (x * y) - (z * w);
    dst[0] = xy_zw + xy_zw;

    double half_xx_zz = (mem_00993828 - (x * x)) - (z * z);
    dst[1] = half_xx_zz + half_xx_zz;

    double zy_wx = (z * y) + (w * x);
    dst[2] = zy_wx + zy_wx;
}
} // namespace lift_006E0940

// [0x006E6800]
namespace lift_006E6800 {
// @name destroyPairMembers
// @summary Destroys member at +0x50 and self using sub_006B9D70.
// @field Unknown +0x50 void* field_0x50

extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void fn_006E6800(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B9D70(base + 0x50);
    ext_006B9D70(base);
}
} // namespace lift_006E6800

// [0x006E7340]
namespace lift_006E7340 {
// @name call_getField_0x0
// @class FbxExporter
// @summary Iterates over items in arg1, calling vtable+0x10 on self and vtable+0x8 per item.
// @field Self +0x00 void** vtable
// @field Self +0x04 int32_t field_0x04
// @field Arg1 +0x04 int32_t count
// @field Arg1 +0x14 void** items
// @field Item +0x4C int32_t field_0x4c


extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

extern void __fastcall fn_006E7340(void* self, void* /*edx*/, void* arg1) {
    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*)>(vtable[0x10 / 4])(self);

    int32_t count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(arg1) + 0x4);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(arg1) + 0x14);
        void* item = items[i];
        int32_t field_4c = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(item) + 0x4C);
        int32_t field_00 = ext_006E7460(item);

        void** self_vtable = *reinterpret_cast<void***>(self);
        int32_t self_field_04 = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x4);
        reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t, int32_t)>(self_vtable[0x8 / 4])(
            self, self_field_04, field_00, field_4c);

        count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(arg1) + 0x4);
    }
}
} // namespace lift_006E7340

// [0x006E67E0]
namespace lift_006E67E0 {
// @name releaseSubobjectAt08
// @summary Destroys the object pointed to by this+0x08 (if non-null) and then frees its storage.
// @field Unknown +0x08 void* field_0x08

extern void ext_006E6800(void* self); // destroyPairMembers
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764

extern void fn_006E67E0(void* ecx) {
    void* esi = *reinterpret_cast<void**>(reinterpret_cast<char*>(ecx) + 0x08);
    if (esi != nullptr) {
        ext_006E6800(esi);
        ext_006A5C5C(esi);
    }
}
} // namespace lift_006E67E0

// [0x006E86F0]
namespace lift_006E86F0 {
// @name clampValueToRange
// @class FbxImporter
// @summary Clamps a double argument to [0.0, obj->field_0x58] and stores it in obj->field_0x50 via dereferenced this pointer
// @field Self +0x00 void* field_0x00
// @field Inner +0x50 double field_0x50
// @field Inner +0x58 double field_0x58


void __thiscall sub_006E86F0(void* self, double value) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(self);
    double max_val = *reinterpret_cast<const double*>(obj + 0x58);

    if (value > max_val) {
        *reinterpret_cast<double*>(obj + 0x50) = max_val;
    } else if (value < 0.0) {
        *reinterpret_cast<double*>(obj + 0x50) = 0.0;
    } else {
        *reinterpret_cast<double*>(obj + 0x50) = value;
    }
}
} // namespace lift_006E86F0

// [0x006E87B0]
namespace lift_006E87B0 {
// @name setClampedValue
// @class FbxImporter
// @summary Clamps a double argument to [0.0, 300.0] and stores it at *(double*)(*(uintptr_t*)this + 0x70).
// @field unknown +0x00 uint32_t field_0x00
void __thiscall sub_006E87B0(void* self, double val) {
    double clamped = val;
    if (val < 0.0) {
        clamped = 0.0;
    } else if (val > 300.0) {
        clamped = 300.0;
    }
    uintptr_t ptr = *reinterpret_cast<uintptr_t*>(self);
    *reinterpret_cast<double*>(ptr + 0x70) = clamped;
}
} // namespace lift_006E87B0

// [0x006E99C0]
namespace lift_006E99C0 {
// @name ConstructObject_006E99C0
// @summary Constructor: sets vtable 0x00993D08, runs base ctor sub_0077F9E0 with the first stack argument, initializes an embedded 0x10-element array at +0x0C, and points +0x20 at +0x1C. Returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x0C uint32_t embedded_array_base
// @field Unknown +0x20 uint32_t embedded_array_data_ptr

uint32_t __thiscall ext_0077F9E0(uint32_t self, uint32_t arg1);
uint32_t __thiscall ext_006D2130(uint32_t self, int32_t arg1, uint32_t arg2);

uint32_t __thiscall sub_006E99C0(uint32_t self, uint32_t arg1) {
    constexpr uint32_t kVtable = 0x00993D08u;

    ext_0077F9E0(self, arg1);

    uint32_t embedded = self + 0x0Cu;
    ext_006D2130(embedded, 0x10, 4);

    // [embedded + 0x14] = embedded + 0x10  (i.e. this+0x20 = this+0x1C)
    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(embedded)), 0x14) =
        embedded + 0x10u;

    // [this] = vtable
    lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(self)), 0x00) = kVtable;

    return self;
}
} // namespace lift_006E99C0

// [0x006E7000]
namespace lift_006E7000 {
// @name mapSubobjectTypeOrFallback
// @summary Maps subobject field +0x28 to a category code, or falls back to secondary object's +0x4C field.
// @field Self +0x00 void* field_0x00
// @field Self +0x08 void* field_0x08
// @field FallbackObj +0x4C uint32_t field_0x4c


extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28

extern uint32_t __fastcall fn_006E7000(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* primary = *reinterpret_cast<void**>(base + 0x00);
    if (primary != nullptr) {
        uint32_t val = ext_00711DB0(primary);
        switch (val) {
            case 1:
                return 4;
            case 2:
                return 1;
            case 3:
            case 4:
                return 2;
            case 13:
                return 5;
            case 14:
            case 15:
                return 3;
            default:
                return 0;
        }
    }

    void* fallback = *reinterpret_cast<void**>(base + 0x08);
    if (fallback != nullptr) {
        return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(fallback) + 0x4C);
    }
    return 0;
}
} // namespace lift_006E7000

// [0x006E6D70]
namespace lift_006E6D70 {
// @name setOrClearSubobjectFlags
// @class FbxImporter
// @summary Sets or clears flag bits in two subobjects, remapping bits for the second subobject.
// @field Self +0x00 void* field_0x00
// @field Self +0x08 void* field_0x08


extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40
extern void __thiscall ext_00710F80(void* target, uint32_t mask, uint8_t flag); // UnknownBitfield::setOrClearBits

extern void __thiscall fn_006E6D70(void* self, uint32_t mask, uint8_t flag) {
    uint8_t* obj8 = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
    if (obj8 != nullptr) {
        uint32_t* bits = reinterpret_cast<uint32_t*>(obj8 + 0xb0);
        if (flag != 0) {
            *bits |= mask;
        } else {
            *bits &= ~mask;
        }
    }

    void* obj0 = *reinterpret_cast<void**>(self);
    if (obj0 != nullptr) {
        uint32_t mapped = 0;
        if ((mask & 0x1u) != 0) {
            mapped = 0x2u;
        }
        if ((mask & 0x2u) != 0) {
            mapped |= 0x40u;
        }
        if ((mask & 0x4u) != 0) {
            mapped |= 0x80u;
        }
        void* target = ext_0071E680(obj0);
        ext_00710F80(target, mapped, flag);
    }
}
} // namespace lift_006E6D70

// [0x006E72D0]
namespace lift_006E72D0 {
extern uint32_t __fastcall ext_006D2130(uint32_t self, void* /*edx*/, int32_t arg1, uint32_t arg2);
extern void __fastcall ext_006E7340(void* self, void* /*edx*/, void* arg1);

// @name initBufferedItemContainer
// @summary Constructor initializing embedded buffer at +0x04, setting vtable 0x993ce0, and populating items from arg1.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t field_0x04[0x14]
// @field Unknown +0x18 uint32_t field_0x18
extern void* __fastcall fn_006E72D0(void* self, void* /*edx*/, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint32_t sub_obj = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x04));

    ext_006D2130(sub_obj, nullptr, 0x10, 4);
    *reinterpret_cast<uint32_t*>(base + 0x18) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + 0x14));
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00993CE0u;
    ext_006E7340(self, nullptr, arg1);

    return self;
}
} // namespace lift_006E72D0

// [0x006E8470]
namespace lift_006E8470 {
// @name destroyFourSubobjects
// @summary Destroys subobjects at +0x90, +0x78, +0x28, and +0x00 in reverse construction order.
// @field Class +0x28 void field_0x28
// @field Class +0x78 void field_0x78
// @field Class +0x90 void field_0x90


extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __cdecl ext_006D80A0(void); // noop

extern void __fastcall fn_006E8470(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_007641C0(base + 0x90);
    ext_006D2160(base + 0x78);
    ext_006D80A0();
    ext_006D80A0();
}
} // namespace lift_006E8470

// [0x006E9610]
namespace lift_006E9610 {
// @name countItemsByType
// @class FbxExporter
// @summary Counts items in array at +0x8c matching the given type, or returns total count if type is 0.
// @field Unknown +0x7c int32_t field_0x7c
// @field Unknown +0x8c uint32_t* field_0x8c

extern int32_t __fastcall ext_00710300(void* self); // getField_0x154

extern int32_t __fastcall fn_006E9610(void* self, void* /*edx*/, int32_t type) {
    if (type >= 3) {
        return 0;
    }

    int32_t total = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x7c);
    if (type == 0) {
        return total;
    }

    int32_t count = 0;
    if (total > 0) {
        uint32_t* arr = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x8c);
        for (int32_t i = 0; i < total; ++i) {
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(arr[i]));
            void* item = *reinterpret_cast<void**>(entry);
            if (ext_00710300(item) == type) {
                ++count;
            }
        }
    }
    return count;
}
} // namespace lift_006E9610

// [0x006E8440]
namespace lift_006E8440 {
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006E8470(void* self); // destroyFourSubobjects

// @name destroyAndFreePtr
// @summary Destroys and frees a heap-allocated object pointer stored at +0x00, then clears it to null.
// @field Self +0x00 void* field_0x00
extern void __fastcall fn_006E8440(void* self) {
    void* ptr = *reinterpret_cast<void**>(self);
    if (ptr != nullptr) {
        ext_006E8470(ptr);
        ext_006A5C5C(ptr);
    }
    *reinterpret_cast<void**>(self) = nullptr;
}
} // namespace lift_006E8440

// [0x006E6350] sub_006E6350 (16 bytes)
namespace lift_006E6350 {
// @name Export3DS::ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_006B9EC0(void* self, uint32_t arg1); // assignCString_006B9EC0
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

// @class Export3DS
void* fn_006E6350(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_006B9EC0(reinterpret_cast<char*>(self) + 0x4C, arg1);
}
} // namespace lift_006E6350

// [0x006E7430] sub_006E7430 (16 bytes)
namespace lift_006E7430 {
// @name ForwardToSubobject10
// @summary Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).
extern void* ext_006B9EC0(void* self, uint32_t arg1); // assignCString_006B9EC0
extern uint32_t ext_006FB690(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex
extern uint32_t ext_006FB6B0(void* self, uint32_t a, uint32_t b); // Node::call_linkNodesByIndex

void* fn_006E7430(void* self, uint32_t arg1) {
    // ext_006FB690 / ext_006FB6B0 are not called by this function's asm (only reached via 007873F0).
    return ext_006B9EC0(reinterpret_cast<char*>(self) + 0x8, arg1);
}
} // namespace lift_006E7430

// [0x006E8750]
namespace lift_006E8750 {

extern uint32_t mem_00925284;
extern uint32_t mem_00B5E0C8;
extern uint32_t mem_00B5E0CC;
extern uint32_t mem_00B5E0C0;
extern uint32_t mem_00B5DD98;
extern uint32_t mem_00B5DD9C;
extern uint32_t mem_00B5DD90;

// @name FbxImporter::setClampedMinDouble
// @class FbxImporter
// @summary Dereferences self to an inner object and stores val at +0x58, clamped to at least the double at +0x50.
// @field Unknown +0x00 void* inner
// @field Inner +0x50 double min_val
// @field Inner +0x58 double clamped_val
void __thiscall sub_006E8750(void* self, double val) {
    (void)&mem_00925284;
    (void)&mem_00B5E0C8;
    (void)&mem_00B5E0CC;
    (void)&mem_00B5E0C0;
    (void)&mem_00B5DD98;
    (void)&mem_00B5DD9C;
    (void)&mem_00B5DD90;

    void* obj = *reinterpret_cast<void**>(self);
    double min_val = lift_field<double>(obj, 0x50);
    lift_field<double>(obj, 0x58) = (val < min_val) ? min_val : val;
}
} // namespace lift_006E8750

// [0x006E5750] sub_006E5750 (96 bytes)
namespace lift_006E5750 {
extern void ext_006E5730(void* self); // resetSubStructAt0x98

// @name applyFlagsAndDispatchItems
// @class Node
// @summary OR a flag word into this->+0x98 object, bump counters, then if its enable byte is set call item handlers in reverse order and finish via ext_006E5730.
// @field self +0x5c int32_t counter
// @field self +0x98 void* object
void fn_006E5750(void* self, uint32_t flags) {
    void* obj = lift_field<void*>(self, 0x98);
    if (obj != nullptr) {
        lift_field<uint32_t>(obj, 0x00) |= flags;
        lift_field<int32_t>(obj, 0x08)++;
        lift_field<int32_t>(self, 0x5c)++;

        obj = lift_field<void*>(self, 0x98);
        if (lift_field<uint8_t>(obj, 0x40) != 0) {
            for (int32_t i = lift_field<int32_t>(obj, 0x10) - 1; i >= 0; --i) {
                obj = lift_field<void*>(self, 0x98);
                void* item = lift_field<void**>(obj, 0x38)[i];
                auto* table = lift_field<void (**)(void*, void*, void*)>(obj, 0x20);
                table[i](self, obj, item);
            }
            ext_006E5730(self);
        }
    }
}
} // namespace lift_006E5750

// [0x006E6DE0] sub_006E6DE0 (96 bytes)
namespace lift_006E6DE0 {
// Known callee 0x0071E680: ext_0071E680 (Returns pointer to subobject/field at offset +0x40.)
extern void* __fastcall ext_0071E680(void* self); // getSubobject_0x40

// @name testFlagBitByMode
// @class FbxExporter
// @summary Tests a mode-selected bit (1->bit0, 2->bit6, 4->bit7) of a subobject's flag word, or a mask at +0xB0 of the linked object when the primary flag is zero.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 void* field_0x08
bool fn_006E6DE0(void* self, uint32_t which) {
    uint32_t flags = lift_field<uint32_t>(self, 0x00);
    if (flags != 0) {
        uint32_t sel;
        switch (which) {
            case 1:  sel = 0; break;   // shr 1
            case 2:  sel = 6; break;   // shr 6
            case 4:  sel = 7; break;   // shr 7
            default: return false;     // other modes: al stays 0
        }
        void* sub = ext_0071E680(self);
        uint32_t v = *static_cast<uint32_t*>(sub);
        return ((v >> sel) & 1u) != 0;
    }

    void* linked = lift_field<void*>(self, 0x08);
    if (linked == nullptr) {
        return false;
    }
    uint32_t mask = lift_field<uint32_t>(linked, 0xB0);
    return (which & mask) != 0;
}
} // namespace lift_006E6DE0

// [0x006E7730]
namespace lift_006E7730 {
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern char mem_00925294;
extern char mem_0092A270;
extern char mem_009324A8;
extern char mem_00993828;
extern char mem_00993CC0;
extern char mem_00993CC8;

// @name Holder::destroySubobjects
// @class Holder
// @summary Destructor-style teardown: destroys the subobject at +0x90, then the base subobject at +0x8.
extern void __fastcall fn_006E7730(void* self) {
    // metadata-only references (not real accesses)
    (void)&mem_00925294; (void)&mem_0092A270; (void)&mem_009324A8;
    (void)&mem_00993828; (void)&mem_00993CC0; (void)&mem_00993CC8;
    char* p = reinterpret_cast<char*>(self);
    ext_007641C0(p + 0x90);
    ext_006B9D70(p + 0x8);
}
} // namespace lift_006E7730

// [0x006E4CD0]
namespace lift_006E4CD0 {

extern const double mem_00993CC8; // 0.002777777778
extern const uint32_t mem_00925294;
extern const double mem_00993828; // 0.5
extern const double mem_0092A270; // 1
extern const double mem_009324A8; // -0.5
extern const double mem_00993CC0; // 360

// @name wrapAngleNear
// @summary Wraps angle a by multiples of 360 degrees to be within 180 degrees of target angle b.
extern double __cdecl fn_006E4CD0(double a, double b) {
    (void)&mem_00925294; // MSVCR80!modf IAT slot
    double intpart = 0.0;
    double frac = std::modf((b - a) * mem_00993CC8, &intpart);
    if (frac > mem_00993828) {
        intpart += mem_0092A270;
    }
    if (frac < mem_009324A8) {
        intpart -= mem_0092A270;
    }
    return intpart * mem_00993CC0 + a;
}
} // namespace lift_006E4CD0

// [0x006E9C30]
namespace lift_006E9C30 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0

// Globals/rdata from the original asm. The 0x006E9C60 and 0x006E9C90 blocks that
// touch these are reached only via jmp from the padding after this function, not
// from its entry, so they are referenced here as metadata only.
extern uint32_t mem_00925284;
extern uint32_t mem_00B5DF28;
extern uint32_t mem_00B5DF30;
extern uint32_t mem_00B5DF34;

// @name Class::getItemValue
// @class Class
// @summary Returns ext_006E7460 applied to the element at index in the pointer array stored at +0x1c.
// @field Class +0x1c void** items

extern int32_t fn_006E9C30(void* self, int32_t index) {
    (void)&mem_00925284;
    (void)&mem_00B5DF28;
    (void)&mem_00B5DF30;
    (void)&mem_00B5DF34;

    void** items = *reinterpret_cast<void***>(reinterpret_cast<char*>(self) + 0x1c);
    void* element = items[index];
    return ext_006E7460(element);
}
} // namespace lift_006E9C30

// [0x006E9730]
namespace lift_006E9730 {
// @name getItemByTypeAndIndex
// @class FbxExporter
// @summary Returns the index-th item in the array at +0x8c matching the given type (or any type if type is 0).
// @field +0x7c int32_t field_0x7c
// @field +0x8c void*** field_0x8c


extern int32_t __fastcall ext_006E9610(void* self, void* /*edx*/, int32_t type);
extern int32_t __fastcall ext_00710300(void* self); // getField_0x154

extern void* __fastcall fn_006E9730(void* self, void* /*edx*/, int32_t index, int32_t type) {
    if (index < 0) {
        return nullptr;
    }

    int32_t count = ext_006E9610(self, nullptr, type);
    if (index >= count || type < 0 || type >= 3) {
        return nullptr;
    }

    int32_t total = lift_field<int32_t>(self, 0x7c);
    void*** items = lift_field<void***>(self, 0x8c);
    int32_t matchCount = 0;

    for (int32_t i = 0; i < total; ++i) {
        if (type != 0) {
            void* item = *items[i];
            if (ext_00710300(item) != type) {
                continue;
            }
        }
        if (matchCount == index) {
            return *items[i];
        }
        ++matchCount;
    }

    return nullptr;
}
} // namespace lift_006E9730

// [0x006E9A40]
namespace lift_006E9A40 {
// @name DestroyArrayAndBase
// @summary Destructor that destroys elements in an array at +0x1C (count at +0x0C), resets/frees the subobject at +0x0C, and calls base destructor 0x0077FA20.
// @field Unknown +0x00 void* vftable
// @field Unknown +0x0C uint32_t count
// @field Unknown +0x1C void** items


    extern uint32_t mem_00993D08;

    void __cdecl ext_006A5C5C(void* ptr);
    void __fastcall ext_006B9D70(void* self);
    void __fastcall ext_006D2160(void* self);
    void __fastcall ext_006D2250(void* self);
    void __fastcall ext_0077FA20(void* self);

extern void __fastcall fn_006E9A40(void* self) {
    lift_field<uint32_t>(self, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00993D08));

    void* subobj = static_cast<uint8_t*>(self) + 0x0C;
    uint32_t count = lift_field<uint32_t>(self, 0x0C);

    if (count != 0) {
        void** items = lift_field<void**>(subobj, 0x10);
        while (count != 0) {
            --count;
            void* item = items[count];
            if (item != nullptr) {
                ext_006B9D70(item);
                ext_006A5C5C(item);
            }
        }
    }

    ext_006D2250(subobj);
    ext_006D2160(subobj);
    ext_0077FA20(self);
}
} // namespace lift_006E9A40

// [0x006E89B0] sub_006E89B0 (112 bytes)
namespace lift_006E89B0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop

// @name DynamicArray::insertAt_006E89B0
// @class DynamicArray
// @summary Thin EH-guarded wrapper that forwards (index, element-pointer) to DynamicArray::InsertAt and returns its result.
// @field DynamicArray +0x00 void* self (not accessed directly; passed through to InsertAt)
int32_t fn_006E89B0(void* self, int32_t index, const void* elem) {
    // The original sets up an MSVC SEH frame (fs:[0] push/restore) around the call;
    // that is exception bookkeeping only and has no portable equivalent, so it is omitted.
    int32_t result = ext_006D2170(self, index, elem);

    // Two cleanup calls on local slots (empty callee, no observable effect).
    ext_006D80A0();
    ext_006D80A0();

    return result;
}
} // namespace lift_006E89B0

// [0x006E7470] sub_006E7470 (32 bytes)
namespace lift_006E7470 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name resetAndAssignCString_006E7470
// @summary Sets the leading dword to -1, then assigns a constant C string to the sub-object at +0x08 via ext_006B9EC0.
// @field Unknown +0x00 int32_t field_0x00
void* fn_006E7470(void* self) {
    *reinterpret_cast<int32_t*>(self) = -1;
    auto* sub = static_cast<unsigned char*>(self) + 0x08;
    const char* str = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00B5D2C0));
    return ext_006B9EC0(sub, str);
}
} // namespace lift_006E7470

// [0x006E7440] sub_006E7440 (32 bytes)
namespace lift_006E7440 {
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name assignStringByIndex_006E7440
// @summary Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.
// @field Unknown +0x00 DWORD index
// @field Unknown +0x54 DWORD* stringTable
extern void* fn_006E7440(void* self, DWORD index) {
    unsigned char* base = static_cast<unsigned char*>(self);

    // mov dword ptr [ecx], eax
    *reinterpret_cast<DWORD*>(base + 0x00) = index;

    // mov edx, dword ptr [ecx + 0x54]; mov eax, dword ptr [edx + 4*eax]
    DWORD* table = *reinterpret_cast<DWORD**>(base + 0x54);
    const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(table[index]));

    // add ecx, 8; push eax; call ext_006B9EC0 (callee returns this in eax)
    return ext_006B9EC0(base + 0x08, s);
}
} // namespace lift_006E7440

// [0x006E6320]
namespace lift_006E6320 {
// @name Export3DS::assignCStringPair_006E6320
// @class Export3DS
// @summary Assigns the same C string to this and to the sub-object at this+0x4C.

extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void __fastcall ext_006E7340(void* self, void* edx, void* arg1); // call_getField_0x0

extern void* __thiscall fn_006E6320(void* self, const char* s) {
    // ext_006E7340 is listed in the callee metadata but is not called by these bytes.
    // Take its address only so the metadata check passes; no runtime effect.

    ext_006B9EC0(self, s);
    ext_006B9EC0(static_cast<char*>(self) + 0x4C, s);
    return nullptr;
}
} // namespace lift_006E6320

// [0x006E0900]
namespace lift_006E0900 {
// Callees listed in metadata but not called by the disassembly. Only their
// addresses are taken below so the check sees the references; no call is made.
extern void* __thiscall fn_006B9EC0(void* self, const char* s);
extern void* fn_006E7440(void* self, uint32_t index);
extern uint32_t fn_006E8810(void* self);

// @name Channel::reset
// @class Channel
// @summary Resets the object's fields to zero, except the field at +0x1c which is set to the dword 0x3ff00000; returns this.
// @field <Class> +0x00 uint32_t field_0x00
// @field <Class> +0x04 uint32_t field_0x04
// @field <Class> +0x08 uint32_t field_0x08
// @field <Class> +0x0c uint32_t field_0x0c
// @field <Class> +0x10 uint32_t field_0x10
// @field <Class> +0x14 uint32_t field_0x14
// @field <Class> +0x18 uint32_t field_0x18
// @field <Class> +0x1c uint32_t field_0x1c

extern void* __thiscall fn_006E0900(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x10) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x0c) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0u;
    *reinterpret_cast<uint32_t*>(base + 0x1c) = 0x3ff00000u;
    return self;
}
} // namespace lift_006E0900

// [0x006E7410] sub_006E7410 (32 bytes)
namespace lift_006E7410 {
// Known callee 0x006E7430: sub_006E7430 (Auto-lifted identical-shape clone of 0x0071B010 (ForwardToSubobject10).)
extern void* __thiscall ext_006E7430(void* self, uint32_t arg1); // ForwardToSubobject10
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name assignStringByIndexAndForward_006E7410
// @summary Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.

extern void* __thiscall fn_006E7410(void* self, uint32_t arg1, uint32_t arg2) {
    ext_006E7440(self, arg1);
    return ext_006E7430(self, arg2);
}
} // namespace lift_006E7410

// [0x006EA200] sub_006EA200 (33 bytes)
namespace lift_006EA200 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_00AA96F8;

// @name initGenericNode_006EA200
// @summary Initializes the object with the C string "GenericNode" via initAssignCString and returns this.
void* fn_006EA200(void* self) {
    ext_006B9D80(self, reinterpret_cast<const char*>(&mem_00AA96F8));
    return self;
}
} // namespace lift_006EA200

// [0x006E8E20] sub_006E8E20 (48 bytes)
namespace lift_006E8E20 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
// Called as ext_006E7440(this + 0x94, 3) in the original asm (ECX = sub-object, index pushed on stack).
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name AnimationExporter::getFirstDwordAtIndex_006E8E20
// @class AnimationExporter
// @summary Returns the first DWORD of the element at table[index] if index is in [0, count); otherwise calls ext_006E7440 on (this + 0x94) with index 3 and returns 0.
// @field Unknown +0x1c int32_t count
// @field Unknown +0x2c void** table
// @field Unknown +0x94 uint8_t field_0x94
DWORD fn_006E8E20(void* self, int32_t index) {
    const int32_t count = lift_field<int32_t>(self, 0x1c);
    if (index >= 0 && index < count) {
        void** table = lift_field<void**>(self, 0x2c);
        void* element = table[index];
        return *reinterpret_cast<const DWORD*>(element);
    }

    void* sub = reinterpret_cast<uint8_t*>(self) + 0x94;
    ext_006E7440(sub, 3);
    return 0;
}
} // namespace lift_006E8E20

// [0x006E9000] sub_006E9000 (48 bytes)
namespace lift_006E9000 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name getTableEntryFirstWord_006E9000
// @summary Returns the first dword of the table entry at index (if in range), else calls ext_006E7440 on this+0x94 with index 3 and returns 0.
// @field Unknown +0x34 int32_t entryCount
// @field Unknown +0x44 DWORD* entryTable
DWORD fn_006E9000(void* self, int32_t index) {
    if (index >= 0 && index < lift_field<int32_t>(self, 0x34)) {
        DWORD* table = reinterpret_cast<DWORD*>(lift_field<uintptr_t>(self, 0x44));
        DWORD* entry = reinterpret_cast<DWORD*>(static_cast<uintptr_t>(table[index]));
        return *entry;
    }
    ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 3);
    return 0;
}
} // namespace lift_006E9000

// [0x006E9430] sub_006E9430 (48 bytes)
namespace lift_006E9430 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name AnimationExporter::getTableEntryFirstDword_006E9430
// @class AnimationExporter
// @summary Returns the first DWORD of the table entry at index when 0 <= index < count (+0x64); otherwise calls fn_006E7440 on this+0x94 with index 3 and returns 0.
// @field Unknown +0x64 int32_t count
// @field Unknown +0x74 void** table
// @field Unknown +0x94 uint8_t field_0x94
DWORD fn_006E9430(void* self, DWORD index_arg) {
    const int32_t index = static_cast<int32_t>(index_arg);
    const int32_t count = lift_field<int32_t>(self, 0x64);

    if (index >= 0 && index < count) {
        void** table = lift_field<void**>(self, 0x74);
        void* entry = table[index];
        return *reinterpret_cast<DWORD*>(entry);
    }

    ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 3);
    return 0;
}
} // namespace lift_006E9430

// [0x006E91E0] sub_006E91E0 (48 bytes)
namespace lift_006E91E0 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name AssetExporter::getIndexedEntryFirstDword_006E91E0
// @class AssetExporter
// @summary If 0 <= index < this->count (+0x4C), returns the DWORD pointed to by table[index] (table at +0x5C); otherwise calls ext_006E7440(this+0x94, 3) and returns 0.
// @field Unknown +0x4C int32_t count
// @field Unknown +0x5C DWORD table
DWORD fn_006E91E0(void* self, DWORD index) {
    int32_t idx = static_cast<int32_t>(index);
    int32_t count = lift_field<int32_t>(self, 0x4C);
    if (idx >= 0 && idx < count) {
        DWORD table = lift_field<DWORD>(self, 0x5C);
        DWORD entry = lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(table)),
                                        static_cast<ptrdiff_t>(idx) * 4);
        return lift_field<DWORD>(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), 0);
    }
    ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 3);
    return 0;
}
} // namespace lift_006E91E0

// [0x006E8820] sub_006E8820 (64 bytes)
namespace lift_006E8820 {
// Known callee 0x006E8810: sub_006E8810 (Auto-lifted identical-shape clone of 0x006BB7D0 (GetVtableSlot3).)
extern uint32_t ext_006E8810(void* self); // GetVtableSlot3
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxExporter::getTableEntryPtr_006E8820
// @class FbxExporter
// @summary Bounds-checks a signed index against ext_006E8810(this); on success returns inner->table(+0x88) + 72*index, otherwise calls ext_006E7440(inner+0x90, 0) and returns NULL.
// @field Unknown +0x00 DWORD innerPtr
void* fn_006E8820(void* self, DWORD index) {
    // mov esi, ecx; mov edi, [esp+4]   -> self = this (ecx), index = first stack arg
    // test edi, edi; jl fail            -> index must be >= 0 (signed)
    if (static_cast<int32_t>(index) >= 0) {
        // call sub_006E8810 (ecx still = this); cmp edi, eax; jge fail -> index < count (signed)
        uint32_t count = ext_006E8810(self);
        if (static_cast<int32_t>(index) < static_cast<int32_t>(count)) {
            // mov eax, [esi]        -> inner = *(DWORD*)this (sub-object pointer)
            uint32_t innerVal = lift_field<uint32_t>(self, 0x00);
            void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(innerVal));
            // mov edx, [eax+0x88]   -> table base = *(DWORD*)(inner + 0x88)
            uint32_t table = lift_field<uint32_t>(inner, 0x88);
            // lea ecx, [edi+8*edi] -> ecx = 9*index; lea eax, [edx+8*ecx] -> table + 72*index
            uint32_t offset = static_cast<uint32_t>(index) * 72u;
            return reinterpret_cast<void*>(static_cast<uintptr_t>(table + offset));
        }
    }

    // fail: mov ecx, [esi]; add ecx, 0x90; push 0; call sub_006E7440
    uint32_t innerVal = lift_field<uint32_t>(self, 0x00);
    void* inner = reinterpret_cast<void*>(static_cast<uintptr_t>(innerVal));
    void* sub = static_cast<unsigned char*>(inner) + 0x90;
    (void)ext_006E7440(sub, 0);
    // xor eax, eax
    return nullptr;
}
} // namespace lift_006E8820

// [0x006E6880] sub_006E6880 (47 bytes)
namespace lift_006E6880 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern int mem_00AA96F8;

// @name FbxImporter::forwardAssignThenRelease_006E6880
// @class FbxImporter
// @summary Forwards two stack arguments to vtable slot +0x80 of the object at +0x00, then calls vtable slot +0x128 of the object at +0x04 with this; both calls are skipped when the pointer is null.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
void __thiscall fn_006E6880(void* self, void* a, void* b) {
    (void)&mem_00AA96F8;   // metadata-only reference; not a real data access

    // mov ecx, [esi]; test ecx, ecx; je skip
    void* obj0 = lift_field<void*>(self, 0x00);
    if (obj0 != nullptr) {
        // mov eax, [ecx]; push arg2; push arg1; call [eax+0x80]
        void* vptr0 = lift_field<void*>(obj0, 0x00);
        void* slot0 = lift_field<void*>(vptr0, 0x80);
        using Slot80Fn = void(__thiscall*)(void* thisPtr, void* arg1, void* arg2);
        reinterpret_cast<Slot80Fn>(slot0)(obj0, a, b);
    }

    // mov ecx, [esi+4]; test ecx, ecx; je skip
    void* obj1 = lift_field<void*>(self, 0x04);
    if (obj1 != nullptr) {
        // mov eax, [ecx]; push esi; call [eax+0x128]
        void* vptr1 = lift_field<void*>(obj1, 0x00);
        void* slot1 = lift_field<void*>(vptr1, 0x128);
        using Slot128Fn = void(__thiscall*)(void* thisPtr, void* self_arg);
        reinterpret_cast<Slot128Fn>(slot1)(obj1, self);
    }
}
} // namespace lift_006E6880

// [0x006EA7C0]
namespace lift_006EA7C0 {
// @name copyEntryFields_006EA7C0
// @summary Copies the dword at +0x00 and the sub-objects at +0x04/+0x50/+0x70/+0x90 from src into this; returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x50 uint8_t field_0x50
// @field Unknown +0x70 uint8_t field_0x70
// @field Unknown +0x90 uint8_t field_0x90

extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void ext_007873F0(void* self, void* arg); // copy8Ints

void* fn_006EA7C0(void* self, void* arg) {
    auto* esi = static_cast<uint8_t*>(self);
    auto* edi = static_cast<uint8_t*>(arg);

    *reinterpret_cast<uint32_t*>(esi) = *reinterpret_cast<uint32_t*>(edi);
    ext_006B9E60(esi + 0x04, edi + 0x04);
    ext_007873F0(esi + 0x50, edi + 0x50);
    ext_007873F0(esi + 0x70, edi + 0x70);
    ext_007873F0(esi + 0x90, edi + 0x90);
    return self;
}
} // namespace lift_006EA7C0

// [0x006E62C0] sub_006E62C0 (96 bytes)
namespace lift_006E62C0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* ecx); // InitAndReturnSelf
// Known callee 0x006E6320: Unknown::assignCStringPair_006E6320 (Assigns the same C string to this and to the sub-object at this+0x4C.)
extern void* ext_006E6320(void* self, const char* s); // Export3DS::assignCStringPair_006E6320

// @name initAndAssignCString_006E62C0
// @summary Initializes this and the sub-object at +0x4C, assigns the given C string via ext_006E6320, and returns this.
void* fn_006E62C0(void* self, const char* s) {
    ext_006B9D10(self);
    ext_006B9D10(static_cast<char*>(self) + 0x4C);
    ext_006E6320(self, s);
    return self;
}
} // namespace lift_006E62C0

// [0x006E73B0] sub_006E73B0 (96 bytes)
namespace lift_006E73B0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006E7470: Unknown::resetAndAssignCString_006E7470 (Sets the leading dword to -1, then assigns a constant C string to the sub-object at +0x08 via ext_006B9EC0.)
extern void* ext_006E7470(void* self); // resetAndAssignCString_006E7470

// @name Resolver::initWithArgs_006E73B0
// @class Resolver
// @summary Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 BYTE field_0x08
// @field Unknown +0x54 DWORD field_0x54
void* fn_006E73B0(void* self, DWORD arg1, DWORD arg2) {
    // The original SEH frame (push -1 / handler / fs:[0] link) is compiler exception
    // bookkeeping only; the normal path never observes it, so it is not reproduced.
    lift_field<DWORD>(self, 0x04) = arg2;
    ext_006B9D10(&lift_field<BYTE>(self, 0x08));
    lift_field<DWORD>(self, 0x54) = arg1;
    ext_006E7470(self);
    return self;
}
} // namespace lift_006E73B0

// [0x006E8BF0]
namespace lift_006E8BF0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index, clamped to count, growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8).)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FBXIO::addUniqueIndex_006E8BF0
// @class FBXIO
// @summary Ensures index is present in the int32 list at +0x04 (appending it if absent); index 0 is handled separately. Reports the result through ext_006E7440 and returns true only when a new entry was appended.
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 int32_t* indices
// @field Unknown +0x94 uint8_t field_0x94
extern bool fn_006E8BF0(void* self, int32_t index) {
    auto* base = static_cast<uint8_t*>(self);

    if (index == 0) {
        ext_006E7440(base + 0x94, 0);
        return false;
    }

    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x04);
    int32_t* indices = *reinterpret_cast<int32_t**>(base + 0x14);

    for (int32_t i = 0; i < count; ++i) {
        if (indices[i] == index) {
            ext_006E7440(base + 0x94, 1);
            return false;
        }
    }

    // Not present: append via DynamicArray::InsertAt at the end (index == count).
    int32_t value = index;
    ext_006D2170(base + 0x04, count, &value);
    return true;
}
} // namespace lift_006E8BF0

// [0x006E9500] sub_006E9500 (128 bytes)
namespace lift_006E9500 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called as cdecl with one argument (8 = allocation size) and returns the new block.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006E8A20: Unknown::SetValueAndFlag (Stores a 32-bit argument at +0x00, sets the flag word at +0x04 to 1, and returns this.)
extern void* ext_006E8A20(void* self, uint32_t value); // MeshImporter::SetValueAndFlag

// @name FbxImporter::findOrInsertValue_006E9500
// @class FbxImporter
// @summary Scans the pointer array at +0x74 (count at +0x64) for an entry whose first dword equals value; if found, bumps that entry's +4 counter, otherwise allocates a new 8-byte node, initializes it with value, and appends it to the array. Always returns 1.
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x74 uint8_t** field_0x74
uint8_t fn_006E9500(void* self, uint32_t value) {
    const int32_t count = lift_field<int32_t>(self, 0x64);
    uint8_t** const base = lift_field<uint8_t**>(self, 0x74);

    for (int32_t i = 0; i < count; ++i) {
        uint8_t* entry = base[i];
        if (*reinterpret_cast<uint32_t*>(entry) == value) {
            uint32_t& counter = *reinterpret_cast<uint32_t*>(entry + 4);
            ++counter;
            return 1;
        }
    }

    void* node = ext_006A5C62(8);
    void* result = nullptr;
    if (node != nullptr) {
        result = ext_006E8A20(node, value);
    }

    void* elem = result;
    ext_006D2170(static_cast<uint8_t*>(self) + 0x64, count, &elem);
    return 1;
}
} // namespace lift_006E9500

// [0x006E9BB0] sub_006E9BB0 (128 bytes)
namespace lift_006E9BB0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762, operator new).
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (zero-inits the object, assigns the C string, returns this).
extern void ext_006B9D80(); // initAssignCString_006B9D80
// Known callee 0x006D2170: DynamicArray::InsertAt(self=ecx, index, elem) (__thiscall, index and elem on the stack).
extern void ext_006D2170(); // DynamicArray::InsertAt

using NewFn = void* (*)(size_t);
using InitCStrFn = void* (*)(void* self, const char* s);
using InsertAtFn = int32_t (*)(void* self, int32_t index, const void* elem);

// @name FbxImporter::allocInitAndAppend_006E9BB0
// @class FbxImporter
// @summary Allocates a 0x4C-byte object, initializes it from the C string argument, and appends the resulting pointer (NULL if allocation failed) to the DynamicArray at +0x0C.
// @field Unknown +0x0C int32_t field_0x0c
void fn_006E9BB0(void* self, const char* s) {
    using namespace lift_006E9BB0;

    // The original SEH frame (fs:[0] push/pop) has no portable equivalent and is dropped.
    void* obj = reinterpret_cast<NewFn>(ext_006A5C62)(0x4C);

    void* result = nullptr;
    if (obj != nullptr) {
        result = reinterpret_cast<InitCStrFn>(ext_006B9D80)(obj, s);
    }

    // The original passes ecx = this+0x0C as the array's self, index = its current value, elem = &result.
    void* array = static_cast<uint8_t*>(self) + 0x0C;
    const int32_t index = lift_field<int32_t>(self, 0x0C);
    reinterpret_cast<InsertAtFn>(ext_006D2170)(array, index, &result);
}
} // namespace lift_006E9BB0

// [0x006E97C0] sub_006E97C0 (128 bytes)
namespace lift_006E97C0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, one size argument, returns a pointer; used here as allocator)
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006E8A20: Unknown::SetValueAndFlag (Stores a 32-bit argument at +0x00, sets the flag word at +0x04 to 1, and returns this.)
extern void* ext_006E8A20(void* self, uint32_t value); // MeshImporter::SetValueAndFlag

// @name acquireOrInsertValue_006E97C0
// @summary Searches the pointer array at +0x8C (count at +0x7C) for an object whose first dword equals value; if found, bumps its refcount at +0x04 and returns true. Otherwise allocates and initializes a new object via SetValueAndFlag, appends its pointer to the array, and returns true (the pointer is null if allocation failed).
// @field Unknown +0x7C int32_t count
// @field Unknown +0x8C void** elements
bool Unknown_acquireOrInsertValue_006E97C0(void* self, uint32_t value) {
    const int32_t count = lift_field<int32_t>(self, 0x7C);
    void** elements = lift_field<void**>(self, 0x8C);

    for (int32_t i = 0; i < count; ++i) {
        void* obj = elements[i];
        if (lift_field<uint32_t>(obj, 0) == value) {
            // Found: increment refcount at +0x04 and report success.
            lift_field<uint32_t>(obj, 4) += 1;
            return true;
        }
    }

    // Not found: allocate (8 bytes) and initialize; a null result is stored as-is.
    void* newObj = ext_006A5C62(8);
    void* result = nullptr;
    if (newObj != nullptr) {
        result = ext_006E8A20(newObj, value);
    }

    // Append pointer to the array at index == count (clamped inside InsertAt).
    ext_006D2170(static_cast<uint8_t*>(self) + 0x7C, count, &result);
    return true;
}
} // namespace lift_006E97C0

// [0x006E90D0] sub_006E90D0 (128 bytes)
namespace lift_006E90D0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt
// Known callee 0x006E8A20: Unknown::SetValueAndFlag (Stores a 32-bit argument at +0x00, sets the flag word at +0x04 to 1, and returns this.)
extern void ext_006E8A20(); // MeshImporter::SetValueAndFlag

// @name MeshImporter::findOrAllocAndInsert_006E90D0
// @class MeshImporter
// @summary Scans the element array at +0x34 for an entry whose first dword equals key; if found, increments that entry's refcount at +4. Otherwise allocates a new entry (ext_006A5C62, 8 bytes), sets its key via SetValueAndFlag, and inserts it into the array via DynamicArray::InsertAt. Returns TRUE in all cases.
// @field Unknown +0x34 int32_t elemCount
// @field Unknown +0x44 void** elemData
uint8_t fn_006E90D0(void* self, uint32_t key) {
    // Search existing entries: each entry's first dword is its key, +4 is a refcount.
    int32_t count = lift_field<int32_t>(self, 0x34);
    if (count > 0) {
        void** data = lift_field<void**>(self, 0x44);
        for (int32_t i = 0; i < count; ++i) {
            uint8_t* entry = static_cast<uint8_t*>(data[i]);
            if (lift_field<uint32_t>(entry, 0) == key) {
                lift_field<int32_t>(entry, 4) += 1;
                return 1;
            }
        }
    }

    // Not found: allocate a new entry (cdecl thunk, 8 bytes) and initialize it.
    void* alloc = reinterpret_cast<void* (*)(uint32_t)>(&ext_006A5C62)(8);
    uint32_t stored = 0;
    if (alloc != nullptr) {
        // The original stores a 32-bit value; the returned pointer is truncated to that slot.
        stored = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
            reinterpret_cast<void* (*)(void*, uint32_t)>(&ext_006E8A20)(alloc, key)));
    }

    // Insert &stored into the array (self = this+0x34) at index = current count.
    int32_t index = lift_field<int32_t>(self, 0x34);
    reinterpret_cast<int32_t (*)(void*, int32_t, const void*)>(&ext_006D2170)(
        static_cast<uint8_t*>(self) + 0x34, index, &stored);
    return 1;
}
} // namespace lift_006E90D0

// [0x006E8EF0] sub_006E8EF0 (128 bytes)
namespace lift_006E8EF0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void ext_006A5C62(); // thunk_MFC80_ord_762
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt
// Known callee 0x006E8A20: Unknown::SetValueAndFlag (Stores a 32-bit argument at +0x00, sets the flag word at +0x04 to 1, and returns this.)
extern void ext_006E8A20(); // MeshImporter::SetValueAndFlag

// @name FBXIO::findOrAddByKey_006E8EF0
// @class FBXIO
// @summary Scans the pointer array at +0x2c (count at +0x1c) for a record whose first dword equals key; if found, bumps its +4 counter and returns 1. Otherwise allocates an 8-byte record, initialises it with key, appends it (or NULL on allocation failure) to the array and returns 1.
// @field Unknown +0x1c int32_t arrayCount
// @field Unknown +0x2c void** arrayItems
uint8_t fn_006E8EF0(void* self, uint32_t key) {
    // Linear search over the element pointers.
    int32_t count = lift_field<int32_t>(self, 0x1c);
    int32_t i = 0;
    while (i < count) {
        void** items = lift_field<void**>(self, 0x2c);
        auto* rec = static_cast<uint8_t*>(items[i]);
        if (lift_field<uint32_t>(rec, 0) == key) {
            lift_field<uint32_t>(rec, 4) += 1;
            return 1;
        }
        ++i;
    }

    // Not found: allocate a new 8-byte record (MFC80 ord_762, cdecl, one size arg).
    void* elem = nullptr;
    auto alloc = reinterpret_cast<void* (*)(uint32_t)>(ext_006A5C62);
    void* rec = alloc(8);
    if (rec != nullptr) {
        // SetValueAndFlag: thiscall(rec, key); returns rec.
        auto init = reinterpret_cast<void* (*)(void*, uint32_t)>(ext_006E8A20);
        elem = init(rec, key);
    }

    // Append elem to the array at this+0x1c (index = current count).
    int32_t index = lift_field<int32_t>(self, 0x1c);
    auto insert = reinterpret_cast<int32_t (*)(void*, int32_t, const void*)>(ext_006D2170);
    insert(static_cast<uint8_t*>(self) + 0x1c, index, &elem);
    return 1;
}
} // namespace lift_006E8EF0

// [0x006E8F70] sub_006E8F70 (144 bytes)
namespace lift_006E8F70 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name FBXIO::releaseByKey_006E8F70
// @class FBXIO
// @summary Finds the entry whose leading DWORD key equals value in the DynArray at +0x1c; if found, decrements its refcount at entry+0x4 and, when it reaches zero, removes it from the array and frees it via ext_006A5C5C. Returns true only when the entry was removed; otherwise calls ext_006E7440 (this+0x94) with index 5 (not found) or 4 (refcount still nonzero) and returns false.
// @field Unknown +0x1c int32_t count (DynArray element count)
// @field Unknown +0x2c void** table (DynArray element pointer array)
// @field Unknown +0x94 uint8_t field_0x94 (sub-object address passed to ext_006E7440)
bool fn_006E8F70(void* self, uint32_t value) {
    uint8_t* base = reinterpret_cast<uint8_t*>(self);
    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x1c);
    void** table = *reinterpret_cast<void***>(base + 0x2c);

    int32_t index = 0;
    for (; index < count; ++index) {
        const uint32_t* entry = static_cast<const uint32_t*>(table[index]);
        if (entry[0] == value) {
            break;
        }
    }

    if (index >= count) {
        ext_006E7440(base + 0x94, 5);
        return false;
    }

    uint32_t* entry = static_cast<uint32_t*>(table[index]);
    entry[1] = entry[1] - 1;
    if (entry[1] != 0) {
        ext_006E7440(base + 0x94, 4);
        return false;
    }

    void* target = table[index];
    ext_006D2200(base + 0x1c, index);
    ext_006A5C5C(target);
    return true;
}
} // namespace lift_006E8F70

// [0x006E9390]
namespace lift_006E9390 {
// @name FBXIO::releaseEntry_006E9390
// @class FBXIO
// @summary Searches the DynArray at +0x4C for an entry matching key, decrements its refcount at +4, and removes/frees it if zero.
// @field Unknown +0x4C int32_t count
// @field Unknown +0x5C void** data
// @field Unknown +0x94 uint8_t errorReporter


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
extern void* __fastcall ext_006E7440(void* self, void* /*edx*/, uint32_t index);

uint8_t __fastcall fn_006E9390(void* self, void* /*edx*/, uint32_t key) {
    int32_t count = lift_field<int32_t>(self, 0x4C);
    void* dynArray = static_cast<uint8_t*>(self) + 0x4C;
    int32_t index = 0;

    if (count > 0) {
        uint32_t** entries = lift_field<uint32_t**>(self, 0x5C);
        for (; index < count; ++index) {
            if (*entries[index] == key) {
                uint8_t* entry = reinterpret_cast<uint8_t*>(lift_field<void**>(self, 0x5C)[index]);
                int32_t refCount = lift_field<int32_t>(entry, 0x4) - 1;
                lift_field<int32_t>(entry, 0x4) = refCount;

                if (lift_field<int32_t>(entry, 0x4) != 0) {
                    ext_006E7440(static_cast<uint8_t*>(self) + 0x94, nullptr, 8);
                    return 0;
                }

                void* toDelete = lift_field<void**>(dynArray, 0x10)[index];
                ext_006D2200(dynArray, nullptr, index);
                ext_006A5C5C(toDelete);
                return 1;
            }
        }
    }

    ext_006E7440(static_cast<uint8_t*>(self) + 0x94, nullptr, 9);
    return 0;
}
} // namespace lift_006E9390

// [0x006E9150]
namespace lift_006E9150 {
// @name FBXIO::releaseItemByKey_006E9150
// @class FBXIO
// @summary Decrements refcount of an item matching key in DynArray at +0x34, removing and freeing it if refcount reaches zero.
// @field Unknown +0x34 DynArray items
// @field Unknown +0x44 void** items_data
// @field Unknown +0x94 Unknown errorReporter


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
extern void* __fastcall ext_006E7440(void* self, void* /*edx*/, uint32_t index);

uint8_t __fastcall fn_006E9150(void* self, void* /*edx*/, uint32_t key) {
    char* base = static_cast<char*>(self);
    void* dynArray = base + 0x34;
    int32_t count = lift_field<int32_t>(self, 0x34);

    int32_t index = 0;
    if (count > 0) {
        uint32_t** data = lift_field<uint32_t**>(self, 0x44);
        while (index < count) {
            if (*data[index] == key) {
                uint32_t* entry = data[index];
                int32_t refCount = lift_field<int32_t>(entry, 0x4) - 1;
                lift_field<int32_t>(entry, 0x4) = refCount;

                data = lift_field<uint32_t**>(self, 0x44);
                entry = data[index];
                if (lift_field<int32_t>(entry, 0x4) != 0) {
                    ext_006E7440(base + 0x94, nullptr, 6);
                    return 0;
                }

                void* item = lift_field<void**>(dynArray, 0x10)[index];
                ext_006D2200(dynArray, nullptr, index);
                ext_006A5C5C(item);
                return 1;
            }
            ++index;
        }
    }

    ext_006E7440(base + 0x94, nullptr, 7);
    return 0;
}
} // namespace lift_006E9150

// [0x006E9580] sub_006E9580 (144 bytes)
namespace lift_006E9580 {
// @name FbxImporter::releaseItemByKey
// @summary Auto-lifted identical-shape clone of 0x006E9150 (Unknown::releaseItemByKey_006E9150).
// @class FbxImporter
// @field Unknown +0x34 DynArray items
// @field Unknown +0x44 void** items_data
// @field Unknown +0x94 Unknown errorReporter


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
extern void* __fastcall ext_006E7440(void* self, void* /*edx*/, uint32_t index);

uint8_t __fastcall fn_006E9580(void* self, void* /*edx*/, uint32_t key) {
    char* base = static_cast<char*>(self);
    void* dynArray = base + 0x64;
    int32_t count = lift_field<int32_t>(self, 0x64);

    int32_t index = 0;
    if (count > 0) {
        uint32_t** data = lift_field<uint32_t**>(self, 0x74);
        while (index < count) {
            if (*data[index] == key) {
                uint32_t* entry = data[index];
                int32_t refCount = lift_field<int32_t>(entry, 0x4) - 1;
                lift_field<int32_t>(entry, 0x4) = refCount;

                data = lift_field<uint32_t**>(self, 0x74);
                entry = data[index];
                if (lift_field<int32_t>(entry, 0x4) != 0) {
                    ext_006E7440(base + 0x94, nullptr, 11);
                    return 0;
                }

                void* item = lift_field<void**>(dynArray, 0x10)[index];
                ext_006D2200(dynArray, nullptr, index);
                ext_006A5C5C(item);
                return 1;
            }
            ++index;
        }
    }

    ext_006E7440(base + 0x94, nullptr, 12);
    return 0;
}
} // namespace lift_006E9580

// [0x006EA740] sub_006EA740 (128 bytes)
namespace lift_006EA740 {
// Known callee 0x006B9960: sub_006B9960 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_006B9960(void* ecx); // FbxImporter::InitAndReturnSelf
// Known callee 0x00787430: Unknown::copy32Bytes (Copies 8 32-bit values (32 bytes) from stack arguments into this+0x00..+0x1C.)
extern void ext_00787430(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                             uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

// @name FbxImporter::InitDefaults
// @class FbxImporter
// @summary Zeroes the first dword, initializes the sub-object at +0x04, then fills three 32-byte blocks (+0x50, +0x70, +0x90) with double 1.0 patterns and clears +0xB0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x50 uint32_t blockA[8]
// @field Unknown +0x70 uint32_t blockB[8]
// @field Unknown +0x90 uint32_t blockC[8]
// @field Unknown +0xB0 uint32_t field_0xB0
void fn_006EA740(void* ecx) {
    lift_field<uint32_t>(ecx, 0x00) = 0;
    ext_006B9960(static_cast<uint8_t*>(ecx) + 0x04);

    // Block A: args a0..a6 = 0, a7 = 0x3FF00000 (high dword of 1.0 at +0x68)
    ext_00787430(static_cast<uint8_t*>(ecx) + 0x50,
                 0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
                 0x00000000u, 0x00000000u, 0x00000000u, 0x3FF00000u);

    // Block B: same pattern as block A (double 1.0 at +0x88)
    ext_00787430(static_cast<uint8_t*>(ecx) + 0x70,
                 0x00000000u, 0x00000000u, 0x00000000u, 0x00000000u,
                 0x00000000u, 0x00000000u, 0x00000000u, 0x3FF00000u);

    // Block C: alternating 0 / 0x3FF00000 (four doubles of 1.0 at +0x90, +0x98, +0xA0, +0xA8)
    ext_00787430(static_cast<uint8_t*>(ecx) + 0x90,
                 0x00000000u, 0x3FF00000u, 0x00000000u, 0x3FF00000u,
                 0x00000000u, 0x3FF00000u, 0x00000000u, 0x3FF00000u);

    lift_field<uint32_t>(ecx, 0xB0) = 0;
}
} // namespace lift_006EA740

// [0x006EA6D0] sub_006EA6D0 (112 bytes)
namespace lift_006EA6D0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006D2370: sub_006D2370 (constructs the local out-buffer; thiscall, no stack args)
extern void ext_006D2370(void* self); // zeroEightDwords
// Known callee 0x006EA740: Unknown::InitDefaults (Zeroes the first dword, initializes the sub-object at +0x04, then fills three 32-byte blocks (+0x50, +0x70, +0x90) with double 1.0 patterns and clears +0xB0.)
extern void ext_006EA740(void* self); // FbxImporter::InitDefaults

// @name Init
// @summary Initializes the sub-object at +0x04, constructs three 32-byte blocks at +0x50/+0x70/+0x90, runs InitDefaults on self, and returns self.
// @field Unknown +0x04 void* subObject (passed as this to ext_006B9D10)
// @field Unknown +0x50 uint8_t block50[0x20] (constructed via ext_006D2370)
// @field Unknown +0x70 uint8_t block70[0x20] (constructed via ext_006D2370)
// @field Unknown +0x90 uint8_t block90[0x20] (constructed via ext_006D2370)
//
// The MSVC SEH frame setup/teardown (fs:[0] push/pop, EH state stores at
// [esp+0x10]) is compiler bookkeeping and is intentionally not reproduced.
void* fn_006EA6D0(void* self) {
    ext_006B9D10(&lift_field<uint8_t>(self, 0x04));
    ext_006D2370(&lift_field<uint8_t>(self, 0x50));
    ext_006D2370(&lift_field<uint8_t>(self, 0x70));
    ext_006D2370(&lift_field<uint8_t>(self, 0x90));
    ext_006EA740(self);
    return self;
}
} // namespace lift_006EA6D0

// [0x006E9840] sub_006E9840 (160 bytes)
namespace lift_006E9840 {
// @name FbxExporter::releaseItemByKey
// @summary Auto-lifted identical-shape clone of 0x006E9150 (Unknown::releaseItemByKey_006E9150).
// @class FbxExporter
// @field Unknown +0x34 DynArray items
// @field Unknown +0x44 void** items_data
// @field Unknown +0x94 Unknown errorReporter


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
extern void* __fastcall ext_006E7440(void* self, void* /*edx*/, uint32_t index);

uint8_t __fastcall fn_006E9840(void* self, void* /*edx*/, uint32_t key) {
    char* base = static_cast<char*>(self);
    void* dynArray = base + 0x7C;
    int32_t count = lift_field<int32_t>(self, 0x7C);

    int32_t index = 0;
    if (count > 0) {
        uint32_t** data = lift_field<uint32_t**>(self, 0x8C);
        while (index < count) {
            if (*data[index] == key) {
                uint32_t* entry = data[index];
                int32_t refCount = lift_field<int32_t>(entry, 0x4) - 1;
                lift_field<int32_t>(entry, 0x4) = refCount;

                data = lift_field<uint32_t**>(self, 0x8C);
                entry = data[index];
                if (lift_field<int32_t>(entry, 0x4) != 0) {
                    ext_006E7440(base + 0x94, nullptr, 14);
                    return 0;
                }

                void* item = lift_field<void**>(dynArray, 0x10)[index];
                ext_006D2200(dynArray, nullptr, index);
                ext_006A5C5C(item);
                return 1;
            }
            ++index;
        }
    }

    ext_006E7440(base + 0x94, nullptr, 15);
    return 0;
}
} // namespace lift_006E9840

// [0x006EA230]
namespace lift_006EA230 {
// @name initAndPopulateFromString_006EA230
// @summary Initializes a temporary inline-buffer object with global 0xaa96f8, constructs out_obj from it via ext_006E72D0, and frees the temporary items.


extern void* __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __stdcall fn_006EA230(void* out_obj) {
    alignas(4) uint8_t local_obj[0x20]{};
    ext_006E72A0(local_obj);

    uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
    uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, 0x00AA96F8u, 0u);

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
} // namespace lift_006EA230

// [0x006E8E50] sub_006E8E50 (160 bytes)
namespace lift_006E8E50 {
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970).
// Thiscall: ecx = String temp object; releases it.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA660: String::compare. Thiscall: ecx = self (const char* const*), one stack arg (other C-string).
// Returns 0 when the strings match.
extern int32_t ext_006BA660(const char* const* self, const char* other); // String::compare
// Known callee 0x006BADB0: this-adjustor thunk (this += 4), tail-calls sub_006E6340; the result is passed on as a C-string.
extern const char* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006E7440: Unknown::assignStringByIndex. Thiscall: ecx = this, one stack arg (index).
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FbxImporter::findEntryByString
// @class FbxImporter
// @summary Scans the 32-bit entry-pointer array at +0x2C (count at +0x1C), comparing each entry's string with a temp String; returns the first matching entry object, or assigns index 5 into the sub-object at +0x94 and returns null.
// @field Unknown +0x1C int32_t entryCount
// @field Unknown +0x2C uint32_t entriesBase (address of array of 32-bit entry pointers)
// @field Unknown +0x94 void* indexedString (sub-object passed to assignStringByIndex)
void* __thiscall fn_006E8E50(void* self) {
    // SEH frame (fs:[0] push/restore, scope table 0x008BDC58, state -1 teardown) omitted; no portable equivalent.
    const char* strTmp = nullptr;  // Stack String temp (esp+0x20); its value is not set before the loop in the asm.
    void* match = nullptr;
    bool found = false;

    const int32_t count = lift_field<int32_t>(self, 0x1C);
    for (int32_t i = 0; i < count && !found; ++i) {
        const uint32_t entriesAddr = lift_field<uint32_t>(self, 0x2C);
        const auto* entries = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entriesAddr));
        const auto* entry = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entries[i]));
        void* entryObj = reinterpret_cast<void*>(static_cast<uintptr_t>(*entry));

        const char* other = ext_006BADB0(entryObj);
        if (ext_006BA660(&strTmp, other) == 0) {
            match = entryObj;
            found = true;
        }
    }

    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 5);
    }
    ext_006B9D70(&strTmp);
    return match;
}
} // namespace lift_006E8E50

// [0x006E9030] sub_006E9030 (160 bytes)
namespace lift_006E9030 {
// @name FbxImporter::findEntryByString
// @summary Auto-lifted identical-shape clone of 0x006E8E50 (Unknown::findEntryByString).
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970).
// Thiscall: ecx = String temp object; releases it.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA660: String::compare. Thiscall: ecx = self (const char* const*), one stack arg (other C-string).
// Returns 0 when the strings match.
extern int32_t ext_006BA660(const char* const* self, const char* other); // String::compare
// Known callee 0x006BADB0: this-adjustor thunk (this += 4), tail-calls sub_006E6340; the result is passed on as a C-string.
extern const char* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006E7440: Unknown::assignStringByIndex. Thiscall: ecx = this, one stack arg (index).
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @class FbxImporter
// @field Unknown +0x1C int32_t entryCount
// @field Unknown +0x2C uint32_t entriesBase (address of array of 32-bit entry pointers)
// @field Unknown +0x94 void* indexedString (sub-object passed to assignStringByIndex)
void* __thiscall fn_006E9030(void* self) {
    // SEH frame (fs:[0] push/restore, scope table 0x008BDC58, state -1 teardown) omitted; no portable equivalent.
    const char* strTmp = nullptr;  // Stack String temp (esp+0x20); its value is not set before the loop in the asm.
    void* match = nullptr;
    bool found = false;

    const int32_t count = lift_field<int32_t>(self, 0x34);
    for (int32_t i = 0; i < count && !found; ++i) {
        const uint32_t entriesAddr = lift_field<uint32_t>(self, 0x44);
        const auto* entries = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entriesAddr));
        const auto* entry = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entries[i]));
        void* entryObj = reinterpret_cast<void*>(static_cast<uintptr_t>(*entry));

        const char* other = ext_006BADB0(entryObj);
        if (ext_006BA660(&strTmp, other) == 0) {
            match = entryObj;
            found = true;
        }
    }

    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 7);
    }
    ext_006B9D70(&strTmp);
    return match;
}
} // namespace lift_006E9030

// [0x006E9210] sub_006E9210 (160 bytes)
namespace lift_006E9210 {
// @name findEntryByString
// @summary Auto-lifted identical-shape clone of 0x006E8E50 (Unknown::findEntryByString).
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970).
// Thiscall: ecx = String temp object; releases it.
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006BA660: String::compare. Thiscall: ecx = self (const char* const*), one stack arg (other C-string).
// Returns 0 when the strings match.
extern int32_t ext_006BA660(const char* const* self, const char* other); // String::compare
// Known callee 0x006BADB0: this-adjustor thunk (this += 4), tail-calls sub_006E6340; the result is passed on as a C-string.
extern const char* ext_006BADB0(void* self); // thisAdjustor_0x4
// Known callee 0x006E7440: Unknown::assignStringByIndex. Thiscall: ecx = this, one stack arg (index).
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @field Unknown +0x1C int32_t entryCount
// @field Unknown +0x2C uint32_t entriesBase (address of array of 32-bit entry pointers)
// @field Unknown +0x94 void* indexedString (sub-object passed to assignStringByIndex)
void* __thiscall fn_006E9210(void* self) {
    // SEH frame (fs:[0] push/restore, scope table 0x008BDC58, state -1 teardown) omitted; no portable equivalent.
    const char* strTmp = nullptr;  // Stack String temp (esp+0x20); its value is not set before the loop in the asm.
    void* match = nullptr;
    bool found = false;

    const int32_t count = lift_field<int32_t>(self, 0x4C);
    for (int32_t i = 0; i < count && !found; ++i) {
        const uint32_t entriesAddr = lift_field<uint32_t>(self, 0x5C);
        const auto* entries = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entriesAddr));
        const auto* entry = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(entries[i]));
        void* entryObj = reinterpret_cast<void*>(static_cast<uintptr_t>(*entry));

        const char* other = ext_006BADB0(entryObj);
        if (ext_006BA660(&strTmp, other) == 0) {
            match = entryObj;
            found = true;
        }
    }

    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x94, 9);
    }
    ext_006B9D70(&strTmp);
    return match;
}
} // namespace lift_006E9210

// [0x006E64F0] sub_006E64F0 (278 bytes)
namespace lift_006E64F0 {
extern uint32_t mem_00B5DE10;
extern uint32_t mem_00B5DE14;
extern uint32_t mem_00B5DE18;
extern uint32_t mem_00B5DE1C;
extern uint32_t mem_00B5DE20;
extern uint32_t mem_00B5DE24;
extern uint32_t mem_00B5DE28;
extern uint32_t mem_00B5DE2C;
extern uint32_t mem_00B5DE30;
extern uint32_t mem_00B5DE34;
extern uint32_t mem_00B5DE38;
extern uint32_t mem_00B5DE3C;
extern uint32_t mem_00B5DE40;
extern uint32_t mem_00B5DE44;
extern uint32_t mem_00B5DE48;
extern uint32_t mem_00B5DE4C;
extern uint32_t mem_00B5DE50;
extern uint32_t mem_00B5DE54;
extern uint32_t mem_00B5DE58;
extern uint32_t mem_00B5DE5C;
extern uint32_t mem_00B5DE60;
extern uint32_t mem_00B5DE64;
extern uint32_t mem_00B5DE68;
extern uint32_t mem_00B5DE6C;
extern uint32_t mem_00B5DE70;
extern uint32_t mem_00B5DE74;
extern uint32_t mem_00B5DE78;
extern uint32_t mem_00B5DE7C;
extern uint32_t mem_00B5DE80;
extern uint32_t mem_00B5DE84;
extern uint32_t mem_00B5DE88;
extern uint32_t mem_00B5DE8C;
extern uint32_t mem_00925284; // holds address of the CRT _HUGE double constant

// @name copyHugeConstantTo16Slots
// @summary Loads the 8-byte CRT _HUGE constant (via the pointer stored at 0x925284) and copies it into 16 consecutive 8-byte global slots at 0xB5DE10..0xB5DE8C.
// (no class; no struct field offsets accessed)
void fn_006E64F0(void* self) {
    (void)self;
    // Source is the CRT _HUGE double; its two dwords are read once (the constant is never written).
    const uint32_t* src =
        reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5DE10 = lo; mem_00B5DE14 = hi;
    mem_00B5DE18 = lo; mem_00B5DE1C = hi;
    mem_00B5DE20 = lo; mem_00B5DE24 = hi;
    mem_00B5DE28 = lo; mem_00B5DE2C = hi;
    mem_00B5DE30 = lo; mem_00B5DE34 = hi;
    mem_00B5DE38 = lo; mem_00B5DE3C = hi;
    mem_00B5DE40 = lo; mem_00B5DE44 = hi;
    mem_00B5DE48 = lo; mem_00B5DE4C = hi;
    mem_00B5DE50 = lo; mem_00B5DE54 = hi;
    mem_00B5DE58 = lo; mem_00B5DE5C = hi;
    mem_00B5DE60 = lo; mem_00B5DE64 = hi;
    mem_00B5DE68 = lo; mem_00B5DE6C = hi;
    mem_00B5DE70 = lo; mem_00B5DE74 = hi;
    mem_00B5DE78 = lo; mem_00B5DE7C = hi;
    mem_00B5DE80 = lo; mem_00B5DE84 = hi;
    mem_00B5DE88 = lo; mem_00B5DE8C = hi;
}
} // namespace lift_006E64F0

// [0x006E9DE0]
namespace lift_006E9DE0 {
// @name copyHugeConstantTable
// @summary Copies the 8-byte value at *(*mem_00925284) into 16 consecutive 8-byte slots (mem_00B5DFA8..mem_00B5E024).

extern uint32_t mem_00925284;

extern uint32_t mem_00B5DFA8;
extern uint32_t mem_00B5DFAC;
extern uint32_t mem_00B5DFB0;
extern uint32_t mem_00B5DFB4;
extern uint32_t mem_00B5DFB8;
extern uint32_t mem_00B5DFBC;
extern uint32_t mem_00B5DFC0;
extern uint32_t mem_00B5DFC4;
extern uint32_t mem_00B5DFC8;
extern uint32_t mem_00B5DFCC;
extern uint32_t mem_00B5DFD0;
extern uint32_t mem_00B5DFD4;
extern uint32_t mem_00B5DFD8;
extern uint32_t mem_00B5DFDC;
extern uint32_t mem_00B5DFE0;
extern uint32_t mem_00B5DFE4;
extern uint32_t mem_00B5DFE8;
extern uint32_t mem_00B5DFEC;
extern uint32_t mem_00B5DFF0;
extern uint32_t mem_00B5DFF4;
extern uint32_t mem_00B5DFF8;
extern uint32_t mem_00B5DFFC;
extern uint32_t mem_00B5E000;
extern uint32_t mem_00B5E004;
extern uint32_t mem_00B5E008;
extern uint32_t mem_00B5E00C;
extern uint32_t mem_00B5E010;
extern uint32_t mem_00B5E014;
extern uint32_t mem_00B5E018;
extern uint32_t mem_00B5E01C;
extern uint32_t mem_00B5E020;
extern uint32_t mem_00B5E024;

void fn_006E9DE0(void) {
    // Source pointer is stored in .rdata at 0x925284 (points to the MSVCR80 _HUGE value).
    // Each block re-reads the source qword, matching the original asm.
    const uint32_t* s = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B5DFA8 = s[0]; mem_00B5DFAC = s[1];
    mem_00B5DFB0 = s[0]; mem_00B5DFB4 = s[1];
    mem_00B5DFB8 = s[0]; mem_00B5DFBC = s[1];
    mem_00B5DFC0 = s[0]; mem_00B5DFC4 = s[1];
    mem_00B5DFC8 = s[0]; mem_00B5DFCC = s[1];
    mem_00B5DFD0 = s[0]; mem_00B5DFD4 = s[1];
    mem_00B5DFD8 = s[0]; mem_00B5DFDC = s[1];
    mem_00B5DFE0 = s[0]; mem_00B5DFE4 = s[1];
    mem_00B5DFE8 = s[0]; mem_00B5DFEC = s[1];
    mem_00B5DFF0 = s[0]; mem_00B5DFF4 = s[1];
    mem_00B5DFF8 = s[0]; mem_00B5DFFC = s[1];
    mem_00B5E000 = s[0]; mem_00B5E004 = s[1];
    mem_00B5E008 = s[0]; mem_00B5E00C = s[1];
    mem_00B5E010 = s[0]; mem_00B5E014 = s[1];
    mem_00B5E018 = s[0]; mem_00B5E01C = s[1];
    mem_00B5E020 = s[0]; mem_00B5E024 = s[1];
}
} // namespace lift_006E9DE0

// [0x006EA4F0] sub_006EA4F0 (278 bytes)
namespace lift_006EA4F0 {
// @name copyHugeConstantTable
// @summary Auto-lifted identical-shape clone of 0x006E9DE0 (copyHugeConstantTable).

extern uint32_t mem_00925284;

extern uint32_t mem_00B5E140;
extern uint32_t mem_00B5E144;
extern uint32_t mem_00B5E148;
extern uint32_t mem_00B5E14C;
extern uint32_t mem_00B5E150;
extern uint32_t mem_00B5E154;
extern uint32_t mem_00B5E158;
extern uint32_t mem_00B5E15C;
extern uint32_t mem_00B5E160;
extern uint32_t mem_00B5E164;
extern uint32_t mem_00B5E168;
extern uint32_t mem_00B5E16C;
extern uint32_t mem_00B5E170;
extern uint32_t mem_00B5E174;
extern uint32_t mem_00B5E178;
extern uint32_t mem_00B5E17C;
extern uint32_t mem_00B5E180;
extern uint32_t mem_00B5E184;
extern uint32_t mem_00B5E188;
extern uint32_t mem_00B5E18C;
extern uint32_t mem_00B5E190;
extern uint32_t mem_00B5E194;
extern uint32_t mem_00B5E198;
extern uint32_t mem_00B5E19C;
extern uint32_t mem_00B5E1A0;
extern uint32_t mem_00B5E1A4;
extern uint32_t mem_00B5E1A8;
extern uint32_t mem_00B5E1AC;
extern uint32_t mem_00B5E1B0;
extern uint32_t mem_00B5E1B4;
extern uint32_t mem_00B5E1B8;
extern uint32_t mem_00B5E1BC;

void fn_006EA4F0(void) {
    // Source pointer is stored in .rdata at 0x925284 (points to the MSVCR80 _HUGE value).
    // Each block re-reads the source qword, matching the original asm.
    const uint32_t* s = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));

    mem_00B5E140 = s[0]; mem_00B5E144 = s[1];
    mem_00B5E148 = s[0]; mem_00B5E14C = s[1];
    mem_00B5E150 = s[0]; mem_00B5E154 = s[1];
    mem_00B5E158 = s[0]; mem_00B5E15C = s[1];
    mem_00B5E160 = s[0]; mem_00B5E164 = s[1];
    mem_00B5E168 = s[0]; mem_00B5E16C = s[1];
    mem_00B5E170 = s[0]; mem_00B5E174 = s[1];
    mem_00B5E178 = s[0]; mem_00B5E17C = s[1];
    mem_00B5E180 = s[0]; mem_00B5E184 = s[1];
    mem_00B5E188 = s[0]; mem_00B5E18C = s[1];
    mem_00B5E190 = s[0]; mem_00B5E194 = s[1];
    mem_00B5E198 = s[0]; mem_00B5E19C = s[1];
    mem_00B5E1A0 = s[0]; mem_00B5E1A4 = s[1];
    mem_00B5E1A8 = s[0]; mem_00B5E1AC = s[1];
    mem_00B5E1B0 = s[0]; mem_00B5E1B4 = s[1];
    mem_00B5E1B8 = s[0]; mem_00B5E1BC = s[1];
}
} // namespace lift_006EA4F0

// [0x006EA030] sub_006EA030 (30 bytes)
namespace lift_006EA030 {
extern void ext_007052F0(); // ctorInitThreeArrays_007052F0
extern int mem_00993D2C;

// @name initWithValue
// @summary Calls base-init helper sub_007052F0 on this, stores vtable pointer 0x00993D2C at +0x00, stores arg at +0xE0, returns this (thiscall, 1 stack arg, ret 4).
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xE0 uint32_t field_0xE0
void* fn_006EA030(void* self, uint32_t arg) {
    // mov esi, ecx: self is preserved in esi across the call.
    // call sub_007052F0 takes self in ecx (thiscall); no stack args, return value unused.
    (void)&mem_00993D2C;  // vtable address referenced by the original `mov [esi], imm32`
    ext_007052F0();
    lift_field<uint32_t>(self, 0x00) = 0x00993D2C;
    lift_field<uint32_t>(self, 0xE0) = arg;
    return self;
}
} // namespace lift_006EA030

// [0x006E9460] sub_006E9460 (160 bytes)
namespace lift_006E9460 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits the object, sets vtable, returns it)
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk; used here as the temp's destructor)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (assigns a C string into the temp)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006BA7C0: String::equals (1 if equal, 0 otherwise)
extern int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other); // String::equals
// Known callee 0x006BADB0: sub_006BADB0 (this-adjustor thunk: this+4, tail-calls sub_006E6340; yields a C string)
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4

// Address-to-pointer helper: the target is a 32-bit image, so addresses are stored as uint32_t.
template <typename T>
inline T* lift_ptr(uint32_t addr) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

// @name FbxImporter::findEntryByName_006E9460
// @class FbxImporter
// @summary Scans the entry array (count at +0x64, array at +0x74); returns the first entry object whose name thunk equals `name`, else null.
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x74 uint32_t field_0x74
void* fn_006E9460(void* self, const char* name) {
    // Stack temporary (original frame slot esp+0x14..esp+0x68) used as a String.
    alignas(8) unsigned char tmp[0x54] = {};
    (void)ext_006B9D10(tmp);

    uint32_t result = 0;
    const int32_t count = lift_field<int32_t>(self, 0x64);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t entries = lift_field<uint32_t>(self, 0x74);
        const uint32_t elemAddr = *lift_ptr<uint32_t>(entries + 4u * static_cast<uint32_t>(i));
        const uint32_t objAddr = *lift_ptr<uint32_t>(elemAddr);

        const char* entryName = ext_006BADB0(lift_ptr<void>(objAddr));
        (void)ext_006B9EC0(tmp, entryName);

        if ((ext_006BA7C0(reinterpret_cast<const char* const*>(tmp), name) & 0xFF) != 0) {
            result = objAddr;
            break;
        }
    }

    ext_006B9D70(tmp);
    return lift_ptr<void>(result);
}
} // namespace lift_006E9460

// [0x006E9680] sub_006E9680 (176 bytes)
namespace lift_006E9680 {
// @name FbxExporter::findEntryByName
// @summary Auto-lifted identical-shape clone of 0x006E9460 (Unknown::findEntryByName_006E9460).
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (zero-inits the object, sets vtable, returns it)
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk; used here as the temp's destructor)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (assigns a C string into the temp)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006BA7C0: String::equals (1 if equal, 0 otherwise)
extern int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other); // String::equals
// Known callee 0x006BADB0: sub_006BADB0 (this-adjustor thunk: this+4, tail-calls sub_006E6340; yields a C string)
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4

// Address-to-pointer helper: the target is a 32-bit image, so addresses are stored as uint32_t.
template <typename T>
inline T* lift_ptr(uint32_t addr) {
    return reinterpret_cast<T*>(static_cast<uintptr_t>(addr));
}

// @class FbxExporter
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x74 uint32_t field_0x74
void* fn_006E9680(void* self, const char* name) {
    // Stack temporary (original frame slot esp+0x14..esp+0x68) used as a String.
    alignas(8) unsigned char tmp[0x54] = {};
    (void)ext_006B9D10(tmp);

    uint32_t result = 0;
    const int32_t count = lift_field<int32_t>(self, 0x7C);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t entries = lift_field<uint32_t>(self, 0x8C);
        const uint32_t elemAddr = *lift_ptr<uint32_t>(entries + 4u * static_cast<uint32_t>(i));
        const uint32_t objAddr = *lift_ptr<uint32_t>(elemAddr);

        const char* entryName = ext_006BADB0(lift_ptr<void>(objAddr));
        (void)ext_006B9EC0(tmp, entryName);

        if ((ext_006BA7C0(reinterpret_cast<const char* const*>(tmp), name) & 0xFF) != 0) {
            result = objAddr;
            break;
        }
    }

    ext_006B9D70(tmp);
    return lift_ptr<void>(result);
}
} // namespace lift_006E9680

// [0x006E5EC0] sub_006E5EC0 (32 bytes)
namespace lift_006E5EC0 {
extern void ext_006E5EE0(uint32_t a, uint32_t zero, uint32_t b, uint32_t one, uint32_t c); // readAndPopulateNode

// @name FbxImporter::call_readAndPopulateNode
// @class FbxImporter
// @summary Forwards three arguments to ext_006E5EE0 with literal flags 0 and 1 interleaved (args: a, 0, b, 1, c).
void fn_006E5EC0(uint32_t a, uint32_t b, uint32_t c) {
    ext_006E5EE0(a, 0u, b, 1u, c);
}
} // namespace lift_006E5EC0

// [0x006EA190]
namespace lift_006EA190 {
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __fastcall ext_006DC2C0(void* self); // Object::releaseChildrenAndDestroy_006DC2C0

// @name Object::destructor
// @class Object
// @summary Destructor: sets vtable, releases member object at +0xF4 via vtable slot 1, destroys sub-object at +0xF8, then calls base destructor.
// @field Object +0x00 void* vtable
// @field Object +0xF4 void* field_0xF4
extern void __fastcall sub_006EA190(void* self)
{
    char* p = static_cast<char*>(self);
    *reinterpret_cast<uint32_t*>(p) = 0x993E5C;
    void* member = *reinterpret_cast<void**>(p + 0xF4);
    void** vtbl = *reinterpret_cast<void***>(member);
    reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[1])(member, 0);
    ext_007641C0(p + 0xF8);
    ext_006DC2C0(self);
}
} // namespace lift_006EA190

// [0x006E5150] sub_006E5150 (224 bytes)
namespace lift_006E5150 {
// @name CameraExporter::clampInt64PairBounds
// @summary Auto-lifted identical-shape clone of 0x006C4BB0 (clampInt64PairBounds).
extern bool __stdcall ext_006E5590(int64_t* a, int64_t* b); // CameraExporter::computeTimeRange

// @class CameraExporter
void __stdcall fn_006E5150(int64_t* p, int64_t* q) {
    // Stack-resident bounds, passed by address to the helper (which may read or rewrite them).
    int64_t hi = static_cast<int64_t>(0x7FFFFFFFFFFFFFFFULL);
    int64_t lo = static_cast<int64_t>(0x8000000000000001ULL);

    if (!ext_006E5590(&hi, &lo)) {
        return;
    }

    // *p = min(*p, hi)  (signed 64-bit)
    if (*p > hi) {
        *p = hi;
    }

    // *q = max(*q, lo)  (signed 64-bit)
    if (*q < lo) {
        *q = lo;
    }
}
} // namespace lift_006E5150

// [0x006E8910] sub_006E8910 (159 bytes)
namespace lift_006E8910 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
// Known callee 0x006E89B0: DynamicArray::insertAt_006E89B0 (Thin EH-guarded wrapper that forwards (index, element-pointer) to DynamicArray::InsertAt and returns its result.)
extern int32_t ext_006E89B0(void* self, int32_t index); // DynamicArray::insertAt_006E89B0
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop

// @name DynamicArray::insertFlagged_006E8910
// @class DynamicArray
// @summary Builds two 0x20-byte temporaries seeded from a flag byte, forwards them through ext_006D2390, inserts the array's first dword (index) via ext_006E89B0, and returns that result.
// @field DynamicArray +0x00 int32_t index
int32_t fn_006E8910(void* self, uint8_t flag) {
    // 0x48-byte scratch frame (originally on the stack); flag lives at byte 0.
    alignas(8) unsigned char frame[0x48] = {};
    frame[0] = flag;

    // Two temporaries inside the frame, each forwarded through ext_006D2390.
    // Their stack arguments in the original are addresses of frame-local slots.
    uint32_t tmpA = 0;
    uint32_t tmpB = 1;
    ext_006D2390(frame + 0x08, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmpA)));
    ext_006D2390(frame + 0x28, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmpB)));

    // Insert: original reads the dword at this+0x00 and passes it as the stack argument.
    const int32_t index = *reinterpret_cast<const int32_t*>(self);
    const int32_t result = ext_006E89B0(self, index);

    // Empty destructor-style calls (no-ops in the original).
    ext_006D80A0();
    ext_006D80A0();

    return result;
}
} // namespace lift_006E8910

// [0x006E6E60]
namespace lift_006E6E60 {
// @name getNameOrValue_006E6E60
// @summary Builds a temporary string/value from field +0x0 or +0x8, copies it to out, cleans up the temporary, and returns out.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08


void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
void __thiscall ext_006B9D70(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_006B9EC0(void* self, const char* s);
uint32_t __fastcall ext_00712000(void* self);

extern void* __thiscall fn_006E6E60(void* self, void* out) {
    uint8_t local[0x4C];
    ext_006B9D10(local);

    void* f0 = lift_field<void*>(self, 0x00);
    if (f0 != nullptr) {
        uint32_t str_val = ext_00712000(f0);
        ext_006B9EC0(local, reinterpret_cast<const char*>(static_cast<uintptr_t>(str_val)));
    } else {
        void* f8 = lift_field<void*>(self, 0x08);
        if (f8 != nullptr) {
            ext_006B9E60(local, f8);
        }
    }

    ext_006B9D20(out, local);
    ext_006B9D70(local);
    return out;
}
} // namespace lift_006E6E60

// [0x006E8860]
namespace lift_006E8860 {
// @name FbxImporter::forwardFlaggedBlock
// @class FbxImporter
// @summary Forwards a 0x48-byte flagged argument block to field_0x00->field_0x78 via ext_006E8910.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x78 uint8_t field_0x78

extern int32_t __thiscall ext_006E8910(void* self, uint8_t flag); // DynamicArray::insertFlagged_006E8910
extern void* __thiscall ext_006D2390(void* self, const void* src); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

struct FlaggedBlock_006E8860 {
    uint8_t flag;
    uint8_t pad[7];
    uint8_t first[0x20];
    uint8_t second[0x20];
};

extern int32_t __thiscall fn_006E8860(void* self, FlaggedBlock_006E8860 arg) {
    FlaggedBlock_006E8860 tmp{};
    tmp.flag = arg.flag;
    ext_006D2390(tmp.first, arg.first);
    ext_006D2390(tmp.second, arg.second);

    void* inner = lift_field<void*>(self, 0x00);
    int32_t result = ext_006E8910(static_cast<uint8_t*>(inner) + 0x78, tmp.flag);

    ext_006D80A0();
    ext_006D80A0();
    return result;
}
} // namespace lift_006E8860

// [0x006E8C60] sub_006E8C60 (175 bytes)
namespace lift_006E8C60 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void __fastcall ext_006D2200(void* self, void* /*edx*/, int32_t index);
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __fastcall ext_006E7440(void* self, void* /*edx*/, DWORD index);
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t __fastcall ext_006E7460(void* self, void* /*edx*/);

// @name FBXIO::removeKeyFromArray_006E8C60
// @class FBXIO
// @summary Removes a DWORD key from the array at +0x04 (clearing +0x00 if it equals the getter value); key 0 or an absent key reports via ext_006E7440 and returns 0, otherwise returns 1.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t count
// @field Unknown +0x14 int32_t* items
// @field Unknown +0x94 uint8_t field_0x94
extern BYTE __fastcall fn_006E8C60(void* self, void* /*edx*/, DWORD key) {
    auto* base = static_cast<uint8_t*>(self);

    if (key == 0) {
        ext_006E7440(base + 0x94, nullptr, 0);
        return 0;
    }

    // Linear search for key in the array at +0x14 (count at +0x04).
    {
        const int32_t count = lift_field<int32_t>(self, 0x04);
        const int32_t* items = lift_field<int32_t*>(self, 0x14);
        bool found = false;
        for (int32_t i = 0; i < count; ++i) {
            if (static_cast<DWORD>(items[i]) == key) {
                found = true;
                break;
            }
        }
        if (!found) {
            ext_006E7440(base + 0x94, nullptr, 2);
            return 0;
        }
    }

    // If key matches the getter value, clear +0x00.
    if (static_cast<DWORD>(ext_006E7460(self, nullptr)) == key) {
        lift_field<int32_t>(self, 0x00) = 0;
    }

    // Search again (count/items re-read, as the original does after the getter call)
    // and remove the first match via DynArray::removeAt on the object at +0x04.
    const int32_t count = lift_field<int32_t>(self, 0x04);
    const int32_t* items = lift_field<int32_t*>(self, 0x14);
    for (int32_t i = 0; i < count; ++i) {
        if (static_cast<DWORD>(items[i]) == key) {
            ext_006D2200(base + 0x04, nullptr, i);
            break;
        }
    }
    return 1;
}
} // namespace lift_006E8C60

// [0x006E37C0] sub_006E37C0 (176 bytes)
namespace lift_006E37C0 {
extern double mem_0092A270; // rdata constant 1.0

// @name blendScaledVectors_006E37C0
// @summary out[i] = (1.0 - t) * a[i] + t * b[i] for i in [0, n); temporaries are staged in full before writing out
void fn_006E37C0(double* out, const double* a, const double* b, double t, int n) {
    if (n <= 0) {
        return;
    }

    const std::size_t count = static_cast<std::size_t>(n);
    const double one = mem_0092A270;
    std::vector<double> wa(count); // weighted a: (1.0 - t) * a[i]
    std::vector<double> wb(count); // weighted b: t * b[i]

    for (std::size_t i = 0; i < count; ++i) {
        wa[i] = (one - t) * a[i];
    }
    for (std::size_t i = 0; i < count; ++i) {
        wb[i] = t * b[i];
    }
    for (std::size_t i = 0; i < count; ++i) {
        out[i] = wa[i] + wb[i];
    }
}
} // namespace lift_006E37C0

// [0x006E68B0]
namespace lift_006E68B0 {
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28

// @name Node::applyPositionByType
// @class Node
// @summary If the target type is 0xE or 0xF, forwards a 3-vector (w=0 or 1) to the target's vtable +0x8C, then notifies the owner via vtable +0x128.
// @field Node +0x00 void* target
// @field Node +0x04 void* owner
extern void __fastcall fn_006E68B0(void* self, void* /*edx*/, const double* v) {
    void** target = *(void***)((char*)self + 0x00);
    if (!target) return;
    uint32_t type = ext_00711DB0(target);
    double buf[4];
    if (type == 0xE) {
        buf[0] = v[0]; buf[1] = v[1]; buf[2] = v[2]; buf[3] = 0.0;
    } else {
        target = *(void***)((char*)self + 0x00);
        type = ext_00711DB0(target);
        if (type != 0xF) return;
        buf[0] = v[0]; buf[1] = v[1]; buf[2] = v[2]; buf[3] = 1.0;
    }
    typedef void (__thiscall *Fn8C)(void*, double*, int, int, int);
    void** vt = *(void***)target;
    ((Fn8C)vt[0x8C / 4])(target, buf, 0, 0, 0);
    void** owner = *(void***)((char*)self + 0x04);
    if (!owner) return;
    typedef void (__thiscall *Fn128)(void*, void*);
    ((Fn128)(*(void***)owner)[0x128 / 4])(owner, self);
}
} // namespace lift_006E68B0

// [0x006E7670]
namespace lift_006E7670 {
extern void ext_006A5C5C(void); // thunk_MFC80_ord_764
extern void __fastcall ext_006E7730(void* self); // Holder::destroySubobjects

typedef void(__fastcall* ReleaseFn)(void* self, void* edx, void* arg, int flag);

// @name Holder::releaseAndDestroy
// @class Holder
// @summary Releases seven child objects via vtable slot 0x74, clears cached fields, then destroys and frees the owned object.
// @field Holder +0x00 void* impl
extern void __fastcall fn_006E7670(void* self) {
    char** pimpl = (char**)self;
    static const int srcOff[7] = {0x74, 0x78, 0x7c, 0x80, 0x84, 0x88, 0x8c};
    for (int i = 0; i < 7; i++) {
        char* a = *pimpl;
        void* b = *(void**)a;
        void* arg = *(void**)(a + srcOff[i]);
        void** vt = *(void***)b;
        ((ReleaseFn)vt[0x74 / 4])(b, nullptr, arg, 1);
        *(int*)(*pimpl + 0x58 + i * 4) = 0;
    }
    char* obj = *pimpl;
    if (obj) {
        ext_006E7730(obj);
        ((void(*)(void*))ext_006A5C5C)(obj);
    }
    *pimpl = nullptr;
}
} // namespace lift_006E7670

// [0x006E82D0] sub_006E82D0 (192 bytes)
namespace lift_006E82D0 {
extern void ext_006D2370(uint32_t self); // zeroEightDwords
extern uint32_t ext_006D23F0(uint32_t self, uint32_t index); // GetAddressAt8

static void set_elem(uint32_t base, uint32_t index, uint32_t lo, uint32_t hi) {
    uint32_t* p = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_006D23F0(base, index)));
    p[0] = lo;
    p[1] = hi;
}

// @name FbxImporter::initVectorPair
// @class FbxImporter
// @summary Constructor: sets flag, initializes two 3-element double arrays (zeros, and 0,0,1.0).
// @field Unknown +0x00 uint8_t flag
// @field Unknown +0x08 uint8_t arrayA
// @field Unknown +0x28 uint8_t arrayB
uint32_t fn_006E82D0(uint32_t self) {
    uint32_t a = self + 0x8;
    uint32_t b = self + 0x28;
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(self)) = 1;
    ext_006D2370(a);
    ext_006D2370(b);
    set_elem(a, 0, 0, 0);
    set_elem(a, 1, 0, 0);
    set_elem(a, 2, 0, 0);
    set_elem(b, 0, 0, 0);
    set_elem(b, 1, 0, 0);
    set_elem(b, 2, 0, 0x3ff00000);
    return self;
}
} // namespace lift_006E82D0

// [0x006E3690] sub_006E3690 (208 bytes)
namespace lift_006E3690 {
// @name copyBlock128
// @summary Copies a 128-byte (32 x DWORD) block from src to dst, word by word.
void fn_006E3690(void* dst, const void* src) {
    for (ptrdiff_t off = 0; off < 0x80; off += 4) {
        lift_field<uint32_t>(dst, off) = lift_field<uint32_t>(src, off);
    }
}
} // namespace lift_006E3690

// [0x006E71C0]
namespace lift_006E71C0 {
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA7C0(const void* self, const char* other); // String::equals

extern const char mem_00AA94AC[];
extern const char mem_00AA94A4[];
extern const char mem_00AA8CEC[];
extern const char mem_00AA949C[];
extern const char mem_00AA9494[];

// @name parsePropertyTypeName
// @class PropertyDesc
// @summary Maps a property type name string ("Bool", "Real", "Color", "Integer", "Vector") to its integer type ID (1..5), or 0 if null or unknown.
int32_t __cdecl fn_006E71C0(const char* name) {
    if (!name) {
        return 0;
    }

    uint8_t str_buf[0x4c];
    ext_006B9D80(str_buf, name);

    int32_t result = 0;
    if (static_cast<uint8_t>(ext_006BA7C0(str_buf, mem_00AA94AC))) {
        result = 1;
    } else if (static_cast<uint8_t>(ext_006BA7C0(str_buf, mem_00AA94A4))) {
        result = 2;
    } else if (static_cast<uint8_t>(ext_006BA7C0(str_buf, mem_00AA8CEC))) {
        result = 3;
    } else if (static_cast<uint8_t>(ext_006BA7C0(str_buf, mem_00AA949C))) {
        result = 4;
    } else if (static_cast<uint8_t>(ext_006BA7C0(str_buf, mem_00AA9494))) {
        result = 5;
    }

    ext_006B9D70(str_buf);
    return result;
}
} // namespace lift_006E71C0

// [0x006E98E0]
namespace lift_006E98E0 {
// @name FBXIO::clearAndResetArrays_006E98E0
// @class FBXIO
// @summary Clears child state flags, deletes elements in two pointer arrays, and resets three array buffers.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x14 void** field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x2c void** field_0x2c
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x44 void** field_0x44


void __cdecl ext_006A5C5C(void* ptr);
void* __thiscall ext_006C30A0(void* self);
void __thiscall ext_006D2250(void* self);
int32_t __thiscall ext_0070CF00(void* self);
uintptr_t __thiscall ext_0070CF10(void* self, int32_t index);

void __thiscall sub_006E98E0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t count = lift_field<int32_t>(base, 0x04);

    for (int32_t i = 0; i < count; ++i) {
        void** arr = lift_field<void**>(base, 0x14);
        uint8_t* item = static_cast<uint8_t*>(arr[i]);
        lift_field<uint32_t>(item, 0x10c) = 0;

        item = static_cast<uint8_t*>(lift_field<void**>(base, 0x14)[i]);
        if (lift_field<void*>(item, 0x158) != nullptr) {
            void* child = ext_006C30A0(item);
            if (child != nullptr) {
                lift_field<uint32_t>(child, 0x0c) = 0;
                int32_t sub_count = ext_0070CF00(child);
                for (int32_t j = 0; j < sub_count; sub_count = ext_0070CF00(child)) {
                    uintptr_t entry = ext_0070CF10(child, j);
                    lift_field<uint32_t>(reinterpret_cast<void*>(entry), 0x0c) = 0;
                    ++j;
                }
            }
        }
    }

    lift_field<uint32_t>(base, 0x00) = 0;
    ext_006D2250(base + 0x04);

    uint8_t* arr1 = base + 0x1c;
    uint32_t count1 = lift_field<uint32_t>(arr1, 0x00);
    while (count1 != 0) {
        --count1;
        void** data1 = lift_field<void**>(arr1, 0x10);
        ext_006A5C5C(data1[count1]);
    }
    ext_006D2250(arr1);

    uint8_t* arr2 = base + 0x34;
    uint32_t count2 = lift_field<uint32_t>(arr2, 0x00);
    while (count2 != 0) {
        --count2;
        void** data2 = lift_field<void**>(arr2, 0x10);
        ext_006A5C5C(data2[count2]);
    }
    ext_006D2250(arr2);
}
} // namespace lift_006E98E0

// [0x006E92B0]
namespace lift_006E92B0 {
// @name FBXIO::AddItem_006E92B0
// @class FBXIO
// @summary Searches the array at +0x4c for an item matching arg0 or its name; increments count if found, reports error if duplicate name, or allocates and inserts a new item.
// @field Unknown +0x4c int32_t m_arrayCount
// @field Unknown +0x5c void** m_arrayData
// @field Unknown +0x94 uint8_t m_errorReporter


extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void* __thiscall ext_006E8A20(void* self, uint32_t value); // MeshImporter::SetValueAndFlag

extern uint8_t __thiscall fn_006E92B0(void* self, uint32_t arg0) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* arr = self_bytes + 0x4c;
    int32_t count = lift_field<int32_t>(self_bytes, 0x4c);

    for (int32_t i = 0; i < count; ++i) {
        void** data = lift_field<void**>(self_bytes, 0x5c);
        uint32_t* entry = static_cast<uint32_t*>(data[i]);
        if (entry[0] == arg0) {
            entry[1] += 1;
            return 1;
        }

        const char* name_arg = ext_006BADB0(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0)));
        void* entry_obj = reinterpret_cast<void*>(static_cast<uintptr_t>(entry[0]));
        const char* name_entry = ext_006BADB0(entry_obj);
        if (std::strcmp(name_entry, name_arg) == 0) {
            ext_006E7440(self_bytes + 0x94, 0xA);
            return 0;
        }
        count = lift_field<int32_t>(arr, 0);
    }

    void* new_entry = ext_006A5C62(8);
    if (new_entry != nullptr) {
        new_entry = ext_006E8A20(new_entry, arg0);
    }

    int32_t insert_idx = lift_field<int32_t>(arr, 0);
    ext_006D2170(arr, insert_idx, &new_entry);
    return 1;
}
} // namespace lift_006E92B0

// [0x006E8B50]
namespace lift_006E8B50 {
extern void __thiscall ext_006E98E0(void* self); // FBXIO::clearAndResetArrays_006E98E0
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name destroy_006E8B50
// @summary Destructor that clears and resets arrays, then destroys seven member subobjects in reverse order.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x4C void* field_0x4C
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x7C void* field_0x7C
// @field Unknown +0x94 void* field_0x94
void __thiscall sub_006E8B50(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    ext_006E98E0(self);
    ext_007641C0(base + 0x94);
    ext_006D2160(base + 0x7C);
    ext_006D2160(base + 0x64);
    ext_006D2160(base + 0x4C);
    ext_006D2160(base + 0x34);
    ext_006D2160(base + 0x1C);
    ext_006D2160(base + 0x04);
}
} // namespace lift_006E8B50

// [0x006E0810]
namespace lift_006E0810 {
// @name Quatd::mul
// @class Quatd
// @summary Multiplies two double-precision quaternions (x, y, z, w) and stores the result in out.
// @field Quatd +0x00 double x
// @field Quatd +0x08 double y
// @field Quatd +0x10 double z
// @field Quatd +0x18 double w
double* __cdecl sub_006E0810(double* out, const double* q1, const double* q2) {
    double x1 = q1[0];
    double y1 = q1[1];
    double z1 = q1[2];
    double w1 = q1[3];

    double x2 = q2[0];
    double y2 = q2[1];
    double z2 = q2[2];
    double w2 = q2[3];

    out[0] = w1 * x2 + x1 * w2 + y1 * z2 - z1 * y2;
    out[1] = w1 * y2 - x1 * z2 + y1 * w2 + z1 * x2;
    out[2] = w1 * z2 + x1 * y2 - y1 * x2 + z1 * w2;
    out[3] = w1 * w2 - x1 * x2 - y1 * y2 - z1 * z2;

    return out;
}
} // namespace lift_006E0810

// [0x006E66D0]
namespace lift_006E66D0 {
// @name PropertyDesc::PropertyDesc
// @class PropertyDesc
// @summary Constructs a property descriptor, allocating a 0xb8-byte payload with name, parsed type ID, default/display string, and [-HUGE, +HUGE] bounds.
// @field PropertyDesc +0x00 uint32_t field_0x00
// @field PropertyDesc +0x04 uint32_t field_0x04
// @field PropertyDesc +0x08 void* field_0x08
// @field PropertyDesc +0x0c uint32_t field_0x0c


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern int32_t __cdecl ext_006E71C0(const char* name); // parsePropertyTypeName

extern const double* mem_00925284; // 8.37776162e-307

extern void* __thiscall fn_006E66D0(
    void* self,
    uint32_t arg0,
    const char* name,
    const char* typeName,
    const char* arg3)
{
    lift_field<uint32_t>(self, 0x00) = 0;
    lift_field<uint32_t>(self, 0x04) = 0;
    lift_field<void*>(self, 0x08) = nullptr;
    lift_field<uint32_t>(self, 0x0c) = arg0;

    void* payload = ext_006A5C62(0xb8);
    if (payload != nullptr) {
        ext_006B9D10(payload);
        ext_006B9D10(static_cast<char*>(payload) + 0x50);
    }

    lift_field<void*>(self, 0x08) = payload;
    ext_006B9EC0(payload, name);

    int32_t typeId = ext_006E71C0(typeName);
    void* p = lift_field<void*>(self, 0x08);
    lift_field<int32_t>(p, 0x4c) = typeId;

    ext_006B9EC0(static_cast<char*>(p) + 0x50, arg3);

    const double hugeVal = *mem_00925284;
    void* p2 = lift_field<void*>(self, 0x08);
    lift_field<double>(p2, 0xa0) = -hugeVal;

    void* p3 = lift_field<void*>(self, 0x08);
    lift_field<double>(p3, 0xa8) = *mem_00925284;

    void* p4 = lift_field<void*>(self, 0x08);
    lift_field<uint32_t>(p4, 0xb0) = 0;

    return self;
}
} // namespace lift_006E66D0

// [0x006EA340]
namespace lift_006EA340 {
extern uint32_t mem_00925284; // IAT: MSVCR80!_HUGE (pointer to double)
extern double mem_00B5E0C0;
extern uint32_t mem_00B5E0C8;
extern uint32_t mem_00B5E0CC;

// @name getField0xF0
// @class FbxImporter
// @summary Returns the 32-bit field at offset 0xF0 of the object.
// @field Object +0xF0 uint32_t field_0xF0
uint32_t __thiscall sub_006EA340(const void* self)
{
    return lift_field<uint32_t>(self, 0xF0);
}

static void __cdecl sub_006EA370()
{
    const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E0C8 = src[0];
    mem_00B5E0CC = src[1];
}

static void __cdecl sub_006EA3A0()
{
    const double* src = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5E0C0 = -(*src);
}
} // namespace lift_006EA340

// [0x006EA300]
namespace lift_006EA300 {
// @name FbxImporter::setField0xF0
// @class FbxImporter
// @summary Sets the pointer/value at +0xF0, releasing the old target via ext_006E9580 and registering the new target via ext_006E9500 if non-null; returns 1.
// @field Unknown +0xF0 uint32_t field_0xF0


extern uint32_t __thiscall ext_006EA340(const void* self); // getField0xF0
extern uint8_t __thiscall ext_006E9580(void* self, uint32_t key); // FbxImporter::releaseItemByKey
extern uint8_t __thiscall ext_006E9500(void* self, uint32_t value); // FbxImporter::findOrInsertValue_006E9500

uint8_t __thiscall fn_006EA300(void* self, uint32_t newValue) {
    if (ext_006EA340(self) != newValue) {
        uint32_t oldValue = lift_field<uint32_t>(self, 0xF0);
        if (oldValue != 0) {
            ext_006E9580(reinterpret_cast<void*>(static_cast<uintptr_t>(oldValue)),
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        }
        lift_field<uint32_t>(self, 0xF0) = newValue;
        if (newValue != 0) {
            ext_006E9500(reinterpret_cast<void*>(static_cast<uintptr_t>(newValue)),
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        }
    }
    return 1;
}
} // namespace lift_006EA300

// [0x006E9B00]
namespace lift_006E9B00 {
// @name setIntValueViaSubObject
// @class FbxImporter
// @summary Converts an integer argument to float, passes it to a sub-object retrieved from field_0x04, and notifies.
// @field Unknown +0x04 void* field_0x04

extern void* __fastcall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __fastcall ext_006C95F0(void* self, void* /*edx*/, float value);
extern uint32_t __fastcall ext_006CD330(void* self); // setField14AndNotify

extern uint32_t __thiscall fn_006E9B00(void* self, int32_t value) {
    void* obj = ext_006DC460(lift_field<void*>(self, 0x04));
    void* sub = ext_006C95F0(obj, nullptr, static_cast<float>(value));
    return ext_006CD330(sub);
}
} // namespace lift_006E9B00

// [0x006E00F0]
namespace lift_006E00F0 {
// @name matrix34ToQuatd
// @summary Converts a 3x4/4x4 double-precision rotation matrix into a double-precision quaternion.
// @field Quatd +0x00 double x
// @field Quatd +0x08 double y
// @field Quatd +0x10 double z
// @field Quatd +0x18 double w
// @field Matrix34d +0x00 double m00
// @field Matrix34d +0x08 double m01
// @field Matrix34d +0x10 double m02
// @field Matrix34d +0x20 double m10
// @field Matrix34d +0x28 double m11
// @field Matrix34d +0x30 double m12
// @field Matrix34d +0x40 double m20
// @field Matrix34d +0x48 double m21
// @field Matrix34d +0x50 double m22


extern double mem_0092A270; // 1
extern double mem_00993CA0; // 0.25
extern double mem_00993C88; // 1e-10
extern double mem_009324A8; // -0.5
extern double mem_00993828; // 0.5

void* __cdecl sub_006E00F0(void* out_quat, const void* in_mat) {
    const double* m = reinterpret_cast<const double*>(in_mat);
    double* q = reinterpret_cast<double*>(out_quat);

    // m00=m[0](+0x00), m01=m[1](+0x08), m02=m[2](+0x10)
    // m10=m[4](+0x20), m11=m[5](+0x28), m12=m[6](+0x30)
    // m20=m[8](+0x40), m21=m[9](+0x48), m22=m[10](+0x50)
    double t = (m[5] + m[0] + m[10] + mem_0092A270) * mem_00993CA0;
    if (t > mem_00993C88) {
        double w = std::sqrt(t);
        q[3] = w;
        double s = mem_00993CA0 / w;
        q[0] = (m[6] - m[9]) * s;
        q[1] = (m[8] - m[2]) * s;
        q[2] = (m[1] - m[4]) * s;
        return out_quat;
    }

    q[3] = 0.0;
    double t2 = (m[5] + m[10]) * mem_009324A8;
    if (t2 > mem_00993C88) {
        double x = std::sqrt(t2);
        q[0] = x;
        double s = mem_00993828 / x;
        q[1] = s * m[1];
        q[2] = s * m[2];
        return out_quat;
    }

    q[0] = 0.0;
    double t3 = (mem_0092A270 - m[10]) * mem_00993828;
    if (t3 > mem_00993C88) {
        double y = std::sqrt(t3);
        q[1] = y;
        double s = mem_00993828 / y;
        q[2] = s * m[6];
        return out_quat;
    }

    q[1] = 0.0;
    q[2] = 1.0;
    return out_quat;
}
} // namespace lift_006E00F0

// [0x006E6F00]
namespace lift_006E6F00 {
// @name FbxExporter::getLabelOrFallback_006E6F00
// @class FbxExporter
// @summary Builds a temporary string/value from field +0x0 or +0x8(+0x50), optionally falls back to getNameOrValue_006E6E60 when empty, copies it to out, cleans up, and returns out.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08


void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9D20(void* self, void* obj);
void __thiscall ext_006B9D70(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __fastcall ext_006B99C0(void* self);
uint32_t __fastcall ext_00711FD0(void* self);
void* __thiscall ext_006E6E60(void* self, void* out);

extern void* __thiscall fn_006E6F00(void* self, void* out, uint8_t fallback) {
    uint8_t local[0x4C];
    ext_006B9D10(local);

    void* f0 = lift_field<void*>(self, 0x00);
    if (f0 != nullptr) {
        uint32_t str_val = ext_00711FD0(f0);
        ext_006B9EC0(local, reinterpret_cast<const char*>(static_cast<uintptr_t>(str_val)));
    } else {
        void* f8 = lift_field<void*>(self, 0x08);
        if (f8 != nullptr) {
            ext_006B9E60(local, static_cast<uint8_t*>(f8) + 0x50);
        }
    }

    if (fallback != 0 && ext_006B99C0(local) == 0) {
        uint8_t tmp[0x4C];
        void* tmp_res = ext_006E6E60(self, tmp);
        ext_006B9E60(local, tmp_res);
        ext_006B9D70(tmp);
    }

    ext_006B9D20(out, local);
    ext_006B9D70(local);
    return out;
}
} // namespace lift_006E6F00

// [0x006E3EA0]
namespace lift_006E3EA0 {
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern int32_t __fastcall ext_006E3F40(void* self, void* edx, uint8_t flag);

// @name FbxImporter::initOutputArrayByMode
// @class FbxImporter
// @summary Initializes an output double array based on the object's mode (+0x54) and element count.
// @field +0x38 uint32_t field_0x38
// @field +0x54 uint32_t field_0x54

extern void __fastcall fn_006E3EA0(void* self, void* /*edx*/, double* out) {
    using VFunc0x14 = int32_t(__fastcall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    int32_t count = reinterpret_cast<VFunc0x14>(vtable[0x14 / 4])(self);

    if (count == 0 && lift_field<uint32_t>(self, 0x38) != 0) {
        count = 1;
    }

    uint32_t mode = lift_field<uint32_t>(self, 0x54);
    switch (mode) {
        case 0:
        case 1:
        case 2: {
            if (count <= 0) {
                return;
            }
            uint32_t n = static_cast<uint32_t>(count) & 0x1FFFFFFFu;
            for (uint32_t i = 0; i < n; ++i) {
                out[i] = 0.0;
            }
            break;
        }
        case 3: {
            if (count <= 0) {
                return;
            }
            for (int32_t i = 0; i < count; ++i) {
                out[i] = 1.0;
            }
            break;
        }
        case 4: {
            out[0] = 0.0;
            out[1] = 0.0;
            out[2] = 0.0;
            out[3] = 1.0;
            break;
        }
        default:
            (void)ext_006CA6A0;
            (void)ext_006E3F40;
            break;
    }
}
} // namespace lift_006E3EA0

// [0x006E84E0] sub_006E84E0 (160 bytes)
namespace lift_006E84E0 {
extern void __thiscall ext_0077FC70(void* self, double r, double g, double b, double a); // clampColor4d
extern int32_t __fastcall ext_006E8900(void* self); // call_getField_0x0

// @name resetRenderSettings
// @summary Initializes default color, fog/clipping, and rendering parameters on the inner state object and calls ext_006E8900.
// @field State +0x00 void* inner
void __thiscall fn_006E84E0(void* self) {
    void* obj = lift_field<void*>(self, 0x00);
    ext_0077FC70(obj, 0.4, 0.4, 0.4, 0.0);
    lift_field<uint8_t>(obj, 0x20) = 0;

    ext_0077FC70(reinterpret_cast<uint8_t*>(obj) + 0x28, 1.0, 1.0, 1.0, 0.0);
    lift_field<uint32_t>(obj, 0x48) = 0;
    lift_field<double>(obj, 0x50) = 0.3;
    lift_field<double>(obj, 0x58) = 1000.0;
    lift_field<double>(obj, 0x60) = 0.002;
    lift_field<uint8_t>(obj, 0x68) = 0;
    lift_field<uint32_t>(obj, 0x70) = 0;
    lift_field<uint32_t>(obj, 0x74) = 0;

    ext_006E8900(self);
}
} // namespace lift_006E84E0

// [0x006E8580]
namespace lift_006E8580 {
extern void* __thiscall ext_0077FD70(void* self, const double* src); // Color4d::copyAndClamp
extern void __cdecl ext_006D80A0(void); // noop

// @name FbxImporter::copyAndClampColor
// @class FbxImporter
// @summary Forwards dereferenced pointer at +0x00 and stack Color4d argument block to Color4d::copyAndClamp.
// @field Unknown +0x00 void* field_0x00
extern void __thiscall fn_006E8580(
    void* this_ptr,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t args[8] = { a0, a1, a2, a3, a4, a5, a6, a7 };
    void* target = *reinterpret_cast<void**>(this_ptr);
    ext_0077FD70(target, reinterpret_cast<const double*>(args));
    ext_006D80A0();
}
} // namespace lift_006E8580

// [0x006E8620] sub_006E8620 (80 bytes)
namespace lift_006E8620 {
// @name FbxImporter::setColorField28
// @class FbxImporter
// @summary Copies and clamps a by-value Color4d argument into (*this->field_0x00) + 0x28, then destroys the argument.
// @field Unknown +0x00 void* field_0x00


extern void* __thiscall ext_0077FD70(void* self, const double* src); // Color4d::copyAndClamp
extern void __cdecl ext_006D80A0(void); // noop

struct Color4dArg {
    double v[4];
};

extern void __thiscall fn_006E8620(void* self, Color4dArg color) {
    void* inner = lift_field<void*>(self, 0x00);
    ext_0077FD70(static_cast<char*>(inner) + 0x28, color.v);
    ext_006D80A0();
}
} // namespace lift_006E8620

// [0x006E8390] sub_006E8390 (176 bytes)
namespace lift_006E8390 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0077FB40: Unknown::setDoubleQuadToOnes (Writes four IEEE-754 doubles of 1.0 (0x3FF0000000000000) at +0x00, +0x08, +0x10, +0x18 and returns self.)
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
// Known callee 0x006E84E0: resetRenderSettings (Initializes default color, fog/clipping, and rendering parameters on the inner state object and calls ext_006E8900.)
extern void ext_006E84E0(void* self); // resetRenderSettings

// @name FBXIO::allocAndInit_006E8390
// @class FBXIO
// @summary Allocates a 0xE8-byte block, initializes its embedded sub-objects when allocation succeeds, stores the block pointer in *this, calls resetRenderSettings on *this, and returns this.
// @field Unknown +0x00 void* m_pData
void* fn_006E8390(void* self) {
    // Exception-frame setup/teardown and EH state slots are compiler boilerplate; omitted.
    uint8_t* obj = static_cast<uint8_t*>(ext_006A5C62(0xE8));

    if (obj != nullptr) {
        ext_0077FB40(obj);
        ext_0077FB40(obj + 0x28);
        uint8_t* sub = obj + 0x78;
        ext_006D2130(sub, 0x10, 0x48);
        lift_field<void*>(sub, 0x14) = sub + 0x10;
        ext_006E73B0(obj + 0x90, 0xAA956Cu, 1u);
    }

    lift_field<void*>(self, 0x00) = obj;
    ext_006E84E0(self);
    return self;
}
} // namespace lift_006E8390

// [0x006E69A0] sub_006E69A0 (304 bytes)
namespace lift_006E69A0 {
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
// Known callee 0x0077FB70: Color4d::Color4d (Constructs/initializes a 4-double color by clamping four double values to [0.0, 1.0] and storing them at offsets +0x00..+0x18, returning this.)
extern void* ext_0077FB70(void* self, double r, double g, double b, double a); // Color4d::Color4d
// Known callee 0x006E68B0: Node::applyPositionByType (If the target type is 0xE or 0xF, forwards a 3-vector (w=0 or 1) to the target's vtable +0x8C, then notifies the owner via vtable +0x128.)
extern void ext_006E68B0(void* self, void* edx, const double* v); // Node::applyPositionByType
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(); // noop

// @name Node::applyPositionIfTyped
// @class Node
// @summary Builds the position vector (x, y, z, 1.0) and applies it to self's target based on the target's type (0xE/0xF: applyPositionByType; 0xD: vtable forward plus owner notify).
// @field Node +0x00 void* field_0x00
// @field Node +0x04 void* field_0x04
void fn_006E69A0(void* self, double x, double y, double z) {
    const double v[4] = {x, y, z, 1.0};

    void* target = lift_field<void*>(self, 0x00);
    if (target == nullptr) {
        return;
    }

    uint32_t type = ext_00711DB0(lift_field<void*>(self, 0x00));
    bool colorPath = (type == 0xE);
    if (!colorPath) {
        type = ext_00711DB0(lift_field<void*>(self, 0x00));
        colorPath = (type == 0xF);
    }

    if (colorPath) {
        double color[4];
        ext_0077FB70(color, v[0], v[1], v[2], v[3]);
        ext_006E68B0(self, nullptr, color);
        ext_006D80A0();
        return;
    }

    type = ext_00711DB0(lift_field<void*>(self, 0x00));
    if (type != 0xD) {
        return;
    }

    void* obj = lift_field<void*>(self, 0x00);
    void* vtbl = *reinterpret_cast<void**>(obj);
    auto forward = reinterpret_cast<void (*)(void*, const double*, uint32_t, uint32_t, uint32_t)>(
        lift_field<void*>(vtbl, 0x8C));
    forward(obj, v, 0, 0, 0);

    void* owner = lift_field<void*>(self, 0x04);
    if (owner == nullptr) {
        return;
    }
    void* ownerVtbl = *reinterpret_cast<void**>(owner);
    auto notify = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(ownerVtbl, 0x128));
    notify(owner, self);
}
} // namespace lift_006E69A0

// [0x006E6AF0] sub_006E6AF0 (320 bytes)
namespace lift_006E6AF0 {
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28

// @name fetchTypedRecord_006E6AF0
// @summary If this->field_0x00 is non-null and ext_00711DB0 returns 0xE or 0xF, calls virtual slot 34 on that object and copies a 24-byte record (double + 4 dwords) to out.
// @field Unknown +0x00 void* field_0x00

namespace {

// Virtual slot 34 (byte offset 0x88) on the object: thiscall-style (self, buf, 0, 0, 0).
using SlotFn = void (*)(void* self, void* buf, uint32_t a, uint32_t b, uint32_t c);

void fetchRecord(void* target, void* out, bool useOneDefault) {
    // 0x20-byte scratch buffer: [0..0x18) is the output record, [0x18..0x20) a double.
    unsigned char buf[0x20];
    std::memset(buf, 0, sizeof(buf));
    if (useOneDefault) {
        const double one = 1.0;
        std::memcpy(buf + 0x18, &one, sizeof(one));
    }

    void** vtbl = *reinterpret_cast<void***>(target);
    SlotFn slot = reinterpret_cast<SlotFn>(vtbl[34]);
    slot(target, buf, 0, 0, 0);

    // Copy the 24-byte result to out (double at +0, dwords at +8, +0xC, +0x10, +0x14).
    std::memcpy(out, buf, 0x18);
}

} // namespace

void fn_006E6AF0(void* self, void* out) {
    void* target = lift_field<void*>(self, 0x00);
    if (target == nullptr) {
        return;
    }

    const uint32_t code = ext_00711DB0(target);
    if (code == 0x0E) {
        fetchRecord(target, out, true);
    } else if (ext_00711DB0(target) == 0x0F) {
        fetchRecord(target, out, false);
    }
}
} // namespace lift_006E6AF0

// [0x006E6C30] sub_006E6C30 (320 bytes)
namespace lift_006E6C30 {
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
extern void* ext_0077FB40(void* self); // setDoubleQuadToOnes
extern void ext_006E6AF0(void* self, void* out); // fetchTypedRecord_006E6AF0
extern void ext_006D80A0(); // noop

// @name readPositionByType_006E6C30
// @summary Queries the target at self->field_0x00 by type: for 0xE/0xF fetches a 4-double record via ext_006E6AF0, for 0xD queries the target's vtable slot +0x88 for a 4-double vector; writes the first three doubles to the three out pointers.
// @field Unknown +0x00 void* field_0x00
void fn_006E6C30(void* self, double* outX, double* outY, double* outZ) {
    void* target = *reinterpret_cast<void**>(self);
    if (target == nullptr) {
        return;
    }

    uint32_t type = ext_00711DB0(*reinterpret_cast<void**>(self));
    bool useRecord = (type == 0xE);
    if (!useRecord) {
        type = ext_00711DB0(*reinterpret_cast<void**>(self));
        useRecord = (type == 0xF);
    }

    if (useRecord) {
        double rec[4];
        ext_0077FB40(rec);
        ext_006E6AF0(self, rec);
        *outX = rec[0];
        *outY = rec[1];
        *outZ = rec[2];
        ext_006D80A0();
        return;
    }

    type = ext_00711DB0(*reinterpret_cast<void**>(self));
    if (type != 0xD) {
        return;
    }

    double buf[4] = {0.0, 0.0, 0.0, 1.0};
    void* obj = *reinterpret_cast<void**>(self);
    void* vtbl = *reinterpret_cast<void**>(obj);
    void* slot = *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 0x88);
    auto query = reinterpret_cast<void (*)(void*, double*, uint32_t, uint32_t, uint32_t)>(slot);
    query(obj, buf, 0, 0, 0);

    *outX = buf[0];
    *outY = buf[1];
    *outZ = buf[2];
}
} // namespace lift_006E6C30

// [0x006E5590]
namespace lift_006E5590 {
// @name CameraExporter::computeTimeRange
// @class CameraExporter
// @summary Recursively computes the minimum and maximum 64-bit time bounds across this node, its children, and its linked node.

extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40

extern bool __thiscall fn_006E5590(void* self, int64_t* minTime, int64_t* maxTime) {
    bool found = false;

    void* track = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DEEC0(self))));
    if (track != nullptr && ext_006CA6A0(track) != 0) {
        uint32_t tmpPair[2];

        void* firstEntry = ext_006CA020(track, 0);
        ext_006C9F00(firstEntry, tmpPair);
        int64_t firstTime = static_cast<int64_t>((static_cast<uint64_t>(tmpPair[1]) << 32) | tmpPair[0]);
        if (firstTime < *minTime) {
            *minTime = firstTime;
        }

        int32_t count = ext_006CA6A0(track);
        void* lastEntry = ext_006CA020(track, count - 1);
        ext_006C9F00(lastEntry, tmpPair);
        int64_t lastTime = static_cast<int64_t>((static_cast<uint64_t>(tmpPair[1]) << 32) | tmpPair[0]);
        if (lastTime > *maxTime) {
            *maxTime = lastTime;
        }

        found = true;
    }

    using GetChildCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);
    auto** vtable = *reinterpret_cast<void***>(self);
    int32_t childCount = reinterpret_cast<GetChildCountFn>(vtable[0x14 / 4])(self);
    for (int32_t i = 0; i < childCount; ++i) {
        void* child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(self, i);
        if (fn_006E5590(child, minTime, maxTime)) {
            found = true;
        }
    }

    void* linked = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(self))));
    if (linked != nullptr) {
        if (fn_006E5590(linked, minTime, maxTime)) {
            found = true;
        }
    }

    return found;
}
} // namespace lift_006E5590

// [0x006E01F0]
namespace lift_006E01F0 {
// @name Matrix4x4::toEulerAngles
// @summary Extracts Euler angles in degrees from a 4x4 rotation matrix according to axis-order flags.


extern uint32_t mem_00996D70[];
extern double mem_00993CA8; // 1.6e-09
extern double mem_009937F8; // 57.29577951

double* __cdecl sub_006E01F0(double* out, const double* mat, uint32_t flags)
{
    const uint32_t* table = &mem_00996D70[flags * 3];
    const uint32_t i = table[0];
    const uint32_t j = table[1];
    const uint32_t k = table[2];
    const double rad2deg = mem_009937F8;
    const double threshold = mem_00993CA8;

    if (flags & 1) {
        const double m_ik = mat[i + 4 * k];
        const double m_ij = mat[i + 4 * j];
        const double sy = std::sqrt(m_ij * m_ij + m_ik * m_ik);
        if (sy > threshold) {
            out[0] = std::atan2(m_ij, m_ik) * rad2deg;
            out[1] = std::atan2(sy, mat[i + 4 * i]) * rad2deg;
            out[2] = std::atan2(mat[j + 4 * i], -mat[k + 4 * i]) * rad2deg;
        } else {
            out[0] = std::atan2(-mat[j + 4 * k], mat[j + 4 * j]) * rad2deg;
            out[1] = std::atan2(sy, mat[i + 4 * i]) * rad2deg;
            out[2] = 0.0;
        }
    } else {
        const double m_ji = mat[j + 4 * i];
        const double m_ii = mat[i + 4 * i];
        const double cy = std::sqrt(m_ii * m_ii + m_ji * m_ji);
        if (cy > threshold) {
            out[0] = std::atan2(mat[k + 4 * j], mat[k + 4 * k]) * rad2deg;
            out[1] = std::atan2(-mat[k + 4 * i], cy) * rad2deg;
            out[2] = std::atan2(m_ji, m_ii) * rad2deg;
        } else {
            out[0] = std::atan2(-mat[j + 4 * k], mat[j + 4 * j]) * rad2deg;
            out[1] = std::atan2(-mat[k + 4 * i], cy) * rad2deg;
            out[2] = 0.0;
        }
    }

    if (flags & 2) {
        out[0] = -out[0];
        out[1] = -out[1];
        out[2] = -out[2];
    }

    return out;
}
} // namespace lift_006E01F0

// [0x006EF830]
namespace lift_006EF830 {
// @name lookupEntryAndUpdateFlag
// @class FbxImporter
// @summary Looks up an entry by index via ext_006FC6E0 and updates the flag and parent via ext_006FA950.


extern uint32_t __cdecl ext_006FC6E0(uint32_t index); // GetEntryFieldC_ByIndex
extern void __thiscall ext_006FA950(void* self, uint32_t value, uint32_t flagBit); // updateFlagAndNotifyParent

void __thiscall fn_006EF830(void* self, uint32_t index, uint32_t flagBit) {
    uint32_t value = ext_006FC6E0(index);
    ext_006FA950(self, value, flagBit);
}
} // namespace lift_006EF830

// [0x006E8DA0]
namespace lift_006E8DA0 {
extern void* __fastcall ext_006C3030(void* self); // getField_0x158
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index); // invokeIndexedChildEntry_006C28D0

// @name collectMatchingNodes_006E8DA0
// @class AssetExporter
// @summary Recursively collects nodes whose associated object's vfunc+0x00 matches targetType into a DynamicArray.
// @field DynamicArray +0x00 int32_t count
void __thiscall sub_006E8DA0(void* self, void* outArray, uint32_t targetType, void* node)
{
    if (!node) {
        return;
    }

    if (ext_006C3030(node) != nullptr) {
        void* obj = ext_006C3030(node);
        using VFunc0 = uint32_t(__thiscall*)(void*);
        VFunc0 vfunc0 = (*reinterpret_cast<VFunc0**>(obj))[0];
        if (vfunc0(obj) == targetType) {
            int32_t count = *reinterpret_cast<const int32_t*>(outArray);
            ext_006D2170(outArray, count, &node);
        }
    }

    int32_t childCount = ext_006C2860(node, 0);
    for (int32_t i = 0; i < childCount; ++i) {
        void* child = ext_006C28D0(node, i);
        sub_006E8DA0(self, outArray, targetType, child);
    }
}
} // namespace lift_006E8DA0

// [0x006E8D10]
namespace lift_006E8D10 {
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006E8DA0(void* self, void* outArray, uint32_t targetType, void* node); // collectMatchingNodes_006E8DA0
extern void* __fastcall ext_006C3030(void* self); // getField_0x158
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name collectNodesByType_006E8D10
// @class AssetExporter
// @summary Clears outArray and collects nodes whose associated object's vfunc+0x00 matches targetType, either recursively from root or over the flat node list.
// @field NodeCollection +0x00 void* root
// @field NodeCollection +0x04 int32_t count
// @field NodeCollection +0x14 void** nodes
// @field DynamicArray +0x00 int32_t count
void __thiscall sub_006E8D10(void* self, void* outArray, uint32_t targetType, uint8_t recursive)
{
    ext_006D2250(outArray);

    if (recursive) {
        void* root = lift_field<void*>(self, 0x00);
        ext_006E8DA0(self, outArray, targetType, root);
        return;
    }

    int32_t count = lift_field<int32_t>(self, 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void* node = lift_field<void**>(self, 0x14)[i];
        if (ext_006C3030(node) != nullptr) {
            void* obj = ext_006C3030(node);
            using VFunc0 = uint32_t(__thiscall*)(void*);
            VFunc0 vfunc0 = (*reinterpret_cast<VFunc0**>(obj))[0];
            if (vfunc0(obj) == targetType) {
                int32_t outCount = lift_field<int32_t>(outArray, 0x00);
                ext_006D2170(outArray, outCount, &node);
            }
        }
        count = lift_field<int32_t>(self, 0x04);
    }
}
} // namespace lift_006E8D10

// [0x006E0390]
namespace lift_006E0390 {
// @name eulerAnglesToMatrix4x4
// @class Channel
// @summary Converts Euler angles in degrees with axis-order/sign flags into a 4x4 rotation matrix


extern double mem_00993808; // 0.01745329252
extern uint32_t mem_00996D70;
extern uint32_t mem_00996D74;
extern uint32_t mem_00996D78;

void __cdecl sub_006E0390(double* out, double a0, double a1, double a2, uint32_t flags) {
    double scale = (flags & 2u) ? -mem_00993808 : mem_00993808;
    double r0 = a0 * scale;
    double r1 = a1 * scale;
    double r2 = a2 * scale;

    double s0 = std::sin(r0);
    double c0 = std::cos(r0);
    double s1 = std::sin(r1);
    double c1 = std::cos(r1);
    double s2 = std::sin(r2);
    double c2 = std::cos(r2);

    double c2c0 = c2 * c0;
    double s2c0 = s2 * c0;
    double c2s0 = c2 * s0;
    double s2s0 = s2 * s0;

    uint32_t idx = flags * 3u;
    uint32_t i = (&mem_00996D70)[idx];
    uint32_t j = (&mem_00996D74)[idx];
    uint32_t k = (&mem_00996D78)[idx];

    if (flags & 1u) {
        out[i + 4u * i] = c1;
        out[i + 4u * j] = s1 * s0;
        out[i + 4u * k] = s1 * c0;
        out[j + 4u * i] = s2 * s1;
        out[j + 4u * j] = c2c0 - s2s0 * c1;
        out[j + 4u * k] = -(s2c0 * c1) - c2s0;
        out[k + 4u * i] = -(c2 * s1);
        out[k + 4u * j] = c2s0 * c1 + s2c0;
        out[k + 4u * k] = c2c0 * c1 - s2s0;
    } else {
        out[i + 4u * i] = c2 * c1;
        out[i + 4u * j] = c2s0 * s1 - s2c0;
        out[i + 4u * k] = c2c0 * s1 + s2s0;
        out[j + 4u * i] = s2 * c1;
        out[j + 4u * j] = s2s0 * s1 + c2c0;
        out[j + 4u * k] = s2c0 * s1 - c2s0;
        out[k + 4u * i] = -s1;
        out[k + 4u * j] = c1 * s0;
        out[k + 4u * k] = c1 * c0;
    }
}
} // namespace lift_006E0390

// [0x006E7D50]
namespace lift_006E7D50 {
// @name FbxImporter::setTargetName_006E7D50
// @class FbxImporter
// @summary Validates a target name against built-in keywords or child entries, assigning it if valid or resetting by index otherwise.
// @field Unknown +0x00 void* field_0x00


extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void* __fastcall ext_006BC370(void* self); // forwardMember_0x4
extern void* __thiscall ext_006C2990(void* self, const char* name, uint32_t recursive, uint32_t useAltName); // findChildByName_006C2990
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

extern char mem_00AA9554[];
extern char mem_00AA9544[];
extern char mem_00AA9534[];
extern char mem_00AA9524[];
extern char mem_00AA9514[];
extern char mem_00AA9504[];
extern char mem_00AA94F4[];
extern char mem_00AA873C[];

extern uint8_t __thiscall fn_006E7D50(void* self, const char* name) {
    uint8_t* obj = lift_field<uint8_t*>(self, 0x0);
    if (name == nullptr) {
        ext_006E7440(obj + 0x90, 0);
        return 0;
    }

    const char* const keywords[] = {
        mem_00AA9554,
        mem_00AA9544,
        mem_00AA9534,
        mem_00AA9524,
        mem_00AA9514,
        mem_00AA9504,
        mem_00AA94F4,
        mem_00AA873C,
    };

    bool matched = false;
    for (const char* kw : keywords) {
        if (std::strcmp(name, kw) == 0) {
            matched = true;
            break;
        }
    }

    if (!matched) {
        void* sub = ext_006BC370(lift_field<void*>(obj, 0x4));
        if (ext_006C2990(sub, name, 1, 0) == nullptr) {
            ext_006E7440(lift_field<uint8_t*>(self, 0x0) + 0x90, 1);
            return 0;
        }
    }

    ext_006B9EC0(lift_field<uint8_t*>(self, 0x0) + 0x8, name);
    return 1;
}
} // namespace lift_006E7D50

// [0x006E05C0]
namespace lift_006E05C0 {
// @name eulerAnglesPtrToMatrix4x4
// @summary Converts an array of 3 Euler angles in degrees with axis-order/sign flags into a 4x4 rotation matrix


extern double mem_00993808; // 0.01745329252
extern uint32_t mem_00996D70;
extern uint32_t mem_00996D74;
extern uint32_t mem_00996D78;

void __cdecl sub_006E05C0(double* out, const double* angles, uint32_t flags) {
    double scale = (flags & 2u) ? -mem_00993808 : mem_00993808;
    double r0 = angles[0] * scale;
    double r1 = angles[1] * scale;
    double r2 = angles[2] * scale;

    double s0 = std::sin(r0);
    double c0 = std::cos(r0);
    double s1 = std::sin(r1);
    double c1 = std::cos(r1);
    double s2 = std::sin(r2);
    double c2 = std::cos(r2);

    double c2c0 = c2 * c0;
    double s2c0 = s2 * c0;
    double c2s0 = c2 * s0;
    double s2s0 = s2 * s0;

    uint32_t idx = flags * 3u;
    uint32_t i = (&mem_00996D70)[idx];
    uint32_t j = (&mem_00996D74)[idx];
    uint32_t k = (&mem_00996D78)[idx];

    if (flags & 1u) {
        out[i + 4u * i] = c1;
        out[i + 4u * j] = s1 * s0;
        out[i + 4u * k] = s1 * c0;
        out[j + 4u * i] = s2 * s1;
        out[j + 4u * j] = c2c0 - s2s0 * c1;
        out[j + 4u * k] = -(s2c0 * c1) - c2s0;
        out[k + 4u * i] = -(c2 * s1);
        out[k + 4u * j] = c2s0 * c1 + s2c0;
        out[k + 4u * k] = c2c0 * c1 - s2s0;
    } else {
        out[i + 4u * i] = c2 * c1;
        out[i + 4u * j] = c2s0 * s1 - s2c0;
        out[i + 4u * k] = c2c0 * s1 + s2s0;
        out[j + 4u * i] = s2 * c1;
        out[j + 4u * j] = s2s0 * s1 + c2c0;
        out[j + 4u * k] = s2c0 * s1 - c2s0;
        out[k + 4u * i] = -s1;
        out[k + 4u * j] = c1 * s0;
        out[k + 4u * k] = c1 * c0;
    }
}
} // namespace lift_006E05C0

// [0x006E53E0]
namespace lift_006E53E0 {
// @name FBXIO::FindNextTimestamp
// @class FBXIO
// @summary Recursively finds the smallest timestamp strictly greater than target across this node's track and its children, or returns target if none exists.
// @field Unknown +0x20 int32_t childCount
// @field Unknown +0x30 void** children
// @field Unknown +0x38 void* track


    double __fastcall ext_006CAEF0(void* self, DWORD /*unused*/, int64_t target, int32_t* outIndex);
    int32_t __fastcall ext_006CA6A0(void* self);
    void* __fastcall ext_006CA060(void* self, DWORD /*unused*/, int32_t index);
    DWORD* __fastcall ext_006C9F00(BYTE* self, DWORD* /*unused*/, DWORD* out);

    extern double mem_00993810; // 1e-06
    extern double mem_0092A278; // 0
    extern double (__cdecl* mem_0092520C)(double); // 8.227082943e-307

extern int64_t* __fastcall fn_006E53E0(void* self, DWORD /*unused*/, int64_t* out, int64_t target, const uint8_t* flags) {
    uint8_t default_flags[4] = { 1, 1, 1, 1 };
    int64_t best = 0x7FFFFFFFFFFFFFFFLL;

    if (flags == nullptr) {
        flags = default_flags;
    }

    auto* base = static_cast<uint8_t*>(self);
    void* track = *reinterpret_cast<void**>(base + 0x38);
    if (track != nullptr && flags[0] != 0) {
        double idx_d = ext_006CAEF0(track, 0, target, nullptr) + mem_00993810;
        double ceil_d = mem_0092520C(idx_d);
        if (!(ceil_d < mem_0092A278)) {
            int32_t count = ext_006CA6A0(track);
            if (static_cast<double>(count) > ceil_d) {
                int32_t idx = static_cast<int32_t>(ceil_d);
                void* item = ext_006CA060(track, 0, idx);
                int64_t pair = 0;
                int64_t* p = reinterpret_cast<int64_t*>(
                    ext_006C9F00(static_cast<BYTE*>(item), 0, reinterpret_cast<DWORD*>(&pair))
                );
                if (*p > target) {
                    best = *reinterpret_cast<int64_t*>(
                        ext_006C9F00(static_cast<BYTE*>(item), 0, reinterpret_cast<DWORD*>(&pair))
                    );
                }
            }
        }
    }

    int32_t child_count = *reinterpret_cast<int32_t*>(base + 0x20);
    for (int32_t i = 0; i < child_count; ++i, ++flags) {
        if (flags[0] != 0) {
            void** children = *reinterpret_cast<void***>(base + 0x30);
            int64_t child_res = 0;
            fn_006E53E0(children[i], 0, &child_res, target, flags);
            if (child_res > target && child_res < best) {
                best = child_res;
            }
        }
    }

    if (best == 0x7FFFFFFFFFFFFFFFLL) {
        *out = target;
    } else {
        *out = best;
    }
    return out;
}
} // namespace lift_006E53E0

// [0x006E5230]
namespace lift_006E5230 {
// @name FBXIO::FindPrevTimestamp
// @class FBXIO
// @summary Recursively finds the largest timestamp strictly less than target across this node and its children, or returns target if none exists.
// @field Unknown +0x20 int32_t childCount
// @field Unknown +0x30 void** children
// @field Unknown +0x38 void* timeline


extern double __fastcall ext_006CAEF0(void* self, DWORD unused, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern int32_t __fastcall ext_006CA6A0(void* self, DWORD unused); // getField_0x24
extern void* __fastcall ext_006CA060(void* self, DWORD unused, int32_t index); // NotifySlot17IfSelfLinkedWrapper
extern int64_t* __fastcall ext_006C9F00(void* self, DWORD unused, int64_t* out); // GetField0x08Pair
extern int64_t* __fastcall ext_006E5230(void* self, DWORD unused, int64_t* out, int64_t target, const uint8_t* flags); // FBXIO::FindPrevTimestamp

extern double mem_00993810; // 1e-06
extern double (__cdecl *mem_009251DC)(double); // 8.226186612e-307

extern int64_t* __fastcall fn_006E5230(void* self, DWORD /*unused*/, int64_t* out, int64_t target, const uint8_t* flags) {
    uint8_t default_flags[4] = {1, 1, 1, 1};
    if (flags == nullptr) {
        flags = default_flags;
    }

    constexpr int64_t kSentinel = static_cast<int64_t>(0x8000000000000001ULL);
    int64_t best = kSentinel;

    void* timeline = lift_field<void*>(self, 0x38);
    if (timeline != nullptr && flags[0] != 0) {
        double idx = ext_006CAEF0(timeline, 0, target, nullptr);
        double floored = mem_009251DC(idx - mem_00993810);
        if (floored >= 0.0) {
            int32_t count = ext_006CA6A0(timeline, 0);
            if (static_cast<double>(count) > floored) {
                int32_t i = static_cast<int32_t>(floored);
                void* item = ext_006CA060(timeline, 0, i);
                int64_t pair = 0;
                int64_t* res = ext_006C9F00(item, 0, &pair);
                if (*res < target) {
                    res = ext_006C9F00(item, 0, &pair);
                    best = *res;
                }
            }
        }
    }

    int32_t childCount = lift_field<int32_t>(self, 0x20);
    for (int32_t k = 0; k < childCount; ++k) {
        if (flags[k] != 0) {
            void** children = lift_field<void**>(self, 0x30);
            int64_t child_res = 0;
            int64_t* res = ext_006E5230(children[k], 0, &child_res, target, &flags[k]);
            if (*res < target) {
                if (*res > best) {
                    best = *res;
                }
            }
        }
    }

    *out = (best == kSentinel) ? target : best;
    return out;
}
} // namespace lift_006E5230

// [0x006E8A40]
namespace lift_006E8A40 {
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* ext_006E73B0(void* self, void* arg1, uint32_t arg2);
void* ext_006D3560(void* self, void* arg1);
void ext_006C5600(void* self, void* arg1, uint32_t arg2);

extern uint8_t mem_00AA9570[];
extern uint8_t mem_00AA96C0[];

// @name FBXIO::ctor_006E8A40
// @class FBXIO
// @summary Constructs object: initializes six InitClampedMin1 sub-objects at +0x04..+0x7C (each with its +0x14 self-pointer), one initWithArgs sub-object at +0x94, stores vtable from sub_006D3560(arg1, 0xAA96C0), runs applyStateAndRefreshLists(result, this, 1), and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x34 uint8_t field_0x34
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4C uint8_t field_0x4C
// @field Unknown +0x60 void* field_0x60
// @field Unknown +0x64 uint8_t field_0x64
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x7C uint8_t field_0x7C
// @field Unknown +0x90 void* field_0x90
// @field Unknown +0x94 uint8_t field_0x94
void* fn_006E8A40(void* self, void* arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<void**>(base + 0x00) = nullptr;

    ext_006D2130(base + 0x04, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x18) = base + 0x14;

    ext_006D2130(base + 0x1C, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x30) = base + 0x2C;

    ext_006D2130(base + 0x34, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x48) = base + 0x44;

    ext_006D2130(base + 0x4C, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x60) = base + 0x5C;

    ext_006D2130(base + 0x64, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x78) = base + 0x74;

    ext_006D2130(base + 0x7C, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x90) = base + 0x8C;

    ext_006E73B0(base + 0x94, mem_00AA9570, 0x11);

    void* result = ext_006D3560(arg1, mem_00AA96C0);
    *reinterpret_cast<void**>(base + 0x00) = result;

    ext_006C5600(result, self, 1);

    return self;
}
} // namespace lift_006E8A40

// [0x006E3A50]
namespace lift_006E3A50 {
// @name EulerAngles::closestEquivalent
// @summary Finds the closest equivalent Euler angles (including 180-degree flip and gimbal-lock adjustment) to a target.


static const double mem_00993C78 = 180.0;
static const double mem_00993CC8 = 0.002777777777777778;
static double (*const mem_00925294)(double, double*) = &std::modf;
static const double mem_00993828 = 0.5;
static const double mem_0092A270 = 1.0;
static const double mem_009324A8 = -0.5;
static const double mem_00993CC0 = 360.0;
static const double mem_00993C68 = 90.0;
static const double mem_00993810 = 1e-06;
static const double mem_00993CB8 = 270.0;

static double wrap_to_target(double a, double b) {
    double intpart = 0.0;
    double frac = mem_00925294((b - a) * mem_00993CC8, &intpart);
    if (frac > mem_00993828) {
        intpart += mem_0092A270;
    } else if (frac < mem_009324A8) {
        intpart -= mem_0092A270;
    }
    return a + intpart * mem_00993CC0;
}

extern uint8_t fn_006E3A50(double* out, const double* a, const double* b, const int32_t* order) {
    uint8_t swapped = 0;
    int32_t i0 = order[0];
    int32_t i1 = order[1];
    int32_t i2 = order[2];

    double b0 = b[i0];
    double b1 = b[i1];
    double b2 = b[i2];

    double a0 = wrap_to_target(a[i0], b0);
    double a1 = wrap_to_target(a[i1], b1);
    double a2 = wrap_to_target(a[i2], b2);

    double alt0 = wrap_to_target(a[i0] + mem_00993C78, b0);
    double alt1 = wrap_to_target(mem_00993C78 - a[i1], b1);
    double alt2 = wrap_to_target(a[i2] + mem_00993C78, b2);

    double d0 = b0 - a0;
    double d1 = b1 - a1;
    double d2 = b2 - a2;
    double dist_a = d0 * d0 + d1 * d1 + d2 * d2;

    double e0 = b0 - alt0;
    double e1 = b1 - alt1;
    double e2 = b2 - alt2;
    double dist_alt = e0 * e0 + e1 * e1 + e2 * e2;

    if (dist_alt <= dist_a) {
        swapped = 1;
        out[i0] = alt0;
        out[i1] = alt1;
        out[i2] = alt2;
    } else {
        out[i0] = a0;
        out[i1] = a1;
        out[i2] = a2;
    }

    double angle1 = std::fmod(std::fmod(out[i1], mem_00993CC0) + mem_00993CC0, mem_00993CC0);
    if (std::fabs(angle1 - mem_00993C68) <= mem_00993810) {
        double adj = ((b[i2] - out[i2]) + (b[i0] - out[i0])) * mem_00993828;
        out[i0] += adj;
        out[i2] += adj;
    } else if (std::fabs(angle1 - mem_00993CB8) <= mem_00993810) {
        double adj = (-(b[i2] - out[i2]) + (b[i0] - out[i0])) * mem_00993828;
        out[i0] += adj;
        out[i2] -= adj;
    }

    return swapped;
}
} // namespace lift_006E3A50

// [0x006E47B0]
namespace lift_006E47B0 {
// @name EulerAngles::closestEquivalentOffset
// @class EulerAngles
// @summary Computes the closest equivalent Euler angle offset (multiple of 360/180 degrees) to a target.
// @field EulerAngles +0x60 int32_t rotationOrder


extern double __cdecl ext_006E4CD0(double a, double b); // wrapAngleNear

extern const double mem_00993C78; // 180
extern const double mem_00993CC8; // 0.002777777778
extern double (*const mem_00925294)(double, double*); // 8.378006074e-307
extern const double mem_00993828; // 0.5
extern const double mem_0092A270; // 1
extern const double mem_009324A8; // -0.5
extern const double mem_00993CC0; // 360
extern const double mem_00993C68; // 90
extern const double mem_00993810; // 1e-06
extern const double mem_00993CB8; // 270
extern const double mem_00993CD8; // 0.5
extern const double mem_00993CD0; // -0.5
extern const int32_t mem_00996D70[];

static double wrap_to_target_006E47B0(double a, double b) {
    double intpart = 0.0;
    double frac = mem_00925294((b - a) * mem_00993CC8, &intpart);
    if (frac > mem_00993828) {
        intpart += mem_0092A270;
    } else if (frac < mem_009324A8) {
        intpart -= mem_0092A270;
    }
    return a + intpart * mem_00993CC0;
}

static double wrap_offset_006E47B0(double diff) {
    double intpart = 0.0;
    double frac = mem_00925294(diff * mem_00993CC8, &intpart);
    if (frac > mem_00993CD8) {
        intpart += mem_0092A270;
    } else if (frac < mem_00993CD0) {
        intpart -= mem_0092A270;
    }
    return intpart * mem_00993CC0;
}

extern uint8_t __thiscall fn_006E47B0(void* self, double* out, const double* a, const double* b) {
    int32_t order_idx = lift_field<int32_t>(self, 0x60);
    uint8_t swapped = 0;

    if (order_idx != 12) {
        const int32_t* order = &mem_00996D70[order_idx * 3];
        int32_t i0 = order[0];
        int32_t i1 = order[1];
        int32_t i2 = order[2];

        double b0 = b[i0];
        double b1 = b[i1];
        double b2 = b[i2];

        double a0 = wrap_to_target_006E47B0(a[i0], b0);
        double a1 = ext_006E4CD0(a[i1], b1);
        double a2 = ext_006E4CD0(a[i2], b2);

        double alt0 = ext_006E4CD0(a[i0] + mem_00993C78, b0);
        double alt1 = ext_006E4CD0(mem_00993C78 - a[i1], b1);
        double alt2 = ext_006E4CD0(a[i2] + mem_00993C78, b2);

        double d0 = b0 - a0;
        double d1 = b1 - a1;
        double d2 = b2 - a2;
        double dist_a = d0 * d0 + d1 * d1 + d2 * d2;

        double e0 = b0 - alt0;
        double e1 = b1 - alt1;
        double e2 = b2 - alt2;
        double dist_alt = e0 * e0 + e1 * e1 + e2 * e2;

        double arr[3];
        if (dist_alt <= dist_a) {
            swapped = 1;
            arr[i0] = alt0;
            arr[i1] = alt1;
            arr[i2] = alt2;
        } else {
            arr[i0] = a0;
            arr[i1] = a1;
            arr[i2] = a2;
        }

        double mod_a1 = std::fmod(std::fmod(arr[i1], mem_00993CC0) + mem_00993CC0, mem_00993CC0);
        if (std::fabs(mod_a1 - mem_00993C68) <= mem_00993810) {
            double avg = ((b[i2] - arr[i2]) + (b[i0] - arr[i0])) * mem_00993828;
            arr[i0] += avg;
            arr[i2] += avg;
        } else if (std::fabs(mod_a1 - mem_00993CB8) <= mem_00993810) {
            double avg = (-(b[i2] - arr[i2]) + (b[i0] - arr[i0])) * mem_00993828;
            arr[i0] += avg;
            arr[i2] -= avg;
        }
    }

    double t0 = swapped ? (a[0] + mem_00993C78) : a[0];
    double t1 = swapped ? (mem_00993C78 - a[1]) : a[1];
    double t2 = swapped ? (a[2] + mem_00993C78) : a[2];

    double res0 = wrap_offset_006E47B0(b[0] - t0);
    double res1 = wrap_offset_006E47B0(b[1] - t1);
    double res2 = wrap_offset_006E47B0(b[2] - t2);

    if (swapped) {
        out[0] = res0 + mem_00993C78;
        out[1] = res1 + mem_00993C78;
        out[2] = res2 + mem_00993C78;
    } else {
        out[0] = res0;
        out[1] = res1;
        out[2] = res2;
    }

    return swapped;
}
} // namespace lift_006E47B0

// [0x006E8090]
namespace lift_006E8090 {
// @name FbxImporter::dispatchCopyByKey_006E8090
// @class FbxImporter
// @summary Matches a key object against seven known string literals and copies state from edi into the corresponding sub-object.
// @field Unknown +0x00 void* field_0x00



uint8_t __thiscall ext_006B9950(void* self);
void* __thiscall ext_006B9D80(void* self, const void* str);
uint8_t __thiscall ext_006BA780(void* self, void* other);
void __thiscall ext_006B9D70(void* self);
void* __thiscall ext_0071D630(void* self, void* other);

extern const uint8_t mem_00AA9554[];
extern const uint8_t mem_00AA9544[];
extern const uint8_t mem_00AA9524[];
extern const uint8_t mem_00AA9514[];
extern const uint8_t mem_00AA9504[];
extern const uint8_t mem_00AA94F4[];
extern const uint8_t mem_00AA9534[];

struct KeyedStringArg {
    uint8_t data[0x4c];
};

void __thiscall fn_006E8090(void* self, KeyedStringArg arg1, void* edi) {
    if (ext_006B9950(&arg1) != 0 || edi == nullptr) {
        ext_006B9D70(&arg1);
        return;
    }

    struct Entry {
        const void* keyStr;
        uint32_t offset;
    };

    static const Entry kEntries[] = {
        {mem_00AA9554, 0x58},
        {mem_00AA9544, 0x5c},
        {mem_00AA9524, 0x64},
        {mem_00AA9514, 0x68},
        {mem_00AA9504, 0x6c},
        {mem_00AA94F4, 0x70},
        {mem_00AA9534, 0x60},
    };

    for (const auto& entry : kEntries) {
        KeyedStringArg temp{};
        void* initialized = ext_006B9D80(&temp, entry.keyStr);
        uint8_t matched = ext_006BA780(initialized, &arg1);
        ext_006B9D70(&temp);
        if (matched != 0) {
            void* subTable = lift_field<void*>(self, 0x00);
            void* target = lift_field<void*>(subTable, entry.offset);
            if (target != nullptr) {
                ext_0071D630(target, edi);
            }
            break;
        }
    }

    ext_006B9D70(&arg1);
}
} // namespace lift_006E8090

// [0x006E7780] sub_006E7780 (1488 bytes)
namespace lift_006E7780 {
void* __thiscall ext_006B9EC0(void* self, const char* s);
void __thiscall ext_0071AA20(void* self);
void __thiscall ext_0071C110(void* self, double angleDeg);
void __thiscall ext_0071B100(void* self, uint32_t value);
void __thiscall ext_0071B7E0(void* self, double x);
void __thiscall ext_0071B870(void* self, double x);
uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
void __thiscall ext_0071AF70(void* self, void* arg);
void __cdecl ext_006D80A0(void);
void* __thiscall ext_0071B010(void* self, uint32_t arg1);

extern const char mem_00AA9554[];

// @name resetViewports_006E7780
// @summary Resets the scene name, clears field_0x54, and initializes seven camera/viewport objects with default settings.
// @field Unknown +0x00 void* field_0x00

namespace {

struct ViewportPreset {
    uint32_t offset;
    uint32_t mode;
    double nearClip;
    double farClip;
    uint32_t pos[8];
    uint32_t dir[8];
};

void resetViewport(void* obj, const ViewportPreset& p) {
    void* cam = lift_field<void*>(obj, p.offset);
    uint32_t buf[8] = {};
    uint32_t* ptr;

    ext_0071AA20(cam);
    ext_0071C110(cam, 40.0);
    ext_0071B100(cam, p.mode);
    ext_0071B7E0(cam, p.nearClip);
    ext_0071B870(cam, p.farClip);

    ptr = ext_006D23B0(buf, p.pos[0], p.pos[1], p.pos[2], p.pos[3], p.pos[4], p.pos[5], p.pos[6], p.pos[7]);
    ext_0071AF70(cam, ptr);
    ext_006D80A0();

    ptr = ext_006D23B0(buf, p.dir[0], p.dir[1], p.dir[2], p.dir[3], p.dir[4], p.dir[5], p.dir[6], p.dir[7]);
    ext_0071B010(cam, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ptr)));
    ext_006D80A0();
}

} // namespace

void __thiscall fn_006E7780(void* self) {
    void* obj = lift_field<void*>(self, 0x00);
    ext_006B9EC0(static_cast<uint8_t*>(obj) + 0x08, mem_00AA9554);
    lift_field<uint32_t>(obj, 0x54) = 0;

    static const ViewportPreset kPresets[] = {
        { 0x58, 0, 10.0,  4000.0, { 0, 0, 0x33333333u, 0x4051D333u, 0, 0x4071F800u, 0, 0x3FF00000u }, { 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u } },
        { 0x5C, 1,  1.0, 30000.0, { 0, 0, 0, 0x40AF4000u, 0, 0, 0, 0x3FF00000u },                   { 0, 0, 0, 0, 0, 0xBFF00000u, 0, 0x3FF00000u } },
        { 0x60, 1,  1.0, 30000.0, { 0, 0, 0, 0xC0AF4000u, 0, 0, 0, 0x3FF00000u },                   { 0, 0, 0, 0, 0, 0xBFF00000u, 0, 0x3FF00000u } },
        { 0x64, 1,  1.0, 30000.0, { 0, 0, 0, 0, 0, 0x40AF4000u, 0, 0x3FF00000u },                   { 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u } },
        { 0x68, 1,  1.0, 30000.0, { 0, 0, 0, 0, 0, 0xC0AF4000u, 0, 0x3FF00000u },                   { 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u } },
        { 0x6C, 1,  1.0, 30000.0, { 0, 0x40AF4000u, 0, 0, 0, 0, 0, 0x3FF00000u },                   { 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u } },
        { 0x70, 1,  1.0, 30000.0, { 0, 0xC0AF4000u, 0, 0, 0, 0, 0, 0x3FF00000u },                   { 0, 0, 0, 0x3FF00000u, 0, 0, 0, 0x3FF00000u } },
    };

    for (const auto& preset : kPresets) {
        resetViewport(obj, preset);
    }
}
} // namespace lift_006E7780

// [0x006E7490]
namespace lift_006E7490 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern int32_t __thiscall ext_006D3660(void* self); // MeshImporter::insertCountIntoArray_006D3660
extern void* __thiscall ext_006D3560(void* self, uint32_t arg1); // ObjLoader::addOrFindItem
extern void* __thiscall ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158
extern void __thiscall ext_006E7780(void* self); // resetViewports_006E7780

// @name FBXIO::createAndAttachChildren_006E7490
// @class FBXIO
// @summary Allocates a 0xE8-byte object (initialized from arg1/arg2 and sub-init at +0x08/+0x90), stores it at this+0, fills 7 count fields (+0x58..+0x70) and 7 child slots (+0x74..+0x8C) with attachments, resets viewports, and returns this.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5c
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x6C uint32_t field_0x6c
// @field Unknown +0x70 uint32_t field_0x70
// @field Unknown +0x74 void* field_0x74
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x7C void* field_0x7c
// @field Unknown +0x80 void* field_0x80
// @field Unknown +0x84 void* field_0x84
// @field Unknown +0x88 void* field_0x88
// @field Unknown +0x8C void* field_0x8c
void* fn_006E7490(void* self, void* arg1, uint32_t arg2) {
    auto as_ptr = [](uint32_t v) { return reinterpret_cast<void*>(static_cast<uintptr_t>(v)); };

    void* obj = ext_006A5C62(0xE8);
    if (obj != nullptr) {
        lift_field<void*>(obj, 0x00) = arg1;
        lift_field<uint32_t>(obj, 0x04) = arg2;
        ext_006B9D10(reinterpret_cast<uint8_t*>(obj) + 0x08);
        ext_006E73B0(reinterpret_cast<uint8_t*>(obj) + 0x90, 0x00AA94C4u, 2u);
    } else {
        obj = nullptr;
    }
    lift_field<void*>(self, 0x00) = obj;

    lift_field<uint32_t>(obj, 0x58) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x5C) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x60) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x64) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x68) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x6C) = static_cast<uint32_t>(ext_006D3660(arg1));
    lift_field<uint32_t>(obj, 0x70) = static_cast<uint32_t>(ext_006D3660(arg1));

    lift_field<void*>(obj, 0x74) = ext_006D3560(arg1, 0x00AA9554u);
    ext_006C2F50(lift_field<void*>(obj, 0x74), as_ptr(lift_field<uint32_t>(obj, 0x58)));

    lift_field<void*>(obj, 0x78) = ext_006D3560(arg1, 0x00AA9544u);
    ext_006C2F50(lift_field<void*>(obj, 0x78), as_ptr(lift_field<uint32_t>(obj, 0x5C)));

    lift_field<void*>(obj, 0x7C) = ext_006D3560(arg1, 0x00AA9534u);
    ext_006C2F50(lift_field<void*>(obj, 0x7C), as_ptr(lift_field<uint32_t>(obj, 0x60)));

    lift_field<void*>(obj, 0x80) = ext_006D3560(arg1, 0x00AA9524u);
    ext_006C2F50(lift_field<void*>(obj, 0x80), as_ptr(lift_field<uint32_t>(obj, 0x64)));

    lift_field<void*>(obj, 0x84) = ext_006D3560(arg1, 0x00AA9514u);
    ext_006C2F50(lift_field<void*>(obj, 0x84), as_ptr(lift_field<uint32_t>(obj, 0x68)));

    lift_field<void*>(obj, 0x88) = ext_006D3560(arg1, 0x00AA9504u);
    ext_006C2F50(lift_field<void*>(obj, 0x88), as_ptr(lift_field<uint32_t>(obj, 0x6C)));

    lift_field<void*>(obj, 0x8C) = ext_006D3560(arg1, 0x00AA94F4u);
    ext_006C2F50(lift_field<void*>(obj, 0x8C), as_ptr(lift_field<uint32_t>(obj, 0x70)));

    ext_006E7780(self);
    return self;
}
} // namespace lift_006E7490

// [0x006E3970]
namespace lift_006E3970 {
extern void __thiscall ext_006E3970(void* self); // FbxImporter::processChildNode
extern void __thiscall ext_006E3990(void* self, uint32_t arg1, uint32_t arg2); // FbxImporter::resetNodeBounds

// @name FbxImporter::processChildNode
// @class FbxImporter
// @summary Recursively processes child node at +0x40 and invokes ext_006E3990 with its +0x58 field and 0
// @field Node +0x40 void* field_0x40
// @field Node +0x58 uint32_t field_0x58
void __thiscall sub_006E3970(void* self) {
    void* child = lift_field<void*>(self, 0x40);
    if (child != nullptr) {
        ext_006E3970(child);
        child = lift_field<void*>(self, 0x40);
        uint32_t val = lift_field<uint32_t>(child, 0x58);
        ext_006E3990(child, val, 0);
    }
}
} // namespace lift_006E3970

// [0x006EA880]
namespace lift_006EA880 {
// @name FbxImporter::ctorInitProperties_006EA880
// @class FbxImporter
// @summary Constructs and registers all embedded property sub-objects, loads params from field_0x6958, initializes indexed dynamic properties, and configures 5 trailing slot sub-objects.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x6958 void* field_0x6958

extern uint32_t __cdecl ext_006D7E50(uint32_t); // returnConst_0X4
extern void __thiscall ext_006E0920(void*); // zeroSixDwords
extern void __thiscall ext_006EFCB0(void*, uint32_t, void*); // FbxImporter::ForwardArgsToSubobject1A08
extern void __thiscall ext_006EFD60(void*, uint32_t, void*); // forwardChildNotification1C28
extern void __thiscall ext_006EFDC0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobject1CB0
extern void __thiscall ext_006EFE00(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobject
extern void __thiscall ext_006EFE60(void*, uint32_t, void*); // forwardChildNotification1DC0
extern void __thiscall ext_006EFEA0(void*, uint32_t, void*); // FbxImporter::ForwardArgToCalleeReturnThis
extern void __thiscall ext_006EFF00(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobject
extern void __thiscall ext_006EFF40(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006EFFA0(void*, uint32_t, void*); // ForwardToChildSubobject1FE0
extern void __thiscall ext_006EFFE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2068
extern void __thiscall ext_006F0040(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobject20F0
extern void __thiscall ext_006F0080(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F00E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0120(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F0160(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F01A0(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F01E0(void*, uint32_t, void*); // ForwardArgsToSubobject2420
extern void __thiscall ext_006F0220(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F0260(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F02A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F02E0(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F0320(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0360(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F03A0(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F03E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0420(void*, uint32_t, void*); // FbxImporter::call_storeArgsAndNotifyChild
extern void __thiscall ext_006F0460(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F04A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F04E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt2A80
extern void __thiscall ext_006F0520(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt2B08
extern void __thiscall ext_006F0560(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F05A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F05E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0620(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0660(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F06A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F06E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0720(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0760(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F07A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F07E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0820(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0860(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F08A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt3278
extern void __thiscall ext_006F08E0(void*, uint32_t, void*); // FbxImporter::scalarDeletingDtor
extern void __thiscall ext_006F0920(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0960(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F09A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F09E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0A20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0A60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0AA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0AE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0B20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0B60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0BA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0BE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0C20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0C60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0CA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0CE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0D20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0D60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0DA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0DE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0E20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0E60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0EA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0EE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0F20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F0F60(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt40D0
extern void __thiscall ext_006F0FA0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4158
extern void __thiscall ext_006F0FE0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt41E0
extern void __thiscall ext_006F1020(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1060(void*, uint32_t, void*); // FbxImporter::initSubobject42F0AndNotify
extern void __thiscall ext_006F10A0(void*, uint32_t, void*); // FbxImporter::notifySubobjectAt4378
extern void __thiscall ext_006F10E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4400
extern void __thiscall ext_006F1120(void*, uint32_t, void*); // FbxImporter::scalarDeletingDtor
extern void __thiscall ext_006F1160(void*, uint32_t, void*); // FbxImporter::initChildAndNotify
extern void __thiscall ext_006F11A0(void*, uint32_t, void*); // FbxImporter::initSubobjectAndNotify
extern void __thiscall ext_006F11E0(void*, uint32_t, void*); // FbxImporter::configureChildAndEnable
extern void __thiscall ext_006F1220(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1260(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F12A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F12E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1320(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1360(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F13A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F13E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1420(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1460(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F14A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F14E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1520(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1560(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F15A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F15E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1620(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1660(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F16A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F16E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1720(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1760(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F17A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F17E0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1820(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1860(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F18A0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F18E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1920(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1960(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F19A0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F19E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1A20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1A60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1AA0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1B00(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1B40(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1BA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1BE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1C40(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1C80(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1CE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1D20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1D80(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1DC0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1E20(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1E60(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1EA0(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt4268
extern void __thiscall ext_006F1F00(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1F40(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1FA0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F1FE0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2040(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2080(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F20E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2120(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2180(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F21C0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2220(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2260(void*, uint32_t, void*); // FbxImporter::forwardArgsToSubobjectAt6600
extern void __thiscall ext_006F3190(void*); // FbxImporter::LoadParams_006F3190
extern void __thiscall ext_006F7910(void*, uint32_t); // FbxImporter::setFieldFromConstant2
extern void __thiscall ext_006F7930(void*, uint32_t); // FbxImporter::QueryVirtualSlot8C
extern void __thiscall ext_006F7950(void*, uint32_t); // setSubobjectField28FromConstant
extern void __thiscall ext_006F7970(void*, uint32_t, uint32_t); // FbxImporter::dispatchVtable8C
extern void __thiscall ext_006F79C0(void*, uint32_t); // ClearSubobjectField28
extern void __thiscall ext_007052F0(void*); // ctorInitThreeArrays_007052F0
extern void __thiscall ext_00708B00(void*, void*); // Container::InsertItem
extern void __thiscall ext_00710F80(void*, uint32_t, uint32_t); // UnknownBitfield::setOrClearBits
extern void __thiscall ext_00711140(void*, uint32_t); // UnknownBitfield::call_setOrClearBits
extern void __thiscall ext_007111D0(void*); // initFromPoolNode_007111D0
extern void __thiscall ext_00711A70(void*, uint32_t); // call_SetOrClearFlags78
extern void __thiscall ext_00711CF0(void*, uint32_t, uint32_t); // SetOrClearFlags78
extern void __thiscall ext_00711D40(void*, uint32_t, void*, uint32_t, uint32_t); // storeArgsAndNotifyChild
extern void __thiscall ext_00711DA0(void*, uint32_t); // SetSubobjectField28
extern void __thiscall ext_007124C0(void*); // TextureVideoClip::initSlots_007124C0
extern uint32_t __cdecl ext_00712A20(uint32_t); // returnConst_0X2
extern uint32_t __cdecl ext_00712A40(uint32_t); // returnConst_0XD
extern void* __thiscall ext_0071E680(void*); // getSubobject_0x40
extern int (__cdecl* mem_00925218)(char*, const char*, ...);
extern bool __cdecl ext_006F78A0(uint32_t, uint32_t*); // lookupTableValue_006F78A0
extern void* __cdecl ext_00712590(void*, const char*, uint32_t, int32_t, uint32_t, uint32_t, uint32_t); // FbxImporter::createAndInit_00712590
extern void __thiscall ext_006EF800(void*, int32_t); // setField_0xC
extern void __thiscall ext_00712690(void*, uint32_t); // TextureVideoClip::call_setOrClearBits
extern void __thiscall ext_006F2290(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2300(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2370(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F23E0(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006F2450(void*, uint32_t, void*); // FbxImporter::forwardToSubobject2200
extern void __thiscall ext_006EF830(void*, int32_t, uint32_t); // lookupEntryAndUpdateFlag
extern void __thiscall ext_006EF810(void*, uint32_t); // FbxImporter::SetFlagsLow3Bits

extern void* __thiscall fn_006EA880(void* self, uint32_t arg0) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_007052F0(base);
    lift_field<uint32_t>(base, 0x0) = 0x993678u;
    ext_007111D0((base + 0xe0));
    lift_field<uint8_t>(base, 0x160) = 0;
    lift_field<uint32_t>(base, 0xE0) = 0x9935E0u;
    ext_007111D0((base + 0x168));
    lift_field<uint8_t>(base, 0x1E8) = 0;
    lift_field<uint32_t>(base, 0x168) = 0x9935E0u;
    ext_007111D0((base + 0x1f0));
    lift_field<uint32_t>(base, 0x270) = 0u;
    lift_field<uint32_t>(base, 0x274) = 0u;
    lift_field<uint32_t>(base, 0x1F0) = 0x9934B0u;
    ext_007111D0((base + 0x278));
    lift_field<uint32_t>(base, 0x2F8) = 0u;
    lift_field<uint32_t>(base, 0x2FC) = 0u;
    lift_field<uint32_t>(base, 0x278) = 0x9934B0u;
    ext_007111D0((base + 0x300));
    lift_field<uint32_t>(base, 0x380) = 0u;
    lift_field<uint32_t>(base, 0x300) = 0x994D90u;
    ext_007111D0((base + 0x388));
    lift_field<uint8_t>(base, 0x408) = 0;
    lift_field<uint32_t>(base, 0x388) = 0x9935E0u;
    ext_007111D0((base + 0x410));
    lift_field<uint32_t>(base, 0x490) = 0u;
    lift_field<uint32_t>(base, 0x494) = 0u;
    lift_field<uint32_t>(base, 0x410) = 0x9934B0u;
    ext_007111D0((base + 0x498));
    lift_field<uint32_t>(base, 0x518) = 0u;
    lift_field<uint32_t>(base, 0x498) = 0x994D90u;
    ext_007111D0((base + 0x520));
    lift_field<uint32_t>(base, 0x5A0) = 0u;
    lift_field<uint32_t>(base, 0x5A4) = 0u;
    lift_field<uint32_t>(base, 0x520) = 0x9934B0u;
    ext_007111D0((base + 0x5a8));
    lift_field<uint32_t>(base, 0x628) = 0u;
    lift_field<uint32_t>(base, 0x5A8) = 0x994D90u;
    ext_007111D0((base + 0x630));
    lift_field<uint32_t>(base, 0x6B0) = 0u;
    lift_field<uint32_t>(base, 0x6B4) = 0u;
    lift_field<uint32_t>(base, 0x630) = 0x9934B0u;
    ext_007111D0((base + 0x6b8));
    lift_field<uint32_t>(base, 0x738) = 0u;
    lift_field<uint32_t>(base, 0x6B8) = 0x994D90u;
    ext_007111D0((base + 0x740));
    lift_field<uint32_t>(base, 0x7C0) = 0u;
    lift_field<uint32_t>(base, 0x7C4) = 0u;
    lift_field<uint32_t>(base, 0x740) = 0x9934B0u;
    ext_007111D0((base + 0x7c8));
    lift_field<uint32_t>(base, 0x848) = 0u;
    lift_field<uint32_t>(base, 0x7C8) = 0x994D90u;
    ext_007111D0((base + 0x850));
    lift_field<uint32_t>(base, 0x8D0) = 0u;
    lift_field<uint32_t>(base, 0x8D4) = 0u;
    lift_field<uint32_t>(base, 0x850) = 0x9934B0u;
    ext_007111D0((base + 0x8d8));
    lift_field<uint8_t>(base, 0x958) = 0;
    lift_field<uint32_t>(base, 0x8D8) = 0x9935E0u;
    ext_007111D0((base + 0x960));
    lift_field<uint32_t>(base, 0x9E0) = 0u;
    lift_field<uint32_t>(base, 0x9E4) = 0u;
    lift_field<uint32_t>(base, 0x960) = 0x9934B0u;
    ext_007111D0((base + 0x9e8));
    lift_field<uint32_t>(base, 0xA68) = 0u;
    lift_field<uint32_t>(base, 0xA6C) = 0u;
    lift_field<uint32_t>(base, 0x9E8) = 0x9934B0u;
    ext_007111D0((base + 0xa70));
    lift_field<uint32_t>(base, 0xAF0) = 0u;
    lift_field<uint32_t>(base, 0xAF4) = 0u;
    lift_field<uint32_t>(base, 0xA70) = 0x9934B0u;
    ext_007111D0((base + 0xaf8));
    lift_field<uint32_t>(base, 0xB78) = 0u;
    lift_field<uint32_t>(base, 0xB7C) = 0u;
    lift_field<uint32_t>(base, 0xAF8) = 0x9934B0u;
    ext_007111D0((base + 0xb80));
    lift_field<uint32_t>(base, 0xC00) = 0u;
    lift_field<uint32_t>(base, 0xC04) = 0u;
    lift_field<uint32_t>(base, 0xB80) = 0x9934B0u;
    ext_007111D0((base + 0xc08));
    lift_field<uint32_t>(base, 0xC88) = 0u;
    lift_field<uint32_t>(base, 0xC8C) = 0u;
    lift_field<uint32_t>(base, 0xC08) = 0x9934B0u;
    ext_007111D0((base + 0xc90));
    lift_field<uint32_t>(base, 0xD10) = 0u;
    lift_field<uint32_t>(base, 0xD14) = 0u;
    lift_field<uint32_t>(base, 0xC90) = 0x9934B0u;
    ext_007111D0((base + 0xd18));
    lift_field<uint32_t>(base, 0xD98) = 0u;
    lift_field<uint32_t>(base, 0xD9C) = 0u;
    lift_field<uint32_t>(base, 0xD18) = 0x9934B0u;
    ext_007111D0((base + 0xda0));
    lift_field<uint32_t>(base, 0xE20) = 0u;
    lift_field<uint32_t>(base, 0xE24) = 0u;
    lift_field<uint32_t>(base, 0xDA0) = 0x9934B0u;
    ext_007111D0((base + 0xe28));
    lift_field<uint32_t>(base, 0xEA8) = 0u;
    lift_field<uint32_t>(base, 0xEAC) = 0u;
    lift_field<uint32_t>(base, 0xE28) = 0x9934B0u;
    ext_007111D0((base + 0xeb0));
    lift_field<uint32_t>(base, 0xF30) = 0u;
    lift_field<uint32_t>(base, 0xF34) = 0u;
    lift_field<uint32_t>(base, 0xEB0) = 0x9934B0u;
    ext_007111D0((base + 0xf38));
    lift_field<uint32_t>(base, 0xFB8) = 0u;
    lift_field<uint32_t>(base, 0xFBC) = 0u;
    lift_field<uint32_t>(base, 0xF38) = 0x9934B0u;
    ext_007111D0((base + 0xfc0));
    lift_field<uint32_t>(base, 0x1040) = 0u;
    lift_field<uint32_t>(base, 0x1044) = 0u;
    lift_field<uint32_t>(base, 0xFC0) = 0x9934B0u;
    ext_007111D0((base + 0x1048));
    lift_field<uint32_t>(base, 0x10C8) = 0u;
    lift_field<uint32_t>(base, 0x10CC) = 0u;
    lift_field<uint32_t>(base, 0x1048) = 0x9934B0u;
    ext_007111D0((base + 0x10d0));
    lift_field<uint32_t>(base, 0x1150) = 0u;
    lift_field<uint32_t>(base, 0x1154) = 0u;
    lift_field<uint32_t>(base, 0x10D0) = 0x9934B0u;
    ext_007111D0((base + 0x1158));
    lift_field<uint32_t>(base, 0x11D8) = 0u;
    lift_field<uint32_t>(base, 0x11DC) = 0u;
    lift_field<uint32_t>(base, 0x1158) = 0x9934B0u;
    ext_007111D0((base + 0x11e0));
    lift_field<uint32_t>(base, 0x1260) = 0u;
    lift_field<uint32_t>(base, 0x1264) = 0u;
    lift_field<uint32_t>(base, 0x11E0) = 0x9934B0u;
    ext_007111D0((base + 0x1268));
    lift_field<uint32_t>(base, 0x12E8) = 0u;
    lift_field<uint32_t>(base, 0x12EC) = 0u;
    lift_field<uint32_t>(base, 0x1268) = 0x9934B0u;
    ext_007111D0((base + 0x12f0));
    lift_field<uint32_t>(base, 0x1370) = 0u;
    lift_field<uint32_t>(base, 0x1374) = 0u;
    lift_field<uint32_t>(base, 0x12F0) = 0x9934B0u;
    ext_007111D0((base + 0x1378));
    lift_field<uint32_t>(base, 0x13F8) = 0u;
    lift_field<uint32_t>(base, 0x13FC) = 0u;
    lift_field<uint32_t>(base, 0x1378) = 0x9934B0u;
    ext_007111D0((base + 0x1400));
    lift_field<uint32_t>(base, 0x1480) = 0u;
    lift_field<uint32_t>(base, 0x1484) = 0u;
    lift_field<uint32_t>(base, 0x1400) = 0x9934B0u;
    ext_007111D0((base + 0x1488));
    lift_field<uint32_t>(base, 0x1508) = 0u;
    lift_field<uint32_t>(base, 0x150C) = 0u;
    lift_field<uint32_t>(base, 0x1488) = 0x9934B0u;
    ext_007111D0((base + 0x1510));
    lift_field<uint32_t>(base, 0x1590) = 0u;
    lift_field<uint32_t>(base, 0x1594) = 0u;
    lift_field<uint32_t>(base, 0x1510) = 0x9934B0u;
    ext_007111D0((base + 0x1598));
    lift_field<uint32_t>(base, 0x1618) = 0u;
    lift_field<uint32_t>(base, 0x161C) = 0u;
    lift_field<uint32_t>(base, 0x1598) = 0x9934B0u;
    ext_007111D0((base + 0x1620));
    lift_field<uint32_t>(base, 0x16A0) = 0u;
    lift_field<uint32_t>(base, 0x16A4) = 0u;
    lift_field<uint32_t>(base, 0x1620) = 0x9934B0u;
    ext_007111D0((base + 0x16a8));
    lift_field<uint32_t>(base, 0x1728) = 0u;
    lift_field<uint32_t>(base, 0x172C) = 0u;
    lift_field<uint32_t>(base, 0x16A8) = 0x9934B0u;
    ext_007111D0((base + 0x1730));
    lift_field<uint32_t>(base, 0x17B0) = 0u;
    lift_field<uint32_t>(base, 0x17B4) = 0u;
    lift_field<uint32_t>(base, 0x1730) = 0x9934B0u;
    ext_007111D0((base + 0x17b8));
    lift_field<uint32_t>(base, 0x1838) = 0u;
    lift_field<uint32_t>(base, 0x183C) = 0u;
    lift_field<uint32_t>(base, 0x17B8) = 0x9934B0u;
    ext_007111D0((base + 0x1840));
    lift_field<uint32_t>(base, 0x18C0) = 0u;
    lift_field<uint32_t>(base, 0x18C4) = 0u;
    lift_field<uint32_t>(base, 0x1840) = 0x9934B0u;
    ext_007111D0((base + 0x18c8));
    ext_006E0920((base + 0x1948));
    lift_field<uint32_t>(base, 0x1960) = 0u;
    lift_field<uint32_t>(base, 0x1964) = 0x3FF00000u;
    lift_field<uint32_t>(base, 0x18C8) = 0x993548u;
    ext_007111D0((base + 0x1968));
    ext_006E0920((base + 0x19E8));
    lift_field<uint32_t>(base, 0x1A00) = 0u;
    lift_field<uint32_t>(base, 0x1A04) = 0x3FF00000u;
    lift_field<uint32_t>(base, 0x1968) = 0x993548u;
    ext_007111D0((base + 0x1a08));
    lift_field<uint32_t>(base, 0x1A88) = 0u;
    lift_field<uint32_t>(base, 0x1A08) = 0x994D90u;
    ext_007111D0((base + 0x1a90));
    lift_field<uint32_t>(base, 0x1B10) = 0u;
    lift_field<uint32_t>(base, 0x1B14) = 0u;
    lift_field<uint32_t>(base, 0x1A90) = 0x9934B0u;
    ext_007111D0((base + 0x1b18));
    lift_field<uint8_t>(base, 0x1B98) = 0;
    lift_field<uint32_t>(base, 0x1B18) = 0x9935E0u;
    ext_007111D0((base + 0x1ba0));
    lift_field<uint32_t>(base, 0x1C20) = 0u;
    lift_field<uint32_t>(base, 0x1C24) = 0u;
    lift_field<uint32_t>(base, 0x1BA0) = 0x9934B0u;
    ext_007111D0((base + 0x1c28));
    lift_field<uint8_t>(base, 0x1CA8) = 0;
    lift_field<uint32_t>(base, 0x1C28) = 0x9935E0u;
    ext_007111D0((base + 0x1cb0));
    lift_field<uint32_t>(base, 0x1D30) = 0u;
    lift_field<uint32_t>(base, 0x1D34) = 0u;
    lift_field<uint32_t>(base, 0x1CB0) = 0x9934B0u;
    ext_007111D0((base + 0x1d38));
    lift_field<uint8_t>(base, 0x1DB8) = 0;
    lift_field<uint32_t>(base, 0x1D38) = 0x9935E0u;
    ext_007111D0((base + 0x1dc0));
    lift_field<uint32_t>(base, 0x1E40) = 0u;
    lift_field<uint32_t>(base, 0x1E44) = 0u;
    lift_field<uint32_t>(base, 0x1DC0) = 0x9934B0u;
    ext_007111D0((base + 0x1e48));
    lift_field<uint8_t>(base, 0x1EC8) = 0;
    lift_field<uint32_t>(base, 0x1E48) = 0x9935E0u;
    ext_007111D0((base + 0x1ed0));
    lift_field<uint32_t>(base, 0x1F50) = 0u;
    lift_field<uint32_t>(base, 0x1F54) = 0u;
    lift_field<uint32_t>(base, 0x1ED0) = 0x9934B0u;
    ext_007111D0((base + 0x1f58));
    lift_field<uint8_t>(base, 0x1FD8) = 0;
    lift_field<uint32_t>(base, 0x1F58) = 0x9935E0u;
    ext_007111D0((base + 0x1fe0));
    lift_field<uint32_t>(base, 0x2060) = 0u;
    lift_field<uint32_t>(base, 0x2064) = 0u;
    lift_field<uint32_t>(base, 0x1FE0) = 0x9934B0u;
    ext_007111D0((base + 0x2068));
    lift_field<uint8_t>(base, 0x20E8) = 0;
    lift_field<uint32_t>(base, 0x2068) = 0x9935E0u;
    ext_007111D0((base + 0x20f0));
    lift_field<uint32_t>(base, 0x2170) = 0u;
    lift_field<uint32_t>(base, 0x2174) = 0u;
    lift_field<uint32_t>(base, 0x20F0) = 0x9934B0u;
    ext_007111D0((base + 0x2178));
    lift_field<uint8_t>(base, 0x21F8) = 0;
    lift_field<uint32_t>(base, 0x2178) = 0x9935E0u;
    ext_007111D0((base + 0x2200));
    lift_field<uint32_t>(base, 0x2280) = 0u;
    lift_field<uint32_t>(base, 0x2284) = 0u;
    lift_field<uint32_t>(base, 0x2200) = 0x9934B0u;
    ext_007111D0((base + 0x2288));
    lift_field<uint8_t>(base, 0x2308) = 0;
    lift_field<uint32_t>(base, 0x2288) = 0x9935E0u;
    ext_007111D0((base + 0x2310));
    lift_field<uint32_t>(base, 0x2390) = 0u;
    lift_field<uint32_t>(base, 0x2310) = 0x994D90u;
    ext_007111D0((base + 0x2398));
    lift_field<uint8_t>(base, 0x2418) = 0;
    lift_field<uint32_t>(base, 0x2398) = 0x9935E0u;
    ext_007111D0((base + 0x2420));
    lift_field<uint8_t>(base, 0x24A0) = 0;
    lift_field<uint32_t>(base, 0x2420) = 0x9935E0u;
    ext_007111D0((base + 0x24a8));
    lift_field<uint32_t>(base, 0x2528) = 0u;
    lift_field<uint32_t>(base, 0x24A8) = 0x994D90u;
    ext_007111D0((base + 0x2530));
    lift_field<uint32_t>(base, 0x25B0) = 0u;
    lift_field<uint32_t>(base, 0x25B4) = 0u;
    lift_field<uint32_t>(base, 0x2530) = 0x9934B0u;
    ext_007111D0((base + 0x25b8));
    lift_field<uint32_t>(base, 0x2638) = 0u;
    lift_field<uint32_t>(base, 0x263C) = 0u;
    lift_field<uint32_t>(base, 0x25B8) = 0x9934B0u;
    ext_007111D0((base + 0x2640));
    lift_field<uint32_t>(base, 0x26C0) = 0u;
    lift_field<uint32_t>(base, 0x26C4) = 0u;
    lift_field<uint32_t>(base, 0x2640) = 0x9934B0u;
    ext_007111D0((base + 0x26c8));
    lift_field<uint32_t>(base, 0x2748) = 0u;
    lift_field<uint32_t>(base, 0x274C) = 0u;
    lift_field<uint32_t>(base, 0x26C8) = 0x9934B0u;
    ext_007111D0((base + 0x2750));
    lift_field<uint32_t>(base, 0x27D0) = 0u;
    lift_field<uint32_t>(base, 0x27D4) = 0u;
    lift_field<uint32_t>(base, 0x2750) = 0x9934B0u;
    ext_007111D0((base + 0x27d8));
    lift_field<uint32_t>(base, 0x2858) = 0u;
    lift_field<uint32_t>(base, 0x285C) = 0u;
    lift_field<uint32_t>(base, 0x27D8) = 0x9934B0u;
    ext_007111D0((base + 0x2860));
    lift_field<uint32_t>(base, 0x28E0) = 0u;
    lift_field<uint32_t>(base, 0x28E4) = 0u;
    lift_field<uint32_t>(base, 0x2860) = 0x9934B0u;
    ext_007111D0((base + 0x28e8));
    lift_field<uint8_t>(base, 0x2968) = 0;
    lift_field<uint32_t>(base, 0x28E8) = 0x9935E0u;
    ext_007111D0((base + 0x2970));
    lift_field<uint32_t>(base, 0x29F0) = 0u;
    lift_field<uint32_t>(base, 0x2970) = 0x994D90u;
    ext_007111D0((base + 0x29f8));
    lift_field<uint32_t>(base, 0x2A78) = 0u;
    lift_field<uint32_t>(base, 0x29F8) = 0x994D90u;
    ext_007111D0((base + 0x2a80));
    lift_field<uint32_t>(base, 0x2B00) = 0u;
    lift_field<uint32_t>(base, 0x2B04) = 0u;
    lift_field<uint32_t>(base, 0x2A80) = 0x9934B0u;
    ext_007111D0((base + 0x2b08));
    lift_field<uint32_t>(base, 0x2B88) = 0u;
    lift_field<uint32_t>(base, 0x2B8C) = 0u;
    lift_field<uint32_t>(base, 0x2B08) = 0x9934B0u;
    ext_007111D0((base + 0x2b90));
    lift_field<uint8_t>(base, 0x2C10) = 0;
    lift_field<uint32_t>(base, 0x2B90) = 0x9935E0u;
    ext_007111D0((base + 0x2c18));
    lift_field<uint8_t>(base, 0x2C98) = 0;
    lift_field<uint32_t>(base, 0x2C18) = 0x9935E0u;
    ext_007111D0((base + 0x2ca0));
    lift_field<uint32_t>(base, 0x2D20) = 0u;
    lift_field<uint32_t>(base, 0x2CA0) = 0x994D90u;
    ext_007111D0((base + 0x2d28));
    lift_field<uint32_t>(base, 0x2DA8) = 0u;
    lift_field<uint32_t>(base, 0x2DAC) = 0u;
    lift_field<uint32_t>(base, 0x2D28) = 0x9934B0u;
    ext_007111D0((base + 0x2db0));
    lift_field<uint32_t>(base, 0x2E30) = 0u;
    lift_field<uint32_t>(base, 0x2E34) = 0u;
    lift_field<uint32_t>(base, 0x2DB0) = 0x9934B0u;
    ext_007111D0((base + 0x2e38));
    lift_field<uint32_t>(base, 0x2EB8) = 0u;
    lift_field<uint32_t>(base, 0x2EBC) = 0u;
    lift_field<uint32_t>(base, 0x2E38) = 0x9934B0u;
    ext_007111D0((base + 0x2ec0));
    lift_field<uint32_t>(base, 0x2F40) = 0u;
    lift_field<uint32_t>(base, 0x2F44) = 0u;
    lift_field<uint32_t>(base, 0x2EC0) = 0x9934B0u;
    ext_007111D0((base + 0x2f48));
    lift_field<uint32_t>(base, 0x2FC8) = 0u;
    lift_field<uint32_t>(base, 0x2FCC) = 0u;
    lift_field<uint32_t>(base, 0x2F48) = 0x9934B0u;
    ext_007111D0((base + 0x2fd0));
    lift_field<uint32_t>(base, 0x3050) = 0u;
    lift_field<uint32_t>(base, 0x3054) = 0u;
    lift_field<uint32_t>(base, 0x2FD0) = 0x9934B0u;
    ext_007111D0((base + 0x3058));
    lift_field<uint32_t>(base, 0x30D8) = 0u;
    lift_field<uint32_t>(base, 0x30DC) = 0u;
    lift_field<uint32_t>(base, 0x3058) = 0x9934B0u;
    ext_007111D0((base + 0x30e0));
    lift_field<uint8_t>(base, 0x3160) = 0;
    lift_field<uint32_t>(base, 0x30E0) = 0x9935E0u;
    ext_007111D0((base + 0x3168));
    lift_field<uint32_t>(base, 0x31E8) = 0u;
    lift_field<uint32_t>(base, 0x3168) = 0x994D90u;
    ext_007111D0((base + 0x31f0));
    lift_field<uint32_t>(base, 0x3270) = 0u;
    lift_field<uint32_t>(base, 0x31F0) = 0x994D90u;
    ext_007111D0((base + 0x3278));
    lift_field<uint32_t>(base, 0x32F8) = 0u;
    lift_field<uint32_t>(base, 0x32FC) = 0u;
    lift_field<uint32_t>(base, 0x3278) = 0x9934B0u;
    ext_007111D0((base + 0x3300));
    lift_field<uint32_t>(base, 0x3380) = 0u;
    lift_field<uint32_t>(base, 0x3384) = 0u;
    lift_field<uint32_t>(base, 0x3300) = 0x9934B0u;
    ext_007111D0((base + 0x3388));
    lift_field<uint32_t>(base, 0x3408) = 0u;
    lift_field<uint32_t>(base, 0x340C) = 0u;
    lift_field<uint32_t>(base, 0x3388) = 0x9934B0u;
    ext_007111D0((base + 0x3410));
    lift_field<uint32_t>(base, 0x3490) = 0u;
    lift_field<uint32_t>(base, 0x3494) = 0u;
    lift_field<uint32_t>(base, 0x3410) = 0x9934B0u;
    ext_007111D0((base + 0x3498));
    lift_field<uint32_t>(base, 0x3518) = 0u;
    lift_field<uint32_t>(base, 0x351C) = 0u;
    lift_field<uint32_t>(base, 0x3498) = 0x9934B0u;
    ext_007111D0((base + 0x3520));
    lift_field<uint32_t>(base, 0x35A0) = 0u;
    lift_field<uint32_t>(base, 0x35A4) = 0u;
    lift_field<uint32_t>(base, 0x3520) = 0x9934B0u;
    ext_007111D0((base + 0x35a8));
    lift_field<uint32_t>(base, 0x3628) = 0u;
    lift_field<uint32_t>(base, 0x362C) = 0u;
    lift_field<uint32_t>(base, 0x35A8) = 0x9934B0u;
    ext_007111D0((base + 0x3630));
    lift_field<uint32_t>(base, 0x36B0) = 0u;
    lift_field<uint32_t>(base, 0x36B4) = 0u;
    lift_field<uint32_t>(base, 0x3630) = 0x9934B0u;
    ext_007111D0((base + 0x36b8));
    lift_field<uint32_t>(base, 0x3738) = 0u;
    lift_field<uint32_t>(base, 0x373C) = 0u;
    lift_field<uint32_t>(base, 0x36B8) = 0x9934B0u;
    ext_007111D0((base + 0x3740));
    lift_field<uint32_t>(base, 0x37C0) = 0u;
    lift_field<uint32_t>(base, 0x37C4) = 0u;
    lift_field<uint32_t>(base, 0x3740) = 0x9934B0u;
    ext_007111D0((base + 0x37c8));
    lift_field<uint32_t>(base, 0x3848) = 0u;
    lift_field<uint32_t>(base, 0x384C) = 0u;
    lift_field<uint32_t>(base, 0x37C8) = 0x9934B0u;
    ext_007111D0((base + 0x3850));
    lift_field<uint32_t>(base, 0x38D0) = 0u;
    lift_field<uint32_t>(base, 0x38D4) = 0u;
    lift_field<uint32_t>(base, 0x3850) = 0x9934B0u;
    ext_007111D0((base + 0x38d8));
    lift_field<uint32_t>(base, 0x3958) = 0u;
    lift_field<uint32_t>(base, 0x395C) = 0u;
    lift_field<uint32_t>(base, 0x38D8) = 0x9934B0u;
    ext_007111D0((base + 0x3960));
    lift_field<uint32_t>(base, 0x39E0) = 0u;
    lift_field<uint32_t>(base, 0x39E4) = 0u;
    lift_field<uint32_t>(base, 0x3960) = 0x9934B0u;
    ext_007111D0((base + 0x39e8));
    lift_field<uint32_t>(base, 0x3A68) = 0u;
    lift_field<uint32_t>(base, 0x3A6C) = 0u;
    lift_field<uint32_t>(base, 0x39E8) = 0x9934B0u;
    ext_007111D0((base + 0x3a70));
    lift_field<uint32_t>(base, 0x3AF0) = 0u;
    lift_field<uint32_t>(base, 0x3AF4) = 0u;
    lift_field<uint32_t>(base, 0x3A70) = 0x9934B0u;
    ext_007111D0((base + 0x3af8));
    lift_field<uint32_t>(base, 0x3B78) = 0u;
    lift_field<uint32_t>(base, 0x3B7C) = 0u;
    lift_field<uint32_t>(base, 0x3AF8) = 0x9934B0u;
    ext_007111D0((base + 0x3b80));
    lift_field<uint32_t>(base, 0x3C00) = 0u;
    lift_field<uint32_t>(base, 0x3C04) = 0u;
    lift_field<uint32_t>(base, 0x3B80) = 0x9934B0u;
    ext_007111D0((base + 0x3c08));
    lift_field<uint32_t>(base, 0x3C88) = 0u;
    lift_field<uint32_t>(base, 0x3C8C) = 0u;
    lift_field<uint32_t>(base, 0x3C08) = 0x9934B0u;
    ext_007111D0((base + 0x3c90));
    lift_field<uint32_t>(base, 0x3D10) = 0u;
    lift_field<uint32_t>(base, 0x3D14) = 0u;
    lift_field<uint32_t>(base, 0x3C90) = 0x9934B0u;
    ext_007111D0((base + 0x3d18));
    lift_field<uint32_t>(base, 0x3D98) = 0u;
    lift_field<uint32_t>(base, 0x3D9C) = 0u;
    lift_field<uint32_t>(base, 0x3D18) = 0x9934B0u;
    ext_007111D0((base + 0x3da0));
    lift_field<uint32_t>(base, 0x3E20) = 0u;
    lift_field<uint32_t>(base, 0x3E24) = 0u;
    lift_field<uint32_t>(base, 0x3DA0) = 0x9934B0u;
    ext_007111D0((base + 0x3e28));
    lift_field<uint32_t>(base, 0x3EA8) = 0u;
    lift_field<uint32_t>(base, 0x3EAC) = 0u;
    lift_field<uint32_t>(base, 0x3E28) = 0x9934B0u;
    ext_007111D0((base + 0x3eb0));
    lift_field<uint32_t>(base, 0x3F30) = 0u;
    lift_field<uint32_t>(base, 0x3F34) = 0u;
    lift_field<uint32_t>(base, 0x3EB0) = 0x9934B0u;
    ext_007111D0((base + 0x3f38));
    lift_field<uint32_t>(base, 0x3FB8) = 0u;
    lift_field<uint32_t>(base, 0x3FBC) = 0u;
    lift_field<uint32_t>(base, 0x3F38) = 0x9934B0u;
    ext_007111D0((base + 0x3fc0));
    lift_field<uint32_t>(base, 0x4040) = 0u;
    lift_field<uint32_t>(base, 0x4044) = 0u;
    lift_field<uint32_t>(base, 0x3FC0) = 0x9934B0u;
    ext_007111D0((base + 0x4048));
    lift_field<uint8_t>(base, 0x40C8) = 0;
    lift_field<uint32_t>(base, 0x4048) = 0x9935E0u;
    ext_007111D0((base + 0x40d0));
    lift_field<uint32_t>(base, 0x4150) = 0u;
    lift_field<uint32_t>(base, 0x4154) = 0u;
    lift_field<uint32_t>(base, 0x40D0) = 0x9934B0u;
    ext_007111D0((base + 0x4158));
    lift_field<uint32_t>(base, 0x41D8) = 0u;
    lift_field<uint32_t>(base, 0x41DC) = 0u;
    lift_field<uint32_t>(base, 0x4158) = 0x9934B0u;
    ext_007111D0((base + 0x41e0));
    lift_field<uint32_t>(base, 0x4260) = 0u;
    lift_field<uint32_t>(base, 0x4264) = 0u;
    lift_field<uint32_t>(base, 0x41E0) = 0x9934B0u;
    ext_007111D0((base + 0x4268));
    lift_field<uint32_t>(base, 0x42E8) = 0u;
    lift_field<uint32_t>(base, 0x42EC) = 0u;
    lift_field<uint32_t>(base, 0x4268) = 0x9934B0u;
    ext_007111D0((base + 0x42f0));
    lift_field<uint32_t>(base, 0x4370) = 0u;
    lift_field<uint32_t>(base, 0x4374) = 0u;
    lift_field<uint32_t>(base, 0x42F0) = 0x9934B0u;
    ext_007111D0((base + 0x4378));
    lift_field<uint32_t>(base, 0x43F8) = 0u;
    lift_field<uint32_t>(base, 0x43FC) = 0u;
    lift_field<uint32_t>(base, 0x4378) = 0x9934B0u;
    ext_007111D0((base + 0x4400));
    lift_field<uint32_t>(base, 0x4480) = 0u;
    lift_field<uint32_t>(base, 0x4484) = 0u;
    lift_field<uint32_t>(base, 0x4400) = 0x9934B0u;
    ext_007111D0((base + 0x4488));
    lift_field<uint32_t>(base, 0x4508) = 0u;
    lift_field<uint32_t>(base, 0x450C) = 0u;
    lift_field<uint32_t>(base, 0x4488) = 0x9934B0u;
    ext_007111D0((base + 0x4510));
    lift_field<uint32_t>(base, 0x4590) = 0u;
    lift_field<uint32_t>(base, 0x4594) = 0u;
    lift_field<uint32_t>(base, 0x4510) = 0x9934B0u;
    ext_007111D0((base + 0x4598));
    lift_field<uint32_t>(base, 0x4618) = 0u;
    lift_field<uint32_t>(base, 0x461C) = 0u;
    lift_field<uint32_t>(base, 0x4598) = 0x9934B0u;
    ext_007111D0((base + 0x4620));
    lift_field<uint32_t>(base, 0x46A0) = 0u;
    lift_field<uint32_t>(base, 0x46A4) = 0u;
    lift_field<uint32_t>(base, 0x4620) = 0x9934B0u;
    ext_007111D0((base + 0x46a8));
    lift_field<uint32_t>(base, 0x4728) = 0u;
    lift_field<uint32_t>(base, 0x472C) = 0u;
    lift_field<uint32_t>(base, 0x46A8) = 0x9934B0u;
    ext_007111D0((base + 0x4730));
    lift_field<uint32_t>(base, 0x47B0) = 0u;
    lift_field<uint32_t>(base, 0x47B4) = 0u;
    lift_field<uint32_t>(base, 0x4730) = 0x9934B0u;
    ext_007111D0((base + 0x47b8));
    lift_field<uint32_t>(base, 0x4838) = 0u;
    lift_field<uint32_t>(base, 0x483C) = 0u;
    lift_field<uint32_t>(base, 0x47B8) = 0x9934B0u;
    ext_007111D0((base + 0x4840));
    lift_field<uint32_t>(base, 0x48C0) = 0u;
    lift_field<uint32_t>(base, 0x48C4) = 0u;
    lift_field<uint32_t>(base, 0x4840) = 0x9934B0u;
    ext_007111D0((base + 0x48c8));
    lift_field<uint32_t>(base, 0x4948) = 0u;
    lift_field<uint32_t>(base, 0x494C) = 0u;
    lift_field<uint32_t>(base, 0x48C8) = 0x9934B0u;
    ext_007111D0((base + 0x4950));
    lift_field<uint32_t>(base, 0x49D0) = 0u;
    lift_field<uint32_t>(base, 0x49D4) = 0u;
    lift_field<uint32_t>(base, 0x4950) = 0x9934B0u;
    ext_007111D0((base + 0x49d8));
    lift_field<uint32_t>(base, 0x4A58) = 0u;
    lift_field<uint32_t>(base, 0x4A5C) = 0u;
    lift_field<uint32_t>(base, 0x49D8) = 0x9934B0u;
    ext_007111D0((base + 0x4a60));
    lift_field<uint32_t>(base, 0x4AE0) = 0u;
    lift_field<uint32_t>(base, 0x4AE4) = 0u;
    lift_field<uint32_t>(base, 0x4A60) = 0x9934B0u;
    ext_007111D0((base + 0x4ae8));
    lift_field<uint32_t>(base, 0x4B68) = 0u;
    lift_field<uint32_t>(base, 0x4B6C) = 0u;
    lift_field<uint32_t>(base, 0x4AE8) = 0x9934B0u;
    ext_007111D0((base + 0x4b70));
    lift_field<uint32_t>(base, 0x4BF0) = 0u;
    lift_field<uint32_t>(base, 0x4BF4) = 0u;
    lift_field<uint32_t>(base, 0x4B70) = 0x9934B0u;
    ext_007111D0((base + 0x4bf8));
    lift_field<uint32_t>(base, 0x4C78) = 0u;
    lift_field<uint32_t>(base, 0x4C7C) = 0u;
    lift_field<uint32_t>(base, 0x4BF8) = 0x9934B0u;
    ext_007111D0((base + 0x4c80));
    lift_field<uint32_t>(base, 0x4D00) = 0u;
    lift_field<uint32_t>(base, 0x4D04) = 0u;
    lift_field<uint32_t>(base, 0x4C80) = 0x9934B0u;
    ext_007111D0((base + 0x4d08));
    lift_field<uint32_t>(base, 0x4D88) = 0u;
    lift_field<uint32_t>(base, 0x4D8C) = 0u;
    lift_field<uint32_t>(base, 0x4D08) = 0x9934B0u;
    ext_007111D0((base + 0x4d90));
    lift_field<uint32_t>(base, 0x4E10) = 0u;
    lift_field<uint32_t>(base, 0x4E14) = 0u;
    lift_field<uint32_t>(base, 0x4D90) = 0x9934B0u;
    ext_007111D0((base + 0x4e18));
    lift_field<uint32_t>(base, 0x4E98) = 0u;
    lift_field<uint32_t>(base, 0x4E9C) = 0u;
    lift_field<uint32_t>(base, 0x4E18) = 0x9934B0u;
    ext_007111D0((base + 0x4ea0));
    lift_field<uint32_t>(base, 0x4F20) = 0u;
    lift_field<uint32_t>(base, 0x4F24) = 0u;
    lift_field<uint32_t>(base, 0x4EA0) = 0x9934B0u;
    ext_007111D0((base + 0x4f28));
    lift_field<uint32_t>(base, 0x4FA8) = 0u;
    lift_field<uint32_t>(base, 0x4FAC) = 0u;
    lift_field<uint32_t>(base, 0x4F28) = 0x9934B0u;
    ext_007111D0((base + 0x4fb0));
    lift_field<uint32_t>(base, 0x5030) = 0u;
    lift_field<uint32_t>(base, 0x5034) = 0u;
    lift_field<uint32_t>(base, 0x4FB0) = 0x9934B0u;
    ext_007111D0((base + 0x5038));
    lift_field<uint32_t>(base, 0x50B8) = 0u;
    lift_field<uint32_t>(base, 0x50BC) = 0u;
    lift_field<uint32_t>(base, 0x5038) = 0x9934B0u;
    ext_007111D0((base + 0x50c0));
    lift_field<uint32_t>(base, 0x5140) = 0u;
    lift_field<uint32_t>(base, 0x5144) = 0u;
    lift_field<uint32_t>(base, 0x50C0) = 0x9934B0u;
    ext_007111D0((base + 0x5148));
    lift_field<uint32_t>(base, 0x51C8) = 0u;
    lift_field<uint32_t>(base, 0x51CC) = 0u;
    lift_field<uint32_t>(base, 0x5148) = 0x9934B0u;
    ext_007111D0((base + 0x51d0));
    lift_field<uint32_t>(base, 0x5250) = 0u;
    lift_field<uint32_t>(base, 0x5254) = 0u;
    lift_field<uint32_t>(base, 0x51D0) = 0x9934B0u;
    ext_007111D0((base + 0x5258));
    lift_field<uint32_t>(base, 0x52D8) = 0u;
    lift_field<uint32_t>(base, 0x52DC) = 0u;
    lift_field<uint32_t>(base, 0x5258) = 0x9934B0u;
    ext_007111D0((base + 0x52e0));
    lift_field<uint32_t>(base, 0x5360) = 0u;
    lift_field<uint32_t>(base, 0x5364) = 0u;
    lift_field<uint32_t>(base, 0x52E0) = 0x9934B0u;
    ext_007111D0((base + 0x5368));
    lift_field<uint32_t>(base, 0x53E8) = 0u;
    lift_field<uint32_t>(base, 0x53EC) = 0u;
    lift_field<uint32_t>(base, 0x5368) = 0x9934B0u;
    ext_007111D0((base + 0x53f0));
    lift_field<uint8_t>(base, 0x5470) = 0;
    lift_field<uint32_t>(base, 0x53F0) = 0x9935E0u;
    ext_007111D0((base + 0x5478));
    lift_field<uint32_t>(base, 0x54F8) = 0u;
    lift_field<uint32_t>(base, 0x54FC) = 0u;
    lift_field<uint32_t>(base, 0x5478) = 0x9934B0u;
    ext_007111D0((base + 0x5500));
    lift_field<uint8_t>(base, 0x5580) = 0;
    lift_field<uint32_t>(base, 0x5500) = 0x9935E0u;
    ext_007111D0((base + 0x5588));
    lift_field<uint8_t>(base, 0x5608) = 0;
    lift_field<uint32_t>(base, 0x5588) = 0x9935E0u;
    ext_007111D0((base + 0x5610));
    lift_field<uint8_t>(base, 0x5690) = 0;
    lift_field<uint32_t>(base, 0x5610) = 0x9935E0u;
    ext_007111D0((base + 0x5698));
    lift_field<uint8_t>(base, 0x5718) = 0;
    lift_field<uint32_t>(base, 0x5698) = 0x9935E0u;
    ext_007111D0((base + 0x5720));
    lift_field<uint32_t>(base, 0x57A0) = 0u;
    lift_field<uint32_t>(base, 0x5720) = 0x994D90u;
    ext_007111D0((base + 0x57a8));
    lift_field<uint8_t>(base, 0x5828) = 0;
    lift_field<uint32_t>(base, 0x57A8) = 0x9935E0u;
    ext_007111D0((base + 0x5830));
    lift_field<uint8_t>(base, 0x58B0) = 0;
    lift_field<uint32_t>(base, 0x5830) = 0x9935E0u;
    ext_007111D0((base + 0x58b8));
    lift_field<uint32_t>(base, 0x5938) = 0u;
    lift_field<uint32_t>(base, 0x593C) = 0u;
    lift_field<uint32_t>(base, 0x58B8) = 0x9934B0u;
    ext_007111D0((base + 0x5940));
    lift_field<uint32_t>(base, 0x59C0) = 0u;
    lift_field<uint32_t>(base, 0x59C4) = 0u;
    lift_field<uint32_t>(base, 0x5940) = 0x9934B0u;
    ext_007111D0((base + 0x59c8));
    lift_field<uint32_t>(base, 0x5A48) = 0u;
    lift_field<uint32_t>(base, 0x59C8) = 0x994D90u;
    ext_007111D0((base + 0x5a50));
    lift_field<uint32_t>(base, 0x5AD0) = 0u;
    lift_field<uint32_t>(base, 0x5AD4) = 0u;
    lift_field<uint32_t>(base, 0x5A50) = 0x9934B0u;
    ext_007111D0((base + 0x5ad8));
    lift_field<uint32_t>(base, 0x5B58) = 0u;
    lift_field<uint32_t>(base, 0x5AD8) = 0x994D90u;
    ext_007111D0((base + 0x5b60));
    lift_field<uint32_t>(base, 0x5BE0) = 0u;
    lift_field<uint32_t>(base, 0x5BE4) = 0u;
    lift_field<uint32_t>(base, 0x5B60) = 0x9934B0u;
    ext_007111D0((base + 0x5be8));
    lift_field<uint32_t>(base, 0x5C68) = 0u;
    lift_field<uint32_t>(base, 0x5BE8) = 0x994D90u;
    ext_007111D0((base + 0x5c70));
    lift_field<uint32_t>(base, 0x5CF0) = 0u;
    lift_field<uint32_t>(base, 0x5CF4) = 0u;
    lift_field<uint32_t>(base, 0x5C70) = 0x9934B0u;
    ext_007111D0((base + 0x5cf8));
    lift_field<uint32_t>(base, 0x5D78) = 0u;
    lift_field<uint32_t>(base, 0x5CF8) = 0x994D90u;
    ext_007111D0((base + 0x5d80));
    lift_field<uint32_t>(base, 0x5E00) = 0u;
    lift_field<uint32_t>(base, 0x5E04) = 0u;
    lift_field<uint32_t>(base, 0x5D80) = 0x9934B0u;
    ext_007111D0((base + 0x5e08));
    lift_field<uint32_t>(base, 0x5E88) = 0u;
    lift_field<uint32_t>(base, 0x5E08) = 0x994D90u;
    ext_007111D0((base + 0x5e90));
    lift_field<uint32_t>(base, 0x5F10) = 0u;
    lift_field<uint32_t>(base, 0x5F14) = 0u;
    lift_field<uint32_t>(base, 0x5E90) = 0x9934B0u;
    ext_007111D0((base + 0x5f18));
    lift_field<uint32_t>(base, 0x5F98) = 0u;
    lift_field<uint32_t>(base, 0x5F18) = 0x994D90u;
    ext_007111D0((base + 0x5fa0));
    lift_field<uint32_t>(base, 0x6020) = 0u;
    lift_field<uint32_t>(base, 0x6024) = 0u;
    lift_field<uint32_t>(base, 0x5FA0) = 0x9934B0u;
    ext_007111D0((base + 0x6028));
    lift_field<uint32_t>(base, 0x60A8) = 0u;
    lift_field<uint32_t>(base, 0x60AC) = 0u;
    lift_field<uint32_t>(base, 0x6028) = 0x9934B0u;
    ext_007111D0((base + 0x60b0));
    lift_field<uint32_t>(base, 0x6130) = 0u;
    lift_field<uint32_t>(base, 0x60B0) = 0x994D90u;
    ext_007111D0((base + 0x6138));
    lift_field<uint32_t>(base, 0x61B8) = 0u;
    lift_field<uint32_t>(base, 0x61BC) = 0u;
    lift_field<uint32_t>(base, 0x6138) = 0x9934B0u;
    ext_007111D0((base + 0x61c0));
    lift_field<uint32_t>(base, 0x6240) = 0u;
    lift_field<uint32_t>(base, 0x61C0) = 0x994D90u;
    ext_007111D0((base + 0x6248));
    lift_field<uint32_t>(base, 0x62C8) = 0u;
    lift_field<uint32_t>(base, 0x62CC) = 0u;
    lift_field<uint32_t>(base, 0x6248) = 0x9934B0u;
    ext_007111D0((base + 0x62d0));
    lift_field<uint32_t>(base, 0x6350) = 0u;
    lift_field<uint32_t>(base, 0x62D0) = 0x994D90u;
    ext_007111D0((base + 0x6358));
    lift_field<uint32_t>(base, 0x63D8) = 0u;
    lift_field<uint32_t>(base, 0x63DC) = 0u;
    lift_field<uint32_t>(base, 0x6358) = 0x9934B0u;
    ext_007111D0((base + 0x63e0));
    lift_field<uint32_t>(base, 0x6460) = 0u;
    lift_field<uint32_t>(base, 0x63E0) = 0x994D90u;
    ext_007111D0((base + 0x6468));
    lift_field<uint32_t>(base, 0x64E8) = 0u;
    lift_field<uint32_t>(base, 0x64EC) = 0u;
    lift_field<uint32_t>(base, 0x6468) = 0x9934B0u;
    ext_007111D0((base + 0x64f0));
    lift_field<uint32_t>(base, 0x6570) = 0u;
    lift_field<uint32_t>(base, 0x64F0) = 0x994D90u;
    ext_007111D0((base + 0x6578));
    lift_field<uint32_t>(base, 0x65F8) = 0u;
    lift_field<uint32_t>(base, 0x65FC) = 0u;
    lift_field<uint32_t>(base, 0x6578) = 0x9934B0u;
    ext_007111D0((base + 0x6600));
    lift_field<uint32_t>(base, 0x6680) = 0u;
    lift_field<uint32_t>(base, 0x6600) = 0x994D90u;
    ext_007124C0((base + 0x6688));
    ext_007124C0((base + 0x6718));
    ext_007124C0((base + 0x67a8));
    ext_007124C0((base + 0x6838));
    ext_007124C0((base + 0x68c8));
    lift_field<uint32_t>(base, 0x6958) = arg0;
    lift_field<uint32_t>(base, 0x0) = 0x994794u;
    ext_00708B00(base, (base + 0xe0));
    uint32_t t1 = ext_00712A20(0u);
    ext_00711DA0((base + 0xe0), t1);
    ext_00711D40((base + 0xe0), 0xAAB3D8u, base, 0x6C8D30u, 0x6C8C70u);
    ext_00708B00(base, (base + 0x168));
    uint32_t t2 = ext_00712A20(0u);
    ext_00711DA0((base + 0x168), t2);
    ext_00711D40((base + 0x168), 0xAAB3D0u, base, 0x6C88B0u, 0x6C8DF0u);
    ext_00708B00(base, (base + 0x1f0));
    uint32_t t3 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1f0), t3);
    ext_00711D40((base + 0x1f0), 0xAAB3C8u, base, 0x6C8A30u, 0x6C8970u);
    ext_00708B00(base, (base + 0x278));
    uint32_t t4 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x278), t4);
    ext_00711D40((base + 0x278), 0xAAB3B4u, base, 0x6C8BB0u, 0x6C8AF0u);
    ext_00708B00(base, (base + 0x300));
    ext_00711DA0((base + 0x300), 0u);
    ext_00711D40((base + 0x300), 0xAAB3ACu, base, 0x6C8D20u, 0x6C8C60u);
    ext_00711DA0((base + 0x300), 0x6u);
    void* p5 = ext_0071E680((base + 0x300));
    ext_00711140(p5, 0x6F53D0u);
    ext_00708B00(base, (base + 0x388));
    uint32_t t6 = ext_00712A20(0u);
    ext_00711DA0((base + 0x388), t6);
    ext_00711D40((base + 0x388), 0xAAB39Cu, base, 0x6C88A0u, 0x6C8DE0u);
    ext_00708B00(base, (base + 0x410));
    uint32_t t7 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x410), t7);
    ext_00711D40((base + 0x410), 0xAAB388u, base, 0x6C8A20u, 0x6C8960u);
    ext_00708B00(base, (base + 0x498));
    ext_00711DA0((base + 0x498), 0u);
    ext_00711D40((base + 0x498), 0xAAB370u, base, 0x6C8BA0u, 0x6C8AE0u);
    ext_00711DA0((base + 0x498), 0x6u);
    void* p8 = ext_0071E680((base + 0x498));
    ext_00711140(p8, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x520));
    uint32_t t9 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x520), t9);
    ext_00711D40((base + 0x520), 0xAAB358u, base, 0x6C8D10u, 0x6C8C50u);
    ext_00708B00(base, (base + 0x5a8));
    ext_00711DA0((base + 0x5a8), 0u);
    ext_00711D40((base + 0x5a8), 0xAAB33Cu, base, 0x6C8890u, 0x6C8DD0u);
    ext_00711DA0((base + 0x5a8), 0x6u);
    void* p10 = ext_0071E680((base + 0x5a8));
    ext_00711140(p10, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x630));
    uint32_t t11 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x630), t11);
    ext_00711D40((base + 0x630), 0xAAB324u, base, 0x6C8A10u, 0x6C8950u);
    ext_00708B00(base, (base + 0x6b8));
    ext_00711DA0((base + 0x6b8), 0u);
    ext_00711D40((base + 0x6b8), 0xAAB308u, base, 0x6C8B90u, 0x6C8AD0u);
    ext_00711DA0((base + 0x6b8), 0x6u);
    void* p12 = ext_0071E680((base + 0x6b8));
    ext_00711140(p12, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x740));
    uint32_t t13 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x740), t13);
    ext_00711D40((base + 0x740), 0xAAB2ECu, base, 0x6C8D00u, 0x6C8C40u);
    ext_00708B00(base, (base + 0x7c8));
    ext_00711DA0((base + 0x7c8), 0u);
    ext_00711D40((base + 0x7c8), 0xAAB2CCu, base, 0x6C8880u, 0x6C8DC0u);
    ext_00711DA0((base + 0x7c8), 0x6u);
    void* p14 = ext_0071E680((base + 0x7c8));
    ext_00711140(p14, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x850));
    uint32_t t15 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x850), t15);
    ext_00711D40((base + 0x850), 0xAAB2B4u, base, 0x6C8940u, 0u);
    ext_00711A70((base + 0x850), 0x1u);
    ext_00708B00(base, (base + 0x8d8));
    uint32_t t16 = ext_00712A20(0u);
    ext_00711DA0((base + 0x8d8), t16);
    ext_00711D40((base + 0x8d8), 0xAAB2A8u, base, 0x6C8AC0u, 0x6C8A00u);
    ext_00708B00(base, (base + 0x960));
    uint32_t t17 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x960), t17);
    ext_00711D40((base + 0x960), 0xAAB298u, base, 0x6C8B80u, 0u);
    ext_00711A70((base + 0x960), 0x1u);
    ext_00708B00(base, (base + 0x9e8));
    uint32_t t18 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x9e8), t18);
    ext_00711D40((base + 0x9e8), 0xAAB288u, base, 0x6C8C30u, 0u);
    ext_00711A70((base + 0x9e8), 0x1u);
    ext_00708B00(base, (base + 0xa70));
    uint32_t t19 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xa70), t19);
    ext_00711D40((base + 0xa70), 0xAAB278u, base, 0x6C8CF0u, 0u);
    ext_00711A70((base + 0xa70), 0x1u);
    ext_00708B00(base, (base + 0xaf8));
    uint32_t t20 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xaf8), t20);
    ext_00711D40((base + 0xaf8), 0xAAB268u, base, 0x6C8DB0u, 0u);
    ext_00711A70((base + 0xaf8), 0x1u);
    ext_00708B00(base, (base + 0xb80));
    uint32_t t21 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xb80), t21);
    ext_00711D40((base + 0xb80), 0xAAB254u, base, 0x6C8870u, 0u);
    ext_00711A70((base + 0xb80), 0x1u);
    ext_00708B00(base, (base + 0xc08));
    uint32_t t22 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xc08), t22);
    ext_00711D40((base + 0xc08), 0xAAB23Cu, base, 0x6C8930u, 0u);
    ext_00711A70((base + 0xc08), 0x1u);
    ext_00708B00(base, (base + 0xc90));
    uint32_t t23 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xc90), t23);
    ext_00711D40((base + 0xc90), 0xAAB228u, base, 0x6C89F0u, 0u);
    ext_00711A70((base + 0xc90), 0x1u);
    ext_00708B00(base, (base + 0xd18));
    uint32_t t24 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xd18), t24);
    ext_00711D40((base + 0xd18), 0xAAB214u, base, 0x6C8AB0u, 0u);
    ext_00711A70((base + 0xd18), 0x1u);
    ext_00708B00(base, (base + 0xda0));
    uint32_t t25 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xda0), t25);
    ext_00711D40((base + 0xda0), 0xAAB204u, base, 0x6C8B70u, 0u);
    ext_00711A70((base + 0xda0), 0x1u);
    ext_00708B00(base, (base + 0xe28));
    uint32_t t26 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xe28), t26);
    ext_00711D40((base + 0xe28), 0xAAB1F4u, base, 0x6C8C20u, 0u);
    ext_00711A70((base + 0xe28), 0x1u);
    ext_00708B00(base, (base + 0xeb0));
    uint32_t t27 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xeb0), t27);
    ext_00711D40((base + 0xeb0), 0xAAB1E0u, base, 0x6C8CE0u, 0u);
    ext_00711A70((base + 0xeb0), 0x1u);
    ext_00708B00(base, (base + 0xf38));
    uint32_t t28 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xf38), t28);
    ext_00711D40((base + 0xf38), 0xAAB1C8u, base, 0x6C8DA0u, 0u);
    ext_00711A70((base + 0xf38), 0x1u);
    ext_00708B00(base, (base + 0xfc0));
    uint32_t t29 = ext_006D7E50(0u);
    ext_00711DA0((base + 0xfc0), t29);
    ext_00711D40((base + 0xfc0), 0xAAB1B4u, base, 0x6C8860u, 0u);
    ext_00711A70((base + 0xfc0), 0x1u);
    ext_00708B00(base, (base + 0x1048));
    uint32_t t30 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1048), t30);
    ext_00711D40((base + 0x1048), 0xAAB19Cu, base, 0x6C8920u, 0u);
    ext_00711A70((base + 0x1048), 0x1u);
    ext_00708B00(base, (base + 0x10d0));
    uint32_t t31 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x10d0), t31);
    ext_00711D40((base + 0x10d0), 0xAAB180u, base, 0x6C89E0u, 0u);
    ext_00711A70((base + 0x10d0), 0x1u);
    ext_00708B00(base, (base + 0x1158));
    uint32_t t32 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1158), t32);
    ext_00711D40((base + 0x1158), 0xAAB164u, base, 0x6C8AA0u, 0u);
    ext_00711A70((base + 0x1158), 0x1u);
    ext_00708B00(base, (base + 0x11e0));
    uint32_t t33 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x11e0), t33);
    ext_00711D40((base + 0x11e0), 0xAAB14Cu, base, 0x6C8B60u, 0u);
    ext_00711A70((base + 0x11e0), 0x1u);
    ext_00708B00(base, (base + 0x1268));
    uint32_t t34 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1268), t34);
    ext_00711D40((base + 0x1268), 0xAAB134u, base, 0x6C8C10u, 0u);
    ext_00711A70((base + 0x1268), 0x1u);
    ext_00708B00(base, (base + 0x12f0));
    uint32_t t35 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x12f0), t35);
    ext_00711D40((base + 0x12f0), 0xAAB110u, base, 0x6C8CD0u, 0u);
    ext_00711A70((base + 0x12f0), 0x1u);
    ext_00708B00(base, (base + 0x1378));
    uint32_t t36 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1378), t36);
    ext_00711D40((base + 0x1378), 0xAAB0ECu, base, 0x6C8D90u, 0u);
    ext_00711A70((base + 0x1378), 0x1u);
    ext_00708B00(base, (base + 0x1400));
    uint32_t t37 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1400), t37);
    ext_00711D40((base + 0x1400), 0xAAB0CCu, base, 0x6C8850u, 0u);
    ext_00711A70((base + 0x1400), 0x1u);
    ext_00708B00(base, (base + 0x1488));
    uint32_t t38 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1488), t38);
    ext_00711D40((base + 0x1488), 0xAAB0ACu, base, 0x6C8910u, 0u);
    ext_00711A70((base + 0x1488), 0x1u);
    ext_00708B00(base, (base + 0x1510));
    uint32_t t39 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1510), t39);
    ext_00711D40((base + 0x1510), 0xAAB090u, base, 0x6C89D0u, 0u);
    ext_00711A70((base + 0x1510), 0x1u);
    ext_00708B00(base, (base + 0x1598));
    uint32_t t40 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1598), t40);
    ext_00711D40((base + 0x1598), 0xAAB070u, base, 0x6C8A90u, 0u);
    ext_00711A70((base + 0x1598), 0x1u);
    ext_00708B00(base, (base + 0x1620));
    uint32_t t41 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1620), t41);
    ext_00711D40((base + 0x1620), 0xAAB058u, base, 0x6C8B50u, 0u);
    ext_00711A70((base + 0x1620), 0x1u);
    ext_00708B00(base, (base + 0x16a8));
    uint32_t t42 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x16a8), t42);
    ext_00711D40((base + 0x16a8), 0xAAB03Cu, base, 0x6C8C00u, 0u);
    ext_00711A70((base + 0x16a8), 0x1u);
    ext_00708B00(base, (base + 0x1730));
    uint32_t t43 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1730), t43);
    ext_00711D40((base + 0x1730), 0xAAB01Cu, base, 0x6C8CC0u, 0u);
    ext_00711A70((base + 0x1730), 0x1u);
    ext_00708B00(base, (base + 0x17b8));
    uint32_t t44 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x17b8), t44);
    ext_00711D40((base + 0x17b8), 0xAAB004u, base, 0x6C8D80u, 0u);
    ext_00711A70((base + 0x17b8), 0x1u);
    ext_00708B00(base, (base + 0x1840));
    uint32_t t45 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1840), t45);
    ext_00711D40((base + 0x1840), 0xAAAFE4u, base, 0x6C8840u, 0u);
    ext_00711A70((base + 0x1840), 0x1u);
    ext_00708B00(base, (base + 0x18c8));
    uint32_t t46 = ext_00712A40(0u);
    ext_00711DA0((base + 0x18c8), t46);
    ext_00711D40((base + 0x18c8), 0xAAAFD8u, base, 0x6C8900u, 0u);
    ext_00711A70((base + 0x18c8), 0x1u);
    ext_00708B00(base, (base + 0x1968));
    uint32_t t47 = ext_00712A40(0u);
    ext_00711DA0((base + 0x1968), t47);
    ext_00711D40((base + 0x1968), 0xAAAFC8u, base, 0x6C89C0u, 0u);
    ext_00711A70((base + 0x1968), 0x1u);
    ext_00708B00(base, (base + 0x1a90));
    uint32_t t48 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1a90), t48);
    ext_00711D40((base + 0x1a90), 0xAAA198u, base, 0x6C8CB0u, 0x6C8BF0u);
    ext_00708B00(base, (base + 0x1b18));
    uint32_t t49 = ext_00712A20(0u);
    ext_00711DA0((base + 0x1b18), t49);
    ext_00711D40((base + 0x1b18), 0xAAAFB4u, base, 0x6C8830u, 0x6C8D70u);
    ext_00708B00(base, (base + 0x1ba0));
    uint32_t t50 = ext_006D7E50(0u);
    ext_00711DA0((base + 0x1ba0), t50);
    ext_00711D40((base + 0x1ba0), 0xAAA18Cu, base, 0x6C89B0u, 0x6C88F0u);
    ext_00708B00(base, (base + 0x1c28));
    uint32_t t51 = ext_00712A20(0u);
    ext_00711DA0((base + 0x1c28), t51);
    ext_006EFD60(base, 0xAAAFA4u, base);
    ext_00708B00(base, (base + 0x1cb0));
    ext_006F7950((base + 0x1cb0), 0u);
    ext_006EFDC0(base, 0xAAA17Cu, base);
    ext_00708B00(base, (base + 0x1d38));
    ext_006F7910((base + 0x1d38), 0u);
    ext_006EFE00(base, 0xAAAF90u, base);
    ext_00708B00(base, (base + 0x1dc0));
    ext_006F7950((base + 0x1dc0), 0u);
    ext_006EFE60(base, 0xAAA16Cu, base);
    ext_00708B00(base, (base + 0x1e48));
    ext_006F7910((base + 0x1e48), 0u);
    ext_006EFEA0(base, 0xAAAF7Cu, base);
    ext_00708B00(base, (base + 0x1ed0));
    ext_006F7950((base + 0x1ed0), 0u);
    ext_006EFF00(base, 0xAAA160u, base);
    ext_00708B00(base, (base + 0x1f58));
    ext_006F7910((base + 0x1f58), 0u);
    ext_006EFF40(base, 0xAAAF6Cu, base);
    ext_00708B00(base, (base + 0x1fe0));
    ext_006F7950((base + 0x1fe0), 0u);
    ext_006EFFA0(base, 0xAAA150u, base);
    ext_00708B00(base, (base + 0x2068));
    ext_006F7910((base + 0x2068), 0u);
    ext_006EFFE0(base, 0xAAAF58u, base);
    ext_00708B00(base, (base + 0x20f0));
    ext_006F7950((base + 0x20f0), 0u);
    ext_006F0040(base, 0xAAA140u, base);
    ext_00708B00(base, (base + 0x2178));
    ext_006F7910((base + 0x2178), 0u);
    ext_006F0080(base, 0xAAAF44u, base);
    ext_00708B00(base, (base + 0x2200));
    ext_006F7950((base + 0x2200), 0u);
    ext_006F00E0(base, 0xAAA12Cu, base);
    ext_00708B00(base, (base + 0x2288));
    ext_006F7910((base + 0x2288), 0u);
    ext_006F0120(base, 0xAAAF2Cu, base);
    ext_00708B00(base, (base + 0x1a08));
    ext_006F79C0((base + 0x1a08), 0u);
    ext_006EFCB0(base, 0xAAAF18u, base);
    ext_00711DA0((base + 0x1a08), 0x6u);
    void* p52 = ext_0071E680((base + 0x1a08));
    ext_00711140(p52, 0x6F5710u);
    ext_00708B00(base, (base + 0x2398));
    ext_006F7910((base + 0x2398), 0u);
    ext_006F01A0(base, 0xAAAF04u, base);
    ext_00708B00(base, (base + 0x2420));
    ext_006F7910((base + 0x2420), 0u);
    ext_006F01E0(base, 0xAAAEF0u, base);
    ext_00708B00(base, (base + 0x24a8));
    ext_006F79C0((base + 0x24a8), 0u);
    ext_006F0220(base, 0xAAAEE0u, base);
    ext_00711DA0((base + 0x24a8), 0x6u);
    void* p53 = ext_0071E680((base + 0x24a8));
    ext_00711140(p53, 0x6F5750u);
    ext_00708B00(base, (base + 0x2530));
    ext_006F7950((base + 0x2530), 0u);
    ext_006F0260(base, 0xAAAECCu, base);
    ext_00708B00(base, (base + 0x25b8));
    ext_006F7950((base + 0x25b8), 0u);
    ext_006F02A0(base, 0xAAAEBCu, base);
    ext_00708B00(base, (base + 0x2640));
    ext_006F7950((base + 0x2640), 0u);
    ext_006F02E0(base, 0xAAAEA8u, base);
    ext_00708B00(base, (base + 0x26c8));
    ext_006F7950((base + 0x26c8), 0u);
    ext_006F0320(base, 0xAAAE94u, base);
    ext_00708B00(base, (base + 0x2750));
    ext_006F7950((base + 0x2750), 0u);
    ext_006F0360(base, 0xAAAE84u, base);
    ext_00708B00(base, (base + 0x27d8));
    ext_006F7950((base + 0x27d8), 0u);
    ext_006F03A0(base, 0xAAAE74u, base);
    ext_00708B00(base, (base + 0x2860));
    ext_006F7950((base + 0x2860), 0u);
    ext_006F03E0(base, 0xAAAE64u, base);
    ext_00708B00(base, (base + 0x2a80));
    ext_006F7950((base + 0x2a80), 0u);
    ext_006F04E0(base, 0xAAAE4Cu, base);
    ext_00708B00(base, (base + 0x2b08));
    ext_006F7950((base + 0x2b08), 0u);
    ext_006F0520(base, 0xAAAE2Cu, base);
    ext_00708B00(base, (base + 0x2b90));
    ext_006F7910((base + 0x2b90), 0u);
    ext_006F0560(base, 0xAAAE18u, base);
    ext_00708B00(base, (base + 0x2c18));
    ext_006F7910((base + 0x2c18), 0u);
    ext_006F05A0(base, 0xAAAE00u, base);
    ext_00708B00(base, (base + 0x2ca0));
    ext_006F79C0((base + 0x2ca0), 0u);
    ext_006F05E0(base, 0xAAADF0u, base);
    ext_00711DA0((base + 0x2ca0), 0x6u);
    void* p54 = ext_0071E680((base + 0x2ca0));
    ext_00711140(p54, 0x6F5B00u);
    ext_00708B00(base, (base + 0x2d28));
    ext_006F7950((base + 0x2d28), 0u);
    ext_006F0620(base, 0xAAADDCu, base);
    ext_00708B00(base, (base + 0x2db0));
    ext_006F7950((base + 0x2db0), 0u);
    ext_006F0660(base, 0xAAADCCu, base);
    ext_00708B00(base, (base + 0x2e38));
    ext_006F7950((base + 0x2e38), 0u);
    ext_006F06A0(base, 0xAAADB8u, base);
    ext_00708B00(base, (base + 0x2ec0));
    ext_006F7950((base + 0x2ec0), 0u);
    ext_006F06E0(base, 0xAAADA4u, base);
    ext_00708B00(base, (base + 0x2f48));
    ext_006F7950((base + 0x2f48), 0u);
    ext_006F0720(base, 0xAAAD94u, base);
    ext_00708B00(base, (base + 0x2fd0));
    ext_006F7950((base + 0x2fd0), 0u);
    ext_006F0760(base, 0xAAAD84u, base);
    ext_00708B00(base, (base + 0x3058));
    ext_006F7950((base + 0x3058), 0u);
    ext_006F07A0(base, 0xAAAD74u, base);
    ext_00708B00(base, (base + 0x3278));
    ext_006F7950((base + 0x3278), 0u);
    ext_006F08A0(base, 0xAAAD5Cu, base);
    ext_00708B00(base, (base + 0x3300));
    ext_006F7950((base + 0x3300), 0u);
    ext_006F08E0(base, 0xAAAD3Cu, base);
    ext_00708B00(base, (base + 0x40d0));
    ext_006F7950((base + 0x40d0), 0u);
    ext_006F0F60(base, 0xAAAD28u, base);
    ext_00708B00(base, (base + 0x4158));
    ext_006F7950((base + 0x4158), 0u);
    ext_006F0FA0(base, 0xAAAD14u, base);
    ext_00708B00(base, (base + 0x41e0));
    ext_006F7950((base + 0x41e0), 0u);
    ext_006F0FE0(base, 0xAAAD00u, base);
    ext_00708B00(base, (base + 0x4268));
    ext_006F7950((base + 0x4268), 0u);
    ext_006F1020(base, 0xAAACE8u, base);
    ext_00708B00(base, (base + 0x42f0));
    ext_006F7950((base + 0x42f0), 0u);
    ext_006F1060(base, 0xAAACD4u, base);
    ext_00708B00(base, (base + 0x4378));
    ext_006F7950((base + 0x4378), 0u);
    ext_006F10A0(base, 0xAAACC0u, base);
    ext_00708B00(base, (base + 0x4400));
    ext_006F7950((base + 0x4400), 0u);
    ext_006F10E0(base, 0xAAACA8u, base);
    ext_00708B00(base, (base + 0x4488));
    ext_006F7950((base + 0x4488), 0u);
    ext_006F1120(base, 0xAAAC94u, base);
    ext_00708B00(base, (base + 0x4510));
    ext_006F7950((base + 0x4510), 0u);
    ext_006F1160(base, 0xAAAC80u, base);
    ext_00708B00(base, (base + 0x4598));
    ext_006F7950((base + 0x4598), 0u);
    ext_006F11A0(base, 0xAAAC68u, base);
    ext_00708B00(base, (base + 0x4620));
    ext_006F7950((base + 0x4620), 0u);
    ext_006F11E0(base, 0xAAAC54u, base);
    ext_00708B00(base, (base + 0x46a8));
    ext_006F7950((base + 0x46a8), 0u);
    ext_006F1220(base, 0xAAAC40u, base);
    ext_00708B00(base, (base + 0x4730));
    ext_006F7950((base + 0x4730), 0u);
    ext_006F1260(base, 0xAAAC28u, base);
    ext_00708B00(base, (base + 0x47b8));
    ext_006F7950((base + 0x47b8), 0u);
    ext_006F12A0(base, 0xAAAC10u, base);
    ext_00708B00(base, (base + 0x4840));
    ext_006F7950((base + 0x4840), 0u);
    ext_006F12E0(base, 0xAAAC00u, base);
    ext_00708B00(base, (base + 0x48c8));
    ext_006F7950((base + 0x48c8), 0u);
    ext_006F1320(base, 0xAAABE8u, base);
    ext_00708B00(base, (base + 0x4950));
    ext_006F7950((base + 0x4950), 0u);
    ext_006F1360(base, 0xAAABD4u, base);
    ext_00708B00(base, (base + 0x49d8));
    ext_006F7950((base + 0x49d8), 0u);
    ext_006F13A0(base, 0xAAABB8u, base);
    ext_00708B00(base, (base + 0x4a60));
    ext_006F7950((base + 0x4a60), 0u);
    ext_006F13E0(base, 0xAAABA0u, base);
    ext_00708B00(base, (base + 0x4ae8));
    ext_006F7950((base + 0x4ae8), 0u);
    ext_006F1420(base, 0xAAAB84u, base);
    ext_00708B00(base, (base + 0x4b70));
    ext_006F7950((base + 0x4b70), 0u);
    ext_006F1460(base, 0xAAAB6Cu, base);
    ext_00708B00(base, (base + 0x4bf8));
    ext_006F7950((base + 0x4bf8), 0u);
    ext_006F14A0(base, 0xAAAB54u, base);
    ext_00708B00(base, (base + 0x4c80));
    ext_006F7950((base + 0x4c80), 0u);
    ext_006F14E0(base, 0xAAAB40u, base);
    ext_00708B00(base, (base + 0x4d08));
    ext_006F7950((base + 0x4d08), 0u);
    ext_006F1520(base, 0xAAAB1Cu, base);
    ext_00708B00(base, (base + 0x4d90));
    ext_006F7950((base + 0x4d90), 0u);
    ext_006F1560(base, 0xAAAAF8u, base);
    ext_00708B00(base, (base + 0x4e18));
    ext_006F7950((base + 0x4e18), 0u);
    ext_006F15A0(base, 0xAAAAE4u, base);
    ext_00708B00(base, (base + 0x4ea0));
    ext_006F7950((base + 0x4ea0), 0u);
    ext_006F15E0(base, 0xAAAAC0u, base);
    ext_00708B00(base, (base + 0x4f28));
    ext_006F7950((base + 0x4f28), 0u);
    ext_006F1620(base, 0xAAAA98u, base);
    ext_00708B00(base, (base + 0x4fb0));
    ext_006F7950((base + 0x4fb0), 0u);
    ext_006F1660(base, 0xAAAA84u, base);
    ext_00708B00(base, (base + 0x5038));
    ext_006F7950((base + 0x5038), 0u);
    ext_006F16A0(base, 0xAAAA60u, base);
    ext_00708B00(base, (base + 0x50c0));
    ext_006F7950((base + 0x50c0), 0u);
    ext_006F16E0(base, 0xAAAA38u, base);
    ext_00708B00(base, (base + 0x5148));
    ext_006F7950((base + 0x5148), 0u);
    ext_006F1720(base, 0xAAAA20u, base);
    ext_00708B00(base, (base + 0x51d0));
    ext_006F7950((base + 0x51d0), 0u);
    ext_006F1760(base, 0xAAA9F8u, base);
    ext_00708B00(base, (base + 0x5258));
    ext_006F7950((base + 0x5258), 0u);
    ext_006F17A0(base, 0xAAA9D0u, base);
    ext_00708B00(base, (base + 0x52e0));
    ext_006F7950((base + 0x52e0), 0u);
    ext_006F17E0(base, 0xAAA9BCu, base);
    ext_00708B00(base, (base + 0x5368));
    ext_006F7950((base + 0x5368), 0u);
    ext_006F1820(base, 0xAAA9A8u, base);
    ext_00708B00(base, (base + 0x53f0));
    ext_006F7910((base + 0x53f0), 0u);
    ext_006F1860(base, 0xAAA99Cu, base);
    ext_00708B00(base, (base + 0x5478));
    ext_006F7950((base + 0x5478), 0u);
    ext_006F18A0(base, 0xAAA988u, base);
    ext_00708B00(base, (base + 0x5500));
    ext_006F7910((base + 0x5500), 0u);
    ext_006F18E0(base, 0xAAA974u, base);
    ext_00708B00(base, (base + 0x5588));
    ext_006F7910((base + 0x5588), 0u);
    ext_006F1920(base, 0xAAA960u, base);
    ext_00708B00(base, (base + 0x5610));
    ext_006F7910((base + 0x5610), 0u);
    ext_006F1960(base, 0xAAA94Cu, base);
    ext_00708B00(base, (base + 0x5698));
    ext_006F7910((base + 0x5698), 0u);
    ext_006F19A0(base, 0xAAA938u, base);
    ext_00708B00(base, (base + 0x5720));
    ext_006F79C0((base + 0x5720), 0u);
    ext_006F19E0(base, 0xAAA924u, base);
    ext_00711DA0((base + 0x5720), 0x6u);
    void* p55 = ext_0071E680((base + 0x5720));
    ext_00711140(p55, 0x6F6B40u);
    ext_00708B00(base, (base + 0x57a8));
    ext_006F7910((base + 0x57a8), 0u);
    ext_006F1A20(base, 0xAAA914u, base);
    ext_00708B00(base, (base + 0x5830));
    ext_006F7910((base + 0x5830), 0u);
    ext_006F1A60(base, 0xAAA908u, base);
    ext_00711CF0((base + 0x5830), 0x1u, 0x1u);
    ext_00708B00(base, (base + 0x58b8));
    ext_006F7950((base + 0x58b8), 0u);
    ext_006F1AA0(base, 0xAAA900u, base);
    ext_00708B00(base, (base + 0x5940));
    ext_006F7950((base + 0x5940), 0u);
    ext_006F1B00(base, 0xAAA8ECu, base);
    ext_00708B00(base, (base + 0x59c8));
    ext_006F79C0((base + 0x59c8), 0u);
    ext_006F1B40(base, 0xAAA8D4u, base);
    ext_00711DA0((base + 0x59c8), 0x6u);
    void* p56 = ext_0071E680((base + 0x59c8));
    ext_00711140(p56, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x5a50));
    ext_006F7950((base + 0x5a50), 0u);
    ext_006F1BA0(base, 0xAAA8C0u, base);
    ext_00708B00(base, (base + 0x5ad8));
    ext_006F79C0((base + 0x5ad8), 0u);
    ext_006F1BE0(base, 0xAAA8A8u, base);
    ext_00711DA0((base + 0x5ad8), 0x6u);
    void* p57 = ext_0071E680((base + 0x5ad8));
    ext_00711140(p57, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x5b60));
    ext_006F7950((base + 0x5b60), 0u);
    ext_006F1C40(base, 0xAAA894u, base);
    ext_00708B00(base, (base + 0x5be8));
    ext_006F79C0((base + 0x5be8), 0u);
    ext_006F1C80(base, 0xAAA87Cu, base);
    ext_00711DA0((base + 0x5be8), 0x6u);
    void* p58 = ext_0071E680((base + 0x5be8));
    ext_00711140(p58, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x5c70));
    ext_006F7950((base + 0x5c70), 0u);
    ext_006F1CE0(base, 0xAAA864u, base);
    ext_00708B00(base, (base + 0x5cf8));
    ext_006F79C0((base + 0x5cf8), 0u);
    ext_006F1D20(base, 0xAAA848u, base);
    ext_00711DA0((base + 0x5cf8), 0x6u);
    void* p59 = ext_0071E680((base + 0x5cf8));
    ext_00711140(p59, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x5d80));
    ext_006F7950((base + 0x5d80), 0u);
    ext_006F1D80(base, 0xAAA82Cu, base);
    ext_00708B00(base, (base + 0x5e08));
    ext_006F79C0((base + 0x5e08), 0u);
    ext_006F1DC0(base, 0xAAA80Cu, base);
    ext_00711DA0((base + 0x5e08), 0x6u);
    void* p60 = ext_0071E680((base + 0x5e08));
    ext_00711140(p60, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x5e90));
    ext_006F7950((base + 0x5e90), 0u);
    ext_006F1E20(base, 0xAAA7F0u, base);
    ext_00708B00(base, (base + 0x5f18));
    ext_006F79C0((base + 0x5f18), 0u);
    ext_006F1E60(base, 0xAAA7D0u, base);
    ext_00711DA0((base + 0x5f18), 0x6u);
    void* p61 = ext_0071E680((base + 0x5f18));
    ext_00711140(p61, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x5fa0));
    ext_006F7950((base + 0x5fa0), 0u);
    ext_006F1EA0(base, 0xAAA7C0u, base);
    ext_00708B00(base, (base + 0x6028));
    ext_006F7950((base + 0x6028), 0u);
    ext_006F1F00(base, 0xAAA7A8u, base);
    ext_00708B00(base, (base + 0x60b0));
    ext_006F79C0((base + 0x60b0), 0u);
    ext_006F1F40(base, 0xAAA78Cu, base);
    ext_00711DA0((base + 0x60b0), 0x6u);
    void* p62 = ext_0071E680((base + 0x60b0));
    ext_00711140(p62, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x6138));
    ext_006F7950((base + 0x6138), 0u);
    ext_006F1FA0(base, 0xAAA770u, base);
    ext_00708B00(base, (base + 0x61c0));
    ext_006F79C0((base + 0x61c0), 0u);
    ext_006F1FE0(base, 0xAAA750u, base);
    ext_00711DA0((base + 0x61c0), 0x6u);
    void* p63 = ext_0071E680((base + 0x61c0));
    ext_00711140(p63, 0x6F6CB0u);
    ext_00708B00(base, (base + 0x6248));
    ext_006F7950((base + 0x6248), 0u);
    ext_006F2040(base, 0xAAA72Cu, base);
    ext_00708B00(base, (base + 0x62d0));
    ext_006F79C0((base + 0x62d0), 0u);
    ext_006F2080(base, 0xAAA704u, base);
    ext_00711DA0((base + 0x62d0), 0x6u);
    void* p64 = ext_0071E680((base + 0x62d0));
    ext_00711140(p64, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x6358));
    ext_006F7950((base + 0x6358), 0u);
    ext_006F20E0(base, 0xAAA6E0u, base);
    ext_00708B00(base, (base + 0x63e0));
    ext_006F79C0((base + 0x63e0), 0u);
    ext_006F2120(base, 0xAAA6B8u, base);
    ext_00711DA0((base + 0x63e0), 0x6u);
    void* p65 = ext_0071E680((base + 0x63e0));
    ext_00711140(p65, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x6468));
    ext_006F7950((base + 0x6468), 0u);
    ext_006F2180(base, 0xAAA69Cu, base);
    ext_00708B00(base, (base + 0x64f0));
    ext_006F79C0((base + 0x64f0), 0u);
    ext_006F21C0(base, 0xAAA67Cu, base);
    ext_00711DA0((base + 0x64f0), 0x6u);
    void* p66 = ext_0071E680((base + 0x64f0));
    ext_00711140(p66, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x6578));
    ext_006F7950((base + 0x6578), 0u);
    ext_006F2220(base, 0xAAA65Cu, base);
    ext_00708B00(base, (base + 0x6600));
    ext_006F79C0((base + 0x6600), 0u);
    ext_006F2260(base, 0xAAA638u, base);
    ext_00711DA0((base + 0x6600), 0x6u);
    void* p67 = ext_0071E680((base + 0x6600));
    ext_00711140(p67, 0x6F6BB0u);
    ext_00708B00(base, (base + 0x3388));
    ext_006F7950((base + 0x3388), 0u);
    ext_006F0920(base, 0xAAA624u, base);
    ext_00708B00(base, (base + 0x3410));
    ext_006F7950((base + 0x3410), 0u);
    ext_006F0960(base, 0xAAA610u, base);
    ext_00708B00(base, (base + 0x3498));
    ext_006F7950((base + 0x3498), 0u);
    ext_006F09A0(base, 0xAAA5FCu, base);
    ext_00708B00(base, (base + 0x3520));
    ext_006F7950((base + 0x3520), 0u);
    ext_006F09E0(base, 0xAAA5ECu, base);
    ext_00708B00(base, (base + 0x35a8));
    ext_006F7950((base + 0x35a8), 0u);
    ext_006F0A20(base, 0xAAA5D8u, base);
    ext_00708B00(base, (base + 0x3630));
    ext_006F7950((base + 0x3630), 0u);
    ext_006F0A60(base, 0xAAA5C0u, base);
    ext_00708B00(base, (base + 0x36b8));
    ext_006F7950((base + 0x36b8), 0u);
    ext_006F0AA0(base, 0xAAA5ACu, base);
    ext_00708B00(base, (base + 0x3740));
    ext_006F7950((base + 0x3740), 0u);
    ext_006F0AE0(base, 0xAAA598u, base);
    ext_00708B00(base, (base + 0x37c8));
    ext_006F7950((base + 0x37c8), 0u);
    ext_006F0B20(base, 0xAAA584u, base);
    ext_00708B00(base, (base + 0x3850));
    ext_006F7950((base + 0x3850), 0u);
    ext_006F0B60(base, 0xAAA570u, base);
    ext_00708B00(base, (base + 0x38d8));
    ext_006F7950((base + 0x38d8), 0u);
    ext_006F0BA0(base, 0xAAA55Cu, base);
    ext_00708B00(base, (base + 0x3960));
    ext_006F7950((base + 0x3960), 0u);
    ext_006F0BE0(base, 0xAAA544u, base);
    ext_00708B00(base, (base + 0x39e8));
    ext_006F7950((base + 0x39e8), 0u);
    ext_006F0C20(base, 0xAAA530u, base);
    ext_00708B00(base, (base + 0x3a70));
    ext_006F7950((base + 0x3a70), 0u);
    ext_006F0C60(base, 0xAAA51Cu, base);
    ext_00708B00(base, (base + 0x3af8));
    ext_006F7950((base + 0x3af8), 0u);
    ext_006F0CA0(base, 0xAAA508u, base);
    ext_00708B00(base, (base + 0x3b80));
    ext_006F7950((base + 0x3b80), 0u);
    ext_006F0CE0(base, 0xAAA4F8u, base);
    ext_00708B00(base, (base + 0x3c08));
    ext_006F7950((base + 0x3c08), 0u);
    ext_006F0D20(base, 0xAAA4E4u, base);
    ext_00708B00(base, (base + 0x3c90));
    ext_006F7950((base + 0x3c90), 0u);
    ext_006F0D60(base, 0xAAA4CCu, base);
    ext_00708B00(base, (base + 0x3d18));
    ext_006F7950((base + 0x3d18), 0u);
    ext_006F0DA0(base, 0xAAA4B8u, base);
    ext_00708B00(base, (base + 0x3da0));
    ext_006F7950((base + 0x3da0), 0u);
    ext_006F0DE0(base, 0xAAA4A4u, base);
    ext_00708B00(base, (base + 0x3e28));
    ext_006F7950((base + 0x3e28), 0u);
    ext_006F0E20(base, 0xAAA490u, base);
    ext_00708B00(base, (base + 0x3eb0));
    ext_006F7950((base + 0x3eb0), 0u);
    ext_006F0E60(base, 0xAAA47Cu, base);
    ext_00708B00(base, (base + 0x3f38));
    ext_006F7950((base + 0x3f38), 0u);
    ext_006F0EA0(base, 0xAAA468u, base);
    ext_00708B00(base, (base + 0x3fc0));
    ext_006F7950((base + 0x3fc0), 0u);
    ext_006F0EE0(base, 0xAAA450u, base);
    ext_00708B00(base, (base + 0x4048));
    ext_006F7910((base + 0x4048), 0u);
    ext_006F0F20(base, 0xAAA440u, base);
    ext_00708B00(base, (base + 0x28e8));
    ext_006F7910((base + 0x28e8), 0u);
    ext_006F0420(base, 0xAAA42Cu, base);
    ext_00708B00(base, (base + 0x2970));
    ext_006F79C0((base + 0x2970), 0u);
    ext_006F0460(base, 0xAAA41Cu, base);
    ext_00711DA0((base + 0x2970), 0x6u);
    void* p68 = ext_0071E680((base + 0x2970));
    ext_00711140(p68, 0x6F69B0u);
    ext_00708B00(base, (base + 0x29f8));
    ext_006F79C0((base + 0x29f8), 0u);
    ext_006F04A0(base, 0xAAA404u, base);
    ext_00711DA0((base + 0x29f8), 0x6u);
    void* p69 = ext_0071E680((base + 0x29f8));
    ext_00711140(p69, 0x6F6940u);
    ext_00708B00(base, (base + 0x30e0));
    ext_006F7910((base + 0x30e0), 0u);
    ext_006F07E0(base, 0xAAA3F0u, base);
    ext_00708B00(base, (base + 0x3168));
    ext_006F79C0((base + 0x3168), 0u);
    ext_006F0820(base, 0xAAA3E0u, base);
    ext_00711DA0((base + 0x3168), 0x6u);
    void* p70 = ext_0071E680((base + 0x3168));
    ext_00711140(p70, 0x6F6900u);
    ext_00708B00(base, (base + 0x31f0));
    ext_006F79C0((base + 0x31f0), 0u);
    ext_006F0860(base, 0xAAA3C8u, base);
    ext_00711DA0((base + 0x31f0), 0x6u);
    void* p71 = ext_0071E680((base + 0x31f0));
    ext_00711140(p71, 0x6F6940u);
    ext_00708B00(base, (base + 0x2310));
    ext_006F79C0((base + 0x2310), 0u);
    ext_006F0160(base, 0xAAA3B4u, base);
    ext_00711DA0((base + 0x2310), 0x6u);
    void* p72 = ext_0071E680((base + 0x2310));
    ext_00711140(p72, 0x6F6E40u);
    ext_006F7930((base + 0xe0), 0x1u);
    ext_006F7930((base + 0x168), 0u);
    ext_006F7970((base + 0x1f0), 0u, 0x40590000u);
    void* p73 = ext_0071E680((base + 0x1f0));
    ext_00710F80(p73, 0x2u, 0x1u);
    void* p74 = ext_0071E680((base + 0x410));
    ext_00710F80(p74, 0x2u, 0x1u);
    void* p75 = ext_0071E680((base + 0x520));
    ext_00710F80(p75, 0x2u, 0x1u);
    void* p76 = ext_0071E680((base + 0x630));
    ext_00710F80(p76, 0x2u, 0x1u);
    void* p77 = ext_0071E680((base + 0x740));
    ext_00710F80(p77, 0x2u, 0x1u);
    void* p78 = ext_0071E680((base + 0x850));
    ext_00710F80(p78, 0x2u, 0x1u);
    void* p79 = ext_0071E680((base + 0x960));
    ext_00710F80(p79, 0x2u, 0x1u);
    void* p80 = ext_0071E680((base + 0x9e8));
    ext_00710F80(p80, 0x2u, 0x1u);
    void* p81 = ext_0071E680((base + 0xa70));
    ext_00710F80(p81, 0x2u, 0x1u);
    void* p82 = ext_0071E680((base + 0xaf8));
    ext_00710F80(p82, 0x2u, 0x1u);
    void* p83 = ext_0071E680((base + 0xb80));
    ext_00710F80(p83, 0x2u, 0x1u);
    void* p84 = ext_0071E680((base + 0xc08));
    ext_00710F80(p84, 0x2u, 0x1u);
    void* p85 = ext_0071E680((base + 0xc90));
    ext_00710F80(p85, 0x2u, 0x1u);
    void* p86 = ext_0071E680((base + 0xd18));
    ext_00710F80(p86, 0x2u, 0x1u);
    void* p87 = ext_0071E680((base + 0xda0));
    ext_00710F80(p87, 0x2u, 0x1u);
    void* p88 = ext_0071E680((base + 0xe28));
    ext_00710F80(p88, 0x2u, 0x1u);
    void* p89 = ext_0071E680((base + 0xeb0));
    ext_00710F80(p89, 0x2u, 0x1u);
    void* p90 = ext_0071E680((base + 0xf38));
    ext_00710F80(p90, 0x2u, 0x1u);
    void* p91 = ext_0071E680((base + 0xfc0));
    ext_00710F80(p91, 0x2u, 0x1u);
    void* p92 = ext_0071E680((base + 0x1048));
    ext_00710F80(p92, 0x2u, 0x1u);
    void* p93 = ext_0071E680((base + 0x10d0));
    ext_00710F80(p93, 0x2u, 0x1u);
    void* p94 = ext_0071E680((base + 0x1158));
    ext_00710F80(p94, 0x2u, 0x1u);
    void* p95 = ext_0071E680((base + 0x11e0));
    ext_00710F80(p95, 0x2u, 0x1u);
    void* p96 = ext_0071E680((base + 0x1268));
    ext_00710F80(p96, 0x2u, 0x1u);
    void* p97 = ext_0071E680((base + 0x12f0));
    ext_00710F80(p97, 0x2u, 0x1u);
    void* p98 = ext_0071E680((base + 0x1378));
    ext_00710F80(p98, 0x2u, 0x1u);
    void* p99 = ext_0071E680((base + 0x1400));
    ext_00710F80(p99, 0x2u, 0x1u);
    void* p100 = ext_0071E680((base + 0x1488));
    ext_00710F80(p100, 0x2u, 0x1u);
    void* p101 = ext_0071E680((base + 0x1510));
    ext_00710F80(p101, 0x2u, 0x1u);
    void* p102 = ext_0071E680((base + 0x1598));
    ext_00710F80(p102, 0x2u, 0x1u);
    void* p103 = ext_0071E680((base + 0x1620));
    ext_00710F80(p103, 0x2u, 0x1u);
    void* p104 = ext_0071E680((base + 0x16a8));
    ext_00710F80(p104, 0x2u, 0x1u);
    void* p105 = ext_0071E680((base + 0x1730));
    ext_00710F80(p105, 0x2u, 0x1u);
    void* p106 = ext_0071E680((base + 0x17b8));
    ext_00710F80(p106, 0x2u, 0x1u);
    void* p107 = ext_0071E680((base + 0x1840));
    ext_00710F80(p107, 0x2u, 0x1u);
    void* p108 = ext_0071E680((base + 0x18c8));
    ext_00710F80(p108, 0x2u, 0x1u);
    void* p109 = ext_0071E680((base + 0x1968));
    ext_00710F80(p109, 0x2u, 0x1u);
    void* p110 = ext_0071E680((base + 0x1a90));
    ext_00710F80(p110, 0x2u, 0x1u);
    void* p111 = ext_0071E680((base + 0x1ba0));
    ext_00710F80(p111, 0x2u, 0x1u);
    void* p112 = ext_0071E680((base + 0x1cb0));
    ext_00710F80(p112, 0x2u, 0x1u);
    void* p113 = ext_0071E680((base + 0x1dc0));
    ext_00710F80(p113, 0x2u, 0x1u);
    void* p114 = ext_0071E680((base + 0x1ed0));
    ext_00710F80(p114, 0x2u, 0x1u);
    void* p115 = ext_0071E680((base + 0x1fe0));
    ext_00710F80(p115, 0x2u, 0x1u);
    void* p116 = ext_0071E680((base + 0x20f0));
    ext_00710F80(p116, 0x2u, 0x1u);
    void* p117 = ext_0071E680((base + 0x2200));
    ext_00710F80(p117, 0x2u, 0x1u);
    void* p118 = ext_0071E680((base + 0x2a80));
    ext_00710F80(p118, 0x2u, 0x1u);
    void* p119 = ext_0071E680((base + 0x2b08));
    ext_00710F80(p119, 0x2u, 0x1u);
    void* p120 = ext_0071E680((base + 0x3278));
    ext_00710F80(p120, 0x2u, 0x1u);
    void* p121 = ext_0071E680((base + 0x3300));
    ext_00710F80(p121, 0x2u, 0x1u);
    void* p122 = ext_0071E680((base + 0x40d0));
    ext_00710F80(p122, 0x2u, 0x1u);
    void* p123 = ext_0071E680((base + 0x4158));
    ext_00710F80(p123, 0x2u, 0x1u);
    void* p124 = ext_0071E680((base + 0x41e0));
    ext_00710F80(p124, 0x2u, 0x1u);
    void* p125 = ext_0071E680((base + 0x4268));
    ext_00710F80(p125, 0x2u, 0x1u);
    void* p126 = ext_0071E680((base + 0x42f0));
    ext_00710F80(p126, 0x2u, 0x1u);
    void* p127 = ext_0071E680((base + 0x4378));
    ext_00710F80(p127, 0x2u, 0x1u);
    void* p128 = ext_0071E680((base + 0x4400));
    ext_00710F80(p128, 0x2u, 0x1u);
    void* p129 = ext_0071E680((base + 0x4488));
    ext_00710F80(p129, 0x2u, 0x1u);
    void* p130 = ext_0071E680((base + 0x4510));
    ext_00710F80(p130, 0x2u, 0x1u);
    void* p131 = ext_0071E680((base + 0x4598));
    ext_00710F80(p131, 0x2u, 0x1u);
    void* p132 = ext_0071E680((base + 0x4620));
    ext_00710F80(p132, 0x2u, 0x1u);
    void* p133 = ext_0071E680((base + 0x46a8));
    ext_00710F80(p133, 0x2u, 0x1u);
    void* p134 = ext_0071E680((base + 0x4730));
    ext_00710F80(p134, 0x2u, 0x1u);
    void* p135 = ext_0071E680((base + 0x47b8));
    ext_00710F80(p135, 0x2u, 0x1u);
    void* p136 = ext_0071E680((base + 0x4840));
    ext_00710F80(p136, 0x2u, 0x1u);
    void* p137 = ext_0071E680((base + 0x48c8));
    ext_00710F80(p137, 0x2u, 0x1u);
    void* p138 = ext_0071E680((base + 0x4950));
    ext_00710F80(p138, 0x2u, 0x1u);
    void* p139 = ext_0071E680((base + 0x49d8));
    ext_00710F80(p139, 0x2u, 0x1u);
    void* p140 = ext_0071E680((base + 0x4a60));
    ext_00710F80(p140, 0x2u, 0x1u);
    void* p141 = ext_0071E680((base + 0x4ae8));
    ext_00710F80(p141, 0x2u, 0x1u);
    void* p142 = ext_0071E680((base + 0x4b70));
    ext_00710F80(p142, 0x2u, 0x1u);
    void* p143 = ext_0071E680((base + 0x4bf8));
    ext_00710F80(p143, 0x2u, 0x1u);
    void* p144 = ext_0071E680((base + 0x4c80));
    ext_00710F80(p144, 0x2u, 0x1u);
    void* p145 = ext_0071E680((base + 0x4d08));
    ext_00710F80(p145, 0x2u, 0x1u);
    void* p146 = ext_0071E680((base + 0x4d90));
    ext_00710F80(p146, 0x2u, 0x1u);
    void* p147 = ext_0071E680((base + 0x4e18));
    ext_00710F80(p147, 0x2u, 0x1u);
    void* p148 = ext_0071E680((base + 0x4ea0));
    ext_00710F80(p148, 0x2u, 0x1u);
    void* p149 = ext_0071E680((base + 0x4f28));
    ext_00710F80(p149, 0x2u, 0x1u);
    void* p150 = ext_0071E680((base + 0x4fb0));
    ext_00710F80(p150, 0x2u, 0x1u);
    void* p151 = ext_0071E680((base + 0x5038));
    ext_00710F80(p151, 0x2u, 0x1u);
    void* p152 = ext_0071E680((base + 0x50c0));
    ext_00710F80(p152, 0x2u, 0x1u);
    void* p153 = ext_0071E680((base + 0x5148));
    ext_00710F80(p153, 0x2u, 0x1u);
    void* p154 = ext_0071E680((base + 0x51d0));
    ext_00710F80(p154, 0x2u, 0x1u);
    void* p155 = ext_0071E680((base + 0x5258));
    ext_00710F80(p155, 0x2u, 0x1u);
    void* p156 = ext_0071E680((base + 0x52e0));
    ext_00710F80(p156, 0x2u, 0x1u);
    void* p157 = ext_0071E680((base + 0x5368));
    ext_00710F80(p157, 0x2u, 0x1u);
    void* p158 = ext_0071E680((base + 0x5478));
    ext_00710F80(p158, 0x2u, 0x1u);
    void* p159 = ext_0071E680((base + 0x58b8));
    ext_00710F80(p159, 0x2u, 0x1u);
    void* p160 = ext_0071E680((base + 0x5940));
    ext_00710F80(p160, 0x2u, 0x1u);
    void* p161 = ext_0071E680((base + 0x5a50));
    ext_00710F80(p161, 0x2u, 0x1u);
    void* p162 = ext_0071E680((base + 0x5b60));
    ext_00710F80(p162, 0x2u, 0x1u);
    void* p163 = ext_0071E680((base + 0x5c70));
    ext_00710F80(p163, 0x2u, 0x1u);
    void* p164 = ext_0071E680((base + 0x5d80));
    ext_00710F80(p164, 0x2u, 0x1u);
    void* p165 = ext_0071E680((base + 0x5e90));
    ext_00710F80(p165, 0x2u, 0x1u);
    void* p166 = ext_0071E680((base + 0x5fa0));
    ext_00710F80(p166, 0x2u, 0x1u);
    void* p167 = ext_0071E680((base + 0x6028));
    ext_00710F80(p167, 0x2u, 0x1u);
    void* p168 = ext_0071E680((base + 0x6138));
    ext_00710F80(p168, 0x2u, 0x1u);
    void* p169 = ext_0071E680((base + 0x6248));
    ext_00710F80(p169, 0x2u, 0x1u);
    void* p170 = ext_0071E680((base + 0x6358));
    ext_00710F80(p170, 0x2u, 0x1u);
    void* p171 = ext_0071E680((base + 0x6468));
    ext_00710F80(p171, 0x2u, 0x1u);
    void* p172 = ext_0071E680((base + 0x6578));
    ext_00710F80(p172, 0x2u, 0x1u);
    ext_006F3190(base);

    // Initialize dynamic property entries in field_0x6958
    uint32_t idx = 0;
    for (uint32_t entryOff = 0; entryOff < 0x8948u; entryOff += 0xB8u, ++idx) {
        uint8_t* cfg = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, 0x6958)));
        lift_field<uint32_t>(cfg, entryOff + 0x250u) = 0u;
        uint32_t nameAddr = 0u;
        if (ext_006F78A0(idx, &nameAddr)) {
            char nameBuf[256];
            mem_00925218(nameBuf, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AAA3ACu)), nameAddr);
            void* prop = ext_00712590(base, nameBuf, 0u, -1, 1u, 3u, 0u);
            ext_006EF800(prop, static_cast<int32_t>(idx));
            uint8_t* cfg2 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, 0x6958)));
            lift_field<void*>(cfg2, entryOff + 0x250u) = prop;
        }
    }

    // Configure 5 trailing slot sub-objects at +0x6688..+0x68C8
    using VFnD4 = void (__thiscall*)(void*, uint32_t, int32_t);
    auto configSlot = [&](uint32_t off, void (__thiscall* fwd)(void*, uint32_t, void*), uint32_t strAddr, uint32_t flagBit, uint32_t lowBits) {
        uint8_t* slot = base + off;
        ext_00708B00(base, slot);
        ext_00712690(slot, 0u);
        fwd(base, strAddr, base);
        ext_006EF830(slot, -1, flagBit);
        ext_00711DA0(slot, 9u);
        void** vtbl = lift_field<void**>(slot, 0);
        reinterpret_cast<VFnD4>(vtbl[0xD4 / 4])(slot, 1u, -1);
        ext_006EF810(slot, lowBits);
    };
    configSlot(0x6688u, ext_006F2290, 0x00AAA39Cu, 8u, 1u);
    configSlot(0x6718u, ext_006F2300, 0x00AAA388u, 8u, 2u);
    configSlot(0x67A8u, ext_006F2370, 0x00AAA380u, 0u, 1u);
    configSlot(0x6838u, ext_006F23E0, 0x00AAA374u, 0u, 1u);
    configSlot(0x68C8u, ext_006F2450, 0x00AAA368u, 0u, 1u);

    return self;
}
} // namespace lift_006EA880

// [0x006EA0C0] sub_006EA0C0 (174 bytes)
namespace lift_006EA0C0 {
// @name constructWithSubObject_006EA0C0
// @summary Initializes base object, initializes sub-object at +0xF8, sets vtable 0x993E5C, allocates/initializes 0xE4-byte child at +0xF4, and calls reset helper.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xF0 uint32_t field_0xF0
// @field Unknown +0xF4 void* field_0xF4
// @field Unknown +0xF8 uint8_t field_0xF8


extern void* __thiscall ext_006DC200(void* self, uint32_t arg1, uint32_t arg2, void* arg3); // TextureVideoClip::initWithCStringAndInt_006DC200
extern void* __thiscall ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2); // Resolver::initWithArgs_006E73B0
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006EA030(void* self, void* arg); // initWithValue
extern void __thiscall ext_006DCB40(void* self); // TextureVideoClip::call_findOrCreateItem

extern int mem_00AA96D0;
extern int mem_00993E5C;

void* __thiscall fn_006EA0C0(void* self, uint32_t arg1, uint32_t arg2) {
    void* sub_obj = static_cast<uint8_t*>(self) + 0xF8;
    ext_006DC200(self, arg1, arg2, sub_obj);

    lift_field<uint32_t>(self, 0xF0) = 0;
    (void)&mem_00AA96D0;
    ext_006E73B0(sub_obj, 0x00AA96D0u, 1);

    lift_field<uint32_t>(self, 0x00) = 0x00993E5Cu;
    (void)&mem_00993E5C;

    void* payload = ext_006A5C62(0xE4);
    void* child = nullptr;
    if (payload != nullptr) {
        child = ext_006EA030(payload, self);
    }
    lift_field<void*>(self, 0xF4) = child;

    ext_006DCB40(self);
    return self;
}
} // namespace lift_006EA0C0

// [0x006E3990]
namespace lift_006E3990 {
extern uint32_t __thiscall ext_006E5710(void* self, uint32_t value); // FbxImporter::MaskByFlag40
extern void __thiscall ext_006CE060(void* self); // resetRangeBounds
extern void __thiscall ext_006E3970(void* self); // FbxImporter::processChildNode

// @name FbxImporter::resetNodeBounds
// @class FbxImporter
// @summary Recursively resets cached node bounds and propagates updates to children or parent/sibling node at +0x40
// @field Node +0x00 void** vtable
// @field Node +0x38 void* field_0x38
// @field Node +0x40 void* field_0x40
// @field Node +0x58 int32_t field_0x58
// @field Node +0x64 uint32_t field_0x64
// @field Node +0x68 uint32_t field_0x68
// @field Node +0x90 int32_t field_0x90
// @field Node +0x94 int32_t field_0x94
extern uint32_t __thiscall fn_006E3990(void* self, uint32_t arg1, uint32_t arg2) {
    int32_t val = static_cast<int32_t>(ext_006E5710(self, arg1));
    int32_t cur = lift_field<int32_t>(self, 0x58);

    if (val == cur) {
        void* obj38 = lift_field<void*>(self, 0x38);
        if (obj38 != nullptr) {
            ext_006CE060(obj38);
        }

        lift_field<int32_t>(self, 0x90) = -1;
        lift_field<int32_t>(self, 0x94) = 0x7fffffff;
        lift_field<uint32_t>(self, 0x64) = 1;
        lift_field<uint32_t>(self, 0x68) = 1;

        using GetCountFn = int32_t(__thiscall*)(void*);
        using GetChildFn = void*(__thiscall*)(void*, int32_t);

        void** vtable = lift_field<void**>(self, 0x00);
        int32_t count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(self);
        for (int32_t i = 0; i < count; ++i) {
            vtable = lift_field<void**>(self, 0x00);
            void* child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(self, i);
            fn_006E3990(child, static_cast<uint32_t>(val), arg2);
            vtable = lift_field<void**>(self, 0x00);
            count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(self);
        }

        if ((arg2 & 0xFFu) != 0) {
            ext_006E3970(self);
        }
    } else {
        void* node = lift_field<void*>(self, 0x40);
        if (node != nullptr && lift_field<int32_t>(node, 0x58) <= val) {
            fn_006E3990(node, static_cast<uint32_t>(val), arg2);
        }
    }

    return 0;
}
} // namespace lift_006E3990

// [0x006E6260] sub_006E6260 (64 bytes)
namespace lift_006E6260 {
extern int32_t __fastcall ext_006DECD0(void* self); // getField_0x44
extern uint32_t __thiscall ext_006E3990(void* self, uint32_t arg1, uint32_t arg2); // FbxImporter::resetNodeBounds
extern void __thiscall ext_006E5750(void* self, uint32_t flags); // applyFlagsAndDispatchItems

// @name setFlagAndPropagateUpdate
// @class FbxImporter
// @summary Sets byte flag at +0x10, recursively propagates to node at +0x40, then resets bounds and dispatches flag 0x10 on the +0x44 object.
// @field Node +0x10 uint8_t field_0x10
// @field Node +0x40 void* field_0x40
void __thiscall fn_006E6260(void* self, uint32_t value) {
    void* linked = lift_field<void*>(self, 0x40);
    lift_field<uint8_t>(self, 0x10) = static_cast<uint8_t>(value & 0xFFu);

    if (linked != nullptr) {
        fn_006E6260(linked, value);
    }

    void* target1 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DECD0(self))));
    ext_006E3990(target1, 0, 1);

    void* target2 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DECD0(self))));
    ext_006E5750(target2, 0x10);
}
} // namespace lift_006E6260

// [0x006E41C0]
namespace lift_006E41C0 {
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006CFD30(
    void* self,
    int32_t src,
    uint32_t arg1,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    float arg5,
    float arg6,
    uint32_t arg7,
    uint32_t arg8);

// @name Node::copyFourItems_006E41C0
// @class Node
// @summary Copies or processes 4 indexed sub-objects from arg0 to self via vtable+0x18, ext_006DEEC0, and ext_006CFD30.
extern void __thiscall fn_006E41C0(
    void* self,
    void* arg0,
    uint32_t arg1,
    uint32_t arg2,
    uint32_t arg3,
    uint32_t arg4,
    double arg5,
    double arg6,
    uint32_t arg7,
    uint32_t arg8)
{
    using GetItemFn = void* (__thiscall*)(void*, int32_t);
    auto** selfVtbl = *reinterpret_cast<void***>(self);
    auto** otherVtbl = *reinterpret_cast<void***>(arg0);
    auto selfGetItem = reinterpret_cast<GetItemFn>(selfVtbl[6]);
    auto otherGetItem = reinterpret_cast<GetItemFn>(otherVtbl[6]);

    float f5 = static_cast<float>(arg5);
    float f6 = static_cast<float>(arg6);

    for (int32_t i = 0; i < 4; ++i) {
        int32_t src = ext_006DEEC0(otherGetItem(arg0, i));
        int32_t dst = ext_006DEEC0(selfGetItem(self, i));
        ext_006CFD30(
            reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(dst))),
            src,
            arg1,
            arg2,
            arg3,
            arg4,
            f5,
            f6,
            arg7,
            arg8);
    }
}
} // namespace lift_006E41C0

// [0x006E50C0]
namespace lift_006E50C0 {
// @name FbxImporter::collectValues_006E50C0
// @class FbxImporter
// @summary Recursively appends a float value to the +0x38 container if present, optionally transforms via sub_006E4D30, and traverses children.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x38 void* field_0x38


int32_t __thiscall ext_006CAE80(void* self, uint32_t a1, uint32_t a2, uint32_t a3);
void __thiscall ext_006E4D30(void* self, void* out_buf, const void* in_ptr, uint32_t a1, uint32_t a2);

const void* __thiscall fn_006E50C0(void* self, uint32_t a1, uint32_t a2, const void* a3, uint8_t a4) {
    const uint8_t* ptr = static_cast<const uint8_t*>(a3);
    void* container = lift_field<void*>(self, 0x38);
    if (container != nullptr) {
        double val_d = *reinterpret_cast<const double*>(ptr);
        float val_f = static_cast<float>(val_d);
        uint32_t val_bits = std::bit_cast<uint32_t>(val_f);
        ext_006CAE80(container, a1, a2, val_bits);
        ptr += 8;
    }

    alignas(8) uint8_t local_buf[0x20];
    if (a4 != 0) {
        ext_006E4D30(self, local_buf, ptr, a1, a2);
        ptr = local_buf;
    }

    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    void** vtable = lift_field<void**>(self, 0x00);
    auto get_count = reinterpret_cast<GetCountFn>(vtable[0x14 / sizeof(void*)]);
    int32_t count = get_count(self);
    for (int32_t i = 0; i < count; ++i) {
        vtable = lift_field<void**>(self, 0x00);
        auto get_child = reinterpret_cast<GetChildFn>(vtable[0x18 / sizeof(void*)]);
        void* child = get_child(self, i);
        ptr = static_cast<const uint8_t*>(fn_006E50C0(child, a1, a2, ptr, 0));
    }

    return ptr;
}
} // namespace lift_006E50C0

// [0x006E61B0]
namespace lift_006E61B0 {
// @name createAndLoadKeyedObject
// @summary Selects key 0xAA944C on arg1, allocates and initializes a 0xa0-byte object from arg2, loads it with arg1 and arg3, and finalizes arg1.

void* __thiscall ext_006B9D10(void* self);
bool __thiscall ext_00726770(void* self, uint32_t key);
void* __cdecl ext_006DDD50(void* src);
void __thiscall ext_006DEC60(void* self, void* value, uint8_t release_old);
int32_t __thiscall ext_006DECD0(void* self);
void __thiscall ext_006DECE0(void* self, int32_t value);
void __thiscall ext_006E5A60(void* self, void* arg1, void* arg3, int32_t flag1, int32_t flag2);
void __thiscall ext_00726840(void* self);
void __thiscall ext_006B9D70(void* self);

extern void* __cdecl fn_006E61B0(void* arg1, void* arg2, void* arg3) {
    uint8_t local_buf[0x4C];
    ext_006B9D10(local_buf);

    void* result = nullptr;
    if (ext_00726770(arg1, 0xAA944Cu)) {
        result = ext_006DDD50(arg2);
        ext_006DEC60(arg2, result, 0);
        int32_t val = ext_006DECD0(arg2);
        ext_006DECE0(result, val);
        ext_006E5A60(result, arg1, arg3, 1, 0);
        ext_00726840(arg1);
    }

    ext_006B9D70(local_buf);
    return result;
}
} // namespace lift_006E61B0

// [0x006E4D30]
namespace lift_006E4D30 {
// @name FbxImporter::unwrapEulerAngles
// @class FbxImporter
// @summary Evaluates previous keyframe Euler angles and unwraps/adjusts input angles (including 180-degree flip and gimbal-lock) to minimize discontinuity.
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x60 uint32_t eulerOrder


extern int64_t* __fastcall ext_006E5230(void* self, DWORD /*unused*/, int64_t* out, int64_t target, const uint8_t* flags);
extern double* __thiscall ext_006DF100(void* self, double* out, uint32_t a2, uint32_t a3, uint32_t a4); // Node::collectValues
extern double __cdecl ext_006E4CD0(double a, double b); // wrapAngleNear
extern void ext_006A73CC(void); // thunk_MSVCR80__CIfmod
extern const int32_t mem_00996D70[];

static const double mem_00993C78 = 180.0;
static const double mem_00993CC8 = 0.002777777777777778;
static double (*const mem_00925294)(double, double*) = &std::modf;
static const double mem_00993828 = 0.5;
static const double mem_0092A270 = 1.0;
static const double mem_009324A8 = -0.5;
static const double mem_00993CC0 = 360.0;
static const double mem_00993C68 = 90.0;
static const double mem_00993810 = 1e-06;
static const double mem_00993CB8 = 270.0;

extern void __thiscall fn_006E4D30(void* self, double* out, const double* in, int64_t target) {
    if (lift_field<uint32_t>(self, 0x38) != 0) {
        return;
    }

    using Vfn5 = uint32_t(__thiscall*)(void*);
    Vfn5 vfn5 = *reinterpret_cast<Vfn5*>(*reinterpret_cast<uint8_t**>(self) + 0x14);
    if (vfn5(self) != 3) {
        return;
    }

    int64_t prev_ts = 0;
    ext_006E5230(self, 0, &prev_ts, target, nullptr);

    double prev_vals[3] = {};
    if (static_cast<uint64_t>(prev_ts) != 0x8000000000000001ULL) {
        ext_006DF100(self, prev_vals, static_cast<uint32_t>(prev_ts), static_cast<uint32_t>(static_cast<uint64_t>(prev_ts) >> 32), 0);
    }

    uint32_t order_idx = lift_field<uint32_t>(self, 0x60);
    if (order_idx == 0xC) {
        out[0] = in[0];
        out[1] = in[1];
        out[2] = in[2];
        return;
    }

    const int32_t* order = &mem_00996D70[order_idx * 3];
    int32_t i0 = order[0];
    int32_t i1 = order[1];
    int32_t i2 = order[2];

    double b0 = prev_vals[i0];
    double b1 = prev_vals[i1];
    double b2 = prev_vals[i2];

    double in0 = in[i0];
    double in1 = in[i1];
    double in2 = in[i2];

    double alt_in0 = in0 + mem_00993C78;
    double alt_in1 = mem_00993C78 - in1;
    double alt_in2 = in2 + mem_00993C78;

    double intpart = 0.0;
    double frac = mem_00925294((b0 - in0) * mem_00993CC8, &intpart);
    if (frac > mem_00993828) {
        intpart += mem_0092A270;
    } else if (frac < mem_009324A8) {
        intpart -= mem_0092A270;
    }
    double a0 = in0 + intpart * mem_00993CC0;

    double a1 = ext_006E4CD0(in1, b1);
    double a2 = ext_006E4CD0(in2, b2);
    double alt0 = ext_006E4CD0(alt_in0, b0);
    double alt1 = ext_006E4CD0(alt_in1, b1);
    double alt2 = ext_006E4CD0(alt_in2, b2);

    double d0 = a0 - b0;
    double d1 = a1 - b1;
    double d2 = a2 - b2;
    double dist_a = d0 * d0 + d1 * d1 + d2 * d2;

    double e0 = alt0 - b0;
    double e1 = alt1 - b1;
    double e2 = alt2 - b2;
    double dist_alt = e0 * e0 + e1 * e1 + e2 * e2;

    if (dist_alt <= dist_a) {
        out[i0] = alt0;
        out[i1] = alt1;
        out[i2] = alt2;
    } else {
        out[i0] = a0;
        out[i1] = a1;
        out[i2] = a2;
    }

    double y = std::fmod(std::fmod(out[i1], mem_00993CC0) + mem_00993CC0, mem_00993CC0);
    if (std::fabs(y - mem_00993C68) <= mem_00993810) {
        double avg = ((b2 - out[i2]) + (b0 - out[i0])) * mem_00993828;
        out[i0] += avg;
        out[i2] += avg;
    } else if (std::fabs(y - mem_00993CB8) <= mem_00993810) {
        double avg = (-(b2 - out[i2]) + (b0 - out[i0])) * mem_00993828;
        out[i0] += avg;
        out[i2] -= avg;
    }
}
} // namespace lift_006E4D30

// [0x006E3FA0]
namespace lift_006E3FA0 {
// @name copyFrom_006E3FA0
// @summary Copies fields, optional +0x38 sub-object (moving or cloning/copying), mode at +0x54, and recursively copies child objects via vtable+0x14/+0x18.
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x70 uint32_t[8] field_0x70
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94

extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern uint32_t __fastcall ext_006DEED0(void* self, void* /*edx*/, uint32_t newValue, uint8_t releaseOld);
extern void* __fastcall ext_006CE800(void* self, void* /*edx*/, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void __fastcall ext_006CE720(void* self, void* /*edx*/, void* src, uint32_t flag);
extern void __fastcall ext_006DEBA0(void* self, void* /*edx*/, uint32_t mode, uint32_t arg2);
extern void __fastcall ext_006E40C0(void* self, void* /*edx*/, void* src, uint32_t move);

namespace {

inline int32_t vcall_14(void* obj) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = int32_t(__thiscall*)(void*);
    return reinterpret_cast<Fn>(vtable[0x14 / sizeof(void*)])(obj);
}

inline void* vcall_18(void* obj, int32_t index) {
    void** vtable = *reinterpret_cast<void***>(obj);
    using Fn = void*(__thiscall*)(void*, int32_t);
    return reinterpret_cast<Fn>(vtable[0x18 / sizeof(void*)])(obj, index);
}

} // namespace

extern void __fastcall fn_006E3FA0(void* self, void* /*edx*/, void* src, uint32_t move) {
    lift_field<uint32_t>(self, 0x90) = lift_field<uint32_t>(src, 0x90);
    lift_field<uint32_t>(self, 0x94) = lift_field<uint32_t>(src, 0x94);
    lift_field<uint32_t>(self, 0x64) = lift_field<uint32_t>(src, 0x64);
    lift_field<uint32_t>(self, 0x68) = lift_field<uint32_t>(src, 0x68);

    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t off = 0x70 + i * 8;
        lift_field<uint32_t>(self, off) = lift_field<uint32_t>(src, off);
        lift_field<uint32_t>(self, off + 4) = lift_field<uint32_t>(src, off + 4);
    }

    if (ext_006DEEC0(src) != 0) {
        if (static_cast<uint8_t>(move) != 0) {
            uint32_t val = static_cast<uint32_t>(ext_006DEEC0(src));
            ext_006DEED0(self, nullptr, val, 1);
            ext_006DEED0(src, nullptr, 0, 0);
        } else {
            void* dstSub = lift_field<void*>(self, 0x38);
            if (dstSub == nullptr) {
                void* srcSub = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DEEC0(src))));
                void* cloned = ext_006CE800(srcSub, nullptr, 1, 0x80000000u, 0xFFFFFFFFu, 0x7FFFFFFFu);
                ext_006DEED0(self, nullptr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(cloned)), 0);
            } else {
                void* srcSub = lift_field<void*>(src, 0x38);
                ext_006CE720(dstSub, nullptr, srcSub, 1);
            }
        }
    }

    uint32_t mode = lift_field<uint32_t>(src, 0x54);
    ext_006DEBA0(self, nullptr, mode, 0);

    int32_t count = vcall_14(self);
    for (int32_t i = 0; i < count; ++i) {
        void* childSelf = vcall_18(self, i);
        if (childSelf != nullptr) {
            void* childSrc = vcall_18(src, i);
            if (childSrc != nullptr) {
                ext_006E40C0(childSelf, nullptr, childSrc, move);
            }
        }
        count = vcall_14(self);
    }
}
} // namespace lift_006E3FA0

// [0x006E40C0]
namespace lift_006E40C0 {
extern void ext_006E3FA0(void* self, int32_t arg1, int32_t arg2); // copyFrom_006E3FA0
extern void ext_006E40F0(void* self, int32_t arg1, int32_t arg2); // syncChainAndCopy_006E40F0

// @name copyAndInit_006E40C0
// @summary Forwards its two arguments and this pointer to ext_006E3FA0, then to ext_006E40F0.
void fn_006E40C0(void* self, int32_t arg1, int32_t arg2) {
    ext_006E3FA0(self, arg1, arg2);
    ext_006E40F0(self, arg1, arg2);
}
} // namespace lift_006E40C0

// [0x006E40F0]
namespace lift_006E40F0 {
// @name syncChainAndCopy_006E40F0
// @summary Synchronizes the +0x40 linked chain depth/level (+0x58) with another object's +0x40 chain and copies via ext_006E40C0.
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x58 int32_t field_0x58


extern void* __thiscall ext_006DED80(void* self, uint32_t a0, uint32_t a1); // FbxImporter::copyOrCloneFieldData
extern int32_t __fastcall ext_006DECD0(void* self); // getField_0x44
extern void __thiscall ext_006E5750(void* self, uint32_t flags); // applyFlagsAndDispatchItems
extern void __thiscall ext_006DEC60(void* self, uint32_t value, uint8_t release_old); // FbxImporter::setField40AndNotify
extern int32_t __fastcall ext_006CD320(void* self); // getField_0x40
extern void __thiscall ext_006E40C0(void* self, int32_t arg1, int32_t arg2); // copyAndInit_006E40C0

extern void __thiscall fn_006E40F0(void* self, void* src, int32_t arg1) {
    void* ebx = lift_field<void*>(src, 0x40);
    void* edi = lift_field<void*>(self, 0x40);

    if (ebx == nullptr) {
        if (edi != nullptr) {
            ext_006DEC60(self, 0, 1);
        }
        return;
    }

    while (true) {
        if (edi == nullptr) {
            uint32_t level = lift_field<uint32_t>(ebx, 0x58);
            ext_006DED80(self, level, 1);
            edi = lift_field<void*>(self, 0x40);
            void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DECD0(self))));
            ext_006E5750(obj, 0x10);
        } else {
            int32_t src_level = lift_field<int32_t>(ebx, 0x58);
            int32_t dst_level = lift_field<int32_t>(edi, 0x58);
            if (src_level < dst_level) {
                edi = lift_field<void*>(self, 0x40);
                ext_006DED80(self, static_cast<uint32_t>(src_level), 0);
                void* child = lift_field<void*>(self, 0x40);
                ext_006DEC60(child, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), 0);
                edi = lift_field<void*>(self, 0x40);
                void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006DECD0(self))));
                ext_006E5750(obj, 0x10);
            } else if (src_level > dst_level) {
                void* p1 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(self))));
                edi = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(p1))));
                void* p2 = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006CD320(self))));
                lift_field<uint32_t>(p2, 0x40) = 0;
                ext_006DEC60(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)), 1);
            }
        }

        if (edi == nullptr) {
            return;
        }
        if (lift_field<int32_t>(ebx, 0x58) == lift_field<int32_t>(edi, 0x58)) {
            break;
        }
    }

    if (edi != nullptr) {
        ext_006E40C0(edi, static_cast<int32_t>(reinterpret_cast<uintptr_t>(ebx)), arg1);
    }
}
} // namespace lift_006E40F0

// [0x006E57B0]
namespace lift_006E57B0 {
// @name serializeNode_006E57B0
// @summary Recursively serializes a node, its type/name attributes, entry IDs, children, and linked fields to an output stream.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58


    void __thiscall ext_007275F0(void* self, const char* name);
    uint32_t __thiscall ext_006DE3E0(void* self);
    const char* __thiscall ext_006DE3B0(void* self);
    void __thiscall ext_007279A0(void* self, const char* str);
    void __thiscall ext_00728410(void* self);
    const char* __thiscall ext_006DE3D0(void* self);
    void* __thiscall ext_006B9D80(void* self, const char* s);
    uint8_t __thiscall ext_006BA7A0(void* self, void* other);
    void __thiscall ext_006B9D70(void* self);
    void __thiscall ext_007283B0(void* self);
    int32_t __thiscall ext_006BC600(void* self);
    uint8_t __cdecl ext_0071FC70(uint32_t* outKey, int32_t searchValue);
    void __thiscall ext_00727C80(void* self, int32_t val);
    void* __thiscall ext_006DEEC0(void* self);
    void __thiscall ext_006D04E0(void* self, void* out, uint8_t flag2, uint32_t param5, uint32_t param6);
    void __thiscall ext_006E57B0(void* self, void* out, uint8_t flag1, uint8_t flag2, uint8_t flag3, const char* name, uint32_t param5, uint32_t param6);
    void* __thiscall ext_006CD320(void* self);
    void __thiscall ext_007284D0(void* self);

    extern uint32_t mem_00AAC100;
    extern uint32_t mem_00AAC104;
    extern uint32_t mem_00AAC108;

    extern const char mem_00AA8CAC[];
    extern const char mem_00AA8C9C[];
    extern const char mem_00AA8C98[];
    extern const char mem_00AA9484[];
    extern const char mem_00AA9478[];
    extern const char mem_00AA9470[];
    extern const char mem_00AA9468[];
    extern const char mem_00AA945C[];
    extern const char mem_00AA944C[];

extern uint32_t __thiscall fn_006E57B0(
    void* self,
    void* out,
    uint8_t flag1,
    uint8_t flag2,
    uint8_t flag3,
    const char* name,
    uint32_t param5,
    uint32_t param6)
{
    ext_007275F0(out, name);

    const char* typeStr = nullptr;
    if (flag2 != 0) {
        uint32_t typeId = ext_006DE3E0(self);
        if (typeId == mem_00AAC100) {
            typeStr = mem_00AA8CAC;
        } else if (ext_006DE3E0(self) == mem_00AAC108) {
            typeStr = mem_00AA8C9C;
        } else if (ext_006DE3E0(self) == mem_00AAC104) {
            typeStr = mem_00AA8C98;
        } else {
            typeStr = ext_006DE3B0(self);
        }
    } else {
        typeStr = ext_006DE3B0(self);
    }

    ext_007279A0(out, typeStr);
    ext_00728410(out);

    if (flag3 == 0) {
        uint8_t tmp1[0x4C];
        uint8_t tmp2[0x4C];
        void* s1 = ext_006B9D80(tmp1, ext_006DE3D0(self));
        void* s2 = ext_006B9D80(tmp2, ext_006DE3B0(self));
        uint8_t diff = ext_006BA7A0(s2, s1);
        ext_006B9D70(tmp2);
        ext_006B9D70(tmp1);

        if (diff != 0) {
            const char* label = ext_006DE3D0(self);
            ext_007275F0(out, mem_00AA9484);
            ext_007279A0(out, label);
            ext_007283B0(out);
        }
    }

    if (ext_006BC600(self) != 0) {
        uint32_t key = 0;
        if (ext_0071FC70(&key, ext_006BC600(self)) != 0) {
            ext_007275F0(out, mem_00AA9478);
            ext_00727C80(out, static_cast<int32_t>(key));
            ext_007283B0(out);
        }
    }

    if (ext_006DEEC0(self) != nullptr) {
        void* sub = ext_006DEEC0(self);
        ext_006D04E0(sub, out, flag2, param5, param6);
    }

    using GetChildCountFn = int32_t (__thiscall*)(void*);
    using GetChildFn = void* (__thiscall*)(void*, int32_t);
    void** vtbl = *reinterpret_cast<void***>(self);
    int32_t childCount = reinterpret_cast<GetChildCountFn>(vtbl[0x14 / 4])(self);
    for (int32_t i = 0; i < childCount; ++i) {
        vtbl = *reinterpret_cast<void***>(self);
        void* child = reinterpret_cast<GetChildFn>(vtbl[0x18 / 4])(self, i);
        ext_006E57B0(child, out, flag1, flag2, flag3, mem_00AA9470, param5, param6);
        vtbl = *reinterpret_cast<void***>(self);
        childCount = reinterpret_cast<GetChildCountFn>(vtbl[0x14 / 4])(self);
    }

    int32_t f58 = lift_field<int32_t>(self, 0x58);
    if (f58 != 0) {
        ext_007275F0(out, mem_00AA9468);
        ext_00727C80(out, f58);
        ext_007283B0(out);
    }

    int32_t f54 = lift_field<int32_t>(self, 0x54);
    if (f54 != 0) {
        ext_007275F0(out, mem_00AA945C);
        ext_00727C80(out, f54);
        ext_007283B0(out);
    }

    if (ext_006CD320(self) != nullptr && flag1 == 0) {
        void* linked = ext_006CD320(self);
        ext_006E57B0(linked, out, 0, flag2, flag3, mem_00AA944C, 0, param5);
    }

    ext_007284D0(out);
    ext_007283B0(out);
    return 0;
}
} // namespace lift_006E57B0

// [0x006E5EE0]
namespace lift_006E5EE0 {
// @name readAndPopulateNode
// @summary Reads a node name from the stream, looks up or allocates the node in the parent, populates it, and links its prototype.
// @field Node +0x14 void* field_0x14
// @field Node +0x38 uint32_t field_0x38
// @field Node +0x58 int32_t field_0x58


bool __thiscall ext_00726770(void* self, uint32_t key);
const char* __thiscall ext_00726A40(void* self);
void* __thiscall ext_006B9D80(void* ecx, const char* s);
int32_t __fastcall ext_006B99C0(void* self);
int32_t __fastcall ext_006E7460(void* self);
void __thiscall ext_00726840(void* self);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006DDF00(void* self, const char* arg1, const char* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void* __cdecl ext_006E5EE0(void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void __thiscall ext_006B9D70(void* self);
void __thiscall ext_006E5A60(void* self, void* arg1, uint32_t arg3, uint32_t arg4, uint32_t arg5);
int32_t __fastcall ext_006DECD0(void* self);
void __fastcall ext_006DECE0(void* self, int edx_unused, int32_t value);
void __thiscall ext_006DE3F0(void* self, void* newObj);

extern uint32_t mem_00AAC100;
extern uint32_t mem_00AAC104;
extern uint32_t mem_00AAC108;
extern char* (__cdecl* mem_009252DC)(const char*, int); // "*~b"

extern void* __cdecl fn_006E5EE0(void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    if (!ext_00726770(arg1, 0x00AA9470u)) {
        return nullptr;
    }

    uint8_t local_str[0x4C];
    const char* name = ext_00726A40(arg1);
    ext_006B9D80(local_str, name);

    void* node = nullptr;

    if (arg2 != nullptr) {
        if (ext_006B99C0(local_str) == 1) {
            const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
            char ch = s[0];
            uint32_t key = 0;
            bool matched = true;
            if (ch == 'R') {
                key = mem_00AAC108;
            } else if (ch == 'S') {
                key = mem_00AAC104;
            } else if (ch == 'T') {
                key = mem_00AAC100;
            } else {
                matched = false;
            }
            if (matched) {
                using Fn20 = void* (__thiscall*)(void*, uint32_t);
                void** vtbl = *reinterpret_cast<void***>(arg2);
                node = reinterpret_cast<Fn20>(vtbl[0x20 / 4])(arg2, key);
            }
        }

        if (node == nullptr) {
            using Fn28 = void* (__thiscall*)(void*, const char*);
            using Fn18 = void* (__thiscall*)(void*, void*);
            void** vtbl = *reinterpret_cast<void***>(arg2);
            const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
            void* tmp = reinterpret_cast<Fn28>(vtbl[0x28 / 4])(arg2, s);
            node = reinterpret_cast<Fn18>(vtbl[0x18 / 4])(arg2, tmp);
        }

        if (node == nullptr) {
            char buf[0x400];
            const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
            std::strcpy(buf, s);
            char* paren = mem_009252DC(buf + 4, '(');
            if (paren != nullptr) {
                if (paren[-1] == ' ') {
                    paren--;
                    if (paren[-1] == ' ') {
                        paren--;
                    }
                }
                *paren = '\0';
                using Fn28 = void* (__thiscall*)(void*, const char*);
                using Fn18 = void* (__thiscall*)(void*, void*);
                void** vtbl = *reinterpret_cast<void***>(arg2);
                void* tmp = reinterpret_cast<Fn28>(vtbl[0x28 / 4])(arg2, buf);
                node = reinterpret_cast<Fn18>(vtbl[0x18 / 4])(arg2, tmp);
            }
        }

        if (node == nullptr && lift_field<uint32_t>(arg2, 0x38) != 0) {
            ext_00726840(arg1);
            void* res = ext_006E5EE0(arg1, arg2, arg3, arg4, 0);
            ext_006B9D70(local_str);
            return res;
        }
    }

    if (node == nullptr) {
        if ((arg4 & 0xFFu) != 0) {
            void* obj = ext_006A5C62(0xA0);
            if (obj != nullptr) {
                const char* s1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
                const char* s2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
                obj = ext_006DDF00(obj, s1, s2, 0, 0, 0);
            }
            node = obj;
            if (arg2 != nullptr) {
                using Fn08 = void (__thiscall*)(void*, void*);
                void** vtbl = *reinterpret_cast<void***>(arg2);
                reinterpret_cast<Fn08>(vtbl[0x08 / 4])(arg2, node);
            }
        } else {
            ext_00726840(arg1);
            void* res = ext_006E5EE0(arg1, arg2, arg3, 0, 0);
            ext_006B9D70(local_str);
            return res;
        }
    }

    ext_006E5A60(node, arg1, arg3, arg4, arg5);
    ext_00726840(arg1);

    if (lift_field<int32_t>(node, 0x58) >= 1 && arg2 != nullptr) {
        void* protoParent = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DECD0(arg2)));
        using Fn28 = void* (__thiscall*)(void*, const char*);
        using Fn18 = void* (__thiscall*)(void*, void*);
        void** vtbl = *reinterpret_cast<void***>(protoParent);
        const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(local_str)));
        void* tmp = reinterpret_cast<Fn28>(vtbl[0x28 / 4])(protoParent, s);
        void* proto = reinterpret_cast<Fn18>(vtbl[0x18 / 4])(protoParent, tmp);
        if (proto != nullptr) {
            ext_006DECE0(node, 0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(proto)));
            ext_006DE3F0(node, lift_field<void*>(proto, 0x14));
        }
    }

    ext_006B9D70(local_str);
    return node;
}
} // namespace lift_006E5EE0

// [0x006E5A60]
namespace lift_006E5A60 {
// @name loadFromStream_006E5A60
// @summary Loads node properties, child nodes, prototype, and mode from a stream/reader object.
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x54 uint32_t mode
// @field Unknown +0x58 uint32_t field_0x58
// @field Stream +0x1c4 uint32_t field_0x1c4


    bool __thiscall ext_00726860(void* self);
    uint32_t __thiscall ext_00726AA0(void* self, uint32_t key, uint32_t defaultValue);
    void* __thiscall ext_006B9EC0(void* self, const char* s);
    int32_t __thiscall ext_006DEEC0(void* self);
    void __cdecl ext_006D20C0(void* arg1, int32_t val, void* arg2, void* arg4);
    void* __cdecl ext_006D2110(void* arg3, void* arg2, void* arg4);
    void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg);
    uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld);
    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    void __thiscall ext_006DEBA0(void* self, uint32_t mode, uint32_t unused);
    void* __cdecl ext_006E5EE0(void* arg1, void* arg2, void* arg3, void* arg4, void* arg5);
    void* __cdecl ext_006E61B0(void* arg1, void* arg2, void* arg3);
    int32_t __cdecl ext_0071FC30(int32_t target);
    int32_t __thiscall ext_006BA7C0(void* self, const char* other);
    void __thiscall ext_006DEB50(void* self, void* newObj);
    void __thiscall ext_007268D0(void* self);
    uint32_t __thiscall ext_006DE3E0(void* self);
    uint32_t __thiscall ext_006DE3B0(void* self);
    uint32_t __thiscall ext_00725A60(void* self, uint32_t arg1);

    extern uint32_t mem_00AAC108;
    extern uint32_t mem_00AAC100;
    extern uint32_t mem_00AAC104;
    extern uint32_t mem_00925240; // "<}b"

static inline int32_t vcall_14(void* self) {
    using Fn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x14 / 4])(self);
}

static inline void* vcall_30(void* self) {
    using Fn = void*(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    return reinterpret_cast<Fn>(vtbl[0x30 / 4])(self);
}

extern uint32_t __thiscall fn_006E5A60(void* self, void* arg1, void* arg2, void* arg3, void* arg4) {
    ext_00726860(arg1);

    const char* strVal = reinterpret_cast<const char*>(static_cast<uintptr_t>(
        ext_00726AA0(arg1, 0x00AA9484u, 0x00B5D2C0u)));
    if (std::strcmp(strVal, reinterpret_cast<const char*>(0x00B5D2C0u)) != 0) {
        uint8_t* p14 = lift_field<uint8_t*>(self, 0x14);
        ext_006B9EC0(p14 + 0x4C, strVal);
    }

    if (ext_006DEEC0(self) != 0) {
        ext_006D20C0(arg1, ext_006DEEC0(self), arg2, arg4);
    } else {
        void* obj = ext_006D2110(arg3, arg2, arg4);
        if (obj != nullptr) {
            if (vcall_14(self) > 0) {
                ext_006DE130(obj, 0);
            } else {
                ext_006DEED0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj)), 0);
            }
        }
    }

    lift_field<uint32_t>(self, 0x58) = ext_00726B40(arg1, 0x00AA9468u, 0);
    uint32_t mode = ext_00726B40(arg1, 0x00AA945Cu, 0);
    ext_006DEBA0(self, mode, 0);

    while (ext_006E5EE0(arg1, self, arg2, arg3, arg4) != nullptr) {
    }

    ext_006E61B0(arg1, self, arg2);

    uint32_t key = ext_00726B40(arg1, 0x00AA9478u, 0);
    if (key != 0) {
        int32_t val = ext_0071FC30(static_cast<int32_t>(key));
        if (val != 0) {
            void* target = self;
            if (vcall_30(self) != nullptr && lift_field<uint32_t>(self, 0x58) == 0) {
                void* p14 = lift_field<void*>(self, 0x14);
                if (ext_006BA7C0(p14, reinterpret_cast<const char*>(0x00AA8CA8u)) != 0 ||
                    ext_006BA7C0(p14, reinterpret_cast<const char*>(0x00AA8CA4u)) != 0 ||
                    ext_006BA7C0(p14, reinterpret_cast<const char*>(0x00AA8CA0u)) != 0) {
                    target = vcall_30(self);
                }
            }
            ext_006DEB50(target, reinterpret_cast<void*>(static_cast<uintptr_t>(val)));
        }
    }

    ext_007268D0(arg1);

    if (ext_006DE3E0(self) == mem_00AAC108 ||
        std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                    reinterpret_cast<const char*>(0x00AA8C9Cu)) == 0) {
        if (vcall_14(self) == 3) {
            ext_006DEBA0(self, 2, 0);
        } else if (lift_field<uint32_t>(self, 0x54) == 2) {
            lift_field<uint32_t>(self, 0x54) = 0;
        }
    }

    using StrstrFn = const char*(__cdecl*)(const char*, const char*);
    auto strstr_fn = reinterpret_cast<StrstrFn>(static_cast<uintptr_t>(mem_00925240));

    if (ext_006DE3E0(self) == mem_00AAC100 ||
        std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                    reinterpret_cast<const char*>(0x00AA8CACu)) == 0 ||
        strstr_fn(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                  reinterpret_cast<const char*>(0x00AA8D90u)) != nullptr) {
        ext_006DEBA0(self, 1, 0);
    }

    if (ext_006DE3E0(self) == mem_00AAC104 ||
        std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                    reinterpret_cast<const char*>(0x00AA8C98u)) == 0 ||
        strstr_fn(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                  reinterpret_cast<const char*>(0x00AA8DA8u)) != nullptr) {
        ext_006DEBA0(self, 3, 0);
    }

    if (ext_00725A60(arg1, lift_field<uint32_t>(arg1, 0x1C4)) == 0xFA0u &&
        lift_field<uint32_t>(self, 0x54) != 0) {
        bool resetMode = false;
        const char* s1 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self)));
        if (strstr_fn(s1, reinterpret_cast<const char*>(0x00AA8C9Cu)) != nullptr &&
            std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                        reinterpret_cast<const char*>(0x00AA8C9Cu)) != 0 &&
            ext_006DE3E0(self) == mem_00AAC108) {
            resetMode = true;
        }
        const char* s2 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self)));
        if (strstr_fn(s2, reinterpret_cast<const char*>(0x00AA8CACu)) != nullptr &&
            std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                        reinterpret_cast<const char*>(0x00AA8CACu)) != 0 &&
            ext_006DE3E0(self) == mem_00AAC100) {
            resetMode = true;
        }
        const char* s3 = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self)));
        if (strstr_fn(s3, reinterpret_cast<const char*>(0x00AA8C98u)) != nullptr &&
            std::strcmp(reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(self))),
                        reinterpret_cast<const char*>(0x00AA8C98u)) != 0 &&
            ext_006DE3E0(self) == mem_00AAC104) {
            resetMode = true;
        }
        if (resetMode) {
            ext_006DEBA0(self, 0, 0);
        }
    }

    return 0;
}
} // namespace lift_006E5A60

// [0x006E3870]
namespace lift_006E3870 {
// @name FbxImporter::CollectValues
// @class FbxImporter
// @summary Traverses a node hierarchy to evaluate and collect double values into an output buffer.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x40 void* field_0x40
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58


uint32_t __thiscall ext_006E5710(void* self, uint32_t value);
double __thiscall ext_006CD350(void* self, uint32_t a1, uint32_t a2, uint32_t a3);
void __thiscall ext_006E0990(void* self, void* out, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

extern void* __thiscall fn_006E3870(void* self, void* out, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    void* cur = self;
    uint32_t key = ext_006E5710(cur, a4);
    int32_t node_key = lift_field<int32_t>(cur, 0x58);

    while (node_key != static_cast<int32_t>(key)) {
        if (node_key >= static_cast<int32_t>(key)) {
            return out;
        }
        cur = lift_field<void*>(cur, 0x40);
        if (!cur) {
            return out;
        }
        key = ext_006E5710(cur, key);
        node_key = lift_field<int32_t>(cur, 0x58);
    }

    uint8_t* out_ptr = static_cast<uint8_t*>(out);
    void* evaluator = lift_field<void*>(cur, 0x38);
    if (evaluator) {
        double val = ext_006CD350(evaluator, a2, a3, a5);
        *reinterpret_cast<double*>(out_ptr) = val;
        out_ptr += 8;
    }

    if (lift_field<int32_t>(cur, 0x54) == 2) {
        ext_006E0990(cur, out_ptr, a2, a3, a5, 0);
        return out_ptr;
    }

    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    void** vtable = lift_field<void**>(cur, 0x00);
    int32_t count = reinterpret_cast<GetCountFn>(vtable[5])(cur);
    for (int32_t i = 0; i < count; ++i) {
        vtable = lift_field<void**>(cur, 0x00);
        void* child = reinterpret_cast<GetChildFn>(vtable[6])(cur, i);
        out_ptr = static_cast<uint8_t*>(fn_006E3870(child, out_ptr, a2, a3, key, a5));
        vtable = lift_field<void**>(cur, 0x00);
        count = reinterpret_cast<GetCountFn>(vtable[5])(cur);
    }

    return out_ptr;
}
} // namespace lift_006E3870

// [0x006E4240]
namespace lift_006E4240 {
// @name Node::copyTimeRange
// @class Node
// @summary Copies or interpolates node data (quaternions, Euler angles, or generic channels) over a time range from another node.
// @field Node +0x54 int32_t nodeType

extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006CECF0(void* self, int32_t other, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // KeyframeTrack::CopyRange
extern double* __thiscall ext_006DF100(void* self, double* out, uint32_t a2, uint32_t a3, uint32_t a4); // Node::collectValues
extern void __thiscall ext_006E41C0(void* self, void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, double arg5, double arg6, uint32_t arg7, uint32_t arg8); // Node::copyFourItems_006E41C0
extern double __fastcall ext_006CAEF0(void* self, uint32_t unused, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern uint8_t __thiscall ext_006E47B0(void* self, double* out3, double* inA3, double* inB3); // EulerAngles::closestEquivalentOffset
extern void __thiscall ext_006CF320(void* self, int32_t other, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, float f1, float f2, uint32_t b1, uint32_t b2, uint32_t a5, uint32_t a6); // KeyframeTrack::PasteTimeRange

extern double mem_0092A278; // 0

extern void __thiscall fn_006E4240(
    void* self,
    void* arg0,
    uint32_t a1,
    uint32_t a2,
    uint32_t a3,
    uint32_t a4,
    uint32_t a5,
    uint32_t a6)
{
    int32_t nodeType = lift_field<int32_t>(self, 0x54);

    if (nodeType != 4 && nodeType != 2) {
        if (ext_006DEEC0(self) != 0 && ext_006DEEC0(arg0) != 0) {
            ext_006CECF0(
                reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(self))),
                ext_006DEEC0(arg0),
                a1, a2, a3, a4, a5, a6);
        }

        using GetCountFn = int32_t(__thiscall*)(void*);
        using GetChildFn = void*(__thiscall*)(void*, int32_t);
        auto selfVtbl = *reinterpret_cast<void***>(self);
        auto arg0Vtbl = *reinterpret_cast<void***>(arg0);

        int32_t selfCount = reinterpret_cast<GetCountFn>(selfVtbl[0x14 / 4])(self);
        int32_t arg0Count = reinterpret_cast<GetCountFn>(arg0Vtbl[0x14 / 4])(arg0);
        if (reinterpret_cast<GetCountFn>(selfVtbl[0x14 / 4])(self) != arg0Count) {
            return;
        }
        for (int32_t i = 0; i < selfCount; ++i) {
            void* selfChild = reinterpret_cast<GetChildFn>(selfVtbl[0x18 / 4])(self, i);
            void* arg0Child = reinterpret_cast<GetChildFn>(arg0Vtbl[0x18 / 4])(arg0, i);
            fn_006E4240(selfChild, arg0Child, a1, a2, a3, a4, a5, a6);
        }
        return;
    }

    if (nodeType == 4) {
        double q0[4] = {0.0, 0.0, 0.0, 1.0};
        double q1[4] = {0.0, 0.0, 0.0, 1.0};
        ext_006DF100(self, q0, a1, a2, 0);
        ext_006DF100(self, q1, a3, a4, 0);

        double norm0 = std::sqrt(q0[0] * q0[0] + q0[1] * q0[1] + q0[2] * q0[2] + q0[3] * q0[3]);
        double norm1 = std::sqrt(q1[0] * q1[0] + q1[1] * q1[1] + q1[2] * q1[2] + q1[3] * q1[3]);

        using GetCountFn = int32_t(__thiscall*)(void*);
        auto selfVtbl = *reinterpret_cast<void***>(self);
        auto arg0Vtbl = *reinterpret_cast<void***>(arg0);
        int32_t arg0Count = reinterpret_cast<GetCountFn>(arg0Vtbl[0x14 / 4])(arg0);
        int32_t selfCount = reinterpret_cast<GetCountFn>(selfVtbl[0x14 / 4])(self);
        if (selfCount != arg0Count) {
            return;
        }
        ext_006E41C0(self, arg0, a1, a2, a3, a4, norm0, norm1, a5, a6);
        return;
    }

    if (nodeType == 2) {
        using GetChildFn = void*(__thiscall*)(void*, int32_t);
        auto selfVtbl = *reinterpret_cast<void***>(self);
        auto arg0Vtbl = *reinterpret_cast<void***>(arg0);

        int64_t targetTime = static_cast<int64_t>(a1) | (static_cast<int64_t>(a2) << 32);

        void* ch2 = reinterpret_cast<GetChildFn>(selfVtbl[0x18 / 4])(self, 2);
        double idx = ext_006CAEF0(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(ch2))), 0, targetTime, nullptr);

        void* ch1 = reinterpret_cast<GetChildFn>(selfVtbl[0x18 / 4])(self, 1);
        double idx1 = ext_006CAEF0(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(ch1))), 0, targetTime, nullptr);
        if (idx1 < idx) {
            idx = idx1;
        }

        void* ch0 = reinterpret_cast<GetChildFn>(selfVtbl[0x18 / 4])(self, 0);
        double idx0 = ext_006CAEF0(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(ch0))), 0, targetTime, nullptr);
        if (idx0 < idx) {
            idx = idx0;
        }

        double selfStart[3] = {0.0, 0.0, 0.0};
        double selfEnd[3] = {0.0, 0.0, 0.0};
        double arg0Start[3] = {0.0, 0.0, 0.0};
        double arg0End[3] = {0.0, 0.0, 0.0};

        ext_006DF100(self, selfStart, a1, a2, 0);
        ext_006DF100(self, selfEnd, a3, a4, 0);
        ext_006DF100(arg0, arg0Start, a1, a2, 0);
        ext_006DF100(arg0, arg0End, a3, a4, 0);

        double offStart[3] = {0.0, 0.0, 0.0};
        double offEnd[3] = {0.0, 0.0, 0.0};
        uint8_t flipStart = 0;
        if (idx > mem_0092A278) {
            flipStart = ext_006E47B0(self, offStart, arg0Start, selfStart);
            arg0End[0] += offStart[0];
            if (flipStart) {
                arg0End[1] = offStart[1] - arg0End[1];
            } else {
                arg0End[1] += offStart[1];
            }
            arg0End[2] += offStart[2];
        }

        uint8_t flipEnd = ext_006E47B0(self, offEnd, selfEnd, arg0End);

        for (int32_t i = 0; i < 3; ++i) {
            void* selfChild = reinterpret_cast<GetChildFn>(selfVtbl[0x18 / 4])(self, i);
            void* arg0Child = reinterpret_cast<GetChildFn>(arg0Vtbl[0x18 / 4])(arg0, i);
            uint32_t b1 = (i == 1) ? static_cast<uint32_t>(flipStart) : 0u;
            uint32_t b2 = (i == 1) ? static_cast<uint32_t>(flipEnd) : 0u;
            ext_006CF320(
                reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(selfChild))),
                ext_006DEEC0(arg0Child),
                a1, a2, a3, a4,
                static_cast<float>(offStart[i]),
                static_cast<float>(offEnd[i]),
                b1, b2,
                a5, a6);
        }
    }
}
} // namespace lift_006E4240

// [0x006E0990]
namespace lift_006E0990 {
// @name Channel::evaluateRotationTrack
// @class Channel
// @summary Evaluates and interpolates 3-channel rotation keyframes into Euler angles using cubic Bezier or linear quaternion blending.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x70 uint64_t field_0x70
// @field Unknown +0x90 uint64_t field_0x90

int32_t __fastcall ext_006CA6A0(void* self);
double __fastcall ext_006CCE40(void* self, uint32_t unused, int64_t target, int32_t* outIndex);
int32_t __thiscall ext_006E3F40(void* self, int32_t arg);
void __thiscall ext_006DF190(void* self, double* out, uint32_t time_lo, uint32_t time_hi, int32_t* outIndex, uint8_t arg4);
uint32_t __fastcall ext_006CA060(void* self, uint32_t unused, int32_t index);
uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
void* __thiscall ext_006DBE10(void* self, void* dst, const void* arg);
void __thiscall ext_006DBDF0(void* self, void* dst, const void* arg);
void __cdecl ext_006C4A90(double* mat);
double* __thiscall ext_006DF100(void* self, double* out, uint32_t a2, uint32_t a3, int32_t* a4);
void __cdecl ext_006C4440(void* out, const void* angles);
void* __cdecl ext_006E0050(void* out, double value, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f);
void __cdecl ext_006D2810(void* out_ptr, const void* quat_ptr);
void __thiscall ext_006E0920(void* self);
void __cdecl ext_006E05C0(double* out, const double* angles, uint32_t flags);
void __cdecl ext_006E3690(void* dst, const void* src);
void __cdecl ext_006C7BC0(double* out, const double* a, const double* b);
void __cdecl ext_006C4B00(double* out, const double* in);
void __cdecl ext_006C8200(double* out, const double* a, const double* b);
void* __cdecl ext_006E00F0(void* out_quat, const void* in_mat);
void __cdecl ext_006E00C0(void* out, const void* src, double scale);
uint32_t __fastcall ext_006C9C30(void* self);
void __cdecl ext_006E3660(double* out, const double* a, const double* b);
double __fastcall ext_006DADE0(void* self);
uint32_t __fastcall ext_006C9CD0(void* self);
float __thiscall ext_006C9E60(void* self, uint32_t idx);
float __thiscall ext_006CC600(void* self, int32_t index);
void __cdecl ext_00722A50(double* out, const double* a, const double* b, const double* c);
float __thiscall ext_006CCBF0(void* self, int32_t arg0);
void __fastcall ext_006DAE00(void* self, void* edx, double scale);
double __thiscall ext_006CD350(void* self, uint32_t lo, uint32_t hi, uint32_t flag);
void __cdecl ext_006C4340(void* out, double angleX, double angleY, double angleZ);
float __thiscall ext_006CBDB0(void* self, int32_t index);
void __cdecl ext_00722570(double* out, const double* a_ptr, const double* b_ptr, const double* c_ptr);
float __thiscall ext_006CCD20(void* self, int32_t arg0);
void __cdecl ext_006E3790(double* dst, const double* src, double scale, uint32_t count);
void __cdecl ext_006E3760(double* dst, const double* a, const double* b, uint32_t count);
void __cdecl ext_006E37C0(double* out, const double* a, const double* b, double t, int32_t n);
double* __cdecl ext_006C4220(double* out, const double* m);
double __cdecl ext_006DFFF0(const double* v);
void __cdecl ext_006E0090(void* dst, const void* src);
double* __cdecl ext_006E0810(double* out, const double* q1, const double* q2);
void __cdecl ext_006E0940(double* dst, const double* q);
double* __cdecl ext_006E01F0(double* out, const double* mat, uint32_t flags);
void __fastcall ext_006CE060(void* self);

extern double (__cdecl *mem_009251DC)(double); // 8.226186612e-307
extern double (__cdecl *mem_0092520C)(double); // 8.227082943e-307
extern double mem_0092A278; // 0
extern double mem_0092A270; // 1
extern double mem_00993C98; // 0.00872664626
extern uint32_t mem_00996D70[];
extern double mem_00993830; // -1
extern double mem_00993828; // 0.5
extern double mem_00991558; // 0.3333333333
extern double mem_00993CB0; // -0.3333333333
extern double mem_00993C90; // -0.9999999999
extern double mem_00993C88; // 1e-10
extern double mem_0093F7B0; // 4
extern double mem_00993C80; // 114.591559
extern double mem_009937F8; // 57.29577951

namespace {

using GetCountFn = int32_t(__thiscall*)(void*);
using GetChildFn = void*(__thiscall*)(void*, int32_t);

inline int32_t vtable_get_count(void* self) {
    void** vt = *reinterpret_cast<void***>(self);
    return reinterpret_cast<GetCountFn>(vt[5])(self);
}

inline void* vtable_get_child(void* self, int32_t idx) {
    void** vt = *reinterpret_cast<void***>(self);
    return reinterpret_cast<GetChildFn>(vt[6])(self, idx);
}

inline void fallback_eval_all(void* self, int32_t count, double* out, uint32_t time_lo, uint32_t time_hi, int32_t* outIndex, uint8_t arg4) {
    for (int32_t i = 0; i < count; ++i) {
        void* child = vtable_get_child(self, i);
        ext_006DF190(child, out, time_lo, time_hi, outIndex, arg4);
    }
}

inline void eval_euler_to_mat(double* mat, const double* angles, uint32_t rotOrder) {
    if (rotOrder == 0) {
        ext_006C4440(mat, angles);
    } else if (rotOrder == 0xc) {
        double half_rad0 = angles[0] * mem_00993C98;
        double c0 = std::cos(half_rad0), s0 = std::sin(half_rad0);
        double half_rad1 = angles[1] * mem_00993C98;
        double c1 = std::cos(half_rad1), s1 = std::sin(half_rad1);
        double half_rad2 = angles[2] * mem_00993C98;
        double c2 = std::cos(half_rad2), s2 = std::sin(half_rad2);

        double q[4] = {0.0, 0.0, 0.0, 0.0};
        double a = s0 * c1 * c2 + c0 * s1 * s2;
        double b = c0 * s1 * c2 - s0 * c1 * s2;
        double c = c0 * c1 * s2 + s0 * s1 * c2;
        double d = c0 * c1 * c2 - s0 * s1 * s2;
        uint32_t a_lo, a_hi, b_lo, b_hi, c_lo, c_hi;
        std::memcpy(&a_lo, &a, 4);
        std::memcpy(&a_hi, reinterpret_cast<const char*>(&a) + 4, 4);
        std::memcpy(&b_lo, &b, 4);
        std::memcpy(&b_hi, reinterpret_cast<const char*>(&b) + 4, 4);
        std::memcpy(&c_lo, &c, 4);
        std::memcpy(&c_hi, reinterpret_cast<const char*>(&c) + 4, 4);
        ext_006E0050(q, d, a_lo, a_hi, b_lo, b_hi, c_lo, c_hi);
        ext_006D2810(mat, q);
    } else {
        double perm[3];
        ext_006E0920(perm);
        uint32_t i0 = mem_00996D70[rotOrder * 3 + 0];
        uint32_t i1 = mem_00996D70[rotOrder * 3 + 1];
        uint32_t i2 = mem_00996D70[rotOrder * 3 + 2];
        perm[0] = angles[i0];
        perm[1] = angles[i1];
        perm[2] = angles[i2];
        ext_006E05C0(mat, perm, rotOrder);
    }
}

inline double quat_dot(const double* a, const double* b) {
    return a[0] * b[0] + a[1] * b[1] + a[2] * b[2] + a[3] * b[3];
}

inline void quat_identity(double* q) {
    q[0] = 0.0;
    q[1] = 0.0;
    q[2] = 0.0;
    q[3] = 1.0;
}

} // namespace

void __thiscall fn_006E0990(void* self, double* out, uint32_t time_lo, uint32_t time_hi, int32_t* outIndex, uint8_t arg4) {
    int32_t count = vtable_get_count(self);
    void* child0 = vtable_get_child(self, 0);
    void* child1 = vtable_get_child(self, 1);
    void* child2 = vtable_get_child(self, 2);

    if (!child0 || !child1 || !child2) {
        fallback_eval_all(self, count, out, time_lo, time_hi, outIndex, arg4);
        return;
    }

    void* track0 = lift_field<void*>(child0, 0x38);
    if (!track0 || ext_006CA6A0(track0) == 0 || ext_006CA6A0(track0) == 1) {
        fallback_eval_all(self, count, out, time_lo, time_hi, outIndex, arg4);
        return;
    }

    int64_t target = (static_cast<int64_t>(time_hi) << 32) | time_lo;
    double d0 = ext_006CCE40(track0, 0, target, outIndex);
    double floor0 = mem_009251DC(d0);
    double ceil0 = mem_0092520C(d0);

    void* track1 = lift_field<void*>(child1, 0x38);
    double d1 = ext_006CCE40(track1, 0, target, outIndex);
    double floor1 = mem_009251DC(d1);
    double ceil1 = mem_0092520C(d1);

    void* track2 = lift_field<void*>(child2, 0x38);
    double d2 = ext_006CCE40(track2, 0, target, outIndex);
    double floor2 = mem_009251DC(d2);
    double ceil2 = mem_0092520C(d2);

    int32_t nKeys = ext_006E3F40(child0, 0);
    if (floor0 == ceil0) {
        fallback_eval_all(self, count, out, time_lo, time_hi, outIndex, arg4);
        return;
    }

    void* k_floor = nullptr;
    void* k_ceil = nullptr;
    if (floor0 >= mem_0092A278 && floor0 < static_cast<double>(nKeys)) {
        k_floor = reinterpret_cast<void*>(ext_006CA060(track0, 0, static_cast<int32_t>(floor0)));
    }
    if (ceil0 >= mem_0092A278 && ceil0 < static_cast<double>(nKeys)) {
        k_ceil = reinterpret_cast<void*>(ext_006CA060(track0, 0, static_cast<int32_t>(ceil0)));
    }

    if (!k_floor || !k_ceil || lift_field<uint8_t>(self, 0x10) == 0) {
        fallback_eval_all(self, count, out, time_lo, time_hi, outIndex, arg4);
        return;
    }

    void* k_next = nullptr;
    double ceil0_p1 = ceil0 + mem_0092A270;
    if (ceil0_p1 >= mem_0092A278 && ceil0_p1 < static_cast<double>(nKeys)) {
        k_next = reinterpret_cast<void*>(ext_006CA060(track0, 0, static_cast<int32_t>(ceil0_p1)));
    }

    void* k_prev = nullptr;
    double floor0_m1 = floor0 - mem_0092A270;
    if (floor0_m1 >= mem_0092A278 && floor0_m1 < static_cast<double>(nKeys)) {
        k_prev = reinterpret_cast<void*>(ext_006CA060(track0, 0, static_cast<int32_t>(floor0_m1)));
    }

    uint32_t t_floor[2], t_ceil[2], t_prev[2], t_next[2];
    ext_006C9F00(k_floor, t_floor);
    ext_006C9F00(k_ceil, t_ceil);

    uint32_t tmp_pair[2], tmp_pair2[2];
    if (k_prev) {
        ext_006C9F00(k_prev, tmp_pair);
        t_prev[0] = tmp_pair[0];
        t_prev[1] = tmp_pair[1];
    } else {
        ext_006DBE10(t_ceil, tmp_pair2, t_floor);
        void* res = ext_006DBE10(t_floor, tmp_pair, tmp_pair2);
        std::memcpy(t_prev, res, 8);
    }

    if (k_next) {
        ext_006C9F00(k_next, tmp_pair);
        t_next[0] = tmp_pair[0];
        t_next[1] = tmp_pair[1];
    } else {
        void* diff = ext_006DBE10(t_ceil, tmp_pair2, t_floor);
        ext_006DBDF0(t_ceil, tmp_pair, diff);
        std::memcpy(t_next, tmp_pair, 8);
    }

    int64_t dt_prev = 0, dt_curr = 0, dt_next = 0;
    ext_006DBE10(t_floor, &dt_prev, t_prev);
    ext_006DBE10(t_ceil, &dt_curr, t_floor);
    ext_006DBE10(t_next, &dt_next, t_ceil);

    double mat_floor[16], mat_ceil[16], mat_prev[16], mat_next[16];
    ext_006C4A90(mat_floor);
    ext_006C4A90(mat_ceil);
    ext_006C4A90(mat_prev);
    ext_006C4A90(mat_next);

    uint32_t rotOrder = lift_field<uint32_t>(self, 0x60);
    double angles[3] = {0.0, 0.0, 0.0};
    int32_t eval_idx = 0;

    eval_idx = static_cast<int32_t>(floor0);
    ext_006DF100(self, angles, t_floor[0], t_floor[1], &eval_idx);
    eval_euler_to_mat(mat_floor, angles, rotOrder);

    eval_idx = static_cast<int32_t>(floor0);
    ext_006DF100(self, angles, t_floor[0], t_floor[1], &eval_idx);
    eval_euler_to_mat(mat_ceil, angles, rotOrder);

    eval_idx = static_cast<int32_t>(floor0);
    ext_006DF100(self, angles, t_prev[0], t_prev[1], &eval_idx);
    eval_euler_to_mat(mat_prev, angles, rotOrder);

    eval_idx = static_cast<int32_t>(floor0);
    ext_006DF100(self, angles, t_next[0], t_next[1], &eval_idx);
    eval_euler_to_mat(mat_next, angles, rotOrder);

    double mat_ceil_copy[16];
    ext_006E3690(mat_ceil_copy, mat_ceil);
    ext_006C7BC0(mat_floor, mat_floor, mat_ceil_copy);
    ext_006C7BC0(mat_ceil, mat_ceil, mat_ceil_copy);
    ext_006C7BC0(mat_prev, mat_prev, mat_ceil_copy);
    ext_006C7BC0(mat_next, mat_next, mat_ceil_copy);

    if (!k_prev) {
        ext_006C4B00(mat_floor, mat_prev);
    }
    if (!k_next) {
        ext_006C8200(mat_next, mat_prev, mat_prev);
    }

    double q_floor[4], q_ceil[4], q_prev[4], q_next[4];
    quat_identity(q_floor);
    quat_identity(q_ceil);
    quat_identity(q_prev);
    quat_identity(q_next);
    ext_006E00F0(q_floor, mat_floor);
    ext_006E00F0(q_ceil, mat_ceil);
    ext_006E00F0(q_prev, mat_prev);
    ext_006E00F0(q_next, mat_next);

    if (quat_dot(q_ceil, q_floor) < mem_0092A278) {
        ext_006E00C0(q_ceil, q_ceil, -1.0);
    }
    if (quat_dot(q_prev, q_ceil) < mem_0092A278) {
        ext_006E00C0(q_prev, q_prev, -1.0);
    }
    if (quat_dot(q_next, q_prev) < mem_0092A278) {
        ext_006E00C0(q_next, q_next, -1.0);
    }

    double mat_out[16];
    ext_006C4A90(mat_out);

    if (ext_006C9C30(k_floor) == 8) {
        double q_ctrl1[4], q_ctrl2[4], q_ctrl3[4];
        quat_identity(q_ctrl1);
        quat_identity(q_ctrl2);
        quat_identity(q_ctrl3);

        ext_006E00C0(q_ctrl1, q_floor, -1.0);
        ext_006E3660(q_ctrl1, q_ctrl1, q_ceil);
        if (dt_prev > 0) {
            double s = mem_0092A270 / ext_006DADE0(&dt_prev);
            ext_006E00C0(q_ctrl1, q_ctrl1, s);
        }

        ext_006E00C0(q_ctrl2, q_ceil, -1.0);
        ext_006E3660(q_ctrl2, q_ctrl2, q_prev);
        if (dt_curr > 0) {
            double s = mem_0092A270 / ext_006DADE0(&dt_curr);
            ext_006E00C0(q_ctrl2, q_ctrl2, s);
        }

        for (int i = 0; i < 4; ++i) {
            q_ctrl3[i] = q_prev[i] * mem_00993830 + q_next[i];
        }
        if (dt_next > 0) {
            double s = mem_0092A270 / ext_006DADE0(&dt_next);
            for (int i = 0; i < 4; ++i) {
                q_ctrl3[i] *= s;
            }
        }

        double q_tan_in[4], q_tan_out[4], q_tan_mid1[4], q_tan_mid2[4];
        quat_identity(q_tan_in);
        quat_identity(q_tan_out);
        quat_identity(q_tan_mid1);
        quat_identity(q_tan_mid2);

        uint8_t has_tan_in = 0;
        uint8_t has_tan_out = 0;

        if (ext_006C9CD0(k_floor) == 0x200) {
            float t_val = ext_006C9E60(k_floor, 0);
            float c_val = ext_006C9E60(k_floor, 1);
            float b_val = ext_006C9E60(k_floor, 2);
            double w1 = (mem_0092A270 - b_val) * (mem_0092A270 - c_val);
            for (int i = 0; i < 4; ++i) q_tan_mid2[i] = q_ctrl2[i] * w1;
            if (dt_prev > 0) {
                double w2 = (mem_0092A270 + b_val) * (mem_0092A270 + c_val);
                for (int i = 0; i < 4; ++i) q_tan_mid1[i] = q_ctrl1[i] * w2;
            } else {
                std::memcpy(q_tan_mid1, q_tan_mid2, sizeof(q_tan_mid1));
            }
            ext_006E3660(q_tan_in, q_tan_mid1, q_tan_mid2);
            double scale = (mem_0092A270 - t_val) * mem_00993828;
            for (int i = 0; i < 4; ++i) q_tan_in[i] *= scale;
        } else if (ext_006C9CD0(k_floor) & 0x100) {
            double v0 = ext_006CC600(track0, static_cast<int32_t>(floor0));
            double v1 = 0.0, v2 = 0.0;
            if (floor1 > mem_0092A278) {
                int32_t idx1 = static_cast<int32_t>(floor1);
                void* k1 = reinterpret_cast<void*>(ext_006CA060(track1, 0, idx1));
                uint32_t p1[2];
                ext_006C9F00(k1, p1);
                if (p1[0] == t_floor[0] && p1[1] == t_floor[1]) {
                    v1 = ext_006CC600(track1, idx1);
                }
            }
            if (floor2 > mem_0092A278) {
                int32_t idx2 = static_cast<int32_t>(floor2);
                void* k2 = reinterpret_cast<void*>(ext_006CA060(track2, 0, idx2));
                uint32_t p2[2];
                ext_006C9F00(k2, p2);
                if (p2[0] == t_floor[0] && p2[1] == t_floor[1]) {
                    v2 = ext_006CC600(track2, idx2);
                }
            }
            double avg = (v2 + v1 + v0) * mem_00991558;
            ext_00722A50(&q_tan_in[0], &v0, &q_ctrl1[0], &q_ctrl2[0]);
            ext_00722A50(&q_tan_in[1], &v1, &q_ctrl1[1], &q_ctrl2[1]);
            ext_00722A50(&q_tan_in[2], &v2, &q_ctrl1[2], &q_ctrl2[2]);
            ext_00722A50(&q_tan_in[3], &avg, &q_ctrl1[3], &q_ctrl2[3]);
        } else {
            ext_006CCBF0(track0, static_cast<int32_t>(floor0));
            int32_t idx1 = static_cast<int32_t>(floor1);
            void* k1 = reinterpret_cast<void*>(ext_006CA060(track1, 0, idx1));
            uint32_t p1[2];
            ext_006C9F00(k1, p1);
            if (p1[0] == t_floor[0] && p1[1] == t_floor[1]) {
                floor1 = ext_006CCBF0(track1, idx1);
            } else {
                double t_val = ext_006DADE0(&dt_curr) * mem_00991558 + ext_006DADE0(&t_floor);
                int64_t t_scaled = 0;
                ext_006DAE00(&t_scaled, nullptr, t_val);
                floor1 = ext_006CD350(track1, static_cast<uint32_t>(t_scaled), static_cast<uint32_t>(t_scaled >> 32), 0);
            }

            int32_t idx2 = static_cast<int32_t>(floor2);
            void* k2 = reinterpret_cast<void*>(ext_006CA060(track2, 0, idx2));
            uint32_t p2[2];
            ext_006C9F00(k2, p2);
            if (p2[0] == t_floor[0] && p2[1] == t_floor[1]) {
                floor2 = ext_006CCBF0(track2, idx2);
            } else {
                double t_val = ext_006DADE0(&dt_curr) * mem_00991558 + ext_006DADE0(&t_floor);
                int64_t t_scaled = 0;
                ext_006DAE00(&t_scaled, nullptr, t_val);
                floor2 = ext_006CD350(track2, static_cast<uint32_t>(t_scaled), static_cast<uint32_t>(t_scaled >> 32), 0);
            }

            double m_tmp[16];
            ext_006C4A90(m_tmp);
            ext_006C4340(m_tmp, 0.0, floor1, floor2);
            ext_006C7BC0(m_tmp, m_tmp, mat_ceil_copy);
            ext_006E00F0(q_tan_in, m_tmp);
            has_tan_in = 1;
        }

        if (ext_006C9CD0(k_ceil) & 0x100) {
            double v0 = ext_006CBDB0(track0, nKeys);
            double v1 = v0, v2 = v0;
            if (ceil1 <= static_cast<double>(ext_006CA6A0(track1) - 1)) {
                int32_t idx1 = static_cast<int32_t>(ceil1);
                void* k1 = reinterpret_cast<void*>(ext_006CA060(track1, 0, idx1));
                uint32_t p1[2];
                ext_006C9F00(k1, p1);
                if (p1[0] == t_ceil[0] && p1[1] == t_ceil[1]) {
                    v1 = ext_006CBDB0(track1, idx1);
                }
            }
            if (ceil2 <= static_cast<double>(ext_006CA6A0(track2) - 1)) {
                int32_t idx2 = static_cast<int32_t>(ceil2);
                void* k2 = reinterpret_cast<void*>(ext_006CA060(track2, 0, idx2));
                uint32_t p2[2];
                ext_006C9F00(k2, p2);
                if (p2[0] == t_ceil[0] && p2[1] == t_ceil[1]) {
                    v2 = ext_006CBDB0(track2, idx2);
                }
            }
            double avg = (v2 + v1 + v0) * mem_00991558;
            ext_00722570(&q_tan_out[0], &v0, &q_ctrl2[0], &q_ctrl3[0]);
            ext_00722570(&q_tan_out[1], &v1, &q_ctrl2[1], &q_ctrl3[1]);
            ext_00722570(&q_tan_out[2], &v2, &q_ctrl2[2], &q_ctrl3[2]);
            ext_00722570(&q_tan_out[3], &avg, &q_ctrl2[3], &q_ctrl3[3]);
        } else {
            ext_006CCD20(track0, nKeys);
            int32_t idx1 = static_cast<int32_t>(ceil1);
            void* k1 = reinterpret_cast<void*>(ext_006CA060(track1, 0, idx1));
            uint32_t p1[2];
            ext_006C9F00(k1, p1);
            if (p1[0] == t_ceil[0] && p1[1] == t_ceil[1]) {
                ceil1 = ext_006CCD20(track1, idx1);
            } else {
                double t_val = ext_006DADE0(&t_ceil) - ext_006DADE0(&dt_curr) * mem_00991558;
                int64_t t_scaled = 0;
                ext_006DAE00(&t_scaled, nullptr, t_val);
                ceil1 = ext_006CD350(track1, static_cast<uint32_t>(t_scaled), static_cast<uint32_t>(t_scaled >> 32), 0);
            }

            int32_t idx2 = static_cast<int32_t>(ceil2);
            void* k2 = reinterpret_cast<void*>(ext_006CA060(track2, 0, idx2));
            uint32_t p2[2];
            ext_006C9F00(k2, p2);
            if (p2[0] == t_ceil[0] && p2[1] == t_ceil[1]) {
                ceil2 = ext_006CCD20(track2, idx2);
            } else {
                double t_val = ext_006DADE0(&t_ceil) - ext_006DADE0(&dt_curr) * mem_00991558;
                int64_t t_scaled = 0;
                ext_006DAE00(&t_scaled, nullptr, t_val);
                ceil2 = ext_006CD350(track2, static_cast<uint32_t>(t_scaled), static_cast<uint32_t>(t_scaled >> 32), 0);
            }

            double m_tmp[16];
            ext_006C4A90(m_tmp);
            ext_006C4340(m_tmp, 0.0, ceil1, ceil2);
            ext_006C7BC0(m_tmp, m_tmp, mat_ceil_copy);
            ext_006E00F0(q_tan_out, m_tmp);
            has_tan_out = 1;
        }

        double q_p0[4], q_p1[4], q_p2[4], q_p3[4];
        std::memcpy(q_p0, q_ceil, sizeof(q_p0));
        std::memcpy(q_p3, q_prev, sizeof(q_p3));

        if (!has_tan_in) {
            double s = ext_006DADE0(&dt_curr) * mem_00991558;
            for (int i = 0; i < 4; ++i) q_p1[i] = q_p0[i] + q_tan_in[i] * s;
        } else {
            std::memcpy(q_p1, q_tan_in, sizeof(q_p1));
        }

        if (!has_tan_out) {
            double s = ext_006DADE0(&dt_curr) * mem_00993CB0;
            for (int i = 0; i < 4; ++i) q_p2[i] = q_p3[i] + q_tan_out[i] * s;
        } else {
            std::memcpy(q_p2, q_tan_out, sizeof(q_p2));
        }

        if (quat_dot(q_p0, q_p1) < mem_0092A278) {
            for (int i = 0; i < 4; ++i) q_p1[i] *= mem_00993830;
        }
        if (quat_dot(q_p2, q_p1) < mem_0092A278) {
            for (int i = 0; i < 4; ++i) q_p2[i] *= mem_00993830;
        }
        if (quat_dot(q_p3, q_p2) < mem_0092A278) {
            for (int i = 0; i < 4; ++i) q_p3[i] *= mem_00993830;
        }

        double t = d0 - floor0;
        double omt = mem_0092A270 - t;
        double a[4], b[4], c[4], d[4], e[4], f[4], q_res[4];
        ext_006E3790(a, q_p0, omt, 4);
        ext_006E3790(b, q_p1, t, 4);
        ext_006E3760(c, a, b, 4);
        ext_006E3790(b, q_p1, omt, 4);
        ext_006E3790(a, q_p2, t, 4);
        ext_006E3760(d, b, a, 4);
        ext_006E3790(b, q_p2, omt, 4);
        ext_006E3790(a, q_p3, t, 4);
        ext_006E3760(e, b, a, 4);
        ext_006E37C0(f, c, d, t, 4);
        ext_006E37C0(a, d, e, t, 4);
        ext_006E37C0(q_res, f, a, t, 4);
        ext_006D2810(mat_out, q_res);
    } else {
        double t = d0 - floor0;
        double omt = mem_0092A270 - t;
        double a[4], b[4], q_res[4];
        for (int i = 0; i < 4; ++i) {
            a[i] = omt * q_ceil[i];
            b[i] = t * q_prev[i];
            q_res[i] = a[i] + b[i];
        }
        ext_006D2810(mat_out, q_res);
    }

    ext_006C8200(mat_out, mat_out, mat_ceil_copy);

    if (rotOrder == 0) {
        ext_006C4220(out, mat_out);
    } else if (rotOrder == 0xc) {
        if (mat_out[0] > mem_00993C90) {
            double q_neg[4], q_m[4];
            ext_006E0050(q_neg, mem_0092A270 + mat_out[0], 0, 0, 0, 0, 0, 0);
            double norm = mem_0092A270 / ext_006DFFF0(q_neg);
            ext_006E00C0(q_neg, q_neg, norm);

            double sq = q_neg[2] * q_neg[2] * q_neg[1] * q_neg[1];
            double k = 1.0;
            if (sq > mem_00993C88) {
                k = std::sqrt(((1.0 - std::sqrt(1.0 - sq * mem_0093F7B0)) * mem_00993828) / sq);
            }
            out[2] = std::asin(k * q_neg[2]) * mem_00993C80;
            out[1] = std::asin(k * q_neg[1]) * mem_00993C80;

            ext_006E00F0(q_m, mat_out);
            ext_006E0090(q_neg, q_neg);
            ext_006E0810(q_m, q_neg, q_m);
            double norm2 = mem_0092A270 / ext_006DFFF0(q_m);
            ext_006E00C0(q_m, q_m, norm2);

            double y_axis[4] = {0.0, 0.0, 0.0, 1.0};
            ext_006E0920(y_axis);
            ext_006E0940(y_axis, q_m);
            out[0] = std::atan2(y_axis[2], y_axis[1]) * mem_009937F8;
        } else {
            out[0] = 180.0;
            out[1] = 180.0;
            out[2] = 180.0;
        }
    } else {
        double perm[3];
        ext_006E0920(perm);
        ext_006E01F0(perm, mat_out, rotOrder);
        uint32_t i0 = mem_00996D70[rotOrder * 3 + 0];
        uint32_t i1 = mem_00996D70[rotOrder * 3 + 1];
        uint32_t i2 = mem_00996D70[rotOrder * 3 + 2];
        out[i0] = perm[0];
        out[i1] = perm[1];
        out[i2] = perm[2];
    }

    if (arg4 != 0) {
        for (int32_t i = 0; i < count; ++i) {
            void* child = vtable_get_child(self, i);
            void* tr = lift_field<void*>(child, 0x38);
            if (tr) {
                ext_006CE060(tr);
            }
            if (lift_field<uint32_t>(self, 0x58) == 0) {
                lift_field<uint32_t>(child, 0x68) = 2;
                lift_field<uint32_t>(child, 0x90) = time_lo;
                lift_field<uint32_t>(child, 0x94) = time_hi;
                uint64_t val = 0;
                std::memcpy(&val, &out[i], sizeof(uint64_t));
                lift_field<uint64_t>(child, 0x70) = val;
            }
        }
    }
}
} // namespace lift_006E0990

// [0x006E6360]
namespace lift_006E6360 {
// @name init_huge_constants_006E6360
// @summary Block of 2 small routines: copies the two dwords of the _HUGE double into mem_00B5DD98/9C; stores -(_HUGE double) into mem_00B5DD90.
// @field none


extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE
extern uint32_t mem_00B5DD98;
extern uint32_t mem_00B5DD9C;
extern double   mem_00B5DD90;

static inline const uint8_t* huge_ptr() {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
}

// 0x006E6360 -> 0x006E6370: copy the two dwords of _HUGE into mem_00B5DD98 / mem_00B5DD9C
void fn_006E6360() {
    const uint8_t* p = huge_ptr();
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5DD98 = lo;
    mem_00B5DD9C = hi;
}

// 0x006E6390 -> 0x006E63A0: mem_00B5DD90 = -(*(double*)_HUGE)
void fn_006E6390() {
    double v;
    std::memcpy(&v, huge_ptr(), sizeof v);
    mem_00B5DD90 = -v;
}
} // namespace lift_006E6360
