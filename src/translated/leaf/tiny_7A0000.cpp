// Translated C++20 unit: src/translated/leaf/tiny_7A0000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"

extern "C" int32_t mem_00B61230;
extern "C" int32_t mem_00B61228;
extern "C" int mem_00B61220;

// @name getGlobal_00B61230
// @summary Returns global int32 value from mem_00B61230.
extern "C" int32_t __cdecl fn_007AA830(void) {
    return mem_00B61230;
}
extern "C" int mem_00998398;

// @name getGlobal_00B61228
// @summary Returns global int32 value from mem_00B61228.
extern "C" int32_t __cdecl fn_007AA840(void) {
    return mem_00B61228;
}
extern "C" int mem_009983BC;
extern "C" int32_t mem_00B61248;
extern "C" int32_t mem_00B61240;
extern "C" int mem_00B61238;
extern "C" int mem_009983DC;
extern "C" int32_t mem_00B61260;
extern "C" int32_t mem_00B61258;
extern "C" int mem_00B61250;
extern "C" int mem_00998A0C;

// [0x007AA850] sub_007AA850 (6 bytes)
// @name getGlobalPtr_00B61220
// @summary Returns address of global mem_00B61220.
extern "C" void* __cdecl fn_007AA850(void) {
    return &mem_00B61220;
}

// [0x007AA860] sub_007AA860 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AA880 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AA860(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AA880(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007AB350] sub_007AB350 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AB370 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AB350(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AB370(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007AB370] sub_007AB370 (11 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00998398 and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_007AB370(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00998398;
    ext_00785430(self);
}

// [0x007ABBF0] sub_007ABBF0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007ABC10 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007ABBF0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007ABC10(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007ABC10] sub_007ABC10 (16 bytes)
// @name storeGlobalPtr_0x0
// @summary Stores address of mem_009983BC into field at offset +0x0.
extern "C" void __fastcall fn_007ABC10(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009983BC;
}

// [0x007ABC80] sub_007ABC80 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007ABCA0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007ABC80(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007ABCA0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007ABFE0] sub_007ABFE0 (6 bytes)
// @name getGlobal_00B61248
// @summary Returns global int32 value from mem_00B61248.
extern "C" int32_t __cdecl fn_007ABFE0(void) {
    return mem_00B61248;
}

// [0x007ABFF0] sub_007ABFF0 (6 bytes)
// @name getGlobal_00B61240
// @summary Returns global int32 value from mem_00B61240.
extern "C" int32_t __cdecl fn_007ABFF0(void) {
    return mem_00B61240;
}

// [0x007AC000] sub_007AC000 (6 bytes)
// @name getGlobalPtr_00B61238
// @summary Returns address of global mem_00B61238.
extern "C" void* __cdecl fn_007AC000(void) {
    return &mem_00B61238;
}

// [0x007AC010] sub_007AC010 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AC030 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AC010(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AC030(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007AC030] sub_007AC030 (16 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_009983DC and tail-calls base destructor sub_007AA880.
extern "C" void __fastcall fn_007AC030(void* self) {
    lift_field<void*>(self, 0x0) = &mem_009983DC;
    ext_007AA880(self);
}

// [0x007AC260] sub_007AC260 (6 bytes)
// @name getGlobal_00B61260
// @summary Returns global int32 value from mem_00B61260.
extern "C" int32_t __cdecl fn_007AC260(void) {
    return mem_00B61260;
}

// [0x007AC270] sub_007AC270 (6 bytes)
// @name getGlobal_00B61258
// @summary Returns global int32 value from mem_00B61258.
extern "C" int32_t __cdecl fn_007AC270(void) {
    return mem_00B61258;
}

// [0x007AC280] sub_007AC280 (6 bytes)
// @name getGlobalPtr_00B61250
// @summary Returns address of global mem_00B61250.
extern "C" void* __cdecl fn_007AC280(void) {
    return &mem_00B61250;
}

// [0x007AC290] sub_007AC290 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AC2B0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AC290(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AC2B0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007AE1D0] sub_007AE1D0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AE1F0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AE1D0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AE1F0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007AE1F0] sub_007AE1F0 (11 bytes)
// @name destructor
// @summary Destructor tail-call: restores vtable mem_00998A0C and tail-calls base destructor sub_00785430.
extern "C" void __fastcall fn_007AE1F0(void* self) {
    lift_field<void*>(self, 0x0) = &mem_00998A0C;
    ext_00785430(self);
}

