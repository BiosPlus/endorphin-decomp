// Translated C++20 unit: src/translated/leaf/tiny_790000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdint>
#include <cstring>

extern "C" int32_t mem_00B60F58;
extern "C" int32_t mem_00B60FB8;
extern "C" int mem_00B60FB0;
extern "C" int mem_00997530;

// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_00792900 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007928E0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_00792900(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}
extern "C" int mem_009976F8;

// @name getGlobal_00B60F58
// @summary Returns global int32 value from mem_00B60F58.
extern "C" int32_t __cdecl fn_0079BA40(void) {
    return mem_00B60F58;
}
extern "C" int32_t mem_00B61148;
extern "C" int32_t mem_00B61168;
extern "C" int32_t mem_00B61160;
extern "C" int mem_00B61158;
extern "C" int mem_009977F0;

// @name getGlobal_00B60FB8
// @summary Returns global int32 value from mem_00B60FB8.
extern "C" int32_t __cdecl fn_0079BA50(void) {
    return mem_00B60FB8;
}

// [0x0079BA60] sub_0079BA60 (6 bytes)
// @name getGlobalPtr_00B60FB0
// @summary Returns address of global mem_00B60FB0.
extern "C" void* __cdecl fn_0079BA60(void) {
    return &mem_00B60FB0;
}

// [0x0079BA70] sub_0079BA70 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0079BA90 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0079BA70(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0079BA90(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0079BA90] sub_0079BA90 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00997530 and tail-calls base destructor sub_00705450.
extern "C" void __fastcall fn_0079BA90(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00997530;
    ext_00705450(self);
}

// [0x0079C210] sub_0079C210 (16 bytes)
// @name setField_0xF88
// @summary Setter storing uint8_t argument into field at offset +0xF88.
extern "C" void __fastcall fn_0079C210(void* self, int edx_unused, uint8_t value) {
    (void)edx_unused;
    lift_field<uint8_t>(self, 0xF88) = value;
}

// [0x0079D6F0] sub_0079D6F0 (11 bytes)
// @name call_callSubobjectSlot0
// @summary This-adjustor thunk: adjusts `this` by -0xF50 and tail-calls sub_0079C1F0.
extern "C" void __fastcall fn_0079D6F0(void* self) {
    ext_0079C1F0(static_cast<char*>(self) - 0xF50);
}

// [0x0079D890] sub_0079D890 (30 bytes)
// @name SubObject::scalarDeletingDestructor
// @class SubObject
// @summary MSVC scalar deleting destructor: calls sub_0079D8B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0079D890(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0079D8B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0079D980] sub_0079D980 (8 bytes)
// @name thisAdjustor_0x50_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x50 and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_0079D980(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x50);
}

// [0x0079D990] sub_0079D990 (11 bytes)
// @name thisAdjustor_0x9C_getField_0x0
// @summary This-adjustor thunk: adjusts `this` by +0x9C and tail-calls sub_006E7460.
extern "C" int32_t __fastcall fn_0079D990(void* self) {
    return ext_006E7460(static_cast<char*>(self) + 0x9C);
}

// [0x0079DAB0] sub_0079DAB0 (8 bytes)
// @name call_dispatchVirtualSlot4IfNonNull
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls sub_0079D730.
extern "C" void __fastcall fn_0079DAB0(void* self) {
    ext_0079D730(static_cast<char*>(self) - 0x4, static_cast<uint32_t>(0));
}

// [0x0079DB00] sub_0079DB00 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0079DB20 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0079DB00(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0079DB20(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0079DB20] sub_0079DB20 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_009976F8 and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_0079DB20(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009976F8;
    ext_00785430(self);
}

// [0x0079E650] sub_0079E650 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0079E670 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0079E650(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0079E670(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0079E7F0] sub_0079E7F0 (11 bytes)
// @name thisAdjustor_0x118_thunk_ResetAndFreeBuffer156
// @summary This-adjustor thunk: adjusts `this` by +0x118 and tail-calls sub_006D2160.
extern "C" void __fastcall fn_0079E7F0(void* self) {
    ext_006D2160(static_cast<char*>(self) + 0x118);
}

