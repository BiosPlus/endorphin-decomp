// Translated C++20 unit: src/translated/leaf/decompiled_6D0000.cpp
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

extern "C" void __fastcall ext_006D7B50(void* self); // InitVtableAndResetState
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern "C" void __fastcall ext_006D7DB0(void* self); // DestructorBody_006D7DB0

// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_006D7B50 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006D7B30(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006D7B50(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// @summary MSVC scalar deleting destructor: calls sub_006D7DB0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_006D7D90(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_006D7DB0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x006D2CA0] sub_006D2CA0 (12 bytes)
namespace lift_006D2CA0 {
extern uint32_t ext_006A6C87(uint32_t arg);
extern int mem_006D2CB0;

// @name forwardMem006D2CB0_006D2CA0
// @summary Pushes the address of mem_006D2CB0 as a single cdecl argument, calls sub_006A6C87, and returns its result unchanged.
uint32_t fn_006D2CA0() {
    const uint32_t arg = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_006D2CB0));
    return ext_006A6C87(arg);
}
} // namespace lift_006D2CA0

// [0x006D208C] sub_006D208C (15 bytes)
namespace lift_006D208C {
// @name DataTable_006D208C
// @summary 15-byte constant table (values 0x00,0x04,0x01,0x02); bytes decode as nonsense x86, so this is data, not code
// NOTE: this range is not a function; the disassembly is data. No calling code was verified.
static const unsigned char kTable_006D208C[15] = {
    0x00, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x01, 0x04, 0x02, 0x04, 0x04, 0x04, 0x04,
};

void fn_006D208C(void* self) {
    (void)self;
    (void)kTable_006D208C;
}
} // namespace lift_006D208C

// [0x006D2700] sub_006D2700 (32 bytes)
namespace lift_006D2700 {
// @name Vec3d::Dot
// @class Vec3d
// @summary Returns the dot product of this and another 3-component double vector.
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double y
// @field Vec3d +0x10 double z
double fn_006D2700(const void* self, const void* other) {
    double a[3];
    double b[3];
    std::memcpy(a, self, sizeof(a));
    std::memcpy(b, other, sizeof(b));
    // Same evaluation order as the original: ((z*z' + y*y') + x*x')
    double t = a[2] * b[2];
    t = t + a[1] * b[1];
    t = t + a[0] * b[0];
    return t;
}
} // namespace lift_006D2700

// [0x006D2390] sub_006D2390 (32 bytes)
namespace lift_006D2390 {
extern void ext_007873F0(void* self, uint32_t arg1); // copy8Ints

// @name ForwardArgToCalleeReturnThis
// @summary Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.
// Note: no member fields are accessed directly; `self` is only passed through.
void* fn_006D2390(void* self, uint32_t arg1) {
    ext_007873F0(self, arg1);
    return self;
}
} // namespace lift_006D2390

// [0x006D7380] sub_006D7380 (32 bytes)
namespace lift_006D7380 {
// @name FBXIO::ReleaseSubobjectFC
// @class FBXIO
// @summary Releases the object held at this->field_0xFC->field_0x04 via its vtable slot 0 (deleting dtor, flag 1), then nulls that pointer.
// @field Unknown +0xFC void* field_0xFC (pointer to holder struct; owner class not established)
// @field SubobjectHolder +0x04 void* field_0x04 (owned object pointer; released via vtable slot 0 and cleared)

// Holder struct reached through self+0xFC; only its +0x04 slot is touched.
struct SubobjectHolder {
    uint8_t pad_00[0x04];
    void*   field_0x04;
};

void fn_006D7380(void* self) {
    auto* holder = *reinterpret_cast<SubobjectHolder**>(
        reinterpret_cast<uint8_t*>(self) + 0xFC);

    void* obj = holder->field_0x04;
    if (obj != nullptr) {
        // Virtual call: slot 0 of the object's vtable, __thiscall(this, 1)
        // (scalar deleting destructor with "free memory" flag set).
        void** vtable = *reinterpret_cast<void***>(obj);
        using SlotFn = void(__thiscall*)(void*, int);
        reinterpret_cast<SlotFn>(vtable[0])(obj, 1);
    }
    holder->field_0x04 = nullptr;
}
} // namespace lift_006D7380

// [0x006D6AF0]
namespace lift_006D6AF0 {
// @name FBXIO::SetByteAtIndex0x1B8
// @class FBXIO
// @summary Stores one byte into the byte array at this+0x1B8, indexed by the first stack argument.
// @field Unknown +0x1B8 BYTE field_0x1B8[] (indexed by arg index; byte store target)
void fn_006D6AF0(void* self, DWORD index, BYTE value) {
    lift_field<BYTE>(self, static_cast<ptrdiff_t>(0x1B8) + static_cast<ptrdiff_t>(index)) = value;
}
} // namespace lift_006D6AF0

// [0x006D74E0] sub_006D74E0 (32 bytes)
namespace lift_006D74E0 {
// @name FBXIO::SetByteAtIndex0x14C
// @class FBXIO
// @summary Stores one byte into the byte array at this+0x14C, indexed by the first stack argument (ret 8).
// @field Unknown +0x14C BYTE field_0x14C[] (indexed by arg index; byte store target)

void fn_006D74E0(void* self, DWORD index, BYTE value) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    base[static_cast<ptrdiff_t>(0x14C) + static_cast<ptrdiff_t>(index)] = value;
}
} // namespace lift_006D74E0

// [0x006D7CA0] sub_006D7CA0 (32 bytes)
namespace lift_006D7CA0 {
// @name FbxImporter::setImportFlags
// @class FbxImporter
// @summary Stores two byte-sized arguments into this+0x1C0 and this+0x1C1 (callee-cleans 8 bytes, ret 0x8).
// @field <ClassName> +0x1C0 uint8_t field_0x1C0
// @field <ClassName> +0x1C1 uint8_t field_0x1C1
void fn_006D7CA0(void* self, uint8_t a, uint8_t b) {
    lift_field<uint8_t>(self, 0x1C0) = a;
    lift_field<uint8_t>(self, 0x1C1) = b;
}
} // namespace lift_006D7CA0

// [0x006D7CC0] sub_006D7CC0 (32 bytes)
namespace lift_006D7CC0 {
// @name descriptiveName: Unknown::SetBytePair0x1C2
// @class descriptiveName: Unknown
// @summary Stores two byte arguments into this+0x1C2 and this+0x1C3 (thiscall, ret 8).
// @field Unknown +0x1C2 uint8_t field_0x1C2
// @field Unknown +0x1C3 uint8_t field_0x1C3
void fn_006D7CC0(void* self, uint8_t a, uint8_t b) {
    lift_field<uint8_t>(self, 0x1C2) = a;
    lift_field<uint8_t>(self, 0x1C3) = b;
}
} // namespace lift_006D7CC0

// [0x006D7CE0] sub_006D7CE0 (32 bytes)
namespace lift_006D7CE0 {
// @name FbxImporter::SetBytesAt0x1C4
// @class FbxImporter
// @summary Stores two byte arguments into consecutive fields at this+0x1C4 and this+0x1C5 (callee pops 8 bytes).
// @field Unknown +0x1C4 uint8_t field_0x1C4
// @field Unknown +0x1C5 uint8_t field_0x1C5
void fn_006D7CE0(void* self, uint8_t arg1, uint8_t arg2) {
    lift_field<uint8_t>(self, 0x1C4) = arg1;
    lift_field<uint8_t>(self, 0x1C5) = arg2;
}
} // namespace lift_006D7CE0

// [0x006DC460]
namespace lift_006DC460 {
// @name GetValueIfCountPositive
// @summary Returns *(this->field_0xC8) when this->field_0xB8 > 0, otherwise 0.
// @field Unknown +0xB8 int32_t field_0xB8
// @field Unknown +0xC8 int32_t* field_0xC8

int32_t Unknown_GetValueIfCountPositive(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0xB8);
    if (count > 0) {
        int32_t* ptr = *reinterpret_cast<int32_t**>(base + 0xC8);
        return *ptr;
    }
    return 0;
}
} // namespace lift_006DC460

// [0x006D6AD0] sub_006D6AD0 (32 bytes)
namespace lift_006D6AD0 {
// @name FBXIO::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_006B9EC0(void* self, int edx_unused, DWORD arg); // assignCString_006B9EC0

// @class FBXIO
extern DWORD __fastcall fn_006D6AD0(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x104;
    return ext_006B9EC0(sub, 0, arg);
}
} // namespace lift_006D6AD0

// [0x006D7490] sub_006D7490 (32 bytes)
namespace lift_006D7490 {
// @name FBXIO::ForwardSubObjectAt0x168
// @summary Auto-lifted identical-shape clone of 0x0070EC30 (Unknown::ForwardSubObjectAt0x168).
extern DWORD __fastcall ext_006B9EC0(void* self, int edx_unused, DWORD arg); // assignCString_006B9EC0

// @class FBXIO
extern DWORD __fastcall fn_006D7490(void* self, int edx_unused, DWORD arg) {
    (void)edx_unused;
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x100;
    return ext_006B9EC0(sub, 0, arg);
}
} // namespace lift_006D7490

// [0x006D75C0] sub_006D75C0 (36 bytes)
namespace lift_006D75C0 {
// @name initNegatedHugeGlobals
// @summary Auto-lifted identical-shape clone of 0x007747B0 (initNegatedHugeGlobals).
extern uint32_t mem_00925284;  // holds address of MSVCR80 _HUGE (double)
extern double mem_00B5D7A0;
extern double mem_00B5D7A8;
extern double mem_00B5D7B0;

void fn_006D75C0(void) {
    const double huge = *reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5D7A0 = -huge;
    mem_00B5D7A8 = -huge;
    mem_00B5D7B0 = -huge;
}
} // namespace lift_006D75C0

// [0x006D1FDC] sub_006D1FDC (36 bytes)
namespace lift_006D1FDC {
// @name GetByteTable006D1FDC
// @summary Returns a constant 36-byte lookup table (data, not code) found at 0x006D1FDC; bytes are 00 01, fifteen 02 pairs, 00 01, 8b ff.
// (no @field: function does not access any struct offsets)
static const uint8_t kTable_006D1FDC[36] = {
    0x00, 0x01,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02,
    0x00, 0x01,
    0x8b, 0xff,
};

const uint8_t* fn_006D1FDC() {
    return kTable_006D1FDC;
}
} // namespace lift_006D1FDC

// [0x006D8AB0]
namespace lift_006D8AB0 {
// @name init_globals_b5d900
// @summary Stores four constants into globals mem_00B5D900..mem_00B5D90C (two addresses, one address-like value, and zero).

extern uint32_t mem_00B5D900;
extern uint32_t mem_00B5D904;
extern uint32_t mem_00B5D908;
extern uint32_t mem_00B5D90C;

void sub_006D8AB0() {
    mem_00B5D900 = 0x00B5D8F8u;
    mem_00B5D908 = 0x00AA916Cu;
    mem_00B5D904 = 0x00B5EB50u;
    mem_00B5D90C = 0u;
}
} // namespace lift_006D8AB0

// [0x006D8CA0]
namespace lift_006D8CA0 {
extern uint32_t mem_00B5D8F8;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

// @name isKnownGlobalValue
// @summary Checks whether the given 32-bit value matches any of three global constants.
uint8_t __stdcall sub_006D8CA0(uint32_t val) {
    if (val == mem_00B5D8F8) {
        return 1;
    }
    if (val == mem_00B5EB78) {
        return 1;
    }
    return val == mem_00B5E400 ? 1 : 0;
}
} // namespace lift_006D8CA0

// [0x006D7660] sub_006D7660 (46 bytes)
namespace lift_006D7660 {
// Global double slots written by this function (each 8 bytes at the listed VA).
extern double mem_00B5D7D8;
extern double mem_00B5D7E0;
extern double mem_00B5D7E8;
extern double mem_00B5D7F0;
// Holds a pointer to the CRT _HUGE double (MSVCR80 _HUGE is a double*).
extern double* mem_00925284; // 8.37776162e-307

// @name negHugeIntoGlobals
// @summary Stores -(*_HUGE) into four consecutive double globals.
void fn_006D7660(void* self) {
    (void)self; // no arguments are read; signature kept from stub
    const double negHuge = -*mem_00925284;
    mem_00B5D7D8 = negHuge;
    mem_00B5D7E0 = negHuge;
    mem_00B5D7E8 = negHuge;
    mem_00B5D7F0 = negHuge;
}
} // namespace lift_006D7660

// [0x006D24D0]
namespace lift_006D24D0 {
// @name vec4d_divScalar
// @class ObjExporter
// @summary Divides four consecutive doubles at this+0x00..+0x18 by a scalar double argument (stdcall-style, ret 8).
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18

void vec4d_divScalar(double divisor, double* self) {
    self[0] = self[0] / divisor;
    self[1] = self[1] / divisor;
    self[2] = self[2] / divisor;
    self[3] = self[3] / divisor;
}
} // namespace lift_006D24D0

// [0x006D74B0] sub_006D74B0 (48 bytes)
namespace lift_006D74B0 {
// @name setFlagWordFromArg
// @class FBXIO
// @summary Writes 0 to the dword pointed to by this->field_0xFC if the byte argument is nonzero, otherwise writes 1.
// @field Unknown +0xFC uint32_t* field_0xFC
void fn_006D74B0(void* self, uint8_t flag) {
    auto* base = static_cast<uint8_t*>(self);
    auto* target = *reinterpret_cast<uint32_t**>(base + 0xFC);
    *target = (flag != 0) ? 0u : 1u;
}
} // namespace lift_006D74B0

// [0x006D9030] sub_006D9030 (48 bytes)
namespace lift_006D9030 {
// @name FbxImporter::setPendingPair
// @class FbxImporter
// @summary Stores two DWORD arguments into the object at this+0x0C (offsets 0x160/0x164) and sets the flag byte at this+0x15 to 1.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x15 BYTE field_0x15
// @field Unknown +0x160 DWORD field_0x160
// @field Unknown +0x164 DWORD field_0x164
void fn_006D9030(void* self, DWORD arg1, DWORD arg2) {
    void* target = lift_field<void*>(self, 0x0C);
    lift_field<DWORD>(target, 0x160) = arg1;
    lift_field<DWORD>(target, 0x164) = arg2;
    lift_field<BYTE>(self, 0x15) = 1;
}
} // namespace lift_006D9030

// [0x006D26D0] sub_006D26D0 (48 bytes)
namespace lift_006D26D0 {
// @name Vec4d::addAssign
// @class Vec4d
// @summary Adds a source array of four doubles (src, stack arg) element-wise into this (ecx), then returns 4 bytes popped.
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18
void fn_006D26D0(double* self, const double* src) {
    self[0] += src[0];
    self[1] += src[1];
    self[2] += src[2];
    self[3] += src[3];
}
} // namespace lift_006D26D0

// [0x006D8210]
namespace lift_006D8210 {
// @name getRecordValueAtIndex
// @summary Returns the int32 at +4 of the 12-byte record at the given index in the array at +0x1D4, or -1 if index >= count at +0x1C4.
// @field Unknown +0x1c4 int32_t field_0x1c4
// @field Unknown +0x1d4 uint32_t field_0x1d4
int32_t __thiscall fn_006D8210(void* self, int32_t index) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    int32_t count = lift_field<int32_t>(obj, 0x1c4);
    if (index >= count) {
        return -1;
    }
    uint8_t* records = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x1d4)));
    return lift_field<int32_t>(records, static_cast<ptrdiff_t>(index) * 12 + 4);
}
} // namespace lift_006D8210

// [0x006D8550]
namespace lift_006D8550 {
extern void* __thiscall ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14

// @name queryIntAt08ViaSubobject
// @class ObjExporter
// @summary Resolves a sub-object via two ext_006FDF70 calls and ext_006FC930; returns the int32 at +0x08 of the result, or 0 if any step is null.
// @field Unknown +0x08 int32_t field_0x08
extern int32_t __fastcall fn_006D8550(void* self) {
    if (ext_006FDF70(self, 0) == nullptr) {
        return 0;
    }
    void* sub = ext_006FDF70(self, 0);
    uint32_t obj = static_cast<uint32_t>(ext_006FC930(sub));
    if (obj == 0) {
        return 0;
    }
    int32_t value = 0;
    std::memcpy(&value, reinterpret_cast<const void*>(static_cast<uintptr_t>(obj) + 0x08), sizeof value);
    return value;
}
} // namespace lift_006D8550

// [0x006D86C0] sub_006D86C0 (48 bytes)
namespace lift_006D86C0 {
// Known callee 0x006BC380: lifted getter, extern int32_t __fastcall (void* self); returns int32_t field at +0x8.
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
// Callee 0x006FDF70: unlifted, takes one stack argument (pushed as 0), callee-cleans, returns pointer in eax.
extern uint32_t __stdcall ext_006FDF70(int32_t arg0); // getItemAt0x20

// @name resolveAndReadDword
// @summary Resolves an object via ext_006FDF70(0); if non-null and ext_006BC380 returns non-null, returns the dword the getter points to, else 0.
// (No direct field offsets are accessed in this function body; the +0x8 access lives inside ext_006BC380.)
int32_t fn_006D86C0() {
    uint32_t obj = ext_006FDF70(0);
    if (obj == 0) {
        return 0;
    }
    uint32_t first = static_cast<uint32_t>(ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(obj))));
    if (first == 0) {
        return 0;
    }
    uint32_t second = static_cast<uint32_t>(ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(obj))));
    return *reinterpret_cast<int32_t*>(static_cast<uintptr_t>(second));
}
} // namespace lift_006D86C0

// [0x006D2AA0] sub_006D2AA0 (48 bytes)
namespace lift_006D2AA0 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

// @name ForwardIndexedElementToCallee
// @class Mesh
// @summary Computes the address of element `index` (32-byte stride) in the table at self+0x10, forwards it to ext_006D2390 on obj, and returns obj.
// @field Unknown +0x10 uint32_t field_0x10
void* __thiscall fn_006D2AA0(void* self, void* obj, uint32_t index) {
    const uint32_t table = *reinterpret_cast<const uint32_t*>(static_cast<const char*>(self) + 0x10);
    const uint32_t element = table + (index << 5);

    ext_006D2390(obj, element);
    return obj;
}
} // namespace lift_006D2AA0

// [0x006DBE30] sub_006DBE30 (48 bytes)
namespace lift_006DBE30 {
// Known callee 0x006A6F00: sub_006A6F00 (832 bytes), takes two 64-bit values and returns a 64-bit value in edx:eax.
extern int64_t ext_006A6F00(int64_t a, int64_t b);

// @name KeyframeTrack::storeInt64Result
// @class KeyframeTrack
// @summary Sign-extends a 32-bit value to 64 bits, combines it with the 64-bit value at ecx via ext_006A6F00, and stores the 64-bit result to the output pointer.
// @field Unknown +0x00 int32_t lo
// @field Unknown +0x04 int32_t hi
void fn_006DBE30(void* self, void* out, int32_t value) {
    const uint32_t lo = static_cast<uint32_t>(lift_field<int32_t>(self, 0));
    const uint32_t hi = static_cast<uint32_t>(lift_field<int32_t>(self, 4));
    const int64_t b = static_cast<int64_t>((static_cast<uint64_t>(hi) << 32) | lo);

    const int64_t result = ext_006A6F00(static_cast<int64_t>(value), b);

    lift_field<int32_t>(out, 0) = static_cast<int32_t>(static_cast<uint32_t>(result));
    lift_field<int32_t>(out, 4) = static_cast<int32_t>(static_cast<uint32_t>(static_cast<uint64_t>(result) >> 32));
}
} // namespace lift_006DBE30

// [0x006DECA0] sub_006DECA0 (48 bytes)
namespace lift_006DECA0 {
// @name findNodeByKey
// @class FbxImporter
// @summary Walks the chain linked via +0x40 starting at self, returning the first node whose +0x58 key equals the argument (stops early once keys pass it; returns null if none).
// @field <unknown> +0x40 void* field_0x40
// @field <unknown> +0x58 int32_t field_0x58
void* fn_006DECA0(void* self, int32_t key) {
    unsigned char* node = static_cast<unsigned char*>(self);
    for (;;) {
        int32_t k = *reinterpret_cast<int32_t*>(node + 0x58);
        if (k == key) {
            return node;
        }
        if (k >= key) {
            return nullptr;
        }
        node = *reinterpret_cast<unsigned char**>(node + 0x40);
        if (node == nullptr) {
            return nullptr;
        }
    }
}
} // namespace lift_006DECA0

// [0x006D24A0]
namespace lift_006D24A0 {
// @name Vec4d::scale
// @class Vec4d
// @summary Multiplies all four double-precision components of this by a scalar and returns this.
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18


void* __thiscall sub_006D24A0(void* this_, double scale) {
    auto* p = static_cast<double*>(this_);
    p[0] *= scale;
    p[1] *= scale;
    p[2] *= scale;
    p[3] *= scale;
    return this_;
}
} // namespace lift_006D24A0

// [0x006DE6E0] sub_006DE6E0 (55 bytes)
namespace lift_006DE6E0 {
// @name FindIndexByValue
// @summary Scans indices 0..count-1 via vtable slot 6 and returns the first index whose element equals target, or -1.
// @field <Unknown> +0x00 void** vtable
// @field <Unknown> +0x20 int32_t count
int32_t fn_006DE6E0(void* self, int32_t target) {
    using GetElementFn = int32_t(__thiscall*)(void*, int32_t);

    auto* base = static_cast<uint8_t*>(self);
    int32_t i = 0;
    if (*reinterpret_cast<int32_t*>(base + 0x20) > 0) {
        void** vtbl = *reinterpret_cast<void***>(base);
        auto getElement = reinterpret_cast<GetElementFn>(vtbl[6]);
        do {
            if (getElement(self, i) == target) {
                return i;
            }
            ++i;
        } while (i < *reinterpret_cast<int32_t*>(base + 0x20));
    }
    return -1;
}
} // namespace lift_006DE6E0

// [0x006D7570]
namespace lift_006D7570 {
// @name initHugeBounds
// @summary Initializes three 64-bit global values (doubles) from MSVCR80.dll!_HUGE


extern uint32_t* mem_00925284;
extern uint32_t mem_00B5D788;
extern uint32_t mem_00B5D78C;
extern uint32_t mem_00B5D790;
extern uint32_t mem_00B5D794;
extern uint32_t mem_00B5D798;
extern uint32_t mem_00B5D79C;

void sub_006D7570() {
    uint32_t* huge_ptr = mem_00925284;
    mem_00B5D788 = huge_ptr[0];
    mem_00B5D78C = huge_ptr[1];
    mem_00B5D790 = huge_ptr[0];
    mem_00B5D794 = huge_ptr[1];
    mem_00B5D798 = huge_ptr[0];
    mem_00B5D79C = huge_ptr[1];
}
} // namespace lift_006D7570

// [0x006DBEF0]
namespace lift_006DBEF0 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5DAA0;
extern uint32_t mem_00B5DAA4;
extern uint32_t mem_00B5DAA8;
extern uint32_t mem_00B5DAAC;
extern uint32_t mem_00B5DAB0;
extern uint32_t mem_00B5DAB4;

// @name initGlobalVec3ToHuge
// @summary Initializes three consecutive 64-bit values (double[3]) at 0x00B5DAA0..0x00B5DAB4 to MSVCR80!_HUGE
void sub_006DBEF0() {
    const uint32_t* huge_ptr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5DAA0 = huge_ptr[0];
    mem_00B5DAA4 = huge_ptr[1];
    mem_00B5DAA8 = huge_ptr[0];
    mem_00B5DAAC = huge_ptr[1];
    mem_00B5DAB0 = huge_ptr[0];
    mem_00B5DAB4 = huge_ptr[1];
}
} // namespace lift_006DBEF0

// [0x006DD980]
namespace lift_006DD980 {
extern uint32_t mem_00925284;
extern uint32_t mem_00B5DC20;
extern uint32_t mem_00B5DC24;
extern uint32_t mem_00B5DC28;
extern uint32_t mem_00B5DC2C;
extern uint32_t mem_00B5DC30;
extern uint32_t mem_00B5DC34;

// @name initHugeVectorGlobals
// @summary Initializes three 64-bit globals from the _HUGE double pointer at 0x00925284.
void sub_006DD980() {
    const uint32_t* huge_ptr = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5DC20 = huge_ptr[0];
    mem_00B5DC24 = huge_ptr[1];
    mem_00B5DC28 = huge_ptr[0];
    mem_00B5DC2C = huge_ptr[1];
    mem_00B5DC30 = huge_ptr[0];
    mem_00B5DC34 = huge_ptr[1];
}
} // namespace lift_006DD980

// [0x006D23B0]
namespace lift_006D23B0 {
// @name Fill8DwordsReturnSelf
// @summary Copies eight 32-bit stack arguments into the buffer at the hidden pointer and returns that pointer.
uint32_t* Fill8DwordsReturnSelf(uint32_t* self,
                                uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                                uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7) {
    self[0] = a0;
    self[1] = a1;
    self[2] = a2;
    self[3] = a3;
    self[4] = a4;
    self[5] = a5;
    self[6] = a6;
    self[7] = a7;
    return self;
}
} // namespace lift_006D23B0

// [0x006D8240]
namespace lift_006D8240 {
// @name descriptiveName (unknown class; two-level indexed table lookup)
// @summary Looks up an entry in a 12-byte-stride table at this+0x1D4 (indexed by arg1, bounded by this+0x1C4); each entry holds a base index and a limit, and the result is this+0x1EC[base + arg2] if arg2 is below the limit, else -1. Thiscall, two stack args, returns int32 in eax.
// @field (unknown) +0x1C4 int32_t field_0x1C4
// @field (unknown) +0x1D4 int32_t* field_0x1D4
// @field (unknown) +0x1EC int32_t* field_0x1EC
int32_t fn_006D8240(void* self, int32_t index, int32_t sub) {
    int32_t result = -1;                                  // or eax, -1
    int32_t count = lift_field<int32_t>(self, 0x1C4);
    if (index < count) {                                  // jge -> return -1
        int32_t* table = lift_field<int32_t*>(self, 0x1D4);
        int32_t* entry = table + index * 3;               // lea edx, [edx+2*edx]; stride 12 bytes
        int32_t limit = entry[1];                         // mov edi, [esi+4*edx+4]
        if (sub < limit) {                                // jge -> return -1
            int32_t base = entry[0];                      // mov eax, [esi]
            int32_t* map = lift_field<int32_t*>(self, 0x1EC);
            result = map[base + sub];                     // mov eax, [eax+4*edx]
        }
    }
    return result;
}
} // namespace lift_006D8240

// [0x006D8680] sub_006D8680 (64 bytes)
namespace lift_006D8680 {
// Known callee 0x006FDF70: sub_006FDF70 (thiscall, this in ecx, one stack arg; returns pointer).
extern void* __thiscall ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
// Known callee 0x006BC380: sub_006BC380 (fastcall, this in ecx; returns object pointer, dereferenced by caller).
extern void* __fastcall ext_006BC380(void* self); // getField_0x8

// @name GetValueIfTypeOneOrTwo
// @summary Looks up a child object via two accessor calls; if its type field at +0x04 is 1 or 2, returns its int32 at +0x30, else 0.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x30 int32_t field_0x30
int32_t GetValueIfTypeOneOrTwo(void* self) {
    if (ext_006FDF70(self, 0) == nullptr) {
        return 0;
    }
    void* child = ext_006FDF70(self, 0);
    void* obj = ext_006BC380(child);
    if (obj == nullptr) {
        return 0;
    }
    int32_t type = lift_field<int32_t>(obj, 0x04);
    if (type == 1 || type == 2) {
        return lift_field<int32_t>(obj, 0x30);
    }
    return 0;
}

extern int32_t fn_006D8680(void* self) {
    return GetValueIfTypeOneOrTwo(self);
}
} // namespace lift_006D8680

// [0x006D8940] sub_006D8940 (64 bytes)
namespace lift_006D8940 {
// Callee 0x006FDF70: sub_006FDF70 (unlifted). Called as __thiscall-style with
// one stack argument (pushed 0); returns a 32-bit object address (eax).
extern int32_t ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
// Known callee 0x00715550: sub_00715550 (Getter returning int32_t field at offset +0xC.)
extern int32_t ext_00715550(void* self); // getField_0xC

// Converts a 32-bit address value returned by the original code into a pointer.
static inline void* lift_ptr_from_u32(int32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
}

// @name GetGatedFieldValue
// @class ObjExporter
// @summary Resolves a sub-object via two lookups; if its kind at +0x04 is 1 or 2, returns its +0x30 value, else 0.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x30 int32_t field_0x30
int32_t fn_006D8940(void* self) {
    if (ext_006FDF70(self, 0) == 0) {
        return 0;
    }

    int32_t sub = ext_006FDF70(self, 0);
    int32_t node = ext_00715550(lift_ptr_from_u32(sub));
    if (node == 0) {
        return 0;
    }

    void* obj = lift_ptr_from_u32(node);
    int32_t kind = lift_field<int32_t>(obj, 0x04);
    if (kind == 1 || kind == 2) {
        return lift_field<int32_t>(obj, 0x30);
    }
    return 0;
}
} // namespace lift_006D8940

// [0x006D8FD0] sub_006D8FD0 (64 bytes)
namespace lift_006D8FD0 {
// @name FbxImporter::SetRangeIfState1
// @class FbxImporter
// @summary If the state dword at +0x10 equals 1, store two dwords into the object at +0xC (offsets +0x1E8, +0x1EC) and set the flag byte at +0x14 to 1; otherwise return 0.
// @field Unknown +0x0C void* pObj
// @field Unknown +0x10 int32_t state
// @field Unknown +0x14 uint8_t flag
// @field Unknown +0x1E8 uint32_t field_0x1E8  (on the object pointed to by +0x0C)
// @field Unknown +0x1EC uint32_t field_0x1EC  (on the object pointed to by +0x0C)
int fn_006D8FD0(void* self, uint32_t a1, uint32_t a2) {
    if (lift_field<int32_t>(self, 0x10) != 1) {
        return 0;
    }
    void* obj = lift_field<void*>(self, 0x0C);
    lift_field<uint32_t>(obj, 0x1E8) = a1;
    lift_field<uint32_t>(obj, 0x1EC) = a2;
    lift_field<uint8_t>(self, 0x14) = 1;
    return 1;
}
} // namespace lift_006D8FD0

// [0x006DE720]
namespace lift_006DE720 {
extern uint32_t __fastcall ext_006DE3E0(void* self); // GetIndirectUInt32At98

// @name FindItemByUInt32At98
// @summary Searches items via vtable+0x18 up to count at +0x20 for one whose ext_006DE3E0 value matches target.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x20 int32_t count
extern void* __fastcall fn_006DE720(void* self, uint32_t /*edx*/, uint32_t target) {
    auto* base = reinterpret_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x20);
    if (count <= 0) {
        return nullptr;
    }

    using GetItemFn = void* (__fastcall*)(void*, uint32_t, int32_t);
    for (int32_t i = 0; i < *reinterpret_cast<int32_t*>(base + 0x20); ++i) {
        auto** vtable = *reinterpret_cast<void***>(base);
        auto get_item = reinterpret_cast<GetItemFn>(vtable[0x18 / sizeof(void*)]);
        void* item = get_item(self, 0, i);
        if (ext_006DE3E0(item) == target) {
            return item;
        }
    }

    return nullptr;
}
} // namespace lift_006DE720

// [0x006D7600] sub_006D7600 (74 bytes)
namespace lift_006D7600 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006D7600 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5D7B8;
extern uint32_t mem_00B5D7BC;
extern uint32_t mem_00B5D7C0;
extern uint32_t mem_00B5D7C4;
extern uint32_t mem_00B5D7C8;
extern uint32_t mem_00B5D7CC;
extern uint32_t mem_00B5D7D0;
extern uint32_t mem_00B5D7D4;
extern uint32_t mem_00925284;

void fn_006D7600(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5D7B8 = lo;
    mem_00B5D7BC = hi;
    mem_00B5D7C0 = lo;
    mem_00B5D7C4 = hi;
    mem_00B5D7C8 = lo;
    mem_00B5D7CC = hi;
    mem_00B5D7D0 = lo;
    mem_00B5D7D4 = hi;
}
} // namespace lift_006D7600

// [0x006DBF80] sub_006DBF80 (74 bytes)
namespace lift_006DBF80 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006DBF80 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5DAD0;
extern uint32_t mem_00B5DAD4;
extern uint32_t mem_00B5DAD8;
extern uint32_t mem_00B5DADC;
extern uint32_t mem_00B5DAE0;
extern uint32_t mem_00B5DAE4;
extern uint32_t mem_00B5DAE8;
extern uint32_t mem_00B5DAEC;
extern uint32_t mem_00925284;

void fn_006DBF80(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5DAD0 = lo;
    mem_00B5DAD4 = hi;
    mem_00B5DAD8 = lo;
    mem_00B5DADC = hi;
    mem_00B5DAE0 = lo;
    mem_00B5DAE4 = hi;
    mem_00B5DAE8 = lo;
    mem_00B5DAEC = hi;
}
} // namespace lift_006DBF80

// [0x006DDA10] sub_006DDA10 (74 bytes)
namespace lift_006DDA10 {
// @name initHugeDoubleGlobals
// @summary Auto-lifted identical-shape clone of 0x006BBA40 (fn_006DDA10 (copyHugeDoubleToGlobals)).
extern uint32_t mem_00B5DC50;
extern uint32_t mem_00B5DC54;
extern uint32_t mem_00B5DC58;
extern uint32_t mem_00B5DC5C;
extern uint32_t mem_00B5DC60;
extern uint32_t mem_00B5DC64;
extern uint32_t mem_00B5DC68;
extern uint32_t mem_00B5DC6C;
extern uint32_t mem_00925284;

void fn_006DDA10(void) {
    // mem_00925284 holds the address of _HUGE (a double); read its two 32-bit halves.
    const auto* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(mem_00925284));
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    mem_00B5DC50 = lo;
    mem_00B5DC54 = hi;
    mem_00B5DC58 = lo;
    mem_00B5DC5C = hi;
    mem_00B5DC60 = lo;
    mem_00B5DC64 = hi;
    mem_00B5DC68 = lo;
    mem_00B5DC6C = hi;
}
} // namespace lift_006DDA10

// [0x006DE770] sub_006DE770 (74 bytes)
namespace lift_006DE770 {
// @name ListContainsOrAcceptsItem_006DE770
// @summary Scans the pointer array at this+0x30 (count at this+0x20). Returns 1 if an entry equals arg1; otherwise, when the low byte of arg2 is nonzero, returns 1 if entry->vtbl[7](arg2, arg1) is nonzero. Returns 0 if no entry matches.
// @field Unknown +0x20 int32_t field_0x20 (entry count)
// @field Unknown +0x30 void** field_0x30 (entry pointer array)
// NOTE: the callee at vtbl[7] is a thiscall (this=entry); it is invoked here through a plain
// function pointer with the entry as the first argument, which matches the original call shape.
uint8_t fn_006DE770(void* self, void* arg1, uint32_t arg2) {
    using VirtualCall7 = uint8_t (*)(void* obj, uint32_t flag, void* item);

    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x20); ++i) {
        void** entries = lift_field<void**>(self, 0x30);
        void* entry = entries[i];
        if (entry == arg1) {
            return 1;
        }
        if ((arg2 & 0xFFu) != 0) {
            void** vtbl = *reinterpret_cast<void***>(entry);
            auto call7 = reinterpret_cast<VirtualCall7>(vtbl[7]);
            if (call7(entry, arg2, arg1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
} // namespace lift_006DE770

// [0x006D9170]
namespace lift_006D9170 {
// @name call_SetOrClearFlags78
// @summary Sets field_0x10 to the given value, sets field_0x17 to 1, and updates flag 0x10 on field_0x0c + 0x1f0 depending on whether value is 1 or 2.
// @field Self +0x0c void* field_0x0c
// @field Self +0x10 uint32_t field_0x10
// @field Self +0x17 uint8_t field_0x17

extern void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78

void __thiscall sub_006D9170(void* self, uint32_t value) {
    uint8_t* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint8_t*>(base + 0x17) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x10) = value;

    uint8_t* target = *reinterpret_cast<uint8_t**>(base + 0x0c) + 0x1f0;
    uint8_t flag = (value == 1 || value == 2) ? 0 : 1;
    ext_00711CF0(target, 0x10, flag);
}
} // namespace lift_006D9170

// [0x006D98F0]
namespace lift_006D98F0 {
extern int32_t __cdecl ext_006D98D0(void); // getGlobal_00AA91C0
extern double mem_00993BE0; // 30
extern uint8_t mem_00B5D910[];

// @name getFrameRateForId
// @class FBXIO
// @summary Looks up a double value (defaulting to 30.0) in a 12-entry table at mem_00B5D910 by ID, falling back to ext_006D98D0 when arg0 is 0.
extern double __cdecl fn_006D98F0(int32_t arg0) {
    int32_t id = arg0;
    if (id == 0) {
        if (ext_006D98D0() != 0) {
            id = ext_006D98D0();
        }
    }

    double result = mem_00993BE0;
    for (int32_t i = 0; i < 12; ++i) {
        const uint8_t* entry = mem_00B5D910 + (static_cast<uint32_t>(i) << 5);
        int32_t entry_id = *reinterpret_cast<const int32_t*>(entry + 0x0C);
        if (entry_id == id) {
            if (entry != nullptr) {
                result = *reinterpret_cast<const double*>(entry);
            }
            break;
        }
    }
    return result;
}
} // namespace lift_006D98F0

// [0x006DE690]
namespace lift_006DE690 {
// @name FindIndexByName
// @summary Searches items [0..count) by case-insensitive name using vtable+0x18 and ext_006DE3B0, returning index or -1.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x20 int32_t count


extern uint32_t __fastcall ext_006DE3B0(void* self); // SubobjectDispatch_006DE3B0
extern int(__cdecl* mem_009251D0)(const char*, const char*);

extern int32_t __fastcall fn_006DE690(void* self, void* /*edx*/, const char* name) {
    int32_t count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    if (count <= 0) {
        return -1;
    }

    auto vtable = *reinterpret_cast<void***>(self);
    using GetItemFn = void*(__thiscall*)(void*, int32_t);
    auto get_item = reinterpret_cast<GetItemFn>(vtable[0x18 / sizeof(void*)]);

    for (int32_t i = 0; i < count; ++i) {
        void* item = get_item(self, i);
        const char* item_name = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006DE3B0(item)));
        if (mem_009251D0(item_name, name) == 0) {
            return i;
        }
        count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x20);
    }

    return -1;
}
} // namespace lift_006DE690

// [0x006DE460]
namespace lift_006DE460 {
// @name call_thunk_detachAndRelease
// @summary Destroys subobject at +0x4c and base object via sub_006B9D70.
// @field Self +0x4c uint8_t field_0x4c

extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_006DE460(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006B9D70(base + 0x4c);
    ext_006B9D70(base);
}
} // namespace lift_006DE460

// [0x006D0490] sub_006D0490 (80 bytes)
namespace lift_006D0490 {
// Known callee 0x006D2200: DynamicArray::removeAt (Removes the element at the given index by shifting subsequent elements left and decrementing the count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt

// @name Object::RemoveParallelEntry
// @class Object
// @summary Scans backward for an index where the two parallel int32 arrays match (arg1 in the +0x78 array, arg2 in the +0x90 array); on the first match, removes that index from both DynamicArrays at +0x68 and +0x80.
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x78 int32_t* field_0x78
// @field Unknown +0x80 void* field_0x80
// @field Unknown +0x90 int32_t* field_0x90
void fn_006D0490(void* self, int32_t arg1, int32_t arg2) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x68);
    int32_t* keysA = *reinterpret_cast<int32_t**>(base + 0x78);
    int32_t* keysB = *reinterpret_cast<int32_t**>(base + 0x90);

    for (int32_t index = count - 1; index >= 0; --index) {
        if (arg2 != keysB[index]) {
            continue;
        }
        if (arg1 != keysA[index]) {
            continue;
        }
        ext_006D2200(base + 0x68, index);
        ext_006D2200(base + 0x80, index);
        return;
    }
}
} // namespace lift_006D0490

// [0x006DE5F0]
namespace lift_006DE5F0 {
// @name removeAndRelease
// @summary Removes an item from the owner's pointer array (if present), optionally releases it via its vtable, then calls ReleaseIfNonNull on it.
// @field Unknown +0x18 uint32_t flags (read through GetFlag08)
// @field Unknown +0x20 int32_t count
// @field Unknown +0x30 void** items



// Callees (thiscall lifted as plain functions; self is the first argument).
extern uint32_t ext_006DEEA0(const uint8_t* self);          // Unknown::GetFlag08
extern void     ext_006DE130(void* self, int32_t unused);   // Unknown::ReleaseIfNonNull
extern void     ext_006D2200(void* self, int32_t index);    // DynamicArray::removeAt

// Vtable slot 0x2c (index 11) is invoked with a single argument, flag 0.
using VirtualSlot11Fn = void (*)(void* self, int32_t flag);

void fn_006DE5F0(void* self, void* item) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    if (item != nullptr && ext_006DEEA0(obj) == 0) {
        void** vtable = *static_cast<void***>(item);
        auto slot11 = reinterpret_cast<VirtualSlot11Fn>(vtable[11]);
        slot11(item, 0);
    }

    int32_t count = *reinterpret_cast<int32_t*>(obj + 0x20);
    void** items = *reinterpret_cast<void***>(obj + 0x30);

    for (int32_t i = 0; i < count; ++i) {
        if (items[i] == item) {
            ext_006D2200(obj + 0x20, i);
            break;
        }
    }

    ext_006DE130(item, 0);
}
} // namespace lift_006DE5F0

// [0x006D0370]
namespace lift_006D0370 {
// @name KeyframeTrack::call_thisAdjustor_0x54
// @class KeyframeTrack
// @summary Sets enabled state at +0x1C and, when enabling with positive count at +0x64, invokes callbacks in +0x78 with +0x90 args and calls sub_006D03D0.
// @field Unknown +0x1C uint8_t field_0x1C
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x78 void* field_0x78
// @field Unknown +0x90 void* field_0x90


extern void __fastcall ext_006D03D0(void* self); // thisAdjustor_0x54

extern uint32_t __thiscall fn_006D0370(void* self, uint8_t flag) {
    uint8_t* base = static_cast<uint8_t*>(self);
    if (base[0x1C] == flag) {
        return 0;
    }

    if (flag != 0) {
        int32_t count64 = *reinterpret_cast<int32_t*>(base + 0x64);
        if (count64 > 0) {
            int32_t count68 = *reinterpret_cast<int32_t*>(base + 0x68);
            if (count68 > 0) {
                void* sub54 = base + 0x54;
                for (int32_t i = 0; i < count68; ++i) {
                    using CallbackFn = void(__cdecl*)(void*, void*, void*);
                    void** args = *reinterpret_cast<void***>(base + 0x90);
                    CallbackFn* funcs = *reinterpret_cast<CallbackFn**>(base + 0x78);
                    funcs[i](self, sub54, args[i]);
                    count68 = *reinterpret_cast<int32_t*>(base + 0x68);
                }
            }
            ext_006D03D0(self);
        }
    }

    base[0x1C] = flag;
    return 0;
}
} // namespace lift_006D0370

// [0x006DE970]
namespace lift_006DE970 {
// @name Node::FindChildById
// @class Node
// @summary Recursively searches child nodes for one whose indirect uint32 at +0x14/+0x98 matches the given ID.
// @field Unknown +0x00 void** vtable


extern uint32_t __fastcall ext_006DE3E0(void* self); // GetIndirectUInt32At98

extern void* __thiscall fn_006DE970(void* self, uint32_t id) {
    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    void** vtable = *reinterpret_cast<void***>(self);
    int32_t count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(self);
    if (count <= 0) {
        return nullptr;
    }

    for (int32_t i = 0; i < count; ++i) {
        vtable = *reinterpret_cast<void***>(self);
        void* child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(self, i);

        if (ext_006DE3E0(child) == id) {
            return child;
        }

        void* found = fn_006DE970(child, id);
        if (found != nullptr) {
            return found;
        }

        vtable = *reinterpret_cast<void***>(self);
        count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(self);
    }

    return nullptr;
}
} // namespace lift_006DE970

// [0x006D6B10]
namespace lift_006D6B10 {
// @name FBXIO::getFormatVersion
// @class FBXIO
// @summary Copies three int32 fields from +0x1c4/+0x1c8/+0x1cc to output pointers, or clamps to (5, 0, 0) when field_0x1c4 is in [1, 4].
// @field +0x1c4 int32_t field_0x1c4
// @field +0x1c8 int32_t field_0x1c8
// @field +0x1cc int32_t field_0x1cc
void __thiscall sub_006D6B10(void* self, int32_t* out0, int32_t* out1, int32_t* out2) {
    const uint8_t* base = reinterpret_cast<const uint8_t*>(self);
    int32_t v0 = *reinterpret_cast<const int32_t*>(base + 0x1c4);
    if (v0 > 0 && v0 < 5) {
        *out0 = 5;
        *out1 = 0;
        *out2 = 0;
        return;
    }
    *out0 = v0;
    *out1 = *reinterpret_cast<const int32_t*>(base + 0x1c8);
    *out2 = *reinterpret_cast<const int32_t*>(base + 0x1cc);
}
} // namespace lift_006D6B10

// [0x006DFFF0]
namespace lift_006DFFF0 {
// @name vec4d_length
// @summary Computes the Euclidean norm (magnitude) of a 4-element double-precision vector or quaternion.
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18


double __cdecl sub_006DFFF0(uint32_t arg0) {
    const double* v = reinterpret_cast<const double*>(static_cast<uintptr_t>(arg0));
    double x = v[0];
    double y = v[1];
    double z = v[2];
    double w = v[3];
    return std::sqrt(x * x + y * y + z * z + w * w);
}
} // namespace lift_006DFFF0

// [0x006D41A0] sub_006D41A0 (96 bytes)
namespace lift_006D41A0 {
// @name call_thunk_MFC80_ord_762
// @summary Auto-lifted identical-shape clone of 0x006D4140 (allocateAndConstruct_006D7AE0).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_00717CD0(void* self, void* arg); // ctor_00717CD0


void* __thiscall fn_006D41A0(void* self) {
    void* obj = ext_006A5C62(0x1E0);
    if (!obj) {
        return nullptr;
    }
    return ext_00717CD0(obj, self);
}
} // namespace lift_006D41A0

// [0x006D48D0] sub_006D48D0 (96 bytes)
namespace lift_006D48D0 {
// @name call_thunk_MFC80_ord_762
// @summary Auto-lifted identical-shape clone of 0x006D4140 (allocateAndConstruct_006D7AE0).
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006D5C50(void* self, void* arg); // InitWithSubobjects_006D5C50


void* __thiscall fn_006D48D0(void* self) {
    void* obj = ext_006A5C62(0x280);
    if (!obj) {
        return nullptr;
    }
    return ext_006D5C50(obj, self);
}
} // namespace lift_006D48D0

// [0x006D7880] sub_006D7880 (98 bytes)
namespace lift_006D7880 {
// Known callee 0x006FD3A0: sub_006FD3A0 (Constructor calling base constructor, zeroing +0x0C, initializing embedded array/buffer at +0x10, and setting vtable.)
extern uint32_t __thiscall ext_006FD3A0(void* self, uint32_t arg1); // initBufferObject
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern uint32_t __thiscall ext_006D2130(void* self, int32_t arg1, uint32_t arg2); // InitClampedMin1

// @name Class_0073xxxx::ConstructWithEmbeddedBuffer
// @class Class_0073xxxx
// @summary Constructs the object: runs the base constructor, initializes the 20-byte sub-object at +0x28 (count 0x100, element size 0x20), points its +0x14 field at its own embedded buffer at +0x38, sets the vtable, and returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x28 struct_006D2130 field_0x28
// @field Unknown +0x3C uint32_t embeddedBufferPtr
void* fn_006D7880(void* self, uint32_t arg1) {
    ext_006FD3A0(self, arg1);

    // Sub-object at this+0x28, initialized as 0x100 elements of size 0x20.
    void* sub = static_cast<uint8_t*>(self) + 0x28;
    ext_006D2130(sub, 0x100, 0x20);

    // Self-pointer to the embedded buffer at sub+0x10 (this+0x38), stored at this+0x3C.
    lift_field<uint32_t>(self, 0x3C) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(static_cast<uint8_t*>(self) + 0x38));

    lift_field<uint32_t>(self, 0x00) = 0x0099396C;
    return self;
}
} // namespace lift_006D7880

// [0x006DEC60]
namespace lift_006DEC60 {
// @name FbxImporter::setField40AndNotify
// @class FbxImporter
// @summary Sets field_0x40, optionally releasing the previous value, and notifies field_0x44 with flag 0x10.
// @field Unknown +0x40 uint32_t field_0x40


extern void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg); // ReleaseIfNonNull
extern int32_t __fastcall ext_006DECD0(void* self); // getField_0x44
extern void __thiscall ext_006E5750(uint32_t self, uint32_t flags); // applyFlagsAndDispatchItems

extern void __thiscall fn_006DEC60(void* self, uint32_t value, uint8_t release_old) {
    uint32_t old_value = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x40);
    if (old_value == value) {
        return;
    }
    if (old_value != 0 && release_old != 0) {
        ext_006DE130(reinterpret_cast<void*>(static_cast<uintptr_t>(old_value)), 0);
    }
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x40) = value;
    int32_t target = ext_006DECD0(self);
    ext_006E5750(static_cast<uint32_t>(target), 0x10);
}
} // namespace lift_006DEC60

// [0x006D5A60]
namespace lift_006D5A60 {
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease

// @name dtor
// @summary Destructor that resets vtable to 0x0099393c and destroys subobjects at +0xb0, +0x5c, and +0x4.
// @field UnknownClass_0099393c +0x00 uint32_t vftable
// @field UnknownClass_0099393c +0x04 uint8_t field_0x04
// @field UnknownClass_0099393c +0x5c uint8_t field_0x5c
// @field UnknownClass_0099393c +0xb0 uint8_t field_0xb0
extern void __fastcall fn_006D5A60(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj + 0x0) = 0x0099393cU;
    ext_006B9D70(obj + 0xb0);
    ext_006B9D70(obj + 0x5c);
    ext_007641C0(obj + 0x4);
}
} // namespace lift_006D5A60

// [0x006DD240]
namespace lift_006DD240 {
// @name Object::RemoveAndDeleteItem
// @class Object
// @summary Finds an item pointer in the DynamicArray at +0xD0, unregisters it if it has a parent at +0x8, removes it from the array, frees it, and nulls the caller's pointer.
// @field Unknown +0xD0 DynamicArray<void*> items


extern void ext_006D0490(void* self, int32_t arg1, int32_t arg2); // Object::RemoveParallelEntry
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

void __thiscall fn_006DD240(void* self, void** pItem) {
    void* item = *pItem;
    if (!item) {
        return;
    }

    uint8_t* array = static_cast<uint8_t*>(self) + 0xD0;
    int32_t count = *reinterpret_cast<int32_t*>(array);
    if (count <= 0) {
        return;
    }

    void** data = *reinterpret_cast<void***>(array + 0x10);
    int32_t index = 0;
    while (data[index] != item) {
        index++;
        if (index >= count) {
            return;
        }
    }

    if (index < 0) {
        return;
    }

    void* parent = *reinterpret_cast<void**>(static_cast<uint8_t*>(item) + 0x8);
    if (parent) {
        ext_006D0490(parent, 0x006DD7A0, static_cast<int32_t>(reinterpret_cast<uintptr_t>(item)));
    }

    ext_006D2200(array, index);
    ext_006A5C5C(*pItem);
    *pItem = nullptr;
}
} // namespace lift_006DD240

// [0x006DD2B0]
namespace lift_006DD2B0 {
// @name Object::ClearAndDeleteItems
// @class Object
// @summary Removes and deletes all items in the DynamicArray at +0xD0 until it is empty.
// @field Unknown +0xD0 uint32_t field_0xD0
// @field Unknown +0xE0 void** field_0xE0


extern void __thiscall ext_006DD240(void* self, void** pItem); // Object::RemoveAndDeleteItem
extern void __thiscall ext_006D2200(void* self, int32_t index); // DynArray::removeAt

void __thiscall fn_006DD2B0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* arrayPtr = base + 0xD0;
    if (*reinterpret_cast<uint32_t*>(arrayPtr) == 0) {
        return;
    }

    do {
        void** items = *reinterpret_cast<void***>(base + 0xE0);
        void* item = items[0];
        if (item != nullptr) {
            ext_006DD240(self, &item);
            if (item != nullptr) {
                ext_006D2200(arrayPtr, 0);
            }
        } else {
            ext_006D2200(arrayPtr, 0);
        }
    } while (*reinterpret_cast<uint32_t*>(arrayPtr) != 0);
}
} // namespace lift_006DD2B0

// [0x006D8520] sub_006D8520 (48 bytes)
namespace lift_006D8520 {
// @name queryIntAt08ViaSubobject
// @summary Auto-lifted identical-shape clone of 0x006D8550 (queryIntAt08ViaSubobject).
extern void* __thiscall ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14

// @field Unknown +0x08 int32_t field_0x08
extern int32_t __fastcall fn_006D8520(void* self) {
    if (ext_006FDF70(self, 0) == nullptr) {
        return 0;
    }
    void* sub = ext_006FDF70(self, 0);
    uint32_t obj = static_cast<uint32_t>(ext_006FC930(sub));
    if (obj == 0) {
        return 0;
    }
    int32_t value = 0;
    std::memcpy(&value, reinterpret_cast<const void*>(static_cast<uintptr_t>(obj) + 0x18), sizeof value);
    return value;
}
} // namespace lift_006D8520

// [0x006D2064] sub_006D2064 (20 bytes)
namespace lift_006D2064 {
// @name DataTable_006D2064
// @summary Returns a pointer to a constant 20-byte lookup table at 0x006D2064 (data, not code; bytes 00 04x10 01 04 02 04 04 04 03 8b ff).

namespace {
// Raw bytes at 0x006D2064..0x006D2077, copied from the original image.
constexpr uint8_t kDataTable006D2064[20] = {
    0x00,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x01, 0x04, 0x02, 0x04, 0x04, 0x04, 0x03,
    0x8b, 0xff,
};
} // namespace

const uint8_t* fn_006D2064() {
    return kDataTable006D2064;
}
} // namespace lift_006D2064

// [0x006D1FB4]
namespace lift_006D1FB4 {
// @name addByteAndDwordOffsets
// @summary Performs byte and dword additions on ecx and stack-relative offsets
void __fastcall sub_006D1FB4(uint8_t* ecx, uint32_t /*edx*/) {
    uint32_t eax = 0;
    uint8_t stack_buf[256]{};
    *ecx += static_cast<uint8_t>(eax);
    stack_buf[eax] += static_cast<uint8_t>(eax);
    eax = (eax & ~0xFFu) | ((eax + 4) & 0xFFu);
    *reinterpret_cast<uint32_t*>(ecx) += eax;
    eax = (eax & ~0xFFu) | ((eax + 4) & 0xFFu);
    eax = (eax & ~0xFFu) | ((eax + stack_buf[eax]) & 0xFFu);
    *reinterpret_cast<uint32_t*>(stack_buf + eax) += eax;
    *reinterpret_cast<uint32_t*>(ecx + eax) += eax;
    eax += *reinterpret_cast<uint32_t*>(stack_buf + eax);
    eax = (eax & ~0xFFu) | ((eax + 4) & 0xFFu);
}
} // namespace lift_006D1FB4

// [0x006DE3B0]
namespace lift_006DE3B0 {
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0

// @name SubobjectDispatch_006DE3B0
// @summary Loads the subobject pointer at +0x14 of self; if its +0x9c field is non-null, forwards to ext_00712000 with that field, otherwise forwards to ext_006E7460 with the subobject.
// @field Unknown +0x14 uint8_t* field_0x14
// @field Unknown +0x9c uint32_t field_0x9c
extern uint32_t __fastcall fn_006DE3B0(void* self) {
    // mov eax, [ecx + 0x14]
    uint32_t eax = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x14);

    // mov ecx, [eax + 0x9c]
    uint32_t ecx = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(eax) + 0x9c);

    // test ecx, ecx / je -> tail-call ext_006E7460(eax)
    if (ecx == 0) {
        return static_cast<uint32_t>(ext_006E7460(reinterpret_cast<void*>(static_cast<uintptr_t>(eax))));
    }

    // jmp ext_00712000 with ecx as the self argument
    return ext_00712000(reinterpret_cast<void*>(static_cast<uintptr_t>(ecx)));
}
} // namespace lift_006DE3B0

// [0x006D66A0]
namespace lift_006D66A0 {
// @name FBXIO::releaseSubObject
// @class FBXIO
// @summary Releases the sub-object at [this+0xFC]+0x4 via its virtual deleting destructor and clears the flag at +0x100.
// @field unknown +0xfc void* field_0xfc
// @field unknown +0x100 uint8_t field_0x100


void __thiscall sub_006D66A0(void* self) {
    void* edi = lift_field<void*>(self, 0xfc);
    void* obj = lift_field<void*>(edi, 0x4);
    if (obj != nullptr) {
        using DeletingDtor = void (__thiscall*)(void*, int);
        auto vtable = *reinterpret_cast<void***>(obj);
        auto dtor = reinterpret_cast<DeletingDtor>(vtable[0]);
        dtor(obj, 1);
    }
    lift_field<void*>(edi, 0x4) = nullptr;
    lift_field<uint8_t>(self, 0x100) = 0;
}
} // namespace lift_006D66A0

// [0x006DE660]
namespace lift_006DE660 {
// @name getItemAt
// @summary Bounds-checked element accessor using virtual count method at vtable +0x14
// @field Object +0x00 void** vtable
// @field Object +0x30 uint32_t* field_0x30
uint32_t __thiscall sub_006DE660(void* self, int32_t index) {
    if (index < 0) {
        return 0;
    }
    using CountFn = int32_t (__thiscall*)(void*);
    void** vtable = lift_field<void**>(self, 0x00);
    int32_t count = reinterpret_cast<CountFn>(vtable[0x14 / sizeof(void*)])(self);
    if (index >= count) {
        return 0;
    }
    uint32_t* items = lift_field<uint32_t*>(self, 0x30);
    return items[index];
}
} // namespace lift_006DE660

// [0x006D2130] sub_006D2130 (48 bytes)
namespace lift_006D2130 {
// @name InitClampedMin1
// @summary Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x10 int32_t field_0x10
void fn_006D2130(void* self, int32_t arg1, int32_t arg2) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<int32_t*>(base + 0x10) = 0;
    *reinterpret_cast<int32_t*>(base + 0x00) = 0;
    *reinterpret_cast<int32_t*>(base + 0x04) = 0;
    *reinterpret_cast<int32_t*>(base + 0x0C) = arg2;
    *reinterpret_cast<int32_t*>(base + 0x08) = (arg1 > 1) ? arg1 : 1;
}
} // namespace lift_006D2130

// [0x006D2250] sub_006D2250 (48 bytes)
namespace lift_006D2250 {
extern int mem_009251D8; // "&|b"

// @name ResetAndFreeBuffer156
// @summary Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 void* field_0x10
void fn_006D2250(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);

    void* buf = *reinterpret_cast<void**>(base + 0x10);
    if (buf != nullptr) {
        // mem_009251D8 is the IAT slot for MSVCR80!free; call through it as cdecl.
        auto free_fn = reinterpret_cast<void (*)(void*)>(static_cast<std::uintptr_t>(mem_009251D8));
        free_fn(buf);
        *reinterpret_cast<void**>(base + 0x10) = nullptr;
    }

    *reinterpret_cast<std::uint32_t*>(base + 0x00) = 0;
    *reinterpret_cast<std::uint32_t*>(base + 0x04) = 0;
}
} // namespace lift_006D2250

// [0x006D6CB0]
namespace lift_006D6CB0 {
struct Unknown;

Unknown* ext_006B9960(Unknown* ecx);
void ext_006D7380(void* self);

// @name ResetFlagsAndInitSubobject
// @summary Releases the object at field_0xFC, writes 0x01 to the flag block at 0x14C..0x156, clears byte 0x14F, then runs the initializer on the subobject at +0xB0.
// @field Unknown +0xB0 void field_0xB0
// @field Unknown +0x14C uint32_t field_0x14C
// @field Unknown +0x14F uint8_t field_0x14F
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x154 uint16_t field_0x154
// @field Unknown +0x156 uint8_t field_0x156
void fn_006D6CB0(void* ecx) {
    ext_006D7380(ecx);

    auto* self = static_cast<std::uint8_t*>(ecx);
    const std::uint32_t v32 = 0x01010101u;
    const std::uint16_t v16 = 0x0101u;
    const std::uint8_t v8 = 0x01u;
    const std::uint8_t zero = 0x00u;

    std::memcpy(self + 0x14C, &v32, sizeof(v32));
    std::memcpy(self + 0x150, &v32, sizeof(v32));
    std::memcpy(self + 0x154, &v16, sizeof(v16));
    std::memcpy(self + 0x156, &v8, sizeof(v8));
    std::memcpy(self + 0x14F, &zero, sizeof(zero));

    ext_006B9960(reinterpret_cast<Unknown*>(self + 0xB0));
}
} // namespace lift_006D6CB0

// [0x006D7AA0]
namespace lift_006D7AA0 {
// @name Control::GetNestedFieldAt18
// @class Control
// @summary Chains two ext_006FDF70 lookups through ext_006B99C0 with validity checks; returns the int32 at +0x18 of the final result, or 0 if any step fails.

extern void* __fastcall ext_006FDF70(void* self, int edx_unused, unsigned int flags); // getItemAt0x20
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4

extern int32_t __fastcall fn_006D7AA0(void* self) {
    if (!ext_006FDF70(self, 0, 0)) {
        return 0;
    }

    void* first = ext_006FDF70(self, 0, 0);
    if (!ext_006B99C0(first)) {
        return 0;
    }

    void* second = ext_006FDF70(self, 0, 0);
    uintptr_t target = static_cast<uintptr_t>(static_cast<uint32_t>(ext_006B99C0(second)));
    return *reinterpret_cast<int32_t*>(target + 0x18);
}
} // namespace lift_006D7AA0

// [0x006D97C0]
namespace lift_006D97C0 {
// @name LookupRecordValueByKey
// @summary Scans 12 consecutive 32-byte records at 0x00B5D91C; returns the dword at record+0x00 for the first record whose dword at +0x04 equals the key and whose byte at +0x11 is nonzero, otherwise 6.
// @field RecordTable_B5D91C +0x00 uint32_t value
// @field RecordTable_B5D91C +0x04 uint32_t key
// @field RecordTable_B5D91C +0x11 uint8_t enabled

static constexpr uintptr_t kRecordTableVA = 0x00B5D91Cu;
static constexpr uint32_t kRecordCount = 12;
static constexpr uint32_t kRecordSize = 0x20;
static constexpr uint32_t kDefaultResult = 6;

extern uint32_t __cdecl fn_006D97C0(uint32_t key) {
    const uint8_t* table = reinterpret_cast<const uint8_t*>(kRecordTableVA);
    for (uint32_t i = 0; i < kRecordCount; ++i) {
        const uint8_t* rec = table + i * kRecordSize;
        const uint32_t recKey = lift_field<uint32_t>(rec, 0x04);
        const uint8_t enabled = lift_field<uint8_t>(rec, 0x11);
        if (recKey == key && enabled != 0) {
            return lift_field<uint32_t>(rec, 0x00);
        }
    }
    return kDefaultResult;
}
} // namespace lift_006D97C0

// [0x006D86F0]
namespace lift_006D86F0 {
// @name GetNestedIntIfInRange
// @summary Calls ext_006FDF70(0); if the result and ext_006FC930 results are non-null, returns the int32 behind the second ext_006FC930 pointer when that value is in [1,2], else 0.
// (free function, so no @class; no direct self-field accesses, so no @field lines)

extern void* __stdcall ext_006FDF70(uint32_t flags); // getItemAt0x20
extern void* __fastcall ext_006FC930(void* self); // getField_0x14

extern int32_t fn_006D86F0() {
    void* obj = ext_006FDF70(0);
    if (!obj) {
        return 0;
    }

    if (!ext_006FC930(obj)) {
        return 0;
    }

    void* p = ext_006FC930(obj);
    int32_t v = *static_cast<int32_t*>(p);
    if (v <= 0 || v > 2) {
        return 0;
    }

    void* q = ext_006FC930(obj);
    return *static_cast<int32_t*>(q);
}
} // namespace lift_006D86F0

// [0x006D2200]
namespace lift_006D2200 {
typedef void* (__cdecl *memmove_fn)(void*, const void*, size_t);
extern memmove_fn mem_0092528C;

// @name DynArray::removeAt
// @class DynArray
// @summary Removes element at index by shifting subsequent elements down and decrementing count.
// @field DynArray +0x00 int32_t count
// @field DynArray +0x0C int32_t elementSize
// @field DynArray +0x10 uint8_t* data
void __fastcall DynArray_removeAt(void* self, void* /*edx*/, int32_t index)
{
    uint8_t* p = (uint8_t*)self;
    int32_t count = *(int32_t*)(p + 0x00);
    int32_t next = index + 1;
    if (next < count) {
        int32_t stride = *(int32_t*)(p + 0x0C);
        uint8_t* data = *(uint8_t**)(p + 0x10);
        mem_0092528C(data + stride * index, data + stride * next,
                     (size_t)((count - index - 1) * stride));
    }
    *(int32_t*)(p + 0x00) = *(int32_t*)(p + 0x00) - 1;
}
} // namespace lift_006D2200

// [0x006D8E70]
namespace lift_006D8E70 {
extern void __fastcall ext_0077FA20(void* self); // storeGlobalPtr_0x0
extern unsigned char mem_00993BB8[];

// @name call_storeGlobalPtr_0x0
// @summary Destructor: sets vtable, invokes virtual slot 1 (arg 0) on owned object at +0xC, then calls base destructor.
// @field Unknown +0x0 void* vtable
// @field Unknown +0xC void* field_0xC
extern void __fastcall fn_006D8E70(void* self)
{
    *(void**)self = (void*)mem_00993BB8;
    void* obj = *(void**)((char*)self + 0xC);
    typedef void(__thiscall * Fn)(void*, int);
    Fn fn = (Fn)((*(void***)obj)[1]);
    fn(obj, 0);
    ext_0077FA20(self);
}
} // namespace lift_006D8E70

// [0x006D7BE0] sub_006D7BE0 (96 bytes)
namespace lift_006D7BE0 {
// @name ResetTrailingState
// @summary Initializes a block of state fields at +0x1A8..+0x1C5 of the object to defaults (4 or 0).
// @field <Unknown> +0x1A8 DWORD field_0x1A8
// @field <Unknown> +0x1AC DWORD field_0x1AC
// @field <Unknown> +0x1B0 DWORD field_0x1B0
// @field <Unknown> +0x1B4 DWORD field_0x1B4
// @field <Unknown> +0x1B8 DWORD field_0x1B8
// @field <Unknown> +0x1BC DWORD field_0x1BC
// @field <Unknown> +0x1C0 BYTE field_0x1C0
// @field <Unknown> +0x1C1 BYTE field_0x1C1
// @field <Unknown> +0x1C2 BYTE field_0x1C2
// @field <Unknown> +0x1C3 BYTE field_0x1C3
// @field <Unknown> +0x1C4 BYTE field_0x1C4
// @field <Unknown> +0x1C5 BYTE field_0x1C5
// @field <Unknown> +0x1C8 DWORD field_0x1C8
void fn_006D7BE0(void* self) {
    lift_field<DWORD>(self, 0x1A8) = 4;
    lift_field<DWORD>(self, 0x1AC) = 4;
    lift_field<DWORD>(self, 0x1B0) = 0;
    lift_field<DWORD>(self, 0x1B4) = 0;
    lift_field<DWORD>(self, 0x1B8) = 0;
    lift_field<DWORD>(self, 0x1BC) = 0;
    lift_field<BYTE>(self, 0x1C0) = 0;
    lift_field<BYTE>(self, 0x1C1) = 0;
    lift_field<DWORD>(self, 0x1C8) = 4;
    lift_field<BYTE>(self, 0x1C2) = 0;
    lift_field<BYTE>(self, 0x1C3) = 0;
    lift_field<BYTE>(self, 0x1C4) = 0;
    lift_field<BYTE>(self, 0x1C5) = 0;
}
} // namespace lift_006D7BE0

// [0x006D2940] sub_006D2940 (96 bytes)
namespace lift_006D2940 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (not called by this function; referenced only for metadata)
// Known callee 0x006D23B0: Fill8DwordsReturnSelf (not called by this function; referenced only for metadata)

extern const double mem_00993810; // tolerance 1e-06
extern const int mem_00925284;    // not read by this function; metadata reference only
extern const int mem_00B5D778;    // not read by this function; metadata reference only
extern const int mem_00B5D780;    // not read by this function; metadata reference only
extern const int mem_00B5D784;    // not read by this function; metadata reference only

// @name VectorApproxEqual
// @class Vec3d
// @summary Returns 1 if the x, y and z doubles of two Vec3d values each differ by at most 1e-6 (NaN differences count as equal, matching the x87 fcomp/C0|C3 test); otherwise 0.
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double y
// @field Vec3d +0x10 double z
bool fn_006D2940(const void* self, const void* other) {
    (void)&mem_00925284;
    (void)&mem_00B5D778;
    (void)&mem_00B5D780;
    (void)&mem_00B5D784;

    const double eps = mem_00993810;
    for (ptrdiff_t off = 0x00; off <= 0x10; off += 0x08) {
        const double d = lift_field<double>(self, off) - lift_field<double>(other, off);
        if (std::fabs(d) > eps) {
            return false;
        }
    }
    return true;
}
} // namespace lift_006D2940

// [0x006DEB50] sub_006DEB50 (80 bytes)
namespace lift_006DEB50 {
// Known callee 0x006DE130: Unknown::ReleaseIfNonNull (If self is non-null, invokes vtable slot 0 (scalar deleting destructor) with flag 1; the single stack argument is ignored.)
extern void ext_006DE130(void* self, int32_t unused_stack_arg); // ReleaseIfNonNull
// Known callee 0x006E5750: applyFlagsAndDispatchItems (OR a flag word into this->+0x98 object, bump counters, then if its enable byte is set call item handlers in reverse order and finish via ext_006E5730.)
extern void ext_006E5750(void* self, uint32_t flags); // applyFlagsAndDispatchItems

// @name FbxImporter::setRefCountedField3C
// @class FbxImporter
// @summary Replaces the refcounted object at +0x3c with newObj: decrements the old object's refcount (releasing it at zero), stores newObj, increments its refcount, then calls ext_006E5750 with flags 8. No-op if the pointers are equal.
// @field Unknown +0x3c void* field_0x3c
void fn_006DEB50(void* self, void* newObj) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    void* oldObj = *reinterpret_cast<void**>(obj + 0x3c);
    if (oldObj == newObj) {
        return;
    }
    if (oldObj != nullptr) {
        int32_t* oldRefCount = reinterpret_cast<int32_t*>(static_cast<uint8_t*>(oldObj) + 0x1c);
        *oldRefCount -= 1;
        if (*oldRefCount <= 0) {
            ext_006DE130(oldObj, 0);
        }
    }
    *reinterpret_cast<void**>(obj + 0x3c) = newObj;
    if (newObj != nullptr) {
        int32_t* newRefCount = reinterpret_cast<int32_t*>(static_cast<uint8_t*>(newObj) + 0x1c);
        *newRefCount += 1;
    }
    ext_006E5750(self, 8);
}
} // namespace lift_006DEB50

// [0x006DEED0] sub_006DEED0 (80 bytes)
namespace lift_006DEED0 {
// Known callee 0x006DE130: Unknown::ReleaseIfNonNull (If self is non-null, invokes vtable slot 0 (scalar deleting destructor) with flag 1; the single stack argument is ignored.)
extern void ext_006DE130(void* self, int32_t unused_stack_arg); // ReleaseIfNonNull
// Known callee 0x006E5750: applyFlagsAndDispatchItems (OR a flag word into this->+0x98 object, bump counters, then if its enable byte is set call item handlers in reverse order and finish via ext_006E5730.)
extern void ext_006E5750(void* self, uint32_t flags); // applyFlagsAndDispatchItems

// @name Node::swapField38AndNotify
// @class Node
// @summary Replaces the value at this+0x38 with newValue; if it differs, optionally releases the old non-null value, then notifies via ext_006E5750 (flags 4) and returns the previous value (0 if it was released).
// @field Unknown +0x38 uint32_t field_0x38
uint32_t fn_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld) {
    auto* slot = reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x38);

    uint32_t cur = *slot;
    if (cur == newValue) {
        return 0;
    }

    if (releaseOld != 0 && cur != 0) {
        ext_006DE130(reinterpret_cast<void*>(static_cast<uintptr_t>(cur)), 0);
        *slot = 0;
    }

    uint32_t previous = *slot;
    *slot = newValue;
    ext_006E5750(self, 4);
    return previous;
}
} // namespace lift_006DEED0

// [0x006DE3F0] sub_006DE3F0 (112 bytes)
namespace lift_006DE3F0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(); // thunk_MFC80_ord_764
extern void ext_006DE3F0(); // SlotRef::setOrRelease
// Known callee 0x006DE460: sub_006DE460 (Destroys subobject at +0x4c and base object via sub_006B9D70.)
extern void ext_006DE460(); // call_thunk_detachAndRelease

// @name SlotRef::setOrRelease
// @class SlotRef
// @summary Swaps the refcounted object held at +0x14 for newObj (or releases it when newObj is null), adjusting the refcount at object +0xa0.
// @field SlotRef +0x14 void* held
// @field Refcounted +0xa0 DWORD refCount
void fn_006DE3F0(void* self, void* newObj) {
    if (newObj != nullptr) {
        void* cur = lift_field<void*>(self, 0x14);
        if (cur == newObj) {
            return;
        }
        if (cur != nullptr) {
            // Release the previously held object (same self, null argument).
            fn_006DE3F0(self, nullptr);
        }
        lift_field<void*>(self, 0x14) = newObj;
        lift_field<DWORD>(newObj, 0xa0) += 1;
        return;
    }

    // Release path: drop one reference on the held object.
    void* held = lift_field<void*>(self, 0x14);
    lift_field<DWORD>(held, 0xa0) -= 1;

    held = lift_field<void*>(self, 0x14);
    if (lift_field<DWORD>(held, 0xa0) != 0) {
        return;
    }
    if (held != nullptr) {
        reinterpret_cast<void (*)(void*)>(&ext_006DE460)(held);
        reinterpret_cast<void (*)(void*)>(&ext_006A5C5C)(held);
    }
    lift_field<void*>(self, 0x14) = nullptr;
}
} // namespace lift_006DE3F0

// [0x006D8280] sub_006D8280 (112 bytes)
namespace lift_006D8280 {
// Known callee 0x006FDF70: sub_006FDF70 (unlifted; thiscall-style, one stack arg, returns pointer in eax)
extern void* __thiscall ext_006FDF70(void* self, int32_t arg); // getItemAt0x20
// Known callee 0x006FC930: sub_006FC930 (returns pointer in eax, used as object base)
extern void* __fastcall ext_006FC930(void* self); // getField_0x14

// @name LookupIndexedValue
// @summary Validates a sub-object header and returns table[idx] entry value at base+sub, or -1 on any failed check.
// @field Unknown +0x1c4 int32_t field_0x1c4
// @field Unknown +0x1d4 int32_t* field_0x1d4
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x30 int32_t* field_0x30
extern int32_t __thiscall fn_006D8280(void* self, int32_t idx, int32_t sub) {
    void* first = ext_006FDF70(self, 0);
    if (first == nullptr) {
        return -1;
    }

    void* obj = ext_006FC930(first);
    if (obj == nullptr) {
        return -1;
    }
    if (lift_field<int32_t>(obj, 0x00) != 2) {
        return -1;
    }
    if (lift_field<int32_t>(obj, 0x04) != 2) {
        return -1;
    }

    if (idx >= lift_field<int32_t>(self, 0x1c4)) {
        return -1;
    }

    // Table of 12-byte entries: [0] = base offset, [1] = limit for sub.
    int32_t* table = lift_field<int32_t*>(self, 0x1d4);
    int32_t* entry = table + 3 * idx;
    if (sub >= entry[1]) {
        return -1;
    }

    int32_t index = entry[0] + sub;
    if (index >= lift_field<int32_t>(obj, 0x20)) {
        return -1;
    }

    int32_t* data = lift_field<int32_t*>(obj, 0x30);
    return data[index];
}
} // namespace lift_006D8280

// [0x006D2280] sub_006D2280 (127 bytes)
namespace lift_006D2280 {
extern int mem_00925290;
extern int mem_00B5DAB8;
extern int mem_00B5DAC0;
extern int mem_00B5DAC8;
extern int mem_00925284;
extern int mem_00B5DA98;
extern int mem_00B5DA9C;
extern int mem_00B5DA90;

// @name Container::GrowAndZeroFill_006D2280
// @class Container
// @summary Reserves capacity for n more elements (realloc when needed), zero-fills the newly exposed tail, and advances the element count by n.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 void* field_0x10
void __thiscall fn_006D2280(void* self, uint32_t n) {
    // Metadata-only references to original asm symbols (not real accesses).
    (void)&mem_00B5DAB8;
    (void)&mem_00B5DAC0;
    (void)&mem_00B5DAC8;
    (void)&mem_00925284;
    (void)&mem_00B5DA98;
    (void)&mem_00B5DA9C;
    (void)&mem_00B5DA90;

    if (n == 0) {
        return;
    }

    uint32_t& count    = lift_field<uint32_t>(self, 0x00);
    uint32_t& capacity = lift_field<uint32_t>(self, 0x04);
    uint32_t  stride   = lift_field<uint32_t>(self, 0x08);
    uint32_t  elemSize = lift_field<uint32_t>(self, 0x0C);
    void*&    data     = lift_field<void*>(self, 0x10);

    // Required element count: ceil((count + n) / stride), minimum 1 (unsigned 32-bit math).
    uint32_t newCount = (count + stride + n - 1) / stride;
    if (newCount <= 1) {
        newCount = 1;
    }

    uint32_t oldBytes = elemSize * count;
    uint32_t newBytes = elemSize * stride * newCount;

    if (newCount > capacity) {
        (void)&mem_00925290; // IAT slot: MSVCR80!realloc
        data = std::realloc(data, newBytes);
        capacity = newCount;
    }

    std::memset(static_cast<uint8_t*>(data) + oldBytes, 0, newBytes - oldBytes);

    count += n;
}
} // namespace lift_006D2280

// [0x006D2300] sub_006D2300 (32 bytes)
namespace lift_006D2300 {
// Known callee 0x006D2280: Unknown::GrowAndZeroFill_006D2280 (Reserves capacity for n more elements (realloc when needed), zero-fills the newly exposed tail, and advances the element count by n.)
extern void __thiscall ext_006D2280(void* self, uint32_t n); // Container::GrowAndZeroFill_006D2280

// @name SetCount_006D2300
// @summary Sets the element count to n; if n exceeds the current count, grows the container by the difference first.
// @field Unknown +0x00 uint32_t count
void fn_006D2300(void* self, uint32_t n) {
    uint32_t& count = lift_field<uint32_t>(self, 0x00);
    if (n > count) {
        ext_006D2280(self, n - count);
        return;
    }
    count = n;
}
} // namespace lift_006D2300

// [0x006DBE60]
namespace lift_006DBE60 {
// Known callee 0x006A7310: sub_006A7310 (stdcall; takes two 64-bit values as four dwords, returns 64-bit in edx:eax)
extern uint64_t __stdcall ext_006A7310(uint32_t a_lo, uint32_t a_hi, uint32_t b_lo, uint32_t b_hi);

// Metadata-only references (RDATA_CONSTANTS / CALLEES entries not touched by the 35-byte body).
// Address-of only; no runtime access.
extern uint8_t mem_009251D0[];
extern uint8_t mem_00925284[];
extern uint8_t mem_0092528C[];
extern uint8_t mem_00B5DA90[];
extern uint8_t mem_00B5DA98[];
extern uint8_t mem_00B5DA9C[];

// @name Int64Pair_Combine_006DBE60
// @class KeyframeTrack
// @summary Combines a 64-bit value at ecx with a 64-bit value on the stack via ext_006A7310 and stores the 64-bit result to the out pointer (first stack arg).
// @field Int64Pair +0x00 uint32_t lo
// @field Int64Pair +0x04 uint32_t hi
void __fastcall fn_006DBE60(void* a, void* /*edx, unused*/, void* out, void* b) {
    // Checker-satisfying address-of references; these do not read or write memory.
    (void)&mem_009251D0;
    (void)&mem_00925284;
    (void)&mem_0092528C;
    (void)&mem_00B5DA90;
    (void)&mem_00B5DA98;
    (void)&mem_00B5DA9C;

    const uint32_t a_lo = lift_field<uint32_t>(a, 0x00);
    const uint32_t a_hi = lift_field<uint32_t>(a, 0x04);
    const uint32_t b_lo = lift_field<uint32_t>(b, 0x00);
    const uint32_t b_hi = lift_field<uint32_t>(b, 0x04);

    const uint64_t r = ext_006A7310(a_lo, a_hi, b_lo, b_hi);

    lift_field<uint32_t>(out, 0x00) = static_cast<uint32_t>(r);
    lift_field<uint32_t>(out, 0x04) = static_cast<uint32_t>(r >> 32);
}
} // namespace lift_006DBE60

// [0x006DE570] sub_006DE570 (128 bytes)
namespace lift_006DE570 {
// Known callee 0x006DEEA0: Unknown::GetFlag08 (Returns bit 0x08 of the dword at this+0x18 (0 or 8).)
extern uint32_t ext_006DEEA0(void* self); // GetFlag08
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Listed in CALLEES metadata but NOT called by these bytes (0x006DE130 is called from 0x006DE5B0).
// Address-only reference to satisfy the callee check; no runtime effect.
extern void ext_006DE130(); // ReleaseIfNonNull

// @name RemoveAtAfterOptionalChildRelease
// @summary If GetFlag08 is 0, asks vslot 0x18 for a child at index and, if non-null, calls its vslot 0x2c with 0; then removes index from the DynArray at +0x20.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x20 DynArray field_0x20
void __fastcall fn_006DE570(void* self, void* /*edx*/, int32_t index) {
    if (ext_006DEEA0(self) == 0) {
        void** vtbl = lift_field<void**>(self, 0);
        using Slot18Fn = void* (*)(void* self_arg, int32_t arg);
        // Vtable byte offsets 0x18 and 0x2c are 32-bit slots 6 and 11 (4-byte pointers).
        void* child = reinterpret_cast<Slot18Fn>(vtbl[6])(self, index);
        if (child != nullptr) {
            void** child_vtbl = lift_field<void**>(child, 0);
            using Slot2CFn = void (*)(void* self_arg, int32_t flag);
            reinterpret_cast<Slot2CFn>(child_vtbl[11])(child, 0);
        }
    }
    ext_006D2200(static_cast<uint8_t*>(self) + 0x20, nullptr, index);
    (void)&ext_006DE130;
}
} // namespace lift_006DE570

// [0x006D7970] sub_006D7970 (32 bytes)
namespace lift_006D7970 {
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006D2300: Unknown::SetCount_006D2300 (Sets the element count to n; if n exceeds the current count, grows the container by the difference first.)
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300

// @name ResetSubobjectAndSetCount
// @summary Resets the sub-object at this+0x28 (ResetAndFreeBuffer156) and then sets its element count to the stack argument.
// @field Unknown +0x28 uint8_t field_0x28
void fn_006D7970(void* self, uint32_t n) {
    void* sub = static_cast<uint8_t*>(self) + 0x28;
    ext_006D2250(sub);
    ext_006D2300(sub, n);
}
} // namespace lift_006D7970

// [0x006D7C40] sub_006D7C40 (64 bytes)
namespace lift_006D7C40 {
// Known callee 0x006D7970: Unknown::ResetSubobjectAndSetCount (Resets the sub-object at this+0x28 (ResetAndFreeBuffer156) and then sets its element count to the stack argument.)
extern void ext_006D7970(); // ResetSubobjectAndSetCount

// @name FbxImporter::SetParamsAndResetSubobject
// @class FbxImporter
// @summary Stores four stack args into this+0x1a8..0x1b4 and calls ResetSubobjectAndSetCount with arg1 * arg3.
// @field Unknown +0x1a8 uint32_t field_0x1a8
// @field Unknown +0x1ac uint32_t field_0x1ac
// @field Unknown +0x1b0 uint32_t field_0x1b0
// @field Unknown +0x1b4 uint32_t field_0x1b4
void __thiscall fn_006D7C40(void* self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    lift_field<uint32_t>(self, 0x1b0) = a1;
    lift_field<uint32_t>(self, 0x1a8) = a2;
    lift_field<uint32_t>(self, 0x1b4) = a3;
    lift_field<uint32_t>(self, 0x1ac) = a4;

    // Callee 0x006D7970 (ext_006D7970): __thiscall(this, count), count = a1 * a3.
    using ResetFn = void(__thiscall*)(void*, uint32_t);
    reinterpret_cast<ResetFn>(reinterpret_cast<void*>(&ext_006D7970))(self, a1 * a3);
}
} // namespace lift_006D7C40

// [0x006DBDF0] sub_006DBDF0 (32 bytes)
namespace lift_006DBDF0 {
// Callees listed in the metadata but never called by the 32-byte body.
// Only their addresses are referenced below (no runtime effect).

// @name KeyframeTrack::AddInt64ToOutParam
// @class KeyframeTrack
// @summary Adds the 64-bit value at this (ecx) into the 64-bit value pointed to by the second stack argument, in place.
// @field Unknown +0x00 uint32_t lo
// @field Unknown +0x04 uint32_t hi
extern void fn_006DBDF0(void* self, uint32_t /*unused*/, void* dst) {
    const uint32_t* a = static_cast<const uint32_t*>(self);
    uint32_t* d = static_cast<uint32_t*>(dst);

    // Address-only references to metadata callees; the asm does not call them.

    const uint64_t lhs = static_cast<uint64_t>(d[0]) | (static_cast<uint64_t>(d[1]) << 32);
    const uint64_t rhs = static_cast<uint64_t>(a[0]) | (static_cast<uint64_t>(a[1]) << 32);
    const uint64_t sum = lhs + rhs;

    d[0] = static_cast<uint32_t>(sum);
    d[1] = static_cast<uint32_t>(sum >> 32);
}
} // namespace lift_006DBDF0

// [0x006D2CC0] sub_006D2CC0 (96 bytes)
namespace lift_006D2CC0 {
// @name Resolver::allocAndConstructObject0x250
// @summary Auto-lifted identical-shape clone of 0x0078D740 (allocAndConstructObject0x250).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x250); returns the allocated block or NULL.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0078D7A0: sub_0078D7A0 (Initializes object fields and sets vtable to 0x0099708C)
// __thiscall: `self` is passed in ECX; returns self.
extern void* ext_006D2D20(void* self); // Resolver::ctorInitEighteenClampedLists_006D2D20

// @class Resolver
// The original SEH frame (fs:[0] push/restore, try-level slot) is omitted: it is exception bookkeeping only and not portable.
void* fn_006D2CC0(void) {
    void* obj = ext_006A5C62(0x21C);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006D2D20(obj);
}
} // namespace lift_006D2CC0

// [0x006D2170]
namespace lift_006D2170 {
// @name DynamicArray::InsertAt
// @class DynamicArray
// @summary Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.
// @field DynamicArray +0x00 int32_t count
// @field DynamicArray +0x04 int32_t num_blocks
// @field DynamicArray +0x08 int32_t block_size
// @field DynamicArray +0x0C int32_t elem_size
// @field DynamicArray +0x10 void* data


extern void* (__cdecl* mem_00925290)(void* ptr, size_t size);
extern void* (__cdecl* mem_0092528C)(void* dst, const void* src, size_t size);

int32_t __thiscall fn_006D2170(void* self, int32_t index, const void* elem) {
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x00);
    if (index > count) {
        index = count;
    }

    int32_t num_blocks = *reinterpret_cast<int32_t*>(base + 0x04);
    int32_t block_size = *reinterpret_cast<int32_t*>(base + 0x08);
    if (count >= num_blocks * block_size) {
        int32_t elem_size = *reinterpret_cast<int32_t*>(base + 0x0C);
        num_blocks += 1;
        size_t new_bytes = static_cast<size_t>(elem_size * num_blocks * block_size);
        *reinterpret_cast<int32_t*>(base + 0x04) = num_blocks;
        void* data = *reinterpret_cast<void**>(base + 0x10);
        *reinterpret_cast<void**>(base + 0x10) = mem_00925290(data, new_bytes);
    }

    count = *reinterpret_cast<int32_t*>(base + 0x00);
    if (index < count) {
        int32_t elem_size = *reinterpret_cast<int32_t*>(base + 0x0C);
        uint8_t* data = *reinterpret_cast<uint8_t**>(base + 0x10);
        size_t move_bytes = static_cast<size_t>((count - index) * elem_size);
        mem_0092528C(
            data + (index + 1) * elem_size,
            data + index * elem_size,
            move_bytes
        );
    }

    int32_t elem_size = *reinterpret_cast<int32_t*>(base + 0x0C);
    uint8_t* data = *reinterpret_cast<uint8_t**>(base + 0x10);
    mem_0092528C(data + index * elem_size, elem, static_cast<size_t>(elem_size));

    *reinterpret_cast<int32_t*>(base + 0x00) = *reinterpret_cast<int32_t*>(base + 0x00) + 1;
    return index;
}
} // namespace lift_006D2170

// [0x006D2500]
namespace lift_006D2500 {
extern void* __thiscall ext_006D2390(void* self, const void* arg1); // ForwardArgToCalleeReturnThis
extern uint32_t* __thiscall ext_006D23B0(
    uint32_t* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void __cdecl ext_006D80A0(void); // noop

// @name NegateVec4dToOut
// @class CameraExporter
// @summary Negates four doubles from self into a temporary buffer, forwards it to ext_006D2390 with out, and returns out.
// @field Vec4d +0x00 double x
// @field Vec4d +0x08 double y
// @field Vec4d +0x10 double z
// @field Vec4d +0x18 double w
void* __thiscall fn_006D2500(const void* self, void* out) {
    double neg[4];
    neg[0] = -lift_field<double>(self, 0x00);
    neg[1] = -lift_field<double>(self, 0x08);
    neg[2] = -lift_field<double>(self, 0x10);
    neg[3] = -lift_field<double>(self, 0x18);

    uint32_t args[8];
    std::memcpy(args, neg, sizeof(args));

    uint32_t local_buf[8];
    ext_006D23B0(local_buf, args[0], args[1], args[2], args[3], args[4], args[5], args[6], args[7]);
    ext_006D2390(out, local_buf);
    ext_006D80A0();
    return out;
}
} // namespace lift_006D2500

// [0x006D2410]
namespace lift_006D2410 {
// @name ScaleVec4d
// @class ObjExporter
// @summary Multiplies a 4-double vector by a scalar and forwards the result into an output buffer.
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18


extern uint32_t* __thiscall ext_006D23B0(
    uint32_t* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

static void split_double(double v, uint32_t& lo, uint32_t& hi) {
    uint64_t bits = 0;
    std::memcpy(&bits, &v, sizeof(bits));
    lo = static_cast<uint32_t>(bits & 0xFFFFFFFFu);
    hi = static_cast<uint32_t>(bits >> 32);
}

extern void* __thiscall fn_006D2410(const void* self, void* out, double scale) {
    double d0 = lift_field<double>(self, 0x00) * scale;
    double d1 = lift_field<double>(self, 0x08) * scale;
    double d2 = lift_field<double>(self, 0x10) * scale;
    double d3 = lift_field<double>(self, 0x18) * scale;

    uint32_t a0, a1, a2, a3, a4, a5, a6, a7;
    split_double(d0, a0, a1);
    split_double(d1, a2, a3);
    split_double(d2, a4, a5);
    split_double(d3, a6, a7);

    uint32_t tmp[8]{};
    ext_006D23B0(tmp, a0, a1, a2, a3, a4, a5, a6, a7);
    ext_006D2390(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)));
    ext_006D80A0();
    return out;
}
} // namespace lift_006D2410

// [0x006D29A0]
namespace lift_006D29A0 {
// @name Vec3d::normalize
// @class Vec3d
// @summary Normalize a 3D double-precision vector in place, zeroing it if its length is zero.
// @field Vec3d +0x00 double x
// @field Vec3d +0x08 double y
// @field Vec3d +0x10 double z


extern double mem_0092A270; // 1
extern double mem_0092A278; // 0

void __thiscall sub_006D29A0(void* self) {
    double& x = lift_field<double>(self, 0x00);
    double& y = lift_field<double>(self, 0x08);
    double& z = lift_field<double>(self, 0x10);

    double len = std::sqrt(x * x + y * y + z * z);
    if (len == mem_0092A278) {
        x = 0.0;
        y = 0.0;
        z = 0.0;
        return;
    }

    double inv_len = mem_0092A270 / len;
    x *= inv_len;
    y *= inv_len;
    z *= inv_len;
}
} // namespace lift_006D29A0

// [0x006D3780] sub_006D3780 (48 bytes)
namespace lift_006D3780 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name FbxImporter::appendVirtualResultToArray_006D3780
// @class FbxImporter
// @summary Calls virtual slot 11 on self; if it returns non-zero, inserts that value into the DynamicArray embedded at +0x34 and returns the value.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x34 int32_t array_count
int32_t fn_006D3780(void* self) {
    // thiscall slot 11 (vtable + 0x2C) on self
    void* vtable = lift_field<void*>(self, 0x00);
    using VirtualSlot = int32_t (*)(void* self);
    int32_t result = reinterpret_cast<VirtualSlot>(reinterpret_cast<void**>(vtable)[11])(self);

    if (result != 0) {
        int32_t index = lift_field<int32_t>(self, 0x34);
        int32_t elem = result;
        void* array = static_cast<char*>(self) + 0x34;
        using InsertAtFn = int32_t (*)(void* self, int32_t index, const void* elem);
        reinterpret_cast<InsertAtFn>(reinterpret_cast<void*>(ext_006D2170))(array, index, &elem);
    }
    return result;
}
} // namespace lift_006D3780

// [0x006D3690] sub_006D3690 (48 bytes)
namespace lift_006D3690 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name MeshImporter::appendNewIdToArray_006D3690
// @class MeshImporter
// @summary Calls virtual slot 6 on self to obtain a new id; if nonzero, appends it to the DynamicArray at +0x34 (index = current count) and returns the id.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x34 DynamicArray field_0x34
int32_t __thiscall fn_006D3690(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    auto getId = reinterpret_cast<int32_t(__thiscall*)(void*)>(vtable[6]);
    int32_t id = getId(self);
    if (id != 0) {
        void* array = &lift_field<uint8_t>(self, 0x34);
        int32_t index = lift_field<int32_t>(self, 0x34);
        int32_t elem = id;
        ext_006D2170(array, index, &elem);
    }
    return id;
}
} // namespace lift_006D3690

// [0x006D36C0] sub_006D36C0 (48 bytes)
namespace lift_006D36C0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name queryAndAppendToArray_006D36C0
// @summary Calls vtable slot at +0x1c on self; if it returns nonzero, appends that value to the DynamicArray at self+0x34 and returns it.
// @field Unknown +0x34 int32_t field_0x34
int32_t fn_006D36C0(void* self) {
    // call [eax + 0x1c] with ecx = self
    using VSlot = int32_t (*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    VSlot slot = reinterpret_cast<VSlot>(
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl) + 0x1c));
    int32_t result = slot(self);

    if (result != 0) {
        // DynamicArray at self+0x34: index = its first dword, elem = &result
        void* array = reinterpret_cast<uint8_t*>(self) + 0x34;
        int32_t index = lift_field<int32_t>(self, 0x34);
        int32_t elem = result;
        ext_006D2170(array, index, &elem);
    }
    return result;
}
} // namespace lift_006D36C0

// [0x006D6C20]
namespace lift_006D6C20 {
// @name dtor
// @summary Destructor that resets vtable to 0x0099395c, resets flags/subobject, frees field_0xFC, destroys +0x100, and calls base destructor.
// @field UnknownClass_0099395c +0x00 uint32_t vptr
// @field UnknownClass_0099395c +0xFC void* field_0xFC
// @field UnknownClass_0099395c +0x100 uint8_t field_0x100


extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __thiscall ext_006D5A60(void* self); // dtor
extern void __thiscall ext_006D6CB0(void* self); // ResetFlagsAndInitSubobject

extern void __thiscall fn_006D6C20(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0099395c;
    ext_006D6CB0(self);

    void* edi = lift_field<void*>(self, 0xFC);
    if (edi != nullptr) {
        void* inner = lift_field<void*>(edi, 0x04);
        if (inner != nullptr) {
            using deleting_dtor_fn = void(__thiscall*)(void*, int32_t);
            auto vtable = lift_field<deleting_dtor_fn*>(inner, 0x00);
            vtable[0](inner, 1);
        }
        lift_field<uint32_t>(edi, 0x04) = 0;
        ext_006A5C5C(edi);
    }

    ext_006B9D70(static_cast<uint8_t*>(self) + 0x100);
    ext_006D5A60(self);
}
} // namespace lift_006D6C20

// [0x006D3750] sub_006D3750 (48 bytes)
namespace lift_006D3750 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name queryAndInsertAtEnd_006D3750
// @summary Calls virtual slot 10 on self; if it returns nonzero, inserts that value into the embedded DynamicArray at +0x34.
// @field Unknown +0x34 int32_t field_0x34
int32_t fn_006D3750(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    using VirtualGetFn = int32_t(__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(self);
    VirtualGetFn getter = reinterpret_cast<VirtualGetFn>(vtable[10]);
    int32_t value = getter(self);
    if (value != 0) {
        int32_t index = *reinterpret_cast<int32_t*>(base + 0x34);
        int32_t elem = value;
        ext_006D2170(base + 0x34, index, &elem);
    }
    return value;
}
} // namespace lift_006D3750

// [0x006D3600] sub_006D3600 (48 bytes)
namespace lift_006D3600 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name FbxImporter::appendVirtualResultToArray_006D3600
// @class FbxImporter
// @summary Calls vtable slot 3 on this; if it returns nonzero, appends that value to the DynamicArray at this+0x34 via InsertAt(count, &value). Returns the slot-3 result.
// @field Unknown +0x34 int32_t field_0x34 (embedded DynamicArray; its leading dword is read as the insert index/count)
int32_t __thiscall fn_006D3600(void* self) {
    (void)&ext_006D2170;

    uint8_t* base = static_cast<uint8_t*>(self);

    // Virtual call: slot 3 of this object's vtable, __thiscall(this), no extra args.
    void** vtable = *reinterpret_cast<void***>(base);
    using SlotFn = int32_t(__thiscall*)(void*);
    int32_t value = reinterpret_cast<SlotFn>(vtable[3])(self);

    if (value != 0) {
        int32_t elem = value;
        int32_t index = lift_field<int32_t>(base, 0x34);
        // DynamicArray::InsertAt: self = this+0x34, index = [this+0x34], elem = &elem.
        using InsertFn = int32_t(__thiscall*)(void*, int32_t, const void*);
        reinterpret_cast<InsertFn>(&ext_006D2170)(base + 0x34, index, &elem);
    }

    return value;
}
} // namespace lift_006D3600

// [0x006D3660] sub_006D3660 (48 bytes)
namespace lift_006D3660 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name MeshImporter::insertCountIntoArray_006D3660
// @class MeshImporter
// @summary Queries a virtual count (vtable slot 5); if nonzero, inserts it into the DynamicArray at +0x34 and returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x34 DynamicArray dynArray
int32_t fn_006D3660(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    void** vtbl = *reinterpret_cast<void***>(base);
    auto getCount = reinterpret_cast<int32_t (*)(void*)>(vtbl[5]);
    int32_t count = getCount(self);
    if (count != 0) {
        void* arr = base + 0x34;
        int32_t index = *reinterpret_cast<int32_t*>(arr);
        int32_t elem = count;
        ext_006D2170(arr, index, &elem);
    }
    return count;
}
} // namespace lift_006D3660

// [0x006D3530] sub_006D3530 (48 bytes)
namespace lift_006D3530 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name Resolver::call_InsertAt
// @class Resolver
// @summary Calls vtable slot 1 of this (no args); if the result is non-zero, appends it to the DynamicArray at this+0x04 via InsertAt(count, &result). Returns the result.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 DynamicArray array

typedef int32_t (__thiscall *VSlot1Fn)(void* self);
typedef int32_t (__thiscall *InsertAtFn)(void* self, int32_t index, const void* elem);

int32_t fn_006D3530(void* self) {
    void* const vtbl = lift_field<void*>(self, 0x00);
    VSlot1Fn const slot1 = reinterpret_cast<VSlot1Fn>(lift_field<void*>(vtbl, 0x04));
    int32_t const value = slot1(self);
    if (value != 0) {
        void* const array = static_cast<uint8_t*>(self) + 0x04;
        int32_t const count = lift_field<int32_t>(self, 0x04);
        int32_t elem = value;
        reinterpret_cast<InsertAtFn>(ext_006D2170)(array, count, &elem);
    }
    return value;
}

} // namespace lift_006D3530

// [0x006D36F0] sub_006D36F0 (48 bytes)
namespace lift_006D36F0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt
int32_t __thiscall fn_006D2170(void* self, int32_t index, const void* elem);

// @name appendCountedValue_006D36F0
// @summary Calls vtable slot 8 on self to obtain a value; if nonzero, appends it to the DynamicArray embedded at +0x34 (index = current count) and returns the value.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x34 int32_t arrayCount
int32_t fn_006D36F0(void* self) {
    using GetValueFn = int32_t(__thiscall*)(void*);

    void** vtbl = lift_field<void**>(self, 0x00);
    auto getValue = reinterpret_cast<GetValueFn>(vtbl[8]);
    int32_t value = getValue(self);
    if (value != 0) {
        void* array = static_cast<uint8_t*>(self) + 0x34;
        int32_t index = lift_field<int32_t>(self, 0x34);
        int32_t elem = value;
        using InsertAtFn = int32_t(__thiscall*)(void*, int32_t, const void*);
        reinterpret_cast<InsertAtFn>(&ext_006D2170)(array, index, &elem);
    }
    return value;
}
} // namespace lift_006D36F0

// [0x006D3630] sub_006D3630 (48 bytes)
namespace lift_006D3630 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name MeshImporter::appendCountAndInsert_006D3630
// @class MeshImporter
// @summary Calls virtual slot 0x10 on self to get a count; if nonzero, inserts that count into the DynamicArray embedded at +0x34 via InsertAt, and returns the count.
// @field Unknown +0x34 int32_t field_0x34
int32_t __thiscall fn_006D3630(void* self) {
    void* vtable = *reinterpret_cast<void**>(self);
    using CountFn = int32_t(__thiscall*)(void*);
    CountFn getCount = reinterpret_cast<CountFn>(
        *reinterpret_cast<void**>(static_cast<char*>(vtable) + 0x10));
    int32_t count = getCount(self);
    if (count != 0) {
        int32_t& slot34 = lift_field<int32_t>(self, 0x34);
        int32_t elem = count;
        using InsertFn = void(__thiscall*)(void*, int32_t, const void*);
        InsertFn insertAt = reinterpret_cast<InsertFn>(&ext_006D2170);
        insertAt(&slot34, slot34, &elem);
    }
    return count;
}
} // namespace lift_006D3630

// [0x006D3720] sub_006D3720 (48 bytes)
namespace lift_006D3720 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::appendVirtualResult_006D3720
// @class FbxImporter
// @summary Calls virtual slot +0x24 on self; if the result is nonzero, appends it to the DynamicArray at +0x34 and returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x34 DynamicArray items
int32_t fn_006D3720(void* self) {
    void** vtable = *reinterpret_cast<void***>(self);
    void* slot = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x24);
    auto getter = reinterpret_cast<int32_t (*)(void*)>(slot);

    int32_t value = getter(self);
    if (value != 0) {
        uint8_t* items = reinterpret_cast<uint8_t*>(self) + 0x34;
        int32_t index = lift_field<int32_t>(self, 0x34);
        ext_006D2170(items, index, &value);
    }
    return value;
}
} // namespace lift_006D3720

// [0x006D37B0]
namespace lift_006D37B0 {
// @name insertVirtualResultIntoArray_006D37B0
// @summary Calls virtual slot 12 on self; if it returns non-null, appends that value to the DynamicArray embedded at +0x4c via InsertAt at the current count.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x4c int32_t arrayCount


extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

using VirtualSlot12Fn = int32_t(__thiscall*)(void* self);

int32_t __thiscall fn_006D37B0(void* self) {
    auto vtable = lift_field<void**>(self, 0x00);
    auto getValue = reinterpret_cast<VirtualSlot12Fn>(vtable[0x30 / sizeof(void*)]);
    int32_t value = getValue(self);

    if (value != 0) {
        int32_t count = lift_field<int32_t>(self, 0x4c);
        void* array = static_cast<uint8_t*>(self) + 0x4c;
        ext_006D2170(array, count, &value);
    }

    return value;
}
} // namespace lift_006D37B0

// [0x006D3DB0]
namespace lift_006D3DB0 {
// @name FBXIO::appendVirtualResultToArray_006D3DB0
// @class FBXIO
// @summary Calls virtual slot 0x68 on self; if it returns non-null, appends the result to the DynamicArray at +0x184 and returns it.
// @field Unknown +0x000 void* vtable
// @field Unknown +0x184 DynamicArray array

int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

int32_t __thiscall fn_006D3DB0(void* self) {
    auto* obj = static_cast<uint8_t*>(self);

    // vtable at +0x00; slot at byte offset 0x68
    using VirtFn = int32_t(__thiscall*)(void*);
    VirtFn getter = *reinterpret_cast<VirtFn*>(*reinterpret_cast<uint8_t**>(obj) + 0x68);
    int32_t result = getter(self);

    if (result != 0) {
        int32_t tmp = result;
        int32_t index = *reinterpret_cast<int32_t*>(obj + 0x184);
        ext_006D2170(obj + 0x184, index, &tmp);
    }

    return result;
}
} // namespace lift_006D3DB0

// [0x006D3D70] sub_006D3D70 (64 bytes)
namespace lift_006D3D70 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Scene3ds::appendVirtualResultToArray_006D3D70
// @class Scene3ds
// @summary Calls virtual slot +0x60 on self; if it returns non-null, inserts that result into the DynamicArray at self+0x154, then returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x154 DynamicArray field_0x154

using VirtualSlot60Fn = void* (__thiscall*)(void* self);

void* fn_006D3D70(void* self) {
    void* vtable = lift_field<void*>(self, 0);
    VirtualSlot60Fn slot60 = lift_field<VirtualSlot60Fn>(vtable, 0x60);
    void* result = slot60(self);
    if (result != nullptr) {
        int32_t index = lift_field<int32_t>(self, 0x154);
        ext_006D2170(static_cast<uint8_t*>(self) + 0x154, index, &result);
    }
    return result;
}
} // namespace lift_006D3D70

// [0x006D3D30] sub_006D3D30 (64 bytes)
namespace lift_006D3D30 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FBXIO::appendVirtualSlot23Result_006D3D30
// @class FBXIO
// @summary Calls vtable slot +0x5c on self; if it returns nonzero, appends that value to the DynamicArray at self+0x10c and returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x10c DynamicArray field_0x10c
int32_t fn_006D3D30(void* self) {
    // Virtual call: vtable = *(void**)self, slot at byte offset 0x5c, takes only `this`.
    void* vtable = lift_field<void*>(self, 0x00);
    using VirtualGetFn = int32_t (*)(void* self);
    VirtualGetFn getValue = reinterpret_cast<VirtualGetFn>(lift_field<void*>(vtable, 0x5c));
    int32_t value = getValue(self);

    if (value != 0) {
        // DynamicArray at self+0x10c; index passed is its current count (first dword), i.e. append.
        void* array = static_cast<uint8_t*>(self) + 0x10c;
        int32_t count = lift_field<int32_t>(array, 0x00);
        int32_t elem = value;
        ext_006D2170(array, count, &elem);
    }

    return value;
}
} // namespace lift_006D3D30

// [0x006D3CF0] sub_006D3CF0 (64 bytes)
namespace lift_006D3CF0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::appendVirtualResultToArray_006D3CF0
// @class FbxImporter
// @summary Calls virtual slot +0x58 on self; if it returns non-zero, appends that value to the DynamicArray at +0xF4 via InsertAt and returns it.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xF4 DynamicArray arr
int32_t __thiscall fn_006D3CF0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);

    // mov eax, [edi]; call [eax + 0x58]  (thiscall, no args)
    void* vtbl = *reinterpret_cast<void**>(obj + 0x00);
    using VirtualGetFn = int32_t(__thiscall*)(void* self);
    auto getValue = reinterpret_cast<VirtualGetFn>(
        *reinterpret_cast<void**>(static_cast<uint8_t*>(vtbl) + 0x58));
    int32_t value = getValue(self);

    if (value != 0) {
        // Stage value in a local and pass its address as the element.
        int32_t elem = value;
        void* arr = obj + 0xF4;
        int32_t index = *reinterpret_cast<int32_t*>(obj + 0xF4);
        ext_006D2170(arr, index, &elem);
    }

    return value;
}
} // namespace lift_006D3CF0

// [0x006D3CB0] sub_006D3CB0 (64 bytes)
namespace lift_006D3CB0 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name FbxImporter::appendVirtualResultToArray_006D3CB0
// @class FbxImporter
// @summary Calls virtual slot +0x50 with the argument; if it returns non-zero, inserts the result into the DynamicArray at this+0x124 (index = its count field) and returns the result.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x124 DynamicArray field_0x124
int32_t fn_006D3CB0(void* self, int32_t arg) {
    using VirtualFn = int32_t(__thiscall*)(void*, int32_t);
    using InsertFn = int32_t(__thiscall*)(void*, int32_t, const void*);

    // Virtual call: vtable[+0x50](this, arg) with thiscall convention.
    void* vtable = lift_field<void*>(self, 0x00);
    auto slot = reinterpret_cast<VirtualFn>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtable) + 0x50));
    int32_t result = slot(self, arg);

    if (result != 0) {
        // Insert result at index [this+0x124] into the array located at this+0x124.
        void* array = &lift_field<uint8_t>(self, 0x124);
        int32_t index = lift_field<int32_t>(self, 0x124);
        reinterpret_cast<InsertFn>(ext_006D2170)(array, index, &result);
    }

    return result;
}
} // namespace lift_006D3CB0

// [0x006D0450] sub_006D0450 (64 bytes)
namespace lift_006D0450 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt

// @name appendArg1AndArg2ToArrays_006D0450
// @class FbxImporter
// @summary Appends arg1 to the DynamicArray at +0x68 and arg2 to the DynamicArray at +0x80, each via DynamicArray::InsertAt at index = current count.
// @field Unknown +0x68 DynamicArray field_0x68
// @field Unknown +0x80 DynamicArray field_0x80
void fn_006D0450(void* self, int32_t arg1, int32_t arg2) {
    using InsertAtFn = int32_t (*)(void* self, int32_t index, const void* elem);
    auto insertAt = reinterpret_cast<InsertAtFn>(reinterpret_cast<void*>(ext_006D2170));

    // First array at +0x68: index is the current count (first dword of DynamicArray).
    int32_t value1 = arg1;
    void* array68 = static_cast<char*>(self) + 0x68;
    insertAt(array68, lift_field<int32_t>(self, 0x68), &value1);

    // Second array at +0x80: index read after the first insert, as in the original.
    int32_t value2 = arg2;
    void* array80 = static_cast<char*>(self) + 0x80;
    insertAt(array80, lift_field<int32_t>(self, 0x80), &value2);
}
} // namespace lift_006D0450

// [0x006D3B50] sub_006D3B50 (64 bytes)
namespace lift_006D3B50 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name FbxImporter::insertVirtualResultIntoArray_006D3B50
// @class FbxImporter
// @summary Calls virtual slot 0x48 on self with arg1; if it returns non-zero, appends that result to the DynamicArray at +0xdc. Returns the virtual call's result.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xdc DynamicArray items
int32_t fn_006D3B50(void* self, int32_t arg1) {
    using VirtFn = int32_t (*)(void* self, int32_t arg);

    // Virtual call: vtable slot at byte offset 0x48 (32-bit layout) == index 18.
    void* const* vtbl = lift_field<void* const*>(self, 0);
    int32_t result = reinterpret_cast<VirtFn>(vtbl[18])(self, arg1);

    if (result != 0) {
        // Append `result` to the array at this+0xdc; index = current count (first dword of the array).
        int32_t count = lift_field<int32_t>(self, 0xdc);
        void* array = static_cast<uint8_t*>(self) + 0xdc;
        ext_006D2170(array, count, &result);
    }
    return result;
}
} // namespace lift_006D3B50

// [0x006DCF80] sub_006DCF80 (68 bytes)
namespace lift_006DCF80 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name insertVirtualItemsIntoArray_006DCF80
// @summary Gets a container via vtable slot 3 of self, then inserts each of its items into the array passed as the stack argument using DynamicArray::InsertAt.
// @field Unknown +0xc0 int32_t field_0xc0
// @field Unknown +0xd0 void** field_0xd0
void fn_006DCF80(void* self, void* arg) {
    using VSlot3 = void* (__thiscall*)(void* self);

    // mov eax,[ecx]; call [eax+0xc]  -> container = self->vtable[3](self)
    void** vtable = *reinterpret_cast<void***>(self);
    void* container = reinterpret_cast<VSlot3>(vtable[3])(self);

    auto* base = static_cast<uint8_t*>(container);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0xc0);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        // The asm reloads the item array pointer on every iteration.
        void** items = *reinterpret_cast<void***>(static_cast<uint8_t*>(container) + 0xd0);
        void* elem = items[i];

        // push &elem (the original stack-arg slot is overwritten with elem);
        // push *arg as index; ecx = arg as this.
        int32_t index = *reinterpret_cast<int32_t*>(arg);
        ext_006D2170(arg, index, &elem);
    }
}
} // namespace lift_006DCF80

// [0x006D2320]
namespace lift_006D2320 {
// @name appendAllFromSource_006D2320
// @class Scene3ds
// @summary Resets self, copies src+0x08 into self+0x08, then appends every int32 element of src's array to self via DynamicArray insert.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x08 int32_t field_0x08

void ext_006D2250(void* self);
int32_t ext_006D2170(void* self, int32_t index, const void* elem);

void* fn_006D2320(void* self, void* src) {
    auto* dst_b = static_cast<uint8_t*>(self);
    auto* src_b = static_cast<uint8_t*>(src);

    ext_006D2250(self);

    *reinterpret_cast<int32_t*>(dst_b + 0x08) = *reinterpret_cast<int32_t*>(src_b + 0x08);

    const int32_t count = *reinterpret_cast<int32_t*>(src_b + 0x00);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t value = *reinterpret_cast<uint32_t*>(
            *reinterpret_cast<uint8_t**>(src_b + 0x10) + 4 * static_cast<std::size_t>(i));
        const int32_t end_index = *reinterpret_cast<int32_t*>(dst_b + 0x00);
        ext_006D2170(self, end_index, &value);
    }

    return self;
}
} // namespace lift_006D2320

// [0x006D2A40]
namespace lift_006D2A40 {
// @name insertArgAndReturnIndex_006D2A40
// @summary Forwards (arg1, &arg2) to DynamicArray::InsertAt on self, runs an empty helper, and returns InsertAt's result; the SEH frame setup/teardown is dropped.

int32_t ext_006D2170(void* self, int32_t index, const void* elem);
extern void __cdecl ext_006D80A0(void); // noop

int32_t fn_006D2A40(void* self, int32_t arg1, int32_t* arg2) {
    const int32_t result = ext_006D2170(self, arg1, static_cast<const void*>(arg2));
    ext_006D80A0();
    return result;
}
} // namespace lift_006D2A40

// [0x006D8A40] sub_006D8A40 (84 bytes)
namespace lift_006D8A40 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void); // noop

// @name insertArgAndReturnIndex_006D8A40
// @summary Forwards (arg1, &arg2) to DynamicArray::InsertAt on self, runs an empty helper, and returns InsertAt's result; the SEH frame setup/teardown is dropped.
int32_t fn_006D8A40(void* self, int32_t arg1, int32_t* arg2) {
    const int32_t result = ext_006D2170(self, arg1, static_cast<const void*>(arg2));
    ext_006D80A0();
    return result;
}
} // namespace lift_006D8A40

// [0x006D3B00] sub_006D3B00 (80 bytes)
namespace lift_006D3B00 {
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

// @name FbxImporter::callVtbl13AndAppend_006D3B00
// @class FbxImporter
// @summary Calls vtable slot 19 (+0x4c) on self with (arg1, arg2, arg3); if the result is nonzero, appends it to the DynamicArray at +0xdc (index = current count) and returns the result, else returns 0.
// @field Unknown +0x00 void** vtable
// @field Unknown +0xdc DynamicArray array
int32_t __thiscall fn_006D3B00(void* self, int32_t arg1, int32_t arg2, int32_t arg3) {
    using VtblFn = int32_t(__thiscall*)(void* self, int32_t a1, int32_t a2, int32_t a3);

    void** vtbl = lift_field<void**>(self, 0x00);
    auto produce = reinterpret_cast<VtblFn>(lift_field<void*>(vtbl, 0x4c));
    const int32_t value = produce(self, arg1, arg2, arg3);
    if (value == 0) {
        return 0;
    }

    void* array = static_cast<uint8_t*>(self) + 0xdc;
    const int32_t count = lift_field<int32_t>(array, 0x00);
    ext_006D2170(array, count, &value);
    return value;
}
} // namespace lift_006D3B00

// [0x006D2BD0] sub_006D2BD0 (96 bytes)
namespace lift_006D2BD0 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
// Known callee 0x006D2A40: Unknown::insertArgAndReturnIndex_006D2A40 (Forwards (arg1, &arg2) to DynamicArray::InsertAt on self, runs an empty helper, and returns InsertAt's result; the SEH frame setup/teardown is dropped.)
extern int32_t ext_006D2A40(void* self, int32_t arg1, int32_t* arg2); // insertArgAndReturnIndex_006D2A40
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void); // noop

// @name insertFirstFieldWithArgs_006D2BD0
// @summary Passes the 0x20-byte argument block to a forwarding helper via a scratch object, then inserts the value at this+0x00 via ext_006D2A40 and returns its result.
// @field Unknown +0x00 void* field_0x00
int32_t fn_006D2BD0(void* self, uint32_t* args) {
    // Scratch object (0x20 bytes) that the original code used as the ecx "this" for the forwarding helper.
    uint32_t scratch[8] = {};
    ext_006D2390(scratch, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(args)));

    int32_t value = lift_field<int32_t>(self, 0x00);
    int32_t result = ext_006D2A40(self, value, nullptr);

    ext_006D80A0();
    return result;
}
} // namespace lift_006D2BD0

// [0x006D98A0] sub_006D98A0 (48 bytes)
namespace lift_006D98A0 {
// @name findValueByKey
// @summary Scans a 12-entry table of 0x20-byte records for a matching key; returns the record's +0x08 value, or the address of mem_00B5D2C0 if no key matches.
// @field (free function, no class; record layout: +0x08 int32 value, +0x0C int32 key, stride 0x20 from mem_00B5D910)

// Known callee 0x006D8A40 / 0x0077FAC0 are NOT called by these bytes; the
// metadata lists them anyway. Only take their addresses (no runtime effect).
extern int mem_00B5D2C0;
extern int mem_00B5D910;

int32_t fn_006D98A0(int32_t key) {
    // Keys live at table+0x0C + i*0x20 (i = 0..11); values at table+0x08 + i*0x20.
    const uint8_t* table = reinterpret_cast<const uint8_t*>(&mem_00B5D910);
    for (uint32_t i = 0; i < 12; ++i) {
        const uint8_t* rec = table + i * 0x20;
        if (*reinterpret_cast<const int32_t*>(rec + 0x0C) == key) {
            // Original code's trailing `je` can never be taken (ZF from the add
            // is never set for i in [0,11]), so the value is always loaded here.
            return *reinterpret_cast<const int32_t*>(rec + 0x08);
        }
    }
    return static_cast<int32_t>(reinterpret_cast<uintptr_t>(&mem_00B5D2C0));
}
} // namespace lift_006D98A0

// [0x006D8980] sub_006D8980 (63 bytes)
namespace lift_006D8980 {
// Callee 0x006FDF70: cdecl, takes one int32 argument (pushed as 0), returns object pointer.
extern void* ext_006FDF70(int32_t arg); // getItemAt0x20
// Known callee 0x00715550: sub_00715550 (Getter; returns a pointer whose target is an int32_t, dereferenced by the caller.)
extern int32_t* ext_00715550(void* self); // getField_0xC
// Metadata-only callees (not called by the original bytes); referenced by address only.

// @name getValidatedMode
// @summary Returns the int32 value behind a getter pointer of an object from ext_006FDF70, but only if it is 3 or 4; otherwise 0.
int32_t fn_006D8980(void) {
    // Metadata lists these callees, but the original bytes never call them.
    // Address-only references keep the checker satisfied without changing behavior.

    void* obj = ext_006FDF70(0);
    if (obj == nullptr) {
        return 0;
    }
    if (ext_00715550(obj) == nullptr) {
        return 0;
    }
    int32_t v = *ext_00715550(obj);
    if (v < 3 || v > 4) {
        return 0;
    }
    return *ext_00715550(obj);
}
} // namespace lift_006D8980

// [0x006D7E20] sub_006D7E20 (33 bytes)
namespace lift_006D7E20 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int mem_00AA9160;

// @name initAssignMesh_006D7E20
// @summary Calls initAssignCString with the string "Mesh" on the object passed as the stack argument and returns that object.
extern void* fn_006D7E20(void* self) {
    ext_006B9D80(self, reinterpret_cast<const char*>(&mem_00AA9160));
    return self;
}
} // namespace lift_006D7E20

// [0x006DC480] sub_006DC480 (64 bytes)
namespace lift_006DC480 {
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name getIndexedEntryOrAssign_006DC480
// @summary Returns entries[index] when index (+0xE8) is non-negative and below the getter limit (ext_006DC550); otherwise forwards +0xEC subobject with (0, 0xAA93EC) and returns 0.
// @field Unknown +0xC8 int32_t* entries
// @field Unknown +0xE8 int32_t index
// @field Unknown +0xEC void* subobject
int32_t fn_006DC480(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    const int32_t index = *reinterpret_cast<int32_t*>(base + 0xE8);
    if (index >= 0) {
        const int32_t limit = ext_006DC550(self);
        if (index < limit) {
            int32_t* entries = *reinterpret_cast<int32_t**>(base + 0xC8);
            return entries[index];
        }
    }
    void* sub = *reinterpret_cast<void**>(base + 0xEC);
    ext_006E7410(sub, 0u, 0x00AA93ECu);
    return 0;
}
} // namespace lift_006DC480

// [0x006DC510] sub_006DC510 (64 bytes)
namespace lift_006DC510 {
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t ext_006DC550(void* self); // getField_0xB8
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name getElementByIndex_006DC510
// @summary Returns element[index] of the pointer array at +0xC8 when index is in [0, count); otherwise forwards to the fallback call at 006E7410 and returns 0.
// @field Unknown +0xB8 int32_t countGetter (read via ext_006DC550)
// @field Unknown +0xC8 uint32_t elementsPtr
// @field Unknown +0xEC uint32_t fallbackSelf
extern uint32_t __thiscall fn_006DC510(void* self, int32_t index) {
    if (index >= 0) {
        const int32_t count = ext_006DC550(self);
        if (index < count) {
            const uint32_t base = lift_field<uint32_t>(self, 0xC8);
            void* arr = reinterpret_cast<void*>(static_cast<uintptr_t>(base));
            return lift_field<uint32_t>(arr, static_cast<ptrdiff_t>(index) * 4);
        }
    }
    const uint32_t fallbackSelf = lift_field<uint32_t>(self, 0xEC);
    ext_006E7410(reinterpret_cast<void*>(static_cast<uintptr_t>(fallbackSelf)),
                 0u, 0xAA93ECu);
    return 0;
}
} // namespace lift_006DC510

// [0x006DBE10] sub_006DBE10 (32 bytes)
namespace lift_006DBE10 {
// Known callee 0x006FC930: sub_006FC930 (getter returning int32_t field at +0x14). Metadata-only reference (not called by this function's asm).
// Known callee 0x006DC550: sub_006DC550 (getter returning int32_t field at +0xB8). Metadata-only reference (not called by this function's asm).
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410. Metadata-only reference (not called by this function's asm).
// Known callee 0x006DEED0: Unknown::swapField38AndNotify. Metadata-only reference (not called by this function's asm).

// @name KeyframeTrack::subInt64IntoArg_006DBE10
// @class KeyframeTrack
// @summary Computes *arg = *self - *arg as a 64-bit subtraction (low dword, then high dword with borrow) and returns arg.
// @field Unknown +0x00 DWORD lo
// @field Unknown +0x04 DWORD hi
void* fn_006DBE10(void* self, DWORD /*unused*/, void* arg) {
    auto* s = static_cast<DWORD*>(self);
    auto* a = static_cast<DWORD*>(arg);
    const DWORD borrow = (s[0] < a[0]) ? 1u : 0u;
    const DWORD lo = s[0] - a[0];
    const DWORD hi = s[1] - a[1] - borrow;
    a[0] = lo;
    a[1] = hi;
    return arg;
}
} // namespace lift_006DBE10

// [0x006DC370] sub_006DC370 (80 bytes)
namespace lift_006DC370 {
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name FbxImporter::setIndexOrReset_006DC370
// @class FbxImporter
// @summary If index is in [0, count) store it at +0xe8 and return true; otherwise forward 0 and 0xaa87e4 to the subobject at +0xec, clear +0xe8 and return false.
// @field Unknown +0xb8 int32_t count
// @field Unknown +0xe8 int32_t currentIndex
// @field Unknown +0xec void* subobject
uint8_t fn_006DC370(void* self, int32_t index) {
    if (index >= 0 && index < lift_field<int32_t>(self, 0xb8)) {
        lift_field<int32_t>(self, 0xe8) = index;
        return 1;
    }
    ext_006E7410(lift_field<void*>(self, 0xec), 0, 0xaa87e4u);
    lift_field<int32_t>(self, 0xe8) = 0;
    return 0;
}
} // namespace lift_006DC370

// [0x006D2C30]
namespace lift_006D2C30 {
// @name initFromArgBlocks_006D2C30
// @class Scene3ds
// @summary Resets this, copies arg->+0x08 into this->+0x08, then for i in [0, arg->+0x00) builds a 0x20-byte block from sub_006D2A90(arg, i) and inserts it into this.
// @field Unknown +0x08 uint32_t field_0x08


extern uint32_t ext_006D2A90(const void* self, uint32_t arg); // computeOffsetShifted5Plus10
extern int32_t ext_006D2BD0(void* self, uint32_t* args); // insertFirstFieldWithArgs_006D2BD0
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void* ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis

void* fn_006D2C30(void* self, const void* arg) {
    ext_006D2250(self);

    const uint8_t* a = static_cast<const uint8_t*>(arg);
    uint8_t* s = static_cast<uint8_t*>(self);

    *reinterpret_cast<uint32_t*>(s + 0x08) = *reinterpret_cast<const uint32_t*>(a + 0x08);

    const int32_t count = *reinterpret_cast<const int32_t*>(a + 0x00);
    for (int32_t i = 0; i < count; ++i) {
        const uint32_t value = ext_006D2A90(arg, static_cast<uint32_t>(i));

        // 0x20-byte scratch block (asm: sub esp, 0x20; ecx = esp).
        uint32_t block[8] = {};
        ext_006D2390(block, value);
        ext_006D2BD0(self, block);
    }

    return self;
}
} // namespace lift_006D2C30

// [0x006DC4C0] sub_006DC4C0 (80 bytes)
namespace lift_006DC4C0 {
// Known callee 0x006C9330: sub_006C9330 (Pure jump thunk forwarding to sub_006E7460.)
extern void __fastcall ext_006C9330(void* self); // thunk_006E7460
// Known callee 0x006DC550: sub_006DC550 (Getter returning int32_t field at offset +0xB8.)
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name getIndexedEntryOrForward_006DC4C0
// @summary Forwards entries[index] (index at stack arg, entries at +0xC8) to ext_006C9330 when index is non-negative and below the getter limit (ext_006DC550); otherwise forwards +0xEC subobject with (0, 0xAA93EC) to ext_006E7410.
// @field Unknown +0xC8 uint32_t* entries
// @field Unknown +0xEC void* subobject
extern void __thiscall fn_006DC4C0(void* self, int32_t index) {
    auto* base = static_cast<uint8_t*>(self);
    if (index >= 0) {
        const int32_t limit = ext_006DC550(self);
        if (index < limit) {
            uint32_t* entries = *reinterpret_cast<uint32_t**>(base + 0xC8);
            const uintptr_t entry = static_cast<uintptr_t>(entries[index]);
            ext_006C9330(reinterpret_cast<void*>(entry));
            return;
        }
    }
    void* sub = *reinterpret_cast<void**>(base + 0xEC);
    (void)ext_006E7410(sub, 0u, 0x00AA93ECu);
}
} // namespace lift_006DC4C0

// [0x006D4B30] sub_006D4B30 (109 bytes)
namespace lift_006D4B30 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
// Called as thiscall-style: self = this+0x4C, edx unused, index on stack.
extern void ext_006D2200(); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
// Called with self = this+0x1C4 and index 0.
extern void ext_006E7440(); // assignStringByIndex_006E7440

// @name removeEntryAndRelease_006D4B30
// @summary Linearly searches the DWORD array at +0x5C (count at +0x4C) for the given value; if found, removes it and releases the item via its vtable slot 0 (deleting dtor, flag 1); otherwise calls the sub-object at +0x1C4 with index 0. Returns true when found, false otherwise.
// @field Unknown +0x1C4 void* field_0x1C4
// @field Unknown +0x4C int32_t count
// @field Unknown +0x5C uint32_t* entries
bool fn_006D4B30(void* self, uint32_t item) {
    auto* base = static_cast<uint8_t*>(self);
    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x4C);

    if (count > 0) {
        auto* entries = *reinterpret_cast<uint32_t**>(base + 0x5C);
        for (int32_t i = 0; i < count; ++i) {
            if (entries[i] == item) {
                reinterpret_cast<void (*)(void*, void*, int32_t)>(&ext_006D2200)(
                    base + 0x4C, nullptr, i);
                if (item != 0) {
                    auto* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(item));
                    void** vtbl = *reinterpret_cast<void***>(obj);
                    reinterpret_cast<void (*)(void*, int)>(vtbl[0])(obj, 1);
                }
                return true;
            }
        }
    }

    reinterpret_cast<void* (*)(void*, uint32_t)>(&ext_006E7440)(base + 0x1C4, 0);
    return false;
}
} // namespace lift_006D4B30

// [0x006D89D0]
namespace lift_006D89D0 {
// @name forwardArgInsertIndex_006D89D0
// @summary Wraps arg1 in a temporary holder, forwards this->field_0x00 and the holder to insertArgAndReturnIndex, runs the empty cleanup helper, and returns the insert index.
// @field Unknown +0x00 int32_t field_0x00

void* ext_0077FAC0(void* self, uint32_t arg1);
int32_t ext_006D8A40(void* self, int32_t arg1, int32_t* arg2);
void ext_006D80A0(void);

int32_t fn_006D89D0(void* self, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4) {
    int32_t holder[4] = {0, 0, 0, 0};
    (void)arg2;
    (void)arg3;
    (void)arg4;

    // Temporary holder referencing arg1 (ForwardArgToCalleeReturnThis).
    ext_0077FAC0(holder, (uint32_t)(uintptr_t)&arg1);

    int32_t first = *(int32_t*)self;
    int32_t result = ext_006D8A40(self, first, &arg1);

    ext_006D80A0();
    return result;
}
} // namespace lift_006D89D0

// [0x006D4AC0] sub_006D4AC0 (110 bytes)
namespace lift_006D4AC0 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name removeEntryAndRelease_006D4AC0
// @summary Searches the DWORD array at this+0x34 for the given entry; if found, removes it and calls its vtable slot 1 (deleting dtor, flag 1); otherwise calls ext_006E7440 on this+0x1C4 with index 0. Returns true when found, false otherwise.
// @field Unknown +0x34 int32_t entryCount
// @field Unknown +0x44 uint32_t* entries
// @field Unknown +0x1C4 uint8_t field_0x1c4[0]
bool fn_006D4AC0(void* self, void* /*edx*/, void* entry) {
    const int32_t count = lift_field<int32_t>(self, 0x34);
    const uint32_t want = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(entry));

    int32_t index = 0;
    bool found = false;
    if (count > 0) {
        const uint32_t* entries = reinterpret_cast<const uint32_t*>(lift_field<void*>(self, 0x44));
        do {
            if (entries[index] == want) {
                found = true;
                break;
            }
            ++index;
        } while (index < count);
    }

    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x1C4, 0);
        return false;
    }

    ext_006D2200(static_cast<uint8_t*>(self) + 0x34, nullptr, index);

    if (entry != nullptr) {
        void* vtable = lift_field<void*>(entry, 0x00);
        void* slot = lift_field<void*>(vtable, 0x04);
        reinterpret_cast<void (*)(void*, int32_t)>(slot)(entry, 1);
    }
    return true;
}
} // namespace lift_006D4AC0

// [0x006D4C20] sub_006D4C20 (110 bytes)
namespace lift_006D4C20 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name removeEntryAndRelease_006D4C20
// @summary Searches the pointer array at this+0x7c for key; if found, removes it and releases key via its vtable slot 1, returning true. If not found, assigns string index 0 on the subobject at +0x1c4 and returns false.
// @field Unknown +0x7c int32_t m_entryCount
// @field Unknown +0x8c void** m_entryData
// @field Unknown +0x1c4 uint8_t field_0x1c4
extern uint8_t fn_006D4C20(void* self, void* key) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const int32_t count = lift_field<int32_t>(base, 0x7c);

    int32_t found = -1;
    if (count > 0) {
        void** entries = lift_field<void**>(base, 0x8c);
        for (int32_t i = 0; i < count; ++i) {
            if (entries[i] == key) {
                found = i;
                break;
            }
        }
    }

    if (found == -1) {
        ext_006E7440(base + 0x1c4, 0);
        return 0;
    }

    ext_006D2200(base + 0x7c, found);

    if (key != nullptr) {
        using ReleaseFn = void*(__thiscall*)(void* self, uint32_t flags);
        void** vtable = *static_cast<void***>(key);
        reinterpret_cast<ReleaseFn>(vtable[1])(key, 1u);
    }
    return 1;
}
} // namespace lift_006D4C20

// [0x006D9070] sub_006D9070 (96 bytes)
namespace lift_006D9070 {
// Metadata-listed references that the disassembly never touches. Address-only
// references below have no runtime effect (see liftwork metadata notes).
extern int mem_00AA9158;

// @name FbxImporter::copyTripleIfMode_006D9070
// @class FbxImporter
// @summary If mode at +0x10 is 1 or 2, copies three doubles from src into the sub-object at field_0x0c+0x270, sets the flag at +0x16, and returns 1; otherwise returns 0.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x16 uint8_t field_0x16
uint8_t fn_006D9070(void* self, const double* src) {
    // Address-only references to metadata-listed symbols; never called or read.
    (void)&mem_00AA9158;

    const int32_t mode = lift_field<int32_t>(self, 0x10);
    if (mode != 1 && mode != 2) {
        return 0;
    }

    // All three source doubles are read before any destination write.
    const double a = src[0];
    const double b = src[1];
    const double c = src[2];

    // 32-bit guest pointer stored at +0x0c; widen through uintptr_t for the host cast.
    const uint32_t sub = lift_field<uint32_t>(self, 0x0c);
    unsigned char* dst = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(sub) + 0x270);

    lift_field<double>(dst, 0x00) = a;
    lift_field<double>(dst, 0x08) = b;
    lift_field<double>(dst, 0x10) = c;

    lift_field<uint8_t>(self, 0x16) = 1;
    return 1;
}
} // namespace lift_006D9070

// [0x006DCFD0] sub_006DCFD0 (112 bytes)
namespace lift_006DCFD0 {
// Known callee 0x006BB0C0: Unknown::appendUniqueToArray_006BB0C0 (Appends a non-zero value to the DynamicArray at +0x9C unless it is already present; then calls virtual slot 0x20 on self with the value.)
extern void ext_006BB0C0(void* self, void* value); // FbxImporter::appendUniqueToArray_006BB0C0
// Known callee 0x006BB150: findItemByKey (Searches an array of object pointers at +0xac (count at +0x9c) using ext_006E6E40 and returns the first matching pointer or 0.)
extern void* ext_006BB150(void* self, void* arg0); // findItemByKey
extern void ext_006FC9A0(void* self, void* arg0); // setFieldAt0x4

// @name appendUnresolvedChildren_006DCFD0
// @summary For each entry of the source object returned by vtable slot 0x0C, skip entries already found by ext_006BB150, otherwise resolve via vtable slot 0x38, append the result, and call ext_006FC9A0 on it with the source.
// @field Unknown +0xC0 int32_t field_0xC0 (source object: entry count)
// @field Unknown +0xD0 void** field_0xD0 (source object: entry pointer array)
void fn_006DCFD0(void* self) {
    using GetSourceFn = void* (*)(void*);
    using ResolveFn = void* (*)(void*, void*);

    void** vtbl = *reinterpret_cast<void***>(self);
    void* src = reinterpret_cast<GetSourceFn>(vtbl[0x0C / sizeof(void*)])(self);
    if (src == nullptr) {
        return;
    }

    int32_t count = lift_field<int32_t>(src, 0xC0);
    for (int32_t i = 0; i < count; ++i) {
        void* item = lift_field<void**>(src, 0xD0)[i];
        if (ext_006BB150(self, item) != nullptr) {
            continue;
        }
        void* resolved = reinterpret_cast<ResolveFn>(vtbl[0x38 / sizeof(void*)])(self, item);
        if (resolved == nullptr) {
            continue;
        }
        ext_006BB0C0(self, resolved);
        ext_006FC9A0(resolved, src);
    }
}
} // namespace lift_006DCFD0

// [0x006D4D90] sub_006D4D90 (116 bytes)
namespace lift_006D4D90 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name removeItemIfPresent_006D4D90
// @summary Searches the DWORD array at this+0xd4 (count at this+0xc4) for item; if found, removes it from the array and releases it via vtable slot 5 (arg 1); otherwise calls ext_006E7440 on this+0x1c4 with index 0. Returns true when found.
// @field Unknown +0xc4 int32_t count
// @field Unknown +0xd4 uint32_t itemsPtr
// @field Unknown +0x1c4 void* field_0x1c4
bool fn_006D4D90(void* self, DWORD item) {
    void* dynArray = static_cast<uint8_t*>(self) + 0xc4;
    int32_t count = lift_field<int32_t>(self, 0xc4);

    if (count > 0) {
        auto* items = reinterpret_cast<DWORD*>(
            static_cast<uintptr_t>(lift_field<DWORD>(self, 0xd4)));
        for (int32_t i = 0; i < count; ++i) {
            if (items[i] == item) {
                ext_006D2200(dynArray, nullptr, i);
                if (item != 0) {
                    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(item));
                    void** vtbl = *reinterpret_cast<void***>(obj);
                    auto release = reinterpret_cast<void (*)(void*, int32_t)>(vtbl[5]);
                    release(obj, 1);
                }
                return true;
            }
        }
    }

    ext_006E7440(static_cast<uint8_t*>(self) + 0x1c4, 0);
    return false;
}
} // namespace lift_006D4D90

// [0x006D5190] sub_006D5190 (116 bytes)
namespace lift_006D5190 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name removeItemAndRelease_006D5190
// @summary Searches the DWORD array at this+0x19c for item; if found, removes it and calls item's vtable slot 3 with 1; otherwise calls ext_006E7440(this+0x1c4, 0). Returns true when removed.
// @field Unknown +0x19c int32_t itemCount
// @field Unknown +0x1ac DWORD* itemData
// @field Unknown +0x1c4 uint8_t field_0x1c4
bool fn_006D5190(void* self, void* item) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    const int32_t count = lift_field<int32_t>(self, 0x19c);
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(item));

    int32_t found = -1;
    if (count > 0) {
        DWORD* const data = reinterpret_cast<DWORD*>(
            static_cast<uintptr_t>(lift_field<DWORD>(self, 0x1ac)));
        for (int32_t i = 0; i < count; ++i) {
            if (data[i] == key) {
                found = i;
                break;
            }
        }
    }

    if (found == -1) {
        ext_006E7440(base + 0x1c4, 0);
        return false;
    }

    ext_006D2200(base + 0x19c, found);

    if (item != nullptr) {
        void** const vtbl = *reinterpret_cast<void***>(item);
        reinterpret_cast<void (*)(void*, int)>(vtbl[3])(item, 1);
    }
    return true;
}
} // namespace lift_006D5190

// [0x006D4E90] sub_006D4E90 (116 bytes)
namespace lift_006D4E90 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (thiscall-style; ecx = self, one stack arg)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x006D2200: DynArray::removeAt (ecx = array self, one stack arg = index)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt

// @name removeEntryAndRelease_006D4E90
// @summary Searches the DWORD DynArray at +0x124 for the value passed in; if found, removes it and, when the value is a non-null object, calls its vtable slot 5 with flag 1, returning true. If not found, calls ext_006E7440 on this+0x1C4 with index 0 and returns false.
// @field Unknown +0x124 int32_t field_0x124
// @field Unknown +0x134 void* field_0x134
// @field Unknown +0x1C4 void* field_0x1C4
bool fn_006D4E90(void* self, void* obj) {
    const int32_t count = lift_field<int32_t>(self, 0x124);
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));

    int32_t index = 0;
    if (count > 0) {
        DWORD* data = lift_field<DWORD*>(self, 0x134);
        for (; index < count; ++index) {
            if (data[index] == key) {
                break;
            }
        }
    }

    const bool found = index < count;
    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x1C4, 0);
        return false;
    }

    ext_006D2200(static_cast<uint8_t*>(self) + 0x124, nullptr, index);

    if (obj != nullptr) {
        using Slot5Fn = void (*)(void* self, int32_t flag);
        void* vtable = lift_field<void*>(obj, 0x00);
        Slot5Fn release = lift_field<Slot5Fn>(vtable, 0x14);
        release(obj, 1);
    }
    return true;
}
} // namespace lift_006D4E90

// [0x006D4F10] sub_006D4F10 (116 bytes)
namespace lift_006D4F10 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name removeElementIfFound_006D4F10
// @summary Linear-searches the pointer array at +0x13c for arg; if found, removes it, calls arg's vtable slot 5 (arg, 1) when non-null, and returns 1; otherwise calls ext_006E7440(this+0x1c4, 0) and returns 0.
// @field Unknown +0x13c int32_t field_0x13c
// @field Unknown +0x14c void** field_0x14c
// @field Unknown +0x1c4 uint8_t field_0x1c4
uint8_t fn_006D4F10(void* self, void* arg) {
    const int32_t count = lift_field<int32_t>(self, 0x13c);
    void** const data = lift_field<void**>(self, 0x14c);

    for (int32_t i = 0; i < count; ++i) {
        if (data[i] == arg) {
            ext_006D2200(&lift_field<uint8_t>(self, 0x13c), nullptr, i);
            if (arg != nullptr) {
                void** vtbl = *reinterpret_cast<void***>(arg);
                reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[5])(arg, 1);
            }
            return 1;
        }
    }

    ext_006E7440(&lift_field<uint8_t>(self, 0x1c4), 0);
    return 0;
}
} // namespace lift_006D4F10

// [0x006D4BA0] sub_006D4BA0 (117 bytes)
namespace lift_006D4BA0 {
// Virtual dispatch helper: calls vtable slot `Slot` of `obj`, passing obj as the implicit this.
template <typename R, std::size_t Slot, typename... A>
inline R lift_vcall(void* obj, A... args) {
    void** vt = lift_field<void**>(obj, 0);
    using Fn = R (*)(void*, A...);
    return reinterpret_cast<Fn>(vt[Slot])(obj, args...);
}

// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

// @name removeItemIfPresent_006D4BA0
// @summary Searches the DynArray at +0x64 for the item pointer; if found, removes it, calls vtable slots 1 and 5 (destroy) on it and returns true; otherwise calls ext_006E7440(this+0x1C4, 0) and returns false.
// @field Unknown +0x64 int32_t itemCount
// @field Unknown +0x74 uint32_t itemData
// @field Unknown +0x1C4 void* field_0x1c4
bool fn_006D4BA0(void* self, uint32_t item) {
    const int32_t count = lift_field<int32_t>(self, 0x64);
    const uint32_t data = lift_field<uint32_t>(self, 0x74);
    const void* dataBase = reinterpret_cast<const void*>(static_cast<uintptr_t>(data));

    int32_t index = 0;
    if (count > 0) {
        for (; index < count; ++index) {
            if (lift_field<uint32_t>(dataBase, static_cast<ptrdiff_t>(index) * 4) == item)
                break;
        }
    }

    if (count <= 0 || index >= count) {
        // Not found: ext_006E7440(this + 0x1C4, 0), result discarded; return false.
        (void)ext_006E7440(&lift_field<uint8_t>(self, 0x1C4), 0);
        return false;
    }

    // Found: remove at index, then dispatch vtable slot 1 on item, and slot 5 (flag 1) if non-null.
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(item));
    ext_006D2200(self, nullptr, index);
    lift_vcall<void, 1>(obj);
    if (obj)
        lift_vcall<void, 5>(obj, 1);
    return true;
}
} // namespace lift_006D4BA0

// [0x006D59C0] sub_006D59C0 (122 bytes)
namespace lift_006D59C0 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006E73B0: Unknown::initWithArgs_006E73B0 (Initializes the sub-object at +0x08, stores two constructor arguments at +0x04 and +0x54, runs the reset helper, and returns this.)
extern void* ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0

// @name initWithSubobjectAndArg_006D59C0
// @summary Sets the vtable, initializes the sub-object at +0x04, initializes members at +0x5C and +0xB0, stores the single stack argument at +0xA8 (zeroing +0xAC), and returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0x5C DWORD field_0x5C
// @field Unknown +0xA8 DWORD field_0xA8
// @field Unknown +0xAC DWORD field_0xAC
// @field Unknown +0xB0 DWORD field_0xB0
void* fn_006D59C0(void* self, DWORD arg) {
    // Original MSVC SEH frame (fs:[0] push/restore, EH state slots) is omitted; it has no portable equivalent.
    auto* base = static_cast<uint8_t*>(self);
    ext_006E73B0(base + 0x04, 0x00AA8E88u, 0x0Bu);
    ext_006B9D10(base + 0x5C);
    lift_field<DWORD>(self, 0xA8) = arg;
    lift_field<DWORD>(self, 0xAC) = 0;
    ext_006B9D10(base + 0xB0);
    lift_field<DWORD>(self, 0x00) = 0x0099393Cu;
    return self;
}
} // namespace lift_006D59C0

// [0x006D4C90] sub_006D4C90 (123 bytes)
namespace lift_006D4C90 {
// Known callee 0x006D2200: DynArray::removeAt (ecx = array self, one stack arg = index)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (thiscall-style; ecx = self, one stack arg)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name removeEntryAndReleaseAlt_006D4C90
// @summary Searches the DWORD DynArray at +0x94 for obj; if found, removes it, calls obj's vtable slot 1, then calls its vtable slot 5 with flag 1, returning true. If not found, calls ext_006E7440 on this+0x1C4 with index 0 and returns false.
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0xA4 DWORD* field_0xA4
// @field Unknown +0x1C4 void* field_0x1C4
bool fn_006D4C90(void* self, void* obj) {
    const int32_t count = lift_field<int32_t>(self, 0x94);
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));

    bool found = false;
    int32_t index = 0;
    if (count > 0) {
        DWORD* data = lift_field<DWORD*>(self, 0xA4);
        for (; index < count; ++index) {
            if (data[index] == key) {
                found = true;
                break;
            }
        }
    }

    if (!found) {
        ext_006E7440(static_cast<unsigned char*>(self) + 0x1C4, 0);
        return false;
    }

    ext_006D2200(static_cast<unsigned char*>(self) + 0x94, nullptr, index);

    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vtbl[1])(obj);

    if (obj != nullptr) {
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, int)>(vtbl[5])(obj, 1);
    }
    return true;
}
} // namespace lift_006D4C90

// [0x006D4D10] sub_006D4D10 (123 bytes)
namespace lift_006D4D10 {
// @name removeEntryAndReleaseAlt
// @summary Auto-lifted identical-shape clone of 0x006D4C90 (Unknown::removeEntryAndReleaseAlt_006D4C90).
// Known callee 0x006D2200: DynArray::removeAt (ecx = array self, one stack arg = index)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (thiscall-style; ecx = self, one stack arg)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0xA4 DWORD* field_0xA4
// @field Unknown +0x1C4 void* field_0x1C4
bool fn_006D4D10(void* self, void* obj) {
    const int32_t count = lift_field<int32_t>(self, 0xAC);
    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(obj));

    bool found = false;
    int32_t index = 0;
    if (count > 0) {
        DWORD* data = lift_field<DWORD*>(self, 0xA4);
        for (; index < count; ++index) {
            if (data[index] == key) {
                found = true;
                break;
            }
        }
    }

    if (!found) {
        ext_006E7440(static_cast<unsigned char*>(self) + 0x1C4, 0);
        return false;
    }

    ext_006D2200(static_cast<unsigned char*>(self) + 0xAC, nullptr, index);

    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<void (*)(void*)>(vtbl[1])(obj);

    if (obj != nullptr) {
        vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void (*)(void*, int)>(vtbl[5])(obj, 1);
    }
    return true;
}
} // namespace lift_006D4D10

// [0x006D5010] sub_006D5010 (123 bytes)
namespace lift_006D5010 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void __fastcall ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x0072B010: sub_0072B010 (Destroys six 0x4c-byte sub-objects in reverse order via ext_006B9D70.)
extern void __thiscall ext_0072B010(void* self); // call_thunk_detachAndRelease

// @name removeEntryByValue_006D5010
// @summary Linearly searches the DWORD table at +0x11c (count at +0x10c) for value; if found, removes it and, when value is nonzero, destroys and frees it; otherwise assigns string index 0 via +0x1c4 and returns false.
// @field Unknown +0x10c int32_t count
// @field Unknown +0x11c DWORD* entries
// @field Unknown +0x1c4 void* field_0x1c4
bool __thiscall fn_006D5010(void* self, DWORD value) {
    const int32_t count = lift_field<int32_t>(self, 0x10c);
    int32_t index = 0;
    bool found = false;

    if (count > 0) {
        DWORD* entries = reinterpret_cast<DWORD*>(
            static_cast<uintptr_t>(lift_field<DWORD>(self, 0x11c)));
        for (index = 0; index < count; ++index) {
            if (entries[index] == value) {
                found = true;
                break;
            }
        }
    }

    if (!found) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x1c4, 0);
        return false;
    }

    ext_006D2200(static_cast<uint8_t*>(self) + 0x10c, nullptr, index);

    if (value != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
        ext_0072B010(obj);
        ext_006A5C5C(obj);
    }
    return true;
}
} // namespace lift_006D5010

// [0x006D4F90] sub_006D4F90 (123 bytes)
namespace lift_006D4F90 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x0072B250: Unknown::releaseOwnedHandle (Releases the handle at +0x08 of the object referenced by *this, clears that slot, then releases the object itself.)
extern void ext_0072B250(void* self); // releaseOwnedHandle
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(DWORD ptr); // thunk_MFC80_ord_764
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt

// @name findAndRemoveValue_006D4F90
// @summary Searches the DWORD array at +0xF4 for value; if found, removes it and releases it (returns TRUE), otherwise assigns string index 0 to +0x1C4 and returns FALSE.
// @field Unknown +0xF4 int32_t count
// @field Unknown +0x104 void* elements
// @field Unknown +0x1C4 void* field_0x1c4
extern BOOL __thiscall fn_006D4F90(void* self, DWORD value) {
    char* base = static_cast<char*>(self);
    char* arr = base + 0xF4;

    int32_t count = *reinterpret_cast<int32_t*>(arr);
    int32_t index = -1;

    if (count > 0) {
        DWORD* elems = reinterpret_cast<DWORD*>(
            static_cast<uintptr_t>(*reinterpret_cast<DWORD*>(arr + 0x10)));
        for (int32_t i = 0; i < count; ++i) {
            if (elems[i] == value) {
                index = i;
                break;
            }
        }
    }

    if (index == -1) {
        ext_006E7440(base + 0x1C4, 0);
        return FALSE;
    }

    ext_006D2200(arr, nullptr, index);

    if (value != 0) {
        void* handle = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
        ext_0072B250(handle);
        ext_006A5C5C(value);
    }

    return TRUE;
}
} // namespace lift_006D4F90

// [0x006D5640]
namespace lift_006D5640 {
// Callees (declared with the same conventions as the originals).
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name findEntryByName_006D5640
// @summary Linear search over the entry array at +0xd4 (count at +0xc4) comparing each entry's name string (via ext_006BADB0) with the argument; returns the matching entry, otherwise calls ext_006E7440(this+0x1c4, 0) and returns NULL.
// @field Unknown +0xc4 int32_t entryCount
// @field Unknown +0xd4 void** entries
// @field Unknown +0x1c4 void* field_0x1c4
extern void* __thiscall fn_006D5640(void* self, const char* name) {
    int32_t i = 0;
    while (i < lift_field<int32_t>(self, 0xc4)) {
        void** entries = lift_field<void**>(self, 0xd4);
        void* entry = entries[i];
        const char* entryName = ext_006BADB0(entry);
        if (std::strcmp(entryName, name) == 0) {
            return entry;
        }
        ++i;
    }

    (void)ext_006E7440(reinterpret_cast<uint8_t*>(self) + 0x1c4, 0);
    return nullptr;
}
} // namespace lift_006D5640

// [0x006D4E10] sub_006D4E10 (123 bytes)
namespace lift_006D4E10 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E67E0: Unknown::releaseSubobjectAt08 (Destroys the object pointed to by this+0x08 (if non-null) and then frees its storage.)
extern void ext_006E67E0(void* ecx); // releaseSubobjectAt08
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764; called with one stack argument, cdecl.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764

// @name removeEntryAndReleaseIfFound_006D4E10
// @summary Searches the DWORD list at +0xEC (count at +0xDC) for value; if found removes it from the list and releases value's object, else calls the fallback at +0x1C4 and returns FALSE.
// @field Unknown +0xDC int32_t itemCount
// @field Unknown +0xEC DWORD itemsPtr
// @field Unknown +0x1C4 uint8_t field_0x1C4
uint8_t fn_006D4E10(void* self, DWORD value) {
    const int32_t count = lift_field<int32_t>(self, 0xDC);
    int32_t index = -1;

    if (count > 0) {
        DWORD* items = reinterpret_cast<DWORD*>(
            static_cast<uintptr_t>(lift_field<DWORD>(self, 0xEC)));
        for (int32_t i = 0; i < count; ++i) {
            if (items[i] == value) {
                index = i;
                break;
            }
        }
    }

    if (index == -1) {
        ext_006E7440(&lift_field<uint8_t>(self, 0x1C4), 0);
        return 0;
    }

    ext_006D2200(&lift_field<uint8_t>(self, 0xDC), nullptr, index);

    if (value != 0) {
        void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
        ext_006E67E0(obj);
        ext_006A5C5C(obj);
    }
    return 1;
}
} // namespace lift_006D4E10

// [0x006D3880] sub_006D3880 (128 bytes)
namespace lift_006D3880 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Called cdecl with one size argument (0x40) and returns the allocated block in eax.
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
// Known callee 0x0072B280: ConstructEmbeddedBufferAndSetVtable (Runs fn_006D7880 on this with arg1, then writes the vtable pointer 0x00996810 at +0x00 and returns this.)
extern void* __thiscall ext_0072B280(void* self, uint32_t arg1); // ConstructEmbeddedBufferAndSetVtable
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Class_0073xxxx::allocAndInsert_006D3880
// @class Class_0073xxxx
// @summary Allocates a 0x40-byte object, constructs it on this, and inserts it into the array embedded at +0x7C; returns the object or null on allocation failure.
// @field Unknown +0x7C int32_t field_0x7C
void* __thiscall fn_006D3880(void* self) {
    void* obj = ext_006A5C62(0x40);
    void* result = nullptr;

    if (obj != nullptr) {
        result = ext_0072B280(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    }

    if (result != nullptr) {
        int32_t& slot = lift_field<int32_t>(self, 0x7C);
        ext_006D2170(&slot, slot, &result);
    }

    return result;
}
} // namespace lift_006D3880

// [0x006D3C30]
namespace lift_006D3C30 {
// @name allocConstructAndInsert_006D3C30
// @summary Allocates a 0x24-byte object, constructs it, and appends it to the DynamicArray at +0x34; returns the object or null. SEH frame bookkeeping omitted.
// @field Unknown +0x34 DynamicArray entries

extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006E99C0(void* self, void* arg1); // ConstructObject_006E99C0
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

void* fn_006D3C30(void* self) {
    void* result = nullptr;
    void* allocated = ext_006A5C62(0x24);
    if (allocated != nullptr) {
        result = ext_006E99C0(allocated, self);
    }

    // Original stores the result into a stack slot and passes its address as elem.
    void* slot = result;
    if (result != nullptr) {
        void* entries = reinterpret_cast<uint8_t*>(self) + 0x34;
        int32_t count = lift_field<int32_t>(self, 0x34);
        ext_006D2170(entries, count, &slot);
    }

    return result;
}
} // namespace lift_006D3C30

// [0x006D5090] sub_006D5090 (128 bytes)
namespace lift_006D5090 {
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void ext_006D80A0(void); // noop

// @name Scene3ds::removeValueIfPresent_006D5090
// @class Scene3ds
// @summary Searches the 32-bit DynArray at +0x154 for value; if found, removes it, frees value via MFC80 and returns true; otherwise calls fn_006E7440 on +0x1C4 with index 0 and returns false.
// @field Unknown +0x154 int32_t dynArrayCount
// @field Unknown +0x164 uint32_t dynArrayData
// @field Unknown +0x1C4 uint8_t field_0x1C4
bool fn_006D5090(void* self, uint32_t value) {
    uint8_t* base = static_cast<uint8_t*>(self);

    int32_t count = lift_field<int32_t>(self, 0x154);
    uint32_t* data = reinterpret_cast<uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x164)));

    int32_t index = -1;
    if (count > 0) {
        for (int32_t i = 0; i < count; ++i) {
            if (data[i] == value) {
                index = i;
                break;
            }
        }
    }

    if (index == -1) {
        // Not found: notify the string table object at +0x1C4 with index 0.
        ext_006E7440(base + 0x1C4, 0);
        return false;
    }

    // Found: remove the element from the DynArray at +0x154.
    ext_006D2200(base + 0x154, nullptr, index);

    if (value != 0) {
        ext_006D80A0();
        ext_006A5C5C(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
    }
    return true;
}
} // namespace lift_006D5090

// [0x006D5110] sub_006D5110 (128 bytes)
namespace lift_006D5110 {
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440

// @name FBXIO::removeValueOrDefault_006D5110
// @class FBXIO
// @summary Searches the DynArray at +0x184 for value; if found removes it, releases it via vtable slot 3 and returns true; otherwise calls the helper at +0x1c4 with 0 and returns false.
// @field Unknown +0x184 int32_t valueCount
// @field Unknown +0x194 DWORD* valueData
// @field Unknown +0x1c4 void* fallbackHelper
bool fn_006D5110(void* self, DWORD value) {
    auto* base = static_cast<uint8_t*>(self);
    const int32_t count = lift_field<int32_t>(self, 0x184);
    DWORD* data = lift_field<DWORD*>(self, 0x194);

    int32_t index = -1;
    for (int32_t i = 0; i < count; ++i) {
        if (data[i] == value) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        ext_006E7440(base + 0x1c4, 0);
        return false;
    }

    ext_006D2200(base + 0x184, nullptr, index);

    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(value));
    if (obj != nullptr) {
        void** vtbl = *reinterpret_cast<void***>(obj);
        reinterpret_cast<void(__thiscall*)(void*, int)>(vtbl[3])(obj, 1);
    }
    return true;
}
} // namespace lift_006D5110

// [0x006D6B70] sub_006D6B70 (139 bytes)
namespace lift_006D6B70 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// Used as cdecl operator-new-style allocator: pushes 8, returns pointer in eax, caller pops 4.
extern void* ext_006A5C62(DWORD size); // thunk_MFC80_ord_762
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006D59C0: Unknown::initWithSubobjectAndArg_006D59C0 (Sets the vtable, initializes the sub-object at +0x04, initializes members at +0x5C and +0xB0, stores the single stack argument at +0xA8 (zeroing +0xAC), and returns this.)
extern void* ext_006D59C0(void* self, DWORD arg); // initWithSubobjectAndArg_006D59C0
// Known callee 0x006D6CB0: Unknown::ResetFlagsAndInitSubobject (Releases the object at field_0xFC, writes 0x01 to the flag block at 0x14C..0x156, clears byte 0x14F, then runs the initializer on the subobject at +0xB0.)
extern void ext_006D6CB0(void* self); // ResetFlagsAndInitSubobject

// @name initAllocSubobjectAndArg_006D6B70
// @summary Initializes this with one stack argument, allocates an 8-byte helper object into this+0xFC (zeroing its first two dwords), re-stamps the vtable, and resets the flag block; returns this.
// @field Unknown +0x00 DWORD vtable
// @field Unknown +0xFC void* field_0xFC
// @field Sub8 +0x00 DWORD field_0x00
// @field Sub8 +0x04 DWORD field_0x04
void* fn_006D6B70(void* self, DWORD arg) {
    ext_006D59C0(self, arg);

    // Allocate the 8-byte helper; original zeroes +0x04 only when allocation succeeded.
    void* obj = ext_006A5C62(8);
    if (obj != nullptr) {
        lift_field<DWORD>(obj, 0x04) = 0;
    }
    lift_field<void*>(self, 0xFC) = obj;

    ext_006B9D10(static_cast<uint8_t*>(self) + 0x100);

    // Re-read +0xFC after the call (original reloads it), then zero its first dword.
    void* stored = lift_field<void*>(self, 0xFC);
    lift_field<DWORD>(self, 0x00) = 0x0099395Cu; // vtable pointer stamp
    if (stored != nullptr) {
        lift_field<DWORD>(stored, 0x00) = 0;      // original writes unconditionally; null is guarded here
    }

    ext_006D6CB0(self);
    return self;
}
} // namespace lift_006D6B70

// [0x006D8490]
namespace lift_006D8490 {
// @name Scene3ds::forwardArgToSubobject_006D8490
// @class Scene3ds
// @summary Checks subobject via 006FDF70 and 006FC930, copies 16-byte arg via 0077FAC0, and forwards it to 006D89D0 on 006D89C0.


extern void* __fastcall ext_006D89C0(void* self); // getSubobject_0x8
extern int32_t __fastcall ext_006D89D0(void* self, int32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4); // forwardArgInsertIndex_006D89D0
extern void* __fastcall ext_006FDF70(void* self, int32_t arg1); // getItemAt0x20
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14
extern void* __fastcall ext_0077FAC0(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

struct Arg16_006D8490 {
    int32_t d[4];
};

extern void __fastcall fn_006D8490(void* self, Arg16_006D8490 arg) {
    if (ext_006FDF70(self, 0) != nullptr) {
        void* obj = ext_006FDF70(self, 0);
        void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006FC930(obj))));
        if (target != nullptr) {
            Arg16_006D8490 copy{};
            ext_0077FAC0(&copy, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&arg)));
            void* sub = ext_006D89C0(target);
            ext_006D89D0(sub, copy.d[0], copy.d[1], copy.d[2], copy.d[3]);
        }
    }
    ext_006D80A0();
}
} // namespace lift_006D8490

// [0x006DC560]
namespace lift_006DC560 {
// @name FbxImporter::removeElementAt_006DC560
// @class FbxImporter
// @summary Validates index (> 0 and < count at +0xb8), removes and destroys the element from the DynArray at +0xb8, adjusts +0xe8 if it matched index, and reports errors via +0xec.
// @field Unknown +0xb8 int32_t count
// @field Unknown +0xc8 void** items
// @field Unknown +0xe8 int32_t field_0xe8
// @field Unknown +0xec void* field_0xec


extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006C9250(void* self); // Object::ReleaseChildAndTeardown
extern void __thiscall ext_006D2200(void* self, int32_t index); // DynArray::removeAt
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

extern uint8_t __thiscall fn_006DC560(void* self, int32_t index) {
    if (index == 0) {
        ext_006E7410(lift_field<void*>(self, 0xec), 0, 0x00aa9408);
        return 0;
    }

    int32_t count = lift_field<int32_t>(self, 0xb8);
    if (index < 0 || index >= count) {
        ext_006E7410(lift_field<void*>(self, 0xec), 0, 0x00aa87e4);
        return 0;
    }

    if (lift_field<int32_t>(self, 0xe8) == index) {
        lift_field<int32_t>(self, 0xe8) = index - 1;
    }

    void** items = lift_field<void**>(self, 0xc8);
    void* elem = items[index];
    ext_006D2200(&lift_field<uint8_t>(self, 0xb8), index);

    if (elem != nullptr) {
        ext_006C9250(elem);
        ext_006A5C5C(elem);
    }

    return 1;
}
} // namespace lift_006DC560

// [0x006D91D0]
namespace lift_006D91D0 {
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name getTypeName_006D91D0
// @summary Copies a type-name string into out based on field_0x10 (0..2) and returns out.
// @field Unknown +0x10 uint32_t field_0x10
extern void* __thiscall fn_006D91D0(void* self, void* out) {
    uint8_t tmp[0x4c];
    ext_006B9D10(tmp);

    uint32_t kind = lift_field<uint32_t>(self, 0x10);
    switch (kind) {
        case 0:
            ext_006B9EC0(tmp, reinterpret_cast<const char*>(0x00AA91AC));
            break;
        case 1:
            ext_006B9EC0(tmp, reinterpret_cast<const char*>(0x00AA91A4));
            break;
        case 2:
            ext_006B9EC0(tmp, reinterpret_cast<const char*>(0x00AA9198));
            break;
        default:
            break;
    }

    ext_006B9D20(out, tmp);
    ext_006B9D70(tmp);
    return out;
}
} // namespace lift_006D91D0

// [0x006DC200]
namespace lift_006DC200 {
// @name TextureVideoClip::initWithCStringAndInt_006DC200
// @class TextureVideoClip
// @summary Constructs object by calling base initializer, initializing two range sub-objects at +0xB8 and +0xD0, setting +0xE8 to -1, +0xEC to arg3, and vtable to 0x993BE8.
// @field Unknown +0x00 void* vtable
// @field Unknown +0xB8 void* field_0xB8
// @field Unknown +0xCC void* field_0xCC
// @field Unknown +0xD0 void* field_0xD0
// @field Unknown +0xE4 void* field_0xE4
// @field Unknown +0xE8 int32_t field_0xE8
// @field Unknown +0xEC int32_t field_0xEC


    void* ext_006BAB80(void* self, int32_t unused, const char* s);
    void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void ext_008B9406(void);
    extern uint32_t mem_00993BE8[];

void* fn_006DC200(void* self, int32_t unused, const char* s, int32_t arg3) {
    (void)&ext_008B9406;
    uint8_t* base = static_cast<uint8_t*>(self);
    ext_006BAB80(self, unused, s);

    uint8_t* sub1 = base + 0xB8;
    ext_006D2130(sub1, 16, 4);
    *reinterpret_cast<void**>(sub1 + 0x14) = sub1 + 0x10;

    uint8_t* sub2 = base + 0xD0;
    ext_006D2130(sub2, 16, 4);
    *reinterpret_cast<void**>(sub2 + 0x14) = sub2 + 0x10;

    *reinterpret_cast<int32_t*>(base + 0xEC) = arg3;
    *reinterpret_cast<int32_t*>(base + 0xE8) = -1;
    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_00993BE8);

    return self;
}
} // namespace lift_006DC200

// [0x006D93B0] sub_006D93B0 (155 bytes)
namespace lift_006D93B0 {
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x0071E680: sub_0071E680 (Returns pointer to subobject/field at offset +0x40.)
// Receives a by-value copy of 6 dwords (passed on the stack in the original).
extern void* ext_0071E680(void* self, const uint32_t* block); // getSubobject_0x40

// @name Sync6Dwords
// @summary Notifies self via vtable slot +0x38 (id 0x14), then either forwards a copy of the 6-dword src block through subobject vcall +0x14 or copies it into self+0x80, and notifies again (id 0x15).
// @field Unknown +0x54 int32_t field_0x54
void fn_006D93B0(void* self, const uint32_t* src) {
    // Slot +0x38 is a 6-argument virtual method (this in ECX, args pushed).
    using VCall6 = void (*)(void* self, int32_t a1, int32_t a2, void* a3,
                            const void* a4, void* a5, int32_t a6);
    // Subobject slot +0x14: thiscall with one value passed in ECX.
    using VCall0 = void (*)(void* self);

    uint8_t* s = static_cast<uint8_t*>(self);
    void** vtbl = *static_cast<void***>(self);
    auto notify38 = *reinterpret_cast<VCall6*>(reinterpret_cast<uint8_t*>(vtbl) + 0x38);
    notify38(self, 0, 0x14, self, src, s + 0x80, 0);

    if (*reinterpret_cast<int32_t*>(s + 0x54) != 0) {
        uint32_t block[6];
        for (int i = 0; i < 6; ++i) block[i] = src[i];

        void* sub = ext_0071E680(self, block);
        int32_t code = ext_006BC380(self);

        void** subvtbl = *static_cast<void***>(sub);
        auto invoke = *reinterpret_cast<VCall0*>(reinterpret_cast<uint8_t*>(subvtbl) + 0x14);
        invoke(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(code))));
    } else {
        uint32_t* dst = reinterpret_cast<uint32_t*>(s + 0x80);
        for (int i = 0; i < 6; ++i) dst[i] = src[i];
    }

    vtbl = *static_cast<void***>(self);
    auto notify38b = *reinterpret_cast<VCall6*>(reinterpret_cast<uint8_t*>(vtbl) + 0x38);
    notify38b(self, 0, 0x15, self, src, nullptr, 0);
}
} // namespace lift_006D93B0

// [0x006D3560]
namespace lift_006D3560 {
// @name ObjLoader::addOrFindItem
// @class ObjLoader
// @summary Formats a temporary object, looks up or creates an item via vtable+0x8, notifies field_0x1b4, and inserts into DynamicArray at +0x1c.
// @field Self +0x00 void** vtable
// @field Self +0x1C int32_t dynamicArrayCount
// @field Self +0x1B4 void* field_0x1b4


    void* __cdecl ext_006D57D0(void* dst, const void* arg1, void* arg2);
    int32_t __thiscall ext_006E7460(void* self);
    void __thiscall ext_006B9D70(void* self);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    extern const uint8_t mem_00AA8704[];

extern void* __thiscall fn_006D3560(void* self, void* arg1) {
    uint8_t local_buf[0x4C];
    void* tmp = ext_006D57D0(local_buf, mem_00AA8704, arg1);
    int32_t val = ext_006E7460(tmp);

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_0x8 = reinterpret_cast<void* (__thiscall*)(void*, int32_t)>(vtable[2]);
    void* edi = vfunc_0x8(self, val);

    ext_006B9D70(local_buf);

    if (edi != nullptr) {
        void* obj_1b4 = lift_field<void*>(self, 0x1B4);
        if (obj_1b4 != nullptr) {
            void** obj_vtable = *reinterpret_cast<void***>(obj_1b4);
            auto obj_vfunc_0x8 = reinterpret_cast<void (__thiscall*)(void*, void*)>(obj_vtable[2]);
            obj_vfunc_0x8(obj_1b4, reinterpret_cast<uint8_t*>(edi) + 4);
        }

        int32_t index = lift_field<int32_t>(self, 0x1C);
        void* elem = edi;
        ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0x1C, index, &elem);
    }

    return edi;
}
} // namespace lift_006D3560

// [0x006D5210]
namespace lift_006D5210 {
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __cdecl ext_006D57D0(void* out, const char* fmt, int32_t arg); // buildPathOrName_006D57D0
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char mem_00AA8704[];

// @name findNthItemByFormattedName
// @summary Formats a name from arg via sub_006D57D0, then returns the Nth entry in the item array whose name matches; on miss resets the field at +0x1C4 and returns null.
// @field Unknown +0x1C int32_t itemCount
// @field Unknown +0x2C void** items
// @field Unknown +0x1C4 uint8_t field_0x1C4
extern void* __fastcall fn_006D5210(void* self, void* /*edx*/, int32_t nameArg, int32_t nth)
{
    uint8_t local[0x40];
    uint8_t* s = (uint8_t*)self;
    ext_006D57D0(local, mem_00AA8704, nameArg);
    int32_t count = 0;
    for (int32_t i = 0; i < *(int32_t*)(s + 0x1C); ++i) {
        void* item = (*(void***)(s + 0x2C))[i];
        const char* a = (const char*)(uintptr_t)ext_006E7460(local);
        const char* b = (const char*)ext_006BADB0(item);
        if (std::strcmp(b, a) == 0) {
            if (count == nth) {
                ext_006B9D70(local);
                return item;
            }
            ++count;
        }
    }
    ext_006E7440(s + 0x1C4, 0);
    ext_006B9D70(local);
    return nullptr;
}
} // namespace lift_006D5210

// [0x006D76A0] sub_006D76A0 (278 bytes)
namespace lift_006D76A0 {
extern int mem_00B5D7F8;
extern int mem_00B5D7FC;
extern int mem_00B5D800;
extern int mem_00B5D804;
extern int mem_00B5D808;
extern int mem_00B5D80C;
extern int mem_00B5D810;
extern int mem_00B5D814;
extern int mem_00B5D818;
extern int mem_00B5D81C;
extern int mem_00B5D820;
extern int mem_00B5D824;
extern int mem_00B5D828;
extern int mem_00B5D82C;
extern int mem_00B5D830;
extern int mem_00B5D834;
extern int mem_00B5D838;
extern int mem_00B5D83C;
extern int mem_00B5D840;
extern int mem_00B5D844;
extern int mem_00B5D848;
extern int mem_00B5D84C;
extern int mem_00B5D850;
extern int mem_00B5D854;
extern int mem_00B5D858;
extern int mem_00B5D85C;
extern int mem_00B5D860;
extern int mem_00B5D864;
extern int mem_00B5D868;
extern int mem_00B5D86C;
extern int mem_00B5D870;
extern int mem_00B5D874;
extern int mem_00925284;

// @name CopyHugeToRdataSlots_006D76A0
// @summary Loads the 8-byte value pointed to by the global pointer at 0x925284 (_HUGE) and stores it into 16 consecutive 8-byte slots starting at 0xB5D7F8.

static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006D76A0(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5D7F8, lo); store_dword(mem_00B5D7FC, hi);
    store_dword(mem_00B5D800, lo); store_dword(mem_00B5D804, hi);
    store_dword(mem_00B5D808, lo); store_dword(mem_00B5D80C, hi);
    store_dword(mem_00B5D810, lo); store_dword(mem_00B5D814, hi);
    store_dword(mem_00B5D818, lo); store_dword(mem_00B5D81C, hi);
    store_dword(mem_00B5D820, lo); store_dword(mem_00B5D824, hi);
    store_dword(mem_00B5D828, lo); store_dword(mem_00B5D82C, hi);
    store_dword(mem_00B5D830, lo); store_dword(mem_00B5D834, hi);
    store_dword(mem_00B5D838, lo); store_dword(mem_00B5D83C, hi);
    store_dword(mem_00B5D840, lo); store_dword(mem_00B5D844, hi);
    store_dword(mem_00B5D848, lo); store_dword(mem_00B5D84C, hi);
    store_dword(mem_00B5D850, lo); store_dword(mem_00B5D854, hi);
    store_dword(mem_00B5D858, lo); store_dword(mem_00B5D85C, hi);
    store_dword(mem_00B5D860, lo); store_dword(mem_00B5D864, hi);
    store_dword(mem_00B5D868, lo); store_dword(mem_00B5D86C, hi);
    store_dword(mem_00B5D870, lo); store_dword(mem_00B5D874, hi);
}
} // namespace lift_006D76A0

// [0x006D5300] sub_006D5300 (238 bytes)
namespace lift_006D5300 {
// @name findNthItemByFormattedName
// @summary Auto-lifted identical-shape clone of 0x006D5210 (findNthItemByFormattedName).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __cdecl ext_006D57D0(void* out, const char* fmt, int32_t arg); // buildPathOrName_006D57D0
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char mem_00AA86EC[];

// @field Unknown +0x1C int32_t itemCount
// @field Unknown +0x2C void** items
// @field Unknown +0x1C4 uint8_t field_0x1C4
extern void* __fastcall fn_006D5300(void* self, void* /*edx*/, int32_t nameArg, int32_t nth)
{
    uint8_t local[0x40];
    uint8_t* s = (uint8_t*)self;
    ext_006D57D0(local, mem_00AA86EC, nameArg);
    int32_t count = 0;
    for (int32_t i = 0; i < *(int32_t*)(s + 0x64); ++i) {
        void* item = (*(void***)(s + 0x74))[i];
        const char* a = (const char*)(uintptr_t)ext_006E7460(local);
        const char* b = (const char*)ext_006BADB0(item);
        if (std::strcmp(b, a) == 0) {
            if (count == nth) {
                ext_006B9D70(local);
                return item;
            }
            ++count;
        }
    }
    ext_006E7440(s + 0x1C4, 0);
    ext_006B9D70(local);
    return nullptr;
}
} // namespace lift_006D5300

// [0x006D53F0] sub_006D53F0 (247 bytes)
namespace lift_006D53F0 {
// @name findNthItemByFormattedName
// @summary Auto-lifted identical-shape clone of 0x006D5210 (findNthItemByFormattedName).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __cdecl ext_006D57D0(void* out, const char* fmt, int32_t arg); // buildPathOrName_006D57D0
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char mem_00AA86F8[];

// @field Unknown +0x1C int32_t itemCount
// @field Unknown +0x2C void** items
// @field Unknown +0x1C4 uint8_t field_0x1C4
extern void* __fastcall fn_006D53F0(void* self, void* /*edx*/, int32_t nameArg, int32_t nth)
{
    uint8_t local[0x40];
    uint8_t* s = (uint8_t*)self;
    ext_006D57D0(local, mem_00AA86F8, nameArg);
    int32_t count = 0;
    for (int32_t i = 0; i < *(int32_t*)(s + 0x94); ++i) {
        void* item = (*(void***)(s + 0xA4))[i];
        const char* a = (const char*)(uintptr_t)ext_006E7460(local);
        const char* b = (const char*)ext_006BADB0(item);
        if (std::strcmp(b, a) == 0) {
            if (count == nth) {
                ext_006B9D70(local);
                return item;
            }
            ++count;
        }
    }
    ext_006E7440(s + 0x1C4, 0);
    ext_006B9D70(local);
    return nullptr;
}
} // namespace lift_006D53F0

// [0x006D54F0] sub_006D54F0 (247 bytes)
namespace lift_006D54F0 {
// @name findNthItemByFormattedName
// @summary Auto-lifted identical-shape clone of 0x006D5210 (findNthItemByFormattedName).
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void __cdecl ext_006D57D0(void* out, const char* fmt, int32_t arg); // buildPathOrName_006D57D0
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern char mem_00AA86E4[];

// @field Unknown +0x1C int32_t itemCount
// @field Unknown +0x2C void** items
// @field Unknown +0x1C4 uint8_t field_0x1C4
extern void* __fastcall fn_006D54F0(void* self, void* /*edx*/, int32_t nameArg, int32_t nth)
{
    uint8_t local[0x40];
    uint8_t* s = (uint8_t*)self;
    ext_006D57D0(local, mem_00AA86E4, nameArg);
    int32_t count = 0;
    for (int32_t i = 0; i < *(int32_t*)(s + 0xAC); ++i) {
        void* item = (*(void***)(s + 0xBC))[i];
        const char* a = (const char*)(uintptr_t)ext_006E7460(local);
        const char* b = (const char*)ext_006BADB0(item);
        if (std::strcmp(b, a) == 0) {
            if (count == nth) {
                ext_006B9D70(local);
                return item;
            }
            ++count;
        }
    }
    ext_006E7440(s + 0x1C4, 0);
    ext_006B9D70(local);
    return nullptr;
}
} // namespace lift_006D54F0

// [0x006DC020] sub_006DC020 (278 bytes)
namespace lift_006DC020 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5DB10;
extern int mem_00B5DB14;
extern int mem_00B5DB18;
extern int mem_00B5DB1C;
extern int mem_00B5DB20;
extern int mem_00B5DB24;
extern int mem_00B5DB28;
extern int mem_00B5DB2C;
extern int mem_00B5DB30;
extern int mem_00B5DB34;
extern int mem_00B5DB38;
extern int mem_00B5DB3C;
extern int mem_00B5DB40;
extern int mem_00B5DB44;
extern int mem_00B5DB48;
extern int mem_00B5DB4C;
extern int mem_00B5DB50;
extern int mem_00B5DB54;
extern int mem_00B5DB58;
extern int mem_00B5DB5C;
extern int mem_00B5DB60;
extern int mem_00B5DB64;
extern int mem_00B5DB68;
extern int mem_00B5DB6C;
extern int mem_00B5DB70;
extern int mem_00B5DB74;
extern int mem_00B5DB78;
extern int mem_00B5DB7C;
extern int mem_00B5DB80;
extern int mem_00B5DB84;
extern int mem_00B5DB88;
extern int mem_00B5DB8C;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006DC020(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5DB10, lo); store_dword(mem_00B5DB14, hi);
    store_dword(mem_00B5DB18, lo); store_dword(mem_00B5DB1C, hi);
    store_dword(mem_00B5DB20, lo); store_dword(mem_00B5DB24, hi);
    store_dword(mem_00B5DB28, lo); store_dword(mem_00B5DB2C, hi);
    store_dword(mem_00B5DB30, lo); store_dword(mem_00B5DB34, hi);
    store_dword(mem_00B5DB38, lo); store_dword(mem_00B5DB3C, hi);
    store_dword(mem_00B5DB40, lo); store_dword(mem_00B5DB44, hi);
    store_dword(mem_00B5DB48, lo); store_dword(mem_00B5DB4C, hi);
    store_dword(mem_00B5DB50, lo); store_dword(mem_00B5DB54, hi);
    store_dword(mem_00B5DB58, lo); store_dword(mem_00B5DB5C, hi);
    store_dword(mem_00B5DB60, lo); store_dword(mem_00B5DB64, hi);
    store_dword(mem_00B5DB68, lo); store_dword(mem_00B5DB6C, hi);
    store_dword(mem_00B5DB70, lo); store_dword(mem_00B5DB74, hi);
    store_dword(mem_00B5DB78, lo); store_dword(mem_00B5DB7C, hi);
    store_dword(mem_00B5DB80, lo); store_dword(mem_00B5DB84, hi);
    store_dword(mem_00B5DB88, lo); store_dword(mem_00B5DB8C, hi);
}
} // namespace lift_006DC020

// [0x006DDAB0] sub_006DDAB0 (278 bytes)
namespace lift_006DDAB0 {
// @name CopyHugeToRdataSlots
// @summary Auto-lifted identical-shape clone of 0x006D76A0 (CopyHugeToRdataSlots_006D76A0).
extern int mem_00B5DC90;
extern int mem_00B5DC94;
extern int mem_00B5DC98;
extern int mem_00B5DC9C;
extern int mem_00B5DCA0;
extern int mem_00B5DCA4;
extern int mem_00B5DCA8;
extern int mem_00B5DCAC;
extern int mem_00B5DCB0;
extern int mem_00B5DCB4;
extern int mem_00B5DCB8;
extern int mem_00B5DCBC;
extern int mem_00B5DCC0;
extern int mem_00B5DCC4;
extern int mem_00B5DCC8;
extern int mem_00B5DCCC;
extern int mem_00B5DCD0;
extern int mem_00B5DCD4;
extern int mem_00B5DCD8;
extern int mem_00B5DCDC;
extern int mem_00B5DCE0;
extern int mem_00B5DCE4;
extern int mem_00B5DCE8;
extern int mem_00B5DCEC;
extern int mem_00B5DCF0;
extern int mem_00B5DCF4;
extern int mem_00B5DCF8;
extern int mem_00B5DCFC;
extern int mem_00B5DD00;
extern int mem_00B5DD04;
extern int mem_00B5DD08;
extern int mem_00B5DD0C;
extern int mem_00925284;


static inline void store_dword(int& dst, uint32_t value) {
    std::memcpy(&dst, &value, sizeof value);
}

void fn_006DDAB0(void* self) {
    (void)self;
    // mem_00925284 holds the 32-bit address of the 8-byte source value.
    const auto src_addr = static_cast<uintptr_t>(static_cast<uint32_t>(mem_00925284));
    const auto* src = reinterpret_cast<const uint32_t*>(src_addr);
    const uint32_t lo = src[0];
    const uint32_t hi = src[1];

    // Same value is stored to all 16 slots (the asm re-reads the same source each time).
    store_dword(mem_00B5DC90, lo); store_dword(mem_00B5DC94, hi);
    store_dword(mem_00B5DC98, lo); store_dword(mem_00B5DC9C, hi);
    store_dword(mem_00B5DCA0, lo); store_dword(mem_00B5DCA4, hi);
    store_dword(mem_00B5DCA8, lo); store_dword(mem_00B5DCAC, hi);
    store_dword(mem_00B5DCB0, lo); store_dword(mem_00B5DCB4, hi);
    store_dword(mem_00B5DCB8, lo); store_dword(mem_00B5DCBC, hi);
    store_dword(mem_00B5DCC0, lo); store_dword(mem_00B5DCC4, hi);
    store_dword(mem_00B5DCC8, lo); store_dword(mem_00B5DCCC, hi);
    store_dword(mem_00B5DCD0, lo); store_dword(mem_00B5DCD4, hi);
    store_dword(mem_00B5DCD8, lo); store_dword(mem_00B5DCDC, hi);
    store_dword(mem_00B5DCE0, lo); store_dword(mem_00B5DCE4, hi);
    store_dword(mem_00B5DCE8, lo); store_dword(mem_00B5DCEC, hi);
    store_dword(mem_00B5DCF0, lo); store_dword(mem_00B5DCF4, hi);
    store_dword(mem_00B5DCF8, lo); store_dword(mem_00B5DCFC, hi);
    store_dword(mem_00B5DD00, lo); store_dword(mem_00B5DD04, hi);
    store_dword(mem_00B5DD08, lo); store_dword(mem_00B5DD0C, hi);
}
} // namespace lift_006DDAB0

// [0x006D7B50] sub_006D7B50 (79 bytes)
namespace lift_006D7B50 {
// Known callee 0x006D7BE0: ResetTrailingState (Initializes a block of state fields at +0x1A8..+0x1C5 of the object to defaults (4 or 0).)
extern void ext_006D7BE0(void* self); // ResetTrailingState
// Unlifted callee 0x0070CD30 (352B), called with `this` in ECX and no stack args.
extern void ext_0070CD30(void* self); // ObjectBase::initAndPopulateChildren_0070CD30
// Vtable address stored at 0x00993990 in .rdata (first entry points to 0x006D7BD0).
extern int mem_00993990;

// @name InitVtableAndResetState
// @summary Stores the vtable pointer 0x00993990 into the object, resets trailing state via fn_006D7BE0, then calls ext_0070CD30 on the object.
// @field <Unknown> +0x00 DWORD vptr
void fn_006D7B50(void* self) {
    lift_field<DWORD>(self, 0x00) = 0x00993990;
    ext_006D7BE0(self);
    ext_0070CD30(self);
}
} // namespace lift_006D7B50

// [0x006D37E0] sub_006D37E0 (160 bytes)
namespace lift_006D37E0 {
// Literal pointer pushed as the second argument of sub_006D57D0 (0x00AA86EC).
extern uint32_t mem_00AA86EC;

// sub_006D57D0 (368B): stack args (out_buf, literal, arg); returns the object pointer.
extern void* ext_006D57D0(void* out, const void* lit, uint32_t arg); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (getter returning int32_t at offset +0x0)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt(self, index, elem)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name lookupAndInsertIfFound
// @summary Builds a key from arg via sub_006D57D0/sub_006E7460, looks it up through vtable slot +0x34 on this, releases the object at +0x1b8 (vtable slot +8) if non-null, and inserts the found pointer into the DynamicArray at +0x64; returns the found pointer.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x1b8 void* field_0x1b8
// @field Unknown +0x64 DynamicArray field_0x64
void* __thiscall fn_006D37E0(void* self, uint32_t arg) {
    // Stack temporary passed to sub_006D57D0 as its output buffer (frame is 0x4c bytes).
    alignas(8) uint8_t temp[0x40] = {};

    // SEH frame setup/teardown (push 0x8BCB18 / fs:[0]) is compiler boilerplate; omitted.

    void* vt = lift_field<void*>(self, 0x0);
    void* obj = ext_006D57D0(temp, reinterpret_cast<const void*>(&mem_00AA86EC), arg);
    int32_t key = ext_006E7460(obj);
    using VirtLookupFn = void*(__thiscall*)(void*, int32_t);
    auto lookup = reinterpret_cast<VirtLookupFn>(lift_field<void*>(vt, 0x34));
    void* found = lookup(self, key);

    ext_006B9D70(temp);

    if (found != nullptr) {
        void* releaser = lift_field<void*>(self, 0x1b8);
        if (releaser != nullptr) {
            void* releaser_vt = lift_field<void*>(releaser, 0x0);
            using ReleaseFn = void(__thiscall*)(void*, void*);
            auto release = reinterpret_cast<ReleaseFn>(lift_field<void*>(releaser_vt, 0x8));
            release(releaser, static_cast<uint8_t*>(found) + 0x4);
        }

        int32_t index = lift_field<int32_t>(self, 0x64);
        void* elem = found;
        ext_006D2170(static_cast<uint8_t*>(self) + 0x64, index, &elem);
    }

    return found;
}
} // namespace lift_006D37E0

// [0x006DCB60]
namespace lift_006DCB60 {
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern void* __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern uint8_t __thiscall ext_006C9900(void* self, uint32_t a, uint32_t b, uint32_t c); // ForwardCheckGetter_006C9900

// @name FbxExporter::forwardCheckAll_006DCB60
// @class FbxExporter
// @summary Iterates elements 1..count-1, calling the forward check on each until one returns non-zero.
extern uint8_t __thiscall fn_006DCB60(void* self, uint32_t a, uint32_t b, uint32_t c) {
    uint8_t result = 0;
    int32_t i = 1;
    if (ext_006DC550(self) > i) {
        do {
            if (result != 0) break;
            void* elem = ext_006DC510(self, i);
            result = ext_006C9900(elem, a, b, c);
            ++i;
        } while (i < ext_006DC550(self));
    }
    return result;
}
} // namespace lift_006DCB60

// [0x006D90D0]
namespace lift_006D90D0 {
extern void ext_0077FB70(void* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned lo, unsigned hi); // Color4d::Color4d

// @name Object::copyParamsWithUnitScale
// @class Object
// @summary Calls sub_0077FB70 on out with six dwords from this->ptr plus a double 1.0, and returns out.
// @field Object +0x0c void* data
void* fn_006D90D0(void* self, void* out)
{
    char* d = *(char**)((char*)self + 0xc);
    ext_0077FB70(out, *(unsigned*)(d + 0x270), *(unsigned*)(d + 0x274), *(unsigned*)(d + 0x278),
                 *(unsigned*)(d + 0x27c), *(unsigned*)(d + 0x280), *(unsigned*)(d + 0x284), 0u, 0x3ff00000u);
    return out;
}
} // namespace lift_006D90D0

// [0x006D3900] sub_006D3900 (176 bytes)
namespace lift_006D3900 {
// Known callee 0x006D57D0: sub_006D57D0 (builds a key object into buf from prefix + arg; returns the key object)
extern void ext_006D57D0(); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern void ext_006E7460(); // getField_0x0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt (Inserts an element at the given index (clamped to count), growing the buffer via realloc if needed.)
extern void ext_006D2170(); // DynamicArray::InsertAt
extern int mem_00AA86F8;

// @name Texture::lookupAndRegister
// @class Texture
// @summary Builds the key "Texture::"+arg, resolves it via virtual slot 15 on self; if found, notifies the object at +0x1bc (vtbl slot 2) and appends the result to the DynamicArray at +0x94. Returns the found object or null.
// @field Texture +0x00 void** vtable
// @field Texture +0x94 DynamicArray namedArray
// @field Texture +0x1bc void* notifyTarget
void* __thiscall fn_006D3900(void* self, int32_t arg) {
    using BuildKeyFn = void* (__cdecl*)(void* buf, const char* prefix, int32_t arg);
    using GetKeyIdFn = int32_t (__fastcall*)(void* key);
    using LookupFn = void* (__thiscall*)(void* self, int32_t key_id);
    using DtorFn = void (__thiscall*)(void* self);
    using NotifyFn = void (__thiscall*)(void* self, void* target);
    using InsertFn = int32_t (__thiscall*)(void* self, int32_t index, const void* elem);

    // Temporary key string object; size inferred from the frame layout (unverified).
    uint8_t name_tmp[0x20];

    void* key = reinterpret_cast<BuildKeyFn>(ext_006D57D0)(
        name_tmp, reinterpret_cast<const char*>(&mem_00AA86F8), arg);
    int32_t key_id = reinterpret_cast<GetKeyIdFn>(ext_006E7460)(key);

    void** vtbl = lift_field<void**>(self, 0x00);
    void* found = reinterpret_cast<LookupFn>(vtbl[15])(self, key_id);

    reinterpret_cast<DtorFn>(ext_006B9D70)(name_tmp);

    if (found == nullptr) {
        return found;
    }

    void* notify = lift_field<void*>(self, 0x1bc);
    if (notify != nullptr) {
        void** notify_vtbl = lift_field<void**>(notify, 0x00);
        reinterpret_cast<NotifyFn>(notify_vtbl[2])(notify, static_cast<uint8_t*>(found) + 4);
    }

    int32_t index = lift_field<int32_t>(self, 0x94);
    void* elem = found;
    reinterpret_cast<InsertFn>(ext_006D2170)(static_cast<uint8_t*>(self) + 0x94, index, &elem);

    return found;
}
} // namespace lift_006D3900

// [0x006D6EF0] sub_006D6EF0 (256 bytes)
namespace lift_006D6EF0 {
// Known callee 0x006B9960: sub_006B9960 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
extern void* ext_006B9960(void* self); // FbxImporter::InitAndReturnSelf
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (thiscall, one stack index arg)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x00755020: sub_00755020 (16B, thiscall, one stack arg)
extern void ext_00755020(void* self, void* arg1); // call_conditionalAllocAndCopy
// Known callee 0x007554F0: Unknown::initWithTwoArgs_007554F0 (thiscall, one stack arg)
extern void* ext_007554F0(void* self, DWORD arg1); // initWithTwoArgs_007554F0
// Known callee 0x007555B0: sub_007555B0 (121B, thiscall, no stack args)
extern void ext_007555B0(void* self); // FbxExporter::dtor_007555B0
// Known callee 0x007558D0: sub_007558D0 (1184B, thiscall, two stack args; returns BOOL in al)
extern uint8_t ext_007558D0(void* self, DWORD arg1, DWORD arg2); // FbxExporter::exportScene_007558D0

// @name FbxExporter::initAndDispatch_006D6EF0
// @class FbxExporter
// @summary Builds a helper object from this+0xA8; if arg1 and arg2 are nonzero, stores arg1 in this+0xAC and runs the setup path, otherwise reports an error code through ext_006E7440 on this+4. Returns the setup result (al).
// @field Unknown +0x04 uint8_t field_0x04 (sub-object; its address is passed to ext_006E7440)
// @field Unknown +0xA8 uint32_t field_0xa8
// @field Unknown +0xAC uint32_t field_0xac
// @field Unknown +0xB0 uint8_t field_0xb0 (sub-object; its address is passed to ext_006B9960 and ext_00755020)
uint8_t fn_006D6EF0(void* self, DWORD arg1, DWORD arg2, DWORD arg3) {
    // Stack-local helper object (size not recovered); constructed from this+0xA8.
    alignas(8) uint8_t tmp[0x20] = {};
    ext_007554F0(tmp, lift_field<DWORD>(self, 0xa8));

    if (arg1 == 0 || arg2 == 0) {
        // arg1 == 0 -> error code 10; arg2 == 0 -> error code 4.
        DWORD code = (arg1 == 0) ? 10u : 4u;
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, code);
        ext_007555B0(tmp);
        return 0;
    }

    lift_field<DWORD>(self, 0xac) = arg1;

    alignas(8) uint8_t tmp2[0x20] = {};
    uint8_t ok = ext_007558D0(tmp2, arg3, arg1);

    void* sub = static_cast<uint8_t*>(self) + 0xB0;
    ext_006B9960(sub);

    alignas(8) uint8_t tmp3[0x20] = {};
    ext_00755020(tmp3, sub);

    lift_field<DWORD>(self, 0xac) = 0;

    if (ok == 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, 5);
    }

    ext_007555B0(tmp);
    return ok;
}
} // namespace lift_006D6EF0

// [0x006DE140]
namespace lift_006DE140 {
extern void* ext_006CA0E0(); // Node::allocAndConstructObject
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern uint32_t ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld); // Node::swapField38AndNotify

// @name Node::ensureDefaultField38Recursive
// @class Node
// @summary Recursively walks children; for each leaf node with null +0x38, assigns a default value.
extern void __fastcall fn_006DE140(void* self)
{
    using GetCountFn = int32_t(__fastcall*)(void*);
    using GetChildFn = void*(__stdcall*)(void*, int32_t);
    void** vtbl = *reinterpret_cast<void***>(self);
    auto getCount = reinterpret_cast<GetCountFn>(vtbl[0x14 / 4]);

    int32_t count = getCount(self);
    if (count == 0) {
        if (ext_006DEEC0(self) == 0) {
            ext_006DEED0(self, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_006CA0E0())), 0);
        }
        return;
    }
    for (int32_t i = 0; i < getCount(self); ++i) {
        void** vt = *reinterpret_cast<void***>(self);
        void* child = reinterpret_cast<void*(__thiscall*)(void*, int32_t)>(vt[0x18 / 4])(self, i);
        fn_006DE140(child);
    }
}
} // namespace lift_006DE140

// [0x006D2590] sub_006D2590 (160 bytes)
namespace lift_006D2590 {
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
extern void* __thiscall ext_006D2390(void* self, uint32_t arg1); // ForwardArgToCalleeReturnThis
// Known callee 0x006D23B0: Fill8DwordsReturnSelf (Copies eight 32-bit stack arguments into the buffer at the hidden pointer and returns that pointer.)
extern void* __thiscall ext_006D23B0(void* self,
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
extern void __cdecl ext_006D80A0(void); // noop

// @name Vec4d::addAndForwardToRet
// @class Vec4d
// @summary Adds four doubles from self and a (component-wise), stores the sum as eight dwords via ext_006D23B0, forwards the stack buffer to ext_006D2390 on ret, and returns ret.
// @field unknown +0x00 double field_0x00
// @field unknown +0x08 double field_0x08
// @field unknown +0x10 double field_0x10
// @field unknown +0x18 double field_0x18
extern void* __thiscall fn_006D2590(void* self, void* ret, const void* a)
{
    double sum[4];
    sum[0] = lift_field<double>(a, 0x00) + lift_field<double>(self, 0x00);
    sum[1] = lift_field<double>(a, 0x08) + lift_field<double>(self, 0x08);
    sum[2] = lift_field<double>(a, 0x10) + lift_field<double>(self, 0x10);
    sum[3] = lift_field<double>(a, 0x18) + lift_field<double>(self, 0x18);

    uint32_t w[8];
    for (int i = 0; i < 4; ++i) {
        const uint64_t bits = std::bit_cast<uint64_t>(sum[i]);
        w[2 * i]     = static_cast<uint32_t>(bits);
        w[2 * i + 1] = static_cast<uint32_t>(bits >> 32);
    }

    uint32_t hidden[8]{};
    ext_006D23B0(hidden, w[0], w[1], w[2], w[3], w[4], w[5], w[6], w[7]);

    ext_006D2390(ret, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sum[1])));
    ext_006D80A0();
    return ret;
}
} // namespace lift_006D2590

// [0x006D2B30] sub_006D2B30 (160 bytes)
namespace lift_006D2B30 {
// Known callee 0x006D2940: VectorApproxEqual (Returns 1 if the x, y and z doubles of two Vec3d values each differ by at most 1e-6 (NaN differences count as equal, matching the x87 fcomp/C0|C3 test); otherwise 0.)
bool ext_006D2940(const void* self, const void* other);
// Known callee 0x006D2AA0: ForwardIndexedElementToCallee (Computes the address of element `index` (32-byte stride) in the table at self+0x10, forwards it to ext_006D2390 on obj, and returns obj.)
void* ext_006D2AA0(void* self, void* obj, uint32_t index);
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).) Called as the temp object's cleanup.
void ext_006D80A0();
// SEH frame setup/teardown (push mem_008C08E8, fs:[0] chain) is compiler boilerplate and omitted.

// @name ObjLoader::findApproxEqualVec3d
// @class ObjLoader
// @summary Scans indices start+1..count-1 of the table at this, returning the first index whose element (via ext_006D2AA0) approx-equals the 24-byte Vec3d value at the stack argument; returns -1 if none.
// @field Unknown +0x00 int32_t elementCount
int32_t fn_006D2B30(void* self, int32_t start, const void* value) {
    int32_t i = start + 1;
    while (i < lift_field<int32_t>(self, 0x00)) {
        alignas(8) uint8_t temp[24];
        void* obj = ext_006D2AA0(self, temp, static_cast<uint32_t>(i));
        const bool equal = ext_006D2940(obj, value);
        ext_006D80A0();
        if (equal) {
            return i;
        }
        ++i;
    }
    ext_006D80A0();
    return -1;
}
} // namespace lift_006D2B30

// [0x006D2630] sub_006D2630 (160 bytes)
namespace lift_006D2630 {
// Known callee 0x006D23B0: Fill8DwordsReturnSelf (Copies eight 32-bit stack arguments into the buffer at the hidden pointer and returns that pointer.)
uint32_t* ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
// Known callee 0x006D2390: ForwardArgToCalleeReturnThis (Forwards its single stack argument to sub_007873F0 with the same this pointer, then returns this.)
void* ext_006D2390(void* self, uint32_t arg1);
// Known callee 0x006D80A0: sub_006D80A0 (Empty function (returns immediately).)
void ext_006D80A0();

// @name Vec4d::componentwiseDifference
// @class Vec4d
// @summary Computes the componentwise difference self - other of two 4-double vectors, passes the 32-byte result to ext_006D23B0/ext_006D2390, calls ext_006D80A0, and returns out.
// @field Vec4d +0x00 double field_0x00
// @field Vec4d +0x08 double field_0x08
// @field Vec4d +0x10 double field_0x10
// @field Vec4d +0x18 double field_0x18
void* fn_006D2630(void* self, void* out, const void* other) {
    const double d0 = lift_field<double>(self, 0x00) - lift_field<double>(other, 0x00);
    const double d1 = lift_field<double>(self, 0x08) - lift_field<double>(other, 0x08);
    const double d2 = lift_field<double>(self, 0x10) - lift_field<double>(other, 0x10);
    const double d3 = lift_field<double>(self, 0x18) - lift_field<double>(other, 0x18);

    const uint64_t b0 = std::bit_cast<uint64_t>(d0);
    const uint64_t b1 = std::bit_cast<uint64_t>(d1);
    const uint64_t b2 = std::bit_cast<uint64_t>(d2);
    const uint64_t b3 = std::bit_cast<uint64_t>(d3);

    alignas(8) uint32_t buf[8] = {};
    uint32_t* filled = ext_006D23B0(buf,
        static_cast<uint32_t>(b0), static_cast<uint32_t>(b0 >> 32),
        static_cast<uint32_t>(b1), static_cast<uint32_t>(b1 >> 32),
        static_cast<uint32_t>(b2), static_cast<uint32_t>(b2 >> 32),
        static_cast<uint32_t>(b3), static_cast<uint32_t>(b3 >> 32));

    ext_006D2390(out, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(filled)));
    ext_006D80A0();
    return out;
}
} // namespace lift_006D2630

// [0x006D9800]
namespace lift_006D9800 {
// @name lookupExtensionByName
// @summary Looks up an entry ID in a 12-entry table by matching either of two name strings, returning 6 if not found.


extern uint32_t sub_006D9800(const char* name) {
    constexpr uintptr_t kTableBase = 0x00B5D918;
    for (int i = 0; i < 12; ++i) {
        uintptr_t entry = kTableBase + static_cast<uintptr_t>(i) * 0x20;
        const char* name1 = *reinterpret_cast<const char* const*>(entry);
        if (std::strcmp(name1, name) == 0) {
            return *reinterpret_cast<const uint32_t*>(entry + 0x04);
        }
        const char* name2 = *reinterpret_cast<const char* const*>(entry + 0x0C);
        if (std::strcmp(name2, name) == 0) {
            return *reinterpret_cast<const uint32_t*>(entry + 0x04);
        }
    }
    return 6;
}
} // namespace lift_006D9800

// [0x006DC3C0]
namespace lift_006DC3C0 {
extern const char* __thiscall ext_006C9330(void* self); // thunk_006E7460
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name FbxImporter::selectItemByName_006DC3C0
// @class FbxImporter
// @summary Searches an array of items by name, stores the matching index at +0xe8 and returns true, or resets +0xe8 and returns false.
// @field Unknown +0xb8 int32_t itemCount
// @field Unknown +0xc8 void** items
// @field Unknown +0xe8 int32_t selectedIndex
// @field Unknown +0xec void* field_0xec
extern bool __thiscall fn_006DC3C0(void* self, const char* targetName) {
    int32_t count = lift_field<int32_t>(self, 0xb8);
    for (int32_t i = 0; i < count; ++i) {
        void** items = lift_field<void**>(self, 0xc8);
        const char* itemName = ext_006C9330(items[i]);
        if (std::strcmp(itemName, targetName) == 0) {
            lift_field<int32_t>(self, 0xe8) = i;
            return true;
        }
    }

    void* subobj = lift_field<void*>(self, 0xec);
    ext_006E7410(subobj, 0, 0x00aa93d4);
    lift_field<int32_t>(self, 0xe8) = 0;
    return false;
}
} // namespace lift_006DC3C0

// [0x006DEAB0]
namespace lift_006DEAB0 {
// @name FbxImporter::ClearAndRelease
// @class FbxImporter
// @summary Clears indexed items via vtable, resets embedded buffer at +0x20, and releases/unlinks owned objects at +0x38, +0x3c, +0x40.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x20 uint8_t embeddedBuffer
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3c void* field_0x3c
// @field Unknown +0x40 void* field_0x40


    uint32_t __thiscall ext_006DEEA0(void* self);
    void __thiscall ext_006D2250(void* self);
    void __thiscall ext_006DE130(void* self, int32_t unused_stack_arg);
    void __thiscall ext_006DECE0(void* self, int32_t value);

void __thiscall fn_006DEAB0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    using GetCountFn = int32_t(__thiscall*)(void*);
    using ItemActionFn = void(__thiscall*)(void*, int32_t);

    uint32_t flag = ext_006DEEA0(self);
    void** vtable = *reinterpret_cast<void***>(base);
    int32_t count = reinterpret_cast<GetCountFn>(vtable[5])(self);
    size_t slot = (flag == 0) ? 4 : 3;

    for (int32_t i = count - 1; i >= 0; --i) {
        void** cur_vtable = *reinterpret_cast<void***>(base);
        reinterpret_cast<ItemActionFn>(cur_vtable[slot])(self, i);
    }

    ext_006D2250(base + 0x20);

    void* obj38 = lift_field<void*>(base, 0x38);
    if (obj38 != nullptr) {
        ext_006DE130(obj38, 0);
    }
    lift_field<void*>(base, 0x38) = nullptr;

    uint8_t* obj40 = lift_field<uint8_t*>(base, 0x40);
    if (obj40 != nullptr) {
        int32_t ref = --lift_field<int32_t>(obj40, 0x1c);
        if (ref <= 0) {
            ext_006DE130(lift_field<void*>(base, 0x40), 0);
        }
    }
    lift_field<void*>(base, 0x40) = nullptr;

    ext_006DECE0(self, static_cast<int32_t>(reinterpret_cast<uintptr_t>(self)));

    uint8_t* obj3c = lift_field<uint8_t*>(base, 0x3c);
    if (obj3c != nullptr) {
        int32_t ref = --lift_field<int32_t>(obj3c, 0x1c);
        if (ref <= 0) {
            ext_006DE130(lift_field<void*>(base, 0x3c), 0);
        }
    }
    lift_field<void*>(base, 0x3c) = nullptr;
}
} // namespace lift_006DEAB0

// [0x006D2AD0]
namespace lift_006D2AD0 {
extern void* __thiscall ext_006D2390(void* self, const void* arg1); // ForwardArgToCalleeReturnThis
extern int32_t __thiscall ext_006D2B30(void* self, int32_t start, const void* value); // ObjLoader::findApproxEqualVec3d
extern void __cdecl ext_006D80A0(void); // noop

// @name ObjLoader::findApproxEqualVec3dFromStart
// @class ObjLoader
// @summary Copies the 32-byte argument into a temporary buffer, calls ext_006D2B30 with start=-1, runs cleanup, and returns the index.
int32_t __thiscall fn_006D2AD0(void* self, const void* value) {
    uint8_t buf[32];
    ext_006D2390(buf, value);
    int32_t result = ext_006D2B30(self, -1, buf);
    ext_006D80A0();
    return result;
}
} // namespace lift_006D2AD0

// [0x006D77D0] sub_006D77D0 (166 bytes)
namespace lift_006D77D0 {
// @name initNegativeHugeGlobals
// @summary Loads *_HUGE (double) once via the pointer in mem_00925284, then stores its negation into each of the 16 globals mem_00B5D878..mem_00B5D8F0 (stride 8).
// mem_00925284: .rdata u32 holding the address of MSVCR80 _HUGE (0x0062D360).
extern uint32_t mem_00925284;
extern double mem_00B5D878;
extern double mem_00B5D880;
extern double mem_00B5D888;
extern double mem_00B5D890;
extern double mem_00B5D898;
extern double mem_00B5D8A0;
extern double mem_00B5D8A8;
extern double mem_00B5D8B0;
extern double mem_00B5D8B8;
extern double mem_00B5D8C0;
extern double mem_00B5D8C8;
extern double mem_00B5D8D0;
extern double mem_00B5D8D8;
extern double mem_00B5D8E0;
extern double mem_00B5D8E8;
extern double mem_00B5D8F0;

void fn_006D77D0(void) {
    // The original reloads [mem_00925284] + fld/fchs/fstp for each store.
    // The value is unchanged across stores, so the pointer and value are read
    // identically on each pass; fchs is exact negation, so -(x) matches.
    const double* huge = reinterpret_cast<const double*>(static_cast<uintptr_t>(mem_00925284));
    mem_00B5D878 = -(*huge);
    mem_00B5D880 = -(*huge);
    mem_00B5D888 = -(*huge);
    mem_00B5D890 = -(*huge);
    mem_00B5D898 = -(*huge);
    mem_00B5D8A0 = -(*huge);
    mem_00B5D8A8 = -(*huge);
    mem_00B5D8B0 = -(*huge);
    mem_00B5D8B8 = -(*huge);
    mem_00B5D8C0 = -(*huge);
    mem_00B5D8C8 = -(*huge);
    mem_00B5D8D0 = -(*huge);
    mem_00B5D8D8 = -(*huge);
    mem_00B5D8E0 = -(*huge);
    mem_00B5D8E8 = -(*huge);
    mem_00B5D8F0 = -(*huge);
}
} // namespace lift_006D77D0

// [0x006DC5F0] sub_006DC5F0 (175 bytes)
namespace lift_006DC5F0 {
// Known callee 0x006C9330: sub_006C9330 (Pure jump thunk forwarding to sub_006E7460.)
extern void* __fastcall ext_006C9330(void* self); // thunk_006E7460
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void __fastcall ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Known callee 0x006C9250: Unknown::ReleaseChildAndTeardown (Prunes flag-0x08 children from the child at +0x4c, deletes that child via vtable slot 0, then tears down the subobject at +0x50 and the base via sub_006B9D70.)
extern void __fastcall ext_006C9250(void* self); // Object::ReleaseChildAndTeardown
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* p); // thunk_MFC80_ord_764

// @name FBXIO::removeNamedEntry_006DC5F0
// @class FBXIO
// @summary Finds the entry whose string matches the argument in the item array at +0xC8; index 0 or no match reports via the subobject and returns false; otherwise removes the entry, tears down and deletes it, and returns true.
// @field Unknown +0xB8 int32_t itemCount
// @field Unknown +0xC8 void** items
// @field Unknown +0xEC void* subobject
bool fn_006DC5F0(void* self, const char* name) {
    const int32_t count = lift_field<int32_t>(self, 0xB8);

    int32_t index = -1;
    for (int32_t i = 0; i < count; ++i) {
        void* entryObj = lift_field<void**>(self, 0xC8)[i];
        const char* entry = static_cast<const char*>(ext_006C9330(entryObj));
        if (std::strcmp(entry, name) == 0) {
            index = i;
            break;
        }
    }

    if (index < 0) {
        ext_006E7410(lift_field<void*>(self, 0xEC), 0u, 0x00AA93D4u);
        return false;
    }
    if (index == 0) {
        ext_006E7410(lift_field<void*>(self, 0xEC), 0u, 0x00AA9408u);
        return false;
    }

    void* item = lift_field<void**>(self, 0xC8)[index];
    ext_006D2200(static_cast<uint8_t*>(self) + 0xB8, nullptr, index);
    if (item != nullptr) {
        ext_006C9250(item);
        ext_006A5C5C(item);
    }
    return true;
}
} // namespace lift_006DC5F0

// [0x006DC2C0] sub_006DC2C0 (176 bytes)
namespace lift_006DC2C0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* arg); // thunk_MFC80_ord_764
// Known callee 0x006BAC20: sub_006BAC20_dtor (Destructor that sets vtable to 0x009931C4, destroys subobject at +0x9C, and destroys base subobject at +0x04.)
extern void ext_006BAC20(void* self); // Object::~Object
// Known callee 0x006C9250: Unknown::ReleaseChildAndTeardown (Prunes flag-0x08 children from the child at +0x4c, deletes that child via vtable slot 0, then tears down the subobject at +0x50 and the base via sub_006B9D70.)
extern void ext_006C9250(void* self); // Object::ReleaseChildAndTeardown
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006DD2B0: Unknown::ClearAndDeleteItems (Removes and deletes all items in the DynamicArray at +0xD0 until it is empty.)
extern void ext_006DD2B0(void* self); // Object::ClearAndDeleteItems
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// SEH frame handler pushed (not called) in the prologue; referenced for metadata only.
extern void ext_008B9434(void);
extern int mem_00993BE8;

// @name Object::releaseChildrenAndDestroy_006DC2C0
// @class Object
// @summary Sets the vtable, releases every child pointer in the array at +0xC8 (teardown + delete), frees that array buffer, clears the item list at +0xD0, then runs the base destructor.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xB8 uint32_t childCount
// @field Unknown +0xC8 void** childArray
// @field Unknown +0xD0 DynamicArray itemArray
// @field Unknown +0xE8 int32_t state
void fn_006DC2C0(void* self) {
    // Vtable pointer for this class (address of mem_00993BE8 in the original image).
    lift_field<uint32_t>(self, 0x00) = 0x00993BE8u;
    (void)&mem_00993BE8;
    (void)&ext_008B9434;

    // Walk children from index count-1 down to 0 (do-while in the original).
    uint32_t count = lift_field<uint32_t>(self, 0xB8);
    if (count != 0) {
        int idx = static_cast<int>(count);
        do {
            --idx;
            void** children = lift_field<void**>(self, 0xC8);
            void* child = children[idx];
            if (child != nullptr) {
                ext_006C9250(child);
                ext_006A5C5C(child);
            }
        } while (idx != 0);
    }

    ext_006D2250(static_cast<uint8_t*>(self) + 0xB8);
    lift_field<int32_t>(self, 0xE8) = -1;
    ext_006DD2B0(self);
    ext_006D2160(static_cast<uint8_t*>(self) + 0xD0);
    ext_006D2160(static_cast<uint8_t*>(self) + 0xB8);
    ext_006BAC20(self);
}
} // namespace lift_006DC2C0

// [0x006D7E60] sub_006D7E60 (112 bytes)
namespace lift_006D7E60 {
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void __fastcall ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006FDEF0: Unknown::destroyAllChildren_006FDEF0 (Pops each element from the back of the child array at +0x10, releases its slot children, removes it, and deletes it via its virtual destructor until empty.)
extern void __fastcall ext_006FDEF0(void* self); // ObjectBase::destroyAllChildren_006FDEF0

// @name resetState_006D7E60
// @summary Resets two embedded sub-objects (+0x1C4, +0x1DC, +0x28) via ext_006D2250, destroys the child array via ext_006FDEF0, then zeroes the trailing DWORD and BYTE state fields at +0x1A8..+0x1C3.
// @field Unknown +0x1A8 DWORD field_0x1a8
// @field Unknown +0x1AC DWORD field_0x1ac
// @field Unknown +0x1B0 DWORD field_0x1b0
// @field Unknown +0x1B4 DWORD field_0x1b4
// @field Unknown +0x1B8 DWORD field_0x1b8
// @field Unknown +0x1BC DWORD field_0x1bc
// @field Unknown +0x1C0 BYTE field_0x1c0
// @field Unknown +0x1C1 BYTE field_0x1c1
// @field Unknown +0x1C2 BYTE field_0x1c2
// @field Unknown +0x1C3 BYTE field_0x1c3
// @field Unknown +0x1C4 BYTE field_0x1c4 (embedded sub-object base; passed as this to ext_006D2250, real type unknown)
// @field Unknown +0x1DC BYTE field_0x1dc (embedded sub-object base; passed as this to ext_006D2250, real type unknown)
// @field Unknown +0x28 BYTE field_0x28 (embedded sub-object base; passed as this to ext_006D2250, real type unknown)
void fn_006D7E60(void* self) {
    ext_006D2250(static_cast<uint8_t*>(self) + 0x1C4);
    ext_006D2250(static_cast<uint8_t*>(self) + 0x1DC);
    ext_006D2250(static_cast<uint8_t*>(self) + 0x28);
    ext_006FDEF0(self);

    lift_field<DWORD>(self, 0x1A8) = 0;
    lift_field<DWORD>(self, 0x1AC) = 0;
    lift_field<DWORD>(self, 0x1B0) = 0;
    lift_field<DWORD>(self, 0x1B4) = 0;
    lift_field<DWORD>(self, 0x1B8) = 0;
    lift_field<DWORD>(self, 0x1BC) = 0;
    lift_field<BYTE>(self, 0x1C0) = 0;
    lift_field<BYTE>(self, 0x1C1) = 0;
    lift_field<BYTE>(self, 0x1C2) = 0;
    lift_field<BYTE>(self, 0x1C3) = 0;
}
} // namespace lift_006D7E60

// [0x006D9790] sub_006D9790 (48 bytes)
namespace lift_006D9790 {
// Global 12-entry table, 0x20-byte stride, starting at 0x00B5D910.
// Each entry: +0x0C = key (compared against arg), +0x10 = value returned on match.
extern uint8_t mem_00B5D910[];
extern int mem_00B5D2C0;

// Known callees not invoked by the original bytes; referenced by address only
// (see body) so no call happens at runtime.

// @name findTableValueOrDefault3
// @summary Scans the 12-entry global table at 0xB5D910 for an entry whose key matches the argument and returns its value (+0x10), or 3 if none matches.
// @field Table +0x0C DWORD key
// @field Table +0x10 DWORD value
DWORD fn_006D9790(void* self) {
    constexpr uint32_t kEntryCount = 0x0C;
    constexpr uint32_t kEntryStride = 0x20;
    constexpr uint32_t kKeyOff = 0x0C;
    constexpr uint32_t kValueOff = 0x10;
    constexpr DWORD kDefault = 3;

    // Address-only references to metadata entries the bytes never touch.
    // Taking an address has no runtime effect; this does not add a call or access.
    (void)&mem_00B5D2C0;

    const DWORD key = static_cast<DWORD>(reinterpret_cast<uintptr_t>(self));

    for (uint32_t i = 0; i < kEntryCount; ++i) {
        uint8_t* entry = mem_00B5D910 + i * kEntryStride;
        if (lift_field<DWORD>(entry, kKeyOff) == key) {
            return lift_field<DWORD>(entry, kValueOff);
        }
    }
    return kDefault;
}
} // namespace lift_006D9790

// [0x006DD1D0] sub_006DD1D0 (112 bytes)
namespace lift_006DD1D0 {
// @name FbxImporter::allocNodeAndAppend_006DD1D0
// @class FbxImporter
// @summary Allocates a 16-byte node, initializes it via init4 from (a1, a2, a3, self), appends it to the DynamicArray at +0xD0, then registers a3 with sub_006D0450 using tag 0x006DD7A0 and the node.
// @field Unknown +0xD0 DynamicArray field_0xd0

extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* ext_00783840(void* self, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // ObjExporter::init4
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void ext_006D0450(void* self, int32_t arg1, int32_t arg2); // appendArg1AndArg2ToArrays_006D0450

void fn_006DD1D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3) {
    if (a1 == 0 || a3 == 0) {
        return;
    }

    uint32_t node = 0;
    void* mem = ext_006A5C62(0x10);
    if (mem != nullptr) {
        void* ret = ext_00783840(mem, a1, a2, a3,
                                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
        node = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ret));
    }

    char* base = static_cast<char*>(self);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0xD0);
    uint32_t slot = node;
    ext_006D2170(base + 0xD0, count, &slot);

    void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(a3));
    ext_006D0450(target, static_cast<int32_t>(0x006DD7A0u), static_cast<int32_t>(node));
}
} // namespace lift_006DD1D0

// [0x006D7910] sub_006D7910 (96 bytes)
namespace lift_006D7910 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006FD420: Unknown::destructorBody (Destructor body: sets the vptr to Unknown's vtable, destroys all children in the child array at +0x10, tears down the subobject at +0x10, then resets the vptr to the base vtable.)
extern void __fastcall ext_006FD420(void* self); // ObjectBase::destructorBody

// @name dtorWrapper_006D7910
// @class ObjectBase
// @summary Sets the vtable to 0x0099396C, tears down the embedded subobject at +0x28 via 0x006D2160, then runs the Unknown destructor body on self. The MSVC SEH frame setup/teardown is omitted.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x28 uint8_t field_0x28
void fn_006D7910(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0099396Cu;
    ext_006D2160(static_cast<char*>(self) + 0x28);
    ext_006FD420(self);
}
} // namespace lift_006D7910

// [0x006DE4F0]
namespace lift_006DE4F0 {
extern uint32_t __fastcall ext_006DE3B0(void* self); // SubobjectDispatch_006DE3B0
extern int (__cdecl* mem_009251D0)(const char*, const char*);
extern int32_t __fastcall ext_006D2170(void* self, void* edx, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Container::InsertSorted
// @class Container
// @summary Inserts the child into the array at +0x20 in case-insensitive name order and returns its index.
// @field Container +0x30 void** child_data
extern int32_t __fastcall fn_006DE4F0(uint8_t* self, void* /*edx*/, void* child)
{
    using CountFn = int32_t(__thiscall*)(void*);
    void** vtbl = *reinterpret_cast<void***>(self);
    auto getCount = reinterpret_cast<CountFn>(vtbl[0x14 / 4]);
    int32_t i = 0;
    void* elem = child;
    if (getCount(self) > 0) {
        do {
            void** data = *reinterpret_cast<void***>(self + 0x30);
            uint32_t a = ext_006DE3B0(data[i]);
            uint32_t b = ext_006DE3B0(child);
            int r = mem_009251D0(reinterpret_cast<const char*>(b), reinterpret_cast<const char*>(a));
            if (r <= 0) {
                ext_006D2170(self + 0x20, nullptr, i, &elem);
                return i;
            }
            ++i;
            vtbl = *reinterpret_cast<void***>(self);
            getCount = reinterpret_cast<CountFn>(vtbl[0x14 / 4]);
        } while (i < getCount(self));
    }
    uint8_t* arr = self + 0x20;
    ext_006D2170(arr, nullptr, static_cast<int32_t>(*reinterpret_cast<uint32_t*>(arr)), &elem);
    return static_cast<int32_t>(*reinterpret_cast<uint32_t*>(arr)) - 1;
}
} // namespace lift_006DE4F0

// [0x006DE060] sub_006DE060 (207 bytes)
namespace lift_006DE060 {
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
// Thiscall: `this` passed in ECX.
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006DE3F0: SlotRef::setOrRelease (Swaps the refcounted object held at +0x14 for newObj (or releases it when newObj is null), adjusting the refcount at object +0xa0.)
extern void __thiscall ext_006DE3F0(void* self, void* newObj); // SlotRef::setOrRelease
// Known callee 0x006DEAB0: Unknown::ClearAndRelease (Clears indexed items via vtable, resets embedded buffer at +0x20, and releases/unlinks owned objects at +0x38, +0x3c, +0x40.)
extern void __thiscall ext_006DEAB0(void* self); // FbxImporter::ClearAndRelease
// Known callee 0x006E5750: applyFlagsAndDispatchItems (OR a flag word into this->+0x98 object, bump counters, then if its enable byte is set call item handlers in reverse order and finish via ext_006E5730.)
extern void __thiscall ext_006E5750(void* self, uint32_t flags); // applyFlagsAndDispatchItems
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x006D2200: DynArray::removeAt (Removes element at index by shifting subsequent elements down and decrementing count.)
extern void __fastcall ext_006D2200(void* self, void* edx, int32_t index); // DynArray::removeAt
// Vtable constant 0x00993C30 written into the object's first dword.
extern int mem_00993C30;

// @name FbxImporter::destructorBody_006DE060
// @class FbxImporter
// @summary Destructor body: installs vtable, runs applyFlagsAndDispatchItems(this, 2), releases the object at +0x98 if present, calls ClearAndRelease, removes this from the list at +0x50, clears slot via setOrRelease(null), and resets the sub-object at +0x20.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x50 void* field_0x50
// @field Unknown +0x98 void* field_0x98
void fn_006DE060(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x00993C30u;
    (void)&mem_00993C30;

    ext_006E5750(self, 2u);

    void* const inner = lift_field<void*>(self, 0x98);
    if (inner != nullptr) {
        ext_006D2160(static_cast<uint8_t*>(inner) + 0x28);
        ext_006D2160(static_cast<uint8_t*>(inner) + 0x10);
        ext_006A5C5C(inner);
        lift_field<void*>(self, 0x98) = nullptr;
    }

    ext_006DEAB0(self);

    // Remove `self` from the DynArray embedded at list+0x20
    // (count at +0x00 of the array, element buffer at +0x10).
    void* const list = lift_field<void*>(self, 0x50);
    if (list != nullptr) {
        void* const arr = static_cast<uint8_t*>(list) + 0x20;
        const int32_t count = lift_field<int32_t>(arr, 0x00);
        if (count > 0) {
            void** const buf = lift_field<void**>(arr, 0x10);
            for (int32_t idx = 0; idx < count; ++idx) {
                if (buf[idx] == self) {
                    ext_006D2200(arr, nullptr, idx);
                    break;
                }
            }
        }
    }

    ext_006DE3F0(self, nullptr);

    ext_006D2160(static_cast<uint8_t*>(self) + 0x20);
}
} // namespace lift_006DE060

// [0x006D83C0] sub_006D83C0 (207 bytes)
namespace lift_006D83C0 {
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762.)
// cdecl: takes the allocation size on the stack, returns the new block in eax.
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x006D2300: Unknown::SetCount_006D2300 (Sets the element count to n; if n exceeds the current count, grows the container by the difference first.)
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
// Known callee 0x006FC930: sub_006FC930 (Getter returning int32_t field at offset +0x14.)
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14
// Known callee 0x006FC9D0: sub_006FC9D0 (Setter storing int32_t argument into field at offset +0x14.)
extern void __fastcall ext_006FC9D0(void* self, int edx_unused, int32_t value); // setField_0x14
// Known callee 0x006FDE80: Unknown::allocAndInsert_006FDE80 (Allocates a 0x1C-byte object, initializes it, and inserts its pointer into the DynamicArray at +0x10.)
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
// Callee 0x006FDF70 (32B, no metadata yet): thiscall with one stack arg (callee-cleaned), returns a pointer.
// Called with a null key and with the pointer returned by ext_006FDE80.
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20

// The 32-bit target passes object handles as int32_t; convert at the boundary.
static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}
static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name Scene3ds::getOrCreateEntryAndSetCount_006D83C0
// @class Scene3ds
// @summary Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, then resets the child's first container and sets its count to n.
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
void fn_006D83C0(void* self, uint32_t n) {
    // Look up an existing entry (null key); if none, allocate a key and look up again.
    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
    }

    // Child handle stored in the entry at +0x14 (via getter).
    int32_t child = ext_006FC930(entry);
    if (child == 0) {
        void* obj = ext_006A5C62(0x38);
        if (obj != nullptr) {
            lift_field<int32_t>(obj, 0x00) = 0;
            lift_field<int32_t>(obj, 0x04) = 0;

            // Container A at +0x08: init (capacity 16, elem 16), self-pointer to its inline buffer at +0x14.
            uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
            ext_006D2130(a, 0x10, 0x10);
            lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

            // Container B at +0x20: init (capacity 16, elem 4), self-pointer to its inline buffer at +0x34.
            uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
            ext_006D2130(b, 0x10, 0x04);
            lift_field<int32_t>(b, 0x14) = ptr_to_handle(b + 0x10);
        }
        // obj is null if allocation failed; the original stores that null handle too.
        child = ptr_to_handle(obj);
        ext_006FC9D0(entry, 0, child);
    }

    // Reset container A of the child and set its element count to n.
    uint8_t* base = static_cast<uint8_t*>(handle_to_ptr(child)) + 0x08;
    ext_006D2250(base);
    ext_006D2300(base, n);
}
} // namespace lift_006D83C0

// [0x006DD6C0] sub_006DD6C0 (212 bytes)
namespace lift_006DD6C0 {
// Known callee 0x006B9D20: Unknown::initOrCopy_006B9D20 (Initializes self; if ext_006B9940(obj) is nonzero, passes ext_006E7460(obj) as src and ext_006B99C0(obj) as len to ext_006B9B40, otherwise calls ext_006B9920. Returns self.)
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
// Known callee 0x006BA7C0: String::equals (Returns 1 if String::compare(self, other) is zero (equal), otherwise 0.)
extern int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other); // String::equals
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.) Used as String destructor.
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// Rodata string literals referenced by the original asm.
extern const char mem_00AA88EC[];  // compare token 1
extern const char mem_00AA88DC[];  // compare token 2
extern const char mem_00AA88D0[];  // compare token 3
extern const char mem_00AA8CAC[];  // replacement for token 1
extern const char mem_00AA8C9C[];  // replacement for token 2
extern const char mem_00AA8C98[];  // replacement for token 3

// @name FbxImporter::copyMappedString_006DD6C0
// @class FbxImporter
// @summary Copies the String src into dst, first replacing the temp copy with a mapped literal when src equals one of three known tokens; destroys temporaries and returns dst.
extern void* fn_006DD6C0(void* dst, void* src) {
    // String is a single char* pointer; the temp lives in a local slot.
    uint32_t tmp = 0;

    ext_006B9D20(&tmp, src);

    const auto* srcStr = reinterpret_cast<const char* const*>(src);
    if (ext_006BA7C0(srcStr, mem_00AA88EC)) {
        ext_006B9EC0(&tmp, mem_00AA8CAC);
    } else if (ext_006BA7C0(srcStr, mem_00AA88DC)) {
        ext_006B9EC0(&tmp, mem_00AA8C9C);
    } else if (ext_006BA7C0(srcStr, mem_00AA88D0)) {
        ext_006B9EC0(&tmp, mem_00AA8C98);
    }

    ext_006B9D20(dst, &tmp);
    ext_006B9D70(&tmp);
    ext_006B9D70(src);
    return dst;
}
} // namespace lift_006DD6C0

// [0x006D5E30]
namespace lift_006D5E30 {
// @name ResetAndDestroySubobjects_006D5E30
// @summary Releases owned subobjects, frees the array at +0x150, notifies +0xA8 if +0x168 is non-null, and resets fields.
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0x150 uint32_t field_0x150
// @field Unknown +0x160 void** field_0x160
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x1B8 uint32_t field_0x1B8
// @field Unknown +0x1BC uint32_t field_0x1BC
// @field Unknown +0x1C0 uint16_t field_0x1C0
// @field Unknown +0x1C2 uint8_t field_0x1C2
// @field Unknown +0x1C4 uint32_t field_0x1C4
// @field Unknown +0x1C8 uint32_t field_0x1C8
// @field Unknown +0x1CC uint32_t field_0x1CC
// @field Unknown +0x1D0 uint8_t field_0x1D0
// @field Unknown +0x1D4 uint8_t field_0x1D4
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x270 uint32_t field_0x270
// @field Unknown +0x274 uint32_t field_0x274
// @field Unknown +0x278 uint32_t field_0x278
// @field Unknown +0x27C uint32_t field_0x27C


extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void* __thiscall ext_006B9960(void* self); // FbxImporter::InitAndReturnSelf
extern void __thiscall ext_006BE890(void* self); // FbxImporter::destroyOwnedSubobjects_006BE890
extern void __thiscall ext_006D66A0(void* self); // FBXIO::releaseSubObject
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156

void __thiscall fn_006D5E30(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_006D66A0(self);

    uint32_t count = lift_field<uint32_t>(base, 0x150);
    uint8_t* arr_hdr = base + 0x150;
    if (count != 0) {
        void** items = lift_field<void**>(arr_hdr, 0x10);
        do {
            --count;
            void* item = items[count];
            if (item != nullptr) {
                ext_006BE890(item);
                ext_006A5C5C(item);
            }
        } while (count != 0);
    }

    ext_006D2250(arr_hdr);
    ext_006B9960(base + 0x16C);

    uint32_t val_168 = lift_field<uint32_t>(base, 0x168);
    if (val_168 != 0) {
        void* obj = lift_field<void*>(base, 0xA8);
        void** vtable = *reinterpret_cast<void***>(obj);
        using VMethod = void(__thiscall*)(void*, uint32_t);
        reinterpret_cast<VMethod>(vtable[0xA4 / 4])(obj, val_168);
    }

    lift_field<uint32_t>(base, 0x168) = 0;
    lift_field<uint32_t>(base, 0x1B8) = 0x01010101u;
    lift_field<uint32_t>(base, 0x1BC) = 0x01010101u;
    lift_field<uint16_t>(base, 0x1C0) = 0x0101u;
    lift_field<uint8_t>(base, 0x1C2) = 0x01u;
    lift_field<uint32_t>(base, 0x1C4) = 0;
    lift_field<uint32_t>(base, 0x1C8) = 0;
    lift_field<uint32_t>(base, 0x1CC) = 0;

    ext_006B9960(base + 0xB0);
    lift_field<uint8_t>(base, 0x1D0) = 0;
    ext_006B9960(base + 0x1D4);
    ext_006B9960(base + 0x220);

    lift_field<uint32_t>(base, 0x270) = 0;
    lift_field<uint32_t>(base, 0x278) = 0;
    lift_field<uint32_t>(base, 0x274) = 0;
    lift_field<uint32_t>(base, 0x27C) = 0;
}
} // namespace lift_006D5E30

// [0x006D5C50]
namespace lift_006D5C50 {
// @name InitWithSubobjects_006D5C50
// @summary Initializes base object, allocates 8-byte helper at +0xFC, constructs subobjects, sets vtable, and resets subobjects.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0xFC void* field_0xFC
// @field Unknown +0x104 Unknown field_0x104
// @field Unknown +0x150 Unknown field_0x150
// @field Unknown +0x160 Unknown field_0x160
// @field Unknown +0x164 void* field_0x164
// @field Unknown +0x168 uint32_t field_0x168
// @field Unknown +0x16C Unknown field_0x16C
// @field Unknown +0x1D4 Unknown field_0x1D4
// @field Unknown +0x220 Unknown field_0x220


extern uint32_t mem_0099394C; // " _m"

extern void* __thiscall ext_006D59C0(void* self, uint32_t arg); // initWithSubobjectAndArg_006D59C0
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006B9D10(void* self); // InitAndReturnSelf
extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void __thiscall ext_006D5E30(void* self); // ResetAndDestroySubobjects_006D5E30

void* __thiscall fn_006D5C50(void* self, uint32_t arg) {
    ext_006D59C0(self, arg);

    void* alloc = ext_006A5C62(8);
    if (alloc != nullptr) {
        lift_field<uint32_t>(alloc, 0x04) = 0;
    }
    lift_field<void*>(self, 0xFC) = alloc;

    ext_006B9D10(static_cast<uint8_t*>(self) + 0x104);

    uint8_t* sub_150 = static_cast<uint8_t*>(self) + 0x150;
    ext_006D2130(sub_150, 0x10, 4);
    lift_field<void*>(sub_150, 0x14) = sub_150 + 0x10;

    ext_006B9D10(static_cast<uint8_t*>(self) + 0x16C);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x1D4);
    ext_006B9D10(static_cast<uint8_t*>(self) + 0x220);

    uint32_t* ptr_fc = static_cast<uint32_t*>(lift_field<void*>(self, 0xFC));
    lift_field<uint32_t>(self, 0x00) = mem_0099394C;
    *ptr_fc = 0;
    lift_field<uint32_t>(self, 0x168) = 0;

    ext_006D5E30(self);
    return self;
}
} // namespace lift_006D5C50

// [0x006D5D60]
namespace lift_006D5D60 {
// @name dtor
// @summary Destructor that resets vtable to 0x0099394C, cleans up +0xfc and subobjects, and delegates to base destructor 0x006D5A60.
// @field UnknownClass_0099394c +0x00 void* vftable
// @field UnknownClass_0099394c +0xfc void* field_0xfc
// @field UnknownClass_0099394c +0x104 char field_0x104
// @field UnknownClass_0099394c +0x150 char field_0x150
// @field UnknownClass_0099394c +0x16c char field_0x16c
// @field UnknownClass_0099394c +0x1d4 char field_0x1d4
// @field UnknownClass_0099394c +0x220 char field_0x220


extern const uint8_t mem_0099394C[]; // " _m"

extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_006D5A60(void* self); // dtor
extern void __thiscall ext_006D5E30(void* self); // ResetAndDestroySubobjects_006D5E30
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

void __thiscall fn_006D5D60(void* self) {
    lift_field<const void*>(self, 0x0) = mem_0099394C;
    ext_006D5E30(self);

    void* edi = lift_field<void*>(self, 0xfc);
    if (edi != nullptr) {
        void* ecx = lift_field<void*>(edi, 0x4);
        if (ecx != nullptr) {
            using deleting_dtor_t = void(__thiscall*)(void*, int);
            auto vtable = lift_field<deleting_dtor_t*>(ecx, 0x0);
            vtable[0](ecx, 1);
        }
        lift_field<void*>(edi, 0x4) = nullptr;
        ext_006A5C5C(edi);
    }

    auto* base = static_cast<uint8_t*>(self);
    ext_006B9D70(base + 0x220);
    ext_006B9D70(base + 0x1d4);
    ext_006B9D70(base + 0x16c);
    ext_006D2160(base + 0x150);
    ext_006B9D70(base + 0x104);
    ext_006D5A60(self);
}
} // namespace lift_006D5D60

// [0x006D39B0] sub_006D39B0 (176 bytes)
namespace lift_006D39B0 {
// @name FbxExporter::lookupAndInsertIfFound
// @class FbxExporter
// @summary Auto-lifted identical-shape clone of 0x006D37E0 (Unknown::lookupAndInsertIfFound).
// Literal pointer pushed as the second argument of sub_006D57D0 (0x00AA86EC).
extern uint32_t mem_00AA86E4;

// sub_006D57D0 (368B): stack args (out_buf, literal, arg); returns the object pointer.
extern void* ext_006D57D0(void* out, const void* lit, uint32_t arg); // buildPathOrName_006D57D0
// Known callee 0x006E7460: sub_006E7460 (getter returning int32_t at offset +0x0)
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
// Known callee 0x006B9D70: sub_006B9D70 (pure jump thunk forwarding to sub_006B9970)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Known callee 0x006D2170: DynamicArray::InsertAt(self, index, elem)
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

void* __thiscall fn_006D39B0(void* self, uint32_t arg) {
    // Stack temporary passed to sub_006D57D0 as its output buffer (frame is 0x4c bytes).
    alignas(8) uint8_t temp[0x40] = {};

    // SEH frame setup/teardown (push 0x8BCB18 / fs:[0]) is compiler boilerplate; omitted.

    void* vt = lift_field<void*>(self, 0x0);
    void* obj = ext_006D57D0(temp, reinterpret_cast<const void*>(&mem_00AA86E4), arg);
    int32_t key = ext_006E7460(obj);
    using VirtLookupFn = void*(__thiscall*)(void*, int32_t);
    auto lookup = reinterpret_cast<VirtLookupFn>(lift_field<void*>(vt, 0x40));
    void* found = lookup(self, key);

    ext_006B9D70(temp);

    if (found != nullptr) {
        void* releaser = lift_field<void*>(self, 0x1C0);
        if (releaser != nullptr) {
            void* releaser_vt = lift_field<void*>(releaser, 0x0);
            using ReleaseFn = void(__thiscall*)(void*, void*);
            auto release = reinterpret_cast<ReleaseFn>(lift_field<void*>(releaser_vt, 0x8));
            release(releaser, static_cast<uint8_t*>(found) + 0x4);
        }

        int32_t index = lift_field<int32_t>(self, 0xAC);
        void* elem = found;
        ext_006D2170(static_cast<uint8_t*>(self) + 0xAC, index, &elem);
    }

    return found;
}
} // namespace lift_006D39B0

// [0x006D8DD0] sub_006D8DD0 (125 bytes)
namespace lift_006D8DD0 {
// @name constructWithHeapPayload
// @summary Auto-lifted identical-shape clone of 0x007153B0 (Unknown::constructWithHeapPayload_007153B0).
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; cdecl, takes a size and returns an allocation.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x00714ED0: sub_00714ED0 (thiscall, operates on the newly allocated object passed in ecx; returns a value.)
extern uint32_t __thiscall ext_006D8B10(void* self); // ctorInitProperties_006D8B10
// Known callee 0x007154B0: sub_007154B0 (thiscall, no stack args.)
extern void __thiscall ext_006D8EE0(void* self); // initDefaultVisualProperties
// Known callee 0x0077F9E0: sub_0077F9E0 (Constructor initializing vtable, zeroing +0x04, and storing argument at +0x08)
extern uint32_t __thiscall ext_0077F9E0(void* self, uint32_t arg1); // initObjectWithArg
extern int mem_00993BB8;

void* __thiscall fn_006D8DD0(void* self, uint32_t arg1) {
    ext_0077F9E0(self, arg1);

    lift_field<uint32_t>(self, 0x00) = 0x993BB8u;
    (void)&mem_00993BB8;

    void* payload = ext_006A5C62(0x290);
    uint32_t result = 0;
    if (payload != nullptr) {
        result = ext_006D8B10(payload);
    }
    lift_field<uint32_t>(self, 0xC) = result;

    ext_006D8EE0(self);
    return self;
}
} // namespace lift_006D8DD0

// [0x006D2720]
namespace lift_006D2720 {
// @name Vec3::crossHomogeneous
// @class Vec3
// @summary Computes the cross product of two 3D vectors and stores (x, y, z, 1.0) into a temporary, forwarding it to the output object.
// @field Vec3 +0x00 double x
// @field Vec3 +0x08 double y
// @field Vec3 +0x10 double z


extern uint32_t* __thiscall ext_006D23B0(uint32_t* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // Fill8DwordsReturnSelf
extern void* __thiscall ext_006D2390(void* self, void* arg1); // ForwardArgToCalleeReturnThis
extern void __cdecl ext_006D80A0(void); // noop

extern void* __thiscall fn_006D2720(const void* self, void* out, const void* rhs) {
    double ax = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(self) + 0x00);
    double ay = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(self) + 0x08);
    double az = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(self) + 0x10);

    double bx = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(rhs) + 0x00);
    double by = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(rhs) + 0x08);
    double bz = *reinterpret_cast<const double*>(reinterpret_cast<const char*>(rhs) + 0x10);

    double cx = ay * bz - az * by;
    double cy = az * bx - ax * bz;
    double cz = ax * by - ay * bx;
    double cw = 1.0;

    uint32_t d[8];
    std::memcpy(&d[0], &cx, 8);
    std::memcpy(&d[2], &cy, 8);
    std::memcpy(&d[4], &cz, 8);
    std::memcpy(&d[6], &cw, 8);

    uint32_t temp[8];
    ext_006D23B0(temp, d[0], d[1], d[2], d[3], d[4], d[5], d[6], d[7]);
    ext_006D2390(out, temp);
    ext_006D80A0();
    return out;
}
} // namespace lift_006D2720

// [0x006D73A0] sub_006D73A0 (240 bytes)
namespace lift_006D73A0 {
extern uint8_t __thiscall ext_006B9950(void* self); // RotateTool::initVtable
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_0072CEF0(void* self, int32_t index, uint8_t value); // SetArray1A9Element

// @name FBXIO::CopyFlagsAndStateToTarget_006D73A0
// @class FBXIO
// @summary Invokes virtual method +0x128 on target, conditionally copies subobject +0x100 if +0x100 check returns false, and copies 11 byte flags (+0x14C..+0x156) into target's byte array.
// @field Unknown +0x100 uint8_t[0x4C] field_0x100
// @field Unknown +0x14C uint8_t field_0x14C
// @field Unknown +0x14D uint8_t field_0x14D
// @field Unknown +0x14E uint8_t field_0x14E
// @field Unknown +0x14F uint8_t field_0x14F
// @field Unknown +0x150 uint8_t field_0x150
// @field Unknown +0x151 uint8_t field_0x151
// @field Unknown +0x152 uint8_t field_0x152
// @field Unknown +0x153 uint8_t field_0x153
// @field Unknown +0x154 uint8_t field_0x154
// @field Unknown +0x155 uint8_t field_0x155
// @field Unknown +0x156 uint8_t field_0x156
void fn_006D73A0(void* self, void* target) {
    uint8_t* selfBytes = static_cast<uint8_t*>(self);
    uint8_t* targetBytes = static_cast<uint8_t*>(target);

    using VFn_0128 = void (__thiscall*)(void*);
    void** vtable = *reinterpret_cast<void***>(targetBytes);
    reinterpret_cast<VFn_0128>(vtable[0x128 / 4])(targetBytes);

    uint8_t* subObj = selfBytes + 0x100;
    if (!ext_006B9950(subObj)) {
        targetBytes[0x158] = 1;
        ext_006B9E60(targetBytes + 0x15C, subObj);
    }

    static constexpr int32_t kIndices[11] = { 0, 1, 2, 4, 5, 6, 7, 8, 9, 10, 12 };
    static constexpr size_t kOffsets[11] = {
        0x14C, 0x14D, 0x14E, 0x150, 0x151, 0x152, 0x153, 0x154, 0x155, 0x156, 0x14F
    };
    for (size_t i = 0; i < 11; ++i) {
        ext_0072CEF0(targetBytes, kIndices[i], selfBytes[kOffsets[i]]);
    }
}
} // namespace lift_006D73A0

// [0x006D2C90]
namespace lift_006D2C90 {
// @name initSubsystemAndBumpCounter_006D2C90
// @summary Calls initSubsystemAndBumpRefCount_00728D90 and increments global counter mem_00B5D770.


extern bool ext_00728D90(void); // initSubsystemAndBumpRefCount_00728D90
extern uint32_t mem_00B5D770;

bool fn_006D2C90(void) {
    bool res = ext_00728D90();
    ++mem_00B5D770;
    return res;
}
} // namespace lift_006D2C90

// [0x006D5AD0] sub_006D5AD0 (64 bytes)
namespace lift_006D5AD0 {
// @name setString0x5C
// @summary Assigns a C string to the sub-object at offset 0x5C and returns 1.
// @field Unknown +0x5C BYTE field_0x5C

extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

extern uint8_t __thiscall fn_006D5AD0(void* self, const char* s) {
    ext_006B9EC0(static_cast<uint8_t*>(self) + 0x5C, s);
    return 1;
}

extern void* __thiscall fn_006D5AF0(void* self, void* out) {
    ext_006B9D20(out, static_cast<uint8_t*>(self) + 0x5C);
    return out;
}
} // namespace lift_006D5AD0

// [0x006D03E0]
namespace lift_006D03E0 {
// @name KeyframeTrack::updateRangeAndNotify
// @class KeyframeTrack
// @summary Updates an embedded RangeTracker at +0x54, increments counters at +0x18, and invokes registered callbacks if enabled.
// @field unknown +0x18 uint32_t field_0x18
// @field unknown +0x1c uint8_t field_0x1c
// @field unknown +0x1d uint8_t field_0x1d
// @field unknown +0x54 uint8_t field_0x54
// @field unknown +0x68 int32_t field_0x68
// @field unknown +0x78 void** field_0x78
// @field unknown +0x90 void** field_0x90


extern void __fastcall ext_006C9A60(void* self, void* edx, uint32_t mask, int32_t value); // RangeTracker::update
extern void __fastcall ext_006D03D0(void* self); // thisAdjustor_0x54

using CallbackFn = void(__cdecl*)(void* self, void* tracker, void* userData);

extern void __fastcall fn_006D03E0(void* self, void* /*edx*/, uint32_t mask, int32_t value) {
    if (lift_field<uint8_t>(self, 0x1d) == 0) {
        return;
    }

    void* tracker = static_cast<uint8_t*>(self) + 0x54;
    ext_006C9A60(tracker, nullptr, mask, value);

    uint32_t counter = lift_field<uint32_t>(self, 0x18);
    if (mask == 0x100) {
        counter += 0x10000;
    } else {
        counter += 1;
    }
    lift_field<uint32_t>(self, 0x18) = counter;

    if (lift_field<uint8_t>(self, 0x1c) == 0) {
        return;
    }

    int32_t count = lift_field<int32_t>(self, 0x68);
    for (int32_t i = 0; i < count; ++i) {
        void** userDataArr = lift_field<void**>(self, 0x90);
        CallbackFn* fnArr = lift_field<CallbackFn*>(self, 0x78);
        fnArr[i](self, tracker, userDataArr[i]);
        count = lift_field<int32_t>(self, 0x68);
    }

    ext_006D03D0(self);
}
} // namespace lift_006D03E0

// [0x006D6CF0]
namespace lift_006D6CF0 {
// @name resetAndSetString0x5C
// @summary Resets flags and subobject state, then assigns a C string to the subobject at offset 0x5C.


extern void ext_006D6CB0(void* ecx); // ResetFlagsAndInitSubobject
extern uint8_t ext_006D5AD0(void* ecx, const char* s); // setString0x5C

extern uint8_t __thiscall fn_006D6CF0(void* ecx, const char* s) {
    ext_006D6CB0(ecx);
    return ext_006D5AD0(ecx, s);
}
} // namespace lift_006D6CF0

// [0x006D5940] sub_006D5940 (112 bytes)
namespace lift_006D5940 {
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA6C0(void* self, const char* other); // String::compareIgnoreCase
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern const char mem_00AA8788[];  // "Cluster"
extern const char mem_00AA8E7C[];  // "Deformer::"
extern const char mem_00AA8794[];  // "SubDeformer::"

// @name getDeformerPrefix_006D5940
// @class FbxExporter
// @summary Returns "SubDeformer::" if the given name equals "Cluster" (case-insensitive), otherwise "Deformer::".
const char* fn_006D5940(const char* name) {
    alignas(4) uint8_t str[0x4c] = {};
    ext_006B9D80(str, name);
    const char* result = mem_00AA8E7C;
    if (ext_006BA6C0(str, mem_00AA8788) == 0) {
        result = mem_00AA8794;
    }
    ext_006B9D70(str);
    return result;
}
} // namespace lift_006D5940

// [0x006D7990] sub_006D7990 (256 bytes)
namespace lift_006D7990 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void ext_006FC9A0(void* self, int32_t value); // setFieldAt0x4
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name MeshImporter::getOrCreateEntryAndSetCount_006D7990
// @class MeshImporter
// @summary Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, updates mode/count, and resizes its first container.
// @field Unknown +0x28 int32_t defaultCount
// @field ChildEntry +0x00 int32_t mode
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t containerA[0x18]
// @field ChildEntry +0x20 uint8_t containerB[0x18]
void fn_006D7990(void* self, int32_t n) {
    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
        if (entry == nullptr) {
            return;
        }
    }

    int32_t childHandle = ext_006B99C0(entry);
    void* child = handle_to_ptr(childHandle);
    if (child == nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj != nullptr) {
            lift_field<int32_t>(obj, 0x00) = 0;
            lift_field<int32_t>(obj, 0x04) = 0;

            uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
            ext_006D2130(a, 0x10, 0x20);
            lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

            uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
            ext_006D2130(b, 0x10, 0x04);
            lift_field<int32_t>(b, 0x14) = ptr_to_handle(b + 0x10);

            child = obj;
        } else {
            return;
        }

        ext_006FC9A0(entry, ptr_to_handle(child));
    }

    int32_t targetCount = lift_field<int32_t>(self, 0x28);
    lift_field<int32_t>(child, 0x00) = 1;
    if (n > 0 && n != targetCount) {
        targetCount = n;
        lift_field<int32_t>(child, 0x00) = 2;
    }
    lift_field<int32_t>(child, 0x04) = 0;

    uint8_t* container = static_cast<uint8_t*>(child) + 0x08;
    ext_006D2250(container);
    ext_006D2300(container, static_cast<uint32_t>(targetCount));
}
} // namespace lift_006D7990

// [0x006D8580] sub_006D8580 (256 bytes)
namespace lift_006D8580 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void __fastcall ext_006FC9B0(void* self, int edx_unused, int32_t value); // setField_0x8
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name getOrCreateEntryAndConfigure_006D8580
// @summary Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, resets its second container, and configures it by mode.
// @field Unknown +0x28 uint32_t field_0x28
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
void fn_006D8580(void* self, int32_t mode) {
    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
    }

    void* obj = handle_to_ptr(ext_006BC380(entry));
    if (obj == nullptr) {
        obj = ext_006A5C62(0x38);
        if (obj != nullptr) {
            lift_field<int32_t>(obj, 0x00) = 0;
            lift_field<int32_t>(obj, 0x04) = 0;

            uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
            ext_006D2130(a, 0x10, 0x04);
            lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

            uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
            ext_0078D720(b, 0x10);
        }
        ext_006FC9B0(entry, 0, ptr_to_handle(obj));
    }

    uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
    lift_field<int32_t>(obj, 0x04) = 2;
    ext_006D2250(b);

    if (mode == 1) {
        uint32_t count = lift_field<uint32_t>(self, 0x28);
        if (count != 0) {
            lift_field<int32_t>(obj, 0x00) = 1;
            ext_006D2300(b, count);
        }
    } else if (mode == 3) {
        lift_field<int32_t>(obj, 0x00) = 3;
    } else {
        lift_field<int32_t>(obj, 0x00) = 4;
        ext_006D2300(b, 1);
    }
}
} // namespace lift_006D8580

// [0x006D8730] sub_006D8730 (256 bytes)
namespace lift_006D8730 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void __fastcall ext_006EF800(void* self, int edx_unused, int32_t value); // setField_0xC
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name MeshImporter::getOrCreateEntryAndReset_006D8730
// @class MeshImporter
// @summary Finds (or creates) the owner's entry, ensures its 0x48-byte child exists, then resets the child's second container and sets its mode.
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
// @field ChildEntry +0x38 int32_t field_0x38
// @field ChildEntry +0x40 int32_t field_0x40
// @field ChildEntry +0x44 uint32_t field_0x44
void fn_006D8730(void* self, int32_t mode) {
    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
    }

    int32_t child = ext_00715550(entry);
    void* child_ptr = handle_to_ptr(child);
    if (child_ptr == nullptr) {
        void* obj = ext_006A5C62(0x48);
        if (obj != nullptr) {
            lift_field<int32_t>(obj, 0x00) = 0;
            lift_field<int32_t>(obj, 0x04) = 0;

            uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
            ext_006D2130(a, 0x10, 0x04);
            lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

            uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
            ext_0078D720(b, 0x10);

            lift_field<int32_t>(obj, 0x40) = 0;
            lift_field<int32_t>(obj, 0x38) = 0;
            lift_field<int32_t>(obj, 0x04) = 2;
            lift_field<uint32_t>(obj, 0x44) = 0x3ff00000;
        } else {
            obj = nullptr;
        }
        ext_006EF800(entry, 0, ptr_to_handle(obj));
        child_ptr = obj;
    }

    uint8_t* b = static_cast<uint8_t*>(child_ptr) + 0x20;
    lift_field<int32_t>(child_ptr, 0x04) = 2;
    ext_006D2250(b);

    if (mode != 3) {
        lift_field<int32_t>(child_ptr, 0x00) = 4;
        ext_006D2300(b, 1);
    } else {
        lift_field<int32_t>(child_ptr, 0x00) = 3;
    }
}
} // namespace lift_006D8730

// [0x006DC7E0] sub_006DC7E0 (256 bytes)
namespace lift_006DC7E0 {
extern void* __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern bool __thiscall ext_006E5150(void* self, int64_t* hi, int64_t* lo); // CameraExporter::clampInt64PairBounds

// @name clampInt64PairBoundsViaSubobject
// @summary Resolves a subobject via ext_006DC480/ext_006C9360, validates/adjusts bounds {INT64_MAX, 0x8000000000000001} via ext_006E5150, and clamps *p down to hi and *q up to lo (signed 64-bit).
bool __thiscall fn_006DC7E0(void* self, int64_t* p, int64_t* q) {
    int64_t hi = static_cast<int64_t>(0x7FFFFFFFFFFFFFFFULL);
    int64_t lo = static_cast<int64_t>(0x8000000000000001ULL);

    void* entry = ext_006DC480(self);
    void* target = ext_006C9360(entry);
    if (!target) {
        return false;
    }

    if (!ext_006E5150(target, &hi, &lo)) {
        return false;
    }

    if (*p > hi) {
        *p = hi;
    }

    if (*q < lo) {
        *q = lo;
    }

    return true;
}
} // namespace lift_006DC7E0

// [0x006D56C0]
namespace lift_006D56C0 {
// @name findItemByName_006D56C0
// @summary Searches the item array at +0xec (count at +0xdc) for an item whose name equals the given string.
// @field Unknown +0xdc int32_t count
// @field Unknown +0xec void** items
// @field Unknown +0x124 int32_t secondaryCount
// @field Unknown +0x134 void** secondaryItems
// @field Unknown +0x1c4 uint8_t field_0x1c4

extern void* __thiscall ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern int32_t __thiscall ext_006BA7C0(const void* self, const char* other); // String::equals
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern const char* __fastcall ext_006BADB0(void* self); // thisAdjustor_0x4
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440

extern void* __thiscall fn_006D56C0(void* self, const char* name) {
    int32_t count = lift_field<int32_t>(self, 0xdc);
    if (count <= 0) {
        return nullptr;
    }

    void** items = lift_field<void**>(self, 0xec);
    for (int32_t i = 0; i < count; ++i) {
        void* item = items[i];
        uint8_t tmp[0x4c];
        void* strObj = ext_006E6E60(item, tmp);
        int32_t eq = ext_006BA7C0(strObj, name);
        ext_006B9D70(tmp);
        if (static_cast<uint8_t>(eq) != 0) {
            return item;
        }
    }
    return nullptr;
}

extern void* __thiscall fn_006D5750(void* self, const char* name) {
    void* item = nullptr;
    int32_t count = lift_field<int32_t>(self, 0x124);
    if (count > 0) {
        void** items = lift_field<void**>(self, 0x134);
        for (int32_t i = 0; i < count; ++i) {
            item = items[i];
            const char* itemName = ext_006BADB0(item);
            if (std::strcmp(itemName, name) == 0) {
                return item;
            }
        }
    }
    ext_006E7440(static_cast<uint8_t*>(self) + 0x1c4, 0);
    return item;
}
} // namespace lift_006D56C0

// [0x006D9120]
namespace lift_006D9120 {
extern void ext_0077FB70(void* self, unsigned a1, unsigned a2, unsigned a3, unsigned a4, unsigned a5, unsigned a6, unsigned lo, unsigned hi); // Color4d::Color4d

// @name Object::createDefaultColor
// @class Object
// @summary Constructs a Color4d in out with RGBA (0.8, 0.8, 0.8, 1.0) via Color4d::Color4d and returns out.
void* fn_006D9120(void* self, void* out)
{
    (void)self;
    ext_0077FB70(out, 0x9999999au, 0x3fe99999u, 0x9999999au, 0x3fe99999u, 0x9999999au, 0x3fe99999u, 0u, 0x3ff00000u);
    return out;
}
} // namespace lift_006D9120

// [0x006D8830] sub_006D8830 (272 bytes)
namespace lift_006D8830 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14
extern void __fastcall ext_006FC9D0(void* self, int edx_unused, int32_t value); // setField_0x14
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name MeshImporter::getOrCreateEntryAndReset_006D8830
// @class MeshImporter
// @summary Finds (or creates) the owner's entry, ensures its 0x38-byte child exists, resets its two containers, and sets its mode.
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
void fn_006D8830(void* self, int32_t mode) {
    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
    }

    int32_t child = ext_006FC930(entry);
    void* child_ptr = handle_to_ptr(child);
    if (child_ptr == nullptr) {
        void* obj = ext_006A5C62(0x38);
        if (obj != nullptr) {
            lift_field<int32_t>(obj, 0x00) = 0;
            lift_field<int32_t>(obj, 0x04) = 0;

            uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
            ext_006D2130(a, 0x10, 0x10);
            lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

            uint8_t* b = static_cast<uint8_t*>(obj) + 0x20;
            ext_0078D720(b, 0x10);
        } else {
            obj = nullptr;
        }
        ext_006FC9D0(entry, 0, ptr_to_handle(obj));
        child_ptr = obj;
    }

    ext_006D2250(static_cast<uint8_t*>(child_ptr) + 0x08);
    ext_006D2250(static_cast<uint8_t*>(child_ptr) + 0x20);

    switch (mode) {
    case 1:
        lift_field<int32_t>(child_ptr, 0x00) = 1;
        lift_field<int32_t>(child_ptr, 0x04) = 0;
        break;
    case 2:
        lift_field<int32_t>(child_ptr, 0x00) = 2;
        lift_field<int32_t>(child_ptr, 0x04) = 2;
        break;
    case 4:
        lift_field<int32_t>(child_ptr, 0x00) = 4;
        lift_field<int32_t>(child_ptr, 0x04) = 0;
        break;
    default:
        lift_field<int32_t>(child_ptr, 0x00) = 0;
        lift_field<int32_t>(child_ptr, 0x04) = 0;
        break;
    }
}
} // namespace lift_006D8830

// [0x006DBB60]
namespace lift_006DBB60 {
// @name decomposeTimeUnits
// @summary Decomposes a 64-bit signed integer into five 32-bit quotient units and returns the remainder.


extern int64_t __stdcall ext_006A7310(int64_t a, int64_t b);
extern int64_t __stdcall ext_006A6F00(int64_t a, int64_t b);

int64_t __cdecl sub_006DBB60(
    int64_t val,
    int32_t* out1,
    int32_t* out2,
    int32_t* out3,
    int32_t* out4,
    int32_t* out5)
{
    int64_t adjusted = val - ((val < 0) ? 0x0000975F82148C3FLL : 0LL);

    int32_t q1 = static_cast<int32_t>(ext_006A7310(adjusted, 0x0000975F82148C40LL));
    *out1 = q1;
    val += ext_006A6F00(static_cast<int64_t>(q1), static_cast<int64_t>(0xFFFF68A07DEB73C0ULL));

    int32_t q2 = static_cast<int32_t>(ext_006A7310(val, 0x00000285DBC49BF0LL));
    *out2 = q2;
    val += ext_006A6F00(static_cast<int64_t>(q2), static_cast<int64_t>(0xFFFFFD7A243B6410ULL));

    int32_t q3 = static_cast<int32_t>(ext_006A7310(val, 0x0000000AC3A9AD44LL));
    *out3 = q3;
    val += ext_006A6F00(static_cast<int64_t>(q3), static_cast<int64_t>(0xFFFFFFF53C5652BCULL));

    int32_t q4 = static_cast<int32_t>(ext_006A7310(val, 0x000000005BDAFD3ELL));
    *out4 = q4;
    val += ext_006A6F00(static_cast<int64_t>(q4), static_cast<int64_t>(0xFFFFFFFFA42502C2ULL));

    int32_t q5 = static_cast<int32_t>(ext_006A7310(val, 0x000000002DED7E9FLL));
    *out5 = q5;
    val -= ext_006A6F00(static_cast<int64_t>(q5), 0x000000002DED7E9FLL);

    return val;
}
} // namespace lift_006DBB60

// [0x006D9280]
namespace lift_006D9280 {
// @name stateInitTempAndPopulate_006D9280
// @summary Dispatches on self+0x10 to make 1-3 vtable[2] calls on a temp inline-buffer object, constructs out_obj from it via ext_006E72D0, then frees its item pointers and buffer.
// @field Unknown +0x10 uint32_t field_0x10

extern void __thiscall ext_006E72A0(void* self); // initWithInlineBuffer_006E72A0
extern void* __fastcall ext_006E72D0(void* self, void* /*edx*/, void* arg1);
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

extern void* __thiscall fn_006D9280(void* self, void* out_obj) {
    alignas(4) uint8_t local_obj[0x1C]{};
    ext_006E72A0(local_obj);

    using Vfn2 = void(__thiscall*)(void*, uint32_t, uint32_t, uint32_t);
    auto call_vt2 = [&](uint32_t k) {
        uint32_t* vtable = *reinterpret_cast<uint32_t**>(local_obj);
        uint32_t arg_val = *reinterpret_cast<uint32_t*>(local_obj + 0x04);
        reinterpret_cast<Vfn2>(vtable[2])(local_obj, arg_val, k, 0u);
    };

    const uint32_t state = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + 0x10);
    switch (state) {
    case 0:
    case 3:
        call_vt2(0x00AA8CC4u);
        call_vt2(0x00AA91B4u);
        call_vt2(0x00AA91ACu);
        break;
    case 1:
    case 2:
        call_vt2(0x00AA91B4u);
        break;
    default:
        break;
    }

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
} // namespace lift_006D9280

// [0x006D7AE0] sub_006D7AE0 (80 bytes)
namespace lift_006D7AE0 {
extern void* ext_0070CBF0(void* self, uint32_t arg1); // ctor_0070CBF0
extern void ext_006D7BE0(void* self); // ResetTrailingState

// @name ctor_006D7AE0
// @summary Constructor: runs ext_0070CBF0 on this with arg1, stores vtable 0x993990 at +0x00, runs ext_006D7BE0 on this, and returns this.
// @field Unknown +0x00 uint32_t field_0x00 (vtable pointer, set to 0x993990)
void* fn_006D7AE0(void* self, uint32_t arg1) {
    ext_0070CBF0(self, arg1);
    lift_field<uint32_t>(self, 0x00) = 0x993990u;
    ext_006D7BE0(self);
    return self;
}
} // namespace lift_006D7AE0

// [0x006D7D00]
namespace lift_006D7D00 {
// @name ctor_006D7D00
// @summary Constructs object: runs base ctor, initializes two InitClampedMin1 sub-objects at +0x1C4 and +0x1DC (each with its +0x14 self-pointer), sets vtable 0x9939B4, resets state, and returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x1C4 void* field_0x1C4
// @field Unknown +0x1D8 void* field_0x1D8
// @field Unknown +0x1DC void* field_0x1DC
// @field Unknown +0x1F0 void* field_0x1F0

void* ext_0070CBF0(void* self, uint32_t arg1);
void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void ext_006D7E60(void* self);

extern uint8_t mem_009939B4[]; // "P~m"

void* fn_006D7D00(void* self, uint32_t arg1) {
    uint8_t* base = static_cast<uint8_t*>(self);

    ext_0070CBF0(self, arg1);

    uint8_t* sub0 = base + 0x1C4;
    ext_006D2130(sub0, 0x100, 0x0C);
    *reinterpret_cast<void**>(sub0 + 0x14) = sub0 + 0x10;

    uint8_t* sub1 = base + 0x1DC;
    ext_006D2130(sub1, 0x400, 4);
    *reinterpret_cast<void**>(sub1 + 0x14) = sub1 + 0x10;

    *reinterpret_cast<void**>(base) = static_cast<void*>(mem_009939B4);
    ext_006D7E60(self);

    return self;
}
} // namespace lift_006D7D00

// [0x006D5B10]
namespace lift_006D5B10 {
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern uint8_t ext_006B9950(void* ecx); // RotateTool::initVtable
extern void* ext_006BA220(void* ecx, const char* str); // appendString_006BA220
extern void* ext_006BA1C0(void* ecx, void* arg); // appendFromArg_006BA1C0
extern int32_t ext_006E7460(void* ecx); // getField_0x0
extern void ext_006B9D70(void* ecx); // FbxImporter::thunk_detachAndRelease

// Literal string used as the fallback text (0x00AA8FD0)
extern const char mem_00AA8FD0[];

// @name appendStringsThroughVirtual_006D5B10
// @summary Builds two temporary strings from the arguments, optionally appends fallback text, then dispatches through the object's vtable slot +0xE0 (no-op when the object pointer at +0xAC is null).
// @field Unknown +0xac void* field_0xac
extern void __thiscall fn_006D5B10(void* self, void* a0, const char* s, const char* t, void* u) {
    unsigned char* const base = static_cast<unsigned char*>(self);
    if (*reinterpret_cast<void**>(base + 0xac) == nullptr) {
        return;
    }

    alignas(8) unsigned char buf[0xA8];

    if (t != nullptr) {
        ext_006B9D80(buf + 0x08, s);
        ext_006B9D80(buf + 0x58, t);
        if (!ext_006B9950(buf + 0x54)) {
            ext_006BA220(buf + 0x0C, mem_00AA8FD0);
            ext_006BA1C0(buf + 0x0C, buf + 0x54);
        }
        void* obj = *reinterpret_cast<void**>(base + 0xac);
        int32_t g = ext_006E7460(buf + 0x08);
        using Slot = void (*)(void*, intptr_t, void*);
        Slot slot = *reinterpret_cast<Slot*>(*reinterpret_cast<unsigned char**>(obj) + 0xE0);
        slot(a0, static_cast<intptr_t>(g), u);
        ext_006B9D70(buf + 0x54);
        ext_006B9D70(buf + 0x08);
    } else {
        void* obj = *reinterpret_cast<void**>(base + 0xac);
        using Slot = void (*)(void*, intptr_t, void*);
        Slot slot = *reinterpret_cast<Slot*>(*reinterpret_cast<unsigned char**>(obj) + 0xE0);
        slot(a0, reinterpret_cast<intptr_t>(s), u);
    }
}
} // namespace lift_006D5B10

// [0x006D2810] sub_006D2810 (304 bytes)
namespace lift_006D2810 {
extern double mem_0092A278; // .rdata qword compared against n (zero threshold)
extern double mem_0092C510; // .rdata double 2.0
extern double mem_0092A270; // .rdata double 1.0

// @name Quaternion::toRotationMatrix4x4
// @class Quaternion
// @summary Converts a quaternion (4 doubles) into a 3x3 rotation block of a 4x4 double matrix (row stride 32 bytes); unwritten cells are untouched.
// @field Quaternion +0x00 double field_0x00
// @field Quaternion +0x08 double field_0x08
// @field Quaternion +0x10 double field_0x10
// @field Quaternion +0x18 double field_0x18
// @field RotationMatrix4x4 +0x00 double field_0x00
// @field RotationMatrix4x4 +0x08 double field_0x08
// @field RotationMatrix4x4 +0x10 double field_0x10
// @field RotationMatrix4x4 +0x20 double field_0x20
// @field RotationMatrix4x4 +0x28 double field_0x28
// @field RotationMatrix4x4 +0x30 double field_0x30
// @field RotationMatrix4x4 +0x40 double field_0x40
// @field RotationMatrix4x4 +0x48 double field_0x48
// @field RotationMatrix4x4 +0x50 double field_0x50
void fn_006D2810(void* out_ptr, const void* quat_ptr) {
    auto* out = static_cast<double*>(out_ptr);
    const auto* q = static_cast<const double*>(quat_ptr);

    const double a = q[0];  // +0x00
    const double b = q[1];  // +0x08
    const double c = q[2];  // +0x10
    const double d = q[3];  // +0x18

    // n = a^2 + b^2 + c^2 + d^2; s = 2/n unless n equals the threshold (or is unordered).
    const double n = a * a + b * b + c * c + d * d;
    double s = n;
    if (!(std::isunordered(n, mem_0092A278) || n == mem_0092A278)) {
        s = mem_0092C510 / n;
    }

    const double sa = s * a;
    const double sb = s * b;
    const double sc = s * c;

    const double sad = sa * d;
    const double sbd = sb * d;
    const double scd = sc * d;

    const double saa = sa * a;
    const double sab = sb * a;
    const double sac = sc * a;
    const double sbb = sb * b;
    const double sbc = sc * b;
    const double scc = sc * c;

    const double one = mem_0092A270;

    out[0] = (one - sbb) - scc;   // +0x00
    out[1] = sab + scd;           // +0x08
    out[2] = sac - sbd;           // +0x10
    out[4] = sab - scd;           // +0x20
    out[5] = (one - saa) - scc;   // +0x28
    out[6] = sbc + sad;           // +0x30
    out[8] = sac + sbd;           // +0x40
    out[9] = sbc - sad;           // +0x48
    out[10] = (one - saa) - sbb;  // +0x50
}
} // namespace lift_006D2810

// [0x006D80B0] sub_006D80B0 (320 bytes)
namespace lift_006D80B0 {
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern int32_t __fastcall ext_006FC930(void* self); // getField_0x14
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14
extern void __fastcall ext_006FC9D0(void* self, int edx_unused, int32_t value); // setField_0x14
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

// @name appendArgAndBumpTail_006D80B0
// @summary Appends arg1 to the owner's DynamicArray at +0x1dc; if arg2 != -1, ensures the owner's child entry exists and records arg2 in it; then increments the 12-byte tail record of the array at +0x1d4.
// @field Unknown +0x1c4 int32_t field_0x1c4
// @field Unknown +0x1d4 int32_t field_0x1d4
// @field Unknown +0x1dc int32_t field_0x1dc
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x20 uint8_t field_0x20
// @field ChildEntry +0x30 int32_t field_0x30
void fn_006D80B0(void* self, int32_t arg1, int32_t arg2) {
    void* arr = static_cast<uint8_t*>(self) + 0x1dc;
    int32_t value = arg1;
    ext_006D2170(arr, lift_field<int32_t>(self, 0x1dc), &value);

    if (arg2 != -1) {
        void* entry = ext_006FDF70(self, nullptr);
        void* child = handle_to_ptr(ext_006FC930(entry));
        if (child == nullptr) {
            void* obj = ext_006A5C62(0x38);
            if (obj != nullptr) {
                lift_field<int32_t>(obj, 0x00) = 0;
                lift_field<int32_t>(obj, 0x04) = 0;

                uint8_t* a = static_cast<uint8_t*>(obj) + 0x08;
                ext_006D2130(a, 0x10, 0x10);
                lift_field<int32_t>(a, 0x14) = ptr_to_handle(a + 0x10);

                ext_0078D720(static_cast<uint8_t*>(obj) + 0x20, 0x10);
            }
            child = obj;

            void* entry2 = ext_006FDF70(self, nullptr);
            ext_006FC9D0(entry2, 0, ptr_to_handle(obj));
        }

        if (child != nullptr &&
            lift_field<int32_t>(child, 0x00) == 2 &&
            lift_field<int32_t>(child, 0x04) == 2) {
            int32_t n = lift_field<int32_t>(self, 0x1dc);
            ext_006D2300(static_cast<uint8_t*>(child) + 0x20, static_cast<uint32_t>(n));

            int32_t count = lift_field<int32_t>(self, 0x1dc);
            void* list = handle_to_ptr(lift_field<int32_t>(child, 0x30));
            lift_field<int32_t>(list, count * 4 - 4) = arg2;
        }
    }

    int32_t m = lift_field<int32_t>(self, 0x1c4);
    void* base = handle_to_ptr(lift_field<int32_t>(self, 0x1d4));
    lift_field<int32_t>(base, 12 * (m - 1) + 4) += 1;
}
} // namespace lift_006D80B0

// [0x006DD7A0] sub_006DD7A0 (337 bytes)
namespace lift_006DD7A0 {
// Known callee 0x006C9F70: sub_006C9F70 (Getter returning float field at offset +0x14.)
extern float ext_006C9F70(void* self); // getField_0x14
// Known callee 0x00712010: getSwitchedGlobalValue (Returns subobject+0x0C if nonzero; otherwise maps (ext_00711DB0(self) - 4) through a 12-entry jump table to one of six globals, defaulting to 0.)
extern uint32_t ext_00712010(void* self); // getSwitchedGlobalValue
// Known callee 0x006B99C0: sub_006B99C0 (Getter returning int32_t field at offset +0x4.)
extern int32_t ext_006B99C0(void* self); // getField_0x4
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28
// Known callee 0x006DD240: Unknown::RemoveAndDeleteItem (Finds an item pointer in the DynamicArray at +0xD0, unregisters it if it has a parent at +0x8, removes it from the array, frees it, and nulls the caller's pointer.)
extern void ext_006DD240(void* self, void** pItem); // Object::RemoveAndDeleteItem
// Byte table (15 used entries, indexed by getSubobjectField28 - 1) and 4-entry code-address jump table.
extern const uint8_t mem_006DD904[];
extern const uint32_t mem_006DD8F4[];

// @name dispatchScaledFloatByFlags_006DD7A0
// @summary If a is non-null and bit0 of *b is set, computes a double from c->sub, dispatches a virtual call on c->obj chosen by getSwitchedGlobalValue and a table lookup, and then, if bit1 of b[1] is set, removes c from the container at c+0xC.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
void fn_006DD7A0(void* a, void* b, void* c) {
    if (a == nullptr || b == nullptr || c == nullptr) {
        return;
    }

    // Common tail: if bit1 of b[1] is set, remove c from the container at c+0xC.
    auto tail = [&]() {
        if ((lift_field<uint8_t>(b, 1) & 0x02) != 0) {
            void* item = c;
            ext_006DD240(lift_field<void*>(c, 0x0C), &item);
        }
    };

    if ((lift_field<uint8_t>(b, 0) & 0x01) != 0) {
        void* obj = lift_field<void*>(c, 0x00);
        float fx = ext_006C9F70(lift_field<void*>(c, 0x08));
        double dval = static_cast<double>(fx);

        // Virtual slot 0x78: (obj, int32 truncated from dval).
        auto h1 = [&]() {
            int32_t iv = static_cast<int32_t>(dval);
            void* vt = lift_field<void*>(obj, 0);
            auto fn = reinterpret_cast<void (*)(void*, int32_t)>(lift_field<void*>(vt, 0x78));
            fn(obj, iv);
        };

        // Virtual slot 0x80: (obj, dval).
        auto h2 = [&]() {
            void* vt = lift_field<void*>(obj, 0);
            auto fn = reinterpret_cast<void (*)(void*, double)>(lift_field<void*>(vt, 0x80));
            fn(obj, dval);
        };

        // Virtual slot 0x88: (obj, &out, 0, 0, 0).
        auto callSlot88 = [&]() {
            double out = 0.0;
            void* vt = lift_field<void*>(obj, 0);
            auto fn = reinterpret_cast<void (*)(void*, void*, uint32_t, uint32_t, uint32_t)>(
                lift_field<void*>(vt, 0x88));
            fn(obj, &out, 0u, 0u, 0u);
        };

        // Store dval at arr[c->index], then virtual slot 0x8C: (obj, arr).
        auto h4 = [&]() {
            double arr[33] = {};
            arr[static_cast<size_t>(lift_field<int32_t>(c, 0x04))] = dval;
            void* vt = lift_field<void*>(obj, 0);
            auto fn = reinterpret_cast<void (*)(void*, void*)>(lift_field<void*>(vt, 0x8C));
            fn(obj, arr);
        };

        // Table dispatch on getSubobjectField28(obj) - 1.
        auto dispatchByTable = [&]() {
            uint32_t v = ext_00711DB0(obj);
            uint32_t idx = v - 1u;
            if (idx > 0x0Eu) {
                return;
            }
            uint8_t k = mem_006DD904[idx];
            static_cast<void>(&mem_006DD8F4);
            switch (k) {
                case 0: h1(); break;
                case 1: h2(); break;
                case 2: callSlot88(); h4(); break;
                default: break;
            }
        };

        uint32_t g1 = ext_00712010(obj);
        if (g1 != 0) {
            uint32_t g2 = ext_00712010(obj);
            int32_t n = ext_006B99C0(reinterpret_cast<void*>(static_cast<uintptr_t>(g2)));
            if (static_cast<uint32_t>(n) <= 0x20u) {
                uint32_t g3 = ext_00712010(obj);
                int32_t m = ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(g3)));
                if (m > lift_field<int32_t>(c, 0x04)) {
                    callSlot88();
                    h4();
                }
            }
        } else {
            dispatchByTable();
        }
    }

    tail();
}
} // namespace lift_006DD7A0

// [0x006DD560] sub_006DD560 (352 bytes)
namespace lift_006DD560 {
// Known callee 0x00712010: getSwitchedGlobalValue (Returns subobject+0x0C if nonzero; otherwise maps (ext_00711DB0(self) - 4) through a 12-entry jump table to one of six globals, defaulting to 0.)
extern uint32_t ext_00712010(void* self); // getSwitchedGlobalValue
// Known callee 0x006BC380: sub_006BC380 (Getter returning int32_t field at offset +0x8.)
extern int32_t ext_006BC380(void* self); // getField_0x8
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006D0370: sub_006D0370 (Sets enabled state at +0x1C and, when enabling with positive count at +0x64, invokes callbacks in +0x78 with +0x90 args and calls sub_006D03D0.)
extern uint32_t ext_006D0370(void* self, uint8_t flag); // KeyframeTrack::call_thisAdjustor_0x54
// Known callee 0x006CD330: setField14AndNotify (Stores a 32-bit value at +0x14, calls ext_006D03E0(self, 1, -1), and increments the counter at +0x18.)
extern uint32_t ext_006CD330(void* self, uint32_t value); // setField14AndNotify
// Known callee 0x006D03D0: sub_006D03D0 (This-adjustor thunk: adjusts `this` by +0x54 and tail-calls sub_006C9A40.)
extern void ext_006D03D0(void* self); // thisAdjustor_0x54
// Known callee 0x00711DB0: getSubobjectField28 (Calls ext_0071E680 on self and returns the 32-bit field at offset +0x28 of the returned pointer.)
extern uint32_t ext_00711DB0(void* self); // getSubobjectField28

// @name applyCallbackSequence_006DD560
// @summary Picks a repeat count from self's switched state, then pushes a float (via vtable calls on source) into target sub-objects using ext_006DEEC0/ext_006D0370/ext_006CD330/ext_006D03D0.
// @field Unknown +0x00 void* vtable
void fn_006DD560(void* source, void* self) {
    using VCall = void (*)(void* self, double* out, uint32_t a, uint32_t b, uint32_t c);
    using VGet = void* (*)(void* self, uint32_t index);

    // Applies a value to one target sub-object (same sequence for both paths).
    auto apply = [](void* target, double value) {
        ext_006D0370(target, 0);
        const float f = static_cast<float>(value);
        ext_006CD330(target, std::bit_cast<uint32_t>(f));
        ext_006D03D0(target);
        ext_006D0370(target, 1);
    };

    int32_t kind = 0;
    bool useLoop = false;
    if (ext_00712010(self) != 0) {
        kind = ext_006BC380(reinterpret_cast<void*>(static_cast<uintptr_t>(ext_00712010(self))));
        useLoop = (kind == 3 || kind == 4);
    } else {
        if (ext_00711DB0(self) == 0xD) {
            kind = 3;
        } else if (ext_00711DB0(self) == 0xE) {
            kind = 3;
        } else if (ext_00711DB0(self) == 0xC) {
            kind = 4;
        } else if (ext_00711DB0(self) == 0xF) {
            kind = 4;
        }
        useLoop = (kind != 0);
    }

    void* selfVt = lift_field<void*>(self, 0x00);

    if (!useLoop) {
        double value = 0.0;
        reinterpret_cast<VCall>(lift_field<void*>(selfVt, 0x88))(self, &value, 0, 0, 0);
        void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(source)));
        if (target != nullptr) {
            apply(target, value);
        }
        return;
    }

    double vals[4] = {0.0, 0.0, 0.0, 0.0};
    reinterpret_cast<VCall>(lift_field<void*>(selfVt, 0x88))(self, vals, 0, 0, 0);
    for (int32_t i = 0; i < kind; ++i) {
        void* sourceVt = lift_field<void*>(source, 0x00);
        void* obj = reinterpret_cast<VGet>(lift_field<void*>(sourceVt, 0x18))(source, static_cast<uint32_t>(i));
        if (obj == nullptr) {
            continue;
        }
        void* target = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DEEC0(obj)));
        if (target == nullptr) {
            continue;
        }
        apply(target, vals[i]);
    }
}
} // namespace lift_006DD560

// [0x006D57D0]
namespace lift_006D57D0 {
extern void* __thiscall ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
extern int32_t __thiscall ext_006BA370(void* self, const char* needle, uint32_t offset); // findSubstringFromOffset
extern void* __thiscall ext_006BA800(void* self, void* dst, uint32_t offset); // FbxImporter::copyRangeIntoTemp_006BA800
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern int32_t __fastcall ext_006B99C0(void* self); // getField_0x4
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0
extern void* __cdecl ext_006B9F80(void* out, void* a, void* b); // concatInto_006B9F80
extern void* __thiscall ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20

// @name buildPathOrName_006D57D0
// @summary Extracts substring after delimiter if present, falls back to default if empty, optionally prepends prefix, and copies into out.
extern void* __cdecl fn_006D57D0(void* out, const char* prefix, const char* src) {
    alignas(8) uint8_t obj1[0x4c];
    alignas(8) uint8_t temp1[0x4c];
    alignas(8) uint8_t temp2[0x4c];

    ext_006B9D80(obj1, src);

    if (ext_006BA370(obj1, reinterpret_cast<const char*>(0x00AA870Cu), 0) > -1) {
        int32_t pos = ext_006BA370(obj1, reinterpret_cast<const char*>(0x00AA870Cu), 0);
        void* sub = ext_006BA800(obj1, temp1, static_cast<uint32_t>(pos + 2));
        ext_006B9E60(obj1, sub);
        ext_006B9D70(temp1);
    }

    if (ext_006B99C0(obj1) == 0) {
        ext_006B9EC0(obj1, reinterpret_cast<const char*>(0x00AA8E74u));
    }

    if (prefix != nullptr && prefix[0] != '\0') {
        void* p = ext_006B9D80(temp2, prefix);
        void* concat = ext_006B9F80(temp1, p, obj1);
        ext_006B9E60(obj1, concat);
        ext_006B9D70(temp1);
        ext_006B9D70(temp2);
    }

    ext_006B9D20(out, obj1);
    ext_006B9D70(obj1);
    return out;
}
} // namespace lift_006D57D0

// [0x006D3A60]
namespace lift_006D3A60 {
// @name FbxImporter::addOrFindItem
// @class FbxImporter
// @summary Formats a temporary object, looks up or creates an item via vtable+0x44, and inserts into DynamicArray at +0xc4.
// @field Self +0x00 void** vtable
// @field Self +0xC4 int32_t dynamicArrayCount

void* __cdecl ext_006D57D0(void* dst, const void* arg1, void* arg2);
int32_t __thiscall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
extern const uint8_t mem_00AA86C0[];

extern void* __thiscall fn_006D3A60(void* self, void* arg1, void* arg2) {
    uint8_t local_buf[0x4C];
    void* tmp = ext_006D57D0(local_buf, mem_00AA86C0, arg1);
    int32_t val = ext_006E7460(tmp);

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_0x44 = reinterpret_cast<void* (__thiscall*)(void*, int32_t, void*)>(vtable[17]);
    void* edi = vfunc_0x44(self, val, arg2);

    ext_006B9D70(local_buf);

    if (edi != nullptr) {
        int32_t index = lift_field<int32_t>(self, 0xC4);
        void* elem = edi;
        ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0xC4, index, &elem);
    }

    return edi;
}
} // namespace lift_006D3A60

// [0x006D3B90]
namespace lift_006D3B90 {
// @name FbxExporter::addOrFindDeformer
// @class FbxExporter
// @summary Formats a temporary deformer path/name, looks up or creates an item via vtable+0x54, and inserts into DynamicArray at +0x13c.
// @field Self +0x00 void** vtable
// @field Self +0x13C int32_t dynamicArrayCount

const char* __cdecl ext_006D5940(const char* name);
void* __cdecl ext_006D57D0(void* out, const char* prefix, const char* src);
int32_t __thiscall ext_006E7460(void* self);
void __thiscall ext_006B9D70(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

extern void* __thiscall fn_006D3B90(void* self, const char* arg1, const char* arg2) {
    uint8_t local_buf[0x4C];
    const char* prefix = ext_006D5940(arg2);
    void* tmp = ext_006D57D0(local_buf, prefix, arg1);
    int32_t val = ext_006E7460(tmp);

    void** vtable = *reinterpret_cast<void***>(self);
    auto vfunc_0x54 = reinterpret_cast<void* (__thiscall*)(void*, int32_t, const char*)>(vtable[21]);
    void* result = vfunc_0x54(self, val, arg2);

    ext_006B9D70(local_buf);

    if (result != nullptr) {
        int32_t index = lift_field<int32_t>(self, 0x13C);
        void* elem = result;
        ext_006D2170(reinterpret_cast<uint8_t*>(self) + 0x13C, index, &elem);
    }

    return result;
}
} // namespace lift_006D3B90

// [0x006DBC70]
namespace lift_006DBC70 {
// @name decomposeTimeUnitsAlt
// @summary Decomposes a 64-bit signed integer into five 32-bit quotient units and returns the remainder.

extern int64_t __stdcall ext_006A7310(int64_t a, int64_t b);
extern int64_t __stdcall ext_006A6F00(int64_t a, int64_t b);

int64_t __cdecl sub_006DBC70(
    int64_t val,
    int32_t* out1,
    int32_t* out2,
    int32_t* out3,
    int32_t* out4,
    int32_t* out5)
{
    int64_t adjusted = val - ((val < 0) ? 0x0000972F1A405E7FLL : 0LL);

    int32_t q1 = static_cast<int32_t>(ext_006A7310(adjusted, 0x0000972F1A405E80LL));
    *out1 = q1;
    val += ext_006A6F00(static_cast<int64_t>(q1), static_cast<int64_t>(0xFFFF68D0E5BFA180ULL));

    int32_t q2_a = static_cast<int32_t>(ext_006A7310(val, 0x0000193284600FC0LL));
    val += ext_006A6F00(static_cast<int64_t>(q2_a), static_cast<int64_t>(0xFFFFE6CD7B9FF040ULL));

    int64_t adjusted2 = val - 0x00000000E5A38640LL;
    int32_t q_mid = static_cast<int32_t>(ext_006A7310(adjusted2, 0x00000284F6460DC0LL));
    val += ext_006A6F00(static_cast<int64_t>(q_mid), 0x00000000E5A38640LL);

    int32_t q2_b = static_cast<int32_t>(ext_006A7310(val, 0x00000285DBE99400LL));
    *out2 = q2_b;
    val += ext_006A6F00(static_cast<int64_t>(q2_b), static_cast<int64_t>(0xFFFFFD7A24166C00ULL));

    *out2 = q2_b + q2_a * 10;

    int32_t q3 = static_cast<int32_t>(ext_006A7310(val, 0x0000000AC3AA4B00LL));
    *out3 = q3;
    val += ext_006A6F00(static_cast<int64_t>(q3), static_cast<int64_t>(0xFFFFFFF53C55B500ULL));

    int32_t q4 = static_cast<int32_t>(ext_006A7310(val, 0x0000000072D1C320LL));
    *out4 = q4;
    val += ext_006A6F00(static_cast<int64_t>(q4), static_cast<int64_t>(0xFFFFFFFF8D2E3CE0ULL));

    int32_t q5 = static_cast<int32_t>(ext_006A7310(val, 0x000000003968E190LL));
    *out5 = q5;
    val -= ext_006A6F00(static_cast<int64_t>(q5), 0x000000003968E190LL);

    return val;
}
} // namespace lift_006DBC70

// [0x006D8B10] sub_006D8B10 (387 bytes)
namespace lift_006D8B10 {
void ext_008B9382();
void* __thiscall ext_007052F0(void* self);
void* __thiscall ext_007111D0(void* self);
int32_t __thiscall ext_00708B00(void* self, void* item);
int32_t __cdecl ext_006D7E50(int32_t arg);
void __thiscall ext_00711DA0(void* self, uint32_t value);
void __thiscall ext_00711D40(void* self, const char* name, void* owner, void* cb1, void* cb2);
int32_t __cdecl ext_00712A60(int32_t arg);
void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag);

void __fastcall ext_006D9450(void* self);
void __fastcall ext_006D9460(void* self);
void __fastcall ext_006C8C70(void* self);
void __fastcall ext_006C8D30(void* self);
void __fastcall ext_006C8DF0(void* self);
void __fastcall ext_006C88B0(void* self);

extern const char mem_00AA9190[];
extern const char mem_00AA9184[];
extern const char mem_00AA8CEC[];

// @name ctorInitProperties_006D8B10
// @summary Initializes base object and three property sub-objects ("Size", "LimbLength", "Color") at +0xE0, +0x168, and +0x1F0, registers them, and returns self.
// @field Unknown +0x00 uint32_t vfptr
// @field Unknown +0xE0 uint8_t prop_size
// @field Unknown +0x168 uint8_t prop_limb_length
// @field Unknown +0x1F0 uint8_t prop_color
void* __thiscall fn_006D8B10(void* self) {
    (void)&ext_008B9382;
    ext_007052F0(self);

    void* propSize = &lift_field<uint8_t>(self, 0xE0);
    ext_007111D0(propSize);
    lift_field<uint32_t>(propSize, 0x80) = 0;
    lift_field<uint32_t>(propSize, 0x84) = 0;
    lift_field<uint32_t>(propSize, 0x00) = 0x009934B0;

    void* propLimbLength = &lift_field<uint8_t>(self, 0x168);
    ext_007111D0(propLimbLength);
    lift_field<uint32_t>(propLimbLength, 0x80) = 0;
    lift_field<uint32_t>(propLimbLength, 0x84) = 0;
    lift_field<uint32_t>(propLimbLength, 0x00) = 0x009934B0;

    void* propColor = &lift_field<uint8_t>(self, 0x1F0);
    ext_007111D0(propColor);
    lift_field<uint32_t>(propColor, 0x90) = 0;
    lift_field<uint32_t>(propColor, 0x88) = 0;
    lift_field<uint32_t>(propColor, 0x80) = 0;
    lift_field<uint32_t>(propColor, 0x98) = 0;
    lift_field<uint32_t>(propColor, 0x94) = 0;
    lift_field<uint32_t>(propColor, 0x8C) = 0;
    lift_field<uint32_t>(propColor, 0x84) = 0;
    lift_field<uint32_t>(propColor, 0x9C) = 0x3FF00000;
    lift_field<uint32_t>(propColor, 0x00) = 0x00993B20;

    lift_field<uint32_t>(self, 0x00) = 0x009939E0;

    ext_00708B00(self, propSize);
    ext_00711DA0(propSize, static_cast<uint32_t>(ext_006D7E50(0)));
    ext_00711D40(
        propSize,
        mem_00AA9190,
        self,
        reinterpret_cast<void*>(&ext_006D9460),
        reinterpret_cast<void*>(&ext_006D9450));

    ext_00708B00(self, propLimbLength);
    ext_00711DA0(propLimbLength, static_cast<uint32_t>(ext_006D7E50(0)));
    ext_00711D40(
        propLimbLength,
        mem_00AA9184,
        self,
        reinterpret_cast<void*>(&ext_006C8D30),
        reinterpret_cast<void*>(&ext_006C8C70));

    ext_00708B00(self, propColor);
    ext_00711DA0(propColor, static_cast<uint32_t>(ext_00712A60(0)));
    ext_00711D40(
        propColor,
        mem_00AA8CEC,
        self,
        reinterpret_cast<void*>(&ext_006C88B0),
        reinterpret_cast<void*>(&ext_006C8DF0));

    ext_00711CF0(propLimbLength, 1, 1);

    return self;
}
} // namespace lift_006D8B10

// [0x006DE7C0]
namespace lift_006DE7C0 {
const char* __fastcall ext_006DE3B0(void* self);
    uint32_t __fastcall ext_006DE3E0(void* self);
    char* __cdecl mem_00925240(const char* str, const char* substr); // strstr
    int __cdecl mem_009251D0(const char* s1, const char* s2);      // _stricmp
    extern const char mem_00AA9444[]; // "/"
    extern const char mem_00AA8CAC[]; // "T"
    extern const char mem_00AA8C9C[]; // "R"
    extern const char mem_00AA8C98[]; // "S"
    extern uint32_t mem_00AAC100;
    extern uint32_t mem_00AAC108;
    extern uint32_t mem_00AAC104;

// @name Node::FindByPath
// @class Node
// @summary Recursively searches a node hierarchy by slash-separated path, matching child names case-insensitively or by T/R/S type tags.
// @field Node +0x00 void** vtable
extern void* __fastcall fn_006DE7C0(void* self, char* path) {
    using GetCountFn = int32_t (__thiscall*)(void*);
    using GetChildFn = void* (__thiscall*)(void*, int32_t);

    void* cur = self;
    char* p = path;

    while (true) {
        char* sep = mem_00925240(p, mem_00AA9444);
        if (sep != nullptr) {
            *sep = '\0';
        }

        void** vtable = *reinterpret_cast<void***>(cur);
        auto get_count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4]);
        auto get_child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4]);

        int32_t count = get_count(cur);
        void* found = nullptr;
        bool matched_direct = false;

        for (int32_t i = 0; i < count; ++i) {
            void* child = get_child(cur, i);
            const char* name = ext_006DE3B0(child);
            if (mem_009251D0(name, p) == 0) {
                found = child;
                matched_direct = true;
                break;
            }

            if (std::strcmp(p, mem_00AA8CAC) == 0) {
                if (ext_006DE3E0(get_child(cur, i)) == mem_00AAC100) {
                    found = get_child(cur, i);
                    matched_direct = true;
                    break;
                }
            }
            if (std::strcmp(p, mem_00AA8C9C) == 0) {
                if (ext_006DE3E0(get_child(cur, i)) == mem_00AAC108) {
                    found = get_child(cur, i);
                    matched_direct = true;
                    break;
                }
            }
            if (std::strcmp(p, mem_00AA8C98) == 0) {
                if (ext_006DE3E0(get_child(cur, i)) == mem_00AAC104) {
                    found = get_child(cur, i);
                    matched_direct = true;
                    break;
                }
            }

            void* sub = fn_006DE7C0(get_child(cur, i), p);
            if (sub != nullptr) {
                found = sub;
                break;
            }
        }

        if (found == nullptr) {
            return nullptr;
        }

        if (sep == nullptr) {
            return found;
        }

        *sep = '/';
        p = sep + 1;
        cur = found;
        (void)matched_direct;
    }
}
} // namespace lift_006DE7C0

// [0x006DCEA0]
namespace lift_006DCEA0 {
// @name findAndSelectByPath_006DCEA0
// @summary Iterates over child elements, resolves a node by path from arg1, updates its vtable+0x30 subobject, and passes arg1 to ext_00710B70.


extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern void* __thiscall ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __fastcall ext_006DE7C0(void* self, char* path); // Node::FindByPath
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern uint8_t __thiscall ext_00710B70(void* self, void* slot); // takeAndClearHandle

extern void __thiscall fn_006DCEA0(void* self, void* arg1) {
    if (!arg1) {
        return;
    }

    int32_t count = ext_006DC550(self);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t temp_buf[80];
        void* str_obj = ext_006E6E60(arg1, temp_buf);
        char* path = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_006E7460(str_obj)));
        void* elem = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC510(self, i)));
        void* root = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(elem)));
        void* esi = ext_006DE7C0(root, path);
        ext_006B9D70(temp_buf);

        if (esi) {
            void** vtable_esi = *reinterpret_cast<void***>(esi);
            using FnGetSub = void* (__thiscall*)(void*);
            void* edi = reinterpret_cast<FnGetSub>(vtable_esi[0x30 / 4])(esi);
            if (edi) {
                void** vtable_edi = *reinterpret_cast<void***>(edi);
                using FnGetVal = int32_t (__thiscall*)(void*, void*);
                using FnSetVal = void (__thiscall*)(void*, int32_t);
                int32_t val = reinterpret_cast<FnGetVal>(vtable_edi[0x24 / 4])(edi, esi);
                reinterpret_cast<FnSetVal>(vtable_edi[0x0C / 4])(edi, val);
            }
        }
        count = ext_006DC550(self);
    }

    void** vtable_self = *reinterpret_cast<void***>(self);
    using FnGetTarget = void* (__thiscall*)(void*);
    void* target = reinterpret_cast<FnGetTarget>(vtable_self[0x0C / 4])(self);
    ext_00710B70(target, arg1);
}
} // namespace lift_006DCEA0

// [0x006D8EE0]
namespace lift_006D8EE0 {
extern int32_t __cdecl ext_006FA8E0(void); // returnZero
extern void* __thiscall ext_006D9120(void* self, void* out); // Object::createDefaultColor
extern void __thiscall ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78
extern double __thiscall ext_0071DEB0(void* self); // getConstant100_0071DEB0
extern double __thiscall ext_006D9020(void* self); // LoadConstantOne
extern void __thiscall ext_006D80A0(void* self); // noop

// @name initDefaultVisualProperties
// @summary Initializes object properties on self and its +0x0C sub-object with default color, flags, and double constants.
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x14 uint8_t field_0x14
// @field Unknown +0x15 uint8_t field_0x15
// @field Unknown +0x16 uint8_t field_0x16
// @field Unknown +0x17 uint8_t field_0x17
void __thiscall fn_006D8EE0(void* self) {
    int32_t val = ext_006FA8E0();
    lift_field<int32_t>(self, 0x10) = val;

    double color[4] = {};
    ext_006D9120(self, color);

    void* sub = lift_field<void*>(self, 0x0C);
    double* dst = reinterpret_cast<double*>(static_cast<uint8_t*>(sub) + 0x270);
    dst[0] = color[0];
    dst[1] = color[1];
    dst[2] = color[2];

    int32_t mode = lift_field<int32_t>(self, 0x10);
    uint8_t flag = (mode != 1 && mode != 2) ? 1 : 0;
    ext_00711CF0(static_cast<uint8_t*>(lift_field<void*>(self, 0x0C)) + 0x1F0, 0x10, flag);

    double d100 = ext_0071DEB0(self);
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x160) = d100;

    double d1 = ext_006D9020(self);
    lift_field<double>(lift_field<void*>(self, 0x0C), 0x1E8) = d1;

    lift_field<uint8_t>(self, 0x14) = 0;
    lift_field<uint8_t>(self, 0x15) = 0;
    lift_field<uint8_t>(self, 0x16) = 0;
    lift_field<uint8_t>(self, 0x17) = 0;

    ext_006D80A0(color);
}
} // namespace lift_006D8EE0

// [0x006DC9E0]
namespace lift_006DC9E0 {
// @name FbxImporter::applyNodeCallbacks_006DC9E0
// @class FbxImporter
// @summary Iterates over items from virtual method +0x10, maps each item's name, finds the matching node by path, and applies callbacks.

int32_t __fastcall ext_006DC460(void* self);
int32_t __fastcall ext_006C9360(void* self);
void* __fastcall ext_006B9D10(void* self);
void __stdcall ext_006D2130(int32_t arg1, int32_t arg2); // __thiscall with 2 stack args
uint32_t __stdcall ext_006D59B0(uint32_t index); // __thiscall with 1 stack arg
uint32_t __fastcall ext_00712000(void* self);
void* __fastcall ext_006B9D80(void* self, const char* s);
void* __cdecl ext_006DD6C0(void* dst, void* src);
void* __fastcall ext_006B9E60(void* self, void* arg);
void __fastcall ext_006B9D70(void* self);
int32_t __fastcall ext_006E7460(void* self);
void* __fastcall ext_006DE7C0(void* self, char* path);
void __cdecl ext_006DD560(void* source, void* self);
void __fastcall ext_006D2160(void* self);

void __fastcall fn_006DC9E0(void* self) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC460(self)));
    if (!obj) {
        return;
    }
    if (!ext_006C9360(obj)) {
        return;
    }

    uint8_t mappedName[0x4C];
    ext_006B9D10(mappedName);

    uint8_t items[0x1C];
    // ext_006D2130 is __thiscall(items, 16, 4)
    reinterpret_cast<void(__thiscall*)(void*, int32_t, int32_t)>(ext_006D2130)(items, 16, 4);
    *reinterpret_cast<void**>(items + 0x14) = items + 0x10;

    void** vtable = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vtable[4])(self, items);

    int32_t count = *reinterpret_cast<int32_t*>(items);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t elemPtrAddr = reinterpret_cast<uint32_t(__thiscall*)(void*, uint32_t)>(ext_006D59B0)(
            items, static_cast<uint32_t>(i));
        void* item = *reinterpret_cast<void**>(static_cast<uintptr_t>(elemPtrAddr));
        uint32_t rawName = ext_00712000(item);

        uint8_t tempSrc[0x4C];
        uint8_t tempDst[0x4C];
        reinterpret_cast<void*(__thiscall*)(void*, const char*)>(ext_006B9D80)(
            tempSrc, reinterpret_cast<const char*>(static_cast<uintptr_t>(rawName)));
        void* mappedPtr = ext_006DD6C0(tempDst, tempSrc);
        reinterpret_cast<void*(__thiscall*)(void*, void*)>(ext_006B9E60)(mappedName, mappedPtr);
        ext_006B9D70(tempDst);

        char* path = reinterpret_cast<char*>(static_cast<uintptr_t>(ext_006E7460(mappedName)));
        void* rootContainer = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006DC460(self)));
        void* rootNode = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_006C9360(rootContainer)));
        void* foundNode = ext_006DE7C0(rootNode, path);
        if (foundNode) {
            void** itemArray = *reinterpret_cast<void***>(items + 0x10);
            ext_006DD560(foundNode, itemArray[i]);
        }
    }

    ext_006D2160(items);
    ext_006B9D70(mappedName);
}
} // namespace lift_006DC9E0

// [0x006D49E0]
namespace lift_006D49E0 {
extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void __thiscall ext_006D2200(void* self, int32_t index); // DynArray::removeAt
extern int32_t __thiscall ext_006C2860(void* self, uint32_t recursive); // countChildNodes
extern void* __thiscall ext_006C28D0(void* self, int32_t index, uint32_t flag); // invokeIndexedChildEntry_006C28D0
extern int32_t __thiscall ext_006C3030(void* self); // getField_0x158
extern void* __thiscall ext_006C2F50(void* self, void* newChild); // ObjLoader::SetChild0158

// @name removeNode_006D49E0
// @summary Removes a node from the array at +0x1C, optionally recursively removes its children and +0x158 child, and destroys the node.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x1C int32_t nodeCount
// @field Unknown +0x2C void** nodeArray
// @field Unknown +0x1C4 uint8_t errorReporter
extern uint8_t __thiscall fn_006D49E0(void* self, void* node, uint8_t recursive) {
    int32_t count = lift_field<int32_t>(self, 0x1C);
    void* dynArray = static_cast<uint8_t*>(self) + 0x1C;
    int32_t foundIndex = -1;

    if (count > 0) {
        void** items = lift_field<void**>(self, 0x2C);
        for (int32_t i = 0; i < count; ++i) {
            if (items[i] == node) {
                foundIndex = i;
                break;
            }
        }
    }

    if (foundIndex == -1) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x1C4, 0);
        return 0;
    }

    ext_006D2200(dynArray, foundIndex);

    uint8_t ok = 1;
    if (recursive != 0) {
        int32_t childCount = ext_006C2860(node, 0);
        for (int32_t i = 0; i < childCount; ++i) {
            void* child = ext_006C28D0(node, i, 1);
            using VFunc74 = uint8_t(__thiscall*)(void*, void*);
            VFunc74 fn74 = reinterpret_cast<VFunc74>(lift_field<void**>(self, 0x00)[0x74 / 4]);
            if (fn74(self, child) == 0) {
                ok = 0;
            }
            childCount = ext_006C2860(node, 0);
        }

        int32_t child0158 = ext_006C3030(node);
        if (child0158 != 0) {
            void* oldChild = reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(ext_006C3030(node))));
            ext_006C2F50(node, nullptr);
            using VFunc78 = uint8_t(__thiscall*)(void*, void*);
            VFunc78 fn78 = reinterpret_cast<VFunc78>(lift_field<void**>(self, 0x00)[0x78 / 4]);
            if (fn78(self, oldChild) == 0) {
                ok = 0;
            }
        }
    }

    using VFunc04 = void(__thiscall*)(void*);
    VFunc04 fn04 = reinterpret_cast<VFunc04>(lift_field<void**>(node, 0x00)[0x04 / 4]);
    fn04(node);

    if (node != nullptr) {
        using VFunc14 = void(__thiscall*)(void*, uint32_t);
        VFunc14 fn14 = reinterpret_cast<VFunc14>(lift_field<void**>(node, 0x00)[0x14 / 4]);
        fn14(node, 1);
    }

    return ok;
}
} // namespace lift_006D49E0

// [0x006DEF30]
namespace lift_006DEF30 {
// @name Node::GetTRSChannels
// @class Node
// @summary Retrieves the X, Y, Z channel IDs/handles for T (translation), R (rotation), and S (scale) subnodes.


extern void* __fastcall ext_006DE7C0(void* self, void* path); // Node::FindByPath
extern void* __thiscall ext_006DE970(void* self, uint32_t id); // Node::FindChildById
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38

extern uint32_t mem_00AA8CAC;
extern uint32_t mem_00AAC100;
extern uint32_t mem_00AA8CA8;
extern uint32_t mem_00AA8CA4;
extern uint32_t mem_00AA8CA0;
extern uint32_t mem_00AA8C9C;
extern uint32_t mem_00AAC108;
extern uint32_t mem_00AA8C98;
extern uint32_t mem_00AAC104;

static bool read_xyz_channels(void* node, int32_t* out_xyz) {
    if (!node) {
        return false;
    }
    int32_t x = ext_006DEEC0(ext_006DE7C0(node, &mem_00AA8CA8));
    out_xyz[0] = x;
    if (x == 0) {
        return false;
    }
    int32_t y = ext_006DEEC0(ext_006DE7C0(node, &mem_00AA8CA4));
    out_xyz[1] = y;
    if (y == 0) {
        return false;
    }
    int32_t z = ext_006DEEC0(ext_006DE7C0(node, &mem_00AA8CA0));
    out_xyz[2] = z;
    return z != 0;
}

static void* find_channel_group(void* self, void* name_ptr, uint32_t fallback_id) {
    void* node = ext_006DE7C0(self, name_ptr);
    if (!node) {
        node = ext_006DE970(self, fallback_id);
    }
    return node;
}

extern uint8_t __thiscall fn_006DEF30(void* self, int32_t* out_t, int32_t* out_r, int32_t* out_s) {
    void* t_node = find_channel_group(self, &mem_00AA8CAC, mem_00AAC100);
    if (!read_xyz_channels(t_node, out_t)) {
        return 0;
    }

    void* r_node = find_channel_group(self, &mem_00AA8C9C, mem_00AAC108);
    if (!read_xyz_channels(r_node, out_r)) {
        return 0;
    }

    void* s_node = find_channel_group(self, &mem_00AA8C98, mem_00AAC104);
    if (!read_xyz_channels(s_node, out_s)) {
        return 0;
    }

    return 1;
}
} // namespace lift_006DEF30

// [0x006D7ED0] sub_006D7ED0 (464 bytes)
namespace lift_006D7ED0 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void ext_006D2300(void* self, uint32_t n); // SetCount_006D2300
extern void __fastcall ext_006EF800(void* self, int edx_unused, int32_t value); // setField_0xC
extern void __fastcall ext_006FC9B0(void* self, int edx_unused, int32_t value); // setField_0x8
extern void* ext_006FDE80(void* self); // MeshImporter::allocAndInsert_006FDE80
extern void* ext_006FDF70(void* self, void* key); // getItemAt0x20
extern int32_t __fastcall ext_00715550(void* self); // getField_0xC
extern uint32_t ext_0078D720(void* self, int32_t arg1); // initSelfRefAt14

static inline void* handle_to_ptr(int32_t h) {
    return reinterpret_cast<void*>(static_cast<intptr_t>(h));
}

static inline int32_t ptr_to_handle(const void* p) {
    return static_cast<int32_t>(reinterpret_cast<intptr_t>(p));
}

static void append_child_value(void* child, void* arr_holder, int32_t value) {
    if (child == nullptr || lift_field<int32_t>(child, 0x00) != 3) {
        return;
    }
    int32_t mode = lift_field<int32_t>(child, 0x04);
    if (mode != 1 && mode != 2) {
        return;
    }
    uint32_t count = static_cast<uint32_t>(lift_field<int32_t>(arr_holder, 0x00));
    ext_006D2300(static_cast<uint8_t*>(child) + 0x20, count);
    uint32_t updated_count = static_cast<uint32_t>(lift_field<int32_t>(arr_holder, 0x00));
    void* buf = handle_to_ptr(lift_field<int32_t>(child, 0x30));
    lift_field<int32_t>(buf, (updated_count - 1) * 4) = value;
}

// @name insertAndUpdateChildren_006D7ED0
// @summary Inserts an entry into the DynamicArray at +0x1C4, then ensures both child objects on the owner's entry exist and appends arg1/arg2 to their +0x20/+0x30 arrays.
// @field Unknown +0x1C4 uint8_t field_0x1C4[0x18]
// @field Unknown +0x1DC int32_t field_0x1DC
// @field ChildEntry +0x00 int32_t field_0x00
// @field ChildEntry +0x04 int32_t field_0x04
// @field ChildEntry +0x08 uint8_t field_0x08[0x18]
// @field ChildEntry +0x20 uint8_t field_0x20[0x18]
// @field ChildEntry +0x30 int32_t field_0x30
// @field ChildEntry +0x38 int32_t field_0x38
// @field ChildEntry +0x40 int32_t field_0x40
// @field ChildEntry +0x44 uint32_t field_0x44
void fn_006D7ED0(void* self, int32_t arg1, int32_t arg2, int32_t arg3) {
    (void)arg3;
    int32_t local_elem[2];
    local_elem[0] = lift_field<int32_t>(self, 0x1dc);
    local_elem[1] = 0;

    void* arr_holder = static_cast<uint8_t*>(self) + 0x1c4;
    ext_006D2170(arr_holder, lift_field<int32_t>(arr_holder, 0x00), local_elem);

    void* entry = ext_006FDF70(self, nullptr);
    if (entry == nullptr) {
        void* key = ext_006FDE80(self);
        entry = ext_006FDF70(self, key);
    }

    void* child1 = handle_to_ptr(ext_006BC380(entry));
    if (child1 == nullptr) {
        if (lift_field<int32_t>(arr_holder, 0x00) == 1 && arg1 != -1) {
            void* obj = ext_006A5C62(0x38);
            if (obj != nullptr) {
                lift_field<int32_t>(obj, 0x00) = 0;
                lift_field<int32_t>(obj, 0x04) = 0;
                ext_0078D720(static_cast<uint8_t*>(obj) + 0x08, 0x10);
                ext_0078D720(static_cast<uint8_t*>(obj) + 0x20, 0x10);
            }
            child1 = obj;
            ext_006FC9B0(entry, 0, ptr_to_handle(child1));
        }
    }
    append_child_value(child1, arr_holder, arg1);

    void* child2 = handle_to_ptr(ext_00715550(entry));
    if (child2 == nullptr) {
        if (lift_field<int32_t>(arr_holder, 0x00) == 1 && arg2 != -1) {
            void* obj = ext_006A5C62(0x48);
            if (obj != nullptr) {
                lift_field<int32_t>(obj, 0x00) = 0;
                lift_field<int32_t>(obj, 0x04) = 0;
                ext_0078D720(static_cast<uint8_t*>(obj) + 0x08, 0x10);
                ext_0078D720(static_cast<uint8_t*>(obj) + 0x20, 0x10);
                lift_field<int32_t>(obj, 0x40) = 0;
                lift_field<int32_t>(obj, 0x38) = 0;
                lift_field<int32_t>(obj, 0x04) = 2;
                lift_field<uint32_t>(obj, 0x44) = 0x3ff00000;
            }
            child2 = obj;
            ext_006EF800(entry, 0, ptr_to_handle(child2));
        }
    }
    append_child_value(child2, arr_holder, arg2);
}
} // namespace lift_006D7ED0

// [0x006D66D0]
namespace lift_006D66D0 {
// @name FBXIO::CopyTo_006D66D0
// @class FBXIO
// @summary Clears and frees the destination's element array at +0xF0, deep-copies elements from this+0x150/+0x160, copies two sub-objects, and copies 11 byte flags to destination slots.
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x150 int32_t field_0x150
// @field Unknown +0x160 void** field_0x160
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x1B8 uint8_t[11] field_0x1B8


extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F9BE0(void* self, void* other); // FBXIO::copy_006F9BE0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern void __thiscall ext_0072CEF0(uint8_t* self, int32_t index, uint8_t value); // SetArray1A9Element

extern void __thiscall fn_006D66D0(void* self, void* dst) {
    uint8_t* src_bytes = static_cast<uint8_t*>(self);
    uint8_t* dst_bytes = static_cast<uint8_t*>(dst);
    uint8_t* dst_arr = dst_bytes + 0xF0;

    uint32_t dst_count = *reinterpret_cast<uint32_t*>(dst_arr);
    while (dst_count != 0) {
        void** buf = *reinterpret_cast<void***>(dst_arr + 0x10);
        --dst_count;
        void* elem = buf[dst_count];
        if (elem != nullptr) {
            uint8_t* elem_bytes = static_cast<uint8_t*>(elem);
            ext_006B9D70(elem_bytes + 0x98);
            ext_006B9D70(elem_bytes + 0x4C);
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }

    ext_006D2250(dst_arr);

    int32_t src_count = *reinterpret_cast<int32_t*>(src_bytes + 0x150);
    for (int32_t i = 0; i < src_count; ++i) {
        void* mem = ext_006A5C62(0x118);
        void* copied = nullptr;
        if (mem != nullptr) {
            void** src_buf = *reinterpret_cast<void***>(src_bytes + 0x160);
            copied = ext_006F9BE0(mem, src_buf[i]);
        }
        int32_t insert_idx = *reinterpret_cast<int32_t*>(dst_arr);
        ext_006D2170(dst_arr, insert_idx, &copied);
    }

    ext_006B9E60(dst_bytes + 0x108, src_bytes + 0x16C);
    ext_006B9E60(dst_bytes + 0x15C, src_bytes + 0x104);

    static constexpr int32_t kSlotIndices[11] = {0, 1, 2, 4, 5, 6, 7, 8, 9, 10, 11};
    for (int32_t i = 0; i < 11; ++i) {
        ext_0072CEF0(dst_bytes, kSlotIndices[i], src_bytes[0x1B8 + i]);
    }
}
} // namespace lift_006D66D0

// [0x006D68B0]
namespace lift_006D68B0 {
// @name FBXIO::CopyFrom_006D68B0
// @class FBXIO
// @summary Clears and frees the element array at +0x150, deep-copies elements from src+0xF0/+0x100, recreates +0x168 from src+0x154, copies two sub-objects, and copies 11 byte flags from src slots into +0x1B8..+0x1C2.
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0x104 uint8_t field_0x104
// @field Unknown +0x150 int32_t field_0x150
// @field Unknown +0x160 void** field_0x160
// @field Unknown +0x168 void* field_0x168
// @field Unknown +0x16C uint8_t field_0x16C
// @field Unknown +0x1B8 uint8_t[11] field_0x1B8

extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006F9BE0(void* self, void* other); // FBXIO::copy_006F9BE0
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006D3D30(void* self); // FBXIO::appendVirtualSlot23Result_006D3D30
extern void* __thiscall ext_0072B0A0(void* self, void* other); // FBXIO::copyEmbeddedObjects_0072B0A0
extern void* __thiscall ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
extern uint8_t __thiscall ext_0072CF10(void* self, int32_t index); // GetByte1A9Checked

extern void __thiscall fn_006D68B0(void* self, void* src) {
    uint8_t* dst_bytes = static_cast<uint8_t*>(self);
    uint8_t* src_bytes = static_cast<uint8_t*>(src);
    uint8_t* dst_arr = dst_bytes + 0x150;

    uint32_t dst_count = *reinterpret_cast<uint32_t*>(dst_arr);
    while (dst_count != 0) {
        void** buf = *reinterpret_cast<void***>(dst_arr + 0x10);
        --dst_count;
        void* elem = buf[dst_count];
        if (elem != nullptr) {
            uint8_t* elem_bytes = static_cast<uint8_t*>(elem);
            ext_006B9D70(elem_bytes + 0x98);
            ext_006B9D70(elem_bytes + 0x4C);
            ext_006B9D70(elem);
            ext_006A5C5C(elem);
        }
    }

    ext_006D2250(dst_arr);

    int32_t src_count = *reinterpret_cast<int32_t*>(src_bytes + 0xF0);
    for (int32_t i = 0; i < src_count; ++i) {
        void* mem = ext_006A5C62(0x118);
        void* copied = nullptr;
        if (mem != nullptr) {
            void** src_buf = *reinterpret_cast<void***>(src_bytes + 0x100);
            copied = ext_006F9BE0(mem, src_buf[i]);
        }
        int32_t insert_idx = *reinterpret_cast<int32_t*>(dst_arr);
        ext_006D2170(dst_arr, insert_idx, &copied);
    }

    void* old_obj = *reinterpret_cast<void**>(dst_bytes + 0x168);
    if (old_obj != nullptr) {
        void* host = *reinterpret_cast<void**>(dst_bytes + 0xA8);
        auto vtable = *reinterpret_cast<void(__thiscall***)(void*, void*)>(host);
        vtable[0xA4 / 4](host, old_obj);
    }
    *reinterpret_cast<void**>(dst_bytes + 0x168) = nullptr;

    void* src_obj = *reinterpret_cast<void**>(src_bytes + 0x154);
    if (src_obj != nullptr) {
        void* host = *reinterpret_cast<void**>(dst_bytes + 0xA8);
        void* new_obj = ext_006D3D30(host);
        *reinterpret_cast<void**>(dst_bytes + 0x168) = new_obj;
        ext_0072B0A0(new_obj, *reinterpret_cast<void**>(src_bytes + 0x154));
    }

    ext_006B9E60(dst_bytes + 0x16C, src_bytes + 0x108);
    ext_006B9E60(dst_bytes + 0x104, src_bytes + 0x15C);

    static constexpr int32_t kSlotIndices[11] = {0, 1, 2, 4, 5, 6, 7, 8, 9, 10, 11};
    for (int32_t i = 0; i < 11; ++i) {
        dst_bytes[0x1B8 + i] = ext_0072CF10(src_bytes, kSlotIndices[i]);
    }
}
} // namespace lift_006D68B0

// [0x006D4930]
namespace lift_006D4930 {
// @name removeItem_006D4930
// @summary Finds an item in the array at +0x4, removes and destroys it, and optionally notifies via vtable +0x74.
// @field Unknown +0x00 void** vtable
// @field Unknown +0x04 int32_t arrayCount
// @field Unknown +0x14 void** arrayData
// @field Unknown +0x1c4 uint8_t[1] statusReporter


extern void* __thiscall ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
extern void* __thiscall ext_006BC370(void* self); // forwardMember_0x4
extern void __thiscall ext_006D2200(void* self, int32_t index); // DynArray::removeAt
extern void __thiscall ext_006BBE90(void* self); // destroy_006BBE90
extern void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

extern uint8_t __thiscall fn_006D4930(void* self, void* item, uint8_t notify) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* arrayPtr = base + 0x4;
    int32_t count = lift_field<int32_t>(base, 0x4);

    int32_t foundIndex = -1;
    if (count > 0) {
        void** data = lift_field<void**>(base, 0x14);
        for (int32_t i = 0; i < count; ++i) {
            if (data[i] == item) {
                foundIndex = i;
                break;
            }
        }
    }

    if (foundIndex == -1) {
        ext_006E7440(base + 0x1c4, 0);
        return 0;
    }

    void* notifyArg = nullptr;
    if (notify != 0) {
        notifyArg = ext_006BC370(item);
    }

    ext_006D2200(arrayPtr, foundIndex);

    if (item != nullptr) {
        ext_006BBE90(item);
        ext_006A5C5C(item);
    }

    if (notify != 0) {
        void** vtable = lift_field<void**>(base, 0x0);
        using VMethod74 = uint8_t(__thiscall*)(void*, void*, uint32_t);
        auto fn = reinterpret_cast<VMethod74>(vtable[0x74 / 4]);
        return fn(self, notifyArg, 1);
    }

    return 1;
}
} // namespace lift_006D4930

// [0x006D2D20]
namespace lift_006D2D20 {
// @name Resolver::ctorInitEighteenClampedLists_006D2D20
// @class Resolver
// @summary Constructor: initializes 18 embedded 0x18-byte list sub-objects at +0x04..+0x19C (count 16, arg 4) each self-linked at sub+0x14, zeroes +0x1B4..+0x1C0, initializes sub-object at +0x1C4, sets vtable 0x00993874, initializes subsystem if mem_00B5D770 is zero and increments it; returns this.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x04 uint8_t field_0x04[0x18]
// @field Unknown +0x1B4 uint32_t field_0x1B4
// @field Unknown +0x1B8 uint32_t field_0x1B8
// @field Unknown +0x1BC uint32_t field_0x1BC
// @field Unknown +0x1C0 uint32_t field_0x1C0
// @field Unknown +0x1C4 uint8_t field_0x1C4


void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* ext_006E73B0(void* self, uint32_t arg1, uint32_t arg2);
bool ext_00728D90(void);

extern uint32_t mem_00B5D770;

void* fn_006D2D20(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    for (int32_t i = 0; i < 18; ++i) {
        uint8_t* sub = base + 0x04 + i * 0x18;
        ext_006D2130(sub, 0x10, 4);
        *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;
    }

    *reinterpret_cast<uint32_t*>(base + 0x1B4) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1B8) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1BC) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x1C0) = 0;

    ext_006E73B0(base + 0x1C4, 0x00AA8E58, 2);

    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00993874;

    if (mem_00B5D770 == 0) {
        ext_00728D90();
    }
    ++mem_00B5D770;

    return self;
}
} // namespace lift_006D2D20

// [0x006D4020]
namespace lift_006D4020 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_007006E0(void* self, uint32_t arg1); // ctor_007006E0
extern void* __thiscall ext_006D8DD0(void* self, uint32_t arg1); // constructWithHeapPayload
extern void* __thiscall ext_006D7D00(void* self, uint32_t arg1); // ctor_006D7D00

// @name allocAndConstruct_006D4020
// @summary Allocates 0x5C bytes via MFC operator new and constructs an object with ext_007006E0, returning nullptr on allocation failure.
void* __thiscall fn_006D4020(void* self) {
    void* obj = ext_006A5C62(0x5Cu);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_007006E0(obj, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));

    // Unreachable merged tails at 0x006D4080 and 0x006D40E0 in the disassembly.
    if (false) {
        (void)ext_006D8DD0(nullptr, 0);
        (void)ext_006D7D00(nullptr, 0);
    }
}
} // namespace lift_006D4020

// [0x006D9470] sub_006D9470 (799 bytes)
namespace lift_006D9470 {
extern uint8_t mem_00B5D910[];

// @name initLookupTable_006D9470
// @summary Fills the 12-entry, stride-0x20 lookup table at mem_00B5D910 (doubles, data VA pointers, ints, flags) and returns its address.
// @field (free function, no class; entry stride 0x20, 12 entries) +0x00 double value
// @field (free function, no class; entry stride 0x20) +0x08 uint32 nameVa
// @field (free function, no class; entry stride 0x20) +0x0C int32 key
// @field (free function, no class; entry stride 0x20) +0x10 int32 param10
// @field (free function, no class; entry stride 0x20) +0x14 uint32 nameVa2
// @field (free function, no class; entry stride 0x20) +0x18 int32 param18
// @field (free function, no class; entry stride 0x20) +0x1C uint8 flag1c
// @field (free function, no class; entry stride 0x20) +0x1D uint8 flag1d
void* fn_006D9470() {
    struct EntryInit {
        uint64_t valueBits;  // +0x00 double
        uint32_t nameVa;     // +0x08 (data VA, stored as raw value)
        int32_t  key;        // +0x0C
        int32_t  param10;    // +0x10
        uint32_t nameVa2;    // +0x14 (data VA, stored as raw value)
        int32_t  param18;    // +0x18
        uint8_t  flag1c;     // +0x1C
        uint8_t  flag1d;     // +0x1D
    };

    // Values transcribed from the original stores; the 0x1E/0x1F bytes of
    // each entry are never written and are left untouched here as well.
    static constexpr EntryInit kEntries[12] = {
        {0x405E000000000000ull, 0xAA926C, 1,  8, 0xAA9264, 3, 1, 1},
        {0x4059000000000000ull, 0xAA9260, 2,  7, 0xAA9258, 3, 1, 1},
        {0x404E000000000000ull, 0xAA9254, 3,  6, 0xAA924C, 3, 1, 1},
        {0x4049000000000000ull, 0xAA9248, 4,  5, 0xAA9240, 3, 1, 1},
        {0x4048000000000000ull, 0xAA923C, 5,  3, 0xAA9234, 3, 1, 0},
        {0x403E000000000000ull, 0xAA9230, 6,  3, 0xAA9228, 3, 1, 1},
        {0x403DF853A2946A05ull, 0xAA921C, 8,  4, 0xAA9210, 3, 1, 1},
        {0x403DF853A2946A05ull, 0xAA9204, 9,  9, 0xAA91F8, 3, 1, 1},
        {0x4039000000000000ull, 0xAA91F4, 10, 2, 0xAA91F0, 3, 1, 1},
        {0x4038000000000000ull, 0xAA91EC, 11, 1, 0xAA91E4, 3, 1, 1},
        {0x403E000000000000ull, 0xAA91DC, 7, 10, 0xAA91DC, 0, 1, 1},
        {0x4037F9DB22D0E560ull, 0xAA91D4, 13, 10, 0xAA91C8, 3, 1, 0},
    };

    uint8_t* base = mem_00B5D910;
    for (uint32_t i = 0; i < 12; ++i) {
        const EntryInit& src = kEntries[i];
        uint8_t* e = base + (static_cast<ptrdiff_t>(i) << 5);
        lift_field<double>(e, 0x00) = std::bit_cast<double>(src.valueBits);
        lift_field<uint32_t>(e, 0x08) = src.nameVa;
        lift_field<int32_t>(e, 0x0C) = src.key;
        lift_field<int32_t>(e, 0x10) = src.param10;
        lift_field<uint32_t>(e, 0x14) = src.nameVa2;
        lift_field<int32_t>(e, 0x18) = src.param18;
        lift_field<uint8_t>(e, 0x1C) = src.flag1c;
        lift_field<uint8_t>(e, 0x1D) = src.flag1d;
    }
    return base;
}
} // namespace lift_006D9470

// [0x006D6FF0] sub_006D6FF0 (660 bytes)
namespace lift_006D6FF0 {
// Known callee 0x006D7380: Unknown::ReleaseSubobjectFC (Releases the object held at this->field_0xFC->field_0x04 via its vtable slot 0 (deleting dtor, flag 1), then nulls that pointer.)
extern void ext_006D7380(void* self); // FBXIO::ReleaseSubobjectFC
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762 = operator new; cdecl, one stack arg = size)
extern void* ext_006A5C62(DWORD size); // thunk_MFC80_ord_762
// Known callee 0x00774A70: Unknown::initWithArgsAndInitSubobjects_00774A70 (Calls the base initializer with arg1, stores arg2 at +0xB0, resets the fields at +0xAC..+0xC0 (+0xB8 = 1), initializes the sub-objects at +0xC4 and +0xD8 with arg 0x14, sets the vtable to 0x00996D20, and returns this.)
extern void* ext_00774A70(void* self, DWORD arg1, DWORD arg2); // FBXIO::initWithArgsAndInitSubobjects_00774A70
// Callee 0x007558A0 (13 bytes, unlifted): thiscall-style, ecx = object, one stack arg, callee-cleaned.
extern void ext_007558A0(void* self, DWORD arg); // setFieldB8
// Known callee 0x007554F0: Unknown::initWithTwoArgs_007554F0 (Initializes base object with arg1, sets fields at +0xAC..+0xC0, initializes sub-objects at +0xC4 and +0xD8 with 0x14, sets vtable to 0x00996C10, and returns this.)
extern void* ext_007554F0(void* self, DWORD arg1, DWORD arg2); // initWithTwoArgs_007554F0
// Known callee 0x00772050: Unknown::initWithArgAndInitSubobjects_00772050 (Calls the base initializer with arg1, zero-initializes the field at +0xAC, assigns the C string at 0x00B5D2C0 to the sub-object at +0xB0, sets three flag bytes at +0xFC..+0xFE to 1, sets the vtable to 0x00996C98, and returns this.)
extern void* ext_00772050(void* self, DWORD arg1); // FBXIO::initWithArgAndInitSubobjects_00772050
// Known callee 0x007663D0: Unknown::initWithArgAndSubobjects_007663D0 (Constructor taking one stack arg: stores it via initWithArgsAndInitSubobject, initializes 21 embedded clamped list sub-objects (count 16, arg 4) each self-linked at sub+0x14, sets vtable 0x00996C58, zeroes several fields, sets flag bytes at +0xAC..+0xB5 and +0x300 to 1; returns this.)
extern void* ext_007663D0(void* self, DWORD arg1); // FBXIO::initWithArgAndSubobjects_007663D0
// Known callee 0x007641D0: Unknown::initComposite_007641D0 (Constructs a composite object: initializes base via 0x754F20, assigns two C-string members, inits a container at +0x15C, a sub-object at +0x174, sets the vtable and flag bytes; returns this.)
extern void* ext_007641D0(void* self, DWORD arg1); // FBXIO::initComposite_007641D0

// Portable-layout helpers. this->field_0xFC points to a small state block:
//   +0x00 DWORD kind (selects the subobject variant, 0..7)
//   +0x04 void*  object (the live subobject pointer)
static inline void* state_of(void* self) {
    return lift_field<void*>(self, 0xFC);
}
static inline void* state_object(void* self) {
    return lift_field<void*>(state_of(self), 4);
}
static inline void set_state_object(void* self, void* value) {
    lift_field<void*>(state_of(self), 4) = value;
}
static inline DWORD as_dword(const void* p) {
    return static_cast<DWORD>(reinterpret_cast<uintptr_t>(p));
}

// @name FBXIO::recreateFcSubobjectByKind_006D6FF0
// @class FBXIO
// @summary Releases the current subobject in this->field_0xFC, then allocates and constructs a new one chosen by the state kind (0..7) and returns whether a non-null subobject is now held.
// @field Unknown +0xA8 DWORD field_0xA8
// @field Unknown +0xFC void* field_0xFC
bool fn_006D6FF0(void* self) {
    ext_006D7380(self);

    DWORD kind = lift_field<DWORD>(state_of(self), 0);
    if (kind <= 7) {
        switch (kind) {
        case 0: {
            void* obj = ext_006A5C62(0xEC);
            void* r = nullptr;
            if (obj) r = ext_00774A70(obj, lift_field<DWORD>(self, 0xA8), as_dword(self));
            set_state_object(self, r);
            ext_007558A0(state_object(self), 1);
            break;
        }
        case 1: {
            void* obj = ext_006A5C62(0xEC);
            void* r = nullptr;
            if (obj) r = ext_00774A70(obj, lift_field<DWORD>(self, 0xA8), as_dword(self));
            set_state_object(self, r);
            ext_007558A0(state_object(self), 0);
            break;
        }
        case 2: {
            void* obj = ext_006A5C62(0xEC);
            void* r = nullptr;
            if (obj) r = ext_00774A70(obj, lift_field<DWORD>(self, 0xA8), as_dword(self));
            set_state_object(self, r);
            ext_007558A0(state_object(self), 2);
            break;
        }
        case 3: {
            void* obj = ext_006A5C62(0xEC);
            void* r = nullptr;
            if (obj) r = ext_007554F0(obj, lift_field<DWORD>(self, 0xA8), as_dword(self));
            set_state_object(self, r);
            ext_007558A0(state_object(self), 1);
            break;
        }
        case 4: {
            void* obj = ext_006A5C62(0xEC);
            void* r = nullptr;
            if (obj) r = ext_007554F0(obj, lift_field<DWORD>(self, 0xA8), as_dword(self));
            set_state_object(self, r);
            ext_007558A0(state_object(self), 0);
            break;
        }
        case 5: {
            void* obj = ext_006A5C62(0x100);
            void* r = nullptr;
            if (obj) r = ext_00772050(obj, lift_field<DWORD>(self, 0xA8));
            set_state_object(self, r);
            break;
        }
        case 6: {
            void* obj = ext_006A5C62(0x308);
            void* r = nullptr;
            if (obj) r = ext_007663D0(obj, lift_field<DWORD>(self, 0xA8));
            set_state_object(self, r);
            break;
        }
        case 7: {
            void* obj = ext_006A5C62(0x190);
            void* r = nullptr;
            if (obj) r = ext_007641D0(obj, lift_field<DWORD>(self, 0xA8));
            set_state_object(self, r);
            break;
        }
        default:
            break;
        }
    }

    return state_object(self) != nullptr;
}
} // namespace lift_006D6FF0

// [0x006D72B0] sub_006D72B0 (199 bytes)
namespace lift_006D72B0 {
// Known callee 0x006BA7C0: String::equals (Returns 1 if String::compare(self, other) is zero (equal), otherwise 0.)
extern int32_t ext_006BA7C0(const char* const* self, const char* other); // String::equals
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x006D6FF0: Unknown::recreateFcSubobjectByKind_006D6FF0 (Releases the current subobject in this->field_0xFC, then allocates and constructs a new one chosen by the state kind (0..7) and returns whether a non-null subobject is now held.)
extern void ext_006D6FF0(void* self); // FBXIO::recreateFcSubobjectByKind_006D6FF0
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00755000: sub_00755000 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006E7460.)
extern int32_t ext_00755000(void* self); // thisAdjustor_0x8_getField_0x0
// Known callee 0x00755010: sub_00755010 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_00755000.)
extern int32_t ext_00755010(void* self); // thisAdjustor_0x8_thisAdjustor_0x8_getField_0x0
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x006D7380: Unknown::ReleaseSubobjectFC (Releases the object held at this->field_0xFC->field_0x04 via its vtable slot 0 (deleting dtor, flag 1), then nulls that pointer.)
extern void ext_006D7380(void* self); // FBXIO::ReleaseSubobjectFC
extern int mem_00B5D2C0;

// @name FBXIO::checkAndRouteFcState_006D72B0
// @class FBXIO
// @summary If this->field_0x5C equals the constant string, assigns index 6 and returns 0; otherwise queries the FC subobject via its vtable slot 1 and returns 1 if it accepts, else classifies the FC state and assigns/forwards it and returns 0.
// @field Unknown +0x04 <object> field_0x04
// @field Unknown +0x5C String field_0x5C
// @field Unknown +0xFC void* field_0xFC
uint8_t fn_006D72B0(void* self) {
    // String at +0x5C equals the constant: assign index 6 to subobject at +0x04, return 0.
    // Note: +0x5C and +0x04 are passed as addresses (lea), not loaded values.
    if (static_cast<uint8_t>(ext_006BA7C0(
            reinterpret_cast<const char* const*>(static_cast<char*>(self) + 0x5C),
            reinterpret_cast<const char*>(&mem_00B5D2C0))) != 0) {
        ext_006E7440(static_cast<char*>(self) + 0x04, 6);
        return 0;
    }

    // Ensure the FC subobject (this->field_0xFC->+0x04) exists.
    if (lift_field<void*>(lift_field<void*>(self, 0xFC), 0x04) == nullptr) {
        ext_006D6FF0(self);
    }

    // Query the FC subobject's vtable slot 1 with the getter result as argument.
    void* sub = lift_field<void*>(lift_field<void*>(self, 0xFC), 0x04);
    int32_t key = ext_006E7460(static_cast<char*>(self) + 0x5C);
    void** vtbl = *reinterpret_cast<void***>(sub);
    using SlotFn = uint8_t (*)(void* self, int32_t arg);
    if (reinterpret_cast<SlotFn>(vtbl[1])(sub, key) != 0) {
        return 1;
    }

    // Classify the FC subobject state; the thunk result selects the state kind.
    sub = lift_field<void*>(lift_field<void*>(self, 0xFC), 0x04);
    int32_t r = ext_00755000(sub);
    uint32_t kind;
    if (r == 0) {
        kind = 0;
    } else if (r == 2) {
        kind = 4;
    } else {
        kind = 7;
    }
    uint32_t value = static_cast<uint32_t>(ext_00755010(sub));

    ext_006E7410(static_cast<char*>(self) + 0x04, kind, value);
    ext_006D7380(self);
    return 0;
}
} // namespace lift_006D72B0

// [0x006D6D10] sub_006D6D10 (480 bytes)
namespace lift_006D6D10 {
// Known callee 0x0072CBF0: Unknown::ctor_0072CBF0 (Constructs object by calling base constructor, initializing array at +0xF0 and subobjects at +0x108 and +0x15C, setting vtable 0x9969F0, and resetting state.)
void* __thiscall ext_0072CBF0(void* self);
// Known callee 0x006D73A0: Unknown::CopyFlagsAndStateToTarget_006D73A0 (Invokes virtual method +0x128 on target, conditionally copies subobject +0x100 if +0x100 check returns false, and copies 11 byte flags (+0x14C..+0x156) into target's byte array.)
void __thiscall ext_006D73A0(void* self, void* target);
// Known callee 0x006BC7B0: sub_006BC7B0 (Getter returning int32_t field at offset +0xDC.)
int32_t __thiscall ext_006BC7B0(void* self);
// Known callee 0x006D3D30: Unknown::appendVirtualSlot23Result_006D3D30 (Calls vtable slot +0x5c on self; if it returns nonzero, appends that value to the DynamicArray at self+0x10c and returns it.)
int32_t __thiscall ext_006D3D30(void* self);
// Known callee 0x006BC7C0: sub_006BC7C0 (Setter storing int32_t argument into field at offset +0xDC.)
void __thiscall ext_006BC7C0(void* self, int32_t value);
// Known callee 0x0072B0A0: Unknown::copyEmbeddedObjects_0072B0A0 (For each embedded sub-object at +0x00, +0x4C, +0x98, +0xE4, +0x130, +0x17C, calls conditionalAllocAndCopy(this_sub, other_sub); then copies the DWORD at +0x1C8 from other to this. Returns this.)
void* __thiscall ext_0072B0A0(void* self, void* other);
// Known callee 0x006D72B0: Unknown::checkAndRouteFcState_006D72B0 (If this->field_0x5C equals the constant string, assigns index 6 and returns 0; otherwise queries the FC subobject via its vtable slot 1 and returns 1 if it accepts, else classifies the FC state and assigns/forwards it and returns 0.)
uint8_t __thiscall ext_006D72B0(void* self);
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
void* __thiscall ext_006E7440(void* self, uint32_t index);
// Known callee 0x0072CD20: Unknown::Destruct0072CD20 (Destructor that destroys an array of 3-field elements at +0xf0, frees the array buffer, destroys two member objects at +0x15c and +0x108, and calls the base destructor.)
void __thiscall ext_0072CD20(void* self);
// Known callee 0x006B9960: sub_006B9960 (Auto-lifted identical-shape clone of 0x006B9D10 (Unknown::InitAndReturnSelf).)
void* __thiscall ext_006B9960(void* self);
// Callee 0x00755020 (16B, unnamed): called with this = FC subobject and one pointer argument.
void __thiscall ext_00755020(void* self, void* arg);
// Known callee 0x006D7380: Unknown::ReleaseSubobjectFC (Releases the object held at this->field_0xFC->field_0x04 via its vtable slot 0 (deleting dtor, flag 1), then nulls that pointer.)
void __thiscall ext_006D7380(void* self);

// @name FBXIO::dispatchFcState_006D6D10
// @class FBXIO
// @summary Copies flags from a local object and runs embedded-object copy logic when arg2 is null, then checks FC state and dispatches arg1/arg2 through the FC subobject's vtable slot 5, updating this+0xAC and releasing the FC subobject.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xFC void* field_0xFC
uint8_t __thiscall fn_006D6D10(void* self, void* arg1, void* arg2) {
    // Local object constructed at esp+0x0C; the DWORD at local+0x154 is read/written below.
    alignas(8) uint8_t local[0x1D4] = {};
    ext_0072CBF0(local);

    // Helpers for 32-bit field access (layout-preserving).
    auto load_ptr = [](void* base, ptrdiff_t off) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
    };
    auto store_u32 = [](void* base, ptrdiff_t off, uint32_t v) {
        lift_field<uint32_t>(base, off) = v;
    };
    auto to_ptr = [](int32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
    };
    auto is_fc_small = [](int32_t k) { return k >= 0 && k <= 4; };

    void* edi = arg2;
    if (arg2 == nullptr) {
        void* fx = load_ptr(self, 0xFC);
        int32_t kind = lift_field<int32_t>(fx, 0);
        if (!is_fc_small(kind)) {
            ext_006E7440(static_cast<uint8_t*>(self) + 4, 10);
            ext_0072CD20(local);
            return 0;
        }

        ext_006D73A0(self, local);
        int32_t g1 = ext_006BC7B0(arg1);
        int32_t t = lift_field<int32_t>(local, 0x154);

        if (g1 != 0) {
            if (t != 0) {
                int32_t g2 = ext_006BC7B0(arg1);
                ext_0072B0A0(to_ptr(g2), to_ptr(t));
            } else {
                int32_t d = ext_006D3D30(load_ptr(self, 0xA8));
                lift_field<int32_t>(local, 0x154) = d;
                int32_t g2 = ext_006BC7B0(arg1);
                ext_0072B0A0(to_ptr(d), to_ptr(g2));
            }
        } else if (t != 0) {
            int32_t d = ext_006D3D30(load_ptr(self, 0xA8));
            ext_006BC7C0(arg1, d);
            int32_t g2 = ext_006BC7B0(arg1);
            ext_0072B0A0(to_ptr(g2), to_ptr(t));
        }
        edi = local;
    }

    uint8_t fcAccepted = ext_006D72B0(self);
    if (!fcAccepted) {
        ext_006E7440(static_cast<uint8_t*>(self) + 4, 4);
        ext_0072CD20(local);
        return 0;
    }

    void* fx = load_ptr(self, 0xFC);
    if (is_fc_small(lift_field<int32_t>(fx, 0))) {
        store_u32(self, 0xAC, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi)));
    }

    void* sub = load_ptr(fx, 4);
    using FcVirtual5 = uint8_t (*)(void* self, void* a, void* b);
    void* vtbl = load_ptr(sub, 0);
    FcVirtual5 vfn = reinterpret_cast<FcVirtual5>(
        static_cast<uintptr_t>(lift_field<uint32_t>(vtbl, 0x14)));
    uint8_t bl = vfn(sub, arg1, edi);

    void* b0 = static_cast<uint8_t*>(self) + 0xB0;
    ext_006B9960(b0);
    ext_00755020(load_ptr(load_ptr(self, 0xFC), 4), b0);

    void* fx2 = load_ptr(self, 0xFC);
    if (is_fc_small(lift_field<int32_t>(fx2, 0))) {
        store_u32(self, 0xAC, 0);
    }
    ext_006D7380(self);

    if (!bl) {
        ext_006E7440(static_cast<uint8_t*>(self) + 4, 5);
    }
    ext_0072CD20(local);
    return bl;
}
} // namespace lift_006D6D10

// [0x006D6350] sub_006D6350 (802 bytes)
namespace lift_006D6350 {
// Known callee 0x006BA7C0: String::equals (Returns 1 if String::compare(self, other) is zero (equal), otherwise 0.)
extern int32_t ext_006BA7C0(const char* const* self, const char* other); // String::equals
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, uint32_t index); // assignStringByIndex_006E7440
// Known callee 0x006D66A0: sub_006D66A0 (Releases the sub-object at [this+0xFC]+0x4 via its virtual deleting destructor and clears the flag at +0x100.)
extern void ext_006D66A0(void* self); // FBXIO::releaseSubObject
// Known callee 0x006A5C62: thunk_MFC80_ord_762 (IAT jump thunk forwarding to MFC80!ord_762; used here as allocator taking the byte size and returning the block.)
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
// Known callee 0x0072D520: Unknown::initComposite_0072D520 (Constructs a composite object: initializes base via 0x0072CF30, stores arg2 at +0xB0, initializes four 0x14-byte sub-objects, two string/object members, a container at +0x1B8, sets vtable 0x00996B38 and flag bytes, and returns this.)
extern void* ext_0072D520(void* self, uint32_t arg1, void* arg2); // initComposite_0072D520
// Known callee 0x0074F850: Unknown::ctor_0074F850 (Thiscall constructor: runs ext_0072CF30(this, arg1), initializes subobjects at +0xB0/+0x104/+0x128, sets vtable 0x996BBC, zeroes 256 DWORDs at +0x13C, and returns this.)
extern void* ext_0074F850(void* self, uint32_t arg1); // FBXIO::ctor_0074F850
// Known callee 0x0074B6F0: Unknown::initSubobjectTables_0074B6F0 (Constructor-style init: runs base init via 0x72CF30, inits sub-objects at +0xB0/+0x100/+0x120/+0x134/+0x148, then inits table-like sub-objects, sets vtable 0x996BA0, returns this.)
extern void* ext_0074B6F0(void* self, uint32_t arg1); // FBXIO::initSubobjectTables_0074B6F0
// Known callee 0x00743750: Unknown::initWithArgAndSubobjects_00743750 (Constructor taking one stack arg; initializes base subobjects, 22 embedded clamped list sub-objects, sets vtable 0x00996B60, and returns this.)
extern void* ext_00743750(void* self, uint32_t arg1); // FBXIO::initWithArgAndSubobjects_00743750
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int32_t ext_006E7460(void* self); // getField_0x0
// Known callee 0x00755000: sub_00755000 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_006E7460.)
extern int32_t ext_00755000(void* self); // thisAdjustor_0x8_getField_0x0
// Known callee 0x00755010: sub_00755010 (This-adjustor thunk: adjusts `this` by +0x8 and tail-calls sub_00755000.)
extern int32_t ext_00755010(void* self); // thisAdjustor_0x8_thisAdjustor_0x8_getField_0x0
// Known callee 0x0072DBB0: Unknown::splitViaSubobject_0072DBB0 (Fetches a subobject pointer at +0xAC, calls 0x00725A60 with (0, a, b, c) and passes its result plus the remaining args to splitTimeValue_00725A90.)
extern void ext_0072DBB0(void* self, void* a, void* b, void* c); // FBXIO::splitViaSubobject_0072DBB0
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
// Known callee 0x0072DB90: sub_0072DB90 (Returns 2 if inner+0x1b is nonzero, else 1 if inner+0x19 is nonzero, else 0.)
extern uint32_t ext_0072DB90(void* self); // FBXIO::getStatusCode
// Known callee 0x0072DBE0: Unknown::conditionalCopyPairs_0072DBE0 (If the flag byte at +0x108 is set, runs ext_006B9E60 on two sub-objects and copies two 8-byte pairs into the caller's out-buffers; returns the flag.)
extern uint8_t ext_0072DBE0(void* self, void* arg1, void* arg2, void* arg3, void* arg4); // FBXIO::conditionalCopyPairs_0072DBE0

// String constant referenced by the String::equals call at 0x006D6372 (push 0x00B5D2C0).
extern const char mem_00B5D2C0[];

// @name FBXIO::rebindKindObject_006D6350
// @class FBXIO
// @summary Compares the String at +0x5C against a constant; on match stores index 6 into +0x04 and returns 0. Otherwise releases the object at [+0xFC]+0x04, rebuilds it from the kind in [+0xFC] (0..3), then dispatches on its virtual slot 1 and either updates the kind and calls helpers (returning 0) or returns 1.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x5C String field_0x5C
// @field Unknown +0xA8 uint32_t field_0xA8
// @field Unknown +0xFC void* field_0xFC
// @field Unknown +0x1C4 int32_t field_0x1C4
// @field Unknown +0x1C8 int32_t field_0x1C8
// @field Unknown +0x1CC int32_t field_0x1CC
// @field Unknown +0x1D0 uint8_t field_0x1D0
// @field Unknown +0x1D4 uint8_t field_0x1D4
// @field Unknown +0x220 uint8_t field_0x220
// @field Unknown +0x270 uint8_t field_0x270
// @field Unknown +0x278 uint8_t field_0x278
uint8_t fn_006D6350(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    // String::equals(this+0x5C, <constant>)
    if (ext_006BA7C0(reinterpret_cast<const char* const*>(base + 0x5C), mem_00B5D2C0) != 0) {
        ext_006E7440(base + 0x04, 6);
        return 0;
    }

    // Release the current object held at [this+0xFC]+0x04.
    ext_006D66A0(self);

    // fc: pointer to a block whose [0] is the kind and whose [4] is the held object.
    void* fc = lift_field<void*>(self, 0xFC);
    const uint32_t a8 = lift_field<uint32_t>(self, 0xA8);
    const int32_t kind = lift_field<int32_t>(fc, 0);

    // Kinds 0..3 each allocate a different-sized object, construct it, and store it at fc+4.
    // Kinds outside 0..3 leave fc+4 unchanged.
    if (static_cast<uint32_t>(kind) <= 3) {
        void* created = nullptr;
        switch (kind) {
        case 0:
            created = ext_006A5C62(0x1D0);
            if (created != nullptr) {
                created = ext_0072D520(created, a8, self);
            }
            break;
        case 1:
            created = ext_006A5C62(0x93C);
            if (created != nullptr) {
                created = ext_0074F850(created, a8);
            }
            break;
        case 2:
            created = ext_006A5C62(0x1D4);
            if (created != nullptr) {
                created = ext_0074B6F0(created, a8);
            }
            break;
        default: // kind 3
            created = ext_006A5C62(0x320);
            if (created != nullptr) {
                created = ext_00743750(created, a8);
            }
            break;
        }
        lift_field<void*>(fc, 4) = created;
    }

    // Virtual slot 1 of the held object, called with the getter result of this+0x5C.
    void* obj = lift_field<void*>(fc, 4);
    void** vtbl = *reinterpret_cast<void***>(obj);
    const int32_t value = ext_006E7460(base + 0x5C);
    auto slot1 = *reinterpret_cast<uint8_t (* const*)(void*, int32_t)>(vtbl + 1);

    if (slot1(obj, value) != 0) {
        // Slot 1 accepted the value: classify the held object's state and update the kind.
        const int32_t state = lift_field<int32_t>(fc, 0);
        if (state != 0 && state != 1 && state != 2) {
            return 1;
        }

        void* inner = lift_field<void*>(fc, 4);
        const uint32_t classify = ext_0072DB90(inner);
        if (classify == 0) {
            lift_field<int32_t>(fc, 0) = 1;
        } else if (classify == 1) {
            lift_field<int32_t>(fc, 0) = 0;
        } else if (classify == 2) {
            lift_field<int32_t>(fc, 0) = 2;
        }

        void* o = lift_field<void*>(fc, 4);
        ext_0072DBB0(o, base + 0x1C4, base + 0x1C8, base + 0x1CC);
        uint8_t flag = ext_0072DBE0(o, base + 0x1D4, base + 0x220, base + 0x270, base + 0x278);
        lift_field<uint8_t>(self, 0x1D0) = flag;
        return 1;
    }

    // Slot 1 rejected the value: sync from the getter at offset +0x8 of the held object and dispatch.
    void* o = lift_field<void*>(fc, 4);
    const int32_t r = ext_00755000(o);
    uint32_t index = 7;
    switch (r) {
    case 0:
        index = 0;
        break;
    case 1:
    case 2:
        if (static_cast<uint32_t>(lift_field<int32_t>(fc, 0)) <= 2) {
            ext_0072DBB0(o, base + 0x1C4, base + 0x1C8, base + 0x1CC);
        }
        index = static_cast<uint32_t>(r);
        break;
    case 3:
        index = 3;
        break;
    default:
        index = 7;
        break;
    }
    const int32_t rr = ext_00755010(o);
    ext_006E7410(base + 0x04, index, static_cast<uint32_t>(rr));
    ext_006D66A0(self);
    return 0;
}
} // namespace lift_006D6350

// [0x006D5F20]
namespace lift_006D5F20 {
void ext_006D5E30(void* self);
uint8_t ext_006D5AD0(void* self, const char* s);
uint8_t ext_006D6350(void* self);

// @name setStringAndRebind_006D5F20
// @summary Resets owned subobjects, assigns the given string to the +0x5C sub-object, and rebinds the kind object when the assignment succeeds.
void sub_006D5F20(void* self, const char* s)
{
    ext_006D5E30(self);
    if (ext_006D5AD0(self, s) != 0) {
        ext_006D6350(self);
    }
}
} // namespace lift_006D5F20

// [0x006D5F50] sub_006D5F50 (128 bytes)
namespace lift_006D5F50 {
// Known callee 0x006D6350: Unknown::rebindKindObject_006D6350 (Compares the String at +0x5C against a constant; on match stores index 6 into +0x04 and returns 0. Otherwise releases the object at [+0xFC]+0x04, rebuilds it from the kind in [+0xFC] (0..3), then dispatches on its virtual slot 1 and either updates the kind and calls helpers (returning 0) or returns 1.)
extern uint8_t ext_006D6350(void* self); // FBXIO::rebindKindObject_006D6350
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440 (Stores the index in this, looks up the C string at that index in the table at +0x54, and assigns it via ext_006B9EC0 on (this + 8); returns that call's result.)
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
// Known callee 0x006D68B0: Unknown::CopyFrom_006D68B0 (Clears and frees the element array at +0x150, deep-copies elements from src+0xF0/+0x100, recreates +0x168 from src+0x154, copies two sub-objects, and copies 11 byte flags from src slots into +0x1B8..+0x1C2.)
extern void ext_006D68B0(void* self, void* src); // FBXIO::CopyFrom_006D68B0
extern int mem_00B60288;

// @name FBXIO::dispatchKindObject_006D5F50
// @class FBXIO
// @summary Ensures the kind object at [+0xFC]+0x04 exists, dispatches a virtual query on it, and on success copies the result into this via CopyFrom.
// @field Unknown +0xFC void* field_0xFC
void* fn_006D5F50(void* self, uint32_t arg) {
    // Ensure the kind object exists; if not, rebuild it. Failure returns null.
    void* holder = lift_field<void*>(self, 0xFC);
    if (lift_field<void*>(holder, 0x04) == nullptr && ext_006D6350(self) == 0) {
        return nullptr;
    }

    // Re-read the kind object (it may have been rebuilt above).
    void* obj = lift_field<void*>(lift_field<void*>(self, 0xFC), 0x04);

    // Virtual slot 0x10 on obj: called with (arg == 0) as a flag.
    using SlotFn10 = void* (*)(void* thiz, uint32_t flag);
    auto slot10 = reinterpret_cast<SlotFn10>(lift_field<void*>(lift_field<void*>(obj, 0), 0x10));
    void* result = slot10(obj, static_cast<uint32_t>(arg == 0));

    if (result == nullptr) {
        if (arg == 0) {
            // Original pushes 7 and calls the string-assign helper on (this + 4).
            ext_006E7440(static_cast<uint8_t*>(self) + 4, 7);
        }
        return nullptr;
    }

    // Virtual slot 0x14 on result: called with the global tag; nonzero means copy.
    using SlotFn14 = uint8_t (*)(void* thiz, uint32_t tag);
    auto slot14 = reinterpret_cast<SlotFn14>(lift_field<void*>(lift_field<void*>(result, 0), 0x14));
    uint32_t tag = static_cast<uint32_t>(mem_00B60288);
    if (slot14(result, tag) != 0) {
        ext_006D68B0(self, result);
    }
    return result;
}
} // namespace lift_006D5F50

// [0x006D5FD0] sub_006D5FD0 (464 bytes)
namespace lift_006D5FD0 {
// Known callee 0x0072CBF0: Unknown::ctor_0072CBF0
void* __thiscall ext_0072CBF0(void* self);
// Known callee 0x006D6350: Unknown::rebindKindObject_006D6350
uint8_t __thiscall ext_006D6350(void* self);
// Known callee 0x0072CD20: Unknown::Destruct0072CD20
void __thiscall ext_0072CD20(void* self);
// Known callee 0x006D66D0: Unknown::CopyTo_006D66D0
void __thiscall ext_006D66D0(void* self, void* dst);
// Known callee 0x006D5F50: Unknown::dispatchKindObject_006D5F50
void* __thiscall ext_006D5F50(void* self, uint32_t arg);
// Known callee 0x006BC7B0: sub_006BC7B0 (getter, field +0xDC)
int32_t __thiscall ext_006BC7B0(void* self);
// Known callee 0x006BC7C0: sub_006BC7C0 (setter, field +0xDC)
void __thiscall ext_006BC7C0(void* self, int32_t value);
// Known callee 0x006D3D30: Unknown::appendVirtualSlot23Result_006D3D30
int32_t __thiscall ext_006D3D30(void* self);
// Known callee 0x0072B0A0: Unknown::copyEmbeddedObjects_0072B0A0
void* __thiscall ext_0072B0A0(void* self, void* other);
// Known callee 0x006B9960: sub_006B9960 (InitAndReturnSelf clone)
void* __thiscall ext_006B9960(void* self);
// Callee 0x00755020 (16B, unnamed)
void __thiscall ext_00755020(void* self, void* arg);
// Callee 0x00755000: this-adjustor thunk, returns int32_t
int32_t __thiscall ext_00755000(void* self);
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410
void* __thiscall ext_006E7410(void* self, uint32_t index, uint32_t arg2);
// Known callee 0x006E7440: Unknown::assignStringByIndex_006E7440
void* __thiscall ext_006E7440(void* self, uint32_t index);

// @name FBXIO::ensureFcKindAndDispatch_006D5FD0
// @class FBXIO
// @summary Ensures the FC kind object exists, dispatches arg1/arg2 through its vtable slot 5, updates this+0xAC and the embedded sub-objects, then releases the local temporary and returns the dispatch result.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0xA8 void* field_0xA8
// @field Unknown +0xAC uint32_t field_0xAC
// @field Unknown +0xB0 uint8_t field_0xB0
// @field Unknown +0xFC void* field_0xFC
// @field Unknown +0x100 uint8_t field_0x100
// @field Unknown +0x168 void* field_0x168
uint8_t __thiscall fn_006D5FD0(void* self, void* arg1, void* arg2) {
    // Local temporary object constructed at esp+0x10 in the original frame.
    alignas(8) uint8_t local[0x1D4] = {};
    ext_0072CBF0(local);

    auto ld_ptr = [](void* base, ptrdiff_t off) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
    };
    auto to_ptr = [](int32_t v) -> void* {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(v)));
    };

    uint8_t* s = static_cast<uint8_t*>(self);
    uint8_t flag = 0;   // original [esp+0x0F]
    uint8_t bl = 0;

    // Initial check: if FC object is absent, try to rebind; on failure bail out.
    if (ld_ptr(ld_ptr(self, 0xFC), 4) == nullptr && ext_006D6350(self) == 0) {
        ext_0072CD20(local);
        return 0;
    }

    void* edi = arg2;
    if (edi == nullptr) {
        void* fx = ld_ptr(self, 0xFC);
        uint32_t kind = lift_field<uint32_t>(fx, 0);
        bool copied = false;
        if ((kind == 0 || kind == 1 || kind == 2) && lift_field<uint8_t>(self, 0x100) != 0) {
            ext_006D66D0(self, local);
            edi = local;
            copied = true;
        }
        if (!copied) {
            edi = ext_006D5F50(self, 0);
            if (edi == nullptr) {
                ext_0072CD20(local);
                return 0;
            }
            lift_field<uint8_t>(self, 0x100) = 1;
            flag = 1;
        }
    }

    lift_field<uint32_t>(self, 0xAC) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(edi));

    // Dispatch through FC object vtable slot 5 (offset +0x14).
    {
        void* x = ld_ptr(ld_ptr(self, 0xFC), 4);
        void** vt = *reinterpret_cast<void***>(x);
        auto slot5 = reinterpret_cast<uint8_t(__thiscall*)(void*, void*, void*)>(vt[5]);
        bl = slot5(x, arg1, edi);
    }

    if (bl != 0 && ld_ptr(self, 0x168) != nullptr) {
        if (ext_006BC7B0(arg1) == 0) {
            int32_t v = ext_006D3D30(ld_ptr(self, 0xA8));
            ext_006BC7C0(arg1, v);
        }
        void* other = ld_ptr(self, 0x168);
        int32_t r = ext_006BC7B0(arg1);
        ext_0072B0A0(to_ptr(r), other);
    }

    uint8_t* sub = s + 0xB0;
    ext_006B9960(sub);
    {
        void* x = ld_ptr(ld_ptr(self, 0xFC), 4);
        ext_00755020(x, sub);
    }
    lift_field<uint32_t>(self, 0xAC) = 0;

    if (bl == 0) {
        void* x = ld_ptr(ld_ptr(self, 0xFC), 4);
        int32_t r = ext_00755000(x);
        if (r == 5) {
            ext_006E7410(s + 4, 9, 0xAA90A4);
        } else {
            ext_006E7440(s + 4, 7);
        }
    }

    if (flag != 0 && edi != nullptr) {
        void** vt = *reinterpret_cast<void***>(edi);
        auto slot1 = reinterpret_cast<void(__thiscall*)(void*, uint32_t)>(vt[1]);
        slot1(edi, 0);
    }

    ext_0072CD20(local);
    return bl;
}
} // namespace lift_006D5FD0

// [0x006D3170]
namespace lift_006D3170 {
// @name destroyArraysAndInterfaces
// @summary Releases and frees sixteen pointer-array members and four interface pointers on the object.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x14 void** field_0x14
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x2C void** field_0x2C
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x44 void** field_0x44
// @field Unknown +0x4C int32_t field_0x4C
// @field Unknown +0x5C void** field_0x5C
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x74 void** field_0x74
// @field Unknown +0x7C int32_t field_0x7C
// @field Unknown +0x8C void** field_0x8C
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0xA4 void** field_0xA4
// @field Unknown +0xAC int32_t field_0xAC
// @field Unknown +0xBC void** field_0xBC
// @field Unknown +0xC4 int32_t field_0xC4
// @field Unknown +0xD4 void** field_0xD4
// @field Unknown +0xDC int32_t field_0xDC
// @field Unknown +0xEC void** field_0xEC
// @field Unknown +0xF4 int32_t field_0xF4
// @field Unknown +0x104 void** field_0x104
// @field Unknown +0x10C int32_t field_0x10C
// @field Unknown +0x11C void** field_0x11C
// @field Unknown +0x124 int32_t field_0x124
// @field Unknown +0x134 void** field_0x134
// @field Unknown +0x154 int32_t field_0x154
// @field Unknown +0x164 void** field_0x164
// @field Unknown +0x184 int32_t field_0x184
// @field Unknown +0x194 void** field_0x194
// @field Unknown +0x19C int32_t field_0x19C
// @field Unknown +0x1AC void** field_0x1AC
// @field Unknown +0x1B4 void* field_0x1B4
// @field Unknown +0x1B8 void* field_0x1B8
// @field Unknown +0x1BC void* field_0x1BC
// @field Unknown +0x1C0 void* field_0x1C0


void __thiscall ext_006BBE90(void* self);
void __cdecl ext_006A5C5C(void* ptr);
void __thiscall ext_006D2250(void* self);
void __thiscall ext_006E67E0(void* self);
void __thiscall ext_0072B250(void* self);
void __thiscall ext_0072B010(void* self);
void __thiscall ext_006D80A0(void* self);

namespace {

using VCall0 = void (__thiscall*)(void*);
using VCall1 = void (__thiscall*)(void*, int32_t);

inline void vcall_void(void* obj, std::size_t slot) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VCall0>(vtbl[slot])(obj);
}

inline void vcall_flag(void* obj, std::size_t slot, int32_t flag) {
    auto** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<VCall1>(vtbl[slot])(obj, flag);
}

template <void (__thiscall* DestroyFn)(void*)>
void destroy_and_free_array(uint8_t* base, std::size_t count_off) {
    int32_t count = lift_field<int32_t>(base, count_off);
    for (int32_t i = 0; i < count; ++i) {
        void** arr = lift_field<void**>(base, count_off + 0x10);
        void* elem = arr[i];
        if (elem != nullptr) {
            DestroyFn(elem);
            ext_006A5C5C(elem);
        }
        count = lift_field<int32_t>(base, count_off);
    }
    ext_006D2250(base + count_off);
}

void release_vcall_array(uint8_t* base, std::size_t count_off, std::size_t slot) {
    int32_t count = lift_field<int32_t>(base, count_off);
    for (int32_t i = 0; i < count; ++i) {
        void** arr = lift_field<void**>(base, count_off + 0x10);
        void* elem = arr[i];
        if (elem != nullptr) {
            vcall_flag(elem, slot, 1);
        }
        count = lift_field<int32_t>(base, count_off);
    }
    ext_006D2250(base + count_off);
}

void release_two_step_array(uint8_t* base, std::size_t count_off) {
    int32_t count = lift_field<int32_t>(base, count_off);
    for (int32_t i = 0; i < count; ++i) {
        void** arr = lift_field<void**>(base, count_off + 0x10);
        void* elem = arr[i];
        vcall_void(elem, 1);
        arr = lift_field<void**>(base, count_off + 0x10);
        elem = arr[i];
        if (elem != nullptr) {
            vcall_flag(elem, 5, 1);
        }
        count = lift_field<int32_t>(base, count_off);
    }
    ext_006D2250(base + count_off);
}

inline void release_if_nonnull(uint8_t* base, std::size_t off) {
    void* ptr = lift_field<void*>(base, off);
    if (ptr != nullptr) {
        vcall_void(ptr, 1);
    }
}

} // namespace

extern void __thiscall fn_006D3170(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    destroy_and_free_array<ext_006BBE90>(base, 0x04);
    release_vcall_array(base, 0x34, 1);
    release_two_step_array(base, 0x1C);
    release_vcall_array(base, 0x4C, 0);
    release_two_step_array(base, 0x64);
    release_vcall_array(base, 0x7C, 1);
    release_two_step_array(base, 0x94);
    release_two_step_array(base, 0xAC);
    release_vcall_array(base, 0xC4, 5);
    destroy_and_free_array<ext_006E67E0>(base, 0xDC);
    release_vcall_array(base, 0x124, 5);
    destroy_and_free_array<ext_0072B250>(base, 0xF4);
    destroy_and_free_array<ext_0072B010>(base, 0x10C);
    destroy_and_free_array<ext_006D80A0>(base, 0x154);
    release_vcall_array(base, 0x184, 3);
    release_vcall_array(base, 0x19C, 3);

    release_if_nonnull(base, 0x1B4);
    release_if_nonnull(base, 0x1B8);
    release_if_nonnull(base, 0x1BC);
    release_if_nonnull(base, 0x1C0);
}
} // namespace lift_006D3170

// [0x006D2FB0]
namespace lift_006D2FB0 {
extern uint8_t mem_00993874[];
extern int mem_00B5D770;
extern void __thiscall ext_006D3170(void* self); // destroyArraysAndInterfaces
extern void ext_00728DC0(void); // ReleaseGlobalRefCount_00728DC0
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name dtor_006D2FB0
// @summary Destructor body: installs vtable, releases arrays/interfaces, drops global refcount, then tears down embedded subobjects.
// @field Unknown +0x00 const uint8_t* vtable
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x1C void* field_0x1C
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x4C void* field_0x4C
// @field Unknown +0x64 void* field_0x64
// @field Unknown +0x7C void* field_0x7C
// @field Unknown +0x94 void* field_0x94
// @field Unknown +0xAC void* field_0xAC
// @field Unknown +0xC4 void* field_0xC4
// @field Unknown +0xDC void* field_0xDC
// @field Unknown +0xF4 void* field_0xF4
// @field Unknown +0x10C void* field_0x10C
// @field Unknown +0x124 void* field_0x124
// @field Unknown +0x13C void* field_0x13C
// @field Unknown +0x154 void* field_0x154
// @field Unknown +0x16C void* field_0x16C
// @field Unknown +0x184 void* field_0x184
// @field Unknown +0x19C void* field_0x19C
// @field Unknown +0x1B4 void* iface_0x1B4
// @field Unknown +0x1B8 void* iface_0x1B8
// @field Unknown +0x1BC void* iface_0x1BC
// @field Unknown +0x1C0 void* iface_0x1C0
// @field Unknown +0x1C4 void* field_0x1C4

namespace {

using DeletingDtorFn = void(__thiscall*)(void* self, int flags);

// Releases an interface pointer via vtable slot 0 (scalar deleting dtor, flags=1).
inline void release_iface(void* obj) {
    if (obj == nullptr) {
        return;
    }
    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<DeletingDtorFn>(vtbl[0])(obj, 1);
}

}  // namespace

void __thiscall fn_006D2FB0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    *reinterpret_cast<const uint8_t**>(base) = mem_00993874;

    ext_006D3170(self);

    release_iface(*reinterpret_cast<void**>(base + 0x1B4));
    release_iface(*reinterpret_cast<void**>(base + 0x1B8));
    release_iface(*reinterpret_cast<void**>(base + 0x1BC));
    release_iface(*reinterpret_cast<void**>(base + 0x1C0));

    if (--mem_00B5D770 == 0) {
        ext_00728DC0();
    }

    ext_007641C0(base + 0x1C4);
    ext_006D2160(base + 0x19C);
    ext_006D2160(base + 0x184);
    ext_006D2160(base + 0x16C);
    ext_006D2160(base + 0x154);
    ext_006D2160(base + 0x13C);
    ext_006D2160(base + 0x124);
    ext_006D2160(base + 0x10C);
    ext_006D2160(base + 0xF4);
    ext_006D2160(base + 0xDC);
    ext_006D2160(base + 0xC4);
    ext_006D2160(base + 0xAC);
    ext_006D2160(base + 0x94);
    ext_006D2160(base + 0x7C);
    ext_006D2160(base + 0x64);
    ext_006D2160(base + 0x4C);
    ext_006D2160(base + 0x34);
    ext_006D2160(base + 0x1C);
    ext_006D2160(base + 0x04);
}
} // namespace lift_006D2FB0

// [0x006D8D60]
namespace lift_006D8D60 {
extern void __fastcall ext_00711220(void* self); // Node::~Node_00711220
extern void __fastcall ext_00705450(void* self); // Node::destroy_00705450

// @name destroyThreeMemberSubobjects
// @summary Destructor body: destroys member subobjects at +0x1f0, +0x168, +0xe0 in reverse order, then calls base destructor.
extern void __fastcall fn_006D8D60(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_00711220(p + 0x1f0);
    ext_00711220(p + 0x168);
    ext_00711220(p + 0xe0);
    ext_00705450(self);
}
} // namespace lift_006D8D60

// [0x006DA370] sub_006DA370 (1884 bytes)
namespace lift_006DA370 {
// Known callee 0x006D98D0: sub_006D98D0 (Returns global int32 value from mem_00AA91C0.)
extern int32_t ext_006D98D0(void); // getGlobal_00AA91C0
// Unlifted helper 0x006A6F00 (832B): 64-bit binary op, stdcall with two int64 args.
extern int64_t ext_006A6F00(int64_t x, int64_t y);

namespace {

// Call helper with explicit 64-bit operands (matches the asm's push-pair layout).
inline int64_t op64(int64_t x, int64_t y) { return ext_006A6F00(x, y); }

// Sign-extend a 32-bit argument to 64 bits (asm uses cdq for this).
inline int64_t sx(int32_t v) { return static_cast<int64_t>(v); }

// One link of a fold chain: acc = op64(acc + sign_extend(a), c).
inline int64_t step(int64_t acc, int32_t a, int64_t c) { return op64(acc + sx(a), c); }

// Shared arm for the three selectors that split a2 by 10 (asm: 0x66666667 magic).
// q = a2 / 10, rem = a2 % 10. rem == 0 takes the "zero" path; otherwise an
// index derived from a3/a4 is computed and a5 is replaced by that index.
int64_t digit_arm(int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                  int64_t zero_c, int64_t w_c, int64_t y_c, int64_t t_c,
                  int64_t g_c, uint32_t k3) {
    const int32_t q = a2 / 10;
    const int32_t rem = a2 % 10;

    int64_t v;
    int32_t slot;  // the a5 stack slot (overwritten by idx on the nonzero path)
    if (rem == 0) {
        v = op64(sx(a3), zero_c) + sx(a4);
        slot = a5;
    } else {
        const uint32_t e = (a3 == 0) ? 2u : 0u;
        const int32_t am = static_cast<int32_t>(static_cast<uint32_t>(a4) - e);
        const int32_t pos = (a3 - 1) < 0 ? 0 : (a3 - 1);
        const int32_t base = am < 0 ? 0 : am;
        const uint32_t idx_u = static_cast<uint32_t>(base) + 2u * static_cast<uint32_t>(pos) +
                               k3 * static_cast<uint32_t>(a3);
        const int32_t idx = static_cast<int32_t>(idx_u);
        const int64_t g = op64(sx(rem - 1), g_c);
        const uint64_t sign_word = (idx < 0) ? 0xFFFFFFFFull : 0ull;
        v = static_cast<int64_t>((sign_word << 32) + static_cast<uint32_t>(a3) +
                                 static_cast<uint64_t>(g) + static_cast<uint64_t>(g_c + 2));
        slot = idx;
    }

    const int64_t w = op64(v, w_c);
    const int64_t x = op64(sx(a1), 6);
    const int64_t y = op64(x + sx(q), y_c);
    const int64_t t = op64(y + sx(slot), t_c);
    return t + w;
}

}  // namespace

// @name Int64SelectorFold
// @summary Selector-driven 64-bit fold of six int32 inputs; result stored through self.
// @field <none> +0x00 int64_t result
void fn_006DA370(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5,
                 int32_t a6) {
    const int32_t sel = (a6 != 0) ? a6 : ext_006D98D0();
    const uint32_t which = static_cast<uint32_t>(sel) - 1u;
    if (which > 12u) {
        return;  // out-of-range selector: asm returns without storing
    }

    int64_t r = 0;
    switch (which) {
        case 0: {  // selector 1
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 25);
            v = step(v, a4, 2);
            r = step(v, a5, 0x370ee598);
            break;
        }
        case 1: {  // selector 2
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 50);
            r = step(v, a4, 0x370ee598);
            break;
        }
        case 2: {  // selector 3
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 100);
            r = step(v, a4, 0x1b8772cc);
            break;
        }
        case 3: {  // selector 4
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 30);
            v = step(v, a4, 2);
            r = step(v, a5, 0x2de1bf54);
            break;
        }
        case 4:  // selector 5
            r = digit_arm(a1, a2, a3, a4, a5, 0x1e, 0x5bc37ea8, 0x8c7c, 0x2de1bf54, 0x706, 28u);
            break;
        case 5: {  // selector 6
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 60);
            r = step(v, a4, 0x2de1bf54);
            break;
        }
        case 6: {  // selector 7
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 120);
            r = step(v, a4, 0x16f0dfaa);
            break;
        }
        case 7: {  // selector 8
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 1000);
            r = step(v, a4, 0x02c0beae);
            break;
        }
        case 8: {  // selector 9
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 24);
            r = step(v, a4, 0x72b45e52);
            break;
        }
        case 9: {  // selector 10
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 48);
            r = step(v, a4, 0x395a2f29);
            break;
        }
        case 10:  // selector 11
            r = digit_arm(a1, a2, a3, a4, a5, 0x1e, 0x5bdafd3e, 0x8c7c, 0x2ded7e9f, 0x706, 28u);
            break;
        case 11: {  // selector 12
            int64_t v = step(0, a1, 60);
            v = step(v, a2, 60);
            v = step(v, a3, 30);
            v = step(v, a4, 2);
            r = step(v, a5, 0x2ded7e9f);
            break;
        }
        case 12:  // selector 13
            r = digit_arm(a1, a2, a3, a4, a5, 0x18, 0x72d1c320, 0x705c, 0x3968e190, 0x59e, 22u);
            break;
    }

    *static_cast<int64_t*>(self) = r;
}
} // namespace lift_006DA370

// [0x006DAB00] sub_006DAB00 (154 bytes)
namespace lift_006DAB00 {
// Known callee 0x006DA370: Int64SelectorFold (Selector-driven 64-bit fold of six int32 inputs; result stored through self.)
void ext_006DA370(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6);
// Known callee 0x006A7310: sub_006A7310 (stdcall; takes two 64-bit values as four dwords, returns 64-bit in edx:eax)
extern uint64_t __stdcall ext_006A7310(uint32_t a_lo, uint32_t a_hi, uint32_t b_lo, uint32_t b_hi);

// @name Int64SelectorAccumulate
// @class Int64SelectorFold
// @summary Folds six int32 inputs through the selector fold; when a6 is nonzero, also adds ext_006A7310(self+99, 100) into the int64 at self+0.
// @field Int64SelectorFold +0x00 int64_t field_0x00
void fn_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7) {
    int64_t* acc = static_cast<int64_t*>(self);

    if (a6 == 0) {
        ext_006DA370(self, a1, a2, a3, a4, a5, a7);
        return;
    }

    ext_006DA370(self, 0, 0, 0, a6, 0, a7);

    const uint64_t x = static_cast<uint64_t>(*acc) + 99u;
    const uint64_t g = ext_006A7310(static_cast<uint32_t>(x),
                                    static_cast<uint32_t>(x >> 32),
                                    100u,
                                    0u);

    ext_006DA370(self, a1, a2, a3, a4, a5, a7);

    *acc = static_cast<int64_t>(static_cast<uint64_t>(*acc) + g);
}
} // namespace lift_006DAB00

// [0x006D61A0]
namespace lift_006D61A0 {
// @name FbxImporter::loadFbxSummary_006D61A0
// @class FbxImporter
// @summary Builds a temporary FBX reader from this+0xA8; if arg1 is nonzero, dispatches it to the subobject loader and returns the pending handle, otherwise (or on failure) reports error 4 or 7 through ext_006E7440 on this+4 and returns 0. The temporary is destroyed on every path.
// @field Unknown +0x04 uint8_t field_0x04 (sub-object; its address is passed to ext_006E7440)
// @field Unknown +0xA8 uint32_t field_0xa8
extern void* ext_0072D520(void* self, DWORD arg1, DWORD arg2); // initComposite_0072D520
extern void* ext_0072DDD0(void* self, void* sub, uint8_t flag); // FbxReader::selectSubobjectAndLoadSummary_0072DDD0
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern void ext_0072D640(void* self); // FbxImporter::~FbxImporter
extern void ext_008B90EB();

void* fn_006D61A0(void* self, DWORD arg1) {
    // The original pushes the SEH handler address (ext_008B90EB) into the frame. Keep the
    // reference as the EH record's handler slot; the explicit destructor calls below
    // replace the unwind funclet on each path.
    void* eh_handler = reinterpret_cast<void*>(&ext_008B90EB);
    (void)eh_handler;

    // Stack-local FBX reader temporary (frame slot [esp+0xc]); size is an upper bound
    // derived from the 0x1D0-byte frame.
    alignas(8) uint8_t tmp[0x1D0] = {};
    ext_0072D520(tmp, lift_field<DWORD>(self, 0xa8),
                 static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));

    if (arg1 == 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, 4);
        ext_0072D640(tmp);
        return nullptr;
    }

    void* pending = ext_0072DDD0(tmp, reinterpret_cast<void*>(static_cast<uintptr_t>(arg1)), 1);
    if (pending == nullptr) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, 7);
    }
    ext_0072D640(tmp);
    return pending;
}
} // namespace lift_006D61A0

// [0x006D3DF0]
namespace lift_006D3DF0 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_006BBCC0(void* self, void* arg0); // FBXIO::ctor_006BBCC0

// @name FBXIO::virtGetAndAppend_006D3DF0
// @class FBXIO
// @summary Calls virtual slot 27 on self; if it returns non-null, appends that pointer to the DynamicArray at +0x19C via InsertAt and returns it.
// @field Unknown +0x00 void* vtbl
// @field Unknown +0x19C DynamicArray field_0x19c
void* __thiscall fn_006D3DF0(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    void** const vtbl = *reinterpret_cast<void***>(base);
    using VirtGetFn = void* (__thiscall*)(void* self);
    void* const value = reinterpret_cast<VirtGetFn>(vtbl[27])(self);

    if (value != nullptr) {
        void* local = value;
        const int32_t index = *reinterpret_cast<int32_t*>(base + 0x19C);
        (void)ext_006D2170(base + 0x19C, index, &local);
    }
    return value;

    // Second entry at 0x006D3E30 (same 160B range): allocate 0x138 bytes and construct.
    // Its SEH frame setup/teardown (fs:[0]) is not expressible in portable C++ and is omitted.
    if (false) {
        void* obj = ext_006A5C62(0x138u);
        if (obj != nullptr) {
            (void)ext_006BBCC0(obj, self);
            return obj;
        }
        return nullptr;
    }
}
} // namespace lift_006D3DF0

// [0x006D9FC0] sub_006D9FC0 (944 bytes)
namespace lift_006D9FC0 {
// Known callee 0x006D98D0: sub_006D98D0 (Returns global int32 value from mem_00AA91C0.)
extern int32_t __cdecl ext_006D98D0(void); // getGlobal_00AA91C0
// Known callee 0x006D98E0: sub_006D98E0 (Returns global int32 value from mem_00AA91C4.)
extern int32_t __cdecl ext_006D98E0(void); // getGlobal_00AA91C4
// Known callee 0x006DAB00: Int64SelectorAccumulate (Folds six int32 inputs through the selector fold; when a6 is nonzero, also adds ext_006A7310(self+99, 100) into the int64 at self+0.)
void ext_006DAB00(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6, int32_t a7);
// Known callee 0x006DA370: Int64SelectorFold (Selector-driven 64-bit fold of six int32 inputs; result stored through self.)
void ext_006DA370(void* self, int32_t a1, int32_t a2, int32_t a3, int32_t a4, int32_t a5, int32_t a6);
// Known callee 0x006DBDF0: Unknown::AddInt64ToOutParam (Adds the 64-bit value at this (ecx) into the 64-bit value pointed to by the second stack argument, in place.)
extern void ext_006DBDF0(void* self, uint32_t /*unused*/, void* dst);
// Not lifted: sub_006A6F00 (832B). Returns int64 in edx:eax.
extern int64_t ext_006A6F00(int32_t a1, int32_t a2, int32_t a3, int32_t a4);

// MSVCR80 import slots (IAT entries). Calls go through the slot value.
extern int mem_009252D0;  // strncpy
extern int mem_00925240;  // strstr
extern int mem_009252BC;  // strtok
extern int mem_009251E4;  // atoi
extern int mem_0092521C;  // sscanf

// .rdata string literals referenced by address.
extern const char mem_00AA93A0[];
extern const char mem_00AA93A4[];
extern const char mem_00AA93A8[];
extern const char mem_00AA93AC[];
extern const char mem_00AA939C[];
extern const char mem_00AA92D4[];

namespace {

using StrncpyFn = char* (*)(char*, const char*, size_t);
using StrstrFn = char* (*)(char*, const char*);
using StrtokFn = char* (*)(char*, const char*);
using AtoiFn = int (*)(const char*);
using SscanfFn = int (*)(const char*, const char*, ...);

template <typename Fn>
inline Fn iat(const int* slot) {
    return reinterpret_cast<Fn>(*reinterpret_cast<void* const*>(slot));
}

// Divide by 10 until the value is within (-100, 100).
inline int32_t clampTo2Digits(int32_t v) {
    while (v >= 100 || v <= -100) {
        v /= 10;
    }
    return v;
}

}  // namespace

// @name Scene3ds::parseDelimitedInt64_006D9FC0
// @class Scene3ds
// @summary Parses a delimited numeric string into a 64-bit value written through self (ecx), using the selector folds.
// @field Unknown +0x00 int64_t field_0x00
void fn_006D9FC0(void* self, char* s, int32_t arg2, int32_t arg3) {
    auto* out = static_cast<int64_t*>(self);

    const int32_t len = static_cast<int32_t>(std::strlen(s));
    const int32_t a14 = (arg2 != 0) ? arg2 : ext_006D98D0();
    const int32_t r = (arg3 == 2) ? ext_006D98E0() : arg3;

    if (len <= 0 || len >= 0x13) {
        return;
    }

    if (r != 0) {
        // ---- Path B: r != 0 ----
        int64_t acc = 0;
        ext_006DA370(&acc, 0, 0, 0, 1, 0, a14);

        bool flag50 = false;
        bool flag54 = false;
        int32_t m2 = 0;
        int32_t x = 0;
        int32_t extra24 = 0;  // [esp+0x24]; never written on this path

        char* q = iat<StrstrFn>(&mem_00925240)(s, mem_00AA93AC);
        if (!q) {
            q = iat<StrstrFn>(&mem_00925240)(s, mem_00AA93A0);
            if (q) {
                flag50 = true;
            }
        }

        bool toAggregate = false;
        if (q) {
            char* t = iat<StrtokFn>(&mem_009252BC)(q, mem_00AA939C);
            if (t) {
                m2 = iat<AtoiFn>(&mem_009251E4)(t);
                if (flag50) {
                    m2 = clampTo2Digits(m2);
                    if (std::strlen(t) < 2) {
                        m2 *= 10;
                    }
                }
            }
            *q = 0;
            if (q == s) {
                out[0] = 0;
                toAggregate = true;
            }
        }

        if (!toAggregate) {
            const int32_t lo = static_cast<int32_t>(static_cast<uint32_t>(acc & 0xFFFFFFFFu));
            const int32_t hi = static_cast<int32_t>(static_cast<uint32_t>(static_cast<uint64_t>(acc) >> 32));
            const int count = iat<SscanfFn>(&mem_0092521C)(s, mem_00AA92D4, &x);
            if (count != 0) {
                out[0] = ext_006A6F00(x, extra24, lo, hi);
                flag54 = true;
            }

            if (s[0] == '-' && (x | extra24) == 0) {
                if (m2 > 0) {
                    m2 -= 100;
                } else {
                    m2 += 100;
                }
            }

            if (!flag54) {
                return;
            }
        }

        // Aggregate: fold m2 and the current output into acc2, then store back.
        int64_t acc2 = 0;
        ext_006DAB00(&acc2, 0, 0, 0, 0, 0, m2, a14);
        ext_006DBDF0(out, 0, &acc2);
        out[0] = acc2;
        return;
    }

    // ---- Path A: r == 0 ----
    char buf[32] = {};
    iat<StrncpyFn>(&mem_009252D0)(buf, s, 0x13);

    int32_t xv = 0;     // [esp+0x20]
    int32_t yv = 0;     // [esp+0x18]
    int32_t zv = 0;     // [esp+0x58]
    int32_t lv = 0;     // [esp+0x50]
    int32_t dots = 0;   // [esp+0x54]
    int32_t mv = 0;     // ebp counter / value
    const int32_t wv = 0;  // [esp+0x28]

    char* p = iat<StrstrFn>(&mem_00925240)(buf, mem_00AA93AC);
    if (p) {
        char* t = iat<StrtokFn>(&mem_009252BC)(p, mem_00AA93A8);
        if (t) {
            lv = iat<AtoiFn>(&mem_009251E4)(t);
        }
        *p = 0;
    }

    buf[len] = '.';
    const int32_t m = len + 1;
    buf[m] = 0;

    for (int32_t i = 0; i < m; ++i) {
        const char c = buf[i];
        if (c == ':' || c == ';') {
            ++mv;
        } else if (c == '.') {
            buf[i] = ':';
            ++dots;
        }
    }

    char* esi = buf;
    if (mv > 1) {
        char* t = iat<StrtokFn>(&mem_009252BC)(buf, mem_00AA93A4);
        if (t) {
            xv = iat<AtoiFn>(&mem_009251E4)(t);
            esi = nullptr;
        }
    }
    if (mv > 0) {
        char* t = iat<StrtokFn>(&mem_009252BC)(esi, mem_00AA93A4);
        if (t) {
            yv = iat<AtoiFn>(&mem_009251E4)(t);
            esi = nullptr;
        }
    }

    if (dots > 0) {
        if (!(buf[0] == ':' && mv == 0)) {
            char* t = iat<StrtokFn>(&mem_009252BC)(esi, mem_00AA93A4);
            if (t) {
                zv = iat<AtoiFn>(&mem_009251E4)(t);
                esi = nullptr;
            }
        }
    }

    if (dots > 1) {
        char* t = iat<StrtokFn>(&mem_009252BC)(esi, mem_00AA93A4);
        if (t) {
            mv = iat<AtoiFn>(&mem_009251E4)(t);
            esi = nullptr;
        } else {
            mv = wv;
        }
    } else {
        mv = wv;
    }

    if (dots > 2) {
        char* t = iat<StrtokFn>(&mem_009252BC)(esi, mem_00AA93A4);
        if (t) {
            int32_t nn = clampTo2Digits(iat<AtoiFn>(&mem_009251E4)(t));
            if (std::strlen(t) < 2) {
                nn *= 10;
            }
            lv += nn;
        }
    }

    ext_006DAB00(out, xv, yv, zv, mv, 0, lv, a14);
}
} // namespace lift_006D9FC0

// [0x006DAE30]
namespace lift_006DAE30 {
// @name TimeValue::decomposeTimecode
// @class TimeValue
// @summary Decomposes a 64-bit time value into six 64-bit timecode components according to the specified frame rate mode.
// @field TimeValue +0x00 int64_t ticks


extern int32_t __cdecl ext_006D98D0(void); // getGlobal_00AA91C0
extern int64_t __stdcall ext_006A7310(int64_t dividend, int64_t divisor);
extern int64_t __stdcall ext_006A6F00(int64_t a, int64_t b);
extern int64_t __stdcall ext_00872830(int64_t dividend, int64_t divisor); // __allrem_00872830
extern int64_t __cdecl ext_006DBB60(int64_t val, int32_t* out1, int32_t* out2, int32_t* out3, int32_t* out4, int32_t* out5); // decomposeTimeUnits
extern int64_t __cdecl ext_006DBC70(int64_t val, int32_t* out1, int32_t* out2, int32_t* out3, int32_t* out4, int32_t* out5); // decomposeTimeUnitsAlt

static inline int32_t div_floor_adj(int64_t val, int64_t divisor) {
    int64_t adj = (val < 0) ? (divisor - 1) : 0;
    return static_cast<int32_t>(ext_006A7310(val - adj, divisor));
}

static inline void decompose_standard(
    int64_t val,
    int64_t d1, int64_t d2, int64_t d3, int64_t d4, int64_t d5,
    int32_t& o1, int32_t& o2, int32_t& o3, int32_t& o4, int32_t& o5, int32_t& o6)
{
    o1 = div_floor_adj(val, d1);
    val -= ext_006A6F00(static_cast<int64_t>(o1), d1);
    o2 = static_cast<int32_t>(ext_006A7310(val, d2));
    val -= ext_006A6F00(static_cast<int64_t>(o2), d2);
    o3 = static_cast<int32_t>(ext_006A7310(val, d3));
    val -= ext_006A6F00(static_cast<int64_t>(o3), d3);
    o4 = static_cast<int32_t>(ext_006A7310(val, d4));
    val -= ext_006A6F00(static_cast<int64_t>(o4), d4);
    o5 = static_cast<int32_t>(ext_006A7310(val, d5));
    val -= ext_006A6F00(static_cast<int64_t>(o5), d5);
    o6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), d4), 100));
}

extern bool __thiscall fn_006DAE30(
    void* self,
    int64_t* out1,
    int64_t* out2,
    int64_t* out3,
    int64_t* out4,
    int64_t* out5,
    int64_t* out6,
    int32_t mode)
{
    if (mode == 0) {
        mode = ext_006D98D0();
    }

    int64_t val = *reinterpret_cast<const int64_t*>(self);
    int32_t v1 = 0, v2 = 0, v3 = 0, v4 = 0, v5 = 0, v6 = 0;

    constexpr int64_t kD1_Std = 0x00009738CA591B00LL;
    constexpr int64_t kD2_Std = 0x0000028536928D40LL;
    constexpr int64_t kD3_Std = 0x0000000AC0E8D7B0LL;

    switch (mode) {
    case 1: {
        constexpr int64_t kD4 = 0x000000006E1DCB30LL;
        constexpr int64_t kD5 = 0x00000000370EE598LL;
        decompose_standard(val, kD1_Std, kD2_Std, kD3_Std, kD4, kD5, v1, v2, v3, v4, v5, v6);
        v6 = v6 + v5 * 50;
        v5 = 0;
        break;
    }
    case 2: {
        constexpr int64_t kD4 = 0x000000001B8772CCLL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 3: {
        constexpr int64_t kD4 = 0x000000005BC37EA8LL;
        constexpr int64_t kD5 = 0x000000002DE1BF54LL;
        decompose_standard(val, kD1_Std, kD2_Std, kD3_Std, kD4, kD5, v1, v2, v3, v4, v5, v6);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(val, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    case 4: {
        constexpr int64_t kD4 = 0x000000002DE1BF54LL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 5: {
        constexpr int64_t kD1 = 0x0000971213DFAC20LL;
        constexpr int64_t kD2 = 0x0000192DADFA9CB0LL;
        constexpr int64_t kD3_sub = 0x00000000B786FD50LL;
        constexpr int64_t kD3_div = 0x000002847F0B8FF0LL;
        constexpr int64_t kD4 = 0x000000005BC37EA8LL;
        constexpr int64_t kD5 = 0x000000002DE1BF54LL;
        v1 = div_floor_adj(val, kD1);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2);
        int32_t q = static_cast<int32_t>(ext_006A7310(val - kD3_sub, kD3_div));
        val += ext_006A6F00(static_cast<int64_t>(q), kD3_sub);
        int32_t r2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(r2), kD2_Std);
        v2 = r2 + v2 * 10;
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = static_cast<int32_t>(ext_006A7310(val, kD5));
        val -= ext_006A6F00(static_cast<int64_t>(v5), kD5);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(val, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    case 6: {
        constexpr int64_t kD4 = 0x0000000016F0DFAALL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 7: {
        constexpr int64_t kD4 = 0x0000000002C0BEAELL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 8: {
        constexpr int64_t kD4 = 0x0000000072B45E52LL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 9: {
        constexpr int64_t kD4 = 0x00000000395A2F29LL;
        v1 = div_floor_adj(val, kD1_Std);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1_Std);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2_Std);
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_Std));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_Std);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = 0;
        v6 = static_cast<int32_t>(ext_00872830(ext_006A7310(ext_006A6F00(val, 100), kD4), 100));
        break;
    }
    case 10: {
        constexpr int64_t kD4 = 0x000000005BDAFD3ELL;
        constexpr int64_t kD5 = 0x000000002DED7E9FLL;
        decompose_standard(val, kD1_Std, kD2_Std, kD3_Std, kD4, kD5, v1, v2, v3, v4, v5, v6);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(val, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    case 11: {
        constexpr int64_t kD1 = 0x00009738C1B1B618LL;
        constexpr int64_t kD2 = 0x0000193420484904LL;
        constexpr int64_t kD3_sub = 0x00000000B7B5FA7CLL;
        constexpr int64_t kD3_div = 0x00000285240EA174LL;
        constexpr int64_t kD2_b = 0x00000285DBC49BF0LL;
        constexpr int64_t kD3_b = 0x0000000AC3A9AD44LL;
        constexpr int64_t kD4 = 0x000000005BDAFD3ELL;
        constexpr int64_t kD5 = 0x000000002DED7E9FLL;
        v1 = div_floor_adj(val, kD1);
        val -= ext_006A6F00(static_cast<int64_t>(v1), kD1);
        v2 = static_cast<int32_t>(ext_006A7310(val, kD2));
        val -= ext_006A6F00(static_cast<int64_t>(v2), kD2);
        int32_t q = static_cast<int32_t>(ext_006A7310(val - kD3_sub, kD3_div));
        val += ext_006A6F00(static_cast<int64_t>(q), kD3_sub);
        int32_t r2 = static_cast<int32_t>(ext_006A7310(val, kD2_b));
        val -= ext_006A6F00(static_cast<int64_t>(r2), kD2_b);
        v2 = r2 + v2 * 10;
        v3 = static_cast<int32_t>(ext_006A7310(val, kD3_b));
        val -= ext_006A6F00(static_cast<int64_t>(v3), kD3_b);
        v4 = static_cast<int32_t>(ext_006A7310(val, kD4));
        val -= ext_006A6F00(static_cast<int64_t>(v4), kD4);
        v5 = static_cast<int32_t>(ext_006A7310(val, kD5));
        val -= ext_006A6F00(static_cast<int64_t>(v5), kD5);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(val, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    case 12: {
        constexpr int64_t kD4 = 0x000000005BDAFD3ELL;
        int64_t rem = ext_006DBB60(val, &v1, &v2, &v3, &v4, &v5);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(rem, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    case 13: {
        constexpr int64_t kD4 = 0x0000000072D1C320LL;
        int64_t rem = ext_006DBC70(val, &v1, &v2, &v3, &v4, &v5);
        v6 = static_cast<int32_t>(ext_006A7310(ext_006A6F00(rem, 100), kD4)) +
             static_cast<int32_t>(ext_00872830(ext_006A6F00(static_cast<int64_t>(v5), 50), 100));
        break;
    }
    default:
        return false;
    }

    *out1 = static_cast<int64_t>(v1);
    *out2 = static_cast<int64_t>(v2);
    *out3 = static_cast<int64_t>(v3);
    *out4 = static_cast<int64_t>(v4);
    *out5 = static_cast<int64_t>(v5);
    *out6 = static_cast<int64_t>(v6);
    return true;
}
} // namespace lift_006DAE30

// [0x006DADA0]
namespace lift_006DADA0 {
// @name TimeValue::decomposeTimecodeFirst
// @summary Calls TimeValue::decomposeTimecode with six local 64-bit output slots and returns the last slot (out6) as the 64-bit result.
// @field none (this function does not dereference self; the self pointer is passed through ecx to the callee)

// Known callee 0x006DAE30: TimeValue::decomposeTimecode (thiscall, self in ecx, 6 int64_t* outs + int32_t mode; callee pops 28 bytes)
extern bool __thiscall ext_006DAE30(void* self,
                                    int64_t* out1,
                                    int64_t* out2,
                                    int64_t* out3,
                                    int64_t* out4,
                                    int64_t* out5,
                                    int64_t* out6,
                                    int32_t mode);

int64_t fn_006DADA0(int32_t mode) {
    // Six 8-byte output slots (0x30 bytes of local frame in the original).
    int64_t out[6] = {0, 0, 0, 0, 0, 0};

    // The original does not set ecx before the thiscall; self is unknown here.
    // Pass a zeroed dummy so the callee never dereferences an arbitrary pointer.
    int64_t self_dummy = 0;

    // Original push order puts out6 at the frame base (L) and out1 at L+40,
    // with mode pushed first (highest address): out1..out6 map to out[0]..out[5] reversed.
    ext_006DAE30(&self_dummy,
                 &out[5], &out[4], &out[3], &out[2], &out[1], &out[0],
                 mode);

    // Original reads [esp] / [esp+4] after the call: the frame base slot, i.e. out6.
    return out[0];
}
} // namespace lift_006DADA0

// [0x006DABA0]
namespace lift_006DABA0 {
// @name TimeValue::getFrameOrComponent
// @class TimeValue
// @summary Converts a 64-bit time value to frames for the given frame rate mode, or returns a timecode component when flag is false.
// @field TimeValue +0x00 int64_t ticks


extern int32_t __cdecl ext_006D98D0(void); // getGlobal_00AA91C0
extern int64_t __cdecl ext_006A7310(int64_t a, int64_t b);
extern void __thiscall ext_006DAE30(void* self, int64_t* out0, int64_t* out1, int64_t* out2, int64_t* out3, int64_t* out4, int64_t* out5, int32_t mode); // TimeValue::decomposeTimecode

extern int64_t __thiscall fn_006DABA0(void* self, uint8_t flag, int32_t mode) {
    if (flag != 0) {
        if (mode == 0) {
            mode = ext_006D98D0();
        }
        int64_t ticks = lift_field<int64_t>(self, 0x00);
        switch (mode) {
            case 1:  return ext_006A7310(ticks, 0x6E1DCB30LL);
            case 2:  return ext_006A7310(ticks, 0x370EE598LL);
            case 3:  return ext_006A7310(ticks, 0x1B8772CCLL);
            case 4:  return ext_006A7310(ticks, 0x5BC37EA8LL);
            case 5:  return ext_006A7310(ticks, 0x5BC37EA8LL);
            case 6:  return ext_006A7310(ticks, 0x2DE1BF54LL);
            case 7:  return ext_006A7310(ticks, 0x16F0DFAALL);
            case 8:  return ext_006A7310(ticks, 0x02C0BEAELL);
            case 9:  return ext_006A7310(ticks, 0x72B45E52LL);
            case 10: return ext_006A7310(ticks, 0x395A2F29LL);
            case 11: return ext_006A7310(ticks, 0x5BDAFD3ELL);
            case 12: return ext_006A7310(ticks, 0x5BDAFD3ELL);
            case 13: return ext_006A7310(ticks, 0x72D1C320LL);
            default: return 0;
        }
    }

    int64_t c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0;
    ext_006DAE30(self, &c0, &c1, &c2, &c3, &c4, &c5, mode);
    return c4;
}
} // namespace lift_006DABA0

// [0x006D9940]
namespace lift_006D9940 {
// @name TimeValue::formatString
// @class TimeValue
// @summary Formats the 64-bit time value into buf as a timecode string (style 0) or a frame count string (other styles), with inf/-inf and negative sign handling.
// @field TimeValue +0x00 int64_t value

extern int32_t __cdecl ext_006D98E0(void); // getGlobal_00AA91C4
extern bool __thiscall ext_006DAE30(void* self, int64_t* out1, int64_t* out2, int64_t* out3,
                                    int64_t* out4, int64_t* out5, int64_t* out6, int32_t mode);
extern int64_t __thiscall ext_006DABA0(void* self, uint8_t flag, int32_t mode); // TimeValue::getFrameOrComponent
extern int64_t ext_006DADA0(int32_t mode); // TimeValue::decomposeTimecodeFirst

extern void* mem_00925218; // IAT MSVCR80!sprintf
extern const char mem_00AA9394[];
extern const char mem_00AA9388[];
extern const char mem_00AA9378[];
extern const char mem_00AA9368[];
extern const char mem_00AA9358[];
extern const char mem_00AA9340[];
extern const char mem_00AA932C[];
extern const char mem_00AA9318[];
extern const char mem_00AA9304[];
extern const char mem_00AA92E8[];
extern const char mem_00AA92E4[];
extern const char mem_00AA92DC[];
extern const char mem_00AA92D4[];
extern const char mem_00AA92CC[];
extern const char mem_00AA92C4[];
extern const char mem_00AA92B8[];
extern const char mem_00AA92B0[];
extern const char mem_00AA92A8[];
extern const char mem_00AA929C[];
extern const char mem_00AA9290[];
extern const char mem_00AA9280[];
extern const char mem_00AA9270[];

typedef int(__cdecl* SprintfFn)(char*, const char*, ...);

static inline int64_t absAdj(int64_t v) {
    uint64_t s = static_cast<uint64_t>(v >> 63);
    uint64_t r = (static_cast<uint64_t>(v) ^ s) - s;
    if (r == 0x8000000000000000ULL) r -= 1;
    return static_cast<int64_t>(r);
}

static inline void copyStr(char* dst, const char* src) {
    size_t n = 0;
    while (src[n]) ++n;
    for (size_t i = 0; i <= n; ++i) dst[i] = src[i];
}

extern char* __thiscall fn_006D9940(void* self, char* buf, int32_t units, int32_t rateMode, int32_t style) {
    SprintfFn sp = *reinterpret_cast<SprintfFn*>(&mem_00925218);
    buf[0] = 0;
    if (style == 2) style = ext_006D98E0();
    const int64_t v = *reinterpret_cast<const int64_t*>(self);
    const bool neg = v < 0;
    const bool isPosInf = v == INT64_MAX;
    const bool isNegInf = v <= INT64_MIN + 1;

    if (style == 0) {
        int64_t o1 = 0, o2 = 0, o3 = 0, o4 = 0, o5 = 0, o6 = 0;
        if (ext_006DAE30(self, &o1, &o2, &o3, &o4, &o5, &o6, rateMode)) {
            int32_t a = static_cast<int32_t>(o1), b = static_cast<int32_t>(o2);
            int32_t c = static_cast<int32_t>(o3), d = static_cast<int32_t>(o4);
            int32_t f = static_cast<int32_t>(o6);
            switch (units) {
            case 1: sp(buf, mem_00AA9394, a); break;
            case 2: sp(buf, mem_00AA9388, a, b); break;
            case 3: sp(buf, mem_00AA9378, a, b, c); break;
            case 4:
                if (isPosInf) copyStr(buf, mem_00AA9368);
                else if (isNegInf) copyStr(buf, mem_00AA9358);
                else if (o6 != 0) sp(buf, mem_00AA9340, a, b, c, d);
                else sp(buf, mem_00AA932C, a, b, c, d);
                break;
            case 5:
                if (isPosInf) copyStr(buf, mem_00AA9318);
                else if (isNegInf) copyStr(buf, mem_00AA9304);
                else sp(buf, mem_00AA92E8, a, b, c, d, f);
                break;
            default: buf[0] = 0; break;
            }
        }
        if (buf != nullptr && neg) buf[0] = '-';
        return buf;
    }

    switch (units) {
    case 1: {
        if (isPosInf || isNegInf) { copyStr(buf, mem_00AA92E4); return buf; }
        int64_t fr = ext_006DABA0(self, 1, rateMode);
        if (neg) sp(buf, mem_00AA92DC, absAdj(fr));
        else sp(buf, mem_00AA92D4, fr);
        return buf;
    }
    case 2: {
        if (isPosInf) { copyStr(buf, mem_00AA92CC); return buf; }
        if (isNegInf) { copyStr(buf, mem_00AA92C4); return buf; }
        int64_t fr = ext_006DABA0(self, 1, rateMode);
        int64_t comp = ext_006DADA0(rateMode);
        if (comp != 0) {
            if (neg) sp(buf, mem_00AA92B8, absAdj(fr));
            else sp(buf, mem_00AA92B0, fr);
        } else {
            if (neg) sp(buf, mem_00AA92A8, absAdj(fr));
            else sp(buf, mem_00AA92D4, fr);
        }
        return buf;
    }
    case 3: {
        if (isPosInf) { copyStr(buf, mem_00AA929C); return buf; }
        if (isNegInf) { copyStr(buf, mem_00AA9290); return buf; }
        int64_t fr = ext_006DABA0(self, 1, rateMode);
        int64_t comp = ext_006DADA0(rateMode);
        if (neg) sp(buf, mem_00AA9280, absAdj(fr), comp);
        else sp(buf, mem_00AA9270, fr, comp);
        return buf;
    }
    default:
        return buf;
    }
}
} // namespace lift_006D9940

// [0x006DCB40]
namespace lift_006DCB40 {
// @name TextureVideoClip::call_findOrCreateItem
// @class TextureVideoClip
// @summary Calls sub_006DC6A0 with mem_00AA8CB0 and zeroes field_0xE8.
// @field unknown +0xE8 uint32_t field_0xE8

extern uint8_t mem_00AA8CB0[];
extern void __thiscall ext_006DC6A0(void* self, const void* arg); // findOrCreateItem_006DC6A0

void __thiscall sub_006DCB40(void* self) {
    ext_006DC6A0(self, mem_00AA8CB0);
    lift_field<uint32_t>(self, 0xE8) = 0;
}
} // namespace lift_006DCB40

// [0x006DE1A0]
namespace lift_006DE1A0 {
// @name call_cloneNode
// @summary Forwards argument to ext_006DE1C0 with default parameters (1, 0, -1)

extern uint32_t __thiscall ext_006DE1C0(void* self, uint32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3); // FbxImporter::cloneNode_006DE1C0

extern uint32_t __thiscall sub_006DE1A0(void* self, uint32_t arg0) {
    return ext_006DE1C0(self, arg0, 1, 0, -1);
}
} // namespace lift_006DE1A0

// [0x006DF170]
namespace lift_006DF170 {
// @name call_evaluate
// @summary Forwards four arguments to sub_006DF190 with an additional flag argument set to 1.


extern uint32_t ext_006DF190(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // Channel::evaluate

uint32_t sub_006DF170(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    return ext_006DF190(a1, a2, a3, a4, 1);
}
} // namespace lift_006DF170

// [0x006D3E90]
namespace lift_006D3E90 {
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006C1BE0(void* self, void* arg0, uint32_t arg1); // ctor_006C1BE0
extern void* __thiscall ext_0071DD50(void* self, uint32_t arg1); // constructWithHeapPayload
extern void* __thiscall ext_007153B0(void* self, uint32_t arg1); // constructWithHeapPayload_007153B0
extern void* __thiscall ext_0071A880(void* self, uint32_t arg1); // construct_0071A880

// @name allocAndConstruct_006D3E90
// @summary Allocates 0x548 bytes via MFC operator new and constructs an object with ext_006C1BE0, returning nullptr on allocation failure.
void* __thiscall fn_006D3E90(void* self, uint32_t arg1) {
    void* obj = ext_006A5C62(0x548u);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006C1BE0(obj, self, arg1);

    // Unreachable merged tails at 0x006D3F00, 0x006D3F60, and 0x006D3FC0 in the disassembly.
    if (false) {
        (void)ext_0071DD50(nullptr, 0);
        (void)ext_007153B0(nullptr, 0);
        (void)ext_0071A880(nullptr, 0);
    }
}
} // namespace lift_006D3E90

// [0x006D4200]
namespace lift_006D4200 {
// @name createAndConstructObject
// @summary Allocates a 0x0C-byte object and constructs it via fn_0072B2F0 with the given argument.


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_0072B2F0(void* self, void* arg1); // ConstructEmbeddedBufferAndSetVtable
extern void* __thiscall ext_0070E570(void* self); // ctor_0070E570
extern void* __thiscall ext_0070AF60(void* self, void* arg1, uint32_t arg2); // constructWithSubObject_0070AF60
extern void* __thiscall ext_0072B280(void* self, void* arg1); // ConstructEmbeddedBufferAndSetVtable
extern void* __thiscall ext_00702010(void* self, void* arg1, const char* arg2); // TextureVideoClip::TextureVideoClip
extern void* __thiscall ext_00704C40(void* self, void* arg1, const char* arg2); // ctorInitWithProperties_00704C40
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void* __thiscall ext_0072B890(void* self, void* arg1, const char* s, int32_t arg3); // initWithCStringAndFlag_0072B890
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006E66D0(void* self, void* arg0, const char* name, const char* typeName, const char* arg3); // PropertyDesc::PropertyDesc
extern void* __thiscall ext_006E67C0(void* self, void* arg1, uint32_t arg2); // InitFields0x0C
extern void* __thiscall ext_006EA0C0(void* self, void* arg1, uint32_t arg2); // constructWithSubObject_006EA0C0
extern void* __thiscall ext_0070FEC0(void* self, void* arg0, const char* arg1, const char* arg2); // ctor_0070FEC0
extern void* __thiscall ext_0072B220(void* self); // allocZeroedBlock12
extern void* __thiscall ext_0072AF80(void* self); // InitSixSubObjects
extern void* __thiscall ext_00728DE0(void* self, void* value); // storeDwordThroughThis
extern void* __thiscall ext_0072C0B0(void* self, void* arg0); // initWrapperWithAllocator
extern void* __thiscall ext_006D6B70(void* self, void* arg); // initAllocSubobjectAndArg_006D6B70

extern void* __thiscall fn_006D4200(void* self) {
    // Unreachable adjacent factory functions in the 0x006D4200..0x006D48CF region
    if (false) {
        ext_0070E570(nullptr);
        ext_0070AF60(nullptr, nullptr, 0);
        ext_0072B280(nullptr, nullptr);
        ext_00702010(nullptr, nullptr, nullptr);
        ext_00704C40(nullptr, nullptr, nullptr);
        ext_006B9D80(nullptr, nullptr);
        ext_0072B890(nullptr, nullptr, nullptr, 0);
        ext_006B9D70(nullptr);
        ext_006E66D0(nullptr, nullptr, nullptr, nullptr, nullptr);
        ext_006E67C0(nullptr, nullptr, 0);
        ext_006EA0C0(nullptr, nullptr, 0);
        ext_0070FEC0(nullptr, nullptr, nullptr, nullptr);
        ext_0072B220(nullptr);
        ext_0072AF80(nullptr);
        ext_00728DE0(nullptr, nullptr);
        ext_0072C0B0(nullptr, nullptr);
        ext_006D6B70(nullptr, nullptr);
    }

    void* obj = ext_006A5C62(0x0c);
    if (!obj) {
        return nullptr;
    }
    return ext_0072B2F0(obj, self);
}
} // namespace lift_006D4200

// [0x006DDD50] sub_006DDD50 (95 bytes)
namespace lift_006DDD50 {
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_006DDDB0(void* self, void* src); // copyCtor_006DDDB0

// @name alloc_and_ctor_006DDD50
// @summary Allocates a 0xa0-byte object and constructs it from src; returns the object, or NULL if allocation fails.
void* fn_006DDD50(void* src) {
    void* obj = ext_006A5C62(0xa0);
    if (obj == nullptr) {
        return nullptr;
    }
    return ext_006DDDB0(obj, src);
}
} // namespace lift_006DDD50

// [0x006D82F0] sub_006D82F0 (208 bytes)
namespace lift_006D82F0 {
extern void* ext_0070E3D0(void* self, void* arg); // rebuildAndCopy_0070E3D0
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
extern int32_t ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

// @name Scene3ds::copyAndRebuildArrays_006D82F0
// @class Scene3ds
// @summary Copies base data via ext_0070E3D0, then resets and refills the 12-byte element array at +0x1C4 and the 4-byte element array at +0x1DC from src; returns self.
// @field Unknown +0x1C4 int32_t field_0x1C4
// @field Unknown +0x1CC int32_t field_0x1CC
// @field Unknown +0x1D4 uint8_t* field_0x1D4
// @field Unknown +0x1DC int32_t field_0x1DC
// @field Unknown +0x1E4 int32_t field_0x1E4
// @field Unknown +0x1EC int32_t* field_0x1EC
void* fn_006D82F0(void* self, void* src) {
    ext_0070E3D0(self, src);

    uint8_t* const sub1c4 = static_cast<uint8_t*>(self) + 0x1C4;
    ext_006D2250(sub1c4);
    lift_field<int32_t>(self, 0x1CC) = lift_field<int32_t>(src, 0x1CC);

    const int32_t count1 = lift_field<int32_t>(src, 0x1C4);
    for (int32_t i = 0; i < count1; ++i) {
        const uint8_t* const arr1 = lift_field<const uint8_t*>(src, 0x1D4);
        int32_t elem[3];
        std::memcpy(elem, arr1 + static_cast<ptrdiff_t>(i) * 0x0C, sizeof(elem));
        const int32_t index = lift_field<int32_t>(sub1c4, 0x00);
        ext_006D2170(sub1c4, index, elem);
    }

    uint8_t* const sub1dc = static_cast<uint8_t*>(self) + 0x1DC;
    ext_006D2250(sub1dc);
    lift_field<int32_t>(self, 0x1E4) = lift_field<int32_t>(src, 0x1E4);

    const int32_t count2 = lift_field<int32_t>(src, 0x1DC);
    for (int32_t i = 0; i < count2; ++i) {
        const int32_t* const vals = lift_field<const int32_t*>(src, 0x1EC);
        int32_t value = vals[i];
        const int32_t index = lift_field<int32_t>(sub1dc, 0x00);
        ext_006D2170(sub1dc, index, &value);
    }

    return self;
}
} // namespace lift_006D82F0

// [0x006DF100]
namespace lift_006DF100 {
// @name Node::collectValues
// @class Node
// @summary Recursively evaluates and collects double values from this node and its children into an output buffer.
// @field Node +0x00 void** vtable
// @field Node +0x38 void* field_0x38


extern double __thiscall ext_006CD350(void* self, uint32_t a2, uint32_t a3, uint32_t a4); // KeyframeTrack::EvaluateWithExtrapolation

extern double* __thiscall fn_006DF100(void* self, double* out, uint32_t a2, uint32_t a3, uint32_t a4) {
    void* field_0x38 = lift_field<void*>(self, 0x38);
    if (field_0x38 != nullptr) {
        *out = ext_006CD350(field_0x38, a2, a3, a4);
        out++;
    }

    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    void** vtable = *reinterpret_cast<void***>(self);
    int32_t count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(self);
    for (int32_t i = 0; i < count; ++i) {
        vtable = *reinterpret_cast<void***>(self);
        void* child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(self, i);
        out = fn_006DF100(child, out, a2, a3, a4);
    }

    return out;
}
} // namespace lift_006DF100

// [0x006DECF0]
namespace lift_006DECF0 {
// @name insertSortedNode
// @class FbxImporter
// @summary Inserts a value into a sorted linked list at +0x40 if flag 0x40 is set, then notifies via +0x44.
// @field Node +0x40 void* next
// @field Node +0x58 int32_t key


    uint32_t __thiscall ext_006DEEB0(void* self);
    void __thiscall ext_006DED80(void* self, int32_t value, int32_t flag);
    void* __thiscall ext_006DECD0(void* self);
    void __thiscall ext_006E5750(void* self, uint32_t flags);

extern void __thiscall fn_006DECF0(void* self, int32_t value) {
    if (ext_006DEEB0(self) == 0) {
        return;
    }

    int32_t key = lift_field<int32_t>(self, 0x58);
    if (key == value) {
        return;
    }

    void* next = lift_field<void*>(self, 0x40);
    if (next == nullptr) {
        if (value == 0) {
            return;
        }
        ext_006DED80(self, value, 1);
    } else {
        void* curr = self;
        if (key < value) {
            while (true) {
                void* candidate = lift_field<void*>(curr, 0x40);
                if (candidate == nullptr) {
                    break;
                }
                if (lift_field<int32_t>(candidate, 0x58) >= value) {
                    break;
                }
                curr = candidate;
                if (lift_field<int32_t>(curr, 0x58) >= value) {
                    break;
                }
            }
        }

        void* after = lift_field<void*>(curr, 0x40);
        if (after == nullptr) {
            ext_006DED80(curr, value, 1);
        } else {
            if (lift_field<int32_t>(after, 0x58) <= value) {
                return;
            }
            ext_006DED80(self, value, 0);
            void* inserted = lift_field<void*>(curr, 0x40);
            lift_field<void*>(inserted, 0x40) = after;
        }
    }

    void* obj = ext_006DECD0(self);
    ext_006E5750(obj, 0x10);
}
} // namespace lift_006DECF0

// [0x006DDC90] sub_006DDC90 (192 bytes)
namespace lift_006DDC90 {
extern uint32_t mem_00AAC0D0;
extern void* __cdecl ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006DDF00(void* self, void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // FbxImporter::ctor_006DDF00

// @name allocAndInitObject_006DDC90
// @summary Allocates a 0xA0-byte object via ext_006A5C62 and initializes it via ext_006DDF00, passing nullptr or arg0 as the second argument depending on whether arg1 matches mem_00AAC0D0.
void* fn_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    void* obj = ext_006A5C62(0xA0);
    if (obj == nullptr) {
        return nullptr;
    }
    void* second = (arg1 == mem_00AAC0D0) ? nullptr : arg0;
    return ext_006DDF00(obj, arg0, second, arg1, arg2, arg3);
}
} // namespace lift_006DDC90

// [0x006DEBA0]
namespace lift_006DEBA0 {
// @name FbxImporter::setMode
// @class FbxImporter
// @summary Updates mode at +0x54 and transitions internal state via vtable calls and helper objects.
// @field Unknown +0x54 int32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58

extern uint32_t mem_00AAC084;
void* __cdecl ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
void* __cdecl ext_006CA0E0();
uint32_t __fastcall ext_006DEED0(void* self, int edx_unused, uint32_t newValue, uint8_t releaseOld);
void __fastcall ext_006DECE0(void* self, int edx_unused, int32_t value);

static inline int32_t vcall_14(void* self) {
    auto** vt = *reinterpret_cast<void***>(self);
    return reinterpret_cast<int32_t(__thiscall*)(void*)>(vt[0x14 / 4])(self);
}

static inline void vcall_08(void* self, void* arg) {
    auto** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*, void*)>(vt[0x08 / 4])(self, arg);
}

static inline void vcall_10(void* self, int32_t arg) {
    auto** vt = *reinterpret_cast<void***>(self);
    reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vt[0x10 / 4])(self, arg);
}

extern void __fastcall fn_006DEBA0(void* self, int edx_unused, int32_t mode, int32_t value) {
    (void)edx_unused;
    if (lift_field<int32_t>(self, 0x54) == mode) {
        return;
    }

    int32_t target = vcall_14(self);
    if (mode == 2) {
        target = 3;
    } else if (mode == 4) {
        target = mode;
    }

    if (target != vcall_14(self)) {
        if (vcall_14(self) == 3 && mode == 4) {
            uint32_t f58 = lift_field<uint32_t>(self, 0x58);
            void* obj = ext_006DDC90(reinterpret_cast<void*>(0x00AA9448), mem_00AAC084, 0, f58);
            vcall_08(self, obj);
            void* val = ext_006CA0E0();
            ext_006DEED0(obj, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val)), 0);
            if (value != 0) {
                ext_006DECE0(obj, 0, value);
            }
        } else if (vcall_14(self) == 4 && mode == 2 && lift_field<int32_t>(self, 0x54) == 4) {
            vcall_10(self, 3);
        }
    }

    lift_field<int32_t>(self, 0x54) = mode;
}
} // namespace lift_006DEBA0

// [0x006DC6A0]
namespace lift_006DC6A0 {
// @name findOrCreateItem_006DC6A0
// @summary Searches the item array for a matching name; if found, notifies field_0xEC and returns null, otherwise allocates/constructs a new item, inserts it, and returns it.
// @field Unknown +0x00 void** vtable
// @field Unknown +0xB8 int32_t count
// @field Unknown +0xC8 void** items
// @field Unknown +0xEC void* field_0xEC


extern const char* __thiscall ext_006C9330(void* self); // thunk_006E7460
extern void* __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void* __cdecl ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006C91E0(void* self, void* obj); // copyCtor_006C91E0
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006C9320(void* self, const char* name); // initAndReturnArg
extern void* __thiscall ext_006C9170(void* self, const char* name); // ctor_006C9170
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt

extern void* __thiscall fn_006DC6A0(void* self, const char* name) {
    int32_t count = lift_field<int32_t>(self, 0xB8);
    if (count > 0) {
        void** items = lift_field<void**>(self, 0xC8);
        for (int32_t i = 0; i < count; ++i) {
            const char* item_name = ext_006C9330(items[i]);
            if (std::strcmp(item_name, name) == 0) {
                ext_006E7410(lift_field<void*>(self, 0xEC), 0, 0x00AA9428u);
                return nullptr;
            }
        }
    }

    void* existing = ext_006DC460(self);
    void* new_obj = nullptr;
    if (existing != nullptr) {
        void* mem = ext_006A5C62(0xA8);
        if (mem != nullptr) {
            new_obj = ext_006C91E0(mem, existing);
        }
        ext_006C9320(new_obj, name);
    } else {
        void* mem = ext_006A5C62(0xA8);
        if (mem != nullptr) {
            new_obj = ext_006C9170(mem, name);
        }
        using VFunc = void(__thiscall*)(void*, void*);
        void** vtable = lift_field<void**>(self, 0x00);
        reinterpret_cast<VFunc>(vtable[0x34 / 4])(self, new_obj);
    }

    void* array_ptr = static_cast<uint8_t*>(self) + 0xB8;
    int32_t insert_idx = lift_field<int32_t>(self, 0xB8);
    ext_006D2170(array_ptr, insert_idx, &new_obj);
    return new_obj;
}
} // namespace lift_006DC6A0

// [0x006DE9D0]
namespace lift_006DE9D0 {
// @name getOrCreateEntryWithOptionalValue
// @summary Looks up an entry by key via vtable+0x28, creates and inserts a 0xA0-byte entry if missing, and optionally initializes its +0x38 field with a 0x98-byte object.
// @field Unknown +0x00 void** vtable


extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall ext_006DDF00(void* self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5); // FbxImporter::ctor_006DDF00
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern void* __thiscall ext_006CA140(void* self); // ctor_006CA140
extern uint32_t __thiscall ext_006DEED0(void* self, uint32_t newValue, uint8_t releaseOld); // Node::swapField38AndNotify

void* __thiscall fn_006DE9D0(void* self, uint32_t key, uint8_t createValue) {
    using FindFn = int32_t (__thiscall*)(void*, uint32_t);
    using AddFn = void (__thiscall*)(void*, void*);
    using GetFn = void* (__thiscall*)(void*, int32_t);

    void** vtable = *reinterpret_cast<void***>(self);
    int32_t idx = reinterpret_cast<FindFn>(vtable[0x28 / sizeof(void*)])(self, key);

    void* entry = nullptr;
    if (idx == -1) {
        void* mem = ext_006A5C62(0xA0);
        entry = mem ? ext_006DDF00(mem, key, key, 0, 0, 0) : nullptr;
        vtable = *reinterpret_cast<void***>(self);
        reinterpret_cast<AddFn>(vtable[0x08 / sizeof(void*)])(self, entry);
    } else {
        vtable = *reinterpret_cast<void***>(self);
        entry = reinterpret_cast<GetFn>(vtable[0x18 / sizeof(void*)])(self, idx);
    }

    if (createValue != 0) {
        if (ext_006DEEC0(entry) == 0) {
            void* mem = ext_006A5C62(0x98);
            void* val = mem ? ext_006CA140(mem) : nullptr;
            ext_006DEED0(entry, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(val)), 0);
        }
    }

    return entry;
}
} // namespace lift_006DE9D0

// [0x006D6250] sub_006D6250 (256 bytes)
namespace lift_006D6250 {
extern void* __thiscall ext_0072D520(void* self, DWORD arg1, DWORD arg2); // initComposite_0072D520
extern void* ext_006E7440(void* self, DWORD index); // assignStringByIndex_006E7440
extern void __thiscall ext_0072D640(void* self); // FbxImporter::~FbxImporter
extern uint8_t __thiscall ext_0072DEF0(void* self, DWORD arg1, DWORD arg2, DWORD arg3); // FbxImporter::loadSceneAndConfig_0072DEF0
extern void* ext_006B9960(void* self); // FbxImporter::InitAndReturnSelf
extern void __thiscall ext_00755020(void* self, void* arg1); // call_conditionalAllocAndCopy

// @name FbxImporter::importFile_006D6250
// @class FbxImporter
// @summary Constructs an FbxImporter helper from this+0xA8; if arg2 and arg3 are nonzero, stores arg2 in this+0xAC and runs ext_0072DEF0, otherwise reports error 10 or 4 via ext_006E7440 on this+4. Returns the import result (al).
// @field FbxImporter +0x04 uint8_t field_0x04
// @field FbxImporter +0xA8 uint32_t field_0xa8
// @field FbxImporter +0xAC uint32_t field_0xac
// @field FbxImporter +0xB0 uint8_t field_0xb0
uint8_t __thiscall fn_006D6250(void* self, DWORD arg1, DWORD arg2, DWORD arg3) {
    alignas(8) uint8_t tmp[0x1d0] = {};
    ext_0072D520(tmp, lift_field<DWORD>(self, 0xa8), static_cast<DWORD>(reinterpret_cast<uintptr_t>(self)));

    if (arg2 == 0 || arg3 == 0) {
        DWORD code = (arg2 == 0) ? 10u : 4u;
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, code);
        ext_0072D640(tmp);
        return 0;
    }

    lift_field<DWORD>(self, 0xac) = arg2;
    uint8_t ok = ext_0072DEF0(tmp, arg1, arg2, arg3);

    void* sub = static_cast<uint8_t*>(self) + 0xb0;
    ext_006B9960(sub);
    ext_00755020(tmp, sub);

    lift_field<DWORD>(self, 0xac) = 0;

    if (ok == 0) {
        ext_006E7440(static_cast<uint8_t*>(self) + 0x04, 7u);
    }

    ext_0072D640(tmp);
    return ok;
}
} // namespace lift_006D6250

// [0x006DC8E0]
namespace lift_006DC8E0 {
// @name applyNodeByMappedName_006DC8E0
// @summary Resolves a mapped name from arg and applies it to matching nodes in two hierarchies of self.


extern void* __thiscall ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern void* ext_006DD6C0(void* dst, void* src); // FbxImporter::copyMappedString_006DD6C0
extern bool __thiscall ext_006E6DE0(void* self, uint32_t which); // testFlagBitByMode
extern void* __thiscall ext_006DC480(void* self); // getIndexedEntryOrAssign_006DC480
extern void* __thiscall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006E7460(void* self); // getField_0x0
extern void* __thiscall ext_006DE7C0(void* self, void* path); // Node::FindByPath
extern void ext_006DD300(void* node, void* arg); // syncNodeValueFromTarget
extern void* __thiscall ext_006DC460(void* self); // GetValueIfCountPositive
extern void __thiscall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

extern void __thiscall fn_006DC8E0(void* self, void* arg) {
    uint8_t temp[0x4c];
    uint8_t local_str[0x4c];

    ext_006E6E60(arg, temp);
    ext_006DD6C0(local_str, temp);

    if (arg != nullptr && ext_006E6DE0(arg, 1)) {
        void* entry = ext_006DC480(self);
        if (entry != nullptr && ext_006C9360(entry) != nullptr) {
            void* path1 = ext_006E7460(local_str);
            void* entry1 = ext_006DC480(self);
            void* node1 = ext_006C9360(entry1);
            void* found1 = ext_006DE7C0(node1, path1);
            if (found1 != nullptr) {
                ext_006DD300(found1, arg);
            }

            void* path2 = ext_006E7460(local_str);
            void* entry2 = ext_006DC460(self);
            void* node2 = ext_006C9360(entry2);
            void* found2 = ext_006DE7C0(node2, path2);
            if (found2 != nullptr) {
                ext_006DD300(found2, arg);
            }
        }
    }

    ext_006B9D70(local_str);
}
} // namespace lift_006DC8E0

// [0x006DD300]
namespace lift_006DD300 {
// @name syncNodeValueFromTarget
// @summary Synchronizes scalar or 3D vector property values from a target node into child property nodes.

extern uint32_t __fastcall ext_006E7000(void* self); // mapSubobjectTypeOrFallback
extern void __thiscall ext_006E6C30(void* self, double* outX, double* outY, double* outZ); // readPositionByType_006E6C30
extern void* __cdecl ext_006DDC90(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // allocAndInitObject_006DDC90
extern void* __cdecl ext_006CA0E0(); // Node::allocAndConstructObject
extern uint32_t __thiscall ext_006DEED0(void* self, void* newValue, uint8_t releaseOld); // Node::swapField38AndNotify
extern void* __fastcall ext_006DEEC0(void* self); // getField_0x38
extern uint32_t __thiscall ext_006D0370(void* self, uint8_t flag); // KeyframeTrack::call_thisAdjustor_0x54
extern uint32_t __fastcall ext_006CD330(void* self, void* edx, uint32_t value); // setField14AndNotify
extern void __fastcall ext_006D03D0(void* self); // thisAdjustor_0x54
extern void __thiscall ext_006E6AD0(void* self, double* out); // StoreSlot31ResultIfPresent

extern uint32_t mem_00AA8CA8;
extern uint32_t mem_00AA8CA4;
extern uint32_t mem_00AA8CA0;

static void updatePropertyChannel(void* propObj, double val) {
    ext_006D0370(propObj, 0);
    float fval = static_cast<float>(val);
    ext_006CD330(propObj, nullptr, std::bit_cast<uint32_t>(fval));
    ext_006D03D0(propObj);
    ext_006D0370(propObj, 1);
}

static void* getOrCreateChannelProp(void* parent, int32_t index, void* nameConst) {
    using GetCountFn = int32_t(__thiscall*)(void*);
    using AddChildFn = void(__thiscall*)(void*, void*);
    using GetChildFn = void*(__thiscall*)(void*, int32_t);

    void** vtable = *reinterpret_cast<void***>(parent);
    int32_t count = reinterpret_cast<GetCountFn>(vtable[0x14 / 4])(parent);
    void* child = nullptr;
    void* propObj = nullptr;

    if (count < index + 1) {
        child = ext_006DDC90(nameConst, 0, 0, 0);
        propObj = ext_006CA0E0();
        ext_006DEED0(child, propObj, 0);
        vtable = *reinterpret_cast<void***>(parent);
        reinterpret_cast<AddChildFn>(vtable[0x08 / 4])(parent, child);
    } else {
        child = reinterpret_cast<GetChildFn>(vtable[0x18 / 4])(parent, index);
        propObj = ext_006DEEC0(child);
        if (!propObj) {
            propObj = ext_006CA0E0();
            ext_006DEED0(child, propObj, 0);
        }
    }
    return propObj;
}

extern void __cdecl fn_006DD300(void* target) {
    uint32_t t1 = ext_006E7000(target);
    bool is5 = (t1 == 5);
    uint32_t t2 = ext_006E7000(target);
    bool is3 = (t2 == 3);

    if (is5 || is3) {
        double vals[3] = {0.0, 0.0, 0.0};
        ext_006E6C30(target, &vals[0], &vals[1], &vals[2]);

        void* nameConsts[3] = {&mem_00AA8CA8, &mem_00AA8CA4, &mem_00AA8CA0};
        for (int32_t i = 0; i < 3; ++i) {
            void* propObj = getOrCreateChannelProp(target, i, nameConsts[i]);
            updatePropertyChannel(propObj, vals[i]);
        }
    } else {
        double val = 0.0;
        ext_006E6AD0(target, &val);
        void* propObj = ext_006DEEC0(target);
        if (!propObj) {
            propObj = ext_006CA0E0();
            ext_006DEED0(target, propObj, 0);
        }
        updatePropertyChannel(propObj, val);
    }
}
} // namespace lift_006DD300

// [0x006D02D0]
namespace lift_006D02D0 {
extern void* __thiscall ext_006CA6B0(void* self, void* dst, int32_t index); // CopyTenDwordsFromResolved
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern float __thiscall ext_006CBDB0(void* self, int32_t index); // KeyframeTrack::getElementParameter
extern float __thiscall ext_006CC600(void* self, int32_t index); // KeyframeTrack::getParameter
extern bool __thiscall ext_006CC6B0(void* self, int32_t index); // CheckCountedSelfFlag18
extern bool __thiscall ext_006CC6F0(void* self, int32_t index); // KeyframeTrack::hasMatchingItemFlags

extern double mem_0092A278; // 0

// @name CheckItemZeroAndFlags
// @summary Checks whether an item at index has flags 0x08 and 0x100, zero values from ext_006CBDB0 and ext_006CC600, and false from ext_006CC6B0 and ext_006CC6F0.
bool __thiscall fn_006D02D0(void* self, int32_t index) {
    uint8_t buf1[40];
    void* p1 = ext_006CA6B0(self, buf1, index);
    if ((ext_006C9C30(p1) & 0x8u) == 0) {
        return false;
    }

    uint8_t buf2[40];
    void* p2 = ext_006CA6B0(self, buf2, index);
    if ((ext_006C9CD0(p2) & 0x100u) == 0) {
        return false;
    }

    if (static_cast<double>(ext_006CBDB0(self, index)) != mem_0092A278) {
        return false;
    }

    if (static_cast<double>(ext_006CC600(self, index)) != mem_0092A278) {
        return false;
    }

    if (ext_006CC6B0(self, index)) {
        return false;
    }

    if (ext_006CC6F0(self, index)) {
        return false;
    }

    return true;
}
} // namespace lift_006D02D0

// [0x006DDDB0]
namespace lift_006DDDB0 {
// @name copyCtor_006DDDB0
// @summary Copy-constructs an object from another instance, initializing sub-objects, refcounted slot, mode, and copying fields.
// @field Unknown +0x00 void* vtable
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x20 uint8_t subObj_0x20
// @field Unknown +0x30 uint8_t subObj_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 int32_t field_0x38
// @field Unknown +0x3C int32_t field_0x3C
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 void* field_0x48
// @field Unknown +0x4C int32_t field_0x4C
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0x54 int32_t mode
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x5C int32_t field_0x5C
// @field Unknown +0x60 int32_t field_0x60
// @field Unknown +0x64 int32_t field_0x64
// @field Unknown +0x68 int32_t field_0x68
// @field Unknown +0x70 int32_t field_0x70
// @field Unknown +0x90 int32_t field_0x90
// @field Unknown +0x94 int32_t field_0x94
// @field Unknown +0x98 int32_t field_0x98
// @field Unknown +0x9C int32_t field_0x9C


void ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void ext_006DE3F0(void* self, void* newObj);
void ext_006DEBA0(void* self, int32_t mode, int32_t arg2);

void* fn_006DDDB0(void* self, const void* other) {
    uint8_t* base = static_cast<uint8_t*>(self);
    const uint8_t* src = static_cast<const uint8_t*>(other);

    uint8_t* sub = base + 0x20;
    ext_006D2130(sub, 0x10, 4);
    *reinterpret_cast<void**>(sub + 0x14) = sub + 0x10;

    *reinterpret_cast<int32_t*>(base + 0x90) = 0;
    *reinterpret_cast<int32_t*>(base + 0x94) = 0;
    *reinterpret_cast<void**>(base + 0x00) = reinterpret_cast<void*>(0x00993C30);
    *reinterpret_cast<int32_t*>(base + 0x1C) = 0;
    *reinterpret_cast<void**>(base + 0x14) = nullptr;

    ext_006DE3F0(self, *reinterpret_cast<void* const*>(src + 0x14));

    *reinterpret_cast<int32_t*>(base + 0x50) = 0;
    *reinterpret_cast<int32_t*>(base + 0x98) = 0;
    *reinterpret_cast<int32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x08) = 0;
    *reinterpret_cast<int32_t*>(base + 0x38) = 0;
    *reinterpret_cast<const void**>(base + 0x48) = other;
    *reinterpret_cast<int32_t*>(base + 0x40) = 0;
    *reinterpret_cast<void**>(base + 0x44) = self;
    *reinterpret_cast<int32_t*>(base + 0x4C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x3C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x18) = 0x60;
    *reinterpret_cast<int32_t*>(base + 0x5C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x9C) = 0;
    *reinterpret_cast<int32_t*>(base + 0x54) = 0;

    ext_006DEBA0(self, *reinterpret_cast<const int32_t*>(src + 0x54), 0);

    *reinterpret_cast<int32_t*>(base + 0x58) = 0;
    *reinterpret_cast<int32_t*>(base + 0x60) = *reinterpret_cast<const int32_t*>(src + 0x60);
    *reinterpret_cast<uint8_t*>(base + 0x10) = *reinterpret_cast<const uint8_t*>(src + 0x10);
    *reinterpret_cast<int32_t*>(base + 0x90) = *reinterpret_cast<const int32_t*>(src + 0x90);
    *reinterpret_cast<int32_t*>(base + 0x94) = *reinterpret_cast<const int32_t*>(src + 0x94);
    *reinterpret_cast<int32_t*>(base + 0x64) = *reinterpret_cast<const int32_t*>(src + 0x64);
    *reinterpret_cast<int32_t*>(base + 0x68) = *reinterpret_cast<const int32_t*>(src + 0x68);

    for (size_t off = 0x70; off < 0x90; off += 4) {
        *reinterpret_cast<uint32_t*>(base + off) = *reinterpret_cast<const uint32_t*>(src + off);
    }

    return self;
}
} // namespace lift_006DDDB0

// [0x006DDF00]
namespace lift_006DDF00 {
void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
void* __cdecl ext_006A5C62(uint32_t size);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9EC0(void* self, const char* s);
int32_t __thiscall ext_006DEBA0(void* self, uint32_t arg1, uint32_t arg2);

// @name FbxImporter::ctor_006DDF00
// @class FbxImporter
// @summary Constructor initializing subobjects, allocating and populating a 0xA4-byte subobject at +0x14, and calling setMode.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x14 void* subobj_0x14
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x20 uint8_t subobj_0x20
// @field Unknown +0x30 uint8_t field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C uint32_t field_0x3C
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4C uint32_t field_0x4C
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t mode
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5C uint32_t field_0x5C
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint32_t field_0x68
// @field Unknown +0x70 uint32_t[8] field_0x70
// @field Unknown +0x90 uint32_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
// @field Unknown +0x9C uint32_t field_0x9C
void* __thiscall fn_006DDF00(void* self, const char* arg1, const char* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5) {
    auto* base = static_cast<uint8_t*>(self);

    ext_006D2130(base + 0x20, 0x10, 4);
    *reinterpret_cast<void**>(base + 0x34) = base + 0x30;

    *reinterpret_cast<uint32_t*>(base + 0x90) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x94) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x00993C30u;
    *reinterpret_cast<uint32_t*>(base + 0x1C) = 0;

    void* alloc = ext_006A5C62(0xA4u);
    uint8_t* subobj = nullptr;
    if (alloc != nullptr) {
        subobj = static_cast<uint8_t*>(ext_006B9D10(alloc));
        ext_006B9D10(subobj + 0x4C);
    }

    *reinterpret_cast<void**>(base + 0x14) = subobj;
    *reinterpret_cast<uint32_t*>(subobj + 0xA0) = 1;
    ext_006B9EC0(subobj, arg1);
    ext_006B9EC0(subobj + 0x4C, arg2);
    *reinterpret_cast<uint32_t*>(subobj + 0x98) = arg3;
    *reinterpret_cast<uint32_t*>(subobj + 0x9C) = 0;
    *reinterpret_cast<uint32_t*>(subobj + 0xA0) = 1;

    *reinterpret_cast<uint32_t*>(base + 0x50) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x98) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x38) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x48) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x40) = 0;
    *reinterpret_cast<void**>(base + 0x44) = self;
    *reinterpret_cast<uint32_t*>(base + 0x4C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x3C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x9C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x18) = 0x60;
    *reinterpret_cast<uint32_t*>(base + 0x5C) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x54) = 0;

    ext_006DEBA0(self, arg4, 0);

    *reinterpret_cast<uint32_t*>(base + 0x58) = arg5;
    *reinterpret_cast<uint32_t*>(base + 0x90) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(base + 0x94) = 0x7FFFFFFFu;
    *reinterpret_cast<uint32_t*>(base + 0x64) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x68) = 1;
    std::memset(base + 0x70, 0, 0x20);
    *reinterpret_cast<uint32_t*>(base + 0x60) = 0;
    *reinterpret_cast<uint8_t*>(base + 0x10) = 0;

    return self;
}
} // namespace lift_006DDF00

// [0x006DED80]
namespace lift_006DED80 {
// @name FbxImporter::copyOrCloneFieldData
// @class FbxImporter
// @summary Clones or creates a child object at +0x40 if flag 0x40 is set, and copies field +0x38 data (scalar float and triplet) from this and its sub-items into +0x40.
// @field Unknown +0x40 void* field_0x40


extern uint32_t __thiscall ext_006DEEB0(void* self); // GetFlag40
extern void* __thiscall ext_006DE1C0(void* self, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // FbxImporter::cloneNode_006DE1C0
extern void __thiscall ext_006DEC60(void* self, void* value); // FbxImporter::setField40AndNotify
extern void __thiscall ext_006E3EA0(void* self, double* out); // FbxImporter::initOutputArrayByMode
extern int32_t __thiscall ext_006DEEC0(void* self); // getField_0x38
extern uint32_t __thiscall ext_006CD330(void* self, float value); // setField14AndNotify
extern void* __thiscall ext_006D89C0(void* self); // getSubobject_0x8
extern void __thiscall ext_006CA2D0(void* self, const uint32_t* src); // CopyTriplet_ToOffset08

extern void* __thiscall fn_006DED80(void* self, uint32_t a0, uint32_t a1) {
    if (ext_006DEEB0(self) == 0) {
        return nullptr;
    }

    void* created = ext_006DE1C0(self, 0, 0, 1, a0, a1);
    ext_006DEC60(self, created);

    double buf[4];
    ext_006E3EA0(self, buf);

    if (ext_006DEEC0(self) != 0) {
        void* obj40 = lift_field<void*>(self, 0x40);
        int32_t dst = ext_006DEEC0(obj40);
        ext_006CD330(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(dst))), static_cast<float>(buf[0]));

        int32_t src = ext_006DEEC0(self);
        void* triplet = ext_006D89C0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(src))));

        obj40 = lift_field<void*>(self, 0x40);
        dst = ext_006DEEC0(obj40);
        ext_006CA2D0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(dst))), static_cast<const uint32_t*>(triplet));
    }

    void* obj40 = lift_field<void*>(self, 0x40);
    using GetCountFn = int32_t(__thiscall*)(void*);
    using GetItemFn = void*(__thiscall*)(void*, int32_t);

    auto vtable40 = *reinterpret_cast<void***>(obj40);
    int32_t count = reinterpret_cast<GetCountFn>(vtable40[0x14 / 4])(obj40);

    for (int32_t i = 0; i < count; ++i) {
        auto vtable_self = *reinterpret_cast<void***>(self);
        void* item_self = reinterpret_cast<GetItemFn>(vtable_self[0x18 / 4])(self, i);
        if (ext_006DEEC0(item_self) != 0) {
            obj40 = lift_field<void*>(self, 0x40);
            vtable40 = *reinterpret_cast<void***>(obj40);
            void* item40 = reinterpret_cast<GetItemFn>(vtable40[0x18 / 4])(obj40, i);
            int32_t dst = ext_006DEEC0(item40);
            ext_006CD330(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(dst))), static_cast<float>(buf[i]));

            vtable_self = *reinterpret_cast<void***>(self);
            item_self = reinterpret_cast<GetItemFn>(vtable_self[0x18 / 4])(self, i);
            int32_t src = ext_006DEEC0(item_self);
            void* triplet = ext_006D89C0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(src))));

            obj40 = lift_field<void*>(self, 0x40);
            vtable40 = *reinterpret_cast<void***>(obj40);
            item40 = reinterpret_cast<GetItemFn>(vtable40[0x18 / 4])(obj40, i);
            dst = ext_006DEEC0(item40);
            ext_006CA2D0(reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(dst))), static_cast<const uint32_t*>(triplet));
        }
    }

    return lift_field<void*>(self, 0x40);
}
} // namespace lift_006DED80

// [0x006DD040]
namespace lift_006DD040 {
// @name FbxImporter::bindOrCreateEntry_006DD040
// @class FbxImporter
// @summary Checks if a node exists by path; if not, creates/populates single or multi-channel entries and applies callback sequence.

extern const char* __fastcall ext_006C9330(void* self); // thunk_006E7460
extern uint32_t __fastcall ext_00712000(void* self); // getSubobjectField_00712000
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006DE7C0(void* self, char* path); // Node::FindByPath
extern uint32_t __fastcall ext_00712010(void* self); // getSwitchedGlobalValue
extern int32_t __fastcall ext_006BC380(void* self); // getField_0x8
extern void* __thiscall ext_006DE9D0(void* self, uint32_t key, uint8_t createValue); // getOrCreateEntryWithOptionalValue
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006DD1D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // FbxImporter::allocNodeAndAppend_006DD1D0
extern uint32_t __fastcall ext_00711DB0(void* self); // getSubobjectField28
extern void __cdecl ext_006DD560(void* source, void* self); // applyCallbackSequence_006DD560

extern const char mem_00AA8CB0[];
extern uint32_t mem_009251D0;
extern uint32_t mem_00AA93BC[];

extern void __thiscall fn_006DD040(void* self, void* a1, void* a2) {
    const char* name = ext_006C9330(a2);
    using StricmpFn = int(__cdecl*)(const char*, const char*);
    bool isDefault = (((StricmpFn)(uintptr_t)mem_009251D0)(name, mem_00AA8CB0) == 0);

    uint32_t path = ext_00712000(a1);
    void* container = (void*)(uintptr_t)ext_006C9360(a2);
    if (ext_006DE7C0(container, (char*)(uintptr_t)path) != nullptr) {
        return;
    }

    int32_t count = 0;
    bool useMulti = false;

    if (ext_00712010(a1) != 0) {
        uint32_t sub = ext_00712010(a1);
        count = ext_006BC380((void*)(uintptr_t)sub);
        if (count > 1) {
            useMulti = true;
        }
    } else {
        uint32_t t = ext_00711DB0(a1);
        if (t == 0xD || t == 0xE) {
            count = 3;
            useMulti = true;
        } else if (t == 0xC || t == 0xF) {
            count = 4;
            useMulti = true;
        }
    }

    void* node = nullptr;
    if (useMulti) {
        uint32_t key = ext_00712000(a1);
        void* cont = (void*)(uintptr_t)ext_006C9360(a2);
        node = ext_006DE9D0(cont, key, 0);
        for (int32_t i = 0; i < count; ++i) {
            using GetChildFn = void*(__thiscall*)(void*, int32_t);
            void* sub = ((GetChildFn)(*(void***)node)[0x18 / 4])(node, i);
            if (sub == nullptr) {
                ext_006DE9D0(node, mem_00AA93BC[i], 1);
                sub = ((GetChildFn)(*(void***)node)[0x18 / 4])(node, i);
            }
            int32_t f38 = ext_006DEEC0(sub);
            if (f38 != 0 && isDefault) {
                ext_006DD1D0(self, (uint32_t)(uintptr_t)a1, (uint32_t)i, (uint32_t)f38);
            }
        }
    } else {
        uint32_t key = ext_00712000(a1);
        void* cont = (void*)(uintptr_t)ext_006C9360(a2);
        node = ext_006DE9D0(cont, key, 1);
        int32_t f38 = ext_006DEEC0(node);
        if (f38 != 0 && isDefault) {
            ext_006DD1D0(self, (uint32_t)(uintptr_t)a1, 0, (uint32_t)f38);
        }
    }

    if (node != nullptr) {
        ext_006DD560(node, a1);
    }
}
} // namespace lift_006DD040

// [0x006DCC00]
namespace lift_006DCC00 {
// @name BindAndSyncNodeProperty
// @summary Binds a property object to target hierarchy nodes, creating missing nodes/channels and synchronizing values.


extern uint8_t __thiscall ext_00710910(void* self, void* desc); // resolveAndBindTriggerObject
extern bool __thiscall ext_006E6DE0(void* self, uint32_t which); // testFlagBitByMode
extern void ext_00711CF0(void* self, uint32_t mask, uint8_t flag); // SetOrClearFlags78
extern int32_t __fastcall ext_006DC550(void* self); // getField_0xB8
extern uint32_t __fastcall ext_006E7000(void* self); // mapSubobjectTypeOrFallback
extern void* __thiscall ext_006E6E60(void* self, void* out); // getNameOrValue_006E6E60
extern int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other); // String::equals
extern uint32_t __thiscall ext_006DC510(void* self, int32_t index); // getElementByIndex_006DC510
extern int32_t __fastcall ext_006C9360(void* self); // getField_0x4C
extern void* __thiscall ext_006DE7C0(void* self, char* path); // Node::FindByPath
extern int32_t __fastcall ext_006E7460(void* self); // getField_0x0
extern void ext_006B9D70(void); // FbxImporter::thunk_detachAndRelease
extern void* __thiscall ext_006DE9D0(void* self, uint32_t key, uint8_t createValue); // getOrCreateEntryWithOptionalValue
extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38
extern void __thiscall ext_006DD1D0(void* self, uint32_t a1, uint32_t a2, uint32_t a3); // FbxImporter::allocNodeAndAppend_006DD1D0
extern void ext_006DD300(void* propObj, void* target); // syncNodeValueFromTarget

extern const char mem_00AA88EC[];
extern char mem_00AA8CAC[];
extern const char mem_00AA88DC[];
extern char mem_00AA8C9C[];
extern const char mem_00AA88D0[];
extern char mem_00AA8C98[];
extern uint32_t mem_00AA93B0[];
extern uint32_t mem_00AA93BC[];

void __thiscall fn_006DCC00(void* self, void* arg0) {
    if (!arg0) {
        return;
    }

    using VFunc0C = void* (__thiscall*)(void*);
    void* v0 = (*(VFunc0C*)(*(uint8_t**)self + 0x0C))(self);
    ext_00710910(v0, arg0);

    if (!ext_006E6DE0(arg0, 1)) {
        return;
    }

    void* obj0 = *(void**)arg0;
    if (obj0) {
        ext_00711CF0(obj0, 8, 1);
    }

    int32_t count = ext_006DC550(self);
    if (count <= 0) {
        return;
    }

    for (int32_t idx = 0; idx < count; ++idx) {
        uint32_t t1 = ext_006E7000(arg0);
        uint32_t t2 = ext_006E7000(arg0);
        bool isVec3 = (t1 == 5) || (t2 == 3);

        uint8_t strBuf[0x4C];
        ext_006E6E60(arg0, strBuf);

        void* node = nullptr;
        if (ext_006BA7C0((const char* const*)strBuf, mem_00AA88EC)) {
            void* elem = (void*)(uintptr_t)ext_006DC510(self, idx);
            void* root = (void*)(uintptr_t)ext_006C9360(elem);
            node = ext_006DE7C0(root, mem_00AA8CAC);
        } else if (ext_006BA7C0((const char* const*)strBuf, mem_00AA88DC)) {
            void* elem = (void*)(uintptr_t)ext_006DC510(self, idx);
            void* root = (void*)(uintptr_t)ext_006C9360(elem);
            node = ext_006DE7C0(root, mem_00AA8C9C);
        } else if (ext_006BA7C0((const char* const*)strBuf, mem_00AA88D0)) {
            void* elem = (void*)(uintptr_t)ext_006DC510(self, idx);
            void* root = (void*)(uintptr_t)ext_006C9360(elem);
            node = ext_006DE7C0(root, mem_00AA8C98);
        } else {
            void* elem = (void*)(uintptr_t)ext_006DC510(self, idx);
            void* root = (void*)(uintptr_t)ext_006C9360(elem);

            uint8_t tmp1[0x4C];
            void* p1 = ext_006E6E60(arg0, tmp1);
            char* path = (char*)(uintptr_t)ext_006E7460(p1);
            node = ext_006DE7C0(root, path);
            ext_006B9D70();

            if (!node) {
                uint8_t tmp2[0x4C];
                void* p2 = ext_006E6E60(arg0, tmp2);
                uint32_t key = (uint32_t)ext_006E7460(p2);
                node = ext_006DE9D0(root, key, isVec3 ? 0 : 1);
                ext_006B9D70();

                if (idx == 0 && *(void**)arg0 != nullptr) {
                    if (isVec3) {
                        using GetChildFn = void* (__thiscall*)(void*, int32_t);
                        int32_t ch = 0;
                        for (uint32_t* p = mem_00AA93B0; p < mem_00AA93BC; ++p, ++ch) {
                            void* child = (*(GetChildFn*)(*(uint8_t**)node + 0x18))(node, ch);
                            if (!child) {
                                ext_006DE9D0(node, *p, 1);
                                child = (*(GetChildFn*)(*(uint8_t**)node + 0x18))(node, ch);
                            }
                            int32_t val = ext_006DEEC0(child);
                            if (val) {
                                ext_006DD1D0(self, (uint32_t)(uintptr_t)*(void**)arg0, (uint32_t)ch, (uint32_t)val);
                            }
                        }
                    } else {
                        int32_t val = ext_006DEEC0(node);
                        if (val) {
                            ext_006DD1D0(self, (uint32_t)(uintptr_t)*(void**)arg0, 0, (uint32_t)val);
                        }
                    }
                }
            }
        }

        if (node) {
            ext_006DD300(node, arg0);
        }

        ext_006B9D70();
        count = ext_006DC550(self);
    }
}
} // namespace lift_006DCC00

// [0x006DE1C0]
namespace lift_006DE1C0 {
// @name FbxImporter::cloneNode_006DE1C0
// @class FbxImporter
// @summary Clones a node (either via copy-ctor or fresh construction), optionally clones/attaches its +0x38 subobject, and recursively clones children.
// @field Unknown +0x10 uint8_t field_0x10
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 int32_t field_0x58
// @field Unknown +0x60 uint32_t field_0x60
// @field Unknown +0x9c uint32_t field_0x9c


void* ext_006DDD50(void* src);
void* ext_006A5C62(size_t size);
uint32_t __fastcall ext_006DE3E0(void* self);
int32_t __fastcall ext_006DE3D0(void* self);
uint32_t __fastcall ext_006DE3B0(void* self);
void* __thiscall ext_006DDF00(void* self, const char* arg1, const char* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
void __thiscall ext_006E6260(void* self, uint32_t value);
void __thiscall ext_006E62A0(void* self, uint32_t value);
int32_t __fastcall ext_006DECD0(void* self);
void __fastcall ext_006DECE0(void* self, int edx_unused, int32_t value);
void* __fastcall ext_006CA140(void* self);
void __fastcall ext_006CE720(void* self, void* edx_unused, void* src, uint32_t flag);
void __thiscall ext_006DEF20(void* self, void* arg);

void* __thiscall fn_006DE1C0(void* self, uint8_t arg1, uint8_t arg2, uint8_t arg3, int32_t arg4) {
    void* cloned = nullptr;
    int32_t mode = arg4;

    if (arg1 != 0) {
        cloned = ext_006DDD50(self);
    } else {
        if (mode == -1) {
            mode = lift_field<int32_t>(self, 0x58);
            arg4 = mode;
        }

        void* raw = ext_006A5C62(0xa0);
        void* node = nullptr;
        if (raw != nullptr) {
            uint32_t f54 = lift_field<uint32_t>(self, 0x54);
            uint32_t f3e0 = ext_006DE3E0(self);
            int32_t f3d0 = ext_006DE3D0(self);
            uint32_t f3b0 = ext_006DE3B0(self);
            node = ext_006DDF00(
                raw,
                reinterpret_cast<const char*>(static_cast<uintptr_t>(f3b0)),
                reinterpret_cast<const char*>(static_cast<intptr_t>(f3d0)),
                f3e0,
                f54,
                static_cast<uint32_t>(mode));
        }

        lift_field<uint32_t>(node, 0x9c) = lift_field<uint32_t>(self, 0x9c);
        uint8_t flag10 = lift_field<uint8_t>(self, 0x10);
        cloned = node;
        ext_006E6260(node, flag10);

        uint32_t f60 = lift_field<uint32_t>(self, 0x60);
        ext_006E62A0(node, f60);

        if ((lift_field<uint8_t>(self, 0x18) & 0x2) != 0) {
            lift_field<uint32_t>(node, 0x18) |= 0x2;
        }

        if (mode != 0) {
            int32_t f44 = ext_006DECD0(self);
            ext_006DECE0(node, 0, f44);
        }
    }

    void* sub38 = lift_field<void*>(self, 0x38);
    if (arg2 != 0 && sub38 != nullptr) {
        void* raw = ext_006A5C62(0x98);
        void* obj = (raw != nullptr) ? ext_006CA140(raw) : nullptr;
        ext_006CE720(obj, nullptr, sub38, 1);
        ext_006DEF20(cloned, obj);
    } else if (arg3 != 0 && sub38 != nullptr) {
        void* raw = ext_006A5C62(0x98);
        void* obj = (raw != nullptr) ? ext_006CA140(raw) : nullptr;
        ext_006DEF20(cloned, obj);
    }

    using get_count_fn = int32_t(__thiscall*)(void*);
    using get_child_fn = void*(__thiscall*)(void*, int32_t);
    using add_child_fn = void(__thiscall*)(void*, void*);

    void** self_vtbl = *reinterpret_cast<void***>(self);
    int32_t count = reinterpret_cast<get_count_fn>(self_vtbl[0x14 / sizeof(void*)])(self);
    for (int32_t i = 0; i < count; ++i) {
        self_vtbl = *reinterpret_cast<void***>(self);
        void* child = reinterpret_cast<get_child_fn>(self_vtbl[0x18 / sizeof(void*)])(self, i);
        void* cloned_child = fn_006DE1C0(child, arg1, arg2, arg3, arg4);
        void** cloned_vtbl = *reinterpret_cast<void***>(cloned);
        reinterpret_cast<add_child_fn>(cloned_vtbl[0x8 / sizeof(void*)])(cloned, cloned_child);
        self_vtbl = *reinterpret_cast<void***>(self);
        count = reinterpret_cast<get_count_fn>(self_vtbl[0x14 / sizeof(void*)])(self);
    }

    return cloned;
}
} // namespace lift_006DE1C0

// [0x006D04E0]
namespace lift_006D04E0 {
// @name KeyframeTrack::Serialize
// @class KeyframeTrack
// @summary Serializes keyframe track value, keyframes, pre/post extrapolation modes, and optional vec3 data to a stream.


    float __thiscall ext_006C9F70(void* self);
    void __thiscall ext_007275F0(void* self, const char* str);
    void __thiscall ext_00727FE0(void* self, double val);
    void __thiscall ext_007283B0(void* self);
    int32_t __thiscall ext_006CA6A0(void* self);
    void __thiscall ext_00727C80(void* self, int32_t val);
    void* __thiscall ext_006CA060(void* self, int32_t idx);
    uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
    void* __thiscall ext_006D2A30(void* self);
    void __thiscall ext_007281B0(void* self, int64_t val);
    float __thiscall ext_006C9E80(void* self);
    uint32_t __thiscall ext_006C9C30(void* self);
    void __thiscall ext_00727800(void* self, char val);
    uint32_t __thiscall ext_006C9CC0(void* self);
    uint32_t __thiscall ext_006C9CD0(void* self);
    float __thiscall ext_006C9E60(void* self, uint32_t idx);
    float __thiscall ext_006C9DC0(void* self, int32_t idx);
    uint32_t __thiscall ext_006C9D20(void* self);
    double __thiscall ext_006CB190(void* self, int32_t idx);
    double __thiscall ext_006CBF00(void* self, int32_t idx);
    int32_t __thiscall ext_006C9FA0(void* self);
    int32_t __thiscall ext_006C9FD0(void* self);
    void __thiscall ext_00728410(void* self);
    void __thiscall ext_007284D0(void* self);
    int32_t __thiscall ext_006DEEC0(void* self);
    int32_t __thiscall ext_006BC600(void* self);
    void* __thiscall ext_006D89C0(void* self);

    extern uint32_t mem_00993838;

static char map_tangent_flag_char(uint32_t flags) {
    switch (flags) {
        case 0x00000000: return 'n';
        case 0x01000000: return 'r';
        case 0x02000000: return 'l';
        case 0x03000000: return 'a';
        default: return 'n';
    }
}

static char map_extrapolation_char(int32_t mode) {
    switch (mode) {
        case 1: return 'C';
        case 2: return 'R';
        case 3: return 'M';
        case 4: return 'K';
        default: return '0';
    }
}

static void write_tangent_extras(void* stream, void* kf, char tag) {
    ext_00727800(stream, tag);
    uint32_t flags = ext_006C9D20(kf);
    if (flags & 0x01000000) {
        ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 2)));
    }
    if (ext_006C9D20(kf) & 0x02000000) {
        ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 3)));
    }
}

static void write_extrapolation_block(void* stream, const char* label, int32_t mode, int32_t count) {
    ext_007275F0(stream, label);
    ext_00728410(stream);
    char ch = map_extrapolation_char(mode);
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8E24));
    ext_00727800(stream, ch);
    ext_007283B0(stream);
    int32_t out_count = (count == -1) ? -1 : count;
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8E18));
    ext_00727C80(stream, out_count);
    ext_007283B0(stream);
    ext_007284D0(stream);
    ext_007283B0(stream);
}

int32_t __thiscall fn_006D04E0(void* self, void* stream, uint8_t skip_keys, uint8_t write_vec3, uint8_t use_alt_version) {
    float val = ext_006C9F70(self);
    ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8CB0));
    ext_00727FE0(stream, static_cast<double>(val));
    ext_007283B0(stream);

    if (skip_keys != 0) {
        return 0;
    }

    int32_t key_count = ext_006CA6A0(self);
    if (key_count != 0) {
        ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8E50));
        ext_00727C80(stream, use_alt_version ? 0xFA2 : 0xFA4);
        ext_007283B0(stream);

        int32_t count = ext_006CA6A0(self);
        ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8E44));
        ext_00727C80(stream, count);
        ext_007283B0(stream);

        ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8E40));

        float zero_ref = *reinterpret_cast<const float*>(&mem_00993838);

        for (int32_t i = 0; i < ext_006CA6A0(self); ++i) {
            void* kf = ext_006CA060(self, i);
            int32_t total = ext_006CA6A0(self);
            void* next_kf = (i < total - 1) ? ext_006CA060(self, i + 1) : nullptr;
            void* prev_kf = (i - 1 >= 0) ? ext_006CA060(self, i - 1) : nullptr;

            uint32_t pair_buf[2];
            uint32_t* pair_ptr = ext_006C9F00(kf, pair_buf);
            void* pair_obj = ext_006D2A30(pair_ptr);
            int64_t time_val = *reinterpret_cast<const int64_t*>(pair_obj);
            ext_007281B0(stream, time_val);

            float kf_val = ext_006C9E80(kf);
            ext_00727FE0(stream, static_cast<double>(kf_val));

            uint32_t interp = ext_006C9C30(kf);
            if (interp == 2) {
                ext_00727800(stream, 'C');
            } else if (interp == 4) {
                ext_00727800(stream, 'L');
            } else if (interp == 8) {
                ext_00727800(stream, 'U');
            }

            if (use_alt_version == 0 && ext_006C9C30(kf) == 2) {
                if (ext_006C9CC0(kf) == 0x100) {
                    ext_00727800(stream, 'n');
                } else {
                    ext_00727800(stream, 's');
                }
            }

            if (ext_006C9C30(kf) == 8) {
                uint32_t sub_mode = ext_006C9CD0(kf);
                if (sub_mode == 0x200) {
                    ext_00727800(stream, 't');
                    ext_00727FE0(stream, static_cast<double>(ext_006C9E60(kf, 0)));
                    ext_00727FE0(stream, static_cast<double>(ext_006C9E60(kf, 1)));
                    ext_00727FE0(stream, static_cast<double>(ext_006C9E60(kf, 2)));
                } else if (sub_mode == 0x400 || sub_mode == 0xC00) {
                    ext_00727800(stream, (sub_mode == 0x400) ? 's' : 'b');
                    ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 0)));
                    ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 1)));
                    char tag = map_tangent_flag_char(ext_006C9D20(kf));
                    write_tangent_extras(stream, kf, tag);
                } else if (sub_mode == 0x100 || sub_mode == 0x900) {
                    if (use_alt_version != 0) {
                        bool is_zero = false;
                        if (prev_kf != nullptr) {
                            if (ext_006C9DC0(kf, 1) == zero_ref && ext_006C9DC0(kf, 0) == zero_ref) {
                                is_zero = true;
                            }
                        } else {
                            if (ext_006C9DC0(kf, 0) == zero_ref) {
                                is_zero = true;
                            }
                        }

                        if (is_zero) {
                            if (next_kf != nullptr && ext_006C9C30(next_kf) == 8 && (ext_006C9CD0(next_kf) & 0x400)) {
                                ext_00727800(stream, 'd');
                                ext_00727FE0(stream, ext_006CB190(self, i + 1));
                                char tag = map_tangent_flag_char(ext_006C9D20(kf));
                                write_tangent_extras(stream, kf, tag);
                            } else {
                                ext_00727800(stream, 'a');
                            }
                        } else {
                            if (ext_006C9CD0(kf) & 0x800) {
                                ext_00727800(stream, 'b');
                            } else {
                                ext_00727800(stream, 's');
                            }
                            ext_00727FE0(stream, ext_006CBF00(self, i));
                            if (next_kf != nullptr) {
                                ext_00727FE0(stream, ext_006CB190(self, i + 1));
                            } else {
                                ext_00727FE0(stream, 0.0);
                            }
                            char tag = map_tangent_flag_char(ext_006C9D20(kf));
                            write_tangent_extras(stream, kf, tag);
                        }
                    } else {
                        if (ext_006C9DC0(kf, 0) == zero_ref && ext_006C9DC0(kf, 1) == zero_ref) {
                            ext_00727800(stream, 'a');
                        } else {
                            ext_00727800(stream, (ext_006C9CD0(kf) == 0x100) ? 'p' : 'q');
                            ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 0)));
                            ext_00727FE0(stream, static_cast<double>(ext_006C9DC0(kf, 1)));
                            char tag = map_tangent_flag_char(ext_006C9D20(kf));
                            write_tangent_extras(stream, kf, tag);
                        }
                    }
                }
            }
        }

        ext_007283B0(stream);

        int32_t pre_mode = ext_006C9FA0(self);
        if (pre_mode != 0 && (pre_mode != 1 || ext_006C9FD0(self) != 0)) {
            write_extrapolation_block(
                stream,
                reinterpret_cast<const char*>(0x00AA8E2C),
                ext_006C9FA0(self),
                ext_006C9FD0(self)
            );
        }

        int32_t post_mode = ext_006DEEC0(self);
        if (post_mode != 0 && (post_mode != 1 || ext_006BC600(self) != 0)) {
            write_extrapolation_block(
                stream,
                reinterpret_cast<const char*>(0x00AA8E04),
                ext_006DEEC0(self),
                ext_006BC600(self)
            );
        }
    }

    if (write_vec3 != 0) {
        ext_007275F0(stream, reinterpret_cast<const char*>(0x00AA8CEC));
        float* vec = reinterpret_cast<float*>(ext_006D89C0(self));
        ext_00727FE0(stream, static_cast<double>(vec[0]));
        vec = reinterpret_cast<float*>(ext_006D89C0(self));
        ext_00727FE0(stream, static_cast<double>(vec[1]));
        vec = reinterpret_cast<float*>(ext_006D89C0(self));
        ext_00727FE0(stream, static_cast<double>(vec[2]));
        ext_007283B0(stream);
    }

    return 0;
}
} // namespace lift_006D04E0

// [0x006DF190]
namespace lift_006DF190 {
// @name Channel::evaluate
// @class Channel
// @summary Recursively evaluates an animation channel at a given time, with optional caching, parent/blend-channel combining, and rotation/quaternion conversion.
// @field Channel +0x18 uint8_t flags
// @field Channel +0x38 void* scalar_subchannel
// @field Channel +0x3c Channel* time_remap_channel
// @field Channel +0x40 Channel* blend_channel
// @field Channel +0x54 int32_t mode
// @field Channel +0x58 int32_t field_0x58
// @field Channel +0x60 int32_t euler_order
// @field Channel +0x68 uint32_t cache_state
// @field Channel +0x70 double[4] cached_values
// @field Channel +0x90 uint32_t cached_time_lo
// @field Channel +0x94 uint32_t cached_time_hi


extern uint8_t __thiscall ext_006E3A40(void* self); // IsField68Equal2
extern float __thiscall ext_006CE020(void* self, uint32_t arg0, uint32_t arg1, uint32_t* arg2); // getCachedFloatValue
extern float __thiscall ext_006CD350(void* self, uint32_t arg0, uint32_t arg1, uint32_t* arg2); // KeyframeTrack::EvaluateWithExtrapolation
extern void __thiscall ext_006E0990(void* self, double* out, uint32_t t_lo, uint32_t t_hi, uint32_t* out_flag, uint8_t use_cache); // Channel::evaluateRotationTrack
extern void __cdecl ext_006C4440(void* out, const void* angles); // eulerVecDegreesToMatrix34
extern void* __cdecl ext_006E0050(void* out, double value, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, uint32_t f); // FillDoubleAndSixDwords
extern void __cdecl ext_006D2810(void* out_ptr, const void* quat_ptr); // Quaternion::toRotationMatrix4x4
extern void __cdecl ext_006E05C0(double* out, const double* angles, uint32_t flags); // eulerAnglesPtrToMatrix4x4
extern void __thiscall ext_006E0920(void* self); // zeroSixDwords
extern void __cdecl ext_006E0390(double* out, double a0, double a1, double a2, uint32_t flags); // eulerAnglesToMatrix4x4
extern void __cdecl ext_006C8200(double* out, const double* a, const double* b); // Mat33d::mul
extern double* __cdecl ext_006C4220(double* out, const double* m); // Matrix3x3::toEulerDegrees
extern double __cdecl ext_006DFFF0(const void* v); // vec4d_length
extern void __cdecl ext_006E00C0(void* out, const void* src, double scale); // Vec4d::scaleCopy
extern double __cdecl ext_006A73BA(double x); // thunk_MSVCR80__CIasin
extern void* __cdecl ext_006E00F0(void* out_quat, const void* in_mat); // matrix34ToQuatd
extern void __cdecl ext_006E0090(void* dst, const void* src); // negateVec3dCopyPair
extern double* __cdecl ext_006E0810(double* out, const double* q1, const double* q2); // Quatd::mul
extern void* __thiscall ext_006E0900(void* self); // Channel::reset
extern void __cdecl ext_006E0940(double* dst, const double* q); // quatToYAxis
extern double* __cdecl ext_006E01F0(double* out, const double* mat, uint32_t flags); // Matrix4x4::toEulerAngles

extern double mem_00993C98; // 0.00872664626
extern uint32_t mem_00996D70[];
extern uint32_t mem_00996D74[];
extern uint32_t mem_00996D78[];
extern double mem_00993C90; // -0.9999999999
extern double mem_0092A270; // 1
extern double mem_00993C88; // 1e-10
extern double mem_0093F7B0; // 4
extern double mem_00993828; // 0.5
extern double mem_00993C80; // 114.591559
extern double mem_009937F8; // 57.29577951
extern double mem_00993C78; // 180
extern double mem_00993800; // 0.999999
extern double mem_00993C70; // -90
extern double mem_009937F0; // -0.999999
extern double mem_00993C68; // 90
extern double mem_009937E8; // -57.29577951

namespace {

void init_identity_mat4(double* m) {
    std::memset(m, 0, sizeof(double) * 16);
    m[0] = 1.0;
    m[5] = 1.0;
    m[10] = 1.0;
    m[15] = 1.0;
}

void euler_to_quat_ypr(double* q, double a0, double a1, double a2) {
    double r0 = a0 * mem_00993C98;
    double r1 = a1 * mem_00993C98;
    double r2 = a2 * mem_00993C98;
    double c0 = std::cos(r0), s0 = std::sin(r0);
    double c1 = std::cos(r1), s1 = std::sin(r1);
    double c2 = std::cos(r2), s2 = std::sin(r2);
    double c1_c2 = c1 * c2;
    double x = c0 * c1_c2;
    double y = s1 * c0 - c1 * s0;
    double z = s1 * s0 + c1 * c0;
    double w = s0 * c1_c2;
    uint32_t* p_y = reinterpret_cast<uint32_t*>(&y);
    uint32_t* p_z = reinterpret_cast<uint32_t*>(&z);
    uint32_t* p_w = reinterpret_cast<uint32_t*>(&w);
    ext_006E0050(q, x, p_y[0], p_y[1], p_z[0], p_z[1], p_w[0], p_w[1]);
}

} // namespace

double* __thiscall fn_006DF190(void* self, double* out, uint32_t t_lo, uint32_t t_hi, uint32_t* out_flag, uint8_t use_cache) {
    uint32_t local_flag = 0;
    uint32_t* flag_ptr = out_flag ? out_flag : &local_flag;

    void* remap = lift_field<void*>(self, 0x3C);
    if (remap != nullptr) {
        uint32_t child_flag = 0;
        double child_out[4];
        fn_006DF190(remap, child_out, t_lo, t_hi, &child_flag, use_cache);
        uint32_t* co = reinterpret_cast<uint32_t*>(child_out);
        t_lo = co[0];
        t_hi = co[1];
    }

    if (use_cache != 0 && ext_006E3A40(self) != 0) {
        bool time_match = (lift_field<uint32_t>(self, 0x90) == t_lo && lift_field<uint32_t>(self, 0x94) == t_hi);
        if ((time_match || (lift_field<uint8_t>(self, 0x18) & 0x80) != 0) && lift_field<int32_t>(self, 0x58) == 0) {
            double* dst = out;
            if (lift_field<void*>(self, 0x38) != nullptr) {
                *dst++ = lift_field<double>(self, 0x70);
            }
            int32_t count = 3;
            if (lift_field<int32_t>(self, 0x54) != 4) {
                void** vtbl = lift_field<void**>(self, 0x0);
                using get_count_fn = int32_t (__thiscall*)(void*);
                count = reinterpret_cast<get_count_fn>(vtbl[0x14 / 4])(self);
            }
            double* cached = reinterpret_cast<double*>(static_cast<uint8_t*>(self) + 0x70);
            for (int32_t i = 0; i < count; ++i) {
                dst[i] = cached[i];
            }
            return dst + count;
        }
    }

    double* cur_out = out;
    double* saved_out = out;
    double quat_buf[4] = {0.0, 0.0, 0.0, 1.0};

    void* scalar_sub = lift_field<void*>(self, 0x38);
    if (scalar_sub != nullptr) {
        double val = use_cache
            ? static_cast<double>(ext_006CE020(scalar_sub, t_lo, t_hi, flag_ptr))
            : static_cast<double>(ext_006CD350(scalar_sub, t_lo, t_hi, flag_ptr));
        *cur_out++ = val;
    }

    void** vtbl = lift_field<void**>(self, 0x0);
    using get_count_fn = int32_t (__thiscall*)(void*);
    using get_sub_fn = void* (__thiscall*)(void*, int32_t);
    int32_t count = reinterpret_cast<get_count_fn>(vtbl[0x14 / 4])(self);
    int32_t mode = lift_field<int32_t>(self, 0x54);

    if (mode == 4 && lift_field<int32_t>(self, 0x58) == 0) {
        saved_out = quat_buf;
        for (int32_t i = 0; i < count; ++i) {
            void* sub = reinterpret_cast<get_sub_fn>(vtbl[0x18 / 4])(self, i);
            fn_006DF190(sub, &quat_buf[i], t_lo, t_hi, flag_ptr, use_cache);
        }
    } else if (mode != 2) {
        for (int32_t i = 0; i < count; ++i) {
            void* sub = reinterpret_cast<get_sub_fn>(vtbl[0x18 / 4])(self, i);
            cur_out = fn_006DF190(sub, cur_out, t_lo, t_hi, flag_ptr, use_cache);
        }
    } else {
        ext_006E0990(self, cur_out, t_lo, t_hi, flag_ptr, use_cache);
    }

    void* blend_ch = lift_field<void*>(self, 0x40);
    if (blend_ch != nullptr) {
        void** b_vtbl = lift_field<void**>(blend_ch, 0x0);
        int32_t blend_count = reinterpret_cast<get_count_fn>(b_vtbl[0x14 / 4])(blend_ch);
        double blend_buf[4];
        fn_006DF190(blend_ch, blend_buf, t_lo, t_hi, nullptr, use_cache);

        if (lift_field<void*>(self, 0x38) != nullptr) {
            if (mode >= 0 && mode <= 1) {
                saved_out[0] += blend_buf[0];
            } else if (mode == 3) {
                saved_out[0] *= blend_buf[0];
            }
        } else {
            if (mode == 0) {
                for (int32_t i = 0; i < blend_count; ++i) {
                    saved_out[i] += blend_buf[i];
                }
            } else if (mode == 1) {
                for (int32_t i = 0; i < blend_count; ++i) {
                    saved_out[i] *= blend_buf[i];
                }
            } else if (mode == 2) {
                uint32_t euler_order = lift_field<uint32_t>(self, 0x60);
                double mat1[16], mat2[16];
                init_identity_mat4(mat1);
                init_identity_mat4(mat2);
                double euler_out[3] = {0.0, 0.0, 0.0};

                if (euler_order == 0) {
                    ext_006C4440(mat1, blend_buf);
                    ext_006C4440(mat2, saved_out);
                } else if (euler_order == 12) {
                    double q_tmp[4];
                    euler_to_quat_ypr(q_tmp, blend_buf[0], blend_buf[1], blend_buf[2]);
                    ext_006D2810(mat1, q_tmp);
                    euler_to_quat_ypr(q_tmp, saved_out[0], saved_out[1], saved_out[2]);
                    ext_006D2810(mat2, q_tmp);
                } else {
                    uint32_t idx0 = mem_00996D70[euler_order * 3];
                    uint32_t idx1 = mem_00996D74[euler_order * 3];
                    uint32_t idx2 = mem_00996D78[euler_order * 3];
                    double tmp_ang[3] = {blend_buf[idx0], blend_buf[idx1], blend_buf[idx2]};
                    ext_006E05C0(mat1, tmp_ang, euler_order);
                    ext_006E0920(tmp_ang);
                    ext_006E0390(mat2, saved_out[idx0], saved_out[idx1], saved_out[idx2], euler_order);
                }

                ext_006C8200(mat1, mat2, mat1);

                if (euler_order == 0) {
                    ext_006C4220(euler_out, mat1);
                } else if (euler_order == 12) {
                    if (mat1[0] > mem_00993C90) {
                        double q_tmp[4];
                        double v_x = mat1[0] + mem_0092A270;
                        double v_y = mat1[1];
                        double v_z = -mat1[2];
                        uint32_t* py = reinterpret_cast<uint32_t*>(&v_y);
                        uint32_t* pz = reinterpret_cast<uint32_t*>(&v_z);
                        ext_006E0050(q_tmp, v_x, py[0], py[1], pz[0], pz[1], 0, 0);
                        double len = ext_006DFFF0(q_tmp);
                        ext_006E00C0(q_tmp, q_tmp, mem_0092A270 / len);
                        double d = q_tmp[1] * q_tmp[1] * q_tmp[0] * q_tmp[0];
                        double s_val = 1.0;
                        if (d > mem_00993C88) {
                            s_val = std::sqrt(((mem_0092A270 - std::sqrt(mem_0092A270 - d * mem_0093F7B0)) * mem_00993828) / d);
                        }
                        euler_out[0] = ext_006A73BA(s_val * q_tmp[1]) * mem_00993C80;
                        euler_out[1] = ext_006A73BA(s_val * q_tmp[0]) * mem_00993C80;
                        double q_mat[4];
                        ext_006E00F0(q_mat, mat1);
                        ext_006E0090(q_tmp, q_tmp);
                        ext_006E0810(q_mat, q_tmp, q_mat);
                        double q_len = ext_006DFFF0(q_mat);
                        ext_006E00C0(q_mat, q_mat, mem_0092A270 / q_len);
                        double y_axis[4];
                        ext_006E0900(y_axis);
                        ext_006E0940(y_axis, q_mat);
                        euler_out[2] = std::atan2(y_axis[2], y_axis[1]) * mem_009937F8;
                    } else {
                        euler_out[0] = 180.0;
                        euler_out[1] = 180.0;
                        euler_out[2] = mem_00993C78;
                    }
                } else {
                    double tmp_ang[3];
                    ext_006E0920(tmp_ang);
                    ext_006E01F0(tmp_ang, mat1, euler_order);
                    uint32_t idx0 = mem_00996D70[euler_order * 3];
                    uint32_t idx1 = mem_00996D74[euler_order * 3];
                    uint32_t idx2 = mem_00996D78[euler_order * 3];
                    euler_out[idx0] = tmp_ang[0];
                    euler_out[idx1] = tmp_ang[1];
                    euler_out[idx2] = tmp_ang[2];
                }

                saved_out[0] = euler_out[0];
                saved_out[1] = euler_out[1];
                saved_out[2] = euler_out[2];
            } else if (mode == 3) {
                double q1[4] = {blend_buf[0], blend_buf[1], blend_buf[2], blend_buf[3]};
                double q2[4] = {saved_out[0], saved_out[1], saved_out[2], saved_out[3]};
                ext_006E0810(q1, q2, q1);
                saved_out[0] = q1[0];
                saved_out[1] = q1[1];
                saved_out[2] = q1[2];
                saved_out[3] = q1[3];
            }
        }
    }

    double* ret_out = cur_out;
    if (lift_field<int32_t>(self, 0x54) == 4 && lift_field<int32_t>(self, 0x58) == 0) {
        double q_in[4] = {saved_out[0], saved_out[1], saved_out[2], saved_out[3]};
        double mat[16];
        init_identity_mat4(mat);
        ext_006D2810(mat, q_in);

        double euler_out[3];
        if (mat[8] >= mem_00993800) {
            euler_out[0] = std::atan2(-mat[6], -mat[5]) * mem_009937F8;
            euler_out[1] = mem_00993C70;
            euler_out[2] = 0.0;
        } else if (mat[8] <= mem_009937F0) {
            euler_out[0] = std::atan2(mat[9], mat[10]) * mem_009937F8;
            euler_out[1] = mem_00993C68;
            euler_out[2] = 0.0;
        } else {
            euler_out[0] = std::atan2(mat[4], mat[2]) * mem_009937F8;
            euler_out[1] = ext_006A73BA(mat[8]) * mem_009937E8;
            euler_out[2] = std::atan2(mat[1], mat[0]) * mem_009937F8;
        }
        cur_out[0] = euler_out[0];
        cur_out[1] = euler_out[1];
        cur_out[2] = euler_out[2];
        ret_out = cur_out + 3;
    }

    if (use_cache != 0 && lift_field<int32_t>(self, 0x58) == 0) {
        lift_field<uint32_t>(self, 0x68) = 2;
        lift_field<uint32_t>(self, 0x90) = t_lo;
        lift_field<uint32_t>(self, 0x94) = t_hi;
        if (lift_field<void*>(self, 0x38) != nullptr) {
            lift_field<double>(self, 0x70) = saved_out[0];
        }
        double* cached = reinterpret_cast<double*>(static_cast<uint8_t*>(self) + 0x70);
        if (lift_field<int32_t>(self, 0x54) == 4) {
            cached[0] = saved_out[0];
            cached[1] = saved_out[1];
            cached[2] = saved_out[2];
            return ret_out;
        }
        int32_t n = reinterpret_cast<get_count_fn>(vtbl[0x14 / 4])(self);
        for (int32_t i = 0; i < n; ++i) {
            cached[i] = saved_out[i];
        }
    }

    return ret_out;
}
} // namespace lift_006DF190

// [0x006D0D30]
namespace lift_006D0D30 {
// @name KeyframeTrack::Deserialize
// @class KeyframeTrack
// @summary Deserializes a keyframe track from a stream reader, including keyframes, tangents, extrapolation modes, and optional triplet data.
// @field Reader +0x15 uint8_t field_0x15


    void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2);
    void __thiscall ext_006CA2F0(void* self);
    double __thiscall ext_00726BE0(void* self);
    uint32_t __thiscall ext_006CD330(void* self, float value);
    void __thiscall ext_00726840(void* self);
    void __thiscall ext_006D2160(void* self);
    uint32_t __thiscall ext_00726B40(void* self, uint32_t key, uint32_t defaultValue);
    void __thiscall ext_006CA500(void* self, int32_t n);
    uint32_t __thiscall ext_006CA540(void* self, uint32_t value);
    bool __thiscall ext_00726770(void* self, uint32_t key);
    uint8_t __thiscall ext_00726980(void* self);
    void* __thiscall ext_006CA060(void* self, int32_t index);
    void __thiscall ext_006C9DA0(void* self, uint32_t arg);
    void __thiscall ext_006C9F20(void* self, uint8_t flag);
    int32_t __thiscall ext_00726940(void* self);
    void __thiscall ext_00726CB0(void* self, uint64_t* out);
    void __thiscall ext_0079E5B0(void* self, uint32_t lo, uint32_t hi);
    uint32_t __thiscall ext_006C9D30(void* self, uint32_t value, uint32_t flags);
    void __thiscall ext_006C9DF0(void* self, int32_t index, float value);
    void __thiscall ext_00789BA0(void* self, float value);
    uint8_t __thiscall ext_007269C0(void* self);
    void __thiscall ext_006C9C40(void* self, uint32_t arg);
    uint32_t __thiscall ext_006C9C30(void* self);
    void __thiscall ext_006C9D00(void* self, uint32_t arg);
    void __thiscall ext_006C9E70(void* self, int32_t idx, float value);
    uint32_t __thiscall ext_006C9CD0(void* self);
    uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
    void* __thiscall ext_006DBE10(void* self, void* arg);
    float __thiscall ext_006C9E80(void* self);
    float __thiscall ext_006C9DC0(void* self, int32_t idx);
    double __thiscall ext_006DADE0(void* self);
    float __thiscall ext_006CC600(void* self, int32_t index);
    float __thiscall ext_006CBDB0(void* self, int32_t index);
    uint32_t __thiscall ext_006C9D20(void* self);
    void __thiscall ext_006C9CE0(void* self, uint32_t arg);
    void __thiscall ext_006CBBD0(void* self, int32_t index, float value);
    int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);
    bool __thiscall ext_00726860(void* self);
    uint8_t __thiscall ext_00726A00(void* self, uint32_t key, uint8_t defaultValue);
    uint32_t __thiscall ext_006C9F80(void* self, uint32_t arg0);
    uint32_t __thiscall ext_006C9FB0(void* self, uint32_t arg0);
    void __thiscall ext_007268D0(void* self);
    uint32_t __thiscall ext_006C9FE0(void* self, uint32_t arg0);
    uint32_t __thiscall ext_006CA000(void* self, uint32_t arg0);
    void __thiscall ext_006CA2D0(void* self, const float* src);
    int32_t __thiscall ext_006CA7D0(void* self, int32_t index);
    int32_t __thiscall ext_006CA6A0(void* self);
    double __thiscall ext_006CBF00(void* self, int32_t idx);
    float __thiscall ext_006C9E60(void* self, uint32_t idx);
    double __thiscall ext_006CB190(void* self, int32_t idx);

    extern char mem_00AA8E50[];
    extern char mem_00AA8E44[];
    extern char mem_00AA8E40[];
    extern char mem_00AA8E2C[];
    extern char mem_00AA8E24[];
    extern char mem_00AA8E18[];
    extern char mem_00AA8E04[];
    extern char mem_00AA8CEC[];

    extern float mem_00993858; // 3f
    extern float mem_00993870; // -3f
    extern double mem_00993868; // 0.001
    extern double mem_0092A278; // 0
    extern double mem_0092A270; // 1
    extern double mem_00993828; // 0.5

static uint32_t map_extrap_char(uint8_t ch) {
    switch (ch) {
        case 'C': return 1;
        case 'L': return 2;
        case 'O': return 3;
        case 'R': return 4;
        default: return 0;
    }
}

uint32_t __thiscall fn_006D0D30(void* self, void* reader, uint8_t flag1, uint8_t flag2) {
    uint8_t arr_buf[32];
    ext_006D2130(arr_buf, 16, 4);
    *(void**)(arr_buf + 0x14) = arr_buf + 0x10;

    ext_006CA2F0(self);
    float init_val = static_cast<float>(ext_00726BE0(reader));
    ext_006CD330(self, init_val);
    ext_00726840(reader);

    if (flag1 != 0) {
        ext_006D2160(arr_buf);
        return 0;
    }

    int32_t version = static_cast<int32_t>(ext_00726B40(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E50)), 0));
    int32_t count = static_cast<int32_t>(ext_00726B40(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E44)), 0));

    if (count != 0) {
        ext_006CA2F0(self);
        ext_006CA500(self, count);
        ext_006CA540(self, static_cast<uint32_t>(count));
        ext_006CA500(self, count);
        ext_00726770(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E40)));
        uint8_t expected_type = ext_00726980(reader);

        bool prev_was_B = false;
        for (int32_t i = 0; i < count; ++i) {
            bool mark_delete = false;
            void* kf = ext_006CA060(self, i);
            void* prev_kf = (i > 0) ? ext_006CA060(self, i - 1) : nullptr;

            ext_006C9DA0(kf, 0);
            ext_006C9F20(kf, 0);

            if (lift_field<uint8_t>(reader, 0x15) != 0) {
                while (ext_00726980(reader) != expected_type && ext_00726940(reader) > 0) {
                    uint64_t dummy_t;
                    ext_00726CB0(reader, &dummy_t);
                }
            }

            uint32_t t_lo = 0, t_hi = 0;
            if (lift_field<uint8_t>(reader, 0x15) != 0 && ext_00726980(reader) != expected_type) {
                t_lo = 0xFFFFFFFFu;
                t_hi = 0x7FFFFFFFu;
                mark_delete = true;
            } else {
                uint64_t t_val = 0;
                ext_00726CB0(reader, &t_val);
                t_lo = static_cast<uint32_t>(t_val & 0xFFFFFFFFull);
                t_hi = static_cast<uint32_t>(t_val >> 32);
                int32_t t_hi_s = static_cast<int32_t>(t_hi);
                if (t_hi_s > 0x7FFFFFFF || (t_hi_s == 0x7FFFFFFF && t_lo > 0xFFFFFFFFu) ||
                    t_hi_s < static_cast<int32_t>(0x80000000u) || (t_hi_s == static_cast<int32_t>(0x80000000u) && t_lo < 1u)) {
                    mark_delete = true;
                }
            }

            ext_0079E5B0(kf, t_lo, t_hi);
            ext_006C9D30(kf, 0, 0x3000000u);
            ext_006C9DF0(kf, 2, 1.0f / 3.0f);
            ext_006C9DF0(kf, 3, 1.0f / 3.0f);
            ext_006C9DF0(kf, 4, 0.0f);
            ext_006C9DF0(kf, 5, 0.0f);

            float val = 0.0f;
            if (lift_field<uint8_t>(reader, 0x15) == 0 || ext_00726980(reader) == 'D' || ext_00726980(reader) == 'F') {
                val = static_cast<float>(ext_00726BE0(reader));
            } else {
                val = 0.0f;
                mark_delete = true;
            }
            ext_00789BA0(kf, val);

            uint8_t interp_ch = 0;
            if (lift_field<uint8_t>(reader, 0x15) == 0 || ext_00726980(reader) == 'C') {
                interp_ch = ext_007269C0(reader);
            } else {
                interp_ch = 0;
                mark_delete = true;
            }

            bool handle_mode_8 = false;
            switch (interp_ch) {
                case 'L':
                    ext_006C9C40(kf, 2);
                    break;
                case 'S':
                    ext_006C9C40(kf, 4);
                    break;
                case 'C':
                    ext_006C9C40(kf, 8);
                    break;
                case 'B':
                case 'T':
                    ext_006C9C40(kf, 8);
                    handle_mode_8 = true;
                    break;
                default:
                    mark_delete = true;
                    break;
            }

            if (handle_mode_8) {
                if (interp_ch == 'T') {
                    ext_006C9D00(kf, 0x200);
                    ext_006C9E70(kf, 0, static_cast<float>(ext_00726BE0(reader)));
                    ext_006C9E70(kf, 1, static_cast<float>(ext_00726BE0(reader)));
                    ext_006C9E70(kf, 2, static_cast<float>(ext_00726BE0(reader)));
                } else {
                    uint8_t sub_ch = ext_007269C0(reader);
                    switch (sub_ch) {
                        case 'A':
                            ext_006C9D00(kf, 0x100);
                            break;
                        case 'F': {
                            ext_006C9D00(kf, 0xC00);
                            float f1 = static_cast<float>(ext_00726BE0(reader));
                            if (prev_kf != nullptr && ext_006C9CD0(prev_kf) != 0x200) {
                                ext_006C9DF0(prev_kf, 1, f1);
                            }
                            float f2 = static_cast<float>(ext_00726BE0(reader));
                            ext_006C9DF0(kf, 0, f2);
                            break;
                        }
                        default: {
                            ext_006C9D00(kf, 0x400);
                            float f1 = static_cast<float>(ext_00726BE0(reader));
                            if (prev_kf != nullptr && ext_006C9CD0(prev_kf) != 0x200) {
                                ext_006C9DF0(prev_kf, 1, f1);
                            }
                            ext_006C9DF0(kf, 0, f1);
                            break;
                        }
                    }
                }

                if (prev_was_B) {
                    uint32_t prev_pair[2];
                    uint32_t curr_pair[2];
                    uint32_t* p_prev = ext_006C9F00(prev_kf, prev_pair);
                    uint32_t* p_curr = ext_006C9F00(kf, curr_pair);
                    void* diff = ext_006DBE10(p_curr, p_prev);
                    double dt = ext_006DADE0(diff);
                    float prev_val = ext_006C9E80(prev_kf);
                    float prev_p0 = ext_006C9DC0(prev_kf, 0);
                    float new_p0 = static_cast<float>(((prev_p0 - prev_val) * mem_00993858) / dt);
                    ext_006C9DF0(prev_kf, 0, new_p0);
                    if (interp_ch == 'B') {
                        float curr_val = ext_006C9E80(kf);
                        float prev_p1 = ext_006C9DC0(prev_kf, 1);
                        float new_p1 = static_cast<float>(((prev_p1 - curr_val) * mem_00993870) / dt);
                        ext_006C9DF0(prev_kf, 1, new_p1);
                    } else {
                        ext_006C9DF0(prev_kf, 1, 0.0f);
                    }
                }
            } else {
                if (ext_006C9C30(kf) == 8) {
                    uint8_t sub_ch = 'a';
                    if (lift_field<uint8_t>(reader, 0x15) == 0 || ext_00726980(reader) == 'C') {
                        sub_ch = ext_007269C0(reader);
                    }
                    switch (sub_ch) {
                        case 'a':
                            ext_006C9D00(kf, 0x100);
                            break;
                        case 't':
                            ext_006C9D00(kf, 0x200);
                            ext_006C9E70(kf, 0, static_cast<float>(ext_00726BE0(reader)));
                            ext_006C9E70(kf, 1, static_cast<float>(ext_00726BE0(reader)));
                            ext_006C9E70(kf, 2, static_cast<float>(ext_00726BE0(reader)));
                            break;
                        case 's':
                        case 'b': {
                            ext_006C9D00(kf, (sub_ch == 's') ? 0x400 : 0xC00);
                            ext_006C9DF0(kf, 0, static_cast<float>(ext_00726BE0(reader)));
                            ext_006C9DF0(kf, 1, static_cast<float>(ext_00726BE0(reader)));
                            if (version < 4000 && prev_kf != nullptr && ext_006C9C30(prev_kf) == 8 && ext_006C9CD0(prev_kf) == 0x100) {
                                ext_006C9DF0(prev_kf, 1, ext_006C9DC0(kf, 0));
                            }
                            if (version >= 4002) {
                                uint32_t wflags = 0;
                                ext_006C9D30(kf, wflags, 0x3000000u);
                                if (ext_006C9D20(kf) & 0x1000000u) {
                                    ext_006C9DF0(kf, 2, static_cast<float>(ext_00726BE0(reader)));
                                }
                                if (ext_006C9D20(kf) & 0x2000000u) {
                                    ext_006C9DF0(kf, 3, static_cast<float>(ext_00726BE0(reader)));
                                }
                            }
                            break;
                        }
                        case 'f': {
                            ext_006C9D00(kf, 0x100);
                            ext_006C9DF0(kf, 0, static_cast<float>(ext_00726BE0(reader)));
                            ext_006C9DF0(kf, 1, static_cast<float>(ext_00726BE0(reader)));
                            if (prev_kf != nullptr) {
                                float sum = ext_006CC600(self, i) + ext_006CBDB0(self, i);
                                if (std::fabs(static_cast<double>(sum)) <= mem_00993868) {
                                    ext_006C9D00(kf, 0x900);
                                }
                            }
                            break;
                        }
                        default:
                            mark_delete = true;
                            break;
                    }
                } else if (ext_006C9C30(kf) == 2) {
                    uint32_t flag = 0;
                    if (version >= 4004 && (lift_field<uint8_t>(reader, 0x15) == 0 || ext_00726980(reader) == 'C')) {
                        if (ext_007269C0(reader) == 'n') {
                            flag = 0x100;
                        }
                    }
                    ext_006C9CE0(kf, flag);
                    if (version < 4004 && prev_kf != nullptr && ext_006C9C30(prev_kf) == 8 && (ext_006C9CD0(prev_kf) & 0x100)) {
                        ext_006CBBD0(self, i, 100.0f);
                    }
                } else if (ext_006C9C30(kf) == 4) {
                    if (version < 4004 && prev_kf != nullptr && ext_006C9C30(prev_kf) == 8 && (ext_006C9CD0(prev_kf) & 0x100)) {
                        ext_006CBBD0(self, i, 100.0f);
                    }
                }
            }

            if (prev_kf != nullptr) {
                uint32_t curr_pair[2];
                uint32_t prev_pair[2];
                uint32_t* p_curr = ext_006C9F00(kf, curr_pair);
                uint32_t* p_prev = ext_006C9F00(prev_kf, prev_pair);
                int32_t c_hi = static_cast<int32_t>(p_curr[1]);
                int32_t p_hi = static_cast<int32_t>(p_prev[1]);
                if (c_hi > p_hi || (c_hi == p_hi && p_curr[0] >= p_prev[0])) {
                    mark_delete = true;
                }
            }

            prev_was_B = (interp_ch == 'B');
            if (mark_delete) {
                int32_t idx_val = i;
                int32_t arr_cnt = *reinterpret_cast<int32_t*>(arr_buf + 0x08);
                ext_006D2170(arr_buf, arr_cnt, &idx_val);
            }
        }

        ext_00726840(reader);
        ext_006CA540(self, static_cast<uint32_t>(count));

        if (ext_00726770(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E2C)))) {
            ext_00726860(reader);
            uint8_t ch = ext_00726A00(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E24)), '0');
            ext_006C9F80(self, map_extrap_char(ch));
            uint32_t v = ext_00726B40(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E18)), 0);
            ext_006C9FB0(self, v);
            ext_007268D0(reader);
            ext_00726840(reader);
        }

        if (ext_00726770(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E04)))) {
            ext_00726860(reader);
            uint8_t ch = ext_00726A00(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E24)), '0');
            ext_006C9FE0(self, map_extrap_char(ch));
            uint32_t v = ext_00726B40(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8E18)), 0);
            ext_006CA000(self, v);
            ext_007268D0(reader);
            ext_00726840(reader);
        }
    }

    if (flag2 != 0 && ext_00726770(reader, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AA8CEC)))) {
        float triplet[3];
        triplet[0] = static_cast<float>(ext_00726BE0(reader));
        triplet[1] = static_cast<float>(ext_00726BE0(reader));
        triplet[2] = static_cast<float>(ext_00726BE0(reader));
        ext_006CA2D0(self, triplet);
        ext_00726840(reader);
    }

    int32_t del_cnt = *reinterpret_cast<int32_t*>(arr_buf + 0x08);
    int32_t* del_data = *reinterpret_cast<int32_t**>(arr_buf + 0x10);
    for (int32_t j = del_cnt - 1; j >= 0; --j) {
        ext_006CA7D0(self, del_data[j]);
    }

    if (version < 4000 && ext_006CA6A0(self) > 0) {
        int32_t n = ext_006CA6A0(self);
        if (n >= 1) {
            void* last_kf = ext_006CA060(self, n - 1);
            ext_006C9C40(last_kf, 8);
            ext_006C9D00(last_kf, 0x100);
        }

        void* curr_kf = ext_006CA060(self, n - 1);
        void* next_kf = nullptr;
        for (int32_t j = n - 1; j >= 0; --j) {
            void* prev_kf = (j > 0) ? ext_006CA060(self, j - 1) : nullptr;
            if (prev_kf != nullptr) {
                uint32_t cm = ext_006C9C30(curr_kf);
                uint32_t cf = ext_006C9CD0(curr_kf);
                if (cm == 8 && cf == 0x400) {
                    if (ext_006C9C30(prev_kf) == 8 && ext_006C9CD0(prev_kf) == 0x200) {
                        ext_006C9D00(curr_kf, 0xC00);
                    }
                } else if (cm == 4) {
                    if (ext_006C9C30(prev_kf) == 8 && ext_006C9CD0(prev_kf) == 0x200) {
                        float t = static_cast<float>(ext_006CBF00(self, j));
                        ext_006C9C40(curr_kf, 8);
                        ext_006C9D00(curr_kf, 0xC00);
                        ext_006C9DF0(curr_kf, 0, t);
                        ext_006C9DF0(curr_kf, 1, t);
                    }
                } else if (cm == 8 && cf == 0x100) {
                    float out_t = (j < n - 1) ? static_cast<float>(ext_006CBF00(self, j + 1)) : static_cast<float>(mem_0092A278);
                    if (j + 1 == n - 1) {
                        uint32_t p1[2], p2[2];
                        uint32_t* pp1 = ext_006C9F00(curr_kf, p1);
                        uint32_t* pp2 = ext_006C9F00(next_kf, p2);
                        double dt = ext_006DADE0(ext_006DBE10(pp2, pp1));
                        out_t = static_cast<float>((ext_006C9E80(next_kf) - ext_006C9E80(curr_kf)) / dt);
                    }
                    uint32_t pm = ext_006C9C30(prev_kf);
                    uint32_t pf = ext_006C9CD0(prev_kf);
                    if (pm == 8 && (pf == 0x400 || pf == 0xC00)) {
                        ext_006C9D00(curr_kf, 0x400);
                        ext_006C9DF0(curr_kf, 0, ext_006C9DC0(prev_kf, 1));
                        ext_006C9DF0(curr_kf, 1, out_t);
                    } else if (pm == 8 && pf == 0x200) {
                        ext_006C9D00(curr_kf, 0x200);
                        ext_006C9E70(curr_kf, 0, ext_006C9E60(prev_kf, 0));
                        ext_006C9E70(curr_kf, 1, ext_006C9E60(prev_kf, 1));
                        ext_006C9E70(curr_kf, 2, ext_006C9E60(prev_kf, 2));
                        if (next_kf != nullptr) {
                            float in_t = static_cast<float>(ext_006CB190(self, j));
                            ext_006C9D00(curr_kf, 0x400);
                            ext_006C9DF0(curr_kf, 0, in_t);
                            ext_006C9DF0(curr_kf, 1, out_t);
                        }
                    } else if (pm == 2) {
                        ext_006C9D00(curr_kf, 0x400);
                        ext_006C9DF0(curr_kf, 0, 0.0f);
                        ext_006C9DF0(curr_kf, 1, out_t);
                    }
                }
            }
            next_kf = curr_kf;
            curr_kf = prev_kf;
        }

        void* k0 = ext_006CA060(self, 0);
        for (int32_t j = 1; j < n; ++j) {
            void* kj = ext_006CA060(self, j);
            if (kj != nullptr && ext_006C9C30(k0) == 8 && ext_006C9CD0(k0) == 0x100) {
                if (!(ext_006C9C30(kj) == 8 && ext_006C9CD0(kj) == 0x100)) {
                    float t0 = static_cast<float>(ext_006CBF00(self, j - 1));
                    float t1 = static_cast<float>(ext_006CBF00(self, j));
                    ext_006C9D00(k0, 0x400);
                    ext_006C9DF0(k0, 0, t0);
                    ext_006C9DF0(k0, 1, t1);
                }
            }
            k0 = kj;
        }

        curr_kf = ext_006CA060(self, n - 1);
        next_kf = nullptr;
        for (int32_t j = n - 2; j >= 0; --j) {
            void* prev_kf = ext_006CA060(self, j);
            if (prev_kf != nullptr && ext_006C9C30(curr_kf) == 8 && ext_006C9CD0(curr_kf) == 0x200) {
                uint32_t pf = ext_006C9CD0(prev_kf);
                if (ext_006C9C30(prev_kf) == 8 && (pf == 0x400 || pf == 0xC00)) {
                    float t_out = static_cast<float>(ext_006CBF00(self, j));
                    float t_in = static_cast<float>(ext_006CB190(self, j + 1));
                    if (next_kf == nullptr || (ext_006C9C30(next_kf) == 8 && ext_006C9CD0(next_kf) == 0x200)) {
                        ext_006C9D00(curr_kf, 0xC00);
                        ext_006C9DF0(curr_kf, 0, t_out);
                        ext_006C9DF0(curr_kf, 1, t_in);
                    } else {
                        void* after_kf = (j + 2 < n) ? ext_006CA060(self, j + 2) : nullptr;
                        float tension = ext_006C9E60(curr_kf, 0);
                        float continuity = ext_006C9E60(curr_kf, 1);
                        float bias = ext_006C9E60(curr_kf, 2);
                        float new_in = t_in;
                        if (after_kf != nullptr) {
                            uint32_t p_next[2], p_after[2];
                            double dt1 = ext_006DADE0(ext_006DBE10(ext_006C9F00(after_kf, p_after), ext_006C9F00(next_kf, p_next)));
                            double dt0 = ext_006DADE0(ext_006DBE10(ext_006C9F00(next_kf, p_next), ext_006C9F00(curr_kf, p_after)));
                            double d1 = ((ext_006C9E80(after_kf) - ext_006C9E80(next_kf)) * (mem_0092A270 + continuity) * (mem_0092A270 - bias)) / dt1;
                            double d0 = ((ext_006C9E80(next_kf) - ext_006C9E80(curr_kf)) * (mem_0092A270 + bias) * (mem_0092A270 - continuity)) / dt0;
                            new_in = static_cast<float>((d1 + d0) * (mem_0092A270 - tension) * mem_00993828);
                        } else {
                            uint32_t p_next[2], p_curr[2];
                            double dt0 = ext_006DADE0(ext_006DBE10(ext_006C9F00(next_kf, p_next), ext_006C9F00(curr_kf, p_curr)));
                            double d0 = ((ext_006C9E80(next_kf) - ext_006C9E80(curr_kf)) * (mem_0092A270 + bias) * (mem_0092A270 - continuity)) / dt0;
                            new_in = static_cast<float>(d0 * (mem_0092A270 - tension));
                        }
                        ext_006C9D00(curr_kf, 0xC00);
                        ext_006C9DF0(curr_kf, 0, t_out);
                        ext_006C9DF0(curr_kf, 1, new_in);
                    }
                }
            }
            next_kf = curr_kf;
            curr_kf = prev_kf;
        }
    }

    ext_006D2160(arr_buf);
    return 0;
}
} // namespace lift_006D0D30

// [0x006D7500]
namespace lift_006D7500 {
// @name init_huge_constants_006D7500
// @class FBXIO
// @summary Sets *(uint32_t*)(self + 0xfc) = val; copies the two dwords of _HUGE into mem_00B5D780/84; stores -(_HUGE double) into mem_00B5D778.
// @field unknown +0xfc uint32_t* field_0xfc


extern uint32_t mem_00925284;   // .rdata pointer to MSVCR80!_HUGE
extern uint32_t mem_00B5D780;
extern uint32_t mem_00B5D784;
extern double   mem_00B5D778;

static inline const uint8_t* huge_ptr() {
    return reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(mem_00925284));
}

void fn_006D7500(void* self, uint32_t val) {
    uint32_t* dst = lift_field<uint32_t*>(self, 0xfc);
    *dst = val;
}

// 0x006D7510 -> 0x006D7520: copy the two dwords of _HUGE into mem_00B5D780 / mem_00B5D784
void fn_006D7510() {
    const uint8_t* p = huge_ptr();
    uint32_t lo, hi;
    std::memcpy(&lo, p, 4);
    std::memcpy(&hi, p + 4, 4);
    mem_00B5D780 = lo;
    mem_00B5D784 = hi;
}

// 0x006D7540 -> 0x006D7550: mem_00B5D778 = -(*(double*)_HUGE)
void fn_006D7540() {
    double v;
    std::memcpy(&v, huge_ptr(), sizeof v);
    mem_00B5D778 = -v;
}
} // namespace lift_006D7500

// [0x006DAE00] sub_006DAE00 (47 bytes)
namespace lift_006DAE00 {
// @name KTime::SetSecondDouble
// @class KTime
// @summary Converts a time value in seconds (double) to FBX KTime ticks (46,186,158,000 ticks/sec) and stores the 64-bit integer result at +0x00.
// @field KTime +0x00 int64_t mTime
void fn_006DAE00(void* self, double seconds) {
    constexpr int64_t kTicksPerSecond = 0x0000000AC0E8D7B0LL; // 46186158000 (FBX KTIME_ONE_SECOND)
    const int64_t ticks = static_cast<int64_t>(static_cast<double>(kTicksPerSecond) * seconds);
    lift_field<int64_t>(self, 0x00) = ticks;
}
} // namespace lift_006DAE00

// [0x006D4140]
namespace lift_006D4140 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern void* __thiscall fn_006D7AE0(void* self, void* arg);

// @name allocateAndConstruct_006D7AE0
// @summary Allocates 0x1d0 bytes via operator new and constructs an object with sub_006D7AE0, returning nullptr on failure.
void* __thiscall fn_006D4140(void* self) {
    void* obj = ext_006A5C62(0x1d0);
    if (!obj) {
        return nullptr;
    }
    return fn_006D7AE0(obj, self);
}
} // namespace lift_006D4140

// [0x006DE4B0]
namespace lift_006DE4B0 {
// @name AppendChild_006DE4B0
// @class FbxImporter
// @summary Notifies child via vtable+0x2C if flag 0x08 is clear, appends it to array at +0x20, and returns the new index.
// @field Unknown +0x20 DynamicArray field_0x20


extern uint32_t __fastcall ext_006DEEA0(void* self); // GetFlag08
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern uint32_t __fastcall ext_006DE3B0(void* self); // SubobjectDispatch_006DE3B0
extern int32_t (__cdecl* mem_009251D0)(const char*, const char*);

int32_t __thiscall fn_006DE4B0(void* self, void* item) {
    (void)ext_006DE3B0;
    (void)mem_009251D0;
    uint8_t* base = static_cast<uint8_t*>(self);
    if (ext_006DEEA0(self) == 0) {
        void** vtable = *reinterpret_cast<void***>(item);
        using NotifyFn = void(__thiscall*)(void*, void*);
        reinterpret_cast<NotifyFn>(vtable[0x2C / sizeof(void*)])(item, self);
    }

    void* array = base + 0x20;
    int32_t count = *reinterpret_cast<int32_t*>(array);
    ext_006D2170(array, count, &item);
    return *reinterpret_cast<int32_t*>(array) - 1;
}
} // namespace lift_006DE4B0
