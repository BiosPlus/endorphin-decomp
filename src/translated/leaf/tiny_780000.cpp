// Translated C++20 unit: src/translated/leaf/tiny_780000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>


// @name incrementCounterAt1C
// @class UnknownObject
// @summary Increments the 32-bit counter at offset +0x1C of the object passed in ecx; no other effect.
// @field UnknownObject +0x1c int32_t field_0x1c
extern "C" void __fastcall fn_0078CBD0(void* self) {
    int32_t* counter = reinterpret_cast<int32_t*>(static_cast<unsigned char*>(self) + 0x1C);
    ++(*counter);
}
extern "C" int mem_00996F00; // "pXx"
extern "C" int mem_00996F30;
extern "C" int mem_00996F6C; // "@xx"
extern "C" int mem_00997028;

// @name OwnedPtrArray::thunk_clearAndFree
// @summary Pure jump thunk forwarding to sub_00782D30.
extern "C" void fn_00782D20(void) {
    ext_00782D30(static_cast<void*>(nullptr));
}

// [0x00783250] sub_00783250 (30 bytes)
// @name FileStreamRefOwner::scalarDeletingDestructor
// @class FileStreamRefOwner
// @summary MSVC scalar deleting destructor: calls sub_00783270 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00783250(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00783270(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00784640] sub_00784640 (16 bytes)
// @name thunk_StructReset_00784720
// @summary Pure jump thunk forwarding to sub_00784720.
extern "C" void fn_00784640(void) {
    ext_00784720(static_cast<void*>(nullptr));
}

// [0x00785410] sub_00785410 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00785430 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00785410(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00785430(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00785440] sub_00785440 (16 bytes)
// @name getSubobject_0x10
// @summary Returns pointer to subobject/field at offset +0x10.
extern "C" void* __fastcall fn_00785440(void* self) {
    return static_cast<char*>(self) + 0x10;
}

// [0x00785470] sub_00785470 (16 bytes)
// @name getSubobject_0x18
// @summary Returns pointer to subobject/field at offset +0x18.
extern "C" void* __fastcall fn_00785470(void* self) {
    return static_cast<char*>(self) + 0x18;
}

// [0x00785870] sub_00785870 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00785890 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00785870(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00785890(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00785890] sub_00785890 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00996F00 and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_00785890(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00996F00;
    ext_00785430(self);
}

// [0x007862D0] sub_007862D0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007862F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007862D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007862F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007862F0] sub_007862F0 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00996F30 and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_007862F0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00996F30;
    ext_00785430(self);
}

// [0x00787000] sub_00787000 (16 bytes)
// @name setField_0x80
// @summary Setter storing uint8_t argument into field at offset +0x80.
extern "C" void __fastcall fn_00787000(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0x80) = value;
}

// [0x00787840] sub_00787840 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00787860 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00787840(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00787860(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00787860] sub_00787860 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00996F6C and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_00787860(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00996F6C;
    ext_00785430(self);
}

// [0x00789290] sub_00789290 (30 bytes)
// @name FbxWriter::scalarDeletingDestructor
// @class FbxWriter
// @summary MSVC scalar deleting destructor: calls sub_007892B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00789290(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007892B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00789880] sub_00789880 (30 bytes)
// @name FbxWriter::scalarDeletingDestructor
// @class FbxWriter
// @summary MSVC scalar deleting destructor: calls sub_00723A30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_00789880(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00723A30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00789BA0] sub_00789BA0 (16 bytes)
// @name setField_0x0
// @summary Setter storing int32_t argument into field at offset +0x0.
extern "C" void __fastcall fn_00789BA0(void* self, int edx_unused, int32_t value) {
    (void)edx_unused;
    lift_field<int32_t>(self, 0x0) = value;
}

// [0x0078BB10] sub_0078BB10 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0078BB30 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0078BB10(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0078BB30(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0078BB30] sub_0078BB30 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00997028 and tail-calls base destructor sub_007892B0.
extern "C" void __fastcall fn_0078BB30(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00997028;
    ext_007892B0(self);
}