// [0x0079E940] sub_0079E940 (8 bytes)
// @name call_callVirtualSlot2IfNonNull
// @summary This-adjustor thunk: adjusts `this` by -0x4 and tail-calls sub_0079E610.
extern "C" void __fastcall fn_0079E940(void* self) {
    ext_0079E610(static_cast<char*>(self) - 0x4, static_cast<int32_t>(0));
}

// [0x0079EBD0] sub_0079EBD0 (16 bytes)
// @name getGlobal_00B61148
// @summary Returns global int32 value from mem_00B61148.
extern "C" int32_t __cdecl fn_0079EBD0(void) {
    return mem_00B61148;
}

// [0x0079F330] sub_0079F330 (6 bytes)
// @name getGlobal_00B61168
// @summary Returns global int32 value from mem_00B61168.
extern "C" int32_t __cdecl fn_0079F330(void) {
    return mem_00B61168;
}

// [0x0079F340] sub_0079F340 (6 bytes)
// @name getGlobal_00B61160
// @summary Returns global int32 value from mem_00B61160.
extern "C" int32_t __cdecl fn_0079F340(void) {
    return mem_00B61160;
}

// [0x0079F350] sub_0079F350 (6 bytes)
// @name getGlobalPtr_00B61158
// @summary Returns address of global mem_00B61158.
extern "C" void* __cdecl fn_0079F350(void) {
    return &mem_00B61158;
}

// [0x0079F360] sub_0079F360 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_0079F380 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_0079F360(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_0079F380(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x0079DD10] sub_0079DD10 (23 bytes)
// @name vfunc_14
// @summary Auto-lifted identical-shape clone of 0x0052EFA0 (Primitives::Animation::vfunc_14).
void fn_0079DD10(void* self, uint32_t a0, uint32_t a1) {
    lift_field<uint32_t>(self, 0x80) = a0;
    lift_field<uint32_t>(self, 0x84) = a1;
}

// [0x0079AE40] sub_0079AE40 (12 bytes)
namespace lift_0079AE40 {
// Win32 import slot holding the address of KERNEL32!UnmapViewOfFile.
extern uint32_t mem_009241E4;

// @name UnmapViewOfFileThunk_0079AE40
// @summary Thin wrapper: unmaps the view at the second stack argument via KERNEL32!UnmapViewOfFile and returns its BOOL result.
// Note: the first argument is ignored (never read); the second argument is the base address to unmap.
// Calling convention: caller-cleans (plain ret), so this is a cdecl-style function.
using UnmapViewOfFile_fn = BOOL(__stdcall*)(const void* lpBaseAddress);

BOOL fn_0079AE40(void* /*unused*/, const void* lpBaseAddress) {
    auto unmap = reinterpret_cast<UnmapViewOfFile_fn>(static_cast<uintptr_t>(mem_009241E4));
    return unmap(lpBaseAddress);
}
} // namespace lift_0079AE40

// [0x0079E610] sub_0079E610 (14 bytes)
namespace lift_0079E610 {
// @name callVirtualSlot2IfNonNull
// @summary If the object pointer is non-null, invokes its vtable slot 2 with argument 1; the single stack argument is popped by the callee (ret 4).
// @field Unknown +0x00 void** vtable
void fn_0079E610(void* self, int32_t /*stackArg, popped by callee*/) {
    if (self == nullptr) {
        return;
    }
    void** vtable = *reinterpret_cast<void***>(self);
    using VirtualFn = void (*)(void* self, int32_t arg);
    VirtualFn slot2 = reinterpret_cast<VirtualFn>(vtable[2]);
    slot2(self, 1);
}
} // namespace lift_0079E610

// [0x0079ADC0] sub_0079ADC0 (14 bytes)
namespace lift_0079ADC0 {
// KERNEL32!GetFileSize import slot (IAT entry at 0x0092426C, .rdata constant 0x00628496).
extern DWORD mem_0092426C;

typedef DWORD(__stdcall* GetFileSize_fn)(DWORD hFile, DWORD* lpFileSizeHigh);

// @name GetFileSizeLow
// @summary Returns the low 32 bits of the file size for the handle passed on the stack (GetFileSize(hFile, NULL)).
extern DWORD __cdecl fn_0079ADC0(DWORD hFile) {
    GetFileSize_fn getFileSize = reinterpret_cast<GetFileSize_fn>(static_cast<uintptr_t>(mem_0092426C));
    return getFileSize(hFile, nullptr);
}
} // namespace lift_0079ADC0