// [0x007AEBC0] sub_007AEBC0 (30 bytes)
// @name scalarDeletingDestructor
// @summary MSVC scalar deleting destructor: calls sub_007AEBE0 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AEBC0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AEBE0(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

// [0x007ABBE0]
namespace lift_007ABBE0 {
extern uint32_t mem_009983BC;

// @name initVtable009983BC
// @summary Sets vtable pointer mem_009983BC at offset 0 of this and returns this
// @field Object +0x00 uint32_t vptr
void* __thiscall sub_007ABBE0(void* self) {
    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009983BC));
    return self;
}
} // namespace lift_007ABBE0

// [0x007AE0A0]
namespace lift_007AE0A0 {
// @name call_thunk_detachAndRelease
// @summary Sets ECX to global mem_00B616B8 and tail-calls ext_006B9D70.



extern uint8_t mem_00B616B8[];

extern void fn_007AE0A0(void) {
    (void)mem_00B616B8;
    ext_006B9D70(static_cast<void*>(nullptr));
}
} // namespace lift_007AE0A0

// [0x007AE0E0]
namespace lift_007AE0E0 {
extern uint8_t mem_00B61708[];

// @name tailCallWithGlobal_007AE0E0
// @summary Sets this pointer to global 0x00B61708 and tail-calls sub_006B9D70.
extern void fn_007AE0E0(void) {
    ext_006B9D70(mem_00B61708);
}
} // namespace lift_007AE0E0

// [0x007AE120]
namespace lift_007AE120 {
extern void* mem_00B61758;

// @name tailCallWithGlobal_007AE120
// @summary Sets ECX to global mem_00B61758 and tail-calls sub_006B9D70
extern void fn_007AE120(void) {
    (void)mem_00B61758;
    ext_006B9D70(static_cast<void*>(nullptr));
}
} // namespace lift_007AE120

// [0x007AE080] sub_007AE080 (10 bytes)
namespace lift_007AE080 {
// @name call_InitAndReturnSelf
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B616B8[];

extern void fn_007AE080(void) {
    (void)mem_00B616B8;
    ext_006B9D10(static_cast<void*>(nullptr));
}
} // namespace lift_007AE080

// [0x007AE0C0] sub_007AE0C0 (10 bytes)
namespace lift_007AE0C0 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B61708[];

extern void fn_007AE0C0(void) {
    (void)mem_00B61708;
    ext_006B9D10(static_cast<void*>(nullptr));
}
} // namespace lift_007AE0C0

// [0x007AE100] sub_007AE100 (10 bytes)
namespace lift_007AE100 {
// @name call_thunk_detachAndRelease
// @summary Auto-lifted identical-shape clone of 0x007AE0A0 (sub_007AE0A0).



extern uint8_t mem_00B61758[];

extern void fn_007AE100(void) {
    (void)mem_00B61758;
    ext_006B9D10(static_cast<void*>(nullptr));
}
} // namespace lift_007AE100

// [0x007AEEB0] sub_007AEEB0 (14 bytes)
namespace lift_007AEEB0 {
// @name getField60IfField58
// @summary Returns the DWORD at +0x60 when the DWORD at +0x58 is nonzero; otherwise returns 0.
// @field Unknown +0x58 DWORD field_58
// @field Unknown +0x60 DWORD field_60
DWORD fn_007AEEB0(void* self) {
    if (lift_field<DWORD>(self, 0x58) != 0) {
        return lift_field<DWORD>(self, 0x60);
    }
    return 0;
}
} // namespace lift_007AEEB0

// [0x007AEC60]
namespace lift_007AEC60 {
// @name clearFields58To60
// @summary Zeroes three dword fields (+0x58, +0x5c, +0x60) of the object passed in ECX.
// @field (unknown) +0x58 uint32_t field_0x58
// @field (unknown) +0x5c uint32_t field_0x5c
// @field (unknown) +0x60 uint32_t field_0x60

void sub_007AEC60(uint8_t* self) {
    auto* fields = reinterpret_cast<uint32_t*>(self);
    fields[0x58 / 4] = 0;
    fields[0x5c / 4] = 0;
    fields[0x60 / 4] = 0;
}
} // namespace lift_007AEC60