// [0x0078D830] sub_0078D830 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0078D850 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0078D830(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0078D850(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x00780290] sub_00780290 (10 bytes)
namespace lift_00780290 {
// @name call_destroyField04
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B608A0[];

extern void fn_00780290(void) {
    (void)mem_00B608A0;
    ext_00780250(static_cast<void*>(nullptr));
}
} // namespace lift_00780290

// [0x00784510] sub_00784510 (13 bytes)
namespace lift_00784510 {
// @name ClearGlobalDwordPair
// @summary Auto-lifted identical-shape clone of 0x00705250 (ClearGlobalDwordPair).
extern int mem_00B608F4;
extern int mem_00B608F0;

void fn_00784510(void* self) {
    (void)self;
    mem_00B608F4 = 0;
    mem_00B608F0 = 0;
}
} // namespace lift_00784510

// [0x00784530] sub_00784530 (13 bytes)
namespace lift_00784530 {
// @name ClearGlobalDwordPair
// @summary Auto-lifted identical-shape clone of 0x00705250 (ClearGlobalDwordPair).
extern int mem_00B608FC;
extern int mem_00B608F8;

void fn_00784530(void* self) {
    (void)self;
    mem_00B608FC = 0;
    mem_00B608F8 = 0;
}
} // namespace lift_00784530

// [0x00784550] sub_00784550 (13 bytes)
namespace lift_00784550 {
// @name ClearGlobalDwordPair
// @summary Auto-lifted identical-shape clone of 0x00705250 (ClearGlobalDwordPair).
extern int mem_00B60904;
extern int mem_00B60900;

void fn_00784550(void* self) {
    (void)self;
    mem_00B60904 = 0;
    mem_00B60900 = 0;
}
} // namespace lift_00784550

// [0x0078C220] sub_0078C220 (15 bytes)
namespace lift_0078C220 {
// @name GetScaledDeltaFromField4
// @summary Returns (arg - this->field_0x04) >> 4 as an unsigned value (thiscall, callee pops 4).
// @field Unknown +0x04 uint32_t field_0x04
uint32_t fn_0078C220(void* self, uint32_t arg) {
    const uint32_t base = lift_field<uint32_t>(self, 0x04);
    return (arg - base) >> 4;
}
} // namespace lift_0078C220

// [0x0078C230] sub_0078C230 (15 bytes)
namespace lift_0078C230 {
// @name UnknownObject::incrementCounter1C
// @class UnknownObject
// @summary Returns this->field_0x04 + (arg << 4) (thiscall, callee pops 4).
// @field Unknown +0x04 uint32_t field_0x04
uint32_t fn_0078C230(void* self, uint32_t arg) {
    const uint32_t base = lift_field<uint32_t>(self, 0x04);
    return (arg << 4) + base;
}
} // namespace lift_0078C230

// [0x0078C3A0]
namespace lift_0078C3A0 {
// @name selectField28Or04
// @summary Returns the dword at +0x28 if the dword at +0x20 is nonzero, otherwise the dword at +0x04.
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x20 DWORD field_0x20
// @field Unknown +0x28 DWORD field_0x28
DWORD sub_0078C3A0(const void* ecx) {
    if (lift_field<DWORD>(ecx, 0x20) != 0) {
        return lift_field<DWORD>(ecx, 0x28);
    }
    return lift_field<DWORD>(ecx, 0x04);
}
} // namespace lift_0078C3A0

// [0x00785430] sub_00785430 (16 bytes)
namespace lift_00785430 {
// @name InitZeroAndDelegate
// @summary Auto-lifted identical-shape clone of 0x006F8AC0 (Unknown::InitZeroAndDelegate).
// @field Unknown +0x00 uint32_t field_0x00


void* fn_00785430(void* ecx) {
    *static_cast<uint32_t*>(ecx) = 10055388;
    return (ext_007641C0(static_cast<uint8_t*>(ecx) + 32), static_cast<void*>(nullptr));
}
} // namespace lift_00785430