// [0x0079D730] sub_0079D730 (14 bytes)
namespace lift_0079D730 {
// @name dispatchVirtualSlot4IfNonNull
// @summary If self is non-null, calls its vtable slot 4 (+0x10 on the 32-bit layout) with argument 1; the incoming dword argument is ignored.
// @field Unknown +0x00 void* vtable
void fn_0079D730(void* self, uint32_t /*unused*/) {
    if (self == nullptr) {
        return;
    }
    // Object's first word is its vtable pointer; slot 4 corresponds to +0x10 in the 32-bit layout.
    void** vtable = *reinterpret_cast<void***>(self);
    auto slot4 = reinterpret_cast<void (*)(void*, uint32_t)>(vtable[4]);
    slot4(self, 1u);
}
} // namespace lift_0079D730

// [0x0079EB70] sub_0079EB70 (16 bytes)
namespace lift_0079EB70 {
extern uint32_t mem_00B61148;

// @name getByteViaGlobalPtr0x0C
// @summary Returns the byte at offset 0x0C of the object whose pointer is stored in global mem_00B61148.
// @field Unknown +0x0C uint8_t field_0x0C
uint8_t fn_0079EB70(void) {
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B61148));
    return lift_field<uint8_t>(obj, 0x0C);
}
} // namespace lift_0079EB70

// [0x00790D40] sub_00790D40 (17 bytes)
namespace lift_00790D40 {
// @name Object::setFieldsFromArg
// @class Object
// @summary Stores the stack argument at +0x08 and clears the dword at +0x28 (thiscall, ret 4).
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x28 uint32_t field_0x28
void fn_00790D40(void* self, uint32_t arg) {
    auto* base = static_cast<uint8_t*>(self);
    uint32_t zero = 0;
    std::memcpy(base + 0x28, &zero, sizeof(zero));
    std::memcpy(base + 0x08, &arg, sizeof(arg));
}
} // namespace lift_00790D40

// [0x00790D60] sub_00790D60 (17 bytes)
namespace lift_00790D60 {
// @name scalarDeletingDestructor
// @summary Stores a value into field +0x0C and clears field +0x2C (thiscall, one stack arg).
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x2c uint32_t field_0x2c
void fn_00790D60(void* self, std::uint32_t value) {
    auto* base = static_cast<unsigned char*>(self);
    *reinterpret_cast<std::uint32_t*>(base + 0x2c) = 0;
    *reinterpret_cast<std::uint32_t*>(base + 0x0c) = value;
}
} // namespace lift_00790D60

// [0x00790DA0] sub_00790DA0 (17 bytes)
namespace lift_00790DA0 {
// @name SetFieldsFromArg_0x14_0x2c
// @summary Stores the stack argument into this+0x14 and zeroes this+0x2c (thiscall, callee pops 4 bytes).
// @field Object +0x14 uint32_t field_0x14
// @field Object +0x2c uint32_t field_0x2c
void __thiscall fn_00790DA0(void* self, uint32_t value) {
    auto* base = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(base + 0x2c) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x14) = value;
}
} // namespace lift_00790DA0

// [0x0079C1F0] sub_0079C1F0 (17 bytes)
namespace lift_0079C1F0 {
// @name callSubobjectSlot0
// @summary If self is non-null, invoke virtual slot 0 of the subobject at self+0x04 with arg 1.
// @field Unknown +0x04 void* subVptr
void fn_0079C1F0(void* self) {
    if (self == nullptr) {
        return;
    }

    // Subobject lives at self+0x04; its first dword is its vtable pointer.
    void* subVptr = lift_field<void*>(self, 0x04);
    void* subThis = static_cast<unsigned char*>(self) + 0x04;

    // call dword ptr [eax] with eax = vtable pointer => vtable[0].
    using SlotFn = void(__thiscall*)(void* thisPtr, int arg);
    SlotFn fn = *reinterpret_cast<SlotFn*>(subVptr);
    fn(subThis, 1);
}
} // namespace lift_0079C1F0