// [0x007A9BD0]
namespace lift_007A9BD0 {
// @name SetField06FromGlobal
// @summary Copies the low byte of global mem_00998070 into byte +0x06 of the object passed as the single stack argument.
// @field UnknownClass +0x06 uint8_t field_0x06

extern uint32_t mem_00998070;

void sub_007A9BD0(uint8_t* a1) {
    a1[0x06] = static_cast<uint8_t>(mem_00998070 & 0xFFu);
}
} // namespace lift_007A9BD0

// [0x007AEEF0] sub_007AEEF0 (22 bytes)
namespace lift_007AEEF0 {
// @name IsUnlimitedOrFieldAtLeastLimit
// @summary Returns 1 if field +0x58 is zero; otherwise returns 1 when field +0x60 >= field +0x5c (unsigned), else 0.
// @field (unknown) +0x58 DWORD field_0x58
// @field (unknown) +0x5c DWORD field_0x5c
// @field (unknown) +0x60 DWORD field_0x60
int fn_007AEEF0(void* self) {
    if (lift_field<DWORD>(self, 0x58) == 0) {
        return 1;
    }
    DWORD value = lift_field<DWORD>(self, 0x60);
    DWORD limit = lift_field<DWORD>(self, 0x5c);
    return value >= limit ? 1 : 0;
}
} // namespace lift_007AEEF0

// [0x007AEEC0] sub_007AEEC0 (24 bytes)
namespace lift_007AEEC0 {
// @name SetValueIfWithinMax
// @class (none; free function taking `this` in ecx, one stack argument)
// @summary If the enable flag at +0x58 is nonzero and the argument is <= the limit at +0x5C (signed), store the argument at +0x60.
// @field <ClassName> +0x58 int32_t enableFlag
// @field <ClassName> +0x5C int32_t maxLimit
// @field <ClassName> +0x60 int32_t value
void fn_007AEEC0(void* self, int32_t value) {
    if (lift_field<int32_t>(self, 0x58) == 0) {
        return;
    }
    if (value > lift_field<int32_t>(self, 0x5C)) {
        return;
    }
    lift_field<int32_t>(self, 0x60) = value;
}
} // namespace lift_007AEEC0

// [0x007AF620] sub_007AF620 (30 bytes)
namespace lift_007AF620 {
extern uint32_t mem_00AAFC28;  // .data u32 0x0079B070: cdecl callback pointer

// @name ForwardToCallbackWithArgPtr
// @summary If the global callback pointer is set, call it cdecl with (a1, a2, &a3) and return.
void fn_007AF620(uint32_t a1, uint32_t a2, uint32_t a3) {
    using Callback = void (__cdecl*)(uint32_t, uint32_t, uint32_t*);
    const uint32_t target = mem_00AAFC28;
    if (target != 0) {
        auto fn = reinterpret_cast<Callback>(static_cast<uintptr_t>(target));
        fn(a1, a2, &a3);
    }
}
} // namespace lift_007AF620

// [0x007AEEE0]
namespace lift_007AEEE0 {
// @name descriptiveName: IsNonZeroAt58
// @summary Returns 1 if the dword at this+0x58 is nonzero, otherwise 0.
// @field Unknown +0x58 uint32_t field_0x58

uint32_t sub_007AEEE0(const void* self) {
    const uint32_t value = lift_field<uint32_t>(self, 0x58);
    return value != 0 ? 1u : 0u;
}
} // namespace lift_007AEEE0

// [0x007AE130] sub_007AE130 (16 bytes)
namespace lift_007AE130 {
// Known callee 0x006E7460: sub_006E7460 (Getter returning int32_t field at offset +0x0.)
extern int mem_00B61758;

// @name SubobjectGetter_B61758
// @summary Forwards to the getter at 0x006E7460 with the global object at 0x00B61758 as `this`.
// (The caller's self argument is ignored: the asm overwrites ecx with the global address and tail-jumps.)
int32_t fn_007AE130([[maybe_unused]] void* self) {
    return ext_006E7460(static_cast<void*>(&mem_00B61758));
}
} // namespace lift_007AE130