// [0x00783790] sub_00783790 (16 bytes)
namespace lift_00783790 {
// @name zeroFourDwords
// @summary Zeroes four consecutive uint32_t fields at offsets +0x00..+0x0C and returns this.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
extern void* __fastcall fn_00783790(void* self, int edx_unused) {
    (void)edx_unused;
    lift_field<uint32_t>(self, 0x00) = 0u;
    lift_field<uint32_t>(self, 0x04) = 0u;
    lift_field<uint32_t>(self, 0x08) = 0u;
    lift_field<uint32_t>(self, 0x0C) = 0u;
    return self;
}
} // namespace lift_00783790

// [0x00788D00] sub_00788D00 (16 bytes)
namespace lift_00788D00 {
// @name resetCounters
// @summary Zeroes a dword at offset 0x00 and a byte flag at offset 0x654 of the object.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x654 uint8_t field_0x654
void fn_00788D00(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0u;
    base[0x654] = 0u;
}
} // namespace lift_00788D00

// [0x0078CB70]
namespace lift_0078CB70 {
// @name getIndexedDword
// @summary Returns the dword at index arg1 of the array whose pointer is stored at this+0x10 (thiscall, one stack arg, ret 4).
// @field <unknown> +0x10 uint32_t* field_0x10 (array base pointer)

uint32_t getIndexedDword(void* ecx, uint32_t index) {
    uint32_t* base = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(ecx) + 0x10);
    return base[index];
}
} // namespace lift_0078CB70

// [0x0078CB80]
namespace lift_0078CB80 {
// @name zeroTwoDwordsAt18
// @summary Zeroes the dwords at this+0x18 and this+0x1c.
// @field Unknown +0x18 uint32_t field_0x18
// @field Unknown +0x1c uint32_t field_0x1c

void zeroTwoDwordsAt18(uint8_t* this_) {
    *reinterpret_cast<uint32_t*>(this_ + 0x18) = 0;
    *reinterpret_cast<uint32_t*>(this_ + 0x1c) = 0;
}
} // namespace lift_0078CB80

// [0x00783610] sub_00783610 (22 bytes)
namespace lift_00783610 {
// @name descriptiveName: ReturnFlag20IfSubFlag4Set
// @summary Reads a pointer at this+0x04; if that object's byte at +0x04 is nonzero, returns (object->vtbl-ish dword at +0x00)->dword+0x0C & 0x20, otherwise returns 0.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x0C DWORD field_0x0C
DWORD fn_00783610(void* self) {
    void* sub = lift_field<void*>(self, 0x04);
    if (lift_field<uint8_t>(sub, 0x04) == 0) {
        return 0;
    }
    void* inner = lift_field<void*>(sub, 0x00);
    DWORD flags = lift_field<DWORD>(inner, 0x0C);
    return flags & 0x20;
}
} // namespace lift_00783610

// [0x00784790]
namespace lift_00784790 {
// @name compareUint32Ptr
// @summary Three-way unsigned 32-bit integer comparator for pointer arguments (returns -1, 0, or 1).


int32_t __cdecl sub_00784790(const uint32_t* a, const uint32_t* b) {
    uint32_t va = *a;
    uint32_t vb = *b;
    if (va < vb) {
        return -1;
    }
    return (va > vb) ? 1 : 0;
}
} // namespace lift_00784790

// [0x0078D1C0] sub_0078D1C0 (29 bytes)
namespace lift_0078D1C0 {
// @name makeLowBitMask
// @summary Returns a 32-bit value with bits 0..n-1 set (n = stack argument); x86 shift count is masked to 5 bits, so bit index wraps modulo 32.
// @field none (no struct fields accessed)
__cdecl uint32_t fn_0078D1C0(int32_t n) {
    uint32_t result = 0;
    for (int32_t i = 0; i < n; ++i) {
        result |= uint32_t(1) << (uint32_t(i) & 31u);
    }
    return result;
}
} // namespace lift_0078D1C0