// [0x0079DCE0]
namespace lift_0079DCE0 {
// @name scalarDeletingDestructor
// @summary thiscall: copies two dwords from *(arg1) into this+0x78 and this+0x7c, returns with 4 bytes of args popped.
// @field <unknown> +0x78 uint32_t field_0x78
// @field <unknown> +0x7c uint32_t field_0x7c

uint32_t ext_arg_src_dummy_unused = 0;

void __thiscall descriptiveName_0079DCE0(void* self, const uint32_t* src) {
    uint32_t* dst = reinterpret_cast<uint32_t*>(self);
    dst[0x78 / 4] = src[0];
    dst[0x7c / 4] = src[1];
}
} // namespace lift_0079DCE0

// [0x0079ADA0]
namespace lift_0079ADA0 {
// @name scalarDeletingDestructor
// @summary Closes the handle in arg0 via KERNEL32 CloseHandle and returns 0 on success, -1 on failure.

// IAT slot holding KERNEL32!CloseHandle
extern void* mem_009241E0;

// @field none (free function, no class)

static inline int32_t closeHandleToStatus(uint32_t handle)
{
    using CloseHandleFn = int32_t(__stdcall*)(uint32_t);
    int32_t ok = reinterpret_cast<CloseHandleFn>(mem_009241E0)(handle);
    // neg/sbb/neg/dec sequence: (ok != 0) ? 0 : -1
    return ok != 0 ? 0 : -1;
}
} // namespace lift_0079ADA0

// [0x00790DE0] sub_00790DE0 (24 bytes)
namespace lift_00790DE0 {
// @name ResetStateAndSetField1C
// @summary Stores the stack argument into +0x1C, sets +0x5C to 1 and clears +0x2C.
// @field <Unknown> +0x1C DWORD field_0x1C
// @field <Unknown> +0x2C DWORD field_0x2C
// @field <Unknown> +0x5C DWORD field_0x5C
void fn_00790DE0(void* self, DWORD value) {
    auto* base = static_cast<unsigned char*>(self);
    *reinterpret_cast<DWORD*>(base + 0x5C) = 1;
    *reinterpret_cast<DWORD*>(base + 0x1C) = value;
    *reinterpret_cast<DWORD*>(base + 0x2C) = 0;
}
} // namespace lift_00790DE0

// [0x00790DC0] sub_00790DC0 (24 bytes)
namespace lift_00790DC0 {
// @name InitValueAndClearFlags
// @summary Stores a 32-bit argument at +0x18, sets the flag word at +0x5C to 1, and clears the word at +0x28.
// @field Unknown +0x18 uint32_t value
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x5C uint32_t field_0x5C
void fn_00790DC0(void* self, uint32_t value) {
    lift_field<uint32_t>(self, 0x5C) = 1;
    lift_field<uint32_t>(self, 0x18) = value;
    lift_field<uint32_t>(self, 0x28) = 0;
}
} // namespace lift_00790DC0

// [0x00790E20]
namespace lift_00790E20 {
// @name initFieldsStoreArg
// @summary Thiscall setter: sets +0x5C to 1, stores the stack argument at +0x24, and clears +0x2C; callee pops 4 bytes.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x5C uint32_t field_0x5C
void fn_00790E20(uint8_t* self, uint32_t arg) {
    *reinterpret_cast<uint32_t*>(self + 0x5C) = 1u;
    *reinterpret_cast<uint32_t*>(self + 0x24) = arg;
    *reinterpret_cast<uint32_t*>(self + 0x2C) = 0u;
}
} // namespace lift_00790E20