// [0x007AEFF0] sub_007AEFF0 (31 bytes)
namespace lift_007AEFF0 {
// @name ByteSwap32InPlace
// @summary Reverses the four bytes at the given pointer in place (32-bit endian byte swap).
// @field (none) +0x00 uint8_t byte_0x00
// @field (none) +0x01 uint8_t byte_0x01
// @field (none) +0x02 uint8_t byte_0x02
// @field (none) +0x03 uint8_t byte_0x03
void __cdecl fn_007AEFF0(void* ptr) {
    auto* bytes = static_cast<uint8_t*>(ptr);
    const uint8_t b0 = bytes[0];
    const uint8_t b1 = bytes[1];
    const uint8_t b2 = bytes[2];
    const uint8_t b3 = bytes[3];
    bytes[0] = b3;
    bytes[1] = b2;
    bytes[2] = b1;
    bytes[3] = b0;
}
} // namespace lift_007AEFF0

// === Linkable C++20 entrypoints (Milestone 2) ===
int32_t ext_007AA830() { return ::fn_007AA830(); }
int32_t ext_007AA840() { return ::fn_007AA840(); }
void* ext_007AA850() { return ::fn_007AA850(); }
void* ext_007AA860(void* p0, int p1, unsigned int p2) { return ::fn_007AA860(p0, p1, p2); }
void* ext_007AB350(void* p0, int p1, unsigned int p2) { return ::fn_007AB350(p0, p1, p2); }
void ext_007AB370(void* p0) { ::fn_007AB370(p0); }
void* ext_007ABBF0(void* p0, int p1, unsigned int p2) { return ::fn_007ABBF0(p0, p1, p2); }
void ext_007ABC10(void* p0) { ::fn_007ABC10(p0); }
void* ext_007ABC80(void* p0, int p1, unsigned int p2) { return ::fn_007ABC80(p0, p1, p2); }
int32_t ext_007ABFE0() { return ::fn_007ABFE0(); }
int32_t ext_007ABFF0() { return ::fn_007ABFF0(); }
void* ext_007AC000() { return ::fn_007AC000(); }
void* ext_007AC010(void* p0, int p1, unsigned int p2) { return ::fn_007AC010(p0, p1, p2); }
void ext_007AC030(void* p0) { ::fn_007AC030(p0); }
int32_t ext_007AC260() { return ::fn_007AC260(); }
int32_t ext_007AC270() { return ::fn_007AC270(); }
void* ext_007AC280() { return ::fn_007AC280(); }
void* ext_007AC290(void* p0, int p1, unsigned int p2) { return ::fn_007AC290(p0, p1, p2); }
void* ext_007AE1D0(void* p0, int p1, unsigned int p2) { return ::fn_007AE1D0(p0, p1, p2); }
void ext_007AE1F0(void* p0) { ::fn_007AE1F0(p0); }
void* ext_007AEBC0(void* p0, int p1, unsigned int p2) { return ::fn_007AEBC0(p0, p1, p2); }
void ext_007AE0A0() { lift_007AE0A0::fn_007AE0A0(); }
void ext_007AE0E0() {  lift_007AE0E0::fn_007AE0E0(); }
void ext_007AE120() {  lift_007AE120::fn_007AE120(); }
void ext_007AE080() { lift_007AE080::fn_007AE080(); }
void ext_007AE0C0() { lift_007AE0C0::fn_007AE0C0(); }
void ext_007AE100() { lift_007AE100::fn_007AE100(); }
DWORD ext_007AEEB0(void* p0) { return lift_007AEEB0::fn_007AEEB0(p0); }
int ext_007AEEF0(void* p0) { return lift_007AEEF0::fn_007AEEF0(p0); }
void ext_007AEEC0(void* p0, int32_t p1) { lift_007AEEC0::fn_007AEEC0(p0, p1); }
void ext_007AF620(uint32_t p0, uint32_t p1, uint32_t p2) { lift_007AF620::fn_007AF620(p0, p1, p2); }
int32_t ext_007AE130(...) {  return static_cast<int32_t>(0); }
void ext_007AEFF0(void* p0) { lift_007AEFF0::fn_007AEFF0(p0); }