// [0x00788D10]
namespace lift_00788D10 {

// @name FileFindCursor::closeFindIfOpen
// @class FileFindCursor
// @summary Tail-calls closeFind when the find handle at +0x00 is nonzero; otherwise returns.
// @field FileFindCursor +0x00 uint32_t hFind
void fn_00788D10(void* self) {
    auto* cursor = static_cast<uint32_t*>(self);
    if (cursor[0] == 0) {
        return;
    }
    ext_00788E20(self);
}
} // namespace lift_00788D10

// [0x007835F0] sub_007835F0 (7 bytes)
namespace lift_007835F0 {
// @name ReadF8ObjectByte12C
// @summary Auto-lifted identical-shape clone of 0x0046F910 (Unknown::ReadF8ObjectByte12C).
// @field Unknown +0xF8 void* field_0xF8
// @field Unknown +0x12C uint8_t field_0x12C
uint8_t fn_007835F0(void* self) {
    void* inner = lift_field<void*>(self, 0x4);
    return lift_field<uint8_t>(inner, 0x4);
}
} // namespace lift_007835F0

// [0x0078D1E0]
namespace lift_0078D1E0 {
// @name leaveCriticalSection
// @summary Leaves the CRITICAL_SECTION pointed to by the first dword of the object in ecx.
// @field <unknown> +0x00 void* cs (pointer to CRITICAL_SECTION, read from [ecx])

// IAT slot for KERNEL32!LeaveCriticalSection (stdcall, one argument).
extern void* ext_009241BC;

using LeaveCriticalSection_fn = void(__stdcall*)(void*);

void __thiscall sub_0078D1E0(void* self) {
    void* cs = *reinterpret_cast<void**>(self);
    reinterpret_cast<LeaveCriticalSection_fn>(ext_009241BC)(cs);
}
} // namespace lift_0078D1E0

// [0x00783630] sub_00783630 (21 bytes)
namespace lift_00783630 {
// IAT slot for MSVCR80 clearerr (value 0x0062D47C in .rdata at 0x00925194).
extern uint32_t mem_00925194;
using ClearerrFn = void(__cdecl*)(void*);

// @name ClearStreamErrorIfFlagged
// @summary If the byte at child+0x04 is nonzero, call clearerr on the stream pointer stored at child+0x00.
// @field Unknown +0x04 uint32_t field_04
void fn_00783630(void* self) {
    const uint32_t child = lift_field<uint32_t>(self, 0x04);
    void* const child_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
    if (lift_field<uint8_t>(child_ptr, 0x04) == 0) {
        return;
    }
    const uint32_t stream = lift_field<uint32_t>(child_ptr, 0x00);
    const auto clearerr_fn = reinterpret_cast<ClearerrFn>(static_cast<uintptr_t>(mem_00925194));
    clearerr_fn(reinterpret_cast<void*>(static_cast<uintptr_t>(stream)));
}
} // namespace lift_00783630

// [0x00783650] sub_00783650 (25 bytes)
namespace lift_00783650 {
// @name isNestedFlagBit4Set
// @summary Reads a flag bit (bit 4 of a dword) from a nested object if a byte flag at the inner object is set; returns 0 otherwise.
// @field Unknown +0x04 void* inner
// @field Unknown +0x00 void* inner_first
// @field Unknown +0x04 uint8_t inner_flag
// @field Unknown +0x0C uint32_t inner_first_flags
uint8_t fn_00783650(void* self) {
    // mov eax,[ecx+4]; mov cl,[eax+4]; test cl,cl; je -> return 0
    auto* outer = reinterpret_cast<uint8_t*>(self);
    uint8_t* inner = *reinterpret_cast<uint8_t**>(outer + 0x4);
    if (inner[0x4] == 0) {
        return 0;
    }
    // mov eax,[eax]; mov eax,[eax+0xc]; shr eax,4; and eax,1
    uint8_t* first = *reinterpret_cast<uint8_t**>(inner + 0x0);
    uint32_t flags = *reinterpret_cast<uint32_t*>(first + 0xC);
    return static_cast<uint8_t>((flags >> 4) & 1u);
}
} // namespace lift_00783650