// [0x0079B010] sub_0079B010 (31 bytes)
namespace lift_0079B010 {
// @name CopyMemoryForward
// @summary Forward copy of n bytes from src to dst (cdecl, 3 stack args, ret 0): copies n/4 dwords, then the n%4 trailing bytes (rep movsd + rep movsb).
// @field none no object fields accessed; all three arguments are stack parameters (dst, src, count).
extern void __cdecl fn_0079B010(void* dst, const void* src, uint32_t count) {
    uint8_t* d = static_cast<uint8_t*>(dst);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    // rep movsd: count >> 2 dwords, forward.
    const uint32_t dwords = count >> 2;
    for (uint32_t i = 0; i < dwords; ++i) {
        std::memcpy(d, s, sizeof(uint32_t));
        d += sizeof(uint32_t);
        s += sizeof(uint32_t);
    }

    // rep movsb: count & 3 trailing bytes, forward.
    const uint32_t tail = count & 3u;
    for (uint32_t i = 0; i < tail; ++i) {
        *d++ = *s++;
    }
}
} // namespace lift_0079B010

// [0x0079E670] sub_0079E670 (21 bytes)
namespace lift_0079E670 {
// Known callee 0x00783880: DestroyEntriesAndBase (Releases entries via sub_007839B0, resets the +0x18 chain if non-null, and calls sub_006D2160.)
extern int mem_0099773C;
extern int mem_0099772C;

// @name call_DestroyEntriesAndBase
// @summary Stores two rdata vtable-like pointers into this+0x00/+0x04, advances this by 8, and tail-calls DestroyEntriesAndBase.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
void fn_0079E670(void* self) {
    lift_field<uint32_t>(self, 0x00) = 0x0099773Cu;
    lift_field<uint32_t>(self, 0x04) = 0x0099772Cu;
    ext_00783880(static_cast<uint8_t*>(self) + 0x08);
}
} // namespace lift_0079E670

// [0x0079F380] sub_0079F380 (16 bytes)
namespace lift_0079F380 {
extern int mem_009977F0;

// @name destructor
// @summary Destructor tail-call: restores vtable mem_009977F0 and tail-calls base destructor sub_007AA880.
extern void __fastcall fn_0079F380(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009977F0;
    ext_007AA880(self);
}
} // namespace lift_0079F380

// [0x0079AF40] sub_0079AF40 (16 bytes)
namespace lift_0079AF40 {
// IAT slot for KERNEL32!GlobalAlloc. The slot holds the resolved function address at runtime.
extern uint32_t mem_009241F0;

// @name AllocGlobalMemory
// @summary Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.

// GlobalAlloc is stdcall; the IAT slot is called indirectly.
using GlobalAllocFn = HGLOBAL(__stdcall*)(UINT uFlags, SIZE_T dwBytes);

uint32_t fn_0079AF40(uint32_t size) {
    auto global_alloc = reinterpret_cast<GlobalAllocFn>(static_cast<uintptr_t>(mem_009241F0));
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(global_alloc(0, size)));
}
} // namespace lift_0079AF40

// [0x0079AF50] sub_0079AF50 (16 bytes)
namespace lift_0079AF50 {
// Import slot for KERNEL32!GlobalFree (IAT entry in the .rdata import table).
// The loader writes the real GlobalFree address here at runtime.
extern uint32_t mem_009241E8;

// @name FreeGlobalMemory
// @summary Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.
uint32_t fn_0079AF50(uint32_t hMem) {
    using GlobalFreeFn = uint32_t(__stdcall*)(uint32_t);
    auto globalFree = reinterpret_cast<GlobalFreeFn>(static_cast<uintptr_t>(mem_009241E8));
    return globalFree(hMem);
}
} // namespace lift_0079AF50

// [0x0079D6D0]
namespace lift_0079D6D0 {

// @name getFlag0xF88
// @summary Reads a byte flag at offset 0xF88 from the object in ecx.
// @field Object +0xF88 uint8_t field_0xF88
uint8_t fn_0079D6D0(const void* ecx) {
    if (false) {
        ext_0079C1B0(0, 0, 0);
    }
    return lift_field<uint8_t>(ecx, 0xF88);
}
} // namespace lift_0079D6D0