// [0x0078D4B0] sub_0078D4B0 (16 bytes)
namespace lift_0078D4B0 {
// @name getStride24EntryField0
// @summary Returns the uint32_t at offset +0x00 of the 24-byte element at index in the array starting at this+0x00.
// @field Unknown +0x00 uint32_t field_0x00
uint32_t __thiscall fn_0078D4B0(void* self, uint32_t index) {
    const ptrdiff_t byte_offset = static_cast<ptrdiff_t>(static_cast<int32_t>(index * 24u));
    return lift_field<uint32_t>(self, byte_offset);
}
} // namespace lift_0078D4B0

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_0078CBD0(void* p0) { ::fn_0078CBD0(p0); }
void ext_00782D20(void* p0) { (void)p0; ::fn_00782D20(); }
void* ext_00783250(void* p0, int p1, unsigned int p2) { return ::fn_00783250(p0, p1, p2); }
void ext_00784640(void* p0) { (void)p0; ::fn_00784640(); }
void* ext_00785410(void* p0, int p1, unsigned int p2) { return ::fn_00785410(p0, p1, p2); }
void* ext_00785440(void* p0) { return ::fn_00785440(p0); }
void* ext_00785470(void* p0) { return ::fn_00785470(p0); }
void* ext_00785870(void* p0, int p1, unsigned int p2) { return ::fn_00785870(p0, p1, p2); }
void ext_00785890(void* p0) { ::fn_00785890(p0); }
void* ext_007862D0(void* p0, int p1, unsigned int p2) { return ::fn_007862D0(p0, p1, p2); }
void ext_007862F0(void* p0) { ::fn_007862F0(p0); }
void ext_00787000(void* p0, int p1, uint8_t p2) { ::fn_00787000(p0, p1, p2); }
void* ext_00787840(void* p0, int p1, unsigned int p2) { return ::fn_00787840(p0, p1, p2); }
void ext_00787860(void* p0) { ::fn_00787860(p0); }
void* ext_00789290(void* p0, int p1, unsigned int p2) { return ::fn_00789290(p0, p1, p2); }
void* ext_00789880(void* p0, int p1, unsigned int p2) { return ::fn_00789880(p0, p1, p2); }
void ext_00789BA0(void* p0, int p1, int32_t p2) { ::fn_00789BA0(p0, p1, p2); }
void* ext_0078BB10(void* p0, int p1, unsigned int p2) { return ::fn_0078BB10(p0, p1, p2); }
void ext_0078BB30(void* p0) { ::fn_0078BB30(p0); }
void* ext_0078D830(void* p0, int p1, unsigned int p2) { return ::fn_0078D830(p0, p1, p2); }
void ext_00780290() { lift_00780290::fn_00780290(); }
void ext_00784510(void* p0) { lift_00784510::fn_00784510(p0); }
void ext_00784530(void* p0) { lift_00784530::fn_00784530(p0); }
void ext_00784550(void* p0) { lift_00784550::fn_00784550(p0); }
uint32_t ext_0078C220(void* p0, uint32_t p1) { return lift_0078C220::fn_0078C220(p0, p1); }
uint32_t ext_0078C230(void* p0, uint32_t p1) { return lift_0078C230::fn_0078C230(p0, p1); }
void* ext_00785430(void* p0) { return lift_00785430::fn_00785430(p0); }
void* ext_00783790(void* p0, int p1) { return lift_00783790::fn_00783790(p0, p1); }
void ext_00788D00(void* p0) { lift_00788D00::fn_00788D00(p0); }
DWORD ext_00783610(void* p0) { return lift_00783610::fn_00783610(p0); }
uint32_t ext_0078D1C0(int32_t p0) { return lift_0078D1C0::fn_0078D1C0(p0); }
void ext_00788D10(void* p0) { lift_00788D10::fn_00788D10(p0); }
uint8_t ext_007835F0(void* p0) { return lift_007835F0::fn_007835F0(p0); }
void ext_00783630(void* p0) { lift_00783630::fn_00783630(p0); }
uint8_t ext_00783650(void* p0) { return lift_00783650::fn_00783650(p0); }
uint32_t ext_0078D4B0(void* p0, uint32_t p1) { return lift_0078D4B0::fn_0078D4B0(p0, p1); }