// === Linkable C++20 entrypoints (Milestone 2) ===
void* ext_007928E0(void* p0, int p1, unsigned int p2) { return ::fn_007928E0(p0, p1, p2); }
int32_t ext_0079BA40() { return ::fn_0079BA40(); }
int32_t ext_0079BA50() { return ::fn_0079BA50(); }
void* ext_0079BA60() { return ::fn_0079BA60(); }
void* ext_0079BA70(void* p0, int p1, unsigned int p2) { return ::fn_0079BA70(p0, p1, p2); }
void ext_0079BA90(void* p0) { ::fn_0079BA90(p0); }
void ext_0079C210(void* p0, int p1, uint8_t p2) { ::fn_0079C210(p0, p1, p2); }
void ext_0079D6F0(void* p0) { ::fn_0079D6F0(p0); }
void* ext_0079D890(void* p0, int p1, unsigned int p2) { return ::fn_0079D890(p0, p1, p2); }
int32_t ext_0079D980(void* p0) { return ::fn_0079D980(p0); }
int32_t ext_0079D990(void* p0) { return ::fn_0079D990(p0); }
void ext_0079DAB0(void* p0) { ::fn_0079DAB0(p0); }
void* ext_0079DB00(void* p0, int p1, unsigned int p2) { return ::fn_0079DB00(p0, p1, p2); }
void ext_0079DB20(void* p0) { ::fn_0079DB20(p0); }
void* ext_0079E650(void* p0, int p1, unsigned int p2) { return ::fn_0079E650(p0, p1, p2); }
void ext_0079E7F0(void* p0) { ::fn_0079E7F0(p0); }
void ext_0079E940(void* p0) { ::fn_0079E940(p0); }
int32_t ext_0079EBD0() { return ::fn_0079EBD0(); }
int32_t ext_0079F330() { return ::fn_0079F330(); }
int32_t ext_0079F340() { return ::fn_0079F340(); }
void* ext_0079F350() { return ::fn_0079F350(); }
void* ext_0079F360(void* p0, int p1, unsigned int p2) { return ::fn_0079F360(p0, p1, p2); }
void ext_0079DD10(void* p0, uint32_t p1, uint32_t p2) { ::fn_0079DD10(p0, p1, p2); }
BOOL ext_0079AE40(void* p0, const void* p1) { return lift_0079AE40::fn_0079AE40(p0, p1); }
void ext_0079E610(void* p0, int32_t p1) { lift_0079E610::fn_0079E610(p0, p1); }
DWORD ext_0079ADC0(DWORD p0) { return lift_0079ADC0::fn_0079ADC0(p0); }
void ext_0079D730(void* p0, uint32_t p1) { lift_0079D730::fn_0079D730(p0, p1); }
uint8_t ext_0079EB70() { return lift_0079EB70::fn_0079EB70(); }
void ext_00790D40(void* p0, uint32_t p1) { lift_00790D40::fn_00790D40(p0, p1); }
void ext_00790D60(void* p0, uint32_t p1) { lift_00790D60::fn_00790D60(p0, p1); }
void ext_00790DA0(void* p0, uint32_t p1) { lift_00790DA0::fn_00790DA0(p0, p1); }
void ext_0079C1F0(void* p0) { lift_0079C1F0::fn_0079C1F0(p0); }
void ext_00790DE0(void* p0, DWORD p1) { lift_00790DE0::fn_00790DE0(p0, p1); }
void ext_00790DC0(void* p0, uint32_t p1) { lift_00790DC0::fn_00790DC0(p0, p1); }
void ext_00790E20(uint8_t* p0, uint32_t p1) { lift_00790E20::fn_00790E20(p0, p1); }
void ext_0079B010(void* p0, const void* p1, uint32_t p2) { lift_0079B010::fn_0079B010(p0, p1, p2); }
void ext_0079E670(void* p0) { lift_0079E670::fn_0079E670(p0); }
void ext_0079F380(void* p0) { lift_0079F380::fn_0079F380(p0); }
uint32_t ext_0079AF40(uint32_t p0) { return lift_0079AF40::fn_0079AF40(p0); }
uint32_t ext_0079AF50(uint32_t p0) { return lift_0079AF50::fn_0079AF50(p0); }
uint8_t ext_0079D6D0(const void* p0) { return lift_0079D6D0::fn_0079D6D0(p0); }
