// Translated C++20 unit: src/translated/leaf/decompiled_7A0000.cpp
#include "lift_compat.h"
#include <bit>
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <new>
#include <string>

extern "C" void __fastcall ext_007AD590(void* self); // SetVtableMaybeDestroy_009989F0
extern "C" void __cdecl ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764

// @summary MSVC scalar deleting destructor: calls sub_007AD590 and frees memory when (flags & 1) is set.
extern "C" void* __fastcall fn_007AD5C0(void* self, int edx_unused, unsigned int flags) {
    (void)edx_unused;
    ext_007AD590(self);
    if ((flags & 1u) != 0) {
        ext_006A5C5C(self);
    }
    return self;
}

namespace lift_007AA8F0 {
// @name Unknown::SetIndexedDwordIfInRange
// @class Unknown
// @summary Stores a dword into this->field_0xF0[index] when 0 < index < 0x12; otherwise does nothing. Callee pops 8 bytes (__thiscall-style, stdcall-like ret 8).
// @field Unknown +0xF0 int32_t field_0xF0 (indexed array base; element stride 4, indices 1..17)

struct Unknown {
    uint8_t pad_0000[0xF0];
    int32_t field_0xF0[18];
};

void Unknown_SetIndexedDwordIfInRange(Unknown* self, int32_t index, int32_t value) {
    if (index > 0 && index < 0x12) {
        self->field_0xF0[index] = value;
    }
}
} // namespace lift_007AA8F0

// [0x007AA910]
namespace lift_007AA910 {
// @name GetIndexedFieldF0
// @summary Returns the 32-bit slot at this+0xF0 + 4*index for index in [1, 17]; returns 0 otherwise.
// @field <unknown> +0xF0 uint32_t field_0xF0 (indexed array base, slots 0x00..0x11 at +0xF0..+0x128; index 0 never read)


uint32_t sub_007AA910(const uint8_t* self, int32_t index) {
    if (index > 0 && index < 0x12) {
        uint32_t value;
        __builtin_memcpy(&value, self + 0xF0 + static_cast<uintptr_t>(index) * 4, sizeof(value));
        return value;
    }
    return 0;
}
} // namespace lift_007AA910

// [0x007AA930]
namespace lift_007AA930 {
// @name Scene3dsImporter::SetByteSlot138
// @class Scene3dsImporter
// @summary Stores a byte at this->field_0x138[index] for 1 <= index < 0x12; other indices are ignored.
// @field Unknown +0x138 uint8_t field_0x138

void Unknown_SetByteSlot138(uint8_t* self, int32_t index, uint8_t value) {
    if (index > 0 && index < 0x12) {
        self[0x138 + index] = value;
    }
}
} // namespace lift_007AA930

// [0x007AF7E0] sub_007AF7E0 (23 bytes)
namespace lift_007AF7E0 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

// @name DispatchFirstDwordWithTag
// @summary Loads the first dword of the struct pointed to by arg1 and forwards it with constant tag 0x00AB11D8 to the optional dispatch hook; always returns 0.
// @field Unknown +0x00 uint32_t field_0x00
uint32_t fn_007AF7E0(void* self) {
    uint32_t value = lift_field<uint32_t>(self, 0x00);
    // Only two values are pushed in the original code; the third callee slot
    // holds the caller's return-address slot on the stack, which is not
    // reproducible in portable C++. 0 is passed here as a stand-in.
    ext_0079B140(value, 0x00AB11D8u, 0u);
    return 0;
}
} // namespace lift_007AF7E0

// [0x007AA970] sub_007AA970 (32 bytes)
namespace lift_007AA970 {
// @name Scene3dsImporter::SetIndexedDwordSlot194
// @class Scene3dsImporter
// @summary Stores a dword into slot `index` of the 0x194-based table when 0 < index < 0x12; otherwise does nothing. Callee pops 2 args (ret 8).
// @field Unknown +0x194 DWORD field_0x194[18]
void fn_007AA970(void* self, LONG index, DWORD value) {
    if (index > 0 && index < 0x12) {
        lift_field<DWORD>(self, 0x194 + static_cast<ptrdiff_t>(index) * 4) = value;
    }
}
} // namespace lift_007AA970

// [0x007AA950] sub_007AA950 (32 bytes)
namespace lift_007AA950 {
// @name Scene3dsImporter::SetIndexedDwordIfInRange_14C
// @class Scene3dsImporter
// @summary Stores a dword into this->field_0x14C[index] when 0 < index < 0x12; otherwise does nothing. Callee pops 8 bytes (ret 8).
// @field Unknown +0x14C int32_t field_0x14C (indexed array base; element stride 4, indices 1..17)
void Unknown_SetIndexedDwordIfInRange_14C(uint8_t* self, int32_t index, uint32_t value) {
    if (index > 0 && index < 0x12) {
        __builtin_memcpy(self + 0x14C + static_cast<uintptr_t>(index) * 4, &value, sizeof(value));
    }
}
} // namespace lift_007AA950

// [0x007AAA00]
namespace lift_007AAA00 {
// @name Scene3dsImporter::SetIndexedDwordSlot734
// @class Scene3dsImporter
// @summary Stores a dword into slot[index] of the dword array at +0x734 when 0 < index < 0x12; other indices are ignored. thiscall, 2 stack args, callee pops 8 bytes.
// @field Unknown +0x734 uint32_t field_0x734 (base of 18-entry dword array; element i at +0x734 + 4*i, valid i = 1..17)

struct Unknown;

// Equivalent to: if (index > 0 && index < 0x12) this->field_0x734[index] = value;
// ECX = this; stack: [esp+4] = index, [esp+8] = value; ret 8.
void __thiscall Unknown_SetIndexedDwordSlot734(Unknown* self, int index, uint32_t value)
{
    if (index > 0 && index < 0x12) {
        reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x734)[index] = value;
    }
}
} // namespace lift_007AAA00

// [0x007AEFD0]
namespace lift_007AEFD0 {
// @name SwapFirstTwoBytes
// @summary Swaps the byte at offset 0 and the byte at offset 1 of the buffer pointed to by the single stack argument (cdecl, no cleanup).
void sub_007AEFD0(uint8_t* p) {
    uint8_t first = p[0];
    uint8_t second = p[1];
    p[1] = first;
    p[0] = second;
}
} // namespace lift_007AEFD0

// [0x007AB720] sub_007AB720 (32 bytes)
namespace lift_007AB720 {
extern void ext_007857F0(void* self); // resetBoundsAt10

// @name ResetDoubleAndClearFlag_78
// @summary Sets the double at +0x78 to 1.0, clears the byte flag at +0x84, then tail-jumps to ext_007857F0 with the same this pointer.
// @field <Unknown> +0x78 double scale
// @field <Unknown> +0x84 BOOLEAN flag
void fn_007AB720(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // xor eax, eax / mov [ecx+0x78], eax : low dword of the double = 0
    // mov [ecx+0x7c], 0x3ff00000        : high dword = 0x3FF00000 -> IEEE-754 1.0
    const double one = 1.0;
    std::memcpy(base + 0x78, &one, sizeof(one));

    // mov [ecx+0x84], al : al is 0 (from the xor above)
    const BOOLEAN flag = 0;
    std::memcpy(base + 0x84, &flag, sizeof(flag));

    // jmp 0x7857f0 : tail call; the original also leaves eax = 0 at the jump.
    ext_007857F0(self);
}
} // namespace lift_007AB720

// [0x007AEC30]
namespace lift_007AEC30 {
// @name setFieldsAndClearFlag
// @summary Sets two 32-bit fields at +0x58 and +0x5C and clears +0x60 if the first argument is non-null.
// @field unknown +0x58 uint32_t field_0x58
// @field unknown +0x5C uint32_t field_0x5C
// @field unknown +0x60 uint32_t field_0x60

bool __thiscall sub_007AEC30(void* self, uint32_t arg1, uint32_t arg2) {
    if (arg1 == 0) {
        return false;
    }
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<uint32_t*>(obj + 0x58) = arg1;
    *reinterpret_cast<uint32_t*>(obj + 0x5C) = arg2;
    *reinterpret_cast<uint32_t*>(obj + 0x60) = 0;
    return true;
}
} // namespace lift_007AEC30

// [0x007A5EF0]
namespace lift_007A5EF0 {
extern uint32_t mem_009251D8; // "&|b"

// @name safeFreeAndNull
// @summary Frees the buffer pointed to by *p (if non-null) via CRT free and nulls *p; no-op if p is null.
void __cdecl fn_007A5EF0(void** p) {
    using FreeFn = void(__cdecl*)(void*);
    FreeFn crt_free = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));

    if (p == nullptr) {
        return;
    }
    void* buf = *p;
    if (buf != nullptr) {
        crt_free(buf);
    }
    *p = nullptr;
}
} // namespace lift_007A5EF0

// [0x007AF010] sub_007AF010 (48 bytes)
namespace lift_007AF010 {
// @name swapBytePairsInBuffer
// @summary Swaps the two bytes of each 16-bit pair in a buffer, for `count` pairs (cdecl, args: buffer, count).
void fn_007AF010(uint8_t* buffer, uint32_t count) {
    // Loop runs `count` times; each iteration swaps buffer[i] and buffer[i+1], then advances by 2.
    // A zero count returns immediately.
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* p = buffer + static_cast<size_t>(i) * 2;
        uint8_t first = p[0];
        p[0] = p[1];
        p[1] = first;
    }
}
} // namespace lift_007AF010

// [0x007AF4C0] sub_007AF4C0 (50 bytes)
namespace lift_007AF4C0 {
// @name compareKeyPairThenSignedField
// @summary Three-way style compare of two objects: unsigned key at +0x00 first, then signed value at +0x08 on tie; returns -1 or 1 (never 0).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 int32_t field_0x08
static uint32_t readU32At(const void* obj, std::size_t off) {
    uint32_t v = 0;
    std::memcpy(&v, static_cast<const uint8_t*>(obj) + off, sizeof(v));
    return v;
}

static int32_t readS32At(const void* obj, std::size_t off) {
    int32_t v = 0;
    std::memcpy(&v, static_cast<const uint8_t*>(obj) + off, sizeof(v));
    return v;
}

int32_t fn_007AF4C0(void** a, void** b) {
    const void* objA = *a;
    const void* objB = *b;

    uint32_t keyA = readU32At(objA, 0x00);
    uint32_t keyB = readU32At(objB, 0x00);
    if (keyA != keyB) {
        return (keyA < keyB) ? -1 : 1;
    }

    int32_t valA = readS32At(objA, 0x08);
    int32_t valB = readS32At(objB, 0x08);
    return (valB >= valA) ? 1 : -1;
}
} // namespace lift_007AF4C0

// [0x007ABD00]
namespace lift_007ABD00 {
// @name ReleaseBufferItems
// @class Buffer
// @summary Walks the item array of the Buffer at this+0x04 from the last index down, calls ext_00772040 and ext_006A5C5C on each non-null item, then releases the Buffer.
// @field Buffer +0x00 uint32_t count
// @field Buffer +0x10 void** items

extern void ext_00772040(void* self); // FbxImporter::thunk_thunk_detachAndRelease
extern void ext_006A5C5C(void* item); // thunk_MFC80_ord_764
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

void fn_007ABD00(void* ecx) {
    uint8_t* buf = reinterpret_cast<uint8_t*>(ecx) + 0x04;

    uint32_t n = *reinterpret_cast<uint32_t*>(buf + 0x00);
    if (n != 0) {
        do {
            --n;
            void** items = *reinterpret_cast<void***>(buf + 0x10);
            void* item = items[n];
            if (item != nullptr) {
                ext_00772040(item);
                ext_006A5C5C(item);
            }
        } while (n != 0);
    }

    ext_006D2250(buf);
}
} // namespace lift_007ABD00

// [0x007AA7F0]
namespace lift_007AA7F0 {
// @name scalarDeletingDtor
// @summary Returns true if the argument matches any of four global sentinel values; otherwise returns whether it equals the fourth global.
// @field mem_00B61230 (global) used as comparison value 1
// @field mem_00B60F58 (global) used as comparison value 2
// @field mem_00B5EB78 (global) used as comparison value 3
// @field mem_00B5E400 (global) used as comparison value 4 (result is equality)

extern uint32_t mem_00B61230;
extern uint32_t mem_00B60F58;
extern uint32_t mem_00B5EB78;
extern uint32_t mem_00B5E400;

bool sub_007AA7F0(uint32_t arg) {
    if (arg == mem_00B61230) return true;
    if (arg == mem_00B60F58) return true;
    if (arg == mem_00B5EB78) return true;
    return arg == mem_00B5E400;
}
} // namespace lift_007AA7F0

// [0x007AA3D0] sub_007AA3D0 (64 bytes)
namespace lift_007AA3D0 {
// @name descriptiveName: ClassifyDoubleIndirectTag
// @summary Follows a double pointer to a 32-bit tag and maps known tags to codes 3, 1, 2 (else 0); returns 0 on any null pointer.
// @field none (raw double-pointer dereference, no named struct layout)
int32_t fn_007AA3D0(const void* const* pp) {
    if (pp == nullptr) {
        return 0;
    }
    const uint32_t* p = static_cast<const uint32_t*>(*pp);
    if (p == nullptr) {
        return 0;
    }
    const uint32_t tag = *p;
    if (tag == 0x3DAAu) {
        return 3;
    }
    if (tag == 0x4D4Du) {
        return 1;
    }
    if (tag == 0xC23Du) {
        return 2;
    }
    return 0;
}
} // namespace lift_007AA3D0

// [0x007AF040]
namespace lift_007AF040 {
// @name ByteSwapDwordArray
// @summary Reverses the byte order of each 32-bit word in an array of `count` dwords, in place.
void ByteSwapDwordArray(uint8_t* data, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* p = data + static_cast<size_t>(i) * 4;
        uint8_t b0 = p[0];
        uint8_t b1 = p[1];
        uint8_t b2 = p[2];
        uint8_t b3 = p[3];
        p[0] = b3;
        p[1] = b2;
        p[2] = b1;
        p[3] = b0;
    }
}
} // namespace lift_007AF040

// [0x007AF200]
namespace lift_007AF200 {
// @name ComputeRowByteCount
// @summary Returns byte count (bits rounded up to bytes) of a row from fields at +0x30/+0x40, optionally scaled by +0x4e when the mode at +0x72 equals 1; returns 0 if +0x34 or +0x30 is zero.
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x40 uint16_t field_0x40
// @field Unknown +0x4e uint16_t field_0x4e
// @field Unknown +0x72 uint16_t field_0x72

uint32_t fn_007AF200(const void* self) {
    if (lift_field<uint32_t>(self, 0x34) == 0) {
        return 0;
    }
    const uint32_t count = lift_field<uint32_t>(self, 0x30);
    if (count == 0) {
        return 0;
    }
    uint32_t bits = static_cast<uint32_t>(lift_field<uint16_t>(self, 0x40)) * count;
    if (lift_field<uint16_t>(self, 0x72) == 1) {
        bits *= static_cast<uint32_t>(lift_field<uint16_t>(self, 0x4e));
    }
    return (bits + 7) >> 3;
}
} // namespace lift_007AF200

// [0x007AAB30] sub_007AAB30 (64 bytes)
namespace lift_007AAB30 {
// MSVCR80!free, called through its import-address-table slot.
extern void(__cdecl* mem_009251D8)(void* ptr); // "&|b"

// @name ReleaseDoubleIndirectBuffer
// @summary Frees the buffer referenced by **self, then frees *self and nulls both slots.
// @field Unknown +0x00 void* field_0x00
void fn_007AAB30(void* self) {
    void** outer = static_cast<void**>(self);
    if (outer == nullptr) {
        return;
    }

    void** inner = static_cast<void**>(*outer);
    void* buffer = *inner;
    if (buffer != nullptr) {
        mem_009251D8(buffer);
        *inner = nullptr;
    }

    mem_009251D8(*outer);
    *outer = nullptr;
}
} // namespace lift_007AAB30

// [0x007AF080]
namespace lift_007AF080 {
// @name SwapDwordPairs
// @summary Byte-swaps the 32-bit words of `count` dword pairs in place, after byte-swapping 2*count dwords via ext_007AF040.

void ext_007AF040(uint8_t* data, uint32_t count);

void SwapDwordPairs(uint8_t* data, uint32_t count) {
    ext_007AF040(data, count * 2);

    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* p = data + static_cast<size_t>(i) * 8;
        uint32_t a;
        uint32_t b;
        std::memcpy(&a, p, 4);
        std::memcpy(&b, p + 4, 4);
        std::memcpy(p, &b, 4);
        std::memcpy(p + 4, &a, 4);
    }
}
} // namespace lift_007AF080

// [0x007AF310]
namespace lift_007AF310 {
// @name clampAndAlignDimensions
// @summary Clamps two integer pointers to 256 if less than 1, then aligns each up to a 16-byte/pixel boundary.
void __cdecl sub_007AF310(uint32_t /*unused*/, int32_t* a2, int32_t* a3) {
    if (*a2 < 1) {
        *a2 = 0x100;
    }
    if (*a3 < 1) {
        *a3 = 0x100;
    }
    uint32_t v1 = static_cast<uint32_t>(*a2);
    if ((v1 & 0xfu) != 0) {
        *a2 = static_cast<int32_t>(((v1 + 0xfu) >> 4) << 4);
    }
    uint32_t v2 = static_cast<uint32_t>(*a3);
    if ((v2 & 0xfu) != 0) {
        *a3 = static_cast<int32_t>(((v2 + 0xfu) >> 4) << 4);
    }
}
} // namespace lift_007AF310

// [0x007ABF90] sub_007ABF90 (70 bytes)
namespace lift_007ABF90 {
// @name isSentinelValue
// @summary Auto-lifted identical-shape clone of 0x0079F2E0 (sub_0079F2E0 (descriptiveName: IsAnyKnownValue)).
extern DWORD mem_00B61248;
extern DWORD mem_00B61230;
extern DWORD mem_00B60F58;
extern DWORD mem_00B5EB78;
extern DWORD mem_00B5E400;

// (no class; no struct field offsets accessed)
BOOLEAN __stdcall fn_007ABF90(DWORD value) {
    return static_cast<BOOLEAN>(
        value == mem_00B61248 ||
        value == mem_00B61230 ||
        value == mem_00B60F58 ||
        value == mem_00B5EB78 ||
        value == mem_00B5E400);
}
} // namespace lift_007ABF90

// [0x007AC210] sub_007AC210 (70 bytes)
namespace lift_007AC210 {
// @name isSentinelValue
// @summary Auto-lifted identical-shape clone of 0x0079F2E0 (sub_0079F2E0 (descriptiveName: IsAnyKnownValue)).
extern DWORD mem_00B61260;
extern DWORD mem_00B61230;
extern DWORD mem_00B60F58;
extern DWORD mem_00B5EB78;
extern DWORD mem_00B5E400;

// (no class; no struct field offsets accessed)
BOOLEAN __stdcall fn_007AC210(DWORD value) {
    return static_cast<BOOLEAN>(
        value == mem_00B61260 ||
        value == mem_00B61230 ||
        value == mem_00B60F58 ||
        value == mem_00B5EB78 ||
        value == mem_00B5E400);
}
} // namespace lift_007AC210

// [0x007AEF80] sub_007AEF80 (74 bytes)
namespace lift_007AEF80 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// Called thiscall-style: ecx = object pointer, one stack argument (0 or -1).
extern void ext_006B9D70(void* thisPtr, int32_t arg); // FbxImporter::thunk_detachAndRelease

// @name ScopedGuardPair_007AEF80
// @summary Runs two guarded calls on stack-local scope objects (state 0, then -1) and returns FALSE; the SEH frame setup and teardown from the original is omitted.
// @field none (no accesses through self)
void fn_007AEF80(void* self) {
    (void)self;

    // Stack-local scope objects (original: esp+0x10 and esp+0x5C). Sizes are not
    // recovered from the disassembly; only their addresses are used here.
    alignas(8) uint8_t scopeA[0x4C] = {};
    alignas(8) uint8_t scopeB[0x20] = {};

    // First guarded call: state 0 (original: [esp+8] = 0).
    ext_006B9D70(scopeA, 0);

    // Second guarded call: state -1 (original: [esp+8] = 0xFFFFFFFF).
    ext_006B9D70(scopeB, -1);

    // Original returns al = 0 with ret 0x98 (callee pops 0x98 bytes of arguments).
    return;
}
} // namespace lift_007AEF80

// [0x007AC510] sub_007AC510 (75 bytes)
namespace lift_007AC510 {
// Callee 0x007AA910: GetIndexedFieldF0 (returns the 32-bit slot at self+0xF0 + 4*index, or 0 if index is outside [1, 17]).
extern uint32_t ext_007AA910(const void* self, int32_t index); // GetIndexedFieldF0

// @name StateFromIndexedF0Slot6_007AC510
// @class ObjLoader
// @summary Reads the F0 slot at index 6 and maps it to a state value (0->0, 1->2, 2->1) stored at +0x7D4 and returned; other values leave +0x7D4 unchanged and return it.
// @field Unknown +0x7D4 uint32_t field_0x7d4
uint32_t fn_007AC510(void* self) {
    const uint32_t v = ext_007AA910(self, 6);
    if (v == 0) {
        lift_field<uint32_t>(self, 0x7D4) = 0;
    } else if (v == 1) {
        lift_field<uint32_t>(self, 0x7D4) = 2;
    } else if (v == 2) {
        lift_field<uint32_t>(self, 0x7D4) = 1;
    }
    return lift_field<uint32_t>(self, 0x7D4);
}
} // namespace lift_007AC510

// [0x007AEE00] sub_007AEE00 (77 bytes)
namespace lift_007AEE00 {
// @name AppendClampedBytes_007AEE00
// @summary Copies min(count, remaining) bytes from src into the buffer at the write cursor and advances the cursor; returns bytes copied (0 if src or buffer is null).
// @field Unknown +0x58 DWORD buffer
// @field Unknown +0x5c DWORD capacity_end
// @field Unknown +0x60 DWORD cursor
DWORD fn_007AEE00(void* self, const void* src, DWORD count) {
    auto* base = static_cast<unsigned char*>(self);

    if (src == nullptr) {
        return 0;
    }

    DWORD buffer = *reinterpret_cast<DWORD*>(base + 0x58);
    if (buffer == 0) {
        return 0;
    }

    DWORD capacity_end = *reinterpret_cast<DWORD*>(base + 0x5c);
    DWORD cursor = *reinterpret_cast<DWORD*>(base + 0x60);
    DWORD remaining = capacity_end - cursor;

    DWORD n = (count > remaining) ? remaining : count;

    void* dst = reinterpret_cast<void*>(static_cast<uintptr_t>(buffer) + cursor);
    std::memcpy(dst, src, n);

    *reinterpret_cast<DWORD*>(base + 0x60) = cursor + n;
    return n;
}
} // namespace lift_007AEE00

// [0x007AF8F0] sub_007AF8F0 (80 bytes)
namespace lift_007AF8F0 {
extern uint8_t* mem_00B61C18;   // head of singly linked node list
extern uint8_t  mem_00AB1870[]; // static 12-byte-stride entry table

// @name FindRecordByKey16
// @summary Looks up a 16-bit key in the node list first, then the static table; returns the match or null.
// @field ListNode +0x00 uint8_t* field_0x00
// @field ListNode +0x04 uint8_t* field_0x04
// @field Record +0x04 uint16_t field_0x04
// @field TableEntry +0x00 uint32_t field_0x00
// @field TableEntry +0x04 uint16_t field_0x04
uint8_t* fn_007AF8F0(uint16_t key) {
    // Pass 1: walk the linked node list; each node points at a record whose +4 word is the key.
    uint8_t* node = mem_00B61C18;
    while (node != nullptr) {
        uint8_t* record = *reinterpret_cast<uint8_t**>(node + 4);
        if (lift_field<uint16_t>(record, 4) == key) {
            return record;
        }
        node = *reinterpret_cast<uint8_t**>(node);
    }

    // Pass 2: scan the static table. An empty table (first dword == 0) yields null.
    uint8_t* entry = mem_00AB1870;
    if (lift_field<uint32_t>(entry, 0) == 0) {
        return nullptr;
    }
    for (;;) {
        if (lift_field<uint16_t>(entry, 4) == key) {
            return entry;
        }
        uint32_t next = lift_field<uint32_t>(entry, 12);
        entry += 12;
        if (next == 0) {
            break;
        }
    }
    return nullptr;
}
} // namespace lift_007AF8F0

// [0x007AF750] sub_007AF750 (79 bytes)
namespace lift_007AF750 {
// Known callee 0x007AF8F0: ext_007AF8F0 (Looks up a 16-bit key in the node list first, then the static table; returns the match or null.)
extern uint8_t* ext_007AF8F0(uint16_t key); // FindRecordByKey16
// Known callee 0x0079B140: ext_0079B140 (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
// The original pushes four dwords (a1, a2, a3, and the caller's arg3) before calling, so the fourth is passed through.
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name DispatchRecordByKey16
// @summary Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint16_t field_0x44
int32_t fn_007AF750(void* self, uint32_t arg2, uint32_t arg3) {
    (void)arg2;

    const uint16_t key = lift_field<uint16_t>(self, 0x44);
    const uint32_t a1 = lift_field<uint32_t>(self, 0x00);
    uint8_t* rec = ext_007AF8F0(key);

    if (rec != nullptr) {
        const uint32_t recValue = lift_field<uint32_t>(rec, 0);
        ext_0079B140(a1, 0x00AB11B4u, recValue, arg3);
    } else {
        ext_0079B140(a1, 0x00AB117Cu, static_cast<uint32_t>(key), arg3);
    }

    return -1;
}
} // namespace lift_007AF750

// [0x007AF730] sub_007AF730 (19 bytes)
namespace lift_007AF730 {
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007AF750(void* self, uint32_t key); // DispatchRecordByKey16

// @name ForwardDispatchRecordByKey16Const
// @summary Forwards its first argument and the constant key 0x00AB10C4 to DispatchRecordByKey16 and returns that result.
int32_t fn_007AF730(void* self) {
    return ext_007AF750(self, 0x00AB10C4u);
}
} // namespace lift_007AF730

// [0x007AF7A0] sub_007AF7A0 (19 bytes)
namespace lift_007AF7A0 {
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The original caller pushes only two arguments (self, 0x00AAFCCC); the callee's third slot is not written here.
extern int32_t ext_007AF750(void* self, uint32_t arg2); // DispatchRecordByKey16

// @name Unknown (optional)::DispatchRecordByKey16Wrapper
// @class Unknown (optional)
// @summary Forwards its first argument and the constant 0x00AAFCCC to DispatchRecordByKey16 and returns that result (always -1).
// @field none (this function accesses no fields directly)
int32_t fn_007AF7A0(void* self) {
    return ext_007AF750(self, 0x00AAFCCCu);
}
} // namespace lift_007AF7A0

// [0x007AF640] sub_007AF640 (19 bytes)
namespace lift_007AF640 {
// @name ForwardDispatchRecordByKey16Const
// @summary Auto-lifted identical-shape clone of 0x007AF730 (ForwardDispatchRecordByKey16Const).
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007AF660(void* self, uint32_t key); // ProcessKeyedRecordByName

int32_t fn_007AF640(void* self) {
    return ext_007AF660(self, 0x00AB10C4u);
}
} // namespace lift_007AF640

// [0x007AF6F0] sub_007AF6F0 (19 bytes)
namespace lift_007AF6F0 {
// @name ForwardDispatchRecordByKey16Const
// @summary Auto-lifted identical-shape clone of 0x007AF730 (ForwardDispatchRecordByKey16Const).
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007AF660(void* self, uint32_t key); // ProcessKeyedRecordByName

int32_t fn_007AF6F0(void* self) {
    return ext_007AF660(self, 0xAAFCCCu);
}
} // namespace lift_007AF6F0

// [0x007AEE50] sub_007AEE50 (83 bytes)
namespace lift_007AEE50 {
// @name SetClampedOffset_007AEE50
// @class <ClassName> (unknown; member taking `this` in ECX)
// @summary Updates the field at +0x60 from mode/value, clamped to the limit at +0x5C; no-op when the gate at +0x58 is zero.
// @field <ClassName> +0x58 int32_t field_0x58
// @field <ClassName> +0x5C int32_t field_0x5C
// @field <ClassName> +0x60 int32_t field_0x60
void fn_007AEE50(void* self, int32_t mode, int32_t value) {
    if (lift_field<int32_t>(self, 0x58) == 0) {
        return;
    }

    // Wrapping add/sub to match the 32-bit hardware semantics without signed-overflow UB.
    int32_t v = 0;
    bool checkNegative = true;
    switch (mode) {
    case 0:
        v = value;
        break;
    case 1:
        v = static_cast<int32_t>(static_cast<uint32_t>(lift_field<int32_t>(self, 0x60)) +
                                 static_cast<uint32_t>(value));
        break;
    case 2:
        v = static_cast<int32_t>(static_cast<uint32_t>(lift_field<int32_t>(self, 0x5C)) -
                                 static_cast<uint32_t>(value));
        break;
    default:
        v = 0;
        checkNegative = false;
        break;
    }

    if (checkNegative && v < 0) {
        lift_field<int32_t>(self, 0x60) = 0;
        return;
    }

    const int32_t limit = lift_field<int32_t>(self, 0x5C);
    lift_field<int32_t>(self, 0x60) = (v <= limit) ? v : limit;
}
} // namespace lift_007AEE50

// [0x007ABE70] sub_007ABE70 (87 bytes)
namespace lift_007ABE70 {
// @name AllocAndInitUnknown
// @summary Auto-lifted identical-shape clone of 0x00706DD0 (AllocAndInitUnknown_00706DD0).
extern void* ext_006A5C62(size_t size); // thunk_MFC80_ord_762
extern void* ext_007ABC20(void* self); // constructBaseWithMember

extern void* fn_007ABE70(void) {
    void* obj = ext_006A5C62(0x1C);
    if (obj != nullptr) {
        return ext_007ABC20(obj);
    }
    return nullptr;
}
} // namespace lift_007ABE70

// [0x007ABC20]
namespace lift_007ABC20 {
// @name constructBaseWithMember
// @summary Constructor that initializes base, a 20-byte member at +0x04, an inline pointer at +0x18, and sets vtable mem_009983CC.
// @field unknown +0x00 uint32_t vtable
// @field unknown +0x04 uint8_t[20] field_0x04
// @field unknown +0x14 uint8_t[4] field_0x14
// @field unknown +0x18 uint32_t field_0x18


extern uint32_t mem_009983CC;
extern void* ext_007ABBE0(void* self); // initVtable009983BC
extern uint32_t ext_006D2130(uint32_t self, int32_t arg1, uint32_t arg2); // InitClampedMin1

void* __thiscall sub_007ABC20(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    ext_007ABBE0(self);
    uint8_t* member = p + 0x04;
    ext_006D2130(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(member)), 0x10, 0x4);
    *reinterpret_cast<uint32_t*>(member + 0x14) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(member + 0x10));
    *reinterpret_cast<uint32_t*>(p) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_009983CC));
    return self;
}
} // namespace lift_007ABC20

// [0x007AEC70]
namespace lift_007AEC70 {
// @name MemoryReader::readBytes
// @class MemoryReader
// @summary Reads up to size bytes from an in-memory buffer into dst, advancing the read offset
// @field MemoryReader +0x58 uint32_t field_0x58
// @field MemoryReader +0x5c uint32_t field_0x5c
// @field MemoryReader +0x60 uint32_t field_0x60


uint32_t __thiscall sub_007AEC70(void* self, void* dst, uint32_t size, uint8_t failIfShort) {
    if (!dst) {
        return 0;
    }

    auto* base = static_cast<uint8_t*>(self);
    uint32_t buf = *reinterpret_cast<const uint32_t*>(base + 0x58);
    if (!buf) {
        return 0;
    }

    uint32_t offset = *reinterpret_cast<const uint32_t*>(base + 0x60);
    uint32_t total = *reinterpret_cast<const uint32_t*>(base + 0x5c);
    uint32_t remaining = total - offset;

    uint32_t toCopy = remaining;
    if (size <= remaining) {
        toCopy = size;
    } else if (failIfShort != 0) {
        return 0;
    }

    std::memcpy(dst, reinterpret_cast<const void*>(static_cast<uintptr_t>(buf + offset)), toCopy);
    *reinterpret_cast<uint32_t*>(base + 0x60) = offset + toCopy;
    return toCopy;
}
} // namespace lift_007AEC70

// [0x007AED60]
namespace lift_007AED60 {
// @name MemoryReader::readUInt32
// @class MemoryReader
// @summary Reads a 32-bit unsigned integer from an in-memory buffer into dst
extern uint32_t __thiscall ext_007AEC70(void* self, void* dst, uint32_t size, uint8_t failIfShort); // MemoryReader::readBytes

uint32_t __thiscall sub_007AED60(void* self, uint32_t* dst, uint8_t swapEndian) {
    if (!ext_007AEC70(self, dst, 4, 1)) {
        return 0;
    }
    (void)swapEndian;
    return *dst;
}
} // namespace lift_007AED60

// [0x007AEDA0]
namespace lift_007AEDA0 {
// @name MemoryReader::readUInt16
// @class MemoryReader
// @summary Reads a 16-bit unsigned integer from the memory reader into dst and returns it, or 0 on failure.


extern uint32_t __thiscall ext_007AEC70(void* self, void* dst, uint32_t size, uint8_t failIfShort); // MemoryReader::readBytes

uint16_t __thiscall sub_007AEDA0(void* self, uint16_t* dst, uint8_t swapEndian) {
    (void)swapEndian;
    if (ext_007AEC70(self, dst, 2, 1) == 0) {
        return 0;
    }
    return *dst;
}
} // namespace lift_007AEDA0

// [0x007AECD0]
namespace lift_007AECD0 {
// @name MemoryReader::readBytesAllowShort
// @class MemoryReader
// @summary Reads up to size bytes from an in-memory buffer into dst without failing on short read

extern uint32_t ext_007AEC70(void* self, void* dst, uint32_t size, uint8_t failIfShort); // MemoryReader::readBytes

uint32_t sub_007AECD0(void* self, void* dst, uint32_t size) {
    return ext_007AEC70(self, dst, size, 0);
}
} // namespace lift_007AECD0

// [0x007AECF0] sub_007AECF0 (101 bytes)
namespace lift_007AECF0 {
// @name TextReader::ReadLine
// @class TextReader
// @summary Copies up to maxCount-1 bytes from the read position into dst, stopping after a '\n' (kept), NUL-terminates, advances the read position; returns dst, or nullptr if dst is null or the buffer is unset.
// @field TextReader +0x58 char* buffer
// @field TextReader +0x5c uint32_t size
// @field TextReader +0x60 uint32_t pos
char* fn_007AECF0(void* self, char* dst, uint32_t maxCount) {
    if (dst == nullptr) {
        return nullptr;
    }
    char* buffer = lift_field<char*>(self, 0x58);
    if (buffer == nullptr) {
        return nullptr;
    }

    const uint32_t size = lift_field<uint32_t>(self, 0x5c);
    const uint32_t pos = lift_field<uint32_t>(self, 0x60);
    const uint32_t remaining = size - pos;
    const uint32_t limit = maxCount - 1;
    const char* src = buffer + pos;

    uint32_t count = 0;
    if (limit != 0) {
        while (count < remaining) {
            const char c = src[count];
            dst[count] = c;
            if (c == '\n') {
                ++count;
                break;
            }
            ++count;
            if (count >= limit) {
                break;
            }
        }
    }

    dst[count] = '\0';
    lift_field<uint32_t>(self, 0x60) = pos + count;
    return dst;
}
} // namespace lift_007AECF0

// [0x007A1940]
namespace lift_007A1940 {
// @name freeStructWithBuffers
// @summary Frees four optional buffer fields (+0x30, +0x34, +0x40, +0x44) and the struct itself, then nulls the pointer.
// @field Struct +0x30 void* field_0x30
// @field Struct +0x34 void* field_0x34
// @field Struct +0x40 void* field_0x40
// @field Struct +0x44 void* field_0x44

extern void (*mem_009251D8)(void*); // "&|b"

void sub_007A1940(uint32_t* pPtr) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(*pPtr);
    if (!obj) {
        return;
    }

    auto free_fn = mem_009251D8;
    const uint32_t offsets[] = { 0x30, 0x34, 0x40, 0x44 };
    for (uint32_t off : offsets) {
        void* buf = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*pPtr) + off);
        if (buf) {
            free_fn(buf);
        }
    }

    free_fn(reinterpret_cast<void*>(*pPtr));
    *pPtr = 0;
}
} // namespace lift_007A1940

// [0x007ABCA0]
namespace lift_007ABCA0 {
// @name Export3DS::~Export3DS
// @class Export3DS
// @summary Destroys the object by setting its vtable, releasing buffer items at +0x4, destroying the member at +0x4, and calling the base destructor.
// @field unknown +0x00 void* vftable
// @field unknown +0x04 uint8_t field_0x04


extern uint8_t mem_009983CC[];

extern void __fastcall ext_007ABD00(void* self); // ReleaseBufferItems
extern void __fastcall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern void __fastcall ext_007ABC10(void* self); // storeGlobalPtr_0x0

extern void __fastcall fn_007ABCA0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    *reinterpret_cast<void**>(obj + 0x00) = static_cast<void*>(mem_009983CC);
    ext_007ABD00(obj);
    ext_006D2160(obj + 0x04);
    ext_007ABC10(obj);
}
} // namespace lift_007ABCA0

// [0x007AF580]
namespace lift_007AF580 {
// @name findCachedEntryByKeys
// @summary Searches a pointer array at +0x214 (count at +0x218) for an entry matching key1 at +0x0 and optional key2 at +0x8, caching the result in mem_00B61C14.
// @field Entry +0x00 uint32_t field_0x00
// @field Entry +0x08 uint32_t field_0x08
// @field Container +0x214 uint32_t* field_0x214
// @field Container +0x218 int32_t field_0x218


extern uint32_t mem_00B61C14;

uint32_t __cdecl sub_007AF580(uint32_t self, uint32_t key1, uint32_t key2) {
    uint32_t cached = mem_00B61C14;
    if (cached != 0 && *(uint32_t*)(uintptr_t)cached == key1) {
        if (key2 == 0 || *(uint32_t*)((uintptr_t)cached + 0x8) == key2) {
            return cached;
        }
    }

    int32_t count = *(int32_t*)((uintptr_t)self + 0x218);
    if (count <= 0) {
        return 0;
    }

    uint32_t* items = *(uint32_t**)((uintptr_t)self + 0x214);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t item = items[i];
        if (*(uint32_t*)(uintptr_t)item == key1) {
            if (key2 == 0 || *(uint32_t*)((uintptr_t)item + 0x8) == key2) {
                mem_00B61C14 = item;
                return item;
            }
        }
    }

    return 0;
}
} // namespace lift_007AF580

// [0x007AE3C0]
namespace lift_007AE3C0 {
// @name collectAndForwardIds
// @summary Collects int32_t values from elements of a container via vtable calls and forwards the array to self's vtable+0x14 method.


extern int32_t __fastcall ext_006DEEC0(void* self); // getField_0x38

extern void __fastcall fn_007AE3C0(void* self, void* /*edx*/, void* container, int32_t /*unused*/) {
    int32_t buf[20];
    void** containerVtbl = *reinterpret_cast<void***>(container);
    auto getCount = reinterpret_cast<int32_t(__thiscall*)(void*)>(containerVtbl[0x14 / 4]);
    int32_t count = getCount(container);

    if (count > 0) {
        auto getItem = reinterpret_cast<void*(__thiscall*)(void*, int32_t)>(containerVtbl[0x18 / 4]);
        for (int32_t i = 0; i < count; ++i) {
            void* item = getItem(container, i);
            buf[i] = ext_006DEEC0(item);
        }
    }

    void** selfVtbl = *reinterpret_cast<void***>(self);
    auto processIds = reinterpret_cast<void(__thiscall*)(void*, int32_t*, int32_t)>(selfVtbl[0x14 / 4]);
    processIds(self, buf, count);
}
} // namespace lift_007AE3C0

// [0x007AEBA0]
namespace lift_007AEBA0 {
// @name Unknown_007AEBA0
// @summary Constructor: runs the embedded-subobject init via ext_007831E0, sets the vtable to 0x00998A30, zeroes the fields at +0x58/+0x5C/+0x60, and returns this.
// @field Unknown_007AEBA0 +0x00 void* __vftable vtable
// @field Unknown_007AEBA0 +0x58 uint32_t field_0x58
// @field Unknown_007AEBA0 +0x5C uint32_t field_0x5C
// @field Unknown_007AEBA0 +0x60 uint32_t field_0x60


extern void* __fastcall ext_007831E0(void* ecx); // AssetExporter::Unknown_007831E0

extern void* __fastcall fn_007AEBA0(void* ecx) {
    uint8_t* self = static_cast<uint8_t*>(ecx);
    ext_007831E0(ecx);

    uint32_t zero = 0;
    *reinterpret_cast<uint32_t*>(self + 0x00) = 0x00998A30;
    *reinterpret_cast<uint32_t*>(self + 0x58) = zero;
    *reinterpret_cast<uint32_t*>(self + 0x5C) = zero;
    *reinterpret_cast<uint32_t*>(self + 0x60) = zero;
    return self;
}
} // namespace lift_007AEBA0

// [0x007AF5E0]
namespace lift_007AF5E0 {
// @name LookupEntryByKeyWithFallback
// @summary Looks up a cached entry by (a1, a2) with key2 = 0; if not found, dispatches a fallback hook with a2 and returns the (null) result.

extern uint32_t ext_007AF580(uint32_t self, uint32_t key1, uint32_t key2); // findCachedEntryByKeys
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

uint32_t fn_007AF5E0(uint32_t a1, uint32_t a2) {
    uint32_t result = ext_007AF580(a1, a2, 0);
    if (result == 0) {
        ext_0079B140(0x00AB108Cu, 0x00AB10A0u, a2);
    }
    return result;
}
} // namespace lift_007AF5E0

// [0x007AEF70] sub_007AEF70 (14 bytes)
namespace lift_007AEF70 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
// The original passes its argument block pointer in ECX (lea ecx, [esp+4]),
// so the external is declared __fastcall with that pointer as its single argument.
extern void __fastcall ext_006B9D70(void* args_ptr); // FbxImporter::thunk_detachAndRelease

// @name ForwardArgPtrToThunk_007AEF70
// @summary Passes a pointer to its stack argument block to sub_006B9D70 and returns 0 in AL (original is __stdcall-style, ret 0x54 cleans 84 bytes; the stack cleanup is ABI-only and not expressed here).
extern uint8_t __stdcall fn_007AEF70(void* args_ptr) {
    ext_006B9D70(args_ptr);
    return 0; // xor al, al
}
} // namespace lift_007AEF70

// [0x007AC670]
namespace lift_007AC670 {
// @name ReleaseAndNullPtr_007AC670
// @summary If the pointer-to-pointer argument is non-null, free the pointee via the MSVCR80 free IAT slot (0x009251D8) and null it out.
// @note Original asm: push esi; load arg; test; call [0x9251D8] (MSVCR80!free); mov [esi],0; pop esi; ret.

// MSVCR80!free, reached through the IAT slot at 0x009251D8.
extern void __cdecl ext_009251D8(void* ptr);

extern void __cdecl ReleaseAndNullPtr_007AC670(void** slot) {
    if (slot) {
        ext_009251D8(*slot);
        *slot = nullptr;
    }
}
} // namespace lift_007AC670

// [0x007AD590] sub_007AD590 (48 bytes)
namespace lift_007AD590 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// Original asm pushes `this` as its single stack argument and cleans up with add esp, 4.
extern void ext_006A5C5C(void* self); // thunk_MFC80_ord_764

// @name SetVtableMaybeDestroy_009989F0
// @summary Stores vtable 0x009989F0 into *this; if the low bit of the stack flag is set, calls ext_006A5C5C(this). Returns this (thiscall, ret 4).
// @field Unknown +0x00 uint32_t vtable
void* fn_007AD590(void* self, uint8_t flag) {
    lift_field<uint32_t>(self, 0) = 0x009989F0u;
    if (flag & 1) {
        ext_006A5C5C(self);
    }
    return self;
}
} // namespace lift_007AD590

// [0x007AE020]
namespace lift_007AE020 {
// @name releaseFlaggedObjectsAndArrays
// @summary Releases up to 7 owned objects flagged in a parallel byte array and frees both arrays.
// @field Unknown +0x00 void** field_0x00
// @field Unknown +0x04 uint8_t* field_0x04


extern void(__cdecl* mem_009251D8)(void*); // "&|b"

void __fastcall sub_007AE020(void* self) {
    auto** items = lift_field<void**>(self, 0x00);
    if (!items) {
        return;
    }

    for (int32_t i = 0; i < 7; ++i) {
        auto* flags = lift_field<uint8_t*>(self, 0x04);
        void* obj = items[i];
        if (flags[i] != 0 && obj != nullptr) {
            items[i] = nullptr;
            auto** vtable = *reinterpret_cast<void***>(obj);
            auto fn = reinterpret_cast<void(__thiscall*)(void*, int32_t)>(vtable[1]);
            fn(obj, 0);
        }
        items = lift_field<void**>(self, 0x00);
    }

    mem_009251D8(lift_field<void*>(self, 0x00));
    mem_009251D8(lift_field<void*>(self, 0x04));
}
} // namespace lift_007AE020

// [0x007AE140]
namespace lift_007AE140 {
// @name getComputerNameOrFallback
// @summary Retrieves the local computer name into a buffer, falling back to a default string on failure.

extern uint32_t mem_00924198;
extern const char mem_00AAC03C[];

extern uint8_t sub_007AE140(char* buf, uint32_t size) {
    using GetComputerNameA_t = int32_t (__stdcall*)(char*, uint32_t*);
    auto fn = reinterpret_cast<GetComputerNameA_t>(static_cast<uintptr_t>(mem_00924198));
    if (fn(buf, &size) != 0) {
        return 1;
    }
    std::strcpy(buf, mem_00AAC03C);
    return 0;
}
} // namespace lift_007AE140

// [0x007AEF10] sub_007AEF10 (92 bytes)
namespace lift_007AEF10 {
// IAT slot for MSVCR80.dll!vsprintf (holds the function pointer, not an int).
extern void* mem_009252B8;
// Stack probe the original calls with eax=0x4000 before its 16KB frame.
extern void ext_006A7270();

// @name logFormattedMessage
// @summary If self+0x58 is non-null, vsprintf the format into a 16KB stack buffer and pass the result to the object's virtual slot 12 (buf, len).
void fn_007AEF10(void* self, const char* fmt, ...) {
    if (lift_field<void*>(self, 0x58) == nullptr) {
        return;
    }

    ext_006A7270();  // stack probe for the 0x4000-byte frame (original: mov eax,0x4000; call)
    char buf[0x4000];

    va_list args;
    va_start(args, fmt);
    using VsprintfFn = int(__cdecl*)(char*, const char*, va_list);
    reinterpret_cast<VsprintfFn>(mem_009252B8)(buf, fmt, args);
    va_end(args);

    size_t len = std::strlen(buf);

    using VirtualFn = void(__thiscall*)(void* self, const char* text, size_t length);
    void** vtbl = lift_field<void**>(self, 0x00);
    reinterpret_cast<VirtualFn>(vtbl[12])(self, buf, len);
}
} // namespace lift_007AEF10

// [0x007AF500] sub_007AF500 (105 bytes)
namespace lift_007AF500 {
// @name computeSizeClass (descriptive; owner class not yet identified)
// @summary Derives a byte count from the u16 at +0x40 (rounded up to bytes) and a 1..4 selector at +0x42, returning a small code (1..12).
// @field Unknown +0x40 uint16_t field_0x40
// @field Unknown +0x42 uint16_t field_0x42
int32_t fn_007AF500(void* self) {
    const uint32_t sel = static_cast<uint32_t>(lift_field<uint16_t>(self, 0x42)) - 1u;
    const int32_t  a   = static_cast<int32_t>((static_cast<uint32_t>(lift_field<uint16_t>(self, 0x40)) + 7u) >> 3);

    if (sel > 3u) {
        return 7;
    }

    switch (sel) {
    case 0:
        if (a <= 1) {
            return 1;
        }
        return (a > 2) ? 4 : 3;
    case 1:
        if (a <= 1) {
            return 6;
        }
        return (a > 2) ? 9 : 8;
    case 2:
        return (a != 4) ? 12 : 11;
    default: // sel == 3
        return 7;
    }
}
} // namespace lift_007AF500

// [0x007AEBE0] sub_007AEBE0 (79 bytes)
namespace lift_007AEBE0 {
// Known callee 0x007AEC60: sub_007AEC60 (Zeroes three dword fields (+0x58, +0x5c, +0x60) of the object passed in ECX.)
extern void ext_007AEC60(void* self); // clearFields58To60
// Known callee 0x00783270: FileStreamRefOwner::~FileStreamRefOwner (Destructor body: sets vtable, closes the FileStream ref at +0x00, releases the handle at +0x04, then tears down the sub-object at +0x0C.)
extern void ext_00783270(void* self); // FileStreamRefOwner::~FileStreamRefOwner

// @name ~Unknown
// @summary Destructor wrapper: installs vtable 0x998a30, runs sub_007AEC60 reset, then chains to FileStreamRefOwner::~FileStreamRefOwner on the same object.
// @field Unknown +0x00 uint32_t vtable
void fn_007AEBE0(void* self) {
    // Exception-frame setup (fs:[0] push/pop, state cookie) is MSVC SEH boilerplate and is omitted.
    lift_field<uint32_t>(self, 0x00) = 0x998a30u;  // vtable pointer
    ext_007AEC60(self);
    ext_00783270(self);
}
} // namespace lift_007AEBE0

// [0x007AF180] sub_007AF180 (128 bytes)
namespace lift_007AF180 {
// @name ComputeDimsProductScaled
// @summary Takes three dimension pairs (fallbacks at +0x24/+0x28/+0x2c when the primary +0x30/+0x34/+0x38 are -1), computes product of ceil-divided counts, and scales by the u16 at +0x4e when the u16 at +0x72 equals 2.
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c uint32_t field_0x2c
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x4e uint16_t field_0x4e
// @field Unknown +0x72 uint16_t field_0x72
uint32_t fn_007AF180(void* self) {
    uint32_t a = lift_field<uint32_t>(self, 0x30);
    uint32_t b = lift_field<uint32_t>(self, 0x34);
    uint32_t c = lift_field<uint32_t>(self, 0x38);

    if (a == 0xFFFFFFFFu) {
        a = lift_field<uint32_t>(self, 0x24);
    }
    if (b == 0xFFFFFFFFu) {
        b = lift_field<uint32_t>(self, 0x28);
    }
    if (c == 0xFFFFFFFFu) {
        c = lift_field<uint32_t>(self, 0x2c);
    }

    uint32_t result;
    if (a == 0 || b == 0 || c == 0) {
        result = 0;
    } else {
        // Ceil-divide each (extent, divisor) pair using 32-bit unsigned wrap, as the asm does.
        uint32_t n0 = lift_field<uint32_t>(self, 0x2c);
        uint32_t n1 = lift_field<uint32_t>(self, 0x28);
        uint32_t n2 = lift_field<uint32_t>(self, 0x24);
        uint32_t q0 = (n0 + c - 1u) / c;
        uint32_t q1 = (n1 + b - 1u) / b;
        uint32_t q2 = (n2 + a - 1u) / a;
        result = q0 * q1 * q2;
    }

    if (lift_field<uint16_t>(self, 0x72) == 2) {
        uint32_t scale = lift_field<uint16_t>(self, 0x4e);
        return scale * result;
    }
    return result;
}
} // namespace lift_007AF180

// [0x007AF660] sub_007AF660 (134 bytes)
namespace lift_007AF660 {
// Known callee 0x007AF8F0: FindRecordByKey16 (looks up a 16-bit key in the node list, then the static table).
extern uint8_t* ext_007AF8F0(uint16_t key); // FindRecordByKey16
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (calls global hook mem_00AAFC2C if non-null).
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// IAT slot for strncmp (MSVCR80.dll) at 0x009252A0.
extern int mem_009252A0;

// @name ProcessKeyedRecordByName
// @summary Finds the record for the 16-bit key at obj+0x44; if its name starts with the expected 3-char prefix dispatches via the hook with the obj's first field, else reports an error and returns -1.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint16_t field_0x44
int32_t fn_007AF660(void* obj, uint32_t arg2) {
    (void)&mem_009252A0; // metadata-only reference to the strncmp IAT slot
    const uint16_t key = lift_field<uint16_t>(obj, 0x44);
    uint8_t* node = ext_007AF8F0(key);
    if (node == nullptr) {
        ext_0079B140(lift_field<uint32_t>(obj, 0x00), 0x00AB10D0u, static_cast<uint32_t>(key));
        (void)arg2;
        return -1;
    }

    // Record name pointer stored at node+0x00 (32-bit guest pointer).
    const uint32_t name_va = lift_field<uint32_t>(node, 0x00);
    const char* name = reinterpret_cast<const char*>(static_cast<uintptr_t>(name_va));
    const char* prefix = reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB1178u));

    if (std::strncmp(name, prefix, 3) == 0) {
        ext_0079B140(lift_field<uint32_t>(obj, 0x00), 0x00AB112Cu, name_va);
        return -1;
    }

    ext_0079B140(lift_field<uint32_t>(obj, 0x00), 0x00AB1108u, name_va);
    return -1;
}
} // namespace lift_007AF660

// [0x007AA990] sub_007AA990 (112 bytes)
namespace lift_007AA990 {
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name Scene3dsImporter::copyArgToIndexedSlot_007AA990
// @class Scene3dsImporter
// @summary For 0 < idx < 18, hands the by-value 76-byte argument to the slot at this+0x1dc+76*idx via ext_006B9E60; then runs ext_006B9D70 on the argument (cleanup). Void; takes 80 bytes of stack args (idx + 76-byte struct).
// @field Unknown +0x1dc uint8_t field_0x1dc
struct Arg76 {
    uint8_t bytes[76];
};

void fn_007AA990(void* self, int32_t idx, Arg76 arg) {
    if (idx > 0 && idx < 18) {
        uint8_t* slot = static_cast<uint8_t*>(self) + 0x1dc + 76 * static_cast<ptrdiff_t>(idx);
        ext_006B9E60(slot, &arg);
    }
    ext_006B9D70(&arg);
}
} // namespace lift_007AA990

// [0x007AAA20] sub_007AAA20 (112 bytes)
namespace lift_007AAA20 {
// Known callee 0x006B9D80: Unknown::initAssignCString_006B9D80 (Zero-initializes the object, assigns the C string argument to it, and returns this.)
extern void* ext_006B9D80(void* ecx, const char* s); // initAssignCString_006B9D80
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

// @name Scene3dsImporter::conditionalAssignCStringTemp_007AAA20
// @class Scene3dsImporter
// @summary If the virtual predicate at vtable slot 0x12C returns true, builds a temporary from the C string argument, hands it to the subobject at +0x788 via ext_006B9E60, then destroys the temporary. Returns nothing.
// @field Unknown +0x00 void* vptr_00
// @field Unknown +0x788 uint8_t field_0x788
void fn_007AAA20(void* self, const char* s) {
    // Virtual predicate: function pointer at byte offset 0x12C of the vtable.
    void* const vtable = lift_field<void*>(self, 0x00);
    using PredFn = uint8_t (*)(void*);
    const uint8_t ok = reinterpret_cast<PredFn>(lift_field<void*>(vtable, 0x12C))(self);
    if (ok == 0) {
        return;
    }

    // Temporary object built from s. Its exact size is not recovered; the
    // caller's frame reserves 0x4C bytes and the temporary lives inside it.
    alignas(8) unsigned char tmp[0x48];
    void* const temp = ext_006B9D80(tmp, s);

    // Subobject at this+0x788 receives the temporary.
    void* const subobject = static_cast<unsigned char*>(self) + 0x788;
    ext_006B9E60(subobject, temp);

    // Destroy the temporary (thunk forwards to the destructor body).
    ext_006B9D70(tmp);
}
} // namespace lift_007AAA20

// [0x007AE200] sub_007AE200 (119 bytes)
namespace lift_007AE200 {
// Known callee 0x006DEEC0: sub_006DEEC0 (Getter returning int32_t field at offset +0x38.)
extern int32_t ext_006DEEC0(void* self); // getField_0x38
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

namespace {
using VFnCount = int32_t (*)(void* self);
using VFnItem = void* (*)(void* self, int32_t index);
using VFnProcess = uint32_t (*)(void* self, int32_t* items, int32_t count);

inline void* const* vtableOf(const void* obj) {
    return *reinterpret_cast<void* const* const*>(obj);
}
}  // namespace

// @name collectIndexedValuesAndForward_007AE200
// @summary Queries a count from obj (vtbl[5]); if count >= 20 forwards constant args to self+0x20 via ext_006E7410 and returns that result with low byte cleared; otherwise fills a local array with ext_006DEEC0(obj->vtbl[6](i)) for i < count and calls self->vtbl[2](array, count).
// @field Unknown +0x20 void* field_0x20
uint32_t fn_007AE200(void* self, void* obj, uint32_t /*unused*/) {
    const int32_t count = reinterpret_cast<VFnCount>(vtableOf(obj)[5])(obj);

    if (count >= 0x14) {
        void* const r = ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 4u, 0x00AB0AF8u);
        // Original code: xor al, al -> clear the low byte of the returned value.
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(r)) & 0xFFFFFF00u;
    }

    int32_t items[0x14] = {};
    for (int32_t i = 0; i < count; ++i) {
        void* const entry = reinterpret_cast<VFnItem>(vtableOf(obj)[6])(obj, i);
        items[i] = ext_006DEEC0(entry);
    }

    return reinterpret_cast<VFnProcess>(vtableOf(self)[2])(self, items, count);
}
} // namespace lift_007AE200

// [0x007AE190]
namespace lift_007AE190 {
// @name EulerCurveFilter::initDefaults_007AE190
// @class EulerCurveFilter
// @summary Calls the base initializer with two data-table arguments, writes the vtable and default range fields, and returns this.
// @field Unknown +0x00 void* vtable_ptr
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x18 DWORD field_0x18
// @field Unknown +0x1C DWORD field_0x1c

void* __thiscall ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3);

void* __thiscall fn_007AE190(void* self) {
    ext_007853D0(self, 0xAB0AE0, 0xAB0A98, 5);

    auto base = reinterpret_cast<unsigned char*>(self);
    *reinterpret_cast<DWORD*>(base + 0x00) = 0x998A0C;
    *reinterpret_cast<DWORD*>(base + 0x10) = 0x00000001;
    *reinterpret_cast<DWORD*>(base + 0x14) = 0x80000000;
    *reinterpret_cast<DWORD*>(base + 0x18) = 0xFFFFFFFF;
    *reinterpret_cast<DWORD*>(base + 0x1C) = 0x7FFFFFFF;

    return self;
}
} // namespace lift_007AE190

// [0x007AB2F0]
namespace lift_007AB2F0 {
// @name construct_007AB2F0
// @summary Constructs the object: initializes the sub-object with two static arguments, sets the vtable pointer, then runs the reset helper.
// @field Unknown +0x00 DWORD vtable_ptr

void* ext_007853D0(void* self, DWORD arg1, DWORD arg2, DWORD arg3);
void ext_007AB720(void* self);

void* fn_007AB2F0(void* self) {
    // Sub-object initialization (original pushes 0x2, 0xab07ac, 0xab07b4 and calls ext_007853D0 with this).
    ext_007853D0(self, 0x00AB07B4, 0x00AB07AC, 2);

    // Set vtable pointer at +0x00.
    *reinterpret_cast<DWORD*>(self) = 0x00998398;

    // Reset helper (tail-called in the original).
    ext_007AB720(self);

    return self;
}
} // namespace lift_007AB2F0

// [0x007AF420]
namespace lift_007AF420 {
extern void* __cdecl ext_0079AF60(void* src, uint32_t size); // ResizeGlobalCopy
extern uint32_t __cdecl ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uintptr_t mem_00925298;

// @name AppendAndSortPtrArray
// @summary Appends pointers to 0x14-byte elements into a GlobalAlloc pointer array and sorts it if previously non-empty.
// @field Obj +0x214 void* field_0x214
// @field Obj +0x218 int32_t field_0x218
void __cdecl fn_007AF420(void* obj, uintptr_t base, int32_t count) {
    int32_t old_count = lift_field<int32_t>(obj, 0x218);
    uintptr_t buf = 0;
    if (old_count > 0) {
        uint32_t new_bytes = static_cast<uint32_t>(old_count + count) << 2;
        buf = reinterpret_cast<uintptr_t>(
            ext_0079AF60(lift_field<void*>(obj, 0x214), new_bytes));
    } else {
        uint32_t new_bytes = static_cast<uint32_t>(count) << 2;
        buf = static_cast<uintptr_t>(ext_0079AF40(new_bytes));
    }

    int32_t cur_count = lift_field<int32_t>(obj, 0x218);
    lift_field<uintptr_t>(obj, 0x214) = buf;

    uint32_t* dst = reinterpret_cast<uint32_t*>(buf + static_cast<intptr_t>(cur_count) * 4);
    if (count > 0) {
        uintptr_t elem = base;
        for (int32_t i = 0; i < count; ++i) {
            *dst++ = static_cast<uint32_t>(elem);
            elem += 0x14;
        }
    }

    int32_t prev_count = lift_field<int32_t>(obj, 0x218);
    int32_t total = prev_count + count;
    lift_field<int32_t>(obj, 0x218) = total;
    if (prev_count > 0) {
        using QsortFn = void(__cdecl*)(void*, uint32_t, uint32_t, uintptr_t);
        auto qsort_fn = reinterpret_cast<QsortFn>(mem_00925298);
        qsort_fn(lift_field<void*>(obj, 0x214), static_cast<uint32_t>(total), 4, 0x007AF4C0);
    }
}
} // namespace lift_007AF420

// [0x007AF3E0] sub_007AF3E0 (64 bytes)
namespace lift_007AF3E0 {
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
// Known callee 0x007AF420: AppendAndSortPtrArray (Appends pointers to 0x14-byte elements into a GlobalAlloc pointer array and sorts it if previously non-empty.)
extern void ext_007AF420(void* obj, uintptr_t base, int32_t count); // AppendAndSortPtrArray

// @name ResetHandleAndAppendPtrArray
// @summary Frees the global handle at +0x214 if set (clearing +0x218), then appends/sorts the pointer array at 0x998c98 with 0x5C entries via AppendAndSortPtrArray.
// @field <ClassName> +0x214 uint32_t field_0x214
// @field <ClassName> +0x218 uint32_t field_0x218
void fn_007AF3E0(void* self) {
    uint32_t& handle = lift_field<uint32_t>(self, 0x214);
    if (handle != 0) {
        ext_0079AF50(handle);
        lift_field<uint32_t>(self, 0x218) = 0;
    }
    ext_007AF420(self, static_cast<uintptr_t>(0x998c98u), 0x5c);
}
} // namespace lift_007AF3E0

// [0x007AA5A0]
namespace lift_007AA5A0 {
// @name lookupConstantAddress
// @summary Lookup table mapping index 0..22 to a constant address
uint32_t __cdecl sub_007AA5A0(uint32_t idx) {
    switch (idx) {
    case 0:  return 0x00AB076Cu;
    case 1:  return 0x00AB0738u;
    case 2:  return 0x00AB06B0u;
    case 3:  return 0x00AB0638u;
    case 4:  return 0x00AB05B0u;
    case 5:  return 0x00AB055Cu;
    case 6:  return 0x00AB04F4u;
    case 7:  return 0x00AB0458u;
    case 8:  return 0x00AB03A4u;
    case 9:  return 0x00AB0354u;
    case 10: return 0x00AB030Cu;
    case 11: return 0x00AB02DCu;
    case 12: return 0x00AB02A8u;
    case 13: return 0x00AB0274u;
    case 14: return 0x00AB0234u;
    case 15: return 0x00AB01F8u;
    case 16: return 0x00AB01BCu;
    case 17: return 0x00AB0188u;
    case 18: return 0x00AB00D8u;
    case 19: return 0x00AB0080u;
    case 20: return 0x00AB0044u;
    default: return 0x00AB0020u;
    }
}
} // namespace lift_007AA5A0

// [0x007AA510] sub_007AA510 (144 bytes)
namespace lift_007AA510 {
// Known callee 0x007AA5A0: sub_007AA5A0 (Lookup table mapping index 0..22 to a constant address)
extern uint32_t ext_007AA5A0(uint32_t idx); // lookupConstantAddress
extern int mem_00998118;
extern int mem_00B61218;
extern int mem_00B61210;
extern int mem_00B61214;

namespace {
// Slot table at 0x00B61170: 8-byte slots of { uint32 key; uint32 value; }.
// key == 0 marks a free slot. 19 slots span [0x00B61170, 0x00B61208).
constexpr ptrdiff_t kSlotTableBase = 0x00B61170;
constexpr ptrdiff_t kSlotTableEnd  = 0x00B61208;
constexpr ptrdiff_t kSlotStride    = 8;
// Absolute-address table: base is null, offsets are the real VAs.
void* const kNoBase = nullptr;
}  // namespace

// @name cacheSlotEntry
// @summary Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.
void fn_007AA510(uint32_t idx) {
    if (idx == 0) {
        return;
    }

    // Latch the flag byte from mem_00998118 into mem_00B61218.
    uint8_t flag = *reinterpret_cast<uint8_t*>(&mem_00998118);
    *reinterpret_cast<uint8_t*>(&mem_00B61218) = flag;

    // Scan for a free slot (key == 0).
    ptrdiff_t addr = kSlotTableBase;
    while (addr < kSlotTableEnd) {
        if (lift_field<uint32_t>(kNoBase, addr) == 0) {
            lift_field<uint32_t>(kNoBase, addr) = idx;
            uint32_t value = ext_007AA5A0(idx);
            lift_field<uint32_t>(kNoBase, addr + 4) = value;
            lift_field<uint32_t>(kNoBase, addr + kSlotStride) = 0;
            return;
        }
        addr += kSlotStride;
    }

    // Table full: use the overflow globals.
    if (mem_00B61210 != 0) {
        mem_00B61210 = 0x16;
        mem_00B61214 = static_cast<int>(ext_007AA5A0(0x16));
        return;
    }

    mem_00B61210 = static_cast<int>(idx);
    mem_00B61214 = static_cast<int>(ext_007AA5A0(idx));
}
} // namespace lift_007AA510

// [0x007A95C0] sub_007A95C0 (48 bytes)
namespace lift_007A95C0 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00998070;
extern uint8_t mem_00B61219;

// @name ConditionalStoreFlagByte
// @summary When p is null, caches idx 2 via ext_007AA510 and, if mem_00B61219 is set, stores mem_00998070 into p+4; when p is non-null, stores mem_00998070 into p+4.
// @field <ClassName> +0x04 uint8_t field_0x04
void fn_007A95C0(void* p) {
    if (p == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }
    lift_field<uint8_t>(p, 4) = mem_00998070;
}
} // namespace lift_007A95C0

// [0x007A9920] sub_007A9920 (48 bytes)
namespace lift_007A9920 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00998070;
extern uint8_t mem_00B61219;

// @name SetFlagByteFromGlobal
// @summary If arg is non-null, copies global byte mem_00998070 into arg+5; if arg is null, first caches index 2 via ext_007AA510 and only then performs the same copy when mem_00B61219 is nonzero.
// @field Unknown +0x05 uint8_t field_0x05
void fn_007A9920(void* self) {
    if (self == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }
    // Original asm writes through esi+5 even when esi == 0 on the fall-through path.
    auto* dst = reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(self) + 5);
    *dst = mem_00998070;
}
} // namespace lift_007A9920

// [0x007A8BC0]
namespace lift_007A8BC0 {
// @name ReleaseCachedSlot
// @summary If slot is null, caches index 2 via ext_007AA510 (when flag mem_00B61219 is set, falls through); otherwise frees the pointer stored in *slot and nulls it.

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern uint8_t mem_009251D8; // "&|b"

void fn_007A8BC0(uint32_t* slot) {
    (void)&mem_009251D8;
    if (slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }
    uint32_t value = *slot;
    if (value != 0) {
        free(reinterpret_cast<void*>(static_cast<uintptr_t>(value)));
        *slot = 0;
    }
}
} // namespace lift_007A8BC0

// [0x007A9230] sub_007A9230 (128 bytes)
namespace lift_007A9230 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// IAT slot for MSVCR80!malloc (cdecl).
extern void* (*mem_00925208)(size_t n);
// Byte-sized global flag at 0x00B61219.
extern uint8_t mem_00B61219;
// .rdata constant at 0x00998070; the code only ever reads its low byte.
extern const uint8_t mem_00998070;

// @name LazyAllocAndInitBlock_007A9230
// @summary If *slot is null, mallocs a 0x14-byte block into it (on malloc failure calls ext_007AA510(1) and returns unless mem_00B61219 is set); then zeroes the block: dword +0x00, dwords +0x08/+0x0C/+0x10, and bytes +0x04..+0x06 are set from mem_00998070.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x05 uint8_t field_0x05
// @field Unknown +0x06 uint8_t field_0x06
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
void fn_007A9230(void** slot) {
    if (*slot == nullptr) {
        void* p = mem_00925208(0x14);
        *slot = p;
        if (p == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    void* blk = *slot;
    const uint8_t flag = mem_00998070;
    lift_field<uint32_t>(blk, 0x00) = 0;
    lift_field<uint8_t>(blk, 0x04) = flag;
    lift_field<uint8_t>(blk, 0x05) = flag;
    lift_field<uint8_t>(blk, 0x06) = flag;
    lift_field<uint32_t>(blk, 0x08) = 0;
    lift_field<uint32_t>(blk, 0x0C) = 0;
    lift_field<uint32_t>(blk, 0x10) = 0;
}
} // namespace lift_007A9230

// [0x007AC610] sub_007AC610 (96 bytes)
namespace lift_007AC610 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Unlifted callees 0x007AC5D0 / 0x007AC5F0 (cdecl, one stack argument each).
extern void ext_007AC5D0(uint32_t p); // initHeaderWith30
extern void ext_007AC5F0(uint32_t p); // initPacketWithGlobalByte
// Globals: mem_00B61219 = byte flag; mem_00925208 = IAT slot holding malloc's address.
extern uint8_t mem_00B61219;
extern uint32_t mem_00925208;

// @name EnsureSlotBlockAndRegister
// @summary Takes a pointer to a 32-bit cell; if the cell is empty, allocates a 0x14-byte block into it (on malloc failure, registers index 1 via fn_007AA510). Then passes the cell's block pointer and block+8 to ext_007AC5D0 / ext_007AC5F0. A zero argument registers index 2 first and falls through when the flag byte is set.
void fn_007AC610(uint32_t* cell) {
    using MallocFn = uint32_t (__cdecl*)(uint32_t size);

    if (cell == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
        // Original code falls through and dereferences the null cell here.
    }

    if (*cell == 0) {
        auto malloc_fn = reinterpret_cast<MallocFn>(static_cast<uintptr_t>(mem_00925208));
        *cell = malloc_fn(0x14);
        if (*cell == 0) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    ext_007AC5D0(*cell);
    ext_007AC5F0(*cell + 8);
}
} // namespace lift_007AC610

// [0x007A74E0] sub_007A74E0 (80 bytes)
namespace lift_007A74E0 {
// Known callee 0x007B2D80: sub_007B2D80 (Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.)
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
// Known callee 0x007B2DF0: ListFindFirstByKey (Walks a singly linked list from head and stores the first node whose dword key matches, or 0 if none.)
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey

// Absolute-address base used with lift_field (game VAs are used as offsets from nullptr).
static void* const kNoBase = nullptr;

// @name CountKeyMatchesInTree
// @class Scene3ds
// @summary Finds key 0x4130 in the tree rooted at root; then, for each matched node, searches its list at +0x10 for key 0x4130 repeatedly, counting hits; returns the count masked to 16 bits.
// @field TreeNode +0x10 uint32_t field_0x10
uint32_t fn_007A74E0(uint32_t root) {
    uint32_t node = 0;
    ext_007B2D80(root, 0x4130, &node);

    uint32_t count = 0;
    while (node != 0) {
        uint32_t head = lift_field<uint32_t>(kNoBase, static_cast<ptrdiff_t>(node) + 0x10);
        ext_007B2DF0(head, 0x4130, &node);
        ++count;
    }

    return count & 0xFFFFu;
}
} // namespace lift_007A74E0

// [0x007A5F20]
namespace lift_007A5F20 {
extern uint32_t ext_007B9360(uint32_t self);
extern uint32_t ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree

// @name countMatchingEntries
// @class ListOwner
// @summary Calls ext_007B9360 on this, then counts entries in the list at +0x8 whose lookup with key 0x4700 finds a node.
// @field ListOwner +0x08 uint32_t list
uint32_t sub_007A5F20(uint32_t self)
{
    uint32_t count = 0;
    ext_007B9360(self);
    uint32_t list = *(uint32_t*)((uintptr_t)self + 0x8);
    if (list == 0) {
        return 0;
    }
    uint32_t i = 0;
    if (*(uint32_t*)(uintptr_t)list != 0) {
        do {
            uint32_t arr = *(uint32_t*)((uintptr_t)list + 4);
            uint32_t out;
            ext_007B2D80(*(uint32_t*)((uintptr_t)arr + 8 * i + 4), 0x4700, &out);
            if (out != 0) {
                count++;
            }
            list = *(uint32_t*)((uintptr_t)self + 0x8);
            i++;
        } while (i < *(uint32_t*)(uintptr_t)list);
    }
    return count;
}
} // namespace lift_007A5F20

// [0x007A19A0] sub_007A19A0 (32 bytes)
namespace lift_007A19A0 {
// @name call_Count3dsNodesByType
// @summary Auto-lifted identical-shape clone of 0x007AF640 (sub_007AF640).
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007B2A10(void* self, uint32_t key); // Count3dsNodesByType

int32_t fn_007A19A0(void* self) {
    return ext_007B2A10(self, 0xB005u);
}
} // namespace lift_007A19A0

// [0x007A2560] sub_007A2560 (32 bytes)
namespace lift_007A2560 {
// @name call_Count3dsNodesByType
// @summary Auto-lifted identical-shape clone of 0x007AF640 (sub_007AF640).
// Known callee 0x007AF750: Unknown::DispatchRecordByKey16 (Looks up the record keyed by this+0x44; forwards this+0x00 and either the record's first dword or the key, plus arg3, to the optional hook. Always returns -1.)
// The call site pushes only two arguments (self, key constant); the third is not set here.
extern int32_t ext_007B2A10(void* self, uint32_t key); // Count3dsNodesByType

int32_t fn_007A2560(void* self) {
    return ext_007B2A10(self, 0xB002u);
}
} // namespace lift_007A2560

// [0x007A8B20]
namespace lift_007A8B20 {
// @name initDefaultStruct48
// @summary Allocates (if null) and initializes a 48-byte structure with default float and integer values.
// @field Struct48 +0x00 uint32_t field_0x00
// @field Struct48 +0x08 uint32_t field_0x08
// @field Struct48 +0x0c uint32_t field_0x0c
// @field Struct48 +0x10 uint16_t field_0x10
// @field Struct48 +0x14 uint32_t field_0x14
// @field Struct48 +0x18 uint32_t field_0x18
// @field Struct48 +0x1c uint32_t field_0x1c
// @field Struct48 +0x20 uint32_t field_0x20
// @field Struct48 +0x24 uint32_t field_0x24
// @field Struct48 +0x28 uint32_t field_0x28
// @field Struct48 +0x2c uint32_t field_0x2c


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern void* (*mem_00925208)(size_t);

void fn_007A8B20(void** out_ptr) {
    if (!out_ptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*out_ptr == nullptr) {
        void* allocated = mem_00925208(0x30);
        *out_ptr = allocated;
        if (allocated == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    uint8_t* p = reinterpret_cast<uint8_t*>(*out_ptr);
    lift_field<uint32_t>(p, 0x00) = 0x3F800000u;
    lift_field<uint32_t>(p, 0x08) = 0x3F800000u;
    lift_field<uint32_t>(p, 0x0C) = 0x3F800000u;
    lift_field<uint16_t>(p, 0x10) = 0x0200u;
    lift_field<uint32_t>(p, 0x14) = 0x40400000u;
    lift_field<uint32_t>(p, 0x20) = 0x3EC8C932u;
    lift_field<uint32_t>(p, 0x1C) = 0x3EC8C932u;
    lift_field<uint32_t>(p, 0x18) = 0x3EC8C932u;
    lift_field<uint32_t>(p, 0x2C) = 0u;
    lift_field<uint32_t>(p, 0x28) = 0u;
    lift_field<uint32_t>(p, 0x24) = 0u;
}
} // namespace lift_007A8B20

// [0x007A5E50]
namespace lift_007A5E50 {
// @name initRenderState
// @summary Allocates (if null) and initializes a 0x38-byte state struct with default transform/camera/clip values
// @field State +0x00 uint8_t field_0x00
// @field State +0x0c uint32_t field_0x0c
// @field State +0x10 uint32_t field_0x10
// @field State +0x14 uint32_t field_0x14
// @field State +0x18 float field_0x18
// @field State +0x1c float field_0x1c
// @field State +0x20 float field_0x20
// @field State +0x24 uint32_t field_0x24
// @field State +0x28 float field_0x28
// @field State +0x2c uint8_t field_0x2c
// @field State +0x30 float field_0x30
// @field State +0x34 float field_0x34


void ext_007AA510(uint32_t idx);
extern uint8_t mem_00B61219;
extern uintptr_t mem_00925208;
extern uint32_t mem_00997D01;

void fn_007A5E50(void** pObj) {
    if (pObj == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*pObj == nullptr) {
        using MallocFn = void*(__cdecl*)(uint32_t);
        *pObj = reinterpret_cast<MallocFn>(mem_00925208)(0x38);
        if (*pObj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    uint8_t* obj = static_cast<uint8_t*>(*pObj);
    lift_field<uint8_t>(obj, 0x00) = 0;
    lift_field<uint32_t>(obj, 0x0c) = 0;
    lift_field<uint32_t>(obj, 0x10) = 0;
    lift_field<uint32_t>(obj, 0x14) = 0;
    lift_field<uint32_t>(obj, 0x18) = 0x3f800000;
    lift_field<uint32_t>(obj, 0x1c) = 0x3f800000;
    lift_field<uint32_t>(obj, 0x20) = 0x3f800000;
    lift_field<uint32_t>(obj, 0x24) = 0;
    lift_field<uint32_t>(obj, 0x28) = 0x42340000;
    lift_field<uint8_t>(obj, 0x2c) = static_cast<uint8_t>(mem_00997D01 & 0xff);
    lift_field<uint32_t>(obj, 0x30) = 0x41200000;
    lift_field<uint32_t>(obj, 0x34) = 0x447a0000;
}
} // namespace lift_007A5E50

// [0x007AAA90]
namespace lift_007AAA90 {
// @name initContextStruct
// @summary Allocates (if null) and zero-initializes a 0x3C-byte context struct, setting offset 0x10 to 0.5f (0x3F000000).
// @field ContextStruct +0x00 uint32_t field_0x00
// @field ContextStruct +0x04 uint32_t field_0x04
// @field ContextStruct +0x08 uint32_t field_0x08
// @field ContextStruct +0x0C uint32_t field_0x0C
// @field ContextStruct +0x10 float field_0x10
// @field ContextStruct +0x14 uint32_t field_0x14
// @field ContextStruct +0x18 uint32_t field_0x18
// @field ContextStruct +0x1C uint32_t field_0x1C
// @field ContextStruct +0x20 uint32_t field_0x20
// @field ContextStruct +0x24 uint32_t field_0x24
// @field ContextStruct +0x28 uint32_t field_0x28
// @field ContextStruct +0x2C uint32_t field_0x2C
// @field ContextStruct +0x30 uint32_t field_0x30
// @field ContextStruct +0x34 uint32_t field_0x34
// @field ContextStruct +0x38 uint32_t field_0x38


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern void* (*mem_00925208)(uint32_t size);

void fn_007AAA90(void** ctx_ptr) {
    if (!ctx_ptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*ctx_ptr == nullptr) {
        void* allocated = mem_00925208(0x3c);
        *ctx_ptr = allocated;
        if (allocated == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    uint32_t* fields = reinterpret_cast<uint32_t*>(*ctx_ptr);
    for (int i = 0; i < 15; ++i) {
        fields[i] = 0;
    }
    fields[4] = 0x3f000000;
}
} // namespace lift_007AAA90

// [0x007A3170]
namespace lift_007A3170 {
void ext_007AA510(uint32_t idx);
extern uint8_t mem_00B61219;
extern uint8_t mem_00997C31;

// @name initStruct_007A3170
// @summary Initializes a 0x84-byte struct with default flags, 0.0f/0, and 1.0f (0x3F800000) fields, reporting error 2 if null.
// @field Struct +0x00 uint8_t field_0x00
// @field Struct +0x10 uint32_t field_0x10
// @field Struct +0x14 uint32_t field_0x14
// @field Struct +0x18 uint8_t field_0x18
// @field Struct +0x1C uint32_t field_0x1C
// @field Struct +0x20 uint32_t field_0x20
// @field Struct +0x24 uint8_t field_0x24
// @field Struct +0x25 uint8_t field_0x25
// @field Struct +0x28 uint32_t field_0x28
// @field Struct +0x2C uint32_t field_0x2C
// @field Struct +0x30 uint32_t field_0x30
// @field Struct +0x34 uint32_t field_0x34
// @field Struct +0x38 uint32_t field_0x38
// @field Struct +0x3C uint32_t field_0x3C
// @field Struct +0x40 uint32_t field_0x40
// @field Struct +0x44 uint32_t field_0x44
// @field Struct +0x48 uint32_t field_0x48
// @field Struct +0x4C uint32_t field_0x4C
// @field Struct +0x50 uint32_t field_0x50
// @field Struct +0x54 uint32_t field_0x54
// @field Struct +0x58 uint32_t field_0x58
// @field Struct +0x5C uint32_t field_0x5C
// @field Struct +0x60 uint32_t field_0x60
// @field Struct +0x64 uint32_t field_0x64
// @field Struct +0x68 uint32_t field_0x68
// @field Struct +0x6C uint32_t field_0x6C
// @field Struct +0x70 uint32_t field_0x70
// @field Struct +0x74 uint32_t field_0x74
// @field Struct +0x78 uint32_t field_0x78
// @field Struct +0x7C uint32_t field_0x7C
// @field Struct +0x80 uint32_t field_0x80
void fn_007A3170(void* obj) {
    if (!obj) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    auto* base = static_cast<uint8_t*>(obj);
    lift_field<uint8_t>(base, 0x00) = 0;
    lift_field<uint32_t>(base, 0x10) = 0;
    lift_field<uint32_t>(base, 0x14) = 1;
    lift_field<uint8_t>(base, 0x18) = mem_00997C31;
    lift_field<uint32_t>(base, 0x1C) = 0;
    lift_field<uint32_t>(base, 0x20) = 0;
    lift_field<uint8_t>(base, 0x24) = mem_00997C31;
    lift_field<uint8_t>(base, 0x25) = mem_00997C31;

    constexpr uint32_t kOneFloatBits = 0x3F800000u;
    lift_field<uint32_t>(base, 0x28) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x2C) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x30) = 0;
    lift_field<uint32_t>(base, 0x34) = 0;
    lift_field<uint32_t>(base, 0x38) = 0;
    lift_field<uint32_t>(base, 0x3C) = 0;
    lift_field<uint32_t>(base, 0x40) = 0;
    lift_field<uint32_t>(base, 0x44) = 0;
    lift_field<uint32_t>(base, 0x48) = 0;
    lift_field<uint32_t>(base, 0x4C) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x50) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x54) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x58) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x5C) = 0;
    lift_field<uint32_t>(base, 0x60) = 0;
    lift_field<uint32_t>(base, 0x64) = 0;
    lift_field<uint32_t>(base, 0x68) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x6C) = 0;
    lift_field<uint32_t>(base, 0x70) = 0;
    lift_field<uint32_t>(base, 0x74) = 0;
    lift_field<uint32_t>(base, 0x78) = kOneFloatBits;
    lift_field<uint32_t>(base, 0x7C) = 0;
    lift_field<uint32_t>(base, 0x80) = 0;
}
} // namespace lift_007A3170

// [0x007AF240]
namespace lift_007AF240 {
uint32_t ext_007AF200(const void* self);

// @name ComputeImageByteSize
// @summary Computes total byte size of an image/surface (row bytes * height * depth), with padded block-aligned path for mode 1 / format 6.
// @field Unknown +0x0c uint32_t flags
// @field Unknown +0x30 uint32_t width
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 uint32_t depth
// @field Unknown +0x40 uint16_t bits_per_unit
// @field Unknown +0x46 uint16_t format
// @field Unknown +0x72 uint16_t mode
// @field Unknown +0xe4 uint16_t block_w
// @field Unknown +0xe6 uint16_t block_h
uint32_t fn_007AF240(const void* self, uint32_t height)
{
    const uint8_t* p = static_cast<const uint8_t*>(self);
    auto u32 = [&](size_t o) { return *reinterpret_cast<const uint32_t*>(p + o); };
    auto u16 = [&](size_t o) { return *reinterpret_cast<const uint16_t*>(p + o); };

    uint32_t width = u32(0x30);
    if (u32(0x34) == 0 || width == 0 || u32(0x38) == 0)
        return 0;

    if (u16(0x72) == 1 && u16(0x46) == 6 && (u32(0x0c) & 0x4000) == 0) {
        uint32_t bw = u16(0xe4);
        uint32_t bh = u16(0xe6);
        uint32_t cols = (bw + width - 1) / bw;
        uint32_t ecx = cols * u16(0x40);
        uint32_t rows = (bh + height - 1) / bh;
        ecx *= bw;
        ecx = (ecx + 7) >> 3;
        rows *= bh;
        uint32_t area = bh * bw;
        ecx *= rows;
        uint32_t q = ecx / area;
        ecx = ecx + 2 * q;
        return u32(0x38) * ecx;
    }

    uint32_t row = ext_007AF200(self);
    return u32(0x38) * (row * height);
}
} // namespace lift_007AF240

// [0x007AF800] sub_007AF800 (176 bytes)
namespace lift_007AF800 {
// @name VTableObject::installCallbacks
// @class VTableObject
// @summary Fills a table of data/function pointers in the object and clears bit 8 of the flags at +0xC.
// @field VTableObject +0x0C uint32_t flags
// @field VTableObject +0x18C uint32_t field_0x18C
// @field VTableObject +0x190 uint32_t field_0x190
// @field VTableObject +0x194 uint32_t field_0x194
// @field VTableObject +0x198 uint32_t field_0x198
// @field VTableObject +0x19C uint32_t field_0x19C
// @field VTableObject +0x1A0 uint32_t field_0x1A0
// @field VTableObject +0x1A4 uint32_t field_0x1A4
// @field VTableObject +0x1A8 uint32_t field_0x1A8
// @field VTableObject +0x1AC uint32_t field_0x1AC
// @field VTableObject +0x1B0 uint32_t field_0x1B0
// @field VTableObject +0x1B4 uint32_t field_0x1B4
// @field VTableObject +0x1B8 uint32_t field_0x1B8
// @field VTableObject +0x1BC uint32_t field_0x1BC
// @field VTableObject +0x1C0 uint32_t field_0x1C0
// @field VTableObject +0x1C4 uint32_t field_0x1C4
// @field VTableObject +0x1C8 uint32_t field_0x1C8
void fn_007AF800(void* self) {
    uint8_t* p = static_cast<uint8_t*>(self);
    auto w = [p](uint32_t off, uint32_t v) { *reinterpret_cast<uint32_t*>(p + off) = v; };
    uint32_t flags = *reinterpret_cast<uint32_t*>(p + 0xC);
    w(0x18C, 0x71de50);
    w(0x194, 0x71de50);
    w(0x19C, 0x71de50);
    w(0x1B8, 0x6d80a0);
    w(0x1C0, 0x6d80a0);
    w(0x190, 0x71de50);
    flags &= ~0x100u;
    w(0x1A0, 0x7af730);
    w(0x1A8, 0x7af7a0);
    w(0x1B0, 0x7af7c0);
    w(0x198, 0x71de50);
    w(0x1A4, 0x7af640);
    w(0x1AC, 0x7af6f0);
    w(0x1B4, 0x7af710);
    w(0x1BC, 0x7af7e0);
    w(0x1C4, 0x798800);
    w(0x1C8, 0x7af310);
    w(0x0C, flags);
}
} // namespace lift_007AF800

// [0x007AA880] sub_007AA880 (111 bytes)
namespace lift_007AA880 {
// Known callee 0x006B9D70: sub_006B9D70 (Pure jump thunk forwarding to sub_006B9970.)
extern void __fastcall ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease
// Table initializer: (base, elemSize, count, ctor) — stdcall, callee pops args (no caller cleanup in asm).
extern void __stdcall ext_006A6D5C(void* base, uint32_t elemSize, uint32_t count, uint32_t ctor);
// Known callee 0x0079BA90: sub_0079BA90 (Destructor tail-call: restores vtable mem_00997530 and tail-calls base destructor sub_00705450.)
extern void __fastcall ext_0079BA90(void* self); // destructor
// CALLEES metadata lists these but the 111B body never calls them; address-only refs below (no runtime effect).
extern int mem_009251D8; // "&|b"

// @name ConstructWithCallbackTable
// @summary Constructor body: sets vtable, initializes sub-object at +0x788 and a 0x12-entry table of 0x4C-byte records at +0x1DC, then runs base cleanup on self.
// @field vftable +0x00 uint32_t vftable
// @field field_0x788 +0x788 uint8_t field_0x788
// @field field_0x1DC +0x1DC uint8_t field_0x1dc
void fn_007AA880(void* self) {
    // Original asm: SEH frame (fs:[0]) and EH-state stores are unwinding bookkeeping; omitted.
    lift_field<uint32_t>(self, 0x00) = 0x009981BCu;               // vtable
    ext_006B9D70(&lift_field<uint8_t>(self, 0x788));              // sub-object init (ecx = this+0x788)
    ext_006A6D5C(&lift_field<uint8_t>(self, 0x1DC), 0x4C, 0x12,
                 0x006B9D70u);                                    // table of 18 x 0x4C with ctor 0x6B9D70
    ext_0079BA90(self);                                           // base destructor tail-call
    // Metadata-only references (not real accesses; the asm never touches these).
    (void)&mem_009251D8;
}
} // namespace lift_007AA880

// [0x007AF2F0]
namespace lift_007AF2F0 {
uint32_t ext_007AF240(const void* self, uint32_t height);

// @name ComputeImageByteSizeFromHeightField
// @summary Computes image byte size using the height stored at +0x34 of the given object.
// @field Unknown +0x34 uint32_t height
uint32_t sub_007AF2F0(const void* self)
{
    uint32_t height = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x34);
    return ext_007AF240(self, height);
}
} // namespace lift_007AF2F0

// [0x007AF8B0]
namespace lift_007AF8B0 {
uint8_t* ext_007AF8F0(uint16_t key);
void ext_007AF800(void* self);

// @name VTableObject::dispatchByKey
// @class VTableObject
// @summary Looks up a record by 16-bit key, reinstalls callbacks on the object, then invokes the record's handler (offset +0x8) or returns 1 if none.
// @field FindRecordResult +0x08 void* handler
int fn_007AF8B0(void* self, uint32_t key) {
    uint8_t* rec = ext_007AF8F0((uint16_t)key);
    ext_007AF800(self);
    if (rec == nullptr) {
        return 1;
    }
    typedef int (*Handler)(void*, uint32_t);
    Handler h = *reinterpret_cast<Handler*>(rec + 0x8);
    return h(self, key);
}
} // namespace lift_007AF8B0

// [0x007AB380]
namespace lift_007AB380 {
// @name visitAndForwardIds_007AB380
// @summary Visits self with the flag at +0x84 cleared, and if the flag was set and src reports more than one element, builds a temporary helper and forwards src's ids through it.
// @field Unknown +0x84 uint8_t field_0x84

extern uint8_t __fastcall ext_007856F0(void* self, void* edx, void* src, uint8_t recurse); // Visitor::visitChildren
extern void* __thiscall ext_007AE190(void* self); // EulerCurveFilter::initDefaults_007AE190
extern void __thiscall ext_00785450(void* self, void* arg); // setPairAt10
extern void __thiscall ext_00785480(void* self, void* arg); // setPairAt18
extern void __fastcall ext_007AE3C0(void* self, void* edx, void* container, int32_t unused); // collectAndForwardIds
extern void __fastcall ext_007AE1F0(void* self); // destructor

extern uint8_t __thiscall fn_007AB380(void* self, void* src, uint8_t recurse) {
    uint8_t saved = lift_field<uint8_t>(self, 0x84);
    lift_field<uint8_t>(self, 0x84) = 0;

    uint8_t result = ext_007856F0(self, nullptr, src, recurse);

    if (saved != 0) {
        void** vtbl = *reinterpret_cast<void***>(src);
        int32_t count = reinterpret_cast<int32_t (*)(void*)>(vtbl[5])(src);
        if (count > 1) {
            // Stack slot for the temporary at esp+0x14. Upper bound taken from the
            // frame span; the real object size is not recovered.
            alignas(8) uint8_t tmp[0x74];
            ext_007AE190(tmp);
            ext_00785450(tmp, reinterpret_cast<uint8_t*>(self) + 0x10);
            ext_00785480(tmp, reinterpret_cast<uint8_t*>(self) + 0x18);
            ext_007AE3C0(tmp, nullptr, src, static_cast<int32_t>(recurse));
            lift_field<uint8_t>(self, 0x84) = saved;
            ext_007AE1F0(tmp);
        }
    }

    return result;
}
} // namespace lift_007AB380

// [0x007A24A0] sub_007A24A0 (192 bytes)
namespace lift_007A24A0 {
extern void (*mem_009251D8)(void*); // "&|b"

// @name freeOwnedBuffers
// @summary Frees the heap buffers owned by a struct, then the struct itself, and nulls the owning pointer.
// @field Holder +0x60 void* buf60
// @field Holder +0x64 void* buf64
// @field Holder +0x70 void* buf70
// @field Holder +0x74 void* buf74
// @field Holder +0x80 void* buf80
// @field Holder +0x84 void* buf84
// @field Holder +0x90 void* buf90
// @field Holder +0x94 void* buf94
// @field Holder +0xA0 void* bufA0
void fn_007A24A0(void* self) {
    uint8_t** pp = (uint8_t**)self;
    if (*pp == nullptr) return;
    static const int offs[] = {0x60, 0x64, 0x70, 0x74, 0x80, 0x84, 0x90, 0x94, 0xA0};
    for (int off : offs) {
        void* p = *(void**)(*pp + off);
        if (p) mem_009251D8(p);
    }
    mem_009251D8(*pp);
    *pp = nullptr;
}
} // namespace lift_007A24A0

// [0x007AD100]
namespace lift_007AD100 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern uint32_t mem_009251D8; // import slot: free
extern uint32_t mem_0092522C; // import slot: calloc

// @name EntryTable::allocEntryBuffer
// @class EntryTable
// @summary Frees and reallocates the 2-byte-element buffer of entry idx (24-byte stride) in the table.
// @field EntryTable +0xB4 uint16_t enabled
// @field EntryTable +0x128 uint16_t maxIndex
// @field EntryTable +0x12C uint8_t* entries
void fn_007AD100(uint8_t* self, uint32_t idx, uint32_t count) {
    if (!self || (uint16_t)count == 0) {
        ext_007AA510(2);
        if (!mem_00B61219) return;
    }
    if (*(uint16_t*)(self + 0xB4) == 0 || (uint16_t)idx > *(uint16_t*)(self + 0x128)) {
        ext_007AA510(3);
        if (!mem_00B61219) return;
    }
    uint32_t off = (idx & 0xFFFF) * 24;
    void* old = *(void**)(*(uint8_t**)(self + 0x12C) + off + 0x14);
    if (old) {
        ((void(__cdecl*)(void*))(uintptr_t)mem_009251D8)(old);
    }
    void* p = ((void*(__cdecl*)(uint32_t, uint32_t))(uintptr_t)mem_0092522C)(count & 0xFFFF, 2);
    *(void**)(*(uint8_t**)(self + 0x12C) + off + 0x14) = p;
    if (!*(void**)(*(uint8_t**)(self + 0x12C) + off + 0x14)) {
        ext_007AA510(1);
    }
}
} // namespace lift_007AD100

// [0x007AF0C0]
namespace lift_007AF0C0 {
extern unsigned char mem_00998A98[256];

// @name applyByteLookupTable
// @summary Replaces each byte of a buffer in place with its value from the 256-entry table at 0x00998A98.
void __cdecl sub_007AF0C0(unsigned char* buf, unsigned int count)
{
    for (unsigned int i = 0; i < count; ++i) {
        buf[i] = mem_00998A98[buf[i]];
    }
}
} // namespace lift_007AF0C0

// [0x007AA710] sub_007AA710 (222 bytes)
namespace lift_007AA710 {
// Known callee 0x0079B9C0: ctor_0079B9C0 (Constructor: calls base ctor, installs vtable 0x997530, then runs init routine)
extern void* __fastcall ext_0079B9C0(void* self); // ctor_0079B9C0
// Callee 0x006A6C99 (77B, unnamed): initializes an array of 0x12 elements of 0x4c bytes using ctor/dtor pointers.
extern void __stdcall ext_006A6C99(void* base, uint32_t elemSize, uint32_t count, void* ctorFn, void* dtorFn);
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* __fastcall ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9EC0: Unknown::assignCString_006B9EC0 (Assigns a C string: a null pointer resets via sub_006B9920, otherwise forwards strlen(s) and s to allocAndCopy; always returns this.)
extern void* __thiscall ext_006B9EC0(void* self, const char* s); // assignCString_006B9EC0

// @name Scene3dsImporter::Unknown_007AA710
// @class Scene3dsImporter
// @summary Constructor body: base ctor, init 0x12-entry array of 0x4c-byte sub-objects, set vtable 0x9981BC and default fields; returns this.
// @field Unknown +0x000 uint32_t vtable
// @field Unknown +0x0F0 uint32_t field_0xF0 (array, 0x12 dwords, stride 4)
// @field Unknown +0x138 uint8_t field_0x138 (array, 0x12 bytes, stride 1)
// @field Unknown +0x14C uint32_t field_0x14C (array, 0x12 dwords, stride 4)
// @field Unknown +0x194 uint32_t field_0x194 (array, 0x12 dwords, stride 4; set to 0/1)
// @field Unknown +0x1DC uint8_t field_0x1DC (array of 0x12 elements, stride 0x4c; each element assigned a C string)
// @field Unknown +0x734 uint32_t field_0x734 (array, 0x12 dwords, stride 4; zeroed)
// @field Unknown +0x77C uint32_t field_0x77C
// @field Unknown +0x780 uint8_t field_0x780
// @field Unknown +0x781 uint8_t field_0x781
// @field Unknown +0x784 uint32_t field_0x784
// @field Unknown +0x788 uint8_t field_0x788 (sub-object initialized via InitAndReturnSelf)
void* __fastcall fn_007AA710(void* self) {
    ext_0079B9C0(self);

    ext_006A6C99(static_cast<uint8_t*>(self) + 0x1DC, 0x4C, 0x12,
                 reinterpret_cast<void*>(static_cast<uintptr_t>(0x006B9D10)),
                 reinterpret_cast<void*>(static_cast<uintptr_t>(0x006B9D70)));

    ext_006B9D10(static_cast<uint8_t*>(self) + 0x788);

    lift_field<uint32_t>(self, 0x00) = 0x009981BC;

    for (int i = 0; i < 0x12; ++i) {
        lift_field<uint32_t>(self, 0xF0 + 4 * i) = 0;
        lift_field<uint8_t>(self, 0x138 + i) = 0;
        lift_field<uint32_t>(self, 0x14C + 4 * i) = 2;
        lift_field<uint32_t>(self, 0x194 + 4 * i) = (i > 0) ? 1u : 0u;

        ext_006B9EC0(static_cast<uint8_t*>(self) + 0x1DC + 0x4C * i,
                     reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00B5D2C0)));

        lift_field<uint32_t>(self, 0x734 + 4 * i) = 0;
    }

    lift_field<uint32_t>(self, 0x77C) = 4;
    lift_field<uint8_t>(self, 0x780) = 0;
    lift_field<uint8_t>(self, 0x781) = 0;
    lift_field<uint32_t>(self, 0x784) = 1;

    return self;
}
} // namespace lift_007AA710

// [0x007AC2B0] sub_007AC2B0 (79 bytes)
namespace lift_007AC2B0 {
// @name destructor
// @summary Auto-lifted identical-shape clone of 0x00717D60 (ObjectBase::destructor).
extern void __fastcall ext_007AA880(void* self); // ConstructWithCallbackTable
extern void __fastcall ext_007AC300(void* self); // initSlots_007AC300
extern int mem_0099850C;

void fn_007AC2B0(void* self) {
    *reinterpret_cast<void**>(self) = reinterpret_cast<void*>(&mem_0099850C);
    ext_007AC300(self);
    ext_007AA880(self);
}
} // namespace lift_007AC2B0

// [0x007AE7D0]
namespace lift_007AE7D0 {
extern void* __thiscall ext_006E73B0(void* self, DWORD arg1, DWORD arg2); // Resolver::initWithArgs_006E73B0
extern int __cdecl ext_006A6C87(void (__cdecl* fn)());
extern void __fastcall ext_007641C0(void* self); // FbxImporter::thisAdjustor_0x8_thunk_detachAndRelease

extern DWORD mem_00AB0BE0;
extern BYTE mem_00B61BB8[];
extern BYTE mem_00B61C10;

static void __cdecl atexit_007AE810() {
    if ((mem_00B61C10 & 1) == 0) {
        mem_00B61C10 |= 1;
        ext_007641C0(mem_00B61BB8);
    }
}

// @name init_007AE7D0
// @summary Dynamic initializer for global object at 0x00B61BB8 and its atexit destructor.
extern void __cdecl fn_007AE7D0() {
    ext_006E73B0(mem_00B61BB8, (DWORD)(uintptr_t)&mem_00AB0BE0, 5);
    ext_006A6C87(&atexit_007AE810);
}
} // namespace lift_007AE7D0

// [0x007AD6B0]
namespace lift_007AD6B0 {
extern void __thiscall ext_0078D130(void* self, void* fallbackAllocator, void* ptr); // PoolAllocator::deallocate
extern uint32_t mem_00B6167C;

// @name PoolAllocator::deallocateWrapper
// @class PoolAllocator
// @summary Deallocates a pointer using PoolAllocator::deallocate with a stack-allocated fallback allocator.
void __thiscall fn_007AD6B0(void* self, void* ptr) {
    uint32_t fallbackAllocator = 0x9989E0u;
    ext_0078D130(self, &fallbackAllocator, ptr);
}

static void init_007AD710() {
    mem_00B6167C = 5u;
}
} // namespace lift_007AD6B0

// [0x007A65C0]
namespace lift_007A65C0 {
// @name DestroyWithCleanup
// @summary Frees nested sub-objects and the object itself, resetting the pointer to null unless aborted by global flags.
// @field Unknown +0x38 void* field_0x38
// @field Unknown +0x3C void* field_0x3C


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B3250(void* self); // FreePointerArray
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern void* mem_009251D8; // "&|b"

void fn_007A65C0(void** pObj) {
    if (*pObj == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* field38 = static_cast<uint8_t*>(*pObj) + 0x38;
    if (*static_cast<void**>(field38) != nullptr) {
        ext_007B3250(field38);
    }

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    auto free_fn = reinterpret_cast<void (*)(void*)>(mem_009251D8);
    void* sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(*pObj) + 0x3C);
    if (sub != nullptr) {
        void* inner = *reinterpret_cast<void**>(static_cast<uint8_t*>(sub) + 0x44);
        if (inner != nullptr) {
            free_fn(inner);
        }

        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }

        sub = *reinterpret_cast<void**>(static_cast<uint8_t*>(*pObj) + 0x3C);
        free_fn(sub);
    }

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    free_fn(*pObj);
    *pObj = nullptr;
}
} // namespace lift_007A65C0

// [0x007AD660]
namespace lift_007AD660 {
extern void* __cdecl ext_0078CD30(uint32_t blockSize, uint32_t align, uint32_t flags, uint32_t maxSize); // createPoolAllocator_0078CD30
extern void __thiscall ext_007AD6B0(void* self, void* ptr); // PoolAllocator::deallocateWrapper
extern void* mem_00B61680;

// @name releaseIfUnused
// @summary Releases a pool-allocated pointer held at +0x00 if its reference count at +0x08 is zero.
// @field Self +0x00 void* ptr
void __thiscall fn_007AD660(void* self) {
    void** slot = reinterpret_cast<void**>(self);
    void* ptr = *slot;
    if (lift_field<uint32_t>(ptr, 0x8) != 0) {
        return;
    }

    void* pool = mem_00B61680;
    if (pool == nullptr) {
        pool = ext_0078CD30(0x20000, 2, 0, 0x200000);
        mem_00B61680 = pool;
    }

    ext_007AD6B0(pool, *slot);
    *slot = nullptr;
}
} // namespace lift_007AD660

// [0x007A0C40]
namespace lift_007A0C40 {
extern void (*mem_009251D8)(void*); // "&|b"

// @name freeStructFieldsAndNullify_007A0C40
// @summary Frees non-null pointer fields at several offsets of a struct, frees the struct itself, and nullifies the pointer.
// @field Struct +0x30 void* field_0x30
// @field Struct +0x34 void* field_0x34
// @field Struct +0x40 void* field_0x40
// @field Struct +0x44 void* field_0x44
// @field Struct +0x50 void* field_0x50
// @field Struct +0x54 void* field_0x54
// @field Struct +0x60 void* field_0x60
// @field Struct +0x64 void* field_0x64
// @field Struct +0x70 void* field_0x70
// @field Struct +0x74 void* field_0x74
// @field Struct +0x98 void* field_0x98
// @field Struct +0x9c void* field_0x9c
void sub_007A0C40(void** ptr_ref) {
    if (*ptr_ref == nullptr) {
        return;
    }

    auto free_fn = mem_009251D8;
    constexpr size_t kOffsets[] = {
        0x30, 0x34, 0x50, 0x54, 0x60, 0x64,
        0x98, 0x9c, 0x70, 0x74, 0x40, 0x44,
    };

    for (size_t offset : kOffsets) {
        void* field = lift_field<void*>(*ptr_ref, offset);
        if (field != nullptr) {
            free_fn(field);
        }
    }

    free_fn(*ptr_ref);
    *ptr_ref = nullptr;
}
} // namespace lift_007A0C40

// [0x007A64E0]
namespace lift_007A64E0 {
// @name initLightState
// @summary Allocates (if null) and initializes a 0x40-byte state struct with default color/intensity/range values and a pointer array
// @field State +0x00 uint8_t field_0x00
// @field State +0x0c uint32_t field_0x0c
// @field State +0x10 uint32_t field_0x10
// @field State +0x14 uint32_t field_0x14
// @field State +0x18 float field_0x18
// @field State +0x1c float field_0x1c
// @field State +0x20 float field_0x20
// @field State +0x24 float field_0x24
// @field State +0x28 uint8_t field_0x28
// @field State +0x2c uint8_t field_0x2c
// @field State +0x30 float field_0x30
// @field State +0x34 float field_0x34
// @field State +0x38 void* field_0x38
// @field State +0x3c uint32_t field_0x3c


void ext_007AA510(uint32_t idx);
void ext_007B3250(void* self);
extern void ext_007B3190(void* pp, uint32_t cap); // PtrArray::init

extern uint8_t mem_00B61219;
extern uintptr_t mem_00925208;
extern uint32_t mem_00997DB1;

void fn_007A64E0(void** pObj) {
    if (pObj == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*pObj == nullptr) {
        using MallocFn = void*(__cdecl*)(uint32_t);
        *pObj = reinterpret_cast<MallocFn>(mem_00925208)(0x40);
        if (*pObj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* allocObj = static_cast<uint8_t*>(*pObj);
        lift_field<uint32_t>(allocObj, 0x3c) = 0;
        lift_field<uint32_t>(allocObj, 0x38) = 0;
    }

    uint8_t* obj = static_cast<uint8_t*>(*pObj);
    lift_field<uint8_t>(obj, 0x00) = 0;
    lift_field<uint32_t>(obj, 0x0c) = 0;
    lift_field<uint32_t>(obj, 0x10) = 0;
    lift_field<uint32_t>(obj, 0x14) = 0;
    lift_field<uint32_t>(obj, 0x18) = 0x3f357753;
    lift_field<uint32_t>(obj, 0x1c) = 0x3f357753;
    lift_field<uint32_t>(obj, 0x20) = 0x3f357753;
    lift_field<uint32_t>(obj, 0x24) = 0x3f800000;
    lift_field<uint8_t>(obj, 0x28) = static_cast<uint8_t>(mem_00997DB1 & 0xff);
    lift_field<uint8_t>(obj, 0x2c) = static_cast<uint8_t>(mem_00997DB1 & 0xff);
    lift_field<uint32_t>(obj, 0x30) = 0x41200000;
    lift_field<uint32_t>(obj, 0x34) = 0x42c80000;

    void** ptrArr = reinterpret_cast<void**>(obj + 0x38);
    if (*ptrArr != nullptr) {
        ext_007B3250(ptrArr);
    }
    ext_007B3190(ptrArr, 0);
}
} // namespace lift_007A64E0

// [0x007ADEC0]
namespace lift_007ADEC0 {
extern void __thiscall ext_007AD660(void* self); // releaseIfUnused
extern void* __cdecl ext_0078CD30(uint32_t blockSize, uint32_t align, uint32_t flags, uint32_t maxSize); // createPoolAllocator_0078CD30
extern void __thiscall ext_007AD6B0(void* self, void* ptr); // PoolAllocator::deallocateWrapper
extern void* mem_00B61680;

// @name releaseNodeIfUnused
// @summary Decrements child reference counts, releases unused children, and deallocates the node if its reference count at +0x08 is zero.
// @field Self +0x00 void* node
void __thiscall fn_007ADEC0(void* self) {
    void** slot = reinterpret_cast<void**>(self);
    void* node = *slot;
    if (node == nullptr) {
        return;
    }
    if (lift_field<uint32_t>(node, 0x8) != 0) {
        return;
    }

    int32_t count = lift_field<int32_t>(node, 0x4);
    if (count > 0) {
        uint32_t offset = 0xC;
        for (int32_t i = 0; i < count; ++i) {
            void** childSlot = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(*slot) + offset);
            void* child = *childSlot;
            if (child != nullptr) {
                uint32_t refCount = lift_field<uint32_t>(child, 0x8) - 1;
                lift_field<uint32_t>(child, 0x8) = refCount;
                if (refCount == 0) {
                    ext_007AD660(childSlot);
                }
            }
            offset += 4;
        }
    }

    void* pool = mem_00B61680;
    if (pool == nullptr) {
        pool = ext_0078CD30(0x20000, 2, 0, 0x200000);
        mem_00B61680 = pool;
    }

    ext_007AD6B0(pool, *slot);
    *slot = nullptr;
}
} // namespace lift_007ADEC0

// [0x007AC040]
namespace lift_007AC040 {
// @name initSlots_007AC040
// @summary Initializes callback pointers and configures slots 1..3 with flags, strings, and zeroed slot734 entries.


struct Arg76 {
    uint8_t data[76];
};

extern void __thiscall ext_0079BAA0(void* self); // initCallbacks_0079BAA0
extern void __thiscall ext_007AA8F0(void* self, int32_t index, int32_t value); // Scene3dsImporter::SetIndexedDwordSlot194
extern void __thiscall ext_007AA930(void* self, int32_t index, uint8_t value); // Scene3dsImporter::SetByteSlot138
extern void __thiscall ext_007AA950(void* self, int32_t index, uint32_t value); // Scene3dsImporter::SetIndexedDwordIfInRange_14C
extern void __thiscall ext_007AA970(void* self, int32_t index, uint32_t value); // Scene3dsImporter::SetIndexedDwordSlot194
extern void* __thiscall ext_006B9D80(void* self, const char* s); // initAssignCString_006B9D80
extern void __thiscall ext_007AA990(void* self, int32_t idx, Arg76 arg); // Scene3dsImporter::copyArgToIndexedSlot_007AA990
extern void __thiscall ext_007AAA00(void* self, int32_t index, uint32_t value); // Scene3dsImporter::SetIndexedDwordSlot734

extern const char mem_00AB0004[];
extern const char mem_00AB0874[];
extern const char mem_00AB0850[];

extern void __thiscall fn_007AC040(void* self) {
    ext_0079BAA0(self);

    struct SlotConfig {
        int32_t index;
        int32_t f0;
        uint8_t s138;
        uint32_t s14c;
        uint32_t s194;
        const char* str;
    };

    const SlotConfig configs[] = {
        {1, 1, 1, 0, 1, mem_00AB0004},
        {2, 0, 1, 1, 1, mem_00AB0874},
        {3, 1, 1, 1, 1, mem_00AB0850},
    };

    for (const auto& cfg : configs) {
        ext_007AA8F0(self, cfg.index, cfg.f0);
        ext_007AA930(self, cfg.index, cfg.s138);
        ext_007AA950(self, cfg.index, cfg.s14c);
        ext_007AA970(self, cfg.index, cfg.s194);
        Arg76 arg{};
        ext_006B9D80(&arg, cfg.str);
        ext_007AA990(self, cfg.index, arg);
        ext_007AAA00(self, cfg.index, 0);
    }
}
} // namespace lift_007AC040

// [0x007AF3A0]
namespace lift_007AF3A0 {
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer

// @name flushStream
// @summary Flushes the stream if writable, invoking a pre-flush callback if pending before flushing the stream buffer.
// @field Stream +0x0C uint32_t flags
// @field Stream +0x19C uint32_t(*)(void*) preFlushCallback
extern uint32_t fn_007AF3A0(void* a1) {
    uint32_t flags = lift_field<uint32_t>(a1, 0x0C);
    if ((flags & 0x40u) == 0) {
        return 0;
    }

    if ((flags & 0x1000u) != 0) {
        flags &= ~0x1000u;
        lift_field<uint32_t>(a1, 0x0C) = flags;
        auto cb = lift_field<uint32_t (*)(void*)>(a1, 0x19C);
        if (cb(a1) == 0) {
            return 0;
        }
    }

    return ext_0079B850(a1);
}
} // namespace lift_007AF3A0

// [0x007AE280] sub_007AE280 (283 bytes)
namespace lift_007AE280 {
// Known callee 0x006CA6A0: sub_006CA6A0 (Getter returning int32_t field at offset +0x24.)
extern int32_t __thiscall ext_006CA6A0(void* self); // getField_0x24
// Known callee 0x006CA6B0: CopyTenDwordsFromResolved (Resolve a source block via ext_006CA060(arg2), then copy 10 dwords (40 bytes) into arg1 (stdcall, ret 8).)
extern void* __thiscall ext_006CA6B0(void* self, void* dst, int32_t index); // CopyTenDwordsFromResolved
// Known callee 0x006C9F00: Unknown::GetField0x08Pair (Copies the two DWORDs at this+0x08 and this+0x0C into the caller-supplied out buffer and returns it (thiscall, hidden out pointer, ret 4).)
extern DWORD* __thiscall ext_006C9F00(void* self, DWORD* out); // GetField0x08Pair
// Known callee 0x006E7410: Unknown::assignStringByIndexAndForward_006E7410 (Passes the first stack argument as the index to assignStringByIndex (006E7440) on self, then forwards the second stack argument to the subobject call (006E7430) on self and returns its result.)
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410

// @name EulerCurveFilter::validateBlockKeysAgainstFirst
// @class EulerCurveFilter
// @summary Checks that every block in an array has the same count as the first, then that each per-index (dword, dword) key matches; reports an error via +0x20 subobject and returns true on mismatch.
// @field Unknown +0x20 uint8_t field_0x20
uint8_t fn_007AE280(void* self, void* const* arr, int32_t n) {
    const int32_t count = ext_006CA6A0(arr[0]);

    // All blocks must report the same count as the first.
    for (int32_t i = 1; i < n; ++i) {
        if (ext_006CA6A0(arr[i]) != count) {
            ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 2, 0x00AB0B6C);
            return 1;
        }
    }

    if (count <= 0) {
        return 0;
    }

    for (int32_t k = 0; k < count; ++k) {
        // Reference key from the first block at index k.
        uint32_t ref_block[10];
        uint32_t ref_out[2];
        DWORD* ref_pair = static_cast<DWORD*>(
            ext_006C9F00(ext_006CA6B0(arr[0], ref_block, k), ref_out));
        const uint32_t ref_lo = ref_pair[0];
        const uint32_t ref_hi = ref_pair[1];

        for (int32_t i = 1; i < n; ++i) {
            uint32_t blk[10];
            uint32_t out[2];
            DWORD* pair = static_cast<DWORD*>(
                ext_006C9F00(ext_006CA6B0(arr[i], blk, k), out));
            if (pair[0] != ref_lo || pair[1] != ref_hi) {
                ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 3, 0x00AB0B40);
                return 1;
            }
        }
    }

    return 0;
}
} // namespace lift_007AE280

// [0x007ABD40]
namespace lift_007ABD40 {
// @name findOrAppendItem
// @summary Scans the item list at +0x4 for an entry whose key matches the arg's getter value; on match bumps that item's counter at +0x4c and re-registers it, otherwise allocates a 0x50-byte item, initializes it, and appends it to the list. Returns true only on match.
// @field Unknown +0x4 int32_t list_count
// @field Unknown +0x14 void** list_items

void* __cdecl ext_006A5C62(uint32_t size);
const char* __thiscall ext_006E6340(void* self);
int32_t __thiscall ext_006BA7C0(const char* const* self, const char* other);
void* __thiscall ext_006B9D80(void* self, const char* s);
void* __thiscall ext_006B9D10(void* self);
void* __thiscall ext_006B9E60(void* self, void* arg);
void* __thiscall ext_006BA260(void* self, int32_t value);
int32_t __thiscall ext_006E7460(void* self);
void* __thiscall ext_006E6350(void* self, uint32_t arg1);
void __thiscall ext_006B9D70(void* self);
int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem);

extern uint8_t __thiscall fn_007ABD40(void* self, void* arg1) {
    uint8_t* self_bytes = static_cast<uint8_t*>(self);

    int32_t count = *reinterpret_cast<int32_t*>(self_bytes + 0x04);
    for (int32_t i = 0; i < count; ++i) {
        void** items = *reinterpret_cast<void***>(self_bytes + 0x14);
        void* elem = items[i];
        const char* key = ext_006E6340(arg1);
        if (ext_006BA7C0(static_cast<const char* const*>(elem), key) != 0) {
            // Found: bump the matched item's counter and re-register it.
            uint8_t local_obj[0x40] = {};
            ext_006B9D10(local_obj);

            items = *reinterpret_cast<void***>(self_bytes + 0x14);
            uint8_t* item = static_cast<uint8_t*>(items[i]);
            int32_t* counter = reinterpret_cast<int32_t*>(item + 0x4C);
            *counter += 1;

            ext_006B9E60(local_obj, item);
            ext_006BA260(local_obj, *counter);
            int32_t value = ext_006E7460(local_obj);
            ext_006E6350(arg1, static_cast<uint32_t>(value));
            ext_006B9D70(local_obj);
            return 1;
        }
    }

    // Not found: allocate and initialize a new item, then append it.
    void* item = ext_006A5C62(0x50);
    if (item != nullptr) {
        const char* s = ext_006E6340(arg1);
        ext_006B9D80(item, s);
        *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(item) + 0x4C) = 0;
    }

    void* slot = item;
    int32_t index = *reinterpret_cast<int32_t*>(self_bytes + 0x04);
    ext_006D2170(self_bytes + 0x04, index, &slot);
    return 0;
}
} // namespace lift_007ABD40

// [0x007AD540] sub_007AD540 (80 bytes)
namespace lift_007AD540 {
// Known callee 0x0078CF70: PoolAllocator::AllocAligned (Critical-section-guarded aligned allocation: pops a block from a per-bucket free list, otherwise takes memory from a backing allocator (vtable slot 1); writes a size/pad header before the returned pointer.)
extern void* ext_0078CF70(void* self, void* allocator, uint32_t size); // PoolAllocator::AllocAligned
// Vtable address of the stack-local backing-allocator object passed to AllocAligned.
extern int mem_009989E0;

// @name PoolAllocator::AllocAlignedWithStackBacking
// @class PoolAllocator
// @summary Allocates an aligned block from the PoolAllocator in ecx, using a stack-local backing-allocator object whose vtable is mem_009989E0; returns AllocAligned's result.
void* fn_007AD540(void* self, uint32_t size) {
    struct BackingAllocatorStub {
        const void* vtable;
    };
    BackingAllocatorStub local{reinterpret_cast<const void*>(&mem_009989E0)};
    return ext_0078CF70(self, &local, size);
}
} // namespace lift_007AD540

// [0x007ADD00] sub_007ADD00 (80 bytes)
namespace lift_007ADD00 {
// Known callee 0x0078D0C0: PoolAllocator::reallocate (Allocates a new aligned block of newSize bytes, copies min(newSize, old block's header size) bytes from oldPtr, then returns oldPtr to the pool; a null oldPtr just allocates.)
extern void* ext_0078D0C0(void* self, void* allocator, void* oldPtr, uint32_t newSize); // PoolAllocator::reallocate
// Vtable address of the stack-local backing-allocator object passed to reallocate.
extern int mem_009989E0;

// @name PoolAllocator::reallocateWithStackBacking
// @class PoolAllocator
// @summary Reallocates a block via PoolAllocator in ecx, using a stack-local backing-allocator object whose vtable is mem_009989E0; returns reallocate's result.
void* fn_007ADD00(void* self, void* oldPtr, uint32_t newSize) {
    struct BackingAllocatorStub {
        const void* vtable;
    };
    BackingAllocatorStub local{reinterpret_cast<const void*>(&mem_009989E0)};
    return ext_0078D0C0(self, &local, oldPtr, newSize);
}
} // namespace lift_007ADD00

// [0x007AD5E0] sub_007AD5E0 (128 bytes)
namespace lift_007AD5E0 {
// Known callee 0x0078CD30: createPoolAllocator_0078CD30 (Allocates and initializes a 0x28-byte pool allocator and registers it in the global DynamicArray at 0x00B60DBC.)
extern void* ext_0078CD30(uint32_t blockSize, uint32_t align, uint32_t flags, uint32_t maxSize); // createPoolAllocator_0078CD30
// Known callee 0x007AD540: PoolAllocator::AllocAlignedWithStackBacking (Allocates an aligned block from the PoolAllocator in ecx, using a stack-local backing-allocator object whose vtable is mem_009989E0; returns AllocAligned's result.)
extern void* ext_007AD540(void* self, uint32_t size); // PoolAllocator::AllocAlignedWithStackBacking
// Known callee 0x007AD660: releaseIfUnused (Releases a pool-allocated pointer held at +0x00 if its reference count at +0x08 is zero.)
extern void ext_007AD660(void* self); // releaseIfUnused
// Global pool allocator pointer at 0x00B61680.
extern void* mem_00B61680;

// @name PoolAllocator::reallocateCopyOnShared_007AD5E0
// @class PoolAllocator
// @summary Copy-on-write reallocation: if the object referenced by the slot at self has refcount > 1, allocates a new block from the global pool sized 4*count+0xc, copies the old block into it, drops the old refcount (releasing it when it reaches zero), and stores the new block in the slot with refcount 1.
// @field Self +0x00 void* ptr
// @field Object +0x04 uint32_t count
// @field Object +0x08 int32_t refCount
void fn_007AD5E0(void* self) {
    void** slot = reinterpret_cast<void**>(self);
    void* obj = *slot;

    if (lift_field<int32_t>(obj, 0x8) <= 1) {
        return;
    }

    uint32_t count = lift_field<uint32_t>(obj, 0x4);
    uint32_t size = count * 4u + 0xcu;

    if (mem_00B61680 == nullptr) {
        mem_00B61680 = ext_0078CD30(0x20000, 2, 0, 0x200000);
    }

    void* newObj = ext_007AD540(mem_00B61680, size);
    std::memcpy(newObj, obj, size);

    int32_t remaining = lift_field<int32_t>(obj, 0x8) - 1;
    lift_field<int32_t>(obj, 0x8) = remaining;
    if (remaining == 0) {
        ext_007AD660(self);
    }

    *slot = newObj;
    lift_field<int32_t>(newObj, 0x8) = 1;
}
} // namespace lift_007AD5E0

// [0x007ADDF0] sub_007ADDF0 (208 bytes)
namespace lift_007ADDF0 {
// Known callee 0x0078CD30: createPoolAllocator_0078CD30 (Allocates and initializes a 0x28-byte pool allocator and registers it in the global DynamicArray at 0x00B60DBC.)
extern void* ext_0078CD30(uint32_t blockSize, uint32_t align, uint32_t flags, uint32_t maxSize); // createPoolAllocator_0078CD30
// Known callee 0x007AD540: PoolAllocator::AllocAlignedWithStackBacking (pool in ecx; returns AllocAligned's result.)
extern void* ext_007AD540(void* self, uint32_t size); // PoolAllocator::AllocAlignedWithStackBacking
// Known callee 0x007ADEC0: releaseNodeIfUnused (decrements child refcounts, releases unused children, deallocates node if refcount at +0x08 is zero.)
extern void ext_007ADEC0(void* self); // releaseNodeIfUnused
// Global pool allocator pointer at 0x00B61680.
extern void* mem_00B61680;

// @name copyOnWriteSlot_007ADDF0
// @summary Copy-on-write slot replacement: if the node held in the slot at self has refcount > 1, copies it into a new pool block of 4*count+0xc bytes, addrefs its children, drops the old node's refcount (releasing it at zero), then stores the new node in the slot with refcount 1 and clears its +0x00 field.
// @field Self +0x00 void* node
// @field Object +0x04 uint32_t count
// @field Object +0x08 int32_t refCount
void fn_007ADDF0(void* self) {
    void** slot = reinterpret_cast<void**>(self);
    void* obj = *slot;
    if (obj == nullptr) {
        return;
    }
    if (lift_field<int32_t>(obj, 0x8) <= 1) {
        return;
    }

    uint32_t count = lift_field<uint32_t>(obj, 0x4);
    uint32_t size = count * 4u + 0xcu;

    if (mem_00B61680 == nullptr) {
        mem_00B61680 = ext_0078CD30(0x20000, 2, 0, 0x200000);
    }

    void* newObj = ext_007AD540(mem_00B61680, size);
    std::memcpy(newObj, obj, size);

    // Addref each child pointer stored at +0x0c .. +0x0c + 4*(count-1).
    for (uint32_t i = 0; i < count; ++i) {
        void* child = lift_field<void*>(obj, 0xc + 4 * i);
        if (child != nullptr) {
            lift_field<int32_t>(child, 0x8) += 1;
        }
    }

    // Drop the old node's refcount; release it when it reaches zero.
    int32_t remaining = lift_field<int32_t>(obj, 0x8) - 1;
    lift_field<int32_t>(obj, 0x8) = remaining;
    if (remaining == 0) {
        ext_007ADEC0(self);
    }

    *slot = newObj;
    lift_field<int32_t>(newObj, 0x8) = 1;
    lift_field<uint32_t>(newObj, 0x4) = count;
    lift_field<void*>(newObj, 0x0) = nullptr;
}
} // namespace lift_007ADDF0

// [0x007AD3F0] sub_007AD3F0 (336 bytes)
namespace lift_007AD3F0 {
// Known callee 0x0078CD30: createPoolAllocator_0078CD30 (cdecl, 4 args; returns the new pool allocator)
extern void* ext_0078CD30(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // createPoolAllocator_0078CD30
// Known callee 0x007AD540: PoolAllocator::AllocAlignedWithStackBacking (thiscall-style: self in ecx, size on stack)
extern void* ext_007AD540(void* self, uint32_t size); // PoolAllocator::AllocAlignedWithStackBacking
// Known callee 0x007AD660: releaseIfUnused (thiscall: self in ecx)
extern void ext_007AD660(void* self); // releaseIfUnused
// Global pool allocator pointer at 0x00B61680
extern void* mem_00B61680;

// @name RangeBufferHandle::rebindToRange
// @class RangeBufferHandle
// @summary Rebinds the handle to a fresh fill-initialised buffer covering {start,count} from the range arg, copying overlapping dwords from the old buffer and releasing it when unreferenced.
// @field RangeBufferHandle +0x00 int32_t* buf

// Buffer layout (as dwords): [0] start, [1] count, [2] refcount, [3..] data.
void fn_007AD3F0(void* self, void* range, uint32_t fill) {
    int32_t** handle = reinterpret_cast<int32_t**>(self);
    const int32_t* a = reinterpret_cast<const int32_t*>(range);
    int32_t* cur = *handle;

    int32_t oldStart = 0;   // [ebp-0x1c]
    int32_t copyCount = 0;  // [ebp-0x10]
    int32_t minStart = 0;   // ebx

    if (cur != nullptr) {
        const int32_t cStart = cur[0];
        const int32_t cCount = cur[1];
        oldStart = cStart;
        if (cStart == a[0] && cCount == a[1]) {
            minStart = cStart;
            copyCount = cCount;
        } else {
            // Signed minimum of the two starts.
            minStart = (cStart < a[0]) ? cStart : a[0];
            const uint32_t x = static_cast<uint32_t>(a[1]) - static_cast<uint32_t>(minStart)
                             + static_cast<uint32_t>(a[0]) - 1u;
            const uint32_t y = static_cast<uint32_t>(cCount) - static_cast<uint32_t>(minStart)
                             + static_cast<uint32_t>(cStart) - 1u;
            const int32_t xs = static_cast<int32_t>(x);
            const int32_t ys = static_cast<int32_t>(y);
            copyCount = (ys > xs) ? (xs + 1) : (ys + 1);
        }
    }

    // Allocate the new buffer: 12-byte header + 4 bytes per element of a's count.
    if (mem_00B61680 == nullptr) {
        mem_00B61680 = ext_0078CD30(0x20000u, 2u, 0u, 0x200000u);
    }
    const uint32_t bytes = 4u * static_cast<uint32_t>(a[1]) + 0xCu;
    int32_t* newBuf = static_cast<int32_t*>(ext_007AD540(mem_00B61680, bytes));
    std::memset(newBuf, static_cast<int>(fill & 0xFFu), bytes);

    // Copy overlapping elements from the old buffer.
    if (copyCount > 0) {
        int32_t* src = cur + 3 + (minStart - oldStart);
        int32_t* dst = newBuf + 3 + (minStart - a[0]);
        std::memcpy(dst, src, static_cast<size_t>(copyCount) * sizeof(int32_t));
    }

    // Drop a reference to the old buffer; release it when the count reaches zero.
    int32_t* old = *handle;
    if (old != nullptr) {
        old[2] -= 1;
        if (old[2] == 0) {
            ext_007AD660(self);
        }
    }

    // Rebind the handle to the new buffer.
    *handle = newBuf;
    newBuf[2] = 1;
    newBuf[0] = a[0];
    newBuf[1] = a[1];
}
} // namespace lift_007AD3F0

// [0x007ADD50] sub_007ADD50 (159 bytes)
namespace lift_007ADD50 {
// Known callee 0x007ADDF0: Unknown::copyOnWriteSlot_007ADDF0 (Copy-on-write slot replacement: if the node held in the slot at self has refcount > 1, copies it into a new pool block of 4*count+0xc bytes, addrefs its children, drops the old node's refcount (releasing it at zero), then stores the new node in the slot with refcount 1 and clears its +0x00 field.)
extern void ext_007ADDF0(void* self); // copyOnWriteSlot_007ADDF0
// Known callee 0x007AD660: releaseIfUnused (Releases a pool-allocated pointer held at +0x00 if its reference count at +0x08 is zero.)
extern void ext_007AD660(void* self); // releaseIfUnused
// MSVCR80!memmove IAT slot
extern uint32_t mem_0092528C;

using memmove_fn_t = void* (*)(void*, const void*, size_t);

// @name RangeNode::removeSlotEntry_007ADD50
// @class RangeNode
// @summary Finds target among the node's element slots (array at +0x0c, 4-byte entries); if found, copy-on-writes a shared node, releases the entry's child (dropping its refcount), shifts later entries down with memmove, and zeroes the vacated last slot.
// @field Unknown +0x00 uint8_t* node
// @field PoolNode +0x04 int32_t count
// @field PoolNode +0x08 uint32_t refCount
void fn_007ADD50(void* self, void* target) {
    if (target == nullptr) {
        return;
    }

    uint8_t* node = lift_field<uint8_t*>(self, 0x00);
    int32_t count = node != nullptr ? lift_field<int32_t>(node, 0x04) : 0;
    if (count <= 0) {
        return;
    }

    // Linear search for target among element slots.
    int32_t i = 0;
    uint8_t* slot = node + 0x0c;
    while (slot != target) {
        ++i;
        slot += 4;
        if (i >= count) {
            return;
        }
    }

    // Copy-on-write if the node is shared.
    if (node != nullptr && lift_field<uint32_t>(node, 0x08) > 1) {
        ext_007ADDF0(self);
    }

    // Release the child held in the slot.
    void* child = *reinterpret_cast<void**>(slot);
    if (child != nullptr) {
        uint32_t rc = lift_field<uint32_t>(child, 0x08) - 1;
        lift_field<uint32_t>(child, 0x08) = rc;
        if (rc == 0) {
            ext_007AD660(slot);
        }
    }

    // Shift the remaining entries down by one slot.
    int32_t n = i + 1;
    uint8_t* cur = lift_field<uint8_t*>(self, 0x00);
    size_t bytes = static_cast<size_t>(count - n) * 4;
    uint8_t* dst = cur + 0x0c + 4 * static_cast<size_t>(i);
    uint8_t* src = cur + 0x10 + 4 * static_cast<size_t>(i);
    auto memmove_fn = reinterpret_cast<memmove_fn_t>(static_cast<uintptr_t>(mem_0092528C));
    memmove_fn(dst, src, bytes);

    // Clear the vacated last slot (index count-1).
    cur = lift_field<uint8_t*>(self, 0x00);
    lift_field<uint32_t>(cur, 0x08 + 4 * static_cast<ptrdiff_t>(count)) = 0;
}
} // namespace lift_007ADD50

// [0x007ADBF0] sub_007ADBF0 (272 bytes)
namespace lift_007ADBF0 {
// Known callee 0x007ADDF0: Unknown::copyOnWriteSlot_007ADDF0 (Copy-on-write slot replacement: if the node held in the slot at self has refcount > 1, copies it into a new pool block of 4*count+0xc bytes, addrefs its children, drops the old node's refcount (releasing it at zero), then stores the new node in the slot with refcount 1 and clears its +0x00 field.)
extern void ext_007ADDF0(void* self); // copyOnWriteSlot_007ADDF0
// Known callee 0x0078CD30: createPoolAllocator_0078CD30 (Allocates and initializes a 0x28-byte pool allocator and registers it in the global DynamicArray at 0x00B60DBC.)
extern void* ext_0078CD30(uint32_t a, uint32_t b, uint32_t c, uint32_t d); // createPoolAllocator_0078CD30
// Known callee 0x007ADD00: PoolAllocator::reallocateWithStackBacking (Reallocates a block via PoolAllocator in ecx, using a stack-local backing-allocator object whose vtable is mem_009989E0; returns reallocate's result.)
extern void* ext_007ADD00(void* pool, void* oldPtr, uint32_t newSize); // PoolAllocator::reallocateWithStackBacking
// Known callee 0x007AD3F0: RangeBufferHandle::rebindToRange (Rebinds the handle to a fresh fill-initialised buffer covering {start,count} from the range arg, copying overlapping dwords from the old buffer and releasing it when unreferenced.)
extern void ext_007AD3F0(void* self, const void* range, uint32_t fill); // RangeBufferHandle::rebindToRange
extern void* mem_00B61680;
extern void* mem_0092528C;

using memmove_fn = void* (*)(void*, const void*, size_t);

// @name CowNodeArray::insertRangeSorted
// @class CowNodeArray
// @summary Makes the node unique (copy-on-write), finds the sorted insertion index for range->start, grows the array (doubling) when needed, shifts later entries up one slot, and rebinds a fresh range handle at that index; returns the slot.
// @field CowNodeArray +0x00 void* node
// @field CowNode +0x04 int32_t count
// @field CowNode +0x08 int32_t refCount
// @field CowNode +0x0c void* elements
// @field RangeBuffer +0x00 int32_t start
void* fn_007ADBF0(void* self, const int32_t* range, uint32_t fill) {
    void* node = lift_field<void*>(self, 0);
    if (node != nullptr && lift_field<int32_t>(node, 0x8) > 1) {
        ext_007ADDF0(self);
    }
    node = lift_field<void*>(self, 0);
    const int32_t count = node ? lift_field<int32_t>(node, 0x4) : 0;

    // Find first index whose non-null element starts at or after range->start.
    int32_t index = 0;
    while (index < count) {
        void* elem = lift_field<void*>(node, 0xc + 4 * index);
        if (elem != nullptr && lift_field<int32_t>(elem, 0) >= *range) {
            break;
        }
        ++index;
    }

    int32_t rem = count - index;
    bool needGrow = true;
    if (index < count && lift_field<void*>(node, 0xc + 4 * (count - 1)) == nullptr) {
        // Trailing slot is free: shift in place without reallocating.
        --rem;
        needGrow = false;
    }

    if (needGrow) {
        const int32_t newCount = (count == 0) ? 1 : count * 2;
        if (mem_00B61680 == nullptr) {
            mem_00B61680 = ext_0078CD30(0x20000, 2, 0, 0x200000);
        }
        void* grown = ext_007ADD00(mem_00B61680, lift_field<void*>(self, 0),
                                   static_cast<uint32_t>(4 * newCount + 0xc));
        lift_field<void*>(self, 0) = grown;
        if (count == 0) {
            lift_field<int32_t>(grown, 0x8) = 1;   // refCount
            lift_field<int32_t>(grown, 0x0) = 0;   // clear +0x00
        }
        lift_field<int32_t>(grown, 0x4) = newCount;
        const int32_t fresh = newCount - count;
        if (fresh > 0) {
            std::memset(&lift_field<int32_t>(grown, 0xc + 4 * count), 0,
                        static_cast<size_t>(fresh) * 4);
        }
    }

    if (rem > 0) {
        node = lift_field<void*>(self, 0);
        reinterpret_cast<memmove_fn>(mem_0092528C)(
            &lift_field<void*>(node, 0x10 + 4 * index),
            &lift_field<void*>(node, 0xc + 4 * index),
            static_cast<size_t>(rem) * 4);
    }

    node = lift_field<void*>(self, 0);
    void*& slot = lift_field<void*>(node, 0xc + 4 * index);
    slot = nullptr;
    ext_007AD3F0(static_cast<void*>(&slot), range, fill);
    return static_cast<void*>(&slot);
}
} // namespace lift_007ADBF0

// [0x007A6660] sub_007A6660 (352 bytes)
namespace lift_007A6660 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170; idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007A64E0: initLightState (Allocates (if null) and initializes a 0x40-byte state struct with default color/intensity/range values and a pointer array.)
extern void ext_007A64E0(void** pObj); // initLightState

// Globals referenced by the original asm.
extern uint8_t mem_00B61219;  // gate byte checked after ext_007AA510 calls
extern void*   mem_009251D8;  // IAT slot: MSVCR80!free
extern void*   mem_00925208;  // IAT slot: MSVCR80!malloc
extern uint8_t mem_00997DB1;  // rdata flag byte (low byte 0x00), copied into state fields

// @name rebuildLightState_007A6660
// @summary Frees any existing 0x48-byte light state block on the object, allocates a new one, and fills it with default values.
// @field Unknown +0x3c void* field_0x3c
// @field LightStateBlock +0x00 float field_0x00
// @field LightStateBlock +0x04 float field_0x04
// @field LightStateBlock +0x08 float field_0x08
// @field LightStateBlock +0x0c float field_0x0c
// @field LightStateBlock +0x10 float field_0x10
// @field LightStateBlock +0x14 uint32_t field_0x14
// @field LightStateBlock +0x18 float field_0x18
// @field LightStateBlock +0x1c uint8_t field_0x1c
// @field LightStateBlock +0x20 uint32_t field_0x20
// @field LightStateBlock +0x24 uint8_t field_0x24
// @field LightStateBlock +0x28 float field_0x28
// @field LightStateBlock +0x2c float field_0x2c
// @field LightStateBlock +0x30 uint16_t field_0x30
// @field LightStateBlock +0x34 float field_0x34
// @field LightStateBlock +0x38 uint32_t field_0x38
// @field LightStateBlock +0x3c uint8_t field_0x3c
// @field LightStateBlock +0x3d uint8_t field_0x3d
// @field LightStateBlock +0x40 uint8_t field_0x40
// @field LightStateBlock +0x44 void* field_0x44
void fn_007A6660(void** pObj) {
    if (pObj == nullptr) {
        ext_007AA510(2u);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A64E0(pObj);

    // Release any existing state block (and its inner buffer at +0x44).
    void* state = lift_field<void*>(*pObj, 0x3c);
    if (state != nullptr) {
        void* inner = lift_field<void*>(state, 0x44);
        if (inner != nullptr) {
            (*reinterpret_cast<void (**)(void*)>(&mem_009251D8))(inner);
        }
        state = lift_field<void*>(*pObj, 0x3c);
        (*reinterpret_cast<void (**)(void*)>(&mem_009251D8))(state);
        lift_field<void*>(*pObj, 0x3c) = nullptr;
    }

    // Allocate a fresh 0x48-byte state block.
    void* newState = (*reinterpret_cast<void* (**)(size_t)>(&mem_00925208))(0x48);
    lift_field<void*>(*pObj, 0x3c) = newState;
    if (lift_field<void*>(*pObj, 0x3c) == nullptr) {
        ext_007AA510(1u);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    // Initialize the state block with default values.
    void* s = lift_field<void*>(*pObj, 0x3c);
    const uint8_t flag = mem_00997DB1;
    lift_field<float>(s, 0x00) = 1.0f;
    lift_field<float>(s, 0x04) = 1.0f;
    lift_field<float>(s, 0x08) = 1.0f;
    lift_field<float>(s, 0x0c) = 44.0f;
    lift_field<float>(s, 0x10) = 45.0f;
    lift_field<uint32_t>(s, 0x14) = 0u;
    lift_field<float>(s, 0x18) = 1.0f;
    lift_field<uint8_t>(s, 0x1c) = flag;
    lift_field<uint32_t>(s, 0x20) = 0u;
    lift_field<uint8_t>(s, 0x24) = flag;
    lift_field<float>(s, 0x28) = 1.0f;
    lift_field<float>(s, 0x2c) = 3.0f;
    lift_field<uint16_t>(s, 0x30) = 0x200;
    lift_field<float>(s, 0x34) = 1.0f;
    lift_field<uint32_t>(s, 0x38) = 0u;
    lift_field<uint8_t>(s, 0x3c) = flag;
    lift_field<uint8_t>(s, 0x3d) = flag;
    lift_field<uint8_t>(s, 0x40) = flag;
    lift_field<void*>(s, 0x44) = nullptr;
}
} // namespace lift_007A6660

// [0x007AC960] sub_007AC960 (352 bytes)
namespace lift_007AC960 {
extern int mem_00998870;
extern void* mem_009251D8; // "&|b"
extern int mem_00998872;
extern int mem_00998874;
extern int mem_00998876;
extern int mem_00998878;
extern int mem_0099887A;
extern int mem_0099887C;

// @name releaseOptionalSlots_007AC960
// @summary Frees and nulls each pointer slot whose flag bit (low 16 bits) is set in mask; the 0x0008 flag also frees an array of 0x18-byte records and its base.
// @field Unknown +0x14 void* ptr14
// @field Unknown +0x1C void* ptr1C
// @field Unknown +0x24 void* ptr24
// @field Unknown +0x128 uint16_t recordCount
// @field Unknown +0x12C void* recordArray
// @field Unknown +0xB8 void* ptrB8
// @field Unknown +0xBC void* ptrBC
// @field Unknown +0x148 void* ptr148
void fn_007AC960(void* self, uint32_t mask) {
    using free_fn = void (*)(void*);
    auto release = [](void* p) {
        (*reinterpret_cast<free_fn*>(&mem_009251D8))(p);
    };

    // Flag test: low 16 bits of the rdata word must all be set in mask.
    auto flagged = [mask](const int& flagWord) {
        uint16_t f = static_cast<uint16_t>(flagWord);
        return static_cast<uint16_t>(mask & f) == f;
    };

    auto clear_if = [&](const int& flagWord, ptrdiff_t off) {
        if (!flagged(flagWord)) {
            return;
        }
        void*& slot = lift_field<void*>(self, off);
        if (slot != nullptr) {
            release(slot);
            slot = nullptr;
        }
    };

    clear_if(mem_00998870, 0x14);
    clear_if(mem_00998872, 0x24);
    clear_if(mem_00998874, 0xB8);

    if (flagged(mem_00998876)) {
        void*& recordBase = lift_field<void*>(self, 0x12C);
        if (recordBase != nullptr) {
            uint16_t count = lift_field<uint16_t>(self, 0x128);
            for (uint32_t i = 0; i < count; ++i) {
                void* base = lift_field<void*>(self, 0x12C);
                void*& rec = lift_field<void*>(base, static_cast<ptrdiff_t>(i) * 0x18 + 0x14);
                if (rec != nullptr) {
                    release(rec);
                    rec = nullptr;
                }
            }
            release(recordBase);
            recordBase = nullptr;
        }
    }

    clear_if(mem_00998878, 0xBC);
    clear_if(mem_0099887A, 0x148);
    clear_if(mem_0099887C, 0x1C);
}
} // namespace lift_007AC960

// [0x007ACAC0] sub_007ACAC0 (143 bytes)
namespace lift_007ACAC0 {
// Known callee 0x007AC960: Unknown::releaseOptionalSlots_007AC960 (Frees and nulls each pointer slot whose flag bit (low 16 bits) is set in mask; the 0x0008 flag also frees an array of 0x18-byte records and its base.)
extern void ext_007AC960(void* self, uint32_t mask); // releaseOptionalSlots_007AC960
extern int mem_00998870;
extern int mem_00998872;
extern int mem_00998874;
extern int mem_00998876;
extern int mem_00998878;
extern int mem_0099887A;
extern int mem_0099887C;
extern int mem_009251D8; // "&|b"

// @name releaseAllOptionalSlots_007ACAC0
// @summary Releases every optional slot of the object at *self by calling releaseOptionalSlots with each of the seven flag masks 0x0001..0x0040, then frees the pointer held in *self and nulls it.
// @field Unknown +0x00 void* field_0x00 (object pointer; *self is the slot released via free and nulled)
void fn_007ACAC0(void* self) {
    // Original asm dereferences self unconditionally at the final store,
    // so a null self has no defined behaviour; return early instead.
    if (self == nullptr) {
        return;
    }
    void** slot = reinterpret_cast<void**>(self);
    using FreeFn = void (*)(void*);

    if (*slot != nullptr) {
        // Masks come from 16-bit rdata words: 0x0001, 0x0002, 0x0004, 0x0008,
        // 0x0010, 0x0020, 0x0040. *slot is re-read before each call.
        const uint16_t masks[7] = {
            *reinterpret_cast<const uint16_t*>(&mem_00998870),
            *reinterpret_cast<const uint16_t*>(&mem_00998872),
            *reinterpret_cast<const uint16_t*>(&mem_00998874),
            *reinterpret_cast<const uint16_t*>(&mem_00998876),
            *reinterpret_cast<const uint16_t*>(&mem_00998878),
            *reinterpret_cast<const uint16_t*>(&mem_0099887A),
            *reinterpret_cast<const uint16_t*>(&mem_0099887C),
        };
        for (uint16_t mask : masks) {
            if (*slot == nullptr) {
                break;
            }
            ext_007AC960(*slot, static_cast<uint32_t>(mask));
        }

        if (*slot != nullptr) {
            FreeFn free_fn = *reinterpret_cast<FreeFn*>(&mem_009251D8);
            free_fn(*slot);
        }
    }

    *slot = nullptr;
}
} // namespace lift_007ACAC0

// [0x007A3210]
namespace lift_007A3210 {
// @name initMainStruct_007A3210
// @summary Allocates (if null) and initializes a 0x8b4-byte struct with default fields, flags, and 16 0x84-byte sub-structs.
// @field Struct_007A3210 +0x00 uint8_t field_0x00
// @field Struct_007A3210 +0x14 uint32_t field_0x14
// @field Struct_007A3210 +0x18 uint32_t field_0x18
// @field Struct_007A3210 +0x1c uint32_t field_0x1c
// @field Struct_007A3210 +0x20 uint32_t field_0x20
// @field Struct_007A3210 +0x24 uint32_t field_0x24
// @field Struct_007A3210 +0x28 uint32_t field_0x28
// @field Struct_007A3210 +0x2c uint32_t field_0x2c
// @field Struct_007A3210 +0x30 uint32_t field_0x30
// @field Struct_007A3210 +0x34 uint32_t field_0x34
// @field Struct_007A3210 +0x38 uint32_t field_0x38
// @field Struct_007A3210 +0x3c uint32_t field_0x3c
// @field Struct_007A3210 +0x40 uint32_t field_0x40
// @field Struct_007A3210 +0x44 uint32_t field_0x44
// @field Struct_007A3210 +0x48 uint32_t field_0x48
// @field Struct_007A3210 +0x4c uint32_t field_0x4c
// @field Struct_007A3210 +0x50 float field_0x50
// @field Struct_007A3210 +0x54 uint32_t field_0x54
// @field Struct_007A3210 +0x58 uint8_t field_0x58
// @field Struct_007A3210 +0x59 uint8_t field_0x59
// @field Struct_007A3210 +0x5a uint8_t field_0x5a
// @field Struct_007A3210 +0x5b uint8_t field_0x5b
// @field Struct_007A3210 +0x5c uint8_t field_0x5c
// @field Struct_007A3210 +0x5d uint8_t field_0x5d
// @field Struct_007A3210 +0x5e uint8_t field_0x5e
// @field Struct_007A3210 +0x5f uint8_t field_0x5f
// @field Struct_007A3210 +0x60 uint8_t field_0x60
// @field Struct_007A3210 +0x64 uint8_t[0x84] sub_0x64
// @field Struct_007A3210 +0xe8 uint8_t[0x84] sub_0xe8
// @field Struct_007A3210 +0x16c uint8_t[0x84] sub_0x16c
// @field Struct_007A3210 +0x1f0 uint8_t[0x84] sub_0x1f0
// @field Struct_007A3210 +0x274 uint8_t[0x84] sub_0x274
// @field Struct_007A3210 +0x2f8 uint8_t[0x84] sub_0x2f8
// @field Struct_007A3210 +0x37c uint8_t[0x84] sub_0x37c
// @field Struct_007A3210 +0x400 uint8_t[0x84] sub_0x400
// @field Struct_007A3210 +0x484 uint8_t[0x84] sub_0x484
// @field Struct_007A3210 +0x508 uint8_t[0x84] sub_0x508
// @field Struct_007A3210 +0x58c uint8_t[0x84] sub_0x58c
// @field Struct_007A3210 +0x610 uint8_t[0x84] sub_0x610
// @field Struct_007A3210 +0x694 uint8_t[0x84] sub_0x694
// @field Struct_007A3210 +0x718 uint8_t[0x84] sub_0x718
// @field Struct_007A3210 +0x79c uint8_t[0x84] sub_0x79c
// @field Struct_007A3210 +0x820 uint8_t field_0x820
// @field Struct_007A3210 +0x824 uint8_t field_0x824
// @field Struct_007A3210 +0x825 uint8_t field_0x825
// @field Struct_007A3210 +0x828 uint32_t field_0x828
// @field Struct_007A3210 +0x82c uint32_t field_0x82c
// @field Struct_007A3210 +0x830 uint8_t[0x84] sub_0x830


    void ext_007A3170(void* obj);
    extern void* (*mem_00925208)(size_t);
    extern uint32_t mem_00997C31;

uint16_t fn_007A3210(void** outObj) {
    if (*outObj == nullptr) {
        *outObj = mem_00925208(0x8b4);
    }

    auto* obj = static_cast<uint8_t*>(*outObj);
    lift_field<uint8_t>(obj, 0x00) = 0;

    static constexpr uint32_t kZeroOffsets[] = {
        0x1c, 0x18, 0x14, 0x28, 0x24, 0x20, 0x34, 0x30,
        0x2c, 0x38, 0x3c, 0x40, 0x44, 0x48, 0x4c
    };
    for (uint32_t off : kZeroOffsets) {
        lift_field<uint32_t>(obj, off) = 0;
    }

    lift_field<uint32_t>(obj, 0x50) = 0x3f800000;
    lift_field<uint32_t>(obj, 0x54) = 3;

    const uint8_t flag = static_cast<uint8_t>(mem_00997C31 & 0xFF);
    static constexpr uint32_t kFlagOffsets[] = {
        0x58, 0x60, 0x59, 0x5a, 0x5b, 0x5c, 0x820, 0x5d,
        0x5e, 0x5f, 0x824, 0x825
    };
    for (uint32_t off : kFlagOffsets) {
        lift_field<uint8_t>(obj, off) = flag;
    }

    lift_field<uint32_t>(obj, 0x828) = 0x64;
    lift_field<uint32_t>(obj, 0x82c) = 1;

    static constexpr uint32_t kSubStructOffsets[] = {
        0x64, 0xe8, 0x16c, 0x1f0, 0x274, 0x2f8, 0x79c, 0x830,
        0x37c, 0x400, 0x484, 0x508, 0x58c, 0x610, 0x694, 0x718
    };
    for (uint32_t off : kSubStructOffsets) {
        ext_007A3170(obj + off);
    }

    return 0;
}
} // namespace lift_007A3210

// [0x007AC300]
namespace lift_007AC300 {
// @name initSlots_007AC300
// @summary Initializes callbacks and populates six indexed slot entries (1..6) with configuration flags and string descriptors, then zeroes field_0x7d4.
// @field Unknown +0x7d4 uint32_t field_0x7d4


struct Arg76 {
    uint8_t data[76];
};

void __thiscall ext_0079BAA0(void* self);
void __thiscall ext_007AA8F0(void* self, int32_t index, int32_t value);
void __thiscall ext_007AA930(void* self, int32_t index, uint8_t value);
void __thiscall ext_007AA950(void* self, int32_t index, uint32_t value);
void __thiscall ext_007AA970(void* self, int32_t index, uint32_t value);
void* __thiscall ext_006B9D80(void* self, const char* s);
void __thiscall ext_007AA990(void* self, int32_t idx, Arg76 arg);
void __thiscall ext_007AAA00(void* self, int32_t index, uint32_t value);

static void init_slot(void* self, int32_t idx, int32_t f0, uint8_t b138, uint32_t f14c, uint32_t f194, uint32_t str_va) {
    ext_007AA8F0(self, idx, f0);
    ext_007AA930(self, idx, b138);
    ext_007AA950(self, idx, f14c);
    ext_007AA970(self, idx, f194);
    Arg76 arg{};
    ext_006B9D80(&arg, reinterpret_cast<const char*>(static_cast<uintptr_t>(str_va)));
    ext_007AA990(self, idx, arg);
    ext_007AAA00(self, idx, 0);
}

void __thiscall fn_007AC300(void* self) {
    ext_0079BAA0(self);

    init_slot(self, 1, 1, 1, 0, 1, 0x00AB0004u);
    init_slot(self, 4, 1, 1, 0, 1, 0x00AB08C8u);
    init_slot(self, 5, 0, 1, 0, 0, 0x00AB08B4u);
    init_slot(self, 6, 0, 1, 0, 2, 0x00AB08A0u);
    init_slot(self, 2, 1, 1, 1, 1, 0x00AB0874u);
    init_slot(self, 3, 1, 1, 1, 1, 0x00AB0850u);

    lift_field<uint32_t>(self, 0x7d4) = 0;
}
} // namespace lift_007AC300

// [0x007AD9A0]
namespace lift_007AD9A0 {
// @name RangeNode::mergeSlotRange_007AD9A0
// @class RangeNode
// @summary Merges a source range buffer into a destination slot buffer via bitwise OR, expanding and copy-on-writing as needed, and removes the source slot if destination existed.
// @field RangeNode +0x00 void* field_0x00
// @field RangeNode +0x08 int32_t refcount

void ext_007ADDF0(void* self);
void ext_007AD3F0(void* self, void* range, uint32_t fill);
void ext_007AD5E0(void* self);
void ext_007ADD50(void* self, void* target);

struct RangeSpan {
    int32_t start;
    int32_t count;
};

struct RangeBuffer {
    int32_t start;
    int32_t count;
    int32_t refcount;
    uint32_t data[1];
};

void __thiscall fn_007AD9A0(void* self, void* arg1, void* arg2, void* arg3) {
    void** self_slot = reinterpret_cast<void**>(self);
    void** src_slot = reinterpret_cast<void**>(arg2);
    void** dst_slot_ptr = reinterpret_cast<void**>(arg3);

    bool has_dst = false;
    RangeSpan range = {0, 0};

    void* dst_slot_val = *dst_slot_ptr;
    if (dst_slot_val == nullptr) {
        *dst_slot_ptr = arg2;
        RangeSpan* arg_range = reinterpret_cast<RangeSpan*>(arg1);
        range.start = arg_range->start;
        range.count = arg_range->count;
    } else {
        has_dst = true;
        RangeBuffer* dst_buf = *reinterpret_cast<RangeBuffer**>(dst_slot_val);
        range.start = dst_buf->start;
        range.count = dst_buf->count;
    }

    RangeBuffer* src_buf = *reinterpret_cast<RangeBuffer**>(src_slot);
    int32_t src_start = src_buf->start;
    int32_t new_start = (range.start > src_start) ? src_start : range.start;

    int32_t src_end = src_buf->start + src_buf->count - 1;
    int32_t range_end = range.start + range.count - 1;
    int32_t new_end = (range_end < src_end) ? src_end : range_end;

    range.start = new_start;
    range.count = new_end - new_start + 1;

    RangeBuffer* cur_dst_buf = *reinterpret_cast<RangeBuffer**>(*dst_slot_ptr);
    int32_t cur_dst_start = cur_dst_buf->start;
    bool covered = false;
    if (new_start >= cur_dst_start) {
        int32_t cur_dst_end = cur_dst_buf->count + cur_dst_start - 1;
        if (new_end <= cur_dst_end) {
            covered = true;
        }
    }
    bool need_rebind = !covered;

    uint8_t* old_node = reinterpret_cast<uint8_t*>(*self_slot);
    if (old_node != nullptr && lift_field<int32_t>(old_node, 0x08) > 1) {
        if (need_rebind || has_dst) {
            ext_007ADDF0(self);
            uint8_t* new_node = reinterpret_cast<uint8_t*>(*self_slot);
            ptrdiff_t byte_diff = new_node - old_node;
            *dst_slot_ptr = reinterpret_cast<uint8_t*>(*dst_slot_ptr) + byte_diff;
            src_slot = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(src_slot) + byte_diff);
        }
    }

    if (need_rebind) {
        ext_007AD3F0(*dst_slot_ptr, &range, 0);
    }

    void** dst_slot = reinterpret_cast<void**>(*dst_slot_ptr);
    src_buf = *reinterpret_cast<RangeBuffer**>(src_slot);

    if (dst_slot != src_slot) {
        RangeBuffer* dst_buf = *reinterpret_cast<RangeBuffer**>(dst_slot);
        if (dst_buf != src_buf) {
            int32_t i = 0;
            int32_t dst_idx = src_buf->start - dst_buf->start;
            int32_t src_idx = 0;

            bool need_cow_check = (dst_buf->refcount > 1);
            if (!need_cow_check) {
                uint8_t* cur_node = reinterpret_cast<uint8_t*>(*self_slot);
                if (cur_node != nullptr && lift_field<int32_t>(cur_node, 0x08) > 1) {
                    need_cow_check = true;
                }
            }

            void** active_dst_slot = dst_slot;
            if (need_cow_check && src_buf->count > 0) {
                while (i < src_buf->count) {
                    uint32_t dst_val = dst_buf->data[dst_idx];
                    uint32_t combined = dst_val | src_buf->data[src_idx];
                    if (combined != dst_val) {
                        uint8_t* cur_node = reinterpret_cast<uint8_t*>(*self_slot);
                        if (cur_node != nullptr && lift_field<int32_t>(cur_node, 0x08) > 1) {
                            ext_007ADDF0(self);
                            uint8_t* new_node = reinterpret_cast<uint8_t*>(*self_slot);
                            active_dst_slot = reinterpret_cast<void**>(
                                reinterpret_cast<uint8_t*>(dst_slot) + (new_node - cur_node));
                        }
                        RangeBuffer* active_dst_buf = *reinterpret_cast<RangeBuffer**>(active_dst_slot);
                        if (active_dst_buf->refcount > 1) {
                            ext_007AD5E0(active_dst_slot);
                            active_dst_buf = *reinterpret_cast<RangeBuffer**>(active_dst_slot);
                        }
                        active_dst_buf->data[dst_idx] = combined;
                        i++;
                        dst_idx++;
                        src_idx++;
                        break;
                    }
                    i++;
                    dst_idx++;
                    src_idx++;
                }
            }

            while (i < src_buf->count) {
                RangeBuffer* active_dst_buf = *reinterpret_cast<RangeBuffer**>(active_dst_slot);
                active_dst_buf->data[dst_idx] |= src_buf->data[src_idx];
                i++;
                dst_idx++;
                src_idx++;
            }
        }
    }

    if (has_dst) {
        ext_007ADD50(self, src_slot);
    }
}
} // namespace lift_007AD9A0

// [0x007AD740]
namespace lift_007AD740 {
// @name Bitset::findBit
// @class Bitset
// @summary Finds the first bit matching a target value within an optional bit range
// @field Bitset +0x00 void* chunksHeader


extern uint32_t mem_00B6167C;
extern uint8_t mem_00BC87CC;
extern uint32_t mem_00BC87D0;

void __thiscall sub_007AD740(void* self, int32_t* outIndex, int32_t /*unused*/, const int32_t* startBitPtr, const int32_t* endBitPtr, const uint8_t* targetValPtr) {
    int32_t result = -1;
    bool keepSearching = true;
    bool searchForZero = (targetValPtr == nullptr || *targetValPtr == 0);
    int32_t startBit = (startBitPtr != nullptr) ? *startBitPtr : 0;

    uint8_t* hdr = *reinterpret_cast<uint8_t**>(self);
    int32_t numChunks = (hdr != nullptr) ? *reinterpret_cast<int32_t*>(hdr + 4) : 0;

    if (numChunks <= 0) {
        *outIndex = result;
        return;
    }

    uint32_t offset = 0x0C;
    for (int32_t i = 0; i < numChunks; ++i, offset += 4) {
        if (!keepSearching) {
            break;
        }

        uint8_t* currentHdr = *reinterpret_cast<uint8_t**>(self);
        uint8_t* chunk = *reinterpret_cast<uint8_t**>(currentHdr + offset);
        if (chunk == nullptr) {
            continue;
        }

        int32_t chunkBase = *reinterpret_cast<int32_t*>(chunk + 0);
        int32_t chunkCount = *reinterpret_cast<int32_t*>(chunk + 4);
        uint32_t shift = mem_00B6167C;
        int32_t chunkMaxBit = ((chunkBase + chunkCount - 1) << shift) + 0x1F;

        if (chunkMaxBit < startBit) {
            continue;
        }

        if (searchForZero) {
            int32_t chunkMinBit = chunkBase << shift;
            if (startBit < chunkMinBit) {
                for (int32_t b = startBit; b < chunkMinBit; ++b) {
                    if (!keepSearching) {
                        break;
                    }
                    result = b;
                    keepSearching = false;
                }
                continue;
            }
        }

        bool innerKeep = true;
        int32_t wordIdx = (startBit >> shift) - chunkBase;
        int32_t bitPos;
        uint32_t bitMask;

        if (wordIdx < 0) {
            wordIdx = 0;
            bitPos = chunkBase << shift;
            bitMask = 1;
        } else {
            bitPos = startBit;
            int32_t bitInWord = startBit & 0x1F;
            bitMask = 1u << bitInWord;
        }

        int32_t maxWordIdx = (endBitPtr != nullptr)
            ? ((*endBitPtr >> mem_00B6167C) - chunkBase)
            : (chunkCount - 1);

        if (wordIdx <= maxWordIdx) {
            uint32_t wordByteOffset = static_cast<uint32_t>(wordIdx) * 4 + 0x0C;
            while (wordIdx <= maxWordIdx && innerKeep) {
                while (true) {
                    uint32_t wordVal = *reinterpret_cast<uint32_t*>(chunk + wordByteOffset);
                    bool bitSet = (wordVal & bitMask) != 0;

                    bool matched = false;
                    if (targetValPtr == nullptr) {
                        matched = true;
                    } else {
                        uint8_t target = *targetValPtr;
                        if (target != 0) {
                            matched = bitSet;
                        } else {
                            matched = !bitSet;
                        }
                    }

                    if (matched) {
                        innerKeep = false;
                        result = bitPos;
                    }

                    if ((mem_00BC87CC & 1) == 0) {
                        mem_00BC87CC |= 1;
                        mem_00BC87D0 = 0x80000000u;
                    }

                    ++bitPos;
                    if (bitMask == mem_00BC87D0) {
                        break;
                    }
                    bitMask <<= 1;
                    if (!innerKeep) {
                        break;
                    }
                }
                wordByteOffset += 4;
                ++wordIdx;
                bitMask = 1;
            }
        }

        keepSearching = innerKeep;
        int32_t chunkEndBit = ((chunkBase + chunkCount - 1) << mem_00B6167C) + 0x20;
        if (endBitPtr != nullptr && chunkEndBit >= *endBitPtr) {
            break;
        }
    }

    *outIndex = result;
}
} // namespace lift_007AD740

// [0x007A1670]
namespace lift_007A1670 {
// @name initMeshBuffers
// @summary Allocates and initializes a 0x48-byte mesh/geometry buffer structure and its vertex/attribute arrays.
// @field MeshData +0x00 uint8_t field_0x00
// @field MeshData +0x0B uint8_t field_0x0B
// @field MeshData +0x22 uint16_t field_0x22
// @field MeshData +0x24 uint16_t field_0x24
// @field MeshData +0x28 uint32_t count1
// @field MeshData +0x2C uint16_t field_0x2C
// @field MeshData +0x30 void* buf1_28b
// @field MeshData +0x34 void* buf1_12b
// @field MeshData +0x38 uint32_t count2
// @field MeshData +0x3C uint16_t field_0x3C
// @field MeshData +0x40 void* buf2_28b
// @field MeshData +0x44 void* buf2_12b

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* (*mem_00925208)(size_t);
extern void (*mem_009251D8)(void*); // "&|b"
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"
extern uint8_t mem_00B61219;
extern uint32_t mem_00997ABC;
extern uint32_t mem_00997B00[7];
extern uint32_t mem_00997AD0;
extern uint32_t mem_00997AD4;
extern uint32_t mem_00997AD8;

void fn_007A1670(void** pObjPtr, uint32_t count1, uint32_t count2) {
    uint8_t* obj = static_cast<uint8_t*>(*pObjPtr);
    if (!obj) {
        obj = static_cast<uint8_t*>(mem_00925208(0x48));
        *pObjPtr = obj;
        if (!obj) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
            obj = static_cast<uint8_t*>(*pObjPtr);
        }
        lift_field<uint8_t>(obj, 0x00) = 0;
        lift_field<uint8_t>(obj, 0x0B) = 0;
        lift_field<uint16_t>(obj, 0x24) = 0;
        lift_field<uint16_t>(obj, 0x22) = 0;
        lift_field<uint32_t>(obj, 0x28) = count1;
        lift_field<uint32_t>(obj, 0x38) = count2;
        lift_field<void*>(obj, 0x30) = nullptr;
        lift_field<void*>(obj, 0x34) = nullptr;
        lift_field<void*>(obj, 0x40) = nullptr;
        lift_field<void*>(obj, 0x44) = nullptr;
    }

    if (count1 != 0) {
        lift_field<uint16_t>(obj, 0x2C) = static_cast<uint16_t>(mem_00997ABC);
        lift_field<uint32_t>(obj, 0x28) = count1;

        if (lift_field<void*>(obj, 0x30) != nullptr) {
            mem_009251D8(lift_field<void*>(obj, 0x30));
            lift_field<void*>(obj, 0x30) = nullptr;
        }
        if (lift_field<void*>(obj, 0x34) != nullptr) {
            mem_009251D8(lift_field<void*>(obj, 0x34));
            lift_field<void*>(obj, 0x34) = nullptr;
        }

        void* buf1_28 = mem_0092522C(lift_field<uint32_t>(obj, 0x28), 0x1C);
        lift_field<void*>(obj, 0x30) = buf1_28;
        if (!buf1_28) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }

        uint32_t n1 = lift_field<uint32_t>(obj, 0x28);
        uint8_t* dst28 = static_cast<uint8_t*>(lift_field<void*>(obj, 0x30));
        for (uint32_t i = 0; i < n1; ++i) {
            std::memcpy(dst28 + i * 0x1C, mem_00997B00, 0x1C);
        }

        void* buf1_12 = mem_0092522C(lift_field<uint32_t>(obj, 0x28), 0x0C);
        lift_field<void*>(obj, 0x34) = buf1_12;
        if (!buf1_12) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }

        n1 = lift_field<uint32_t>(obj, 0x28);
        uint8_t* dst12 = static_cast<uint8_t*>(lift_field<void*>(obj, 0x34));
        for (uint32_t i = 0; i < n1; ++i) {
            uint32_t* elem = reinterpret_cast<uint32_t*>(dst12 + i * 0x0C);
            elem[0] = mem_00997AD0;
            elem[1] = mem_00997AD4;
            elem[2] = mem_00997AD8;
        }
    }

    if (count2 != 0) {
        lift_field<uint16_t>(obj, 0x3C) = static_cast<uint16_t>(mem_00997ABC);
        lift_field<uint32_t>(obj, 0x38) = count2;

        if (lift_field<void*>(obj, 0x40) != nullptr) {
            mem_009251D8(lift_field<void*>(obj, 0x40));
            lift_field<void*>(obj, 0x40) = nullptr;
        }
        if (lift_field<void*>(obj, 0x44) != nullptr) {
            mem_009251D8(lift_field<void*>(obj, 0x44));
            lift_field<void*>(obj, 0x44) = nullptr;
        }

        void* buf2_28 = mem_0092522C(lift_field<uint32_t>(obj, 0x38), 0x1C);
        lift_field<void*>(obj, 0x40) = buf2_28;
        if (!buf2_28) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }

        uint32_t n2 = lift_field<uint32_t>(obj, 0x38);
        uint8_t* dst28 = static_cast<uint8_t*>(lift_field<void*>(obj, 0x40));
        for (uint32_t i = 0; i < n2; ++i) {
            std::memcpy(dst28 + i * 0x1C, mem_00997B00, 0x1C);
        }

        void* buf2_12 = mem_0092522C(lift_field<uint32_t>(obj, 0x38), 0x0C);
        lift_field<void*>(obj, 0x44) = buf2_12;
        if (!buf2_12) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }

        n2 = lift_field<uint32_t>(obj, 0x38);
        uint8_t* dst12 = static_cast<uint8_t*>(lift_field<void*>(obj, 0x44));
        for (uint32_t i = 0; i < n2; ++i) {
            uint32_t* elem = reinterpret_cast<uint32_t*>(dst12 + i * 0x0C);
            elem[0] = 0x3F800000u;
            elem[1] = 0x3F800000u;
            elem[2] = 0x3F800000u;
        }
    }
}
} // namespace lift_007A1670

// [0x007ACB50]
namespace lift_007ACB50 {
// @name allocOrResizeOptionalSlots_007ACB50
// @summary Allocates, initializes, or resizes optional array slots on self according to mask bits, releasing any slot whose count is zero.
// @field Unknown +0x12 uint16_t field_0x12
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 uint16_t field_0x18
// @field Unknown +0x1c void* field_0x1c
// @field Unknown +0x20 uint16_t field_0x20
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0xb4 uint16_t field_0xb4
// @field Unknown +0xb8 void* field_0xb8
// @field Unknown +0xbc void* field_0xbc
// @field Unknown +0x128 uint16_t field_0x128
// @field Unknown +0x12c void* field_0x12c
// @field Unknown +0x134 uint32_t field_0x134
// @field Unknown +0x148 void* field_0x148


void ext_007AA510(uint32_t idx);
void ext_007AC960(void* self, uint32_t mask);

extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"
extern void* (*mem_00925290)(void*, size_t);
extern uint8_t mem_00B61219;
extern uint32_t mem_009989B8;
extern uint32_t mem_009989A8;
extern uint32_t mem_009988B0;
extern uint32_t mem_009988B4;
extern uint32_t mem_009988B8;
extern uint32_t mem_009989BA;
extern uint32_t mem_009989AA;
extern uint32_t mem_009988C0;
extern uint32_t mem_009988C4;
extern uint32_t mem_009989BC;
extern uint32_t mem_009989AC;
extern uint32_t mem_009988C8;
extern uint32_t mem_009988CC;
extern uint32_t mem_009989BE;
extern uint32_t mem_009989AE;
extern uint8_t mem_009989C8[];
extern uint32_t mem_009989C0;
extern uint32_t mem_009989B0;
extern uint32_t mem_009989C2;
extern uint32_t mem_009989B2;
extern uint32_t mem_009989C4;
extern uint32_t mem_009989B4;

static bool alloc_or_realloc_slot(void* self, uint32_t count, size_t elem_size,
                                  size_t ptr_off, void** out_ptr, bool* out_was_new) {
    void* ptr = lift_field<void*>(self, ptr_off);
    if (!ptr) {
        ptr = mem_0092522C(count, elem_size);
        lift_field<void*>(self, ptr_off) = ptr;
        if (!ptr) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return false;
            }
        }
        *out_ptr = ptr;
        *out_was_new = true;
    } else {
        void* new_ptr = mem_00925290(ptr, static_cast<size_t>(count) * elem_size);
        if (!new_ptr) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return false;
            }
        }
        lift_field<void*>(self, ptr_off) = new_ptr;
        *out_ptr = new_ptr;
        *out_was_new = false;
    }
    return true;
}

void fn_007ACB50(void* self, uint32_t mask) {
    if (!self) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989B8)) == static_cast<uint16_t>(mem_009989B8)) {
        uint16_t count = lift_field<uint16_t>(self, 0x12);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989A8));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x0c, 0x14, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0x12);
                for (uint32_t i = 0; i < n; ++i) {
                    uint32_t* dst = static_cast<uint32_t*>(ptr) + i * 3;
                    dst[0] = mem_009988B0;
                    dst[1] = mem_009988B4;
                    dst[2] = mem_009988B8;
                }
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989BA)) == static_cast<uint16_t>(mem_009989BA)) {
        uint16_t count = lift_field<uint16_t>(self, 0x20);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989AA));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x08, 0x24, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0x20);
                for (uint32_t i = 0; i < n; ++i) {
                    uint32_t* dst = static_cast<uint32_t*>(ptr) + i * 2;
                    dst[0] = mem_009988C0;
                    dst[1] = mem_009988C4;
                }
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989BC)) == static_cast<uint16_t>(mem_009989BC)) {
        uint16_t count = lift_field<uint16_t>(self, 0xb4);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989AC));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x08, 0xb8, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0xb4);
                for (uint32_t i = 0; i < n; ++i) {
                    uint32_t* dst = static_cast<uint32_t*>(ptr) + i * 2;
                    dst[0] = mem_009988C8;
                    dst[1] = mem_009988CC;
                }
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989BE)) == static_cast<uint16_t>(mem_009989BE)) {
        uint16_t count = lift_field<uint16_t>(self, 0x128);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989AE));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x18, 0x12c, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0x128);
                for (uint32_t i = 0; i < n; ++i) {
                    std::memcpy(static_cast<uint8_t*>(ptr) + i * 0x18, mem_009989C8, 0x18);
                }
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989C0)) == static_cast<uint16_t>(mem_009989C0)) {
        uint16_t count = lift_field<uint16_t>(self, 0xb4);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989B0));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x04, 0xbc, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0xb4);
                for (uint32_t i = 0; i < n; ++i) {
                    static_cast<uint32_t*>(ptr)[i] = 0;
                }
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989C2)) == static_cast<uint16_t>(mem_009989C2)) {
        uint32_t size = lift_field<uint32_t>(self, 0x134);
        if (size == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989B2));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, size, 0x01, 0x148, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                std::memset(ptr, 0, lift_field<uint32_t>(self, 0x134));
            }
        }
    }

    if ((mask & static_cast<uint16_t>(mem_009989C4)) == static_cast<uint16_t>(mem_009989C4)) {
        uint16_t count = lift_field<uint16_t>(self, 0x12);
        if (count == 0) {
            ext_007AC960(self, static_cast<uint16_t>(mem_009989B4));
        } else {
            void* ptr = nullptr;
            bool was_new = false;
            if (!alloc_or_realloc_slot(self, count, 0x02, 0x1c, &ptr, &was_new)) {
                return;
            }
            if (was_new) {
                uint16_t n = lift_field<uint16_t>(self, 0x18);
                for (uint32_t i = 0; i < n; ++i) {
                    static_cast<uint16_t*>(ptr)[i] = 0;
                }
            }
        }
    }
}
} // namespace lift_007ACB50

// [0x007A7320] sub_007A7320 (112 bytes)
namespace lift_007A7320 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void* ext_007B3380(void* node); // alloc3dsChunkData

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name insertNodeAndCopyValue_007A7320
// @class Scene3ds
// @summary Allocates a 0x1C-byte node, sets its key, inserts it into a sorted list, allocates its data buffer, and copies a 32-bit value into it unless gated by mem_00B61218/mem_00B61219.
void fn_007A7320(void* list, uint32_t key, void* valuePtr) {
    void* node = nullptr;
    ext_007B2C20(&node);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    lift_field<uint32_t>(node, 0x00) = key;
    ext_007B2E50(list, node);
    void* data = ext_007B3380(node);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    lift_field<uint32_t>(data, 0x00) = lift_field<uint32_t>(valuePtr, 0x00);
}
} // namespace lift_007A7320

// [0x007AF360]
namespace lift_007AF360 {
// @name TIFFFlush
// @summary Flushes the TIFF stream and writes the current directory if dirty.
// @field TIFF +0x08 uint32_t field_0x08
// @field TIFF +0x0C uint8_t field_0x0C


extern uint32_t ext_007AF3A0(void* tif); // flushStream
extern uint32_t ext_007B9660(void* tif); // TIFFWriteDirectory

extern uint32_t fn_007AF360(void* tif) {
    if (lift_field<uint32_t>(tif, 0x08) == 0) {
        return 1;
    }
    if (ext_007AF3A0(tif) == 0) {
        return 0;
    }
    if ((lift_field<uint8_t>(tif, 0x0C) & 0x08) != 0) {
        if (ext_007B9660(tif) == 0) {
            return 0;
        }
    }
    return 1;
}
} // namespace lift_007AF360

// [0x007AD1C0]
namespace lift_007AD1C0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007ACB50(void* self, uint32_t mask); // allocOrResizeOptionalSlots_007ACB50

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern uintptr_t mem_00925208;
extern uint8_t mem_00998881;
extern uint32_t mem_009989B8;
extern uint16_t mem_009989BA;
extern uint32_t mem_009989BC;
extern uint32_t mem_009989C0;
extern uint32_t mem_009989C4;

// @name initOrResetStruct_007AD1C0
// @summary Allocates (if null) and initializes a 0x14c-byte structure and its optional slots based on flags.
// @field Struct007AD1C0 +0x00 uint8_t field_0x00
// @field Struct007AD1C0 +0x0b uint8_t field_0x0b
// @field Struct007AD1C0 +0x0c uint8_t field_0x0c
// @field Struct007AD1C0 +0x0d uint8_t field_0x0d
// @field Struct007AD1C0 +0x0e uint8_t field_0x0e
// @field Struct007AD1C0 +0x0f uint8_t field_0x0f
// @field Struct007AD1C0 +0x10 uint8_t field_0x10
// @field Struct007AD1C0 +0x11 uint8_t field_0x11
// @field Struct007AD1C0 +0x12 uint16_t field_0x12
// @field Struct007AD1C0 +0x14 uint32_t field_0x14
// @field Struct007AD1C0 +0x18 uint16_t field_0x18
// @field Struct007AD1C0 +0x1c uint32_t field_0x1c
// @field Struct007AD1C0 +0x20 uint16_t field_0x20
// @field Struct007AD1C0 +0x24 uint32_t field_0x24
// @field Struct007AD1C0 +0x28 uint8_t field_0x28
// @field Struct007AD1C0 +0x2c uint16_t field_0x2c
// @field Struct007AD1C0 +0x30 uint32_t field_0x30
// @field Struct007AD1C0 +0x34 uint32_t field_0x34
// @field Struct007AD1C0 +0x38 uint32_t field_0x38
// @field Struct007AD1C0 +0x3c uint32_t field_0x3c
// @field Struct007AD1C0 +0x40 uint32_t field_0x40
// @field Struct007AD1C0 +0x44 uint32_t field_0x44
// @field Struct007AD1C0 +0x48 uint32_t field_0x48
// @field Struct007AD1C0 +0x4c uint32_t field_0x4c
// @field Struct007AD1C0 +0x50 uint32_t field_0x50
// @field Struct007AD1C0 +0x54 uint32_t field_0x54
// @field Struct007AD1C0 +0x58 uint32_t field_0x58
// @field Struct007AD1C0 +0x5c uint32_t field_0x5c
// @field Struct007AD1C0 +0x60 uint32_t field_0x60
// @field Struct007AD1C0 +0x64 uint32_t field_0x64
// @field Struct007AD1C0 +0x68 uint32_t field_0x68
// @field Struct007AD1C0 +0x6c uint32_t field_0x6c
// @field Struct007AD1C0 +0x70 uint32_t field_0x70
// @field Struct007AD1C0 +0x74 uint32_t field_0x74
// @field Struct007AD1C0 +0x78 uint32_t field_0x78
// @field Struct007AD1C0 +0x7c uint32_t field_0x7c
// @field Struct007AD1C0 +0x80 uint32_t field_0x80
// @field Struct007AD1C0 +0x84 uint32_t[12] field_0x84
// @field Struct007AD1C0 +0xb4 uint16_t field_0xb4
// @field Struct007AD1C0 +0xb8 uint32_t field_0xb8
// @field Struct007AD1C0 +0xbc uint32_t field_0xbc
// @field Struct007AD1C0 +0xc0 uint8_t field_0xc0
// @field Struct007AD1C0 +0xc1 uint8_t field_0xc1
// @field Struct007AD1C0 +0x127 uint8_t field_0x127
// @field Struct007AD1C0 +0x128 uint16_t field_0x128
// @field Struct007AD1C0 +0x12c uint32_t field_0x12c
// @field Struct007AD1C0 +0x134 uint32_t field_0x134
// @field Struct007AD1C0 +0x138 uint8_t field_0x138
// @field Struct007AD1C0 +0x148 uint32_t field_0x148
void fn_007AD1C0(void** out_obj, uint16_t arg1, uint16_t arg2, uint32_t flags) {
    if (out_obj == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint8_t* obj = static_cast<uint8_t*>(*out_obj);
    if (obj == nullptr) {
        using malloc_fn = void* (*)(size_t);
        obj = static_cast<uint8_t*>(reinterpret_cast<malloc_fn>(mem_00925208)(0x14c));
        if (obj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        *out_obj = obj;
        lift_field<uint32_t>(obj, 0x14) = 0;
        lift_field<uint32_t>(obj, 0x24) = 0;
        lift_field<uint32_t>(obj, 0x1c) = 0;
        lift_field<uint32_t>(obj, 0xb8) = 0;
        lift_field<uint32_t>(obj, 0x12c) = 0;
        lift_field<uint32_t>(obj, 0xbc) = 0;
        lift_field<uint32_t>(obj, 0x148) = 0;
    }

    lift_field<uint8_t>(obj, 0x00) = 0;
    lift_field<uint8_t>(obj, 0x0b) = mem_00998881;
    lift_field<uint8_t>(obj, 0x0c) = mem_00998881;
    lift_field<uint8_t>(obj, 0x0d) = mem_00998881;
    lift_field<uint8_t>(obj, 0x0e) = mem_00998881;
    lift_field<uint8_t>(obj, 0x10) = mem_00998881;
    lift_field<uint8_t>(obj, 0x0f) = mem_00998881;
    lift_field<uint16_t>(obj, 0x12) = arg1;
    lift_field<uint8_t>(obj, 0x11) = mem_00998881;
    lift_field<uint16_t>(obj, 0x20) = 0;
    lift_field<uint16_t>(obj, 0x18) = 0;
    lift_field<uint8_t>(obj, 0x28) = mem_00998881;

    constexpr uint32_t kOneFloatBits = 0x3f800000u;
    lift_field<uint32_t>(obj, 0x30) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x34) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x44) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x48) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x58) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x78) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x7c) = kOneFloatBits;
    lift_field<uint32_t>(obj, 0x80) = kOneFloatBits;

    lift_field<uint16_t>(obj, 0x2c) = 0;
    lift_field<uint32_t>(obj, 0x38) = 0;
    lift_field<uint32_t>(obj, 0x3c) = 0;
    lift_field<uint32_t>(obj, 0x40) = 0;
    lift_field<uint32_t>(obj, 0x4c) = 0;
    lift_field<uint32_t>(obj, 0x50) = 0;
    lift_field<uint32_t>(obj, 0x54) = 0;
    lift_field<uint32_t>(obj, 0x5c) = 0;
    lift_field<uint32_t>(obj, 0x60) = 0;
    lift_field<uint32_t>(obj, 0x64) = 0;
    lift_field<uint32_t>(obj, 0x68) = 0;
    lift_field<uint32_t>(obj, 0x6c) = 0;
    lift_field<uint32_t>(obj, 0x70) = 0;
    lift_field<uint32_t>(obj, 0x74) = 0;

    std::memset(obj + 0x84, 0, 0x30);

    lift_field<uint16_t>(obj, 0x128) = 0;
    lift_field<uint16_t>(obj, 0xb4) = arg2;
    lift_field<uint8_t>(obj, 0xc0) = mem_00998881;

    for (size_t i = 0; i < 6; ++i) {
        lift_field<uint8_t>(obj, 0xc1 + i * 0x11) = 0;
    }

    lift_field<uint8_t>(obj, 0x127) = 0;
    lift_field<uint32_t>(obj, 0x134) = 0;
    lift_field<uint8_t>(obj, 0x138) = 0;

    ext_007ACB50(obj, mem_009989BC | mem_009989B8);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    uint16_t mask1 = mem_009989BA;
    if ((mask1 & static_cast<uint16_t>(flags)) == mask1) {
        lift_field<uint16_t>(obj, 0x20) = lift_field<uint16_t>(obj, 0x12);
        ext_007ACB50(obj, mask1);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t mask2 = mem_009989C4;
    if ((static_cast<uint16_t>(mask2) & static_cast<uint16_t>(flags)) == static_cast<uint16_t>(mask2)) {
        lift_field<uint16_t>(obj, 0x18) = lift_field<uint16_t>(obj, 0x12);
        ext_007ACB50(obj, static_cast<uint16_t>(mask2));
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t mask3 = mem_009989C0;
    if ((static_cast<uint16_t>(mask3) & static_cast<uint16_t>(flags)) == static_cast<uint16_t>(mask3)) {
        ext_007ACB50(obj, mask3);
    }
}
} // namespace lift_007AD1C0

// [0x007A3A00]
namespace lift_007A3A00 {
// @name build3dsTextureChunk
// @summary Serializes texture map parameters and tint/color chunks into a 3DS sorted chunk list.
// @field TextureMap +0x00 char name[16]
// @field TextureMap +0x10 float strength
// @field TextureMap +0x14 uint32_t tilingMode
// @field TextureMap +0x18 uint8_t mirrorFlag
// @field TextureMap +0x1C uint32_t filterMode
// @field TextureMap +0x20 float blurOffset
// @field TextureMap +0x24 uint8_t negativeFlag
// @field TextureMap +0x25 uint8_t alphaSourceFlag
// @field TextureMap +0x28 float uScale
// @field TextureMap +0x2C float vScale
// @field TextureMap +0x30 float uOffset
// @field TextureMap +0x34 float vOffset
// @field TextureMap +0x38 float rotationAngle
// @field TextureMap +0x3C uint32_t tintMode
// @field TextureMap +0x40 float tintColor1[3]
// @field TextureMap +0x4C float tintColor2[3]
// @field TextureMap +0x58 float rgbTintR[3]
// @field TextureMap +0x64 float rgbTintG[3]
// @field TextureMap +0x70 float rgbTintB[3]


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* ext_007B3CB0(void** slot, uint32_t value); // alloc3dsChunkIntoSlot
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern char* ext_007B2480(const char* src); // StrDup

extern uint8_t mem_00B61219;
extern float mem_00943350; // 100f
extern double mem_00993828; // 0.5
extern uint32_t mem_00997CE0;
extern uint32_t mem_00997CE2;
extern uint32_t mem_00997CE6;
extern uint32_t mem_00997CE8;
extern uint32_t mem_00997CEA;
extern uint32_t mem_00997CEC;
extern uint32_t mem_00997CEE;
extern uint32_t mem_00997CF0;
extern uint32_t mem_00997CF2;
extern float mem_00993838; // 0f
extern float mem_00997CFC; // 255f

static void writeRgbChunk(void* list, uint32_t chunkId, const uint8_t* src, int32_t offset) {
    void* node = nullptr;
    uint8_t* dst = static_cast<uint8_t*>(ext_007B3CB0(&node, chunkId));
    dst[0] = static_cast<uint8_t>(static_cast<int32_t>(lift_field<float>(src, offset) * mem_00997CFC));
    dst[1] = static_cast<uint8_t>(static_cast<int32_t>(lift_field<float>(src, offset + 4) * mem_00997CFC));
    dst[2] = static_cast<uint8_t>(static_cast<int32_t>(lift_field<float>(src, offset + 8) * mem_00997CFC));
    ext_007B2E50(list, node);
}

static void writeFloatChunk(void* list, uint32_t chunkId, const uint8_t* src, int32_t offset) {
    void* node = nullptr;
    uint32_t* dst = static_cast<uint32_t*>(ext_007B3CB0(&node, chunkId));
    *dst = lift_field<uint32_t>(src, offset);
    ext_007B2E50(list, node);
}

void fn_007A3A00(void* list, const void* mapPtr) {
    const uint8_t* map = static_cast<const uint8_t*>(mapPtr);
    if (!list || !map) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    if (map[0] == '\0') {
        return;
    }

    void* node = nullptr;
    uint16_t* pct = static_cast<uint16_t*>(ext_007B3CB0(&node, 0x30));
    *pct = static_cast<uint16_t>(static_cast<int32_t>(lift_field<float>(map, 0x10) * mem_00943350 + mem_00993828));
    ext_007B2E50(list, node);

    node = nullptr;
    char** nameSlot = static_cast<char**>(ext_007B3CB0(&node, 0xA300));
    *nameSlot = ext_007B2480(reinterpret_cast<const char*>(map));
    ext_007B2E50(list, node);

    node = nullptr;
    uint16_t* flags = static_cast<uint16_t*>(ext_007B3CB0(&node, 0xA351));
    *flags = 0;

    uint32_t tilingMode = lift_field<uint32_t>(map, 0x14);
    if (tilingMode == 2) {
        *flags = static_cast<uint16_t>(mem_00997CE8 | mem_00997CE0);
    } else if (tilingMode == 3) {
        *flags = static_cast<uint16_t>(mem_00997CE0);
    }

    if (lift_field<uint8_t>(map, 0x18) != 0) {
        *flags |= static_cast<uint16_t>(mem_00997CF0);
    }
    if (lift_field<uint32_t>(map, 0x1C) == 1) {
        *flags |= static_cast<uint16_t>(mem_00997CEA);
    }
    if (lift_field<uint8_t>(map, 0x24) != 0) {
        *flags |= static_cast<uint16_t>(mem_00997CE2);
    }
    if (lift_field<uint8_t>(map, 0x25) != 0) {
        *flags |= static_cast<uint16_t>(mem_00997CE6);
    }

    uint32_t tintMode = lift_field<uint32_t>(map, 0x3C);
    switch (tintMode) {
        case 1:
            *flags |= static_cast<uint16_t>(mem_00997CEE | mem_00997CEC);
            break;
        case 2:
            *flags |= static_cast<uint16_t>(mem_00997CEE);
            break;
        case 3:
            *flags |= static_cast<uint16_t>(mem_00997CF2);
            break;
        case 4:
            *flags |= static_cast<uint16_t>(mem_00997CEC);
            break;
        default:
            break;
    }
    ext_007B2E50(list, node);

    if (lift_field<uint32_t>(map, 0x28) != 0x3F800000u ||
        lift_field<uint32_t>(map, 0x2C) != 0x3F800000u) {
        writeFloatChunk(list, 0xA354, map, 0x28);
        writeFloatChunk(list, 0xA356, map, 0x2C);
    }

    if (lift_field<float>(map, 0x30) != mem_00993838 ||
        lift_field<float>(map, 0x34) != mem_00993838) {
        writeFloatChunk(list, 0xA358, map, 0x30);
        writeFloatChunk(list, 0xA35A, map, 0x34);
    }

    if (lift_field<float>(map, 0x38) != mem_00993838) {
        writeFloatChunk(list, 0xA35C, map, 0x38);
    }

    if (lift_field<float>(map, 0x20) != mem_00993838) {
        writeFloatChunk(list, 0xA353, map, 0x20);
    }

    int32_t signedTintMode = static_cast<int32_t>(tintMode);
    if (signedTintMode >= 2 && signedTintMode <= 3) {
        writeRgbChunk(list, 0xA360, map, 0x40);
        writeRgbChunk(list, 0xA362, map, 0x4C);
    } else if (signedTintMode == 4) {
        writeRgbChunk(list, 0xA364, map, 0x58);
        writeRgbChunk(list, 0xA366, map, 0x64);
        writeRgbChunk(list, 0xA368, map, 0x70);
    }
}
} // namespace lift_007A3A00

// [0x007A92B0]
namespace lift_007A92B0 {
// @name Destroy3dsScene
// @summary Frees a 3DS chunk tree, three owned entry arrays at +0x08/+0x0C/+0x10, and the object itself, nulling the pointer unless aborted by global flags.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 void* field_0x10


extern void ext_007B2CD0(void** chunkPtr); // free3dsChunkTree
extern void ext_007B3120(void* self); // FreeOwnedEntryArray
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern void* mem_009251D8; // "&|b"

void fn_007A92B0(void** pObj) {
    if (pObj == nullptr || *pObj == nullptr) {
        return;
    }

    if (*static_cast<void**>(*pObj) != nullptr) {
        ext_007B2CD0(static_cast<void**>(*pObj));
    }

    constexpr size_t kArrayOffsets[] = {0x08, 0x0C, 0x10};
    for (size_t offset : kArrayOffsets) {
        void* field = static_cast<uint8_t*>(*pObj) + offset;
        if (*static_cast<void**>(field) != nullptr) {
            ext_007B3120(field);
            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return;
            }
        }
    }

    auto free_fn = reinterpret_cast<void (*)(void*)>(mem_009251D8);
    free_fn(*pObj);
    *pObj = nullptr;
}
} // namespace lift_007A92B0

// [0x007A9CE0]
namespace lift_007A9CE0 {
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void __cdecl ext_0079EA90(uint32_t a1); // dispatchEntryByByteIndex
extern void __cdecl ext_007B82E0(const void* chunk); // skip3dsChunkData
extern int32_t __cdecl ext_0079EEC0(void); // getStreamPosition
extern void __cdecl ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void __cdecl ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t __cdecl ext_0079EB70(void); // getByteViaGlobalPtr0x0C
extern void __cdecl ext_007B7D10(uint32_t* outWord, int32_t* outDword); // readStreamWordAndDword
extern void __cdecl ext_007B2E20(void* self, void* value); // appendToList
extern void __cdecl ext_007B2CD0(void** chunkPtr); // free3dsChunkTree
extern void __cdecl ext_0079EED0(int32_t offset); // FileSeekToOffset

static inline bool shouldAbort() {
    if (mem_00B61218) {
        ext_007AA510(0xF);
        if (mem_00B61218 && !mem_00B61219) {
            return true;
        }
    }
    return false;
}

// @name parse3dsSubChunks
// @summary Recursively parses 3DS sub-chunks within a parent chunk's byte range and appends valid ones (0x8002..0x800F) to its child list.
// @field Chunk +0x04 uint32_t size
// @field Chunk +0x08 uint32_t offset
// @field Chunk +0x18 uint8_t field_0x18
extern void __cdecl fn_007A9CE0(void* chunk) {
    ext_0079EA90(lift_field<uint8_t>(chunk, 0x18));
    ext_007B82E0(chunk);

    uint32_t chunkEnd = lift_field<uint32_t>(chunk, 0x08) + lift_field<uint32_t>(chunk, 0x04);
    while (static_cast<uint32_t>(ext_0079EEC0()) < chunkEnd) {
        void* child = nullptr;
        ext_007B2C20(&child);
        if (shouldAbort()) {
            return;
        }

        lift_field<uint32_t>(child, 0x08) = static_cast<uint32_t>(ext_0079EEC0());
        if (shouldAbort()) {
            return;
        }

        lift_field<uint8_t>(child, 0x18) = ext_0079EB70();
        ext_007B7D10(reinterpret_cast<uint32_t*>(child), &lift_field<int32_t>(child, 0x04));
        if (shouldAbort()) {
            return;
        }

        int32_t tag = lift_field<int32_t>(child, 0x00);
        if (tag >= 0x8002 && tag <= 0x800F) {
            uint32_t childEnd = lift_field<uint32_t>(child, 0x08) + lift_field<uint32_t>(child, 0x04);
            if (childEnd <= chunkEnd) {
                ext_007B2E20(chunk, child);
                if (shouldAbort()) {
                    return;
                }
                fn_007A9CE0(child);
                if (shouldAbort()) {
                    return;
                }
            } else {
                ext_007B2CD0(&child);
            }
        } else {
            ext_007B2CD0(&child);
            ext_0079EED0(static_cast<int32_t>(chunkEnd));
        }
    }
}
} // namespace lift_007A9CE0

// [0x007A1DC0]
namespace lift_007A1DC0 {
// @name initMeshBufferSet
// @summary Allocates and initializes a 0xA8-byte mesh/geometry buffer structure and up to five sets of vertex/attribute arrays.
// @field MeshBufferSet +0x00 uint8_t field_0x00
// @field MeshBufferSet +0x0B uint8_t field_0x0B
// @field MeshBufferSet +0x22 uint16_t field_0x22
// @field MeshBufferSet +0x24 uint16_t field_0x24
// @field MeshBufferSet +0x28 uint32_t vec1[3]
// @field MeshBufferSet +0x34 uint8_t field_0x34
// @field MeshBufferSet +0x40 uint32_t vec2[3]
// @field MeshBufferSet +0x4C uint32_t vec3[3]
// @field MeshBufferSet +0x58 uint32_t count1
// @field MeshBufferSet +0x5C uint16_t field_0x5C
// @field MeshBufferSet +0x60 void* buf1_28b
// @field MeshBufferSet +0x64 void* buf1_12b
// @field MeshBufferSet +0x68 uint32_t count2
// @field MeshBufferSet +0x6C uint16_t field_0x6C
// @field MeshBufferSet +0x70 void* buf2_28b
// @field MeshBufferSet +0x74 void* buf2_16b
// @field MeshBufferSet +0x78 uint32_t count3
// @field MeshBufferSet +0x7C uint16_t field_0x7C
// @field MeshBufferSet +0x80 void* buf3_28b
// @field MeshBufferSet +0x84 void* buf3_12b
// @field MeshBufferSet +0x88 uint32_t count4
// @field MeshBufferSet +0x8C uint16_t field_0x8C
// @field MeshBufferSet +0x90 void* buf4_28b
// @field MeshBufferSet +0x94 void* buf4_13b
// @field MeshBufferSet +0x98 uint32_t count5
// @field MeshBufferSet +0x9C uint16_t field_0x9C
// @field MeshBufferSet +0xA0 void* buf5_28b
// @field MeshBufferSet +0xA4 uint32_t field_0xA4


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* (*mem_00925208)(size_t);
extern void (*mem_009251D8)(void*); // "&|b"
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"
extern uint8_t mem_00B61219;
extern uint32_t mem_00997B90;
extern uint32_t mem_00997B94;
extern uint32_t mem_00997B98;
extern uint32_t mem_00997B7C;
extern uint32_t mem_00997BC0[7];
extern uint32_t mem_00997C20;
extern uint32_t mem_00997C24;
extern uint32_t mem_00997C28;
extern uint32_t mem_00997C2C;

static void freeBuffer(uint8_t* obj, size_t off) {
    void* p = lift_field<void*>(obj, off);
    if (p != nullptr) {
        mem_009251D8(p);
        lift_field<void*>(obj, off) = nullptr;
    }
}

static void writeVec3(uint8_t* dst, uint32_t v0, uint32_t v1, uint32_t v2) {
    lift_field<uint32_t>(dst, 0x00) = v0;
    lift_field<uint32_t>(dst, 0x04) = v1;
    lift_field<uint32_t>(dst, 0x08) = v2;
}

static bool allocAndFill28b(uint8_t* obj, size_t countOff, size_t bufOff) {
    uint32_t count = lift_field<uint32_t>(obj, countOff);
    void* buf = mem_0092522C(count, 0x1C);
    lift_field<void*>(obj, bufOff) = buf;
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return false;
        }
    }
    uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, bufOff));
    uint32_t n = lift_field<uint32_t>(obj, countOff);
    for (uint32_t i = 0; i < n; ++i) {
        for (int j = 0; j < 7; ++j) {
            lift_field<uint32_t>(dst + i * 0x1C, j * 4) = mem_00997BC0[j];
        }
    }
    return true;
}

void fn_007A1DC0(uint8_t** outObj, uint32_t count1, uint32_t count2, uint32_t count3, uint32_t count4, uint32_t count5) {
    if (*outObj == nullptr) {
        *outObj = static_cast<uint8_t*>(mem_00925208(0xA8));
        if (*outObj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* obj = *outObj;
        lift_field<uint8_t>(obj, 0x00) = 0;
        lift_field<uint8_t>(obj, 0x0B) = 0;
        lift_field<uint16_t>(obj, 0x24) = 0;
        lift_field<uint16_t>(obj, 0x22) = 0;
        writeVec3(obj + 0x28, mem_00997B90, mem_00997B94, mem_00997B98);
        lift_field<uint8_t>(obj, 0x34) = 0;
        writeVec3(obj + 0x40, mem_00997B90, mem_00997B94, mem_00997B98);
        writeVec3(obj + 0x4C, mem_00997B90, mem_00997B94, mem_00997B98);
        lift_field<uint32_t>(obj, 0x58) = count1;
        lift_field<uint32_t>(obj, 0x68) = count2;
        lift_field<uint32_t>(obj, 0x78) = count3;
        lift_field<uint32_t>(obj, 0x88) = count4;
        lift_field<uint32_t>(obj, 0x98) = count5;
        lift_field<void*>(obj, 0x60) = nullptr;
        lift_field<void*>(obj, 0x70) = nullptr;
        lift_field<void*>(obj, 0x80) = nullptr;
        lift_field<void*>(obj, 0x90) = nullptr;
        lift_field<void*>(obj, 0xA0) = nullptr;
        lift_field<void*>(obj, 0x64) = nullptr;
        lift_field<void*>(obj, 0x74) = nullptr;
        lift_field<void*>(obj, 0x84) = nullptr;
        lift_field<void*>(obj, 0x94) = nullptr;
        lift_field<uint32_t>(obj, 0xA4) = 0x41C00000;
    }

    if (count1 != 0) {
        uint8_t* obj = *outObj;
        lift_field<uint16_t>(obj, 0x5C) = static_cast<uint16_t>(mem_00997B7C);
        lift_field<uint32_t>(obj, 0x58) = count1;
        freeBuffer(obj, 0x60);
        freeBuffer(obj, 0x64);
        if (!allocAndFill28b(obj, 0x58, 0x60)) {
            return;
        }
        uint32_t n = lift_field<uint32_t>(obj, 0x58);
        void* buf2 = mem_0092522C(n, 0x0C);
        lift_field<void*>(obj, 0x64) = buf2;
        if (buf2 == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, 0x64));
        n = lift_field<uint32_t>(obj, 0x58);
        for (uint32_t i = 0; i < n; ++i) {
            writeVec3(dst + i * 0x0C, mem_00997B90, mem_00997B94, mem_00997B98);
        }
    }

    if (count2 != 0) {
        uint8_t* obj = *outObj;
        lift_field<uint16_t>(obj, 0x6C) = static_cast<uint16_t>(mem_00997B7C);
        lift_field<uint32_t>(obj, 0x68) = count2;
        freeBuffer(obj, 0x70);
        freeBuffer(obj, 0x74);
        if (!allocAndFill28b(obj, 0x68, 0x70)) {
            return;
        }
        uint32_t n = lift_field<uint32_t>(obj, 0x68);
        void* buf2 = mem_0092522C(n, 0x10);
        lift_field<void*>(obj, 0x74) = buf2;
        if (buf2 == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, 0x74));
        n = lift_field<uint32_t>(obj, 0x68);
        for (uint32_t i = 0; i < n; ++i) {
            uint8_t* elem = dst + i * 0x10;
            lift_field<uint32_t>(elem, 0x00) = mem_00997C20;
            lift_field<uint32_t>(elem, 0x04) = mem_00997C24;
            lift_field<uint32_t>(elem, 0x08) = mem_00997C28;
            lift_field<uint32_t>(elem, 0x0C) = mem_00997C2C;
        }
    }

    if (count3 != 0) {
        uint8_t* obj = *outObj;
        lift_field<uint16_t>(obj, 0x7C) = static_cast<uint16_t>(mem_00997B7C);
        lift_field<uint32_t>(obj, 0x78) = count3;
        freeBuffer(obj, 0x80);
        freeBuffer(obj, 0x84);
        if (!allocAndFill28b(obj, 0x78, 0x80)) {
            return;
        }
        uint32_t n = lift_field<uint32_t>(obj, 0x78);
        void* buf2 = mem_0092522C(n, 0x0C);
        lift_field<void*>(obj, 0x84) = buf2;
        if (buf2 == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, 0x84));
        n = lift_field<uint32_t>(obj, 0x78);
        for (uint32_t i = 0; i < n; ++i) {
            writeVec3(dst + i * 0x0C, 0x3F800000, 0x3F800000, 0x3F800000);
        }
    }

    if (count4 != 0) {
        uint8_t* obj = *outObj;
        lift_field<uint16_t>(obj, 0x8C) = static_cast<uint16_t>(mem_00997B7C);
        lift_field<uint32_t>(obj, 0x88) = count4;
        freeBuffer(obj, 0x90);
        freeBuffer(obj, 0x94);
        if (!allocAndFill28b(obj, 0x88, 0x90)) {
            return;
        }
        uint32_t n = lift_field<uint32_t>(obj, 0x88);
        void* buf2 = mem_0092522C(n, 0x0D);
        lift_field<void*>(obj, 0x94) = buf2;
        if (buf2 == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, 0x94));
        n = lift_field<uint32_t>(obj, 0x88);
        for (uint32_t i = 0; i < n; ++i) {
            dst[i * 0x0D] = 0x20;
        }
    }

    if (count5 != 0) {
        uint8_t* obj = *outObj;
        lift_field<uint16_t>(obj, 0x9C) = static_cast<uint16_t>(mem_00997B7C);
        lift_field<uint32_t>(obj, 0x98) = count5;
        freeBuffer(obj, 0xA0);
        uint32_t n = lift_field<uint32_t>(obj, 0x98);
        void* buf = mem_0092522C(n, 0x1C);
        lift_field<void*>(obj, 0xA0) = buf;
        if (lift_field<void*>(obj, 0x90) == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        uint8_t* dst = static_cast<uint8_t*>(lift_field<void*>(obj, 0x90));
        uint32_t n4 = lift_field<uint32_t>(obj, 0x88);
        for (uint32_t i = 0; i < n4; ++i) {
            for (int j = 0; j < 7; ++j) {
                lift_field<uint32_t>(dst + i * 0x1C, j * 4) = mem_00997BC0[j];
            }
        }
    }
}
} // namespace lift_007A1DC0

// [0x007AC840] sub_007AC840 (144 bytes)
namespace lift_007AC840 {
// Known callee 0x007B2B10: Unknown::findOrAllocByKey_007B2B10 (Looks up the node with key 0xB000 in the list headed at self+0x14; if none is found, allocates and inserts a new node with that value; the result is stored through out.)
extern void ext_007B2B10(void* self, uint32_t* out); // findOrAllocByKey_007B2B10
// Known callee 0x007B2EF0: SortedList::findOrStoreByKey (Looks up the first node with the given key in the list head; if found, frees it and overwrites its key, otherwise stores a new node via the out slot and inserts it into the sorted list when the gate globals allow.)
extern void ext_007B2EF0(void* list, uint32_t key, uint32_t* out); // SortedList::findOrStoreByKey
// Known callee 0x007B3380: alloc3dsChunkData (Allocates data buffer for a 3DS chunk based on its chunk ID and size)
extern void* ext_007B3380(uint32_t size); // alloc3dsChunkData
// Known callee 0x007B2DF0: ListFindFirstByKey (Walks a singly linked list from head and stores the first node whose dword key matches, or 0 if none.)
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey
// Known callee 0x007B2D20: clear3dsChunk (Recursively frees a 3DS chunk's child/payload data and resets its header fields.)
extern void ext_007B2D20(void* chunk); // clear3dsChunk
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name refreshChunkByKeyB008_007AC840
// @summary Looks up the 0xB008 chunk under the node resolved from *p; if rec[0]==0 it clears the found chunk, otherwise it upserts the 0xB008 entry and, gated by the two globals, copies rec's two payload dwords into a freshly allocated buffer.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x14 uint32_t field_0x14
void fn_007AC840(uint32_t* p, uint8_t* rec) {
    uint32_t node = 0;
    ext_007B2B10(reinterpret_cast<void*>(static_cast<uintptr_t>(*p)), &node);
    uint8_t* n = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node));

    uint32_t slot = 0;
    if (rec[0] == 0) {
        ext_007B2DF0(lift_field<uint32_t>(n, 0x14), 0xB008u, &slot);
        ext_007B2D20(reinterpret_cast<void*>(static_cast<uintptr_t>(slot)));
        return;
    }

    ext_007B2EF0(n, 0xB008u, &slot);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* buf = ext_007B3380(slot);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    lift_field<uint32_t>(buf, 0) = lift_field<uint32_t>(rec, 4);
    lift_field<uint32_t>(buf, 4) = lift_field<uint32_t>(rec, 8);
}
} // namespace lift_007AC840

// [0x007A9E90]
namespace lift_007A9E90 {
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void __cdecl ext_0079EA90(uint32_t a1); // dispatchEntryByByteIndex
extern void __cdecl ext_007B82E0(const void* chunk); // skip3dsChunkData
extern int32_t __cdecl ext_0079EEC0(void); // getStreamPosition
extern void __cdecl ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void __cdecl ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t __cdecl ext_0079EB70(void); // getByteViaGlobalPtr0x0C
extern void __cdecl ext_007B7D10(uint32_t* outWord, int32_t* outDword); // readStreamWordAndDword
extern void __cdecl ext_007B2E20(void* self, void* value); // appendToList
extern void __cdecl ext_007A9CE0(void* chunk); // parse3dsSubChunks

static inline bool shouldAbort() {
    if (mem_00B61218) {
        ext_007AA510(0xF);
        if (mem_00B61218 && !mem_00B61219) {
            return true;
        }
    }
    return false;
}

// @name parse3dsChildChunks
// @summary Walks the child chunks within a parent chunk's byte range, appends each to the parent's list, and recurses into it (tag 0x8001 via parse3dsSubChunks, other tags via this function).
// @field Chunk +0x00 int32_t tag
// @field Chunk +0x04 uint32_t size
// @field Chunk +0x08 uint32_t offset
// @field Chunk +0x18 uint8_t field_0x18
extern void __cdecl fn_007A9E90(void* chunk) {
    ext_0079EA90(lift_field<uint8_t>(chunk, 0x18));
    ext_007B82E0(chunk);

    uint32_t chunkEnd = lift_field<uint32_t>(chunk, 0x08) + lift_field<uint32_t>(chunk, 0x04);
    while (static_cast<uint32_t>(ext_0079EEC0()) < chunkEnd) {
        void* child = nullptr;
        ext_007B2C20(&child);
        if (shouldAbort()) {
            return;
        }

        lift_field<uint32_t>(child, 0x08) = static_cast<uint32_t>(ext_0079EEC0());
        if (shouldAbort()) {
            return;
        }

        lift_field<uint8_t>(child, 0x18) = ext_0079EB70();
        ext_007B7D10(reinterpret_cast<uint32_t*>(child), &lift_field<int32_t>(child, 0x04));
        if (shouldAbort()) {
            return;
        }

        ext_007B2E20(chunk, child);
        if (shouldAbort()) {
            return;
        }

        if (lift_field<int32_t>(child, 0x00) == 0x8001) {
            ext_007A9CE0(child);
        } else {
            fn_007A9E90(child);
        }
        if (shouldAbort()) {
            return;
        }
    }
}
} // namespace lift_007A9E90

// [0x007A8FA0] sub_007A8FA0 (656 bytes)
namespace lift_007A8FA0 {
// Known callee 0x007AA510: fn_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007B2D80: search_tree (Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.)
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
// Known callee 0x007B2CA0: StoreDwordThroughSlotGated (Ensures slot is allocated via AllocBlock1C_CacheOnNull, then writes value as a DWORD through *slot when gate bytes allow it.)
extern void ext_007B2CA0(void** slot, uint32_t value); // StoreDwordThroughSlotGated
// Known callee 0x007B2E50: SortedList::insertNode (Inserts node into the sorted singly linked list whose head pointer is at list+0x14, ordering by ext_007B7490(*node) and linking via node+0x10; if list or node is null, first calls ext_007AA510(2) and returns unless mem_00B61219 is set.)
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
// Known callee 0x007B2EF0: SortedList::findOrStoreByKey (Looks up the first node with the given key in the list head; if found, frees it and overwrites its key, otherwise stores a new node via the out slot and inserts it into the sorted list when the gate globals allow.)
extern void ext_007B2EF0(void* list, uint32_t key, void** out); // SortedList::findOrStoreByKey
// Known callee 0x007B3380: alloc3dsChunkData (Allocates data buffer for a 3DS chunk based on its chunk ID and size)
extern void* ext_007B3380(uint32_t size); // alloc3dsChunkData
// Known callee 0x007B3CB0: alloc3dsChunkIntoSlot (Ensures a 0x1C-byte chunk slot is allocated via ext_007B2C20, stores value at its first dword, and allocates chunk data via ext_007B3380 unless gated by globals.)
extern void* ext_007B3CB0(void** slot, uint32_t value); // alloc3dsChunkIntoSlot
extern uint8_t mem_00B61219;

// Reports a diagnostic index, then returns whether the gate byte allows the
// rest of the routine to run.
static bool report_and_gate(uint32_t idx) {
    ext_007AA510(idx);
    return mem_00B61219 != 0;
}

static inline uint32_t u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name load3dsChunkRecord
// @summary Validates a 3DS chunk-record cell and inserts the chunk entries built from the source record into the chunk trees (keys 0x3D3D..0x2100), then allocates and fills the 0x1C-byte chunk slots.
// @field Chunk3dsCell +0x00 void* field_0x00
// @field Chunk3dsRoot +0x00 uint32_t field_0x00
// @field Chunk3dsSource +0x00 uint32_t field_0x00
// @field Chunk3dsSource +0x08 uint32_t field_0x08
// @field Chunk3dsSource +0x0c uint32_t field_0x0c
// @field Chunk3dsSource +0x10 uint16_t field_0x10
// @field Chunk3dsSource +0x14 uint32_t field_0x14
// @field Chunk3dsSource +0x18 uint32_t field_0x18
// @field Chunk3dsSource +0x1c uint32_t field_0x1c
// @field Chunk3dsSource +0x20 uint32_t field_0x20
// @field Chunk3dsSource +0x24 uint32_t field_0x24
// @field Chunk3dsSource +0x28 uint32_t field_0x28
// @field Chunk3dsSource +0x2c uint32_t field_0x2c
// @field Chunk3dsNode +0x0c void* field_0x0c
// @field Chunk3dsData +0x00 uint32_t field_0x00
// @field Chunk3dsData +0x04 uint32_t field_0x04
// @field Chunk3dsData +0x08 uint32_t field_0x08
void fn_007A8FA0(void* arg1, void* arg2) {
    void* const edi = arg1;   // root cell (original value of arg1)
    void* const esi = arg2;   // source record (original value of arg2)

    if (edi == nullptr || esi == nullptr) {
        if (!report_and_gate(2)) return;
    }
    if (lift_field<void*>(edi, 0) == nullptr) {
        if (!report_and_gate(5)) return;
    }
    {
        void* const root = lift_field<void*>(edi, 0);
        const uint32_t magic = lift_field<uint32_t>(root, 0);
        if (magic != 0x4D4D && magic != 0xC23D) {
            if (!report_and_gate(6)) return;
        }
    }

    // arg2 doubles as the search output slot, as in the original stack frame.
    ext_007B2D80(lift_field<void*>(edi, 0), 0x3D3D, &arg2);
    if (arg2 == nullptr) {
        ext_007B2CA0(&arg2, 0x3D3D);
        ext_007B2E50(lift_field<void*>(edi, 0), arg2);
    }

    ext_007B2EF0(arg2, 0x3D3E, &arg1);
    ext_007B3380(u32(arg1));

    ext_007B2EF0(arg2, 0x100, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0) = lift_field<uint32_t>(esi, 0x00);

    ext_007B2EF0(arg2, 0x1400, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0) = lift_field<uint32_t>(esi, 0x08);

    ext_007B2EF0(arg2, 0x1420, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint16_t>(lift_field<void*>(arg1, 0x0C), 0) = lift_field<uint16_t>(esi, 0x10);

    ext_007B2EF0(arg2, 0x1450, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0) = lift_field<uint32_t>(esi, 0x14);

    ext_007B2EF0(arg2, 0x1460, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0) = lift_field<uint32_t>(esi, 0x0C);

    ext_007B2EF0(arg2, 0x2100, &arg1);

    void* chunk = nullptr;   // local 3DS chunk slot (L8)
    ext_007B3CB0(&chunk, 0x10);
    ext_007B2E50(arg1, chunk);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x00) = lift_field<uint32_t>(esi, 0x18);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x04) = lift_field<uint32_t>(esi, 0x1C);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x08) = lift_field<uint32_t>(esi, 0x20);
    ext_007B3CB0(&chunk, 0x13);
    ext_007B2E50(arg1, chunk);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x00) = lift_field<uint32_t>(esi, 0x18);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x04) = lift_field<uint32_t>(esi, 0x1C);
    lift_field<uint32_t>(lift_field<void*>(chunk, 0x0C), 0x08) = lift_field<uint32_t>(esi, 0x20);

    ext_007B2EF0(arg2, 0x1500, &arg1);
    ext_007B3380(u32(arg1));
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0x00) = lift_field<uint32_t>(esi, 0x24);
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0x04) = lift_field<uint32_t>(esi, 0x28);
    lift_field<uint32_t>(lift_field<void*>(arg1, 0x0C), 0x08) = lift_field<uint32_t>(esi, 0x2C);
}
} // namespace lift_007A8FA0

// [0x007AAF80]
namespace lift_007AAF80 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
extern void ext_007B2CA0(void** slot, uint32_t value); // StoreDwordThroughSlotGated
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void ext_007B2EF0(void* list, uint32_t key, void** out); // SortedList::findOrStoreByKey
extern void* ext_007B3380(uint32_t size); // alloc3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void* ext_007B3CB0(void** slot, uint32_t value); // alloc3dsChunkIntoSlot
extern void ext_007B2E20(void* self, void* value); // appendToList
extern void ext_007B2D20(void* chunk); // clear3dsChunk
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern uint8_t mem_00B61219;
extern uint8_t mem_00B5D2C0;

// Reports a diagnostic index, then returns whether the gate byte allows the
// rest of the routine to run.
static bool report_and_gate(uint32_t idx) {
    ext_007AA510(idx);
    return mem_00B61219 != 0;
}

static inline uint32_t u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Copies three DWORDs from rec+off..rec+off+8 into chunk+0..chunk+8.
static void fill_triplet(void* chunk, const void* rec, ptrdiff_t off) {
    lift_field<uint32_t>(chunk, 0) = lift_field<uint32_t>(rec, off);
    lift_field<uint32_t>(chunk, 4) = lift_field<uint32_t>(rec, off + 4);
    lift_field<uint32_t>(chunk, 8) = lift_field<uint32_t>(rec, off + 8);
}

// @name load3dsChunkRecord
// @summary Validates a 3DS chunk-record cell and inserts the chunk entries built from the source record into the chunk trees (keys 0x3D3D..0x2100), then allocates and fills the 0x1C-byte chunk slots.
// @field Chunk3dsCell +0x00 void* field_0x00
// @field Chunk3dsRoot +0x00 uint32_t field_0x00
// @field Chunk3dsSource +0x00 void* field_0x00
// @field Chunk3dsSource +0x04 uint32_t field_0x04
// @field Chunk3dsSource +0x08 uint32_t field_0x08
// @field Chunk3dsSource +0x0c uint32_t field_0x0c
// @field Chunk3dsSource +0x10 uint32_t field_0x10
// @field Chunk3dsSource +0x14 uint32_t field_0x14
// @field Chunk3dsSource +0x18 uint32_t field_0x18
// @field Chunk3dsSource +0x1c uint32_t field_0x1c
// @field Chunk3dsSource +0x20 uint32_t field_0x20
// @field Chunk3dsSource +0x24 uint32_t field_0x24
// @field Chunk3dsSource +0x28 uint32_t field_0x28
// @field Chunk3dsSource +0x2c uint32_t field_0x2c
// @field Chunk3dsSource +0x30 uint32_t field_0x30
// @field Chunk3dsSource +0x34 uint32_t field_0x34
// @field Chunk3dsSource +0x38 uint32_t field_0x38
// @field Chunk3dsSlot +0x00 uint32_t field_0x00
// @field Chunk3dsSlot +0x04 uint32_t field_0x04
// @field Chunk3dsSlot +0x08 uint32_t field_0x08
// @field Chunk3dsData +0x00 void* field_0x00
// @field Chunk3dsAux +0x00 uint32_t field_0x00
void fn_007AAF80(void* arg1, void* arg2) {
    void* const cell = arg1;   // edi: root cell
    void* const rec = arg2;    // esi: source record

    if (cell == nullptr || rec == nullptr) {
        if (!report_and_gate(2)) return;
    }
    if (lift_field<void*>(cell, 0) == nullptr) {
        if (!report_and_gate(5)) return;
    }

    void* const root = lift_field<void*>(cell, 0);
    if (lift_field<uint32_t>(root, 0) != 0x4d4d &&
        lift_field<uint32_t>(root, 0) != 0xc23d) {
        if (!report_and_gate(6)) return;
    }

    void* s1 = nullptr;
    ext_007B2D80(root, 0x3d3d, &s1);
    if (s1 == nullptr) {
        ext_007B2CA0(&s1, 0x3d3d);
        ext_007B2E50(root, s1);
    }

    void* s2 = nullptr;
    ext_007B2EF0(s1, 0x1100, &s2);
    void* const data = ext_007B3380(u32(s2));
    void* const name_src = lift_field<void*>(rec, 0);
    lift_field<void*>(data, 0) = ext_007B2480(
        name_src != nullptr ? static_cast<const char*>(name_src)
                            : reinterpret_cast<const char*>(&mem_00B5D2C0));

    void* s3 = nullptr;
    ext_007B2EF0(s1, 0x1200, &s3);
    void* chunk = ext_007B3CB0(&s2, 0x10);
    fill_triplet(chunk, rec, 0x04);
    ext_007B2E20(s3, s2);
    chunk = ext_007B3CB0(&s2, 0x13);
    fill_triplet(chunk, rec, 0x04);
    ext_007B2E20(s3, s2);

    ext_007B2EF0(s1, 0x1300, &s3);
    void* const aux = ext_007B3380(u32(s3));
    lift_field<uint32_t>(aux, 0) = lift_field<uint32_t>(rec, 0x10);

    chunk = ext_007B3CB0(&s2, 0x10);
    fill_triplet(chunk, rec, 0x14);
    ext_007B2E20(s3, s2);
    chunk = ext_007B3CB0(&s2, 0x13);
    fill_triplet(chunk, rec, 0x14);
    ext_007B2E20(s3, s2);

    chunk = ext_007B3CB0(&s2, 0x10);
    fill_triplet(chunk, rec, 0x20);
    ext_007B2E20(s3, s2);
    chunk = ext_007B3CB0(&s2, 0x13);
    fill_triplet(chunk, rec, 0x20);
    ext_007B2E20(s3, s2);

    chunk = ext_007B3CB0(&s2, 0x10);
    fill_triplet(chunk, rec, 0x2c);
    ext_007B2E20(s3, s2);
    chunk = ext_007B3CB0(&s2, 0x13);
    fill_triplet(chunk, rec, 0x2c);
    ext_007B2E20(s3, s2);

    ext_007B2D80(s1, 0x1101, &s2);
    if (s2 == nullptr) {
        ext_007B2D80(s1, 0x1201, &s2);
    }
    if (s2 == nullptr) {
        ext_007B2D80(s1, 0x1301, &s2);
    }
    if (s2 != nullptr) {
        ext_007B2D20(s2);
    }

    const uint32_t sel = lift_field<uint32_t>(rec, 0x38);
    if (sel == 0) return;
    if (s2 == nullptr) {
        ext_007B2C20(&s2);
        lift_field<uint32_t>(s2, 0) = 0x1101;
        ext_007B2E50(s1, s2);
    }
    if (sel > 3) return;

    // Jump table at 0x007AB2DC: case 0..3 in order.
    switch (sel) {
        case 0: lift_field<uint32_t>(s2, 0) = 0x1101; break;
        case 1: lift_field<uint32_t>(s2, 0) = 0x1201; break;
        case 2: lift_field<uint32_t>(s2, 0) = 0x1301; break;
        default: lift_field<uint32_t>(s2, 0) = 0; break;
    }
}
} // namespace lift_007AAF80

// [0x007A0470]
namespace lift_007A0470 {
// @name MeshBufferSet::rebuildArrays
// @class MeshBufferSet
// @summary Allocates the 0xA4-byte MeshBufferSet on first use, then (re)builds up to six count-driven sub-arrays: 0x1C-byte records zero-filled from mem_00997A40, 12-byte triples filled from mem_00997A10/14/18, and dword arrays set to 0x42B40000 (90.0f) or zero.
// @field MeshBufferSet +0x00 uint8_t field_0x00
// @field MeshBufferSet +0x0B uint8_t field_0x0B
// @field MeshBufferSet +0x22 uint16_t field_0x22
// @field MeshBufferSet +0x24 uint16_t field_0x24
// @field MeshBufferSet +0x28 uint32_t count1
// @field MeshBufferSet +0x2C uint16_t field_0x2C
// @field MeshBufferSet +0x30 void* buf1_28b
// @field MeshBufferSet +0x34 void* buf1_12b
// @field MeshBufferSet +0x38 uint32_t count2
// @field MeshBufferSet +0x3C uint16_t field_0x3C
// @field MeshBufferSet +0x40 void* buf2_28b
// @field MeshBufferSet +0x44 void* buf2_12b
// @field MeshBufferSet +0x48 uint32_t count3
// @field MeshBufferSet +0x4C uint16_t field_0x4C
// @field MeshBufferSet +0x50 void* buf3_28b
// @field MeshBufferSet +0x54 void* buf3_dw
// @field MeshBufferSet +0x58 uint32_t count4
// @field MeshBufferSet +0x5C uint16_t field_0x5C
// @field MeshBufferSet +0x60 void* buf4_28b
// @field MeshBufferSet +0x64 void* buf4_dw
// @field MeshBufferSet +0x68 uint32_t count5
// @field MeshBufferSet +0x6C uint16_t field_0x6C
// @field MeshBufferSet +0x70 void* buf5_28b
// @field MeshBufferSet +0x74 void* buf5_dw
// @field MeshBufferSet +0x78 uint8_t field_0x78
// @field MeshBufferSet +0x90 uint32_t count6
// @field MeshBufferSet +0x94 uint16_t field_0x94
// @field MeshBufferSet +0x98 void* buf6_28b
// @field MeshBufferSet +0x9C void* buf6_12b
// @field MeshBufferSet +0xA0 uint16_t field_0xA0
// @field MeshBufferSet +0xA2 uint16_t field_0xA2

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* (*mem_00925208)(size_t);
extern void (*mem_009251D8)(void*); // "&|b"
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"
extern uint8_t mem_00B61219;
extern uint16_t mem_009979FC;
extern uint32_t mem_00997A40[7];
extern uint32_t mem_00997A10;
extern uint32_t mem_00997A14;
extern uint32_t mem_00997A18;

// Frees the pointer stored at obj+off (if any) and clears the slot.
static void freeSlot(void* obj, ptrdiff_t off) {
    void* p = lift_field<void*>(obj, off);
    if (p != nullptr) {
        mem_009251D8(p);
        lift_field<void*>(obj, off) = nullptr;
    }
}

// calloc(count, elemSize) into obj+off. On failure reports via ext_007AA510(1);
// returns false when the original code would have bailed out of the function.
static bool allocSlot(void* obj, ptrdiff_t off, uint32_t count, size_t elemSize) {
    lift_field<void*>(obj, off) = mem_0092522C(count, elemSize);
    if (lift_field<void*>(obj, off) == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return false;
        }
    }
    return true;
}

// Copies the 7-dword zero template into each 0x1C-byte record.
static void fillRecords28(void* base, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        std::memcpy(static_cast<uint8_t*>(base) + static_cast<size_t>(i) * 0x1C,
                    mem_00997A40, sizeof(mem_00997A40));
    }
}

// Writes the (mem_00997A10, mem_00997A14, mem_00997A18) triple into each 12-byte record.
static void fillTriples12(void* base, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        const ptrdiff_t rec = static_cast<ptrdiff_t>(i) * 12;
        lift_field<uint32_t>(base, rec + 0) = mem_00997A10;
        lift_field<uint32_t>(base, rec + 4) = mem_00997A14;
        lift_field<uint32_t>(base, rec + 8) = mem_00997A18;
    }
}

// Stores a dword value into each element of a dword array.
static void fillDwords(void* base, uint32_t count, uint32_t value) {
    for (uint32_t i = 0; i < count; ++i) {
        lift_field<uint32_t>(base, static_cast<ptrdiff_t>(i) * 4) = value;
    }
}

void fn_007A0470(void** pself, uint32_t a2, uint32_t a3, uint32_t a4,
                 uint32_t a5, uint32_t a6, uint32_t a7) {
    if (*pself == nullptr) {
        *pself = mem_00925208(0xA4);
        if (*pself == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
        void* obj = *pself;
        lift_field<uint8_t>(obj, 0x00) = 0;
        lift_field<uint8_t>(obj, 0x0B) = 0;
        lift_field<uint8_t>(obj, 0x78) = 0;
        lift_field<uint16_t>(obj, 0x24) = 0;
        lift_field<uint16_t>(obj, 0x22) = 0;
        lift_field<uint16_t>(obj, 0xA2) = 0;
        lift_field<uint16_t>(obj, 0xA0) = 0;
        lift_field<uint32_t>(obj, 0x28) = a2;
        lift_field<uint32_t>(obj, 0x38) = a3;
        lift_field<uint32_t>(obj, 0x48) = a4;
        lift_field<uint32_t>(obj, 0x58) = a5;
        lift_field<uint32_t>(obj, 0x68) = a6;
        lift_field<uint32_t>(obj, 0x90) = a7;
        lift_field<void*>(obj, 0x30) = nullptr;
        lift_field<void*>(obj, 0x40) = nullptr;
        lift_field<void*>(obj, 0x50) = nullptr;
        lift_field<void*>(obj, 0x60) = nullptr;
        lift_field<void*>(obj, 0x70) = nullptr;
        lift_field<void*>(obj, 0x98) = nullptr;
        lift_field<void*>(obj, 0x34) = nullptr;
        lift_field<void*>(obj, 0x44) = nullptr;
        lift_field<void*>(obj, 0x54) = nullptr;
        lift_field<void*>(obj, 0x64) = nullptr;
        lift_field<void*>(obj, 0x74) = nullptr;
        lift_field<void*>(obj, 0x9C) = nullptr;
    }

    void* obj = *pself;

    // Group 1 (count1 @ +0x28): 28-byte records + 12-byte triples.
    if (a2 != 0) {
        lift_field<uint16_t>(obj, 0x2C) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x28) = a2;
        freeSlot(obj, 0x30);
        freeSlot(obj, 0x34);
        if (!allocSlot(obj, 0x30, a2, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x30), a2);
        if (!allocSlot(obj, 0x34, a2, 0x0C)) return;
        fillTriples12(lift_field<void*>(obj, 0x34), a2);
    }

    // Group 2 (count2 @ +0x38): 28-byte records + bare 12-byte array.
    if (a3 != 0) {
        lift_field<uint16_t>(obj, 0x3C) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x38) = a3;
        freeSlot(obj, 0x40);
        freeSlot(obj, 0x44);
        if (!allocSlot(obj, 0x40, a3, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x40), a3);
        if (!allocSlot(obj, 0x44, a3, 0x0C)) return;
    }

    // Group 3 (count3 @ +0x48): 28-byte records + dword array of 90.0f.
    if (a4 != 0) {
        lift_field<uint16_t>(obj, 0x4C) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x48) = a4;
        freeSlot(obj, 0x50);
        freeSlot(obj, 0x54);
        if (!allocSlot(obj, 0x50, a4, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x50), a4);
        if (!allocSlot(obj, 0x54, a4, 0x04)) return;
        fillDwords(lift_field<void*>(obj, 0x54), a4, 0x42B40000u);
    }

    // Group 4 (count4 @ +0x58): 28-byte records + dword array of 90.0f.
    if (a5 != 0) {
        lift_field<uint16_t>(obj, 0x5C) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x58) = a5;
        freeSlot(obj, 0x60);
        freeSlot(obj, 0x64);
        if (!allocSlot(obj, 0x60, a5, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x60), a5);
        if (!allocSlot(obj, 0x64, a5, 0x04)) return;
        fillDwords(lift_field<void*>(obj, 0x64), a5, 0x42B40000u);
    }

    // Group 5 (count5 @ +0x68): 28-byte records + zeroed dword array.
    if (a6 != 0) {
        lift_field<uint16_t>(obj, 0x6C) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x68) = a6;
        freeSlot(obj, 0x70);
        freeSlot(obj, 0x74);
        if (!allocSlot(obj, 0x70, a6, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x70), a6);
        if (!allocSlot(obj, 0x74, a6, 0x04)) return;
        fillDwords(lift_field<void*>(obj, 0x74), a6, 0);
    }

    // Group 6 (count6 @ +0x90): 28-byte records + 12-byte triples.
    if (a7 != 0) {
        lift_field<uint16_t>(obj, 0x94) = mem_009979FC;
        lift_field<uint32_t>(obj, 0x90) = a7;
        freeSlot(obj, 0x98);
        freeSlot(obj, 0x9C);
        if (!allocSlot(obj, 0x98, a7, 0x1C)) return;
        fillRecords28(lift_field<void*>(obj, 0x98), a7);
        if (!allocSlot(obj, 0x9C, a7, 0x0C)) return;
        fillTriples12(lift_field<void*>(obj, 0x9C), a7);
    }
}
} // namespace lift_007A0470

// [0x007AF940]
namespace lift_007AF940 {
// @name TIFFReadDirectory
// @summary Reads and validates a TIFF directory from the stream or in-memory buffer and populates the TIFF context fields.
// @field TiffContext +0x00 uint32_t namePtr
// @field TiffContext +0x0c uint32_t flags
// @field TiffContext +0x10 uint32_t diroff
// @field TiffContext +0x14 uint32_t nextdiroff
// @field TiffContext +0x18 uint32_t fieldSetBitmask[4]
// @field TiffContext +0x24 uint32_t imageWidth
// @field TiffContext +0x2c uint32_t imageDepth
// @field TiffContext +0x30 uint32_t tileWidth
// @field TiffContext +0x34 uint32_t tileLength
// @field TiffContext +0x38 uint32_t tileDepth
// @field TiffContext +0x40 uint16_t bitsPerSample
// @field TiffContext +0x44 uint16_t compression
// @field TiffContext +0x46 uint16_t photometric
// @field TiffContext +0x4e uint16_t samplesPerPixel
// @field TiffContext +0x50 uint32_t rowsPerStrip
// @field TiffContext +0x56 uint16_t maxSampleValue
// @field TiffContext +0x72 uint16_t planarConfig
// @field TiffContext +0xc8 uint32_t stripsPerImage
// @field TiffContext +0xcc uint32_t nStrips
// @field TiffContext +0xd0 uint32_t* stripOffsets
// @field TiffContext +0xd4 uint32_t* stripByteCounts
// @field TiffContext +0x150 uint16_t headerMagic
// @field TiffContext +0x15c uint32_t* typeShiftTable
// @field TiffContext +0x160 uint32_t* typeMaskTable
// @field TiffContext +0x164 uint32_t rawdata
// @field TiffContext +0x168 uint16_t curdir
// @field TiffContext +0x16c uint32_t curstrip
// @field TiffContext +0x180 uint32_t row
// @field TiffContext +0x184 uint32_t col
// @field TiffContext +0x188 uint32_t scanlineSize
// @field TiffContext +0x1c0 void* cleanupFunc
// @field TiffContext +0x1d0 uint32_t tileSize
// @field TiffContext +0x1e8 uint8_t* memBase
// @field TiffContext +0x1ec uint32_t memSize
// @field TiffContext +0x1f8 uint32_t clientData
// @field TiffContext +0x1fc void* readProc
// @field TiffContext +0x204 void* seekProc
// @field TiffContext +0x20c void* sizeProc
// @field TiffContext +0x214 uint32_t* fieldInfoTable
// @field TiffContext +0x218 int32_t fieldInfoCount


void ext_0079B140(uint32_t a1, uint32_t a2);
void ext_007AEFD0(void* p);
uint32_t ext_007B04C0(void* ctx, uint32_t size, uint32_t arg3);
void ext_0079B010(void* dst, const void* src, uint32_t count);
void ext_007AEFF0(void* ptr);
void ext_00799150(void* self);
uint32_t ext_007994D0(void* self);
uint32_t ext_00798FF0(void* ctx, uint32_t tag, ...);
void ext_007AF010(void* buffer, uint32_t count);
void ext_007AF040(void* data, uint32_t count);
uint32_t ext_007B0A40(void* ctx, void* entry);
int32_t ext_0079ABF0(int32_t op, uint32_t value);
void ext_007AF620(uint32_t a1, uint32_t a2, ...);
uint32_t ext_007B06A0(void* a1, void* a2, uint32_t a3);
uint32_t ext_007B1130(void* a1, void* a2, uint32_t* out);
void ext_007B1660(void* ctx, void* entry);
uint32_t ext_00798710(void* self);
uint32_t ext_007AF180(void* self);
uint32_t ext_007B06F0(void* ctx, void* entry, void* buf);
uint32_t ext_0079AF50(uint32_t hMem);
uint32_t ext_007B1590(void* a1, void* a2, uint32_t a3, void* out);
uint32_t ext_007B1200(void* a1, void* a2, double* out);
uint32_t ext_007B16E0(void* ctx, void* entry);
uint32_t ext_007B0840(void* ctx, void* entry);
void ext_007B0680(void* self, uint32_t a2);
uint32_t ext_007AF5E0(void* a1, uint32_t a2);
void ext_007B0500(void* self, void* dir, uint32_t tagCount);
void ext_007B17C0(void* self);
uint32_t ext_007AF2F0(const void* self);
uint32_t ext_00798840(void* self);

static inline uint32_t tiff_extract_short_or_long(uint8_t* ctx, uint8_t* entry) {
    uint16_t type = *reinterpret_cast<uint16_t*>(entry + 0x02);
    uint32_t val = *reinterpret_cast<uint32_t*>(entry + 0x08);
    uint32_t* masks = *reinterpret_cast<uint32_t**>(ctx + 0x160);
    if (*reinterpret_cast<uint16_t*>(ctx + 0x150) == 0x4D4D) {
        uint32_t* shifts = *reinterpret_cast<uint32_t**>(ctx + 0x15c);
        return (val >> (shifts[type] & 0x1F)) & masks[type];
    }
    return masks[type] & val;
}

uint32_t __cdecl fn_007AF940(void* ctx) {
    uint8_t* esi = static_cast<uint8_t*>(ctx);
    uint32_t dir_unsorted = 0;
    uint32_t nextdiroff = *reinterpret_cast<uint32_t*>(esi + 0x14);
    *reinterpret_cast<uint32_t*>(esi + 0x10) = nextdiroff;
    if (nextdiroff == 0) {
        return 0;
    }

    typedef void(__cdecl* CleanupFn)(void*);
    CleanupFn cleanup = *reinterpret_cast<CleanupFn*>(esi + 0x1c0);
    cleanup(esi);

    (*reinterpret_cast<uint16_t*>(esi + 0x168))++;
    uint32_t next_off = 0;
    uint16_t dircount = 0;
    uint32_t dir_buf_addr = 0;

    uint32_t flags = *reinterpret_cast<uint32_t*>(esi + 0x0c);
    if ((flags & 0x800) == 0) {
        typedef uint32_t(__cdecl* SeekFn)(uint32_t, uint32_t, uint32_t);
        typedef uint32_t(__cdecl* ReadFn)(uint32_t, void*, uint32_t);
        SeekFn seek_fn = *reinterpret_cast<SeekFn*>(esi + 0x204);
        ReadFn read_fn = *reinterpret_cast<ReadFn*>(esi + 0x1fc);
        uint32_t client = *reinterpret_cast<uint32_t*>(esi + 0x1f8);
        uint32_t diroff = *reinterpret_cast<uint32_t*>(esi + 0x10);
        if (seek_fn(client, diroff, 0) != *reinterpret_cast<uint32_t*>(esi + 0x10)) {
            ext_0079B140(*reinterpret_cast<uint32_t*>(esi), 0x00AB13B4u);
            return 0;
        }
        if (read_fn(*reinterpret_cast<uint32_t*>(esi + 0x1f8), &dircount, 2) != 2) {
            ext_0079B140(*reinterpret_cast<uint32_t*>(esi), 0x00AB135Cu);
            return 0;
        }
        if ((*reinterpret_cast<uint8_t*>(esi + 0x0c) & 0x80) != 0) {
            ext_007AEFD0(&dircount);
        }
        uint32_t dir_bytes = static_cast<uint32_t>(dircount) * 12u;
        dir_buf_addr = ext_007B04C0(esi, dir_bytes, 0x00AB139Cu);
        if (dir_buf_addr == 0) {
            return 0;
        }
        uint32_t req_bytes = static_cast<uint32_t>(dircount) * 12u;
        if (read_fn(*reinterpret_cast<uint32_t*>(esi + 0x1f8), reinterpret_cast<void*>(static_cast<uintptr_t>(dir_buf_addr)), req_bytes) != req_bytes) {
            ext_0079B140(*reinterpret_cast<uint32_t*>(esi), 0x00AB1380u);
            ext_0079AF50(dir_buf_addr);
            return 0;
        }
        read_fn(*reinterpret_cast<uint32_t*>(esi + 0x1f8), &next_off, 4);
    } else {
        uint32_t diroff = *reinterpret_cast<uint32_t*>(esi + 0x10);
        uint32_t mem_size = *reinterpret_cast<uint32_t*>(esi + 0x1ec);
        uint32_t pos = diroff + 2;
        if (pos > mem_size) {
            ext_0079B140(*reinterpret_cast<uint32_t*>(esi), 0x00AB135Cu);
            return 0;
        }
        uint8_t* mem_base = *reinterpret_cast<uint8_t**>(esi + 0x1e8);
        ext_0079B010(&dircount, mem_base + diroff, 2);
        if ((*reinterpret_cast<uint8_t*>(esi + 0x0c) & 0x80) != 0) {
            ext_007AEFD0(&dircount);
        }
        uint32_t dir_bytes = static_cast<uint32_t>(dircount) * 12u;
        dir_buf_addr = ext_007B04C0(esi, dir_bytes, 0x00AB139Cu);
        if (dir_buf_addr == 0) {
            return 0;
        }
        uint32_t req_bytes = static_cast<uint32_t>(dircount) * 12u;
        if (pos + req_bytes > *reinterpret_cast<uint32_t*>(esi + 0x1ec)) {
            ext_0079B140(*reinterpret_cast<uint32_t*>(esi), 0x00AB1380u);
            ext_0079AF50(dir_buf_addr);
            return 0;
        }
        ext_0079B010(reinterpret_cast<void*>(static_cast<uintptr_t>(dir_buf_addr)), *reinterpret_cast<uint8_t**>(esi + 0x1e8) + pos, req_bytes);
        pos += req_bytes;
        if (pos + 4 <= *reinterpret_cast<uint32_t*>(esi + 0x1ec)) {
            ext_0079B010(&next_off, *reinterpret_cast<uint8_t**>(esi + 0x1e8) + pos, 4);
        }
    }

    if ((*reinterpret_cast<uint8_t*>(esi + 0x0c) & 0x80) != 0) {
        ext_007AEFF0(&next_off);
    }
    *reinterpret_cast<uint32_t*>(esi + 0x14) = next_off;
    *reinterpret_cast<uint32_t*>(esi + 0x0c) &= ~0x40u;

    ext_00799150(esi);
    ext_007994D0(esi);
    ext_00798FF0(esi, 0x11C, 1);

    uint8_t* dir_entries = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dir_buf_addr));
    int32_t count = static_cast<int32_t>(dircount);
    uint8_t* dp = dir_entries;
    for (int32_t i = count; i > 0; --i, dp += 12) {
        if ((*reinterpret_cast<uint8_t*>(esi + 0x0c) & 0x80) != 0) {
            ext_007AF010(dp, 2);
            ext_007AF040(dp + 4, 2);
        }
        if (*reinterpret_cast<uint16_t*>(dp) == 0x115) {
            if (ext_007B0A40(esi, dp) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
            *reinterpret_cast<uint16_t*>(dp) = 0;
        }
    }

    int32_t fip_idx = 0;
    dp = dir_entries;
    for (int32_t n = static_cast<int32_t>(dircount); n > 0; --n, dp += 12) {
        uint16_t tag = *reinterpret_cast<uint16_t*>(dp);
        if (ext_0079ABF0(1, tag) != 0) {
            *reinterpret_cast<uint16_t*>(dp) = 0;
        }
        tag = *reinterpret_cast<uint16_t*>(dp);
        if (tag == 0) {
            continue;
        }

        uint32_t** field_table = *reinterpret_cast<uint32_t***>(esi + 0x214);
        if (static_cast<uint32_t>(tag) < *field_table[fip_idx]) {
            if (dir_unsorted == 0) {
                ext_007AF620(*reinterpret_cast<uint32_t*>(esi), 0x00AB131Cu);
                dir_unsorted = 1;
            }
            fip_idx = 0;
        }

        int32_t field_count = *reinterpret_cast<int32_t*>(esi + 0x218);
        field_table = *reinterpret_cast<uint32_t***>(esi + 0x214);
        while (fip_idx < field_count && *field_table[fip_idx] < static_cast<uint32_t>(tag)) {
            ++fip_idx;
        }

        if (fip_idx == field_count || *field_table[fip_idx] != static_cast<uint32_t>(tag)) {
            ext_007AF620(*reinterpret_cast<uint32_t*>(esi), 0x00AB12C4u, static_cast<uint32_t>(tag), static_cast<uint32_t>(tag));
            *reinterpret_cast<uint16_t*>(dp) = 0;
            fip_idx = 0;
            continue;
        }

        uint8_t* fip = reinterpret_cast<uint8_t*>(field_table[fip_idx]);
        if (*reinterpret_cast<uint16_t*>(fip + 0x0c) == 0) {
            *reinterpret_cast<uint16_t*>(dp) = 0;
            continue;
        }

        uint16_t dp_type = *reinterpret_cast<uint16_t*>(dp + 0x02);
        while (dp_type != *reinterpret_cast<uint16_t*>(fip + 0x08) && *reinterpret_cast<uint32_t*>(fip + 0x08) != 0) {
            fip += 0x14;
            ++fip_idx;
            if (fip_idx == field_count || *reinterpret_cast<uint32_t*>(fip) != static_cast<uint32_t>(tag)) {
                uint32_t name_ptr = *reinterpret_cast<uint32_t*>(fip - 0x04);
                ext_007AF620(*reinterpret_cast<uint32_t*>(esi), 0x00AB12F0u, static_cast<uint32_t>(dp_type), name_ptr);
                *reinterpret_cast<uint16_t*>(dp) = 0;
                goto next_first_pass;
            }
        }

        {
            int16_t expected_count = *reinterpret_cast<int16_t*>(fip + 0x04);
            if (expected_count != -1) {
                int32_t check_count = (expected_count == -2) ? static_cast<int32_t>(*reinterpret_cast<uint16_t*>(esi + 0x4e)) : static_cast<int32_t>(expected_count);
                if (ext_007B06A0(esi, dp, static_cast<uint32_t>(check_count)) == 0) {
                    *reinterpret_cast<uint16_t*>(dp) = 0;
                    continue;
                }
            }
        }

        if (tag == 0x102 || tag == 0x103) {
            if (*reinterpret_cast<uint32_t*>(dp + 0x04) == 1) {
                uint32_t val = tiff_extract_short_or_long(esi, dp);
                if (ext_00798FF0(esi, static_cast<uint32_t>(tag), val) == 0) {
                    ext_0079AF50(dir_buf_addr);
                    return 0;
                }
            } else {
                uint32_t val = 0;
                if (ext_007B1130(esi, dp, &val) == 0) {
                    ext_0079AF50(dir_buf_addr);
                    return 0;
                }
                if (ext_00798FF0(esi, static_cast<uint32_t>(tag), val) == 0) {
                    ext_0079AF50(dir_buf_addr);
                    return 0;
                }
                *reinterpret_cast<uint16_t*>(dp) = 0;
            }
        } else if (tag == 0x11C || tag == 0x80E5 || tag == 0x80E6) {
            if (ext_007B0A40(esi, dp) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
            *reinterpret_cast<uint16_t*>(dp) = 0;
        } else if (tag >= 0x142 && tag <= 0x145) {
            uint16_t bit = *reinterpret_cast<uint16_t*>(fip + 0x0c);
            *reinterpret_cast<uint32_t*>(esi + 0x18 + (bit >> 5) * 4) |= (1u << (bit & 0x1F));
        } else if (tag == 0x152) {
            ext_007B1660(esi, dp);
            *reinterpret_cast<uint16_t*>(dp) = 0;
        }

    next_first_pass:;
    }

    uint32_t bitmask0 = *reinterpret_cast<uint32_t*>(esi + 0x18);
    if ((bitmask0 & 0x2) == 0) {
        ext_007B0680(esi, 0x00AB1058u);
        ext_0079AF50(dir_buf_addr);
        return 0;
    }
    if ((bitmask0 & 0x100000) == 0) {
        ext_007B0680(esi, 0x00AB0F34u);
        ext_0079AF50(dir_buf_addr);
        return 0;
    }

    if ((bitmask0 & 0x4) == 0) {
        *reinterpret_cast<uint32_t*>(esi + 0xcc) = ext_00798710(esi);
        *reinterpret_cast<uint32_t*>(esi + 0x30) = *reinterpret_cast<uint32_t*>(esi + 0x24);
        *reinterpret_cast<uint32_t*>(esi + 0x34) = *reinterpret_cast<uint32_t*>(esi + 0x50);
        *reinterpret_cast<uint32_t*>(esi + 0x38) = *reinterpret_cast<uint32_t*>(esi + 0x2c);
        *reinterpret_cast<uint32_t*>(esi + 0x0c) &= ~0x400u;
    } else {
        *reinterpret_cast<uint32_t*>(esi + 0xcc) = ext_007AF180(esi);
        *reinterpret_cast<uint32_t*>(esi + 0x0c) |= 0x400u;
    }

    uint32_t nstrips = *reinterpret_cast<uint32_t*>(esi + 0xcc);
    *reinterpret_cast<uint32_t*>(esi + 0xc8) = nstrips;
    if (*reinterpret_cast<uint16_t*>(esi + 0x72) == 2) {
        *reinterpret_cast<uint32_t*>(esi + 0xc8) = nstrips / static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(esi + 0x4e));
    }

    if ((*reinterpret_cast<uint32_t*>(esi + 0x18) & 0x2000000) == 0) {
        uint32_t msg = ((*reinterpret_cast<uint32_t*>(esi + 0x0c) & 0x400) != 0) ? 0x00AB0DF4u : 0x00AB0FB0u;
        ext_007B0680(esi, msg);
        ext_0079AF50(dir_buf_addr);
        return 0;
    }

    dp = dir_entries;
    for (int32_t n = static_cast<int32_t>(dircount); n > 0; --n, dp += 12) {
        uint16_t tag = *reinterpret_cast<uint16_t*>(dp);
        if (tag == 0) {
            continue;
        }
        if (tag == 0xFF) {
            uint32_t val = tiff_extract_short_or_long(esi, dp);
            if (val == 2) {
                ext_00798FF0(esi, 0xFE, 1);
            } else if (val == 3) {
                ext_00798FF0(esi, 0xFE, 2);
            }
        } else if (tag == 0x102 || tag == 0x103 || tag == 0x11C || tag == 0x152) {
            // Handled in first pass
        } else if (tag == 0x140) {
            uint32_t ncolors = 1u << (*reinterpret_cast<uint8_t*>(esi + 0x40) & 0x1F);
            if (tag == 0x140 || *reinterpret_cast<uint32_t*>(dp + 0x04) != ncolors) {
                if (ext_007B06A0(esi, dp, ncolors * 3u) == 0) {
                    continue;
                }
            }
            uint32_t cmap_addr = ext_007B04C0(esi, *reinterpret_cast<uint32_t*>(dp + 0x04) * 2u, 0x00AB12A4u);
            if (cmap_addr == 0) {
                continue;
            }
            uint8_t* cmap = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(cmap_addr));
            if (ext_007B06F0(esi, dp, cmap) != 0) {
                uint32_t half = ncolors * 2u;
                if (*reinterpret_cast<uint32_t*>(dp + 0x04) == (1u << (*reinterpret_cast<uint8_t*>(esi + 0x40) & 0x1F))) {
                    half = 0;
                }
                ext_00798FF0(esi, static_cast<uint32_t>(tag), cmap, cmap + half, cmap + half * 2u);
            }
            ext_0079AF50(cmap_addr);
        } else if (tag == 0x111 || tag == 0x144) {
            if (ext_007B1590(esi, dp, *reinterpret_cast<uint32_t*>(esi + 0xcc), esi + 0xd0) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
        } else if (tag == 0x117 || tag == 0x145) {
            if (ext_007B1590(esi, dp, *reinterpret_cast<uint32_t*>(esi + 0xcc), esi + 0xd4) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
        } else if (tag == 0x154 || tag == 0x155) {
            double dval = 0.0;
            if (ext_007B1200(esi, dp, &dval) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
            uint32_t* dwords = reinterpret_cast<uint32_t*>(&dval);
            if (ext_00798FF0(esi, static_cast<uint32_t>(tag), dwords[0], dwords[1]) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
        } else if (tag == 0x212) {
            ext_007B0840(esi, dp);
        } else if (tag == 0x214) {
            ext_007B16E0(esi, dp);
        } else if (tag == 0x80E5) {
            uint32_t val = 0;
            if (ext_007B1130(esi, dp, &val) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
            if (ext_00798FF0(esi, static_cast<uint32_t>(tag), val) == 0) {
                ext_0079AF50(dir_buf_addr);
                return 0;
            }
        } else {
            ext_007B0A40(esi, dp);
        }
    }

    if (*reinterpret_cast<uint16_t*>(esi + 0x46) == 3 && (*reinterpret_cast<uint32_t*>(esi + 0x18) & 0x4000000) == 0) {
        ext_007B0680(esi, 0x00AB1298u);
        ext_0079AF50(dir_buf_addr);
        return 0;
    }

    if ((*reinterpret_cast<uint32_t*>(esi + 0x18) & 0x1000000) == 0) {
        uint16_t pc = *reinterpret_cast<uint16_t*>(esi + 0x72);
        if ((pc == 1 && *reinterpret_cast<uint32_t*>(esi + 0xcc) > 1) ||
            (pc == 2 && *reinterpret_cast<uint32_t*>(esi + 0xcc) != static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(esi + 0x4e)))) {
            ext_007B0680(esi, 0x00AB0F80u);
            ext_0079AF50(dir_buf_addr);
            return 0;
        }
        uint32_t entry_addr = ext_007AF5E0(esi, 0x117);
        uint32_t field_name = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(entry_addr) + 0x10);
        ext_007AF620(*reinterpret_cast<uint32_t*>(esi), 0x00AB124Cu, field_name);
        ext_007B0500(esi, dir_entries, static_cast<uint32_t>(dircount));
    } else {
        if (*reinterpret_cast<uint32_t*>(esi + 0xcc) == 1) {
            uint32_t* bytecounts = *reinterpret_cast<uint32_t**>(esi + 0xd4);
            uint32_t* offsets = *reinterpret_cast<uint32_t**>(esi + 0xd0);
            bool need_fix = false;
            if (bytecounts[0] == 0) {
                if (offsets[0] != 0) {
                    need_fix = true;
                }
            }
            if (!need_fix && *reinterpret_cast<uint16_t*>(esi + 0x44) == 1) {
                typedef uint32_t(__cdecl* SizeFn)(uint32_t);
                SizeFn size_fn = *reinterpret_cast<SizeFn*>(esi + 0x20c);
                uint32_t fsize = size_fn(*reinterpret_cast<uint32_t*>(esi + 0x1f8));
                if (bytecounts[0] > fsize - offsets[0]) {
                    need_fix = true;
                }
            }
            if (need_fix) {
                uint32_t entry_addr = ext_007AF5E0(esi, 0x117);
                uint32_t field_name = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(entry_addr) + 0x10);
                ext_007AF620(*reinterpret_cast<uint32_t*>(esi), 0x00AB1210u, field_name);
                ext_007B0500(esi, dir_entries, static_cast<uint32_t>(dircount));
            }
        }
    }

    ext_0079AF50(dir_buf_addr);

    if ((*reinterpret_cast<uint32_t*>(esi + 0x18) & 0x80000) == 0) {
        uint32_t max_val = (1u << (*reinterpret_cast<uint8_t*>(esi + 0x40) & 0x1F)) - 1u;
        *reinterpret_cast<uint16_t*>(esi + 0x56) = static_cast<uint16_t>(max_val);
    }

    if ((*reinterpret_cast<uint8_t*>(esi + 0x18) & 0x80) == 0) {
        ext_00798FF0(esi, 0x103, 1);
    }

    if (*reinterpret_cast<uint32_t*>(esi + 0xcc) == 1 &&
        *reinterpret_cast<uint16_t*>(esi + 0x44) == 1 &&
        (*reinterpret_cast<uint32_t*>(esi + 0x0c) & 0x8400) == 0x8000) {
        ext_007B17C0(esi);
    }

    *reinterpret_cast<uint32_t*>(esi + 0x164) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(esi + 0x16c) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(esi + 0x180) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(esi + 0x184) = 0xFFFFFFFFu;
    *reinterpret_cast<uint32_t*>(esi + 0x188) = ext_007AF2F0(esi);
    *reinterpret_cast<uint32_t*>(esi + 0x1d0) = ext_00798840(esi);

    return 1;
}
} // namespace lift_007AF940

// [0x007A4B70] sub_007A4B70 (112 bytes)
namespace lift_007A4B70 {
// Known callee 0x007B2D80: sub_007B2D80 (Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.)
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
// Known callee 0x007B3CF0: read3dsChunkData (Reads and parses the payload of a 3DS chunk from the active stream into a newly allocated buffer based on its chunk tag.)
extern void* ext_007B3CF0(void* chunk); // read3dsChunkData
extern float mem_0093F8F0; // 0.01f
extern float mem_00993838; // 0f

// @name getScaledTreeValue_007A4B70
// @summary Looks up key 0x30 in the tree at root; if found, returns its int16 value scaled by 0.01, otherwise looks up key 0x31 and returns the float stored at that node (or 0.0f if neither exists).
float fn_007A4B70(uint32_t a1, uint32_t a2) {
    const uint32_t root = a1;

    // Key 0x30: result written into a1 (the original argument slot).
    ext_007B2D80(root, 0x30, &a1);
    if (a1 != 0) {
        void* chunk = ext_007B3CF0(reinterpret_cast<void*>(static_cast<uintptr_t>(a1)));
        const int16_t v = *static_cast<const int16_t*>(chunk);
        a1 = static_cast<uint32_t>(static_cast<int32_t>(v));
        return static_cast<float>(static_cast<int32_t>(a1)) * mem_0093F8F0;
    }

    // Key 0x31: result written into a2.
    ext_007B2D80(root, 0x31, &a2);
    if (a2 == 0) {
        return mem_00993838;
    }
    void* chunk = ext_007B3CF0(reinterpret_cast<void*>(static_cast<uintptr_t>(a2)));
    return *static_cast<const float*>(chunk);
}
} // namespace lift_007A4B70

// [0x007A95F0]
namespace lift_007A95F0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B3120(void* self); // FreeOwnedEntryArray
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey
extern void ext_007B3060(uint32_t** out, uint32_t count); // allocArray8
extern void* ext_007B3CF0(uint32_t chunk); // read3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup

extern uint8_t mem_00B61219;
extern uint32_t mem_00998071;

// @name Parse3dsMaterials
// @summary Counts 0xAFFF material chunks in a 3DS tree (0x3D3D or 0x3DAA) and populates an Array8 of (name, 0xA000 chunk) pairs.
// @field Unknown +0x00 uint32_t root_chunk
// @field Unknown +0x05 uint8_t dirty_flag
// @field Unknown +0x0C uint32_t* material_array
void fn_007A95F0(void* self) {
    uint32_t node = 0;
    uint32_t root_chunk = 0;
    uint32_t name_chunk = 0;
    uint32_t count = 0;

    if (!self) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    if (lift_field<uint8_t>(self, 0x5) == 0) {
        return;
    }

    lift_field<uint8_t>(self, 0x5) = static_cast<uint8_t>(mem_00998071);
    uint32_t** array_ptr = reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(self) + 0xC);
    ext_007B3120(array_ptr);

    ext_007B2D80(lift_field<uint32_t>(self, 0x0), 0x3D3D, &root_chunk);
    if (!root_chunk) {
        ext_007B2D80(lift_field<uint32_t>(self, 0x0), 0x3DAA, &root_chunk);
    }

    if (root_chunk) {
        ext_007B2D80(root_chunk, 0xAFFF, &node);
        while (node) {
            count++;
            ext_007B2DF0(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), 0x10), 0xAFFF, &node);
        }
    }

    ext_007B3060(array_ptr, count);
    if (!root_chunk) {
        return;
    }

    ext_007B2D80(root_chunk, 0xAFFF, &node);
    if (!node) {
        return;
    }

    uint32_t offset = 0;
    while (node) {
        ext_007B2D80(node, 0xA000, &name_chunk);
        ext_007B3CF0(name_chunk);

        void* node_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
        uint32_t* header = *array_ptr;
        uint8_t* entries = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(header[1]));
        *reinterpret_cast<uint32_t*>(entries + offset + 4) = name_chunk;

        void* data_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(node_ptr, 0xC)));
        const char* mat_name = *reinterpret_cast<const char**>(data_ptr);
        char* dup_name = ext_007B2480(mat_name);

        header = *array_ptr;
        entries = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(header[1]));
        *reinterpret_cast<uint32_t*>(entries + offset) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dup_name));

        ext_007B2DF0(lift_field<uint32_t>(node_ptr, 0x10), 0xAFFF, &node);
        offset += 8;
    }
}
} // namespace lift_007A95F0

// [0x007A9360]
namespace lift_007A9360 {
// @name Scene3ds::LoadObjects
// @class Scene3ds
// @summary Counts and loads 0x4000 (object) chunks under the 0x3D3D mesh chunk into the scene's object array.
// @field Scene3ds +0x00 uint32_t rootChunk
// @field Scene3ds +0x04 uint8_t dirtyFlag
// @field Scene3ds +0x08 void* objectsArray


extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern uint32_t mem_00998071;

void ext_007AA510(uint32_t idx);
void ext_007B3120(void* self);
void ext_007B2D80(uint32_t node, uint32_t key, uint32_t* out);
void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out);
void ext_007B3060(void* out, uint32_t count);
void ext_007B3CF0(uint32_t chunk);
uint32_t ext_007B2480(uint32_t src);

void fn_007A9360(void* self) {
    uint32_t node_3d3d = 0;
    uint32_t node_4000 = 0;
    uint32_t count = 0;

    if (!self) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (lift_field<uint8_t>(self, 0x04) == 0) {
        return;
    }

    lift_field<uint8_t>(self, 0x04) = static_cast<uint8_t>(mem_00998071);
    void* arr_ptr = static_cast<uint8_t*>(self) + 0x08;
    ext_007B3120(arr_ptr);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    uint32_t root = lift_field<uint32_t>(self, 0x00);
    ext_007B2D80(root, 0x3D3D, &node_3d3d);
    if (node_3d3d != 0) {
        ext_007B2D80(node_3d3d, 0x4000, &node_4000);
        while (node_4000 != 0) {
            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return;
            }
            count++;
            uint32_t next = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node_4000)), 0x10);
            ext_007B2DF0(next, 0x4000, &node_4000);
        }
    }

    ext_007B3060(arr_ptr, count);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    if (node_3d3d == 0) {
        return;
    }

    ext_007B2D80(node_3d3d, 0x4000, &node_4000);
    if (node_4000 == 0) {
        return;
    }

    uint32_t byte_off = 0;
    do {
        ext_007B3CF0(node_4000);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }

        uint32_t hdr = lift_field<uint32_t>(arr_ptr, 0x00);
        uint32_t entries = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(hdr)), 0x04);
        uint32_t payload = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node_4000)), 0x0C);
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(entries + byte_off)), 0x04) = node_4000;

        uint32_t name_ptr = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(payload)), 0x00);
        uint32_t dup = ext_007B2480(name_ptr);

        hdr = lift_field<uint32_t>(arr_ptr, 0x00);
        entries = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(hdr)), 0x04);
        lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(entries + byte_off)), 0x00) = dup;

        uint32_t next = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node_4000)), 0x10);
        ext_007B2DF0(next, 0x4000, &node_4000);
        byte_off += 8;
    } while (node_4000 != 0);
}
} // namespace lift_007A9360

// [0x007AC690]
namespace lift_007AC690 {
// @name set3dsChunkB00AB009
// @summary Ensures 3DS chunks 0xB00A and 0xB009 exist in the 0xB000 node and populates their fields from the input pair.


extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void ext_007B2B10(void* self, void* out); // findOrAllocByKey_007B2B10
extern void ext_007B2D80(void* root, uint32_t key, void* out); // searchKeyTree
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* chunk); // alloc3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void* ext_007B3CF0(void* chunk); // read3dsChunkData

void fn_007AC690(uint32_t* arg0) {
    void* node_b000 = nullptr;
    void* chunk = nullptr;

    ext_007B2B10(reinterpret_cast<void*>(static_cast<uintptr_t>(arg0[0])), &node_b000);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    ext_007B2D80(node_b000, 0xB00A, &chunk);
    if (chunk == nullptr) {
        ext_007B2C20(&chunk);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        *reinterpret_cast<uint32_t*>(chunk) = 0xB00A;
        void* data = ext_007B3380(chunk);
        *reinterpret_cast<uint16_t*>(data) = 5;
        lift_field<uint32_t>(data, 0x8) = arg0[0];
        lift_field<char*>(data, 0x4) = ext_007B2480(reinterpret_cast<const char*>(0x00B5D2C0));
        ext_007B2E50(node_b000, chunk);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    } else {
        void* data = ext_007B3CF0(chunk);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        lift_field<uint32_t>(data, 0x8) = arg0[0];
    }

    chunk = nullptr;
    ext_007B2D80(node_b000, 0xB009, &chunk);
    if (chunk == nullptr) {
        ext_007B2C20(&chunk);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        *reinterpret_cast<uint32_t*>(chunk) = 0xB009;
        void* data = ext_007B3380(chunk);
        *reinterpret_cast<uint32_t*>(data) = arg0[1];
        ext_007B2E50(node_b000, chunk);
    } else {
        void* data = ext_007B3CF0(chunk);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        *reinterpret_cast<uint32_t*>(data) = arg0[1];
    }
}
} // namespace lift_007AC690

// [0x007A62F0]
namespace lift_007A62F0 {
// @name parse3dsCameraChunk
// @summary Parses a 3DS object chunk (0x4000) containing a camera chunk (0x4700) into a 0x38-byte camera state struct.
// @field CameraState +0x00 char[12] name
// @field CameraState +0x0C float[3] pos
// @field CameraState +0x18 float[3] target
// @field CameraState +0x24 float roll
// @field CameraState +0x28 float fov
// @field CameraState +0x2C uint8_t seeCone
// @field CameraState +0x30 float nearClip
// @field CameraState +0x34 float farClip


    void ext_007AA510(uint32_t idx);
    void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out);
    void ext_007A5E50(void** pObj);
    void ext_007B2F70(void* src, void** dst_slot);
    void ext_007B3CF0(void* chunk);
    void ext_007B2CD0(void** chunkPtr);

    extern uint8_t mem_00B61219;
    extern uint8_t mem_00B61218;
    extern float mem_00997DA8; // 2400f
    extern uint32_t mem_00997D00;

void fn_007A62F0(void* chunk, void** outCamera) {
    if (!chunk || !outCamera) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) return;
    }

    if (lift_field<uint32_t>(chunk, 0x00) != 0x4000) {
        ext_007AA510(8);
        if (mem_00B61219 == 0) return;
    }

    uint32_t found = 0;
    ext_007B2DF0(lift_field<uint32_t>(chunk, 0x14), 0x4700, &found);
    if (found == 0) {
        ext_007AA510(8);
        if (mem_00B61219 == 0) return;
    }

    ext_007A5E50(outCamera);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    void* cloned = nullptr;
    ext_007B2F70(chunk, &cloned);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    ext_007B2DF0(lift_field<uint32_t>(cloned, 0x14), 0x4700, &found);
    ext_007B3CF0(reinterpret_cast<void*>(static_cast<uintptr_t>(found)));
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    char* srcName = *lift_field<char**>(cloned, 0x0C);
    std::strcpy(reinterpret_cast<char*>(*outCamera), srcName);

    ext_007B3CF0(cloned);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    void* foundPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    void* camData = lift_field<void*>(foundPtr, 0x0C);
    void* dst = *outCamera;

    for (uint32_t i = 0; i < 7; ++i) {
        lift_field<uint32_t>(dst, 0x0C + i * 4) = lift_field<uint32_t>(camData, i * 4);
    }
    lift_field<float>(dst, 0x28) = mem_00997DA8 / lift_field<float>(camData, 0x1C);

    void* sub = lift_field<void*>(foundPtr, 0x14);
    while (sub != nullptr) {
        uint32_t tag = lift_field<uint32_t>(sub, 0x00);
        if (tag == 0x4710) {
            lift_field<uint8_t>(*outCamera, 0x2C) = static_cast<uint8_t>(mem_00997D00 & 0xFF);
        } else if (tag == 0x4720) {
            ext_007B3CF0(sub);
            void* clipData = lift_field<void*>(sub, 0x0C);
            void* camDst = *outCamera;
            lift_field<uint32_t>(camDst, 0x30) = lift_field<uint32_t>(clipData, 0x00);
            lift_field<uint32_t>(camDst, 0x34) = lift_field<uint32_t>(clipData, 0x04);
        }
        sub = lift_field<void*>(sub, 0x10);
    }

    ext_007B2CD0(&cloned);
}
} // namespace lift_007A62F0

// [0x007A9950]
namespace lift_007A9950 {
// @name Build3dsObjectTable
// @summary Builds an Array8 table of 3DS object/node names (tags 0xB001..0xB007) from the 0xB000 keyframer chunk.
// @field Unknown +0x00 uint32_t rootChunk
// @field Unknown +0x06 uint8_t dirtyFlag
// @field Unknown +0x10 void* objectArrayHeader

void ext_007B3120(void* self);
void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out);
void ext_007B3060(uint32_t** out, uint32_t count);
void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out);
void* ext_007B3CF0(void* chunk);
char* ext_007B2480(const char* src);
void ext_007AA510(uint32_t idx);

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern void* (__cdecl* mem_00925290)(void*, uint32_t);
extern uint32_t mem_00998071;

void fn_007A9950(void* self) {
    if (lift_field<uint8_t>(self, 0x6) == 0) {
        return;
    }

    uint32_t** array_holder = reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(self) + 0x10);
    ext_007B3120(array_holder);

    uint32_t root = lift_field<uint32_t>(self, 0x0);
    uint32_t node = 0;
    ext_007B2D80(root, 0xb000, &node);

    uint32_t count = 0;
    if (node != 0) {
        uint32_t child = lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x14);
        while (child != 0) {
            uint32_t tag = lift_field<uint32_t>(reinterpret_cast<void*>(child), 0x0);
            if (static_cast<int32_t>(tag) >= 0xb001 && static_cast<int32_t>(tag) <= 0xb007) {
                count++;
            }
            child = lift_field<uint32_t>(reinterpret_cast<void*>(child), 0x10);
        }
    }

    ext_007B3060(array_holder, count);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    if (count == 0) {
        return;
    }

    uint32_t cur = lift_field<uint32_t>(reinterpret_cast<void*>(node), 0x14);
    uint32_t byte_offset = 0;

    while (cur != 0) {
        uint32_t tag = lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x0);
        if (static_cast<int32_t>(tag) >= 0xb001 && static_cast<int32_t>(tag) <= 0xb007) {
            uint32_t sub_list = lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x14);
            uint32_t found = 0;
            ext_007B2DF0(sub_list, 0xb010, &found);

            void* parsed_name = nullptr;
            if (found != 0) {
                parsed_name = ext_007B3CF0(reinterpret_cast<void*>(found));
                if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                    return;
                }

                void* hdr = *array_holder;
                uint8_t* arr = lift_field<uint8_t*>(hdr, 0x4);
                *reinterpret_cast<uint32_t*>(arr + byte_offset + 4) = cur;

                const char* src_str = *reinterpret_cast<const char**>(parsed_name);
                char* dup = ext_007B2480(src_str);

                hdr = *array_holder;
                arr = lift_field<uint8_t*>(hdr, 0x4);
                *reinterpret_cast<char**>(arr + byte_offset) = dup;

                if (dup == nullptr) {
                    ext_007AA510(1);
                    if (mem_00B61219 == 0) {
                        return;
                    }
                }
            }

            if (lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x0) == 0xb002) {
                uint32_t sub_list2 = lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x14);
                uint32_t found2 = 0;
                ext_007B2DF0(sub_list2, 0xb011, &found2);

                if (found2 != 0) {
                    void* parsed_name2 = ext_007B3CF0(reinterpret_cast<void*>(found2));
                    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                        return;
                    }

                    const char* s1 = *reinterpret_cast<const char**>(parsed_name);
                    const char* s2 = *reinterpret_cast<const char**>(parsed_name2);
                    size_t len = std::strlen(s1) + std::strlen(s2) + 2;

                    void* hdr = *array_holder;
                    uint8_t* arr = lift_field<uint8_t*>(hdr, 0x4);
                    char* cur_str = *reinterpret_cast<char**>(arr + byte_offset);

                    char* new_str = static_cast<char*>(mem_00925290(cur_str, static_cast<uint32_t>(len)));

                    hdr = *array_holder;
                    arr = lift_field<uint8_t*>(hdr, 0x4);
                    *reinterpret_cast<char**>(arr + byte_offset) = new_str;

                    if (new_str == nullptr) {
                        ext_007AA510(1);
                        if (mem_00B61219 == 0) {
                            return;
                        }
                    }

                    std::strcat(new_str, ".");
                    std::strcat(new_str, s2);
                }
            }

            byte_offset += 8;
        }
        cur = lift_field<uint32_t>(reinterpret_cast<void*>(cur), 0x10);
    }

    lift_field<uint8_t>(self, 0x6) = static_cast<uint8_t>(mem_00998071 & 0xFF);
}
} // namespace lift_007A9950

// [0x007A8C00]
namespace lift_007A8C00 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(uint32_t node, uint32_t key, uint32_t* out); // searchKeyTree
extern void ext_007A8B20(void** out_ptr); // initDefaultStruct48
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey
extern void* ext_007B3CF0(uint32_t chunk); // read3dsChunkData
extern void ext_007B7110(uint32_t chunk);

extern uint8_t mem_00B61219;
extern const float mem_00998068; // 0.00390625f

// @name parse3dsSceneSettings
// @summary Parses 3DS EDIT3DS scene settings (version, scale, units, ambient light, O_CONSTS) into a 48-byte struct.
void fn_007A8C00(uint32_t* root_ptr, void** out_ptr) {
    if (root_ptr == nullptr || out_ptr == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t edit_node = 0;
    ext_007B2D80(*root_ptr, 0x3D3D, &edit_node);
    if (edit_node == 0) {
        return;
    }

    ext_007A8B20(out_ptr);

    uint32_t child_head = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(edit_node) + 0x14);
    uint32_t chunk = 0;

    ext_007B2DF0(child_head, 0x100, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x00) = data[0];
        ext_007B7110(chunk);
    }

    ext_007B2DF0(child_head, 0x1400, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x08) = data[0];
        ext_007B7110(chunk);
    }

    ext_007B2DF0(child_head, 0x1460, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x0C) = data[0];
        ext_007B7110(chunk);
    }

    ext_007B2DF0(child_head, 0x1420, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint16_t* data = *reinterpret_cast<uint16_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(*out_ptr) + 0x10) = data[0];
        ext_007B7110(chunk);
    }

    ext_007B2DF0(child_head, 0x1450, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x14) = data[0];
        ext_007B7110(chunk);
    }

    ext_007B2DF0(child_head, 0x2100, &chunk);
    if (chunk != 0) {
        uint32_t sub = 0;
        ext_007B2D80(chunk, 0x10, &sub);
        if (sub != 0) {
            ext_007B3CF0(sub);
            uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub) + 0x0C);
            uint8_t* dst = static_cast<uint8_t*>(*out_ptr);
            *reinterpret_cast<uint32_t*>(dst + 0x18) = data[0];
            *reinterpret_cast<uint32_t*>(dst + 0x1C) = data[1];
            *reinterpret_cast<uint32_t*>(dst + 0x20) = data[2];
            ext_007B7110(sub);
        } else {
            ext_007B2D80(chunk, 0x11, &sub);
            if (sub != 0) {
                ext_007B3CF0(sub);
                uint8_t* data = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(sub) + 0x0C);
                uint8_t* dst = static_cast<uint8_t*>(*out_ptr);
                *reinterpret_cast<float*>(dst + 0x18) = static_cast<float>(data[0]) * mem_00998068;
                *reinterpret_cast<float*>(dst + 0x1C) = static_cast<float>(data[1]) * mem_00998068;
                *reinterpret_cast<float*>(dst + 0x20) = static_cast<float>(data[2]) * mem_00998068;
                ext_007B7110(sub);
            }
        }

        ext_007B2D80(chunk, 0x13, &sub);
        if (sub != 0) {
            ext_007B3CF0(sub);
            uint32_t* data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub) + 0x0C);
            uint8_t* dst = static_cast<uint8_t*>(*out_ptr);
            *reinterpret_cast<uint32_t*>(dst + 0x18) = data[0];
            *reinterpret_cast<uint32_t*>(dst + 0x1C) = data[1];
            *reinterpret_cast<uint32_t*>(dst + 0x20) = data[2];
            ext_007B7110(sub);
        } else {
            ext_007B2D80(chunk, 0x12, &sub);
            if (sub != 0) {
                ext_007B3CF0(sub);
                uint8_t* data = *reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(sub) + 0x0C);
                uint8_t* dst = static_cast<uint8_t*>(*out_ptr);
                *reinterpret_cast<float*>(dst + 0x18) = static_cast<float>(data[0]) * mem_00998068;
                *reinterpret_cast<float*>(dst + 0x1C) = static_cast<float>(data[1]) * mem_00998068;
                *reinterpret_cast<float*>(dst + 0x20) = static_cast<float>(data[2]) * mem_00998068;
                ext_007B7110(sub);
            }
        }
    }

    ext_007B2DF0(child_head, 0x1500, &chunk);
    if (chunk != 0) {
        uint32_t* data = static_cast<uint32_t*>(ext_007B3CF0(chunk));
        uint8_t* dst = static_cast<uint8_t*>(*out_ptr);
        *reinterpret_cast<uint32_t*>(dst + 0x24) = data[0];
        *reinterpret_cast<uint32_t*>(dst + 0x28) = data[1];
        *reinterpret_cast<uint32_t*>(dst + 0x2C) = data[2];
        ext_007B7110(chunk);
    }
}
} // namespace lift_007A8C00

// [0x007AC8D0]
namespace lift_007AC8D0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007AC690(uint32_t* arg0, uint8_t* arg1); // set3dsChunkB00AB009
extern void ext_007AC840(uint32_t* p, uint8_t* rec); // refreshChunkByKeyB008_007AC840
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name validateChunkTagAndRefresh_007AC8D0
// @summary Validates a 3DS chunk handle (tag 0x4D4D or 0xC23D) and, depending on gate globals, refreshes its 0xB00A/0xB009 chunks and 0xB008 entry from rec.
// @field Chunk3DS +0x00 uint32_t tag
void fn_007AC8D0(uint32_t* p, uint8_t* rec) {
    if (p == nullptr || rec == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t* chunk = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*p));
    if (*p == 0) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
        chunk = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*p));
    }

    uint32_t tag = *chunk;
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007AC690(p, rec);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    ext_007AC840(p, rec + 8);
}
} // namespace lift_007AC8D0

// [0x007A7390]
namespace lift_007A7390 {
extern void ext_007A9360(uint32_t self); // Scene3ds::LoadObjects
extern uint32_t ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name countEntriesWithKey4100
// @class Scene3ds
// @summary Loads scene objects via ext_007A9360, gates on mem_00B61218/mem_00B61219, then counts entries in the list at +0x8 whose key 0x4100 lookup finds a node.
// @field Scene3ds +0x08 uint32_t list
uint32_t sub_007A7390(uint32_t self)
{
    uint32_t count = 0;
    ext_007A9360(self);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }
    uint32_t list = *(uint32_t*)((uintptr_t)self + 0x8);
    if (list == 0) {
        return 0;
    }
    uint32_t i = 0;
    if (*(uint32_t*)(uintptr_t)list != 0) {
        do {
            uint32_t arr = *(uint32_t*)((uintptr_t)list + 4);
            uint32_t out;
            ext_007B2D80(*(uint32_t*)((uintptr_t)arr + 8 * i + 4), 0x4100, &out);
            if (out != 0) {
                count++;
            }
            list = *(uint32_t*)((uintptr_t)self + 0x8);
            i++;
        } while (i < *(uint32_t*)(uintptr_t)list);
    }
    return count;
}
} // namespace lift_007A7390

// [0x007A3530]
namespace lift_007A3530 {
extern uint8_t mem_00B61219;
extern float mem_0093F8F0; // 0.01f
extern uint32_t mem_00997CE0;
extern uint32_t mem_00997CE2;
extern uint32_t mem_00997CE6;
extern uint32_t mem_00997CE8;
extern uint32_t mem_00997CEA;
extern uint32_t mem_00997CEC;
extern uint32_t mem_00997CEE;
extern uint32_t mem_00997CF0;
extern uint32_t mem_00997CF2;
extern float mem_00997CF8; // 0.003921569f
void ext_007AA510(uint32_t idx);
void ext_007B2F70(void* src, void** dst_slot);
void* ext_007B3CF0(void* chunk);
void ext_007B2CD0(void** chunkPtr);

static inline uint16_t w16(const uint32_t& g) { return *reinterpret_cast<const uint16_t*>(&g); }

static inline void readRgb(uint8_t* out, int off, const uint8_t* p) {
    for (int i = 0; i < 3; ++i)
        lift_field<float>(out, off + 4 * i) = (float)(int32_t)p[i] * mem_00997CF8;
}

// @name parse3dsTextureMap
// @summary Walks child chunks of a 3DS material map chunk, filling a texture-map descriptor (filename, strength, tiling flags, scale/offset/rotation, tint colors).
// @field TexMap +0x00 char[] filename
// @field TexMap +0x10 float strength
// @field TexMap +0x14 int32_t field_0x14
// @field TexMap +0x18 uint8_t field_0x18
// @field TexMap +0x1C int32_t field_0x1C
// @field TexMap +0x20 float blur
// @field TexMap +0x24 uint8_t field_0x24
// @field TexMap +0x25 uint8_t field_0x25
// @field TexMap +0x28 float uScale
// @field TexMap +0x2C float vScale
// @field TexMap +0x30 float uOffset
// @field TexMap +0x34 float vOffset
// @field TexMap +0x38 float rotation
// @field TexMap +0x3C int32_t field_0x3C
// @field TexMap +0x40 float[3] tint1
// @field TexMap +0x4C float[3] tint2
// @field TexMap +0x58 float[3] redTint
// @field TexMap +0x64 float[3] greenTint
// @field TexMap +0x70 float[3] blueTint
void fn_007A3530(void* chunk, void* outp) {
    uint8_t* out = static_cast<uint8_t*>(outp);
    if (!chunk || !out) {
        ext_007AA510(2);
        if (!mem_00B61219) return;
    }
    void* child = lift_field<void*>(chunk, 0x14);
    while (child) {
        void* clone = nullptr;
        ext_007B2F70(child, &clone);
        uint32_t tag = *static_cast<uint32_t*>(clone);
        switch (tag) {
        case 0xA300: {
            ext_007B3CF0(clone);
            const char* s = *lift_field<char**>(clone, 0x0C);
            std::strcpy(reinterpret_cast<char*>(out), s);
            break;
        }
        case 0x31:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x10) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0x30:
            ext_007B3CF0(clone);
            lift_field<float>(out, 0x10) =
                (float)(int32_t)*lift_field<int16_t*>(clone, 0x0C) * mem_0093F8F0;
            break;
        case 0xA351: {
            ext_007B3CF0(clone);
            const uint16_t* fp = lift_field<uint16_t*>(clone, 0x0C);
            uint16_t f = *fp;
            uint16_t m10 = w16(mem_00997CE8);
            if (!(f & w16(mem_00997CE0)) && !(f & m10))
                lift_field<int32_t>(out, 0x14) = 1;
            else if (f & m10)
                lift_field<int32_t>(out, 0x14) = 2;
            else
                lift_field<int32_t>(out, 0x14) = 3;
            uint16_t c = w16(mem_00997CF0);
            lift_field<uint8_t>(out, 0x18) = (uint16_t)(*fp & c) == c;
            lift_field<int32_t>(out, 0x1C) = (*fp & w16(mem_00997CEA)) ? 1 : 0;
            c = w16(mem_00997CE2);
            lift_field<uint8_t>(out, 0x24) = (uint16_t)(*fp & c) == c;
            c = w16(mem_00997CE6);
            lift_field<uint8_t>(out, 0x25) = (uint16_t)(*fp & c) == c;
            f = *fp;
            if (f & w16(mem_00997CEE))
                lift_field<int32_t>(out, 0x3C) = (f & w16(mem_00997CEC)) ? 3 : 2;
            else if (f & w16(mem_00997CF2))
                lift_field<int32_t>(out, 0x3C) = 4;
            else
                lift_field<int32_t>(out, 0x3C) = (f & w16(mem_00997CEC)) ? 1 : 0;
            break;
        }
        case 0xA353:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x20) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA354:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x28) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA356:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x2C) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA358:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x30) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA35A:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x34) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA35C:
            ext_007B3CF0(clone);
            lift_field<uint32_t>(out, 0x38) = *lift_field<uint32_t*>(clone, 0x0C);
            break;
        case 0xA360:
            ext_007B3CF0(clone);
            readRgb(out, 0x40, lift_field<uint8_t*>(clone, 0x0C));
            break;
        case 0xA362:
            ext_007B3CF0(clone);
            readRgb(out, 0x4C, lift_field<uint8_t*>(clone, 0x0C));
            break;
        case 0xA364:
            ext_007B3CF0(clone);
            readRgb(out, 0x58, lift_field<uint8_t*>(clone, 0x0C));
            break;
        case 0xA366:
            ext_007B3CF0(clone);
            readRgb(out, 0x64, lift_field<uint8_t*>(clone, 0x0C));
            break;
        case 0xA368:
            ext_007B3CF0(clone);
            readRgb(out, 0x70, lift_field<uint8_t*>(clone, 0x0C));
            break;
        default:
            break;
        }
        ext_007B2CD0(&clone);
        child = lift_field<void*>(child, 0x10);
    }
}
} // namespace lift_007A3530

// [0x007A67C0]
namespace lift_007A67C0 {
extern uint8_t mem_00B61219;
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(uint32_t self); // Scene3ds::LoadObjects
extern uint32_t ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree

// @name Scene3ds::countObjectsWithoutSubchunk4610
// @class Scene3ds
// @summary Loads objects on the scene and counts object entries that have a 0x4600 chunk without a 0x4610 subchunk.
// @field Scene3ds +0x08 uint32_t objectList
uint32_t fn_007A67C0(uint32_t self)
{
    uint32_t count = 0;
    if (self == 0) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }
    ext_007A9360(self);
    uint32_t list = *(uint32_t*)((uintptr_t)self + 0x8);
    if (list == 0) {
        return 0;
    }
    uint32_t i = 0;
    if (*(uint32_t*)(uintptr_t)list != 0) {
        do {
            uint32_t arr = *(uint32_t*)((uintptr_t)list + 4);
            uint32_t out1;
            ext_007B2D80(*(uint32_t*)((uintptr_t)arr + 8 * i + 4), 0x4600, &out1);
            if (out1 != 0) {
                uint32_t out2;
                ext_007B2D80(out1, 0x4610, &out2);
                if (out2 == 0) {
                    count++;
                }
            }
            list = *(uint32_t*)((uintptr_t)self + 0x8);
            i++;
        } while (i < *(uint32_t*)(uintptr_t)list);
    }
    return count;
}
} // namespace lift_007A67C0

// [0x007A94F0]
namespace lift_007A94F0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(void* self); // Scene3ds::LoadObjects

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Scene3ds::FindObjectByName
// @class Scene3ds
// @summary Loads scene objects if needed and looks up an object's data/index by name, writing it (or 0 if not found) to *out.
// @field Scene3ds +0x08 void* objects
void sub_007A94F0(void* self, const char* name, uint32_t* out) {
    if (self == nullptr || name == nullptr || out == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9360(self);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* objects = lift_field<void*>(self, 0x08);
    uint32_t count = *reinterpret_cast<const uint32_t*>(objects);
    uint32_t result = 0;

    if (count > 0) {
        uintptr_t entries = *reinterpret_cast<const uintptr_t*>(
            reinterpret_cast<const uint8_t*>(objects) + 0x04);
        for (uint32_t i = 0; i < count; ++i) {
            uintptr_t entry = entries + static_cast<uintptr_t>(i) * 0x08;
            const char* entryName = *reinterpret_cast<const char* const*>(entry);
            if (std::strcmp(name, entryName) == 0) {
                result = *reinterpret_cast<const uint32_t*>(entry + 0x04);
                break;
            }
        }
    }

    *out = result;
}
} // namespace lift_007A94F0

// [0x007A9880]
namespace lift_007A9880 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A95F0(void* self); // Parse3dsMaterials
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name get3dsMaterialChunkByIndex_007A9880
// @summary Validates a 3DS chunk handle (0x3DAA, 0x4D4D, or 0xC23D), parses its materials, and returns the material chunk pointer at the given index.
// @field Chunk3DS +0x00 uint32_t tag
// @field Database3DS +0x0C uint32_t* materialsArray
uint32_t fn_007A9880(uint32_t* p, uint32_t index) {
    if (p == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    if (*p == 0) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    uint32_t* chunk = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*p));
    uint32_t tag = *chunk;
    if (tag != 0x3DAA && tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    ext_007A95F0(p);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    uint32_t* arr = lift_field<uint32_t*>(p, 0x0C);
    if (index >= arr[0]) {
        return 0;
    }

    uint8_t* data = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arr[1]));
    return *reinterpret_cast<uint32_t*>(data + 8 * index + 4);
}
} // namespace lift_007A9880

// [0x007A9C80]
namespace lift_007A9C80 {
void ext_007A9950(void* self);
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Find3dsObjectByType
// @summary Builds the 3DS object table and returns the N-th object entry matching a given type/tag.
// @field Unknown +0x10 void* objectTable
void* fn_007A9C80(void* self, uint32_t index, uint32_t type) {
    uint32_t matchCount = 0;
    ext_007A9950(self);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return nullptr;
    }

    void* table = lift_field<void*>(self, 0x10);
    uint32_t count = lift_field<uint32_t>(table, 0x0);
    if (count == 0) {
        return nullptr;
    }

    uint8_t* entries = lift_field<uint8_t*>(table, 0x4);
    for (uint32_t i = 0; i < count; ++i) {
        void* entryPtr = *reinterpret_cast<void**>(entries + i * 8 + 4);
        if (*reinterpret_cast<uint32_t*>(entryPtr) == type) {
            if (matchCount == index) {
                return entryPtr;
            }
            ++matchCount;
        }
    }

    return nullptr;
}
} // namespace lift_007A9C80

// [0x007A5F80]
namespace lift_007A5F80 {
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(void* self); // Scene3ds::LoadObjects
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007A62F0(void* chunk, void** outCamera); // parse3dsCameraChunk

// @name Scene3ds::GetCamera
// @class Scene3ds
// @summary Finds the index-th object with a 0x4700 camera chunk in the 3DS scene and parses it into outCamera.
// @field Scene3ds +0x08 void* objectsArray
void fn_007A5F80(void* self, uint32_t index, void** outCamera) {
    if (self == nullptr || outCamera == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9360(self);

    void* objectsArray = lift_field<void*>(self, 0x08);
    uint32_t count = *reinterpret_cast<uint32_t*>(objectsArray);
    uint32_t camIndex = 0;

    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(objectsArray) + 0x04);
        void* objChunk = *reinterpret_cast<void**>(entries + i * 8 + 0x04);

        void* foundNode = nullptr;
        ext_007B2D80(objChunk, 0x4700, &foundNode);

        if (foundNode != nullptr) {
            if (camIndex == index) {
                void* curObjectsArray = lift_field<void*>(self, 0x08);
                uint8_t* curEntries = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(curObjectsArray) + 0x04);
                void* curObjChunk = *reinterpret_cast<void**>(curEntries + i * 8 + 0x04);
                ext_007A62F0(curObjChunk, outCamera);
            }
            ++camIndex;
        }

        objectsArray = lift_field<void*>(self, 0x08);
        count = *reinterpret_cast<uint32_t*>(objectsArray);
    }
}
} // namespace lift_007A5F80

// [0x007A9BE0]
namespace lift_007A9BE0 {
extern void ext_007A9950(void* self); // Build3dsObjectTable

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Scene3ds::FindNodeByNameAndType
// @class Scene3ds
// @summary Builds the 3DS object/node table if needed and looks up a node entry matching the given name and type/tag.
// @field Scene3ds +0x10 void* nodes
void* sub_007A9BE0(void* self, uint32_t /*unused*/, const char* name, uint32_t type) {
    ext_007A9950(self);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return nullptr;
    }

    void* nodes = lift_field<void*>(self, 0x10);
    uint32_t count = *reinterpret_cast<const uint32_t*>(nodes);
    if (count == 0) {
        return nullptr;
    }

    uintptr_t entries = *reinterpret_cast<const uintptr_t*>(
        reinterpret_cast<const uint8_t*>(nodes) + 0x04);
    for (uint32_t i = 0; i < count; ++i) {
        uintptr_t entry = entries + static_cast<uintptr_t>(i) * 0x08;
        void* entryData = *reinterpret_cast<void* const*>(entry + 0x04);
        if (*reinterpret_cast<const uint32_t*>(entryData) == type) {
            const char* entryName = *reinterpret_cast<const char* const*>(entry);
            if (std::strcmp(name, entryName) == 0) {
                return entryData;
            }
        }
    }

    return nullptr;
}
} // namespace lift_007A9BE0

// [0x007AA030]
namespace lift_007AA030 {
// @name write3dsChunkTree
// @summary Recursively reads, writes, patches sizes for, and optionally frees a 3DS chunk and its children on the target stream.
// @field Chunk3ds +0x00 uint32_t tag
// @field Chunk3ds +0x04 uint32_t size
// @field Chunk3ds +0x10 void* nextSibling
// @field Chunk3ds +0x14 void* firstChild
// @field Chunk3ds +0x18 uint8_t sourceStreamIdx
// @field Chunk3ds +0x19 uint8_t targetStreamIdx


    extern uint8_t mem_00B61218;
    extern uint8_t mem_00B61219;

    void __cdecl ext_007AA510(uint32_t idx);
    void __cdecl ext_0079EA90(uint32_t streamIdx);
    int32_t __cdecl ext_0079EEC0(void);
    void __cdecl ext_007B3CF0(void* chunk);
    void __cdecl ext_0079EED0(int32_t offset);
    void __cdecl ext_007B7CE0(uint16_t tag, uint32_t size);
    void __cdecl ext_007B52A0(void* chunk);
    void __cdecl ext_007B7D40(int32_t startPos, int32_t endPos);
    void* __cdecl ext_0079EAC0(uint32_t streamIdx);
    void __cdecl ext_007B7130(void* chunk);

static inline bool has3dsStreamError() {
    return mem_00B61218 != 0 && mem_00B61219 == 0;
}

extern void __cdecl fn_007AA030(void* chunk, uint32_t streamIdx) {
    if (!chunk) {
        ext_007AA510(2);
        return;
    }

    uint32_t tag = lift_field<uint32_t>(chunk, 0x00);
    if (tag == 0x80F0 || tag == 0) {
        return;
    }

    ext_0079EA90(streamIdx);
    lift_field<uint8_t>(chunk, 0x19) = static_cast<uint8_t>(streamIdx);
    int32_t startPos = ext_0079EEC0();
    ext_007B3CF0(chunk);
    if (has3dsStreamError()) {
        return;
    }

    ext_0079EA90(streamIdx);
    ext_0079EED0(startPos);
    if (has3dsStreamError()) {
        return;
    }

    ext_007B7CE0(
        static_cast<uint16_t>(lift_field<uint32_t>(chunk, 0x00)),
        lift_field<uint32_t>(chunk, 0x04)
    );
    if (has3dsStreamError()) {
        return;
    }

    ext_007B52A0(chunk);
    if (has3dsStreamError()) {
        return;
    }

    void* child = lift_field<void*>(chunk, 0x14);
    while (child != nullptr) {
        fn_007AA030(child, streamIdx);
        if (has3dsStreamError()) {
            return;
        }
        child = lift_field<void*>(child, 0x10);
    }

    ext_0079EA90(streamIdx);
    int32_t endPos = ext_0079EEC0();
    uint32_t writtenSize = static_cast<uint32_t>(endPos - startPos);
    if (writtenSize != lift_field<uint32_t>(chunk, 0x04)) {
        ext_007B7D40(startPos, endPos);
        lift_field<uint32_t>(chunk, 0x04) = writtenSize;
    }

    void* streamEntry = ext_0079EAC0(streamIdx);
    if (lift_field<uint32_t>(streamEntry, 0x08) == 3) {
        lift_field<uint8_t>(chunk, 0x18) = static_cast<uint8_t>(streamIdx);
    }

    if (has3dsStreamError()) {
        return;
    }

    if (ext_0079EAC0(static_cast<uint32_t>(lift_field<uint8_t>(chunk, 0x18))) != nullptr) {
        ext_007B7130(chunk);
    }
}
} // namespace lift_007AA030

// [0x007A9760]
namespace lift_007A9760 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A95F0(void* self); // Parse3dsMaterials

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Scene3ds::FindMaterialByName
// @class Scene3ds
// @summary Validates the 3DS scene root, loads materials if needed, and looks up a material's chunk/data by name, writing it (or 0 if not found) to *out.
// @field Scene3ds +0x00 void* rootChunk
// @field Scene3ds +0x0C void* materials
void sub_007A9760(void* self, const char* name, uint32_t* out) {
    if (self == nullptr || name == nullptr || out == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* rootChunk = lift_field<void*>(self, 0x00);
    if (rootChunk == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t chunkId = *reinterpret_cast<const uint32_t*>(rootChunk);
    if (chunkId != 0x3DAA && chunkId != 0x4D4D && chunkId != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A95F0(self);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* materials = lift_field<void*>(self, 0x0C);
    uint32_t count = *reinterpret_cast<const uint32_t*>(materials);
    uint32_t result = 0;

    if (count > 0) {
        uintptr_t entries = *reinterpret_cast<const uintptr_t*>(
            reinterpret_cast<const uint8_t*>(materials) + 0x04);
        for (uint32_t i = 0; i < count; ++i) {
            uintptr_t entry = entries + static_cast<uintptr_t>(i) * 0x08;
            const char* entryName = *reinterpret_cast<const char* const*>(entry);
            if (std::strcmp(name, entryName) == 0) {
                result = *reinterpret_cast<const uint32_t*>(entry + 0x04);
                break;
            }
        }
    }

    *out = result;
}
} // namespace lift_007A9760

// [0x007A34F0]
namespace lift_007A34F0 {
// @name Get3dsMaterialCount
// @summary Parses 3DS materials for the given database and returns the material count.
// @field Database3ds +0x0C void* materialsArray


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A95F0(void* self); // Parse3dsMaterials
extern uint8_t mem_00B61219;

uint32_t fn_007A34F0(void* db) {
    if (db == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    ext_007A95F0(db);
    void* materials = lift_field<void*>(db, 0x0C);
    if (materials == nullptr) {
        return 0;
    }

    return lift_field<uint32_t>(materials, 0x00);
}
} // namespace lift_007A34F0

// [0x007A1C80]
namespace lift_007A1C80 {
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9BD0(void* a1); // SetField06FromGlobal
extern void ext_007B2B10(void* self, void* out); // findOrAllocByKey_007B2B10
extern uint32_t ext_007B29C0(void* arg1, void* arg2, uint32_t arg3, void* arg4); // Scene3ds::FindOrCreateNode
extern void* ext_007B2570(uint32_t value, void* list); // AllocNodeAndInsert_007B2570
extern void ext_007B2530(void* list); // insert3dsNodeB030
extern void ext_007B24C0(const void* name, uint16_t field4, uint16_t field6, const void* childName, void* list); // insert3dsNodeB010
extern void ext_007B25C0(uint32_t count, uint32_t flag, const void* recordsA, const void* recordsB, void* list); // AllocRecordTable_007B25C0
extern void ext_007B2690(uint32_t count, uint32_t flag, const void* recordsA, const void* recordsB, void* list); // AllocRecordTable
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode

// @name Scene3ds::addKeyframerObject
// @class Scene3ds
// @summary Validates a 3DS scene and object descriptor, allocates keyframer 0xB005/0xB030/0xB010 chunks and optional record tables, and links any existing 0xB005 node.
// @field Scene3ds +0x0b char[] name
// @field Scene3ds +0x22 uint16_t field_0x22
// @field Scene3ds +0x24 uint16_t field_0x24
// @field Scene3ds +0x28 uint32_t countA
// @field Scene3ds +0x2c uint16_t flagA
// @field Scene3ds +0x30 void* recordsA1
// @field Scene3ds +0x34 void* recordsA2
// @field Scene3ds +0x38 uint32_t countB
// @field Scene3ds +0x3c uint16_t flagB
// @field Scene3ds +0x40 void* recordsB1
// @field Scene3ds +0x44 void* recordsB2
void __cdecl fn_007A1C80(void* arg1, uint8_t* arg2) {
    void* local_node = nullptr;

    if (!arg1 || !arg2) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void** p_root = reinterpret_cast<void**>(arg1);
    if (*p_root == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t tag = *reinterpret_cast<uint32_t*>(*p_root);
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9BD0(arg1);
    ext_007B2B10(*p_root, &arg1);
    ext_007B29C0(arg1, arg2, 0xB005, &local_node);

    void* node = ext_007B2570(0xB005, arg1);
    ext_007B2530(node);
    ext_007B24C0(
        arg2,
        lift_field<uint16_t>(arg2, 0x22),
        lift_field<uint16_t>(arg2, 0x24),
        arg2 + 0x0B,
        node);
    ext_007A9BD0(arg1);

    uint32_t countA = lift_field<uint32_t>(arg2, 0x28);
    if (countA != 0) {
        void* recordsA1 = lift_field<void*>(arg2, 0x30);
        void* recordsA2 = lift_field<void*>(arg2, 0x34);
        if (recordsA1 != nullptr && recordsA2 != nullptr) {
            ext_007B25C0(countA, lift_field<uint16_t>(arg2, 0x2C), recordsA1, recordsA2, node);
        }
    }

    uint32_t countB = lift_field<uint32_t>(arg2, 0x38);
    if (countB != 0) {
        void* recordsB1 = lift_field<void*>(arg2, 0x40);
        void* recordsB2 = lift_field<void*>(arg2, 0x44);
        if (recordsB1 != nullptr && recordsB2 != nullptr) {
            ext_007B2690(countB, lift_field<uint16_t>(arg2, 0x3C), recordsB1, recordsB2, node);
        }
    }

    if (local_node != nullptr) {
        ext_007B2E50(node, local_node);
    }
}
} // namespace lift_007A1C80

// [0x007A1A60]
namespace lift_007A1A60 {
// @name buildMeshFrom3dsNodes
// @summary Extracts mesh name, properties, and vertex/face data from 3DS tree nodes into an initialized mesh buffer.
// @field MeshBuffer +0x00 char[11] name
// @field MeshBuffer +0x0b char[] materialName
// @field MeshBuffer +0x22 uint16_t field_0x22
// @field MeshBuffer +0x24 uint16_t field_0x24
// @field MeshBuffer +0x2c uint16_t field_0x2c
// @field MeshBuffer +0x30 void* field_0x30
// @field MeshBuffer +0x34 void* field_0x34
// @field MeshBuffer +0x3c uint16_t field_0x3c
// @field MeshBuffer +0x40 void* field_0x40
// @field MeshBuffer +0x44 void* field_0x44


extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007B3CF0(void* node); // read3dsChunkData
extern void ext_007A1670(void** pObjPtr, uint32_t count1, uint32_t count2); // initMeshBuffers
extern uint32_t ext_007B2B60(void* root, void* out_va); // lookupTreeStringIntoBuffer
extern void ext_007B7110(void* node);

void fn_007A1A60(void* root, void** outMeshPtr) {
    if (root == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node_b010 = root;
    void* node_b020 = nullptr;
    void* node_b025 = nullptr;

    ext_007B2D80(root, 0xB010, &node_b010);
    ext_007B2D80(root, 0xB020, &node_b020);
    ext_007B2D80(root, 0xB025, &node_b025);

    ext_007B3CF0(node_b010);
    uint8_t* data_b010 = lift_field<uint8_t*>(node_b010, 0x0C);

    uint32_t count1 = 0;
    uint8_t* data_b020 = nullptr;
    if (node_b020 != nullptr) {
        ext_007B3CF0(node_b020);
        data_b020 = lift_field<uint8_t*>(node_b020, 0x0C);
        count1 = lift_field<uint32_t>(data_b020, 0x0C);
    }

    uint32_t count2 = 0;
    uint8_t* data_b025 = nullptr;
    if (node_b025 != nullptr) {
        ext_007B3CF0(node_b025);
        data_b025 = lift_field<uint8_t*>(node_b025, 0x0C);
        count2 = lift_field<uint32_t>(data_b025, 0x0C);
    }

    ext_007A1670(outMeshPtr, count1, count2);

    uint8_t* mesh = reinterpret_cast<uint8_t*>(*outMeshPtr);
    const char* name = lift_field<const char*>(data_b010, 0x00);
    std::strcpy(reinterpret_cast<char*>(mesh), name);

    lift_field<uint16_t>(mesh, 0x22) = lift_field<uint16_t>(data_b010, 0x04);
    lift_field<uint16_t>(mesh, 0x24) = lift_field<uint16_t>(data_b010, 0x06);

    ext_007B2B60(node_b010, mesh + 0x0B);

    if (count1 != 0) {
        lift_field<uint16_t>(mesh, 0x2C) = lift_field<uint16_t>(data_b020, 0x00);
        const uint8_t* src1a = lift_field<const uint8_t*>(data_b020, 0x10);
        uint8_t* dst1a = lift_field<uint8_t*>(mesh, 0x30);
        const uint8_t* src1b = lift_field<const uint8_t*>(data_b020, 0x14);
        uint8_t* dst1b = lift_field<uint8_t*>(mesh, 0x34);
        for (uint32_t i = 0; i < count1; ++i) {
            std::memcpy(dst1a + i * 0x1C, src1a + i * 0x1C, 0x1C);
            std::memcpy(dst1b + i * 0x0C, src1b + i * 0x0C, 0x0C);
        }
    }

    if (count2 != 0) {
        lift_field<uint16_t>(mesh, 0x3C) = lift_field<uint16_t>(data_b025, 0x00);
        const uint8_t* src2a = lift_field<const uint8_t*>(data_b025, 0x10);
        uint8_t* dst2a = lift_field<uint8_t*>(mesh, 0x40);
        const uint8_t* src2b = lift_field<const uint8_t*>(data_b025, 0x14);
        uint8_t* dst2b = lift_field<uint8_t*>(mesh, 0x44);
        for (uint32_t i = 0; i < count2; ++i) {
            std::memcpy(dst2a + i * 0x1C, src2a + i * 0x1C, 0x1C);
            std::memcpy(dst2b + i * 0x0C, src2b + i * 0x0C, 0x0C);
        }
    }

    if (node_b010 != nullptr) {
        ext_007B7110(node_b010);
    }
    if (node_b020 != nullptr) {
        ext_007B7110(node_b020);
    }
    if (node_b025 != nullptr) {
        ext_007B7110(node_b025);
    }
}
} // namespace lift_007A1A60

// [0x007AAB70]
namespace lift_007AAB70 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(uint32_t node, uint32_t key, uint32_t* out); // searchKeyTree
extern void ext_007AAA90(void** ctx_ptr); // initContextStruct
extern void* ext_007B3CF0(uint32_t chunk); // read3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey

extern uint8_t mem_00B61219;
extern const char mem_00B5D2C0[];

// @name parse3dsBackgroundSettings
// @summary Parses 3DS EDIT3DS background settings (bitmap, solid color, vertical gradient, and active background mode) into a 0x3C-byte struct.
void fn_007AAB70(uint32_t* root_ptr, void** out_ptr) {
    if (root_ptr == nullptr || out_ptr == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t edit_node = 0;
    ext_007B2D80(*root_ptr, 0x3D3D, &edit_node);
    if (edit_node == 0) {
        return;
    }

    ext_007AAA90(out_ptr);

    uint32_t chunk = 0;
    ext_007B2D80(edit_node, 0x1100, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        const char* bitmap_name = *reinterpret_cast<const char**>(
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(chunk) + 0x0C));
        char* dup = (bitmap_name != nullptr)
            ? ext_007B2480(bitmap_name)
            : ext_007B2480(mem_00B5D2C0);
        *reinterpret_cast<char**>(static_cast<uint8_t*>(*out_ptr) + 0x00) = dup;
    }

    ext_007B2D80(edit_node, 0x1200, &chunk);
    if (chunk != 0) {
        uint32_t sub = 0;
        ext_007B2D80(chunk, 0x10, &sub);
        if (sub != 0) {
            uint32_t* data = static_cast<uint32_t*>(ext_007B3CF0(sub));
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x04) = data[0];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x08) = data[1];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x0C) = data[2];
        }

        ext_007B2D80(chunk, 0x13, &sub);
        if (sub != 0) {
            uint32_t* data = static_cast<uint32_t*>(ext_007B3CF0(sub));
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x04) = data[0];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x08) = data[1];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x0C) = data[2];
        }
    }

    ext_007B2D80(edit_node, 0x1300, &chunk);
    if (chunk != 0) {
        ext_007B3CF0(chunk);
        uint32_t* grad_data = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(chunk) + 0x0C);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x10) = grad_data[0];

        uint32_t sub = 0;
        ext_007B2D80(chunk, 0x10, &sub);
        if (sub != 0) {
            ext_007B3CF0(sub);
            uint32_t* c1 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub) + 0x0C);
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x14) = c1[0];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x18) = c1[1];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x1C) = c1[2];

            uint32_t sub2 = 0;
            ext_007B2DF0(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(sub) + 0x10), 0x10, &sub2);
            if (sub2 != 0) {
                ext_007B3CF0(sub2);
                uint32_t* c2 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub2) + 0x0C);
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x20) = c2[0];
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x24) = c2[1];
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x28) = c2[2];

                uint32_t sub3 = 0;
                ext_007B2DF0(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(sub2) + 0x10), 0x10, &sub3);
                if (sub3 != 0) {
                    ext_007B3CF0(sub3);
                    uint32_t* c3 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub3) + 0x0C);
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x2C) = c3[0];
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x30) = c3[1];
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x34) = c3[2];
                }
            }
        }

        ext_007B2D80(chunk, 0x13, &sub);
        if (sub != 0) {
            ext_007B3CF0(sub);
            uint32_t* c1 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub) + 0x0C);
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x14) = c1[0];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x18) = c1[1];
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x1C) = c1[2];

            uint32_t sub2 = 0;
            ext_007B2DF0(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(sub) + 0x10), 0x13, &sub2);
            if (sub2 != 0) {
                ext_007B3CF0(sub2);
                uint32_t* c2 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub2) + 0x0C);
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x20) = c2[0];
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x24) = c2[1];
                *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x28) = c2[2];

                uint32_t sub3 = 0;
                ext_007B2DF0(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(sub2) + 0x10), 0x13, &sub3);
                if (sub3 != 0) {
                    ext_007B3CF0(sub3);
                    uint32_t* c3 = *reinterpret_cast<uint32_t**>(static_cast<uintptr_t>(sub3) + 0x0C);
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x2C) = c3[0];
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x30) = c3[1];
                    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x34) = c3[2];
                }
            }
        }
    }

    ext_007B2D80(edit_node, 0x1101, &chunk);
    if (chunk != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x38) = 3;
        return;
    }

    ext_007B2D80(edit_node, 0x1201, &chunk);
    if (chunk != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x38) = 1;
        return;
    }

    ext_007B2D80(edit_node, 0x1301, &chunk);
    if (chunk != 0) {
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x38) = 2;
        return;
    }

    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(*out_ptr) + 0x38) = 0;
}
} // namespace lift_007AAB70

// [0x007A01F0]
namespace lift_007A01F0 {
// @name build3dsSceneNode_007A01F0
// @summary Validates 3DS root chunk and builds 0xB003/0xB004/0xB023/0xB024/0xB030/0xB010 chunk hierarchy from source descriptor.
// @field SrcDesc +0x0B char[] field_0x0B
// @field SrcDesc +0x22 uint16_t field_0x22
// @field SrcDesc +0x24 uint16_t field_0x24
// @field SrcDesc +0x28 uint32_t field_0x28
// @field SrcDesc +0x2C uint16_t field_0x2C
// @field SrcDesc +0x30 void* field_0x30
// @field SrcDesc +0x34 void* field_0x34
// @field SrcDesc +0x38 uint32_t field_0x38
// @field SrcDesc +0x3C uint16_t field_0x3C
// @field SrcDesc +0x40 void* field_0x40
// @field SrcDesc +0x44 void* field_0x44
// @field SrcDesc +0x48 uint32_t field_0x48
// @field SrcDesc +0x4C uint16_t field_0x4C
// @field SrcDesc +0x50 void* field_0x50
// @field SrcDesc +0x54 void* field_0x54
// @field SrcDesc +0x58 char[] field_0x58
// @field SrcDesc +0x70 uint32_t field_0x70
// @field SrcDesc +0x74 uint16_t field_0x74
// @field SrcDesc +0x78 void* field_0x78
// @field SrcDesc +0x7C void* field_0x7C
// @field SrcDesc +0x80 uint16_t field_0x80
// @field SrcDesc +0x82 uint16_t field_0x82

    extern uint8_t mem_00B61218;
    extern uint8_t mem_00B61219;
    extern uint32_t mem_00925208;

    void ext_007AA510(uint32_t idx);
    void ext_007B2B10(void* self, uint32_t* out);
    uint32_t ext_007B29C0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
    void ext_007A9BD0(uint8_t* a1);
    void* ext_007B2760(const char* childName, uint32_t count, uint32_t field4, const void* recordsA, uint32_t flag32, const void* name, uint32_t field80, uint32_t field82, uint32_t useB004, void* list);
    void* ext_007B2570(uint32_t value, void* list);
    void ext_007B2530(void* list);
    void ext_007B24C0(const void* name, uint32_t field4, uint32_t field6, const char* childName, void* list);
    void ext_007B25C0(uint32_t count, uint32_t flag16, const void* recordsA, uint32_t recordsB, void* list);
    void ext_007B2C20(void** slot);
    void* ext_007B3380(void* chunk);
    void ext_007B2E50(void* list, void* node);
    void ext_007B2910(uint32_t count, uint32_t flag16, const void* recordsA, const void* recordsB, void* list);

void fn_007A01F0(void* arg1, void* arg2) {
    uint8_t* src = (uint8_t*)arg2;
    void* local_18 = nullptr;
    void* local_10 = nullptr;
    void* local_14 = nullptr;

    if (arg1 == nullptr || src == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*(uint32_t*)arg1 == 0) {
        ext_007AA510(3);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (**(uint32_t**)arg1 != 0x4D4D) {
        ext_007AA510(3);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t list_val = 0;
    ext_007B2B10(*(void**)arg1, &list_val);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* list = (void*)(uintptr_t)list_val;

    ext_007B29C0((uint32_t)(uintptr_t)arg1, (uint32_t)(uintptr_t)src, 0xB004, (uint32_t)(uintptr_t)&local_14);
    ext_007B29C0((uint32_t)(uintptr_t)arg1, (uint32_t)(uintptr_t)src, 0xB003, (uint32_t)(uintptr_t)&local_10);
    ext_007A9BD0((uint8_t*)arg1);

    uint32_t count70 = lift_field<uint32_t>(src, 0x70);
    void* rec78 = lift_field<void*>(src, 0x78);
    void* rec7C = lift_field<void*>(src, 0x7C);
    if (count70 > 0 && rec78 != nullptr && rec7C != nullptr) {
        local_18 = ext_007B2760(
            (const char*)(src + 0x58),
            count70,
            lift_field<uint16_t>(src, 0x74),
            rec78,
            (uint32_t)(uintptr_t)rec7C,
            src,
            lift_field<uint16_t>(src, 0x80),
            lift_field<uint16_t>(src, 0x82),
            1,
            list
        );
    }

    void* node = ext_007B2570(0xB003, list);
    ext_007B2530(node);
    ext_007B24C0(
        src,
        lift_field<uint16_t>(src, 0x22),
        lift_field<uint16_t>(src, 0x24),
        (const char*)(src + 0x0B),
        node
    );

    uint32_t count28 = lift_field<uint32_t>(src, 0x28);
    void* rec30 = lift_field<void*>(src, 0x30);
    void* rec34 = lift_field<void*>(src, 0x34);
    if (count28 > 0 && rec30 != nullptr && rec34 != nullptr) {
        ext_007B25C0(
            count28,
            lift_field<uint16_t>(src, 0x2C),
            rec30,
            (uint32_t)(uintptr_t)rec34,
            node
        );
    }

    uint32_t count38 = lift_field<uint32_t>(src, 0x38);
    void* rec40 = lift_field<void*>(src, 0x40);
    void* rec44 = lift_field<void*>(src, 0x44);
    if (count38 > 0 && rec40 != nullptr && rec44 != nullptr) {
        void* chunk38 = nullptr;
        ext_007B2C20(&chunk38);
        *(uint32_t*)chunk38 = 0xB023;
        uint8_t* data = (uint8_t*)ext_007B3380(chunk38);
        *(uint16_t*)data = lift_field<uint16_t>(src, 0x3C);
        *(uint32_t*)(data + 0x0C) = count38;
        *(uint32_t*)(data + 0x08) = 0;
        *(uint32_t*)(data + 0x04) = 0;

        auto malloc_fn = (void* (__cdecl*)(uint32_t))(uintptr_t)mem_00925208;
        uint32_t sizeA = (count38 * 8 - count38) << 2;
        void* bufA = malloc_fn(sizeA);
        *(void**)(data + 0x10) = bufA;
        std::memcpy(bufA, rec40, sizeA);

        uint32_t sizeB = count38 * 4;
        void* bufB = malloc_fn(sizeB);
        *(void**)(data + 0x14) = bufB;
        std::memcpy(bufB, rec44, sizeB);

        ext_007B2E50(node, chunk38);
    }

    uint32_t count48 = lift_field<uint32_t>(src, 0x48);
    void* rec50 = lift_field<void*>(src, 0x50);
    void* rec54 = lift_field<void*>(src, 0x54);
    if (count48 > 0 && rec50 != nullptr && rec54 != nullptr) {
        ext_007B2910(
            count48,
            lift_field<uint16_t>(src, 0x4C),
            rec50,
            rec54,
            node
        );
    }

    if (local_10 != nullptr) {
        ext_007B2E50(node, local_10);
    }
    if (local_14 != nullptr) {
        ext_007B2E50(local_18, local_14);
    }
}
} // namespace lift_007A01F0

// [0x007A6A50]
namespace lift_007A6A50 {
// @name parse3dsLightChunk
// @class Scene3ds
// @summary Parses a 3DS named object chunk containing a direct light (0x4600) and optional spotlight (0x4610) into a light state structure.
// @field ChunkNode +0x00 uint32_t tag
// @field ChunkNode +0x10 void* nextSibling
// @field ChunkNode +0x14 void* firstChild
// @field LightState +0x00 char[12] name
// @field LightState +0x0C float[3] position
// @field LightState +0x18 float[3] color
// @field LightState +0x24 float multiplier
// @field LightState +0x28 uint8_t off
// @field LightState +0x2C uint8_t attenuate
// @field LightState +0x30 float innerRange
// @field LightState +0x34 float outerRange
// @field LightState +0x38 void* excludeList
// @field LightState +0x3C void* spotState
// @field SpotState +0x00 float[3] target
// @field SpotState +0x0C float hotspot
// @field SpotState +0x10 float falloff
// @field SpotState +0x14 float roll
// @field SpotState +0x18 float aspect
// @field SpotState +0x1C uint8_t castShadows
// @field SpotState +0x20 uint32_t field_0x20
// @field SpotState +0x24 uint8_t hasLocalShadow
// @field SpotState +0x28 float shadowBias
// @field SpotState +0x2C float shadowFilter
// @field SpotState +0x30 uint16_t shadowMapSize
// @field SpotState +0x34 float rayBias
// @field SpotState +0x38 uint32_t rectangular
// @field SpotState +0x3C uint8_t seeCone
// @field SpotState +0x3D uint8_t overshoot
// @field SpotState +0x40 uint8_t hasProjector
// @field SpotState +0x44 void* projectorName

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2DF0(void* head, uint32_t key, void** out); // ListFindFirstByKey
extern void ext_007B2F70(void* src, void** dst_slot); // CloneChunkTree
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007A64E0(void** pObj); // initLightState
extern void ext_007A6660(void** pObj); // rebuildLightState_007A6660
extern void* ext_007B3CF0(void* chunk); // read3dsChunkData
extern void ext_007B3190(void** pp, uint32_t cap); // PtrArray::init
extern void ext_007B32C0(void** pvec, const char* str); // StrVecPtr::push_back_strdup
extern void ext_007B2CD0(void** chunkPtr); // free3dsChunkTree

extern uint8_t mem_00B61219;
extern float mem_00997CF8; // 0.003921569f
extern uint32_t mem_00997DB0;
extern void (*mem_009251D8)(void*); // "&|b"

extern void fn_007A6A50(void* srcChunk, void** pOutLight) {
    if (!pOutLight) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    void* lightChunk = nullptr;
    ext_007B2DF0(lift_field<void*>(srcChunk, 0x14), 0x4600, &lightChunk);
    if (!lightChunk) {
        ext_007AA510(8);
        if (!mem_00B61219) {
            return;
        }
    }

    void* clonedChunk = nullptr;
    void* spotChunk = nullptr;
    ext_007B2F70(srcChunk, &clonedChunk);
    ext_007B2D80(clonedChunk, 0x4600, &lightChunk);
    ext_007B2D80(clonedChunk, 0x4610, &spotChunk);

    if (lightChunk) {
        if (!spotChunk) {
            ext_007A64E0(pOutLight);
        } else {
            ext_007A6660(pOutLight);
        }

        void* namePayload = ext_007B3CF0(clonedChunk);
        const char* srcName = lift_field<const char*>(namePayload, 0x00);
        std::strcpy(static_cast<char*>(*pOutLight), srcName);

        void* posPayload = ext_007B3CF0(lightChunk);
        uint8_t* lightBase = static_cast<uint8_t*>(*pOutLight);
        lift_field<uint32_t>(lightBase, 0x0C) = lift_field<uint32_t>(posPayload, 0x00);
        lift_field<uint32_t>(lightBase, 0x10) = lift_field<uint32_t>(posPayload, 0x04);
        lift_field<uint32_t>(lightBase, 0x14) = lift_field<uint32_t>(posPayload, 0x08);

        for (void* child = lift_field<void*>(lightChunk, 0x14);
             child != nullptr;
             child = lift_field<void*>(child, 0x10)) {
            uint32_t tag = lift_field<uint32_t>(child, 0x00);
            switch (tag) {
                case 0x0010: {
                    void* data = ext_007B3CF0(child);
                    lift_field<uint32_t>(*pOutLight, 0x18) = lift_field<uint32_t>(data, 0x00);
                    lift_field<uint32_t>(*pOutLight, 0x1C) = lift_field<uint32_t>(data, 0x04);
                    lift_field<uint32_t>(*pOutLight, 0x20) = lift_field<uint32_t>(data, 0x08);
                    break;
                }
                case 0x0011: {
                    uint8_t* data = static_cast<uint8_t*>(ext_007B3CF0(child));
                    lift_field<float>(*pOutLight, 0x18) = static_cast<float>(data[0]) * mem_00997CF8;
                    lift_field<float>(*pOutLight, 0x1C) = static_cast<float>(data[1]) * mem_00997CF8;
                    lift_field<float>(*pOutLight, 0x20) = static_cast<float>(data[2]) * mem_00997CF8;
                    break;
                }
                case 0x4620:
                    lift_field<uint8_t>(*pOutLight, 0x28) = static_cast<uint8_t>(mem_00997DB0);
                    break;
                case 0x4625:
                    lift_field<uint8_t>(*pOutLight, 0x2C) = static_cast<uint8_t>(mem_00997DB0);
                    break;
                case 0x4654: {
                    void** data = static_cast<void**>(ext_007B3CF0(child));
                    void** listSlot = &lift_field<void*>(*pOutLight, 0x38);
                    if (!*listSlot) {
                        ext_007B3190(listSlot, 0);
                    }
                    void* str = *data;
                    *data = nullptr;
                    ext_007B32C0(&lift_field<void*>(*pOutLight, 0x38), static_cast<const char*>(str));
                    mem_009251D8(str);
                    break;
                }
                case 0x4659: {
                    void* data = ext_007B3CF0(child);
                    lift_field<uint32_t>(*pOutLight, 0x30) = lift_field<uint32_t>(data, 0x00);
                    break;
                }
                case 0x465A: {
                    void* data = ext_007B3CF0(child);
                    lift_field<uint32_t>(*pOutLight, 0x34) = lift_field<uint32_t>(data, 0x00);
                    break;
                }
                case 0x465B: {
                    void* data = ext_007B3CF0(child);
                    lift_field<uint32_t>(*pOutLight, 0x24) = lift_field<uint32_t>(data, 0x00);
                    break;
                }
                default:
                    break;
            }
        }

        if (spotChunk) {
            void* spotData = ext_007B3CF0(spotChunk);
            void* spot = lift_field<void*>(*pOutLight, 0x3C);
            lift_field<uint32_t>(spot, 0x00) = lift_field<uint32_t>(spotData, 0x00);
            lift_field<uint32_t>(spot, 0x04) = lift_field<uint32_t>(spotData, 0x04);
            lift_field<uint32_t>(spot, 0x08) = lift_field<uint32_t>(spotData, 0x08);
            lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x0C) = lift_field<uint32_t>(spotData, 0x0C);
            lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x10) = lift_field<uint32_t>(spotData, 0x10);

            for (void* child = lift_field<void*>(spotChunk, 0x14);
                 child != nullptr;
                 child = lift_field<void*>(child, 0x10)) {
                uint32_t tag = lift_field<uint32_t>(child, 0x00);
                switch (tag) {
                    case 0x4627:
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x20) = 1;
                        break;
                    case 0x4630:
                    case 0x4640:
                        lift_field<uint8_t>(lift_field<void*>(*pOutLight, 0x3C), 0x1C) = static_cast<uint8_t>(mem_00997DB0);
                        break;
                    case 0x4641: {
                        void* data = ext_007B3CF0(child);
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x28) = lift_field<uint32_t>(data, 0x00);
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x2C) = lift_field<uint32_t>(data, 0x04);
                        lift_field<uint16_t>(lift_field<void*>(*pOutLight, 0x3C), 0x30) = lift_field<uint16_t>(data, 0x08);
                        lift_field<uint8_t>(lift_field<void*>(*pOutLight, 0x3C), 0x24) = static_cast<uint8_t>(mem_00997DB0);
                        break;
                    }
                    case 0x4650:
                        lift_field<uint8_t>(lift_field<void*>(*pOutLight, 0x3C), 0x3C) = static_cast<uint8_t>(mem_00997DB0);
                        break;
                    case 0x4651:
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x38) = 1;
                        break;
                    case 0x4652:
                        lift_field<uint8_t>(lift_field<void*>(*pOutLight, 0x3C), 0x3D) = static_cast<uint8_t>(mem_00997DB0);
                        break;
                    case 0x4653: {
                        void** data = static_cast<void**>(ext_007B3CF0(child));
                        lift_field<void*>(lift_field<void*>(*pOutLight, 0x3C), 0x44) = *data;
                        lift_field<uint8_t>(lift_field<void*>(*pOutLight, 0x3C), 0x40) = static_cast<uint8_t>(mem_00997DB0);
                        *data = nullptr;
                        break;
                    }
                    case 0x4656: {
                        void* data = ext_007B3CF0(child);
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x14) = lift_field<uint32_t>(data, 0x00);
                        break;
                    }
                    case 0x4657: {
                        void* data = ext_007B3CF0(child);
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x18) = lift_field<uint32_t>(data, 0x00);
                        break;
                    }
                    case 0x4658: {
                        void* data = ext_007B3CF0(child);
                        lift_field<uint32_t>(lift_field<void*>(*pOutLight, 0x3C), 0x34) = lift_field<uint32_t>(data, 0x00);
                        break;
                    }
                    default:
                        break;
                }
            }
        }
    }

    ext_007B2CD0(&clonedChunk);
}
} // namespace lift_007A6A50

// [0x007A6010]
namespace lift_007A6010 {
// @name Scene3ds::AddCamera
// @class Scene3ds
// @summary Adds or replaces a 3DS camera chunk (0x4700) and its subchunks in the 3DS scene.
// @field Camera3ds +0x00 char[12] name
// @field Camera3ds +0x0C float[3] pos
// @field Camera3ds +0x18 float[3] target
// @field Camera3ds +0x24 float bank
// @field Camera3ds +0x28 float focalLength
// @field Camera3ds +0x2C uint8_t hasSeeCone
// @field Camera3ds +0x30 float nearRange
// @field Camera3ds +0x34 float farRange

    void ext_007AA510(uint32_t idx);
    void ext_007B2D80(void* node, uint32_t key, void** out);
    void ext_007B2C20(void** slot);
    void ext_007B2E50(void* list, void* node);
    void ext_007A94F0(void* self, const char* name, void** out);
    void ext_007B2D20(void* chunk);
    void* ext_007B3CB0(void** slot, uint32_t value);
    void ext_007A95C0(void* p);
    void ext_007B2E20(void* self, void* value);

    extern uint8_t mem_00B61219;
    extern uint8_t mem_00B61218;
    extern uint32_t mem_00925208;
    extern uint32_t mem_00997D90;
    extern uint32_t mem_00997D88;
    extern uint32_t mem_00997D9C;
    extern float mem_00997DA8; // 2400f

void fn_007A6010(void** self, const uint8_t* cam) {
    void* obj_chunk = nullptr;
    void* key_chunk = nullptr;
    void* mdata_chunk = nullptr;

    if (self == nullptr || cam == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) return;
    }

    if (*self == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) return;
    }

    if (*reinterpret_cast<uint32_t*>(*self) != 0x4D4D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) return;
    }

    ext_007B2D80(*self, 0x3D3D, &mdata_chunk);
    if (mdata_chunk == nullptr) {
        ext_007B2C20(&mdata_chunk);
        ext_007B2E50(*self, mdata_chunk);
    }

    const char* cam_name = reinterpret_cast<const char*>(cam);
    ext_007A94F0(self, cam_name, &obj_chunk);
    if (obj_chunk != nullptr) {
        ext_007B2D80(obj_chunk, 0x8000, &key_chunk);
        ext_007B2D20(obj_chunk);
        obj_chunk = nullptr;
    }

    void* payload = ext_007B3CB0(&obj_chunk, 0x4000);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    using MallocFn = void* (__cdecl*)(uint32_t);
    MallocFn p_malloc = reinterpret_cast<MallocFn>(mem_00925208);

    uint32_t name_len = static_cast<uint32_t>(std::strlen(cam_name)) + 1;
    char* name_copy = static_cast<char*>(p_malloc(name_len));
    *reinterpret_cast<char**>(payload) = name_copy;
    std::memcpy(name_copy, cam_name, name_len);

    ext_007B2E50(mdata_chunk, obj_chunk);
    ext_007A95C0(mdata_chunk);

    void* cam_chunk = nullptr;
    ext_007B2C20(&cam_chunk);
    *reinterpret_cast<uint32_t*>(cam_chunk) = 0x4700;
    ext_007B2E20(obj_chunk, cam_chunk);

    uint32_t cam_size = mem_00997D9C + 2 * (mem_00997D88 + mem_00997D90);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(cam_chunk) + 4) = cam_size;

    uint32_t* cam_data = static_cast<uint32_t*>(p_malloc(0x20));
    *reinterpret_cast<void**>(static_cast<uint8_t*>(cam_chunk) + 0x0C) = cam_data;

    const uint32_t* src_dwords = reinterpret_cast<const uint32_t*>(cam + 0x0C);
    for (int i = 0; i < 7; ++i) {
        cam_data[i] = src_dwords[i];
    }
    float focal = *reinterpret_cast<const float*>(cam + 0x28);
    *reinterpret_cast<float*>(&cam_data[7]) = mem_00997DA8 / focal;

    if (cam[0x2C] != 0) {
        void* see_cone = nullptr;
        ext_007B2C20(&see_cone);
        *reinterpret_cast<uint32_t*>(see_cone) = 0x4710;
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(see_cone) + 4) = 6;
        ext_007B2E20(cam_chunk, see_cone);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(cam_chunk) + 4) +=
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(see_cone) + 4);
    }

    void* range_chunk = nullptr;
    ext_007B2C20(&range_chunk);
    *reinterpret_cast<uint32_t*>(range_chunk) = 0x4720;
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(range_chunk) + 4) = mem_00997D88 + mem_00997D88;

    uint32_t* range_data = static_cast<uint32_t*>(p_malloc(8));
    *reinterpret_cast<void**>(static_cast<uint8_t*>(range_chunk) + 0x0C) = range_data;
    range_data[0] = *reinterpret_cast<const uint32_t*>(cam + 0x30);
    range_data[1] = *reinterpret_cast<const uint32_t*>(cam + 0x34);

    ext_007B2E20(cam_chunk, range_chunk);
    *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(cam_chunk) + 4) +=
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(range_chunk) + 4);

    if (key_chunk != nullptr) {
        ext_007B2E20(obj_chunk, key_chunk);
        *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(obj_chunk) + 4) +=
            *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(key_chunk) + 4);
    }
}
} // namespace lift_007A6010

// [0x007A12F0]
namespace lift_007A12F0 {
// @name build3dsSceneNode_007A12F0
// @summary Validates 3DS root chunk and builds 0xB006/0xB007/0xB027/0xB028/0xB030/0xB010 chunk hierarchy from source descriptor.
// @field SrcDesc +0x0B char[] field_0x0B
// @field SrcDesc +0x22 uint16_t field_0x22
// @field SrcDesc +0x24 uint16_t field_0x24
// @field SrcDesc +0x28 uint32_t field_0x28
// @field SrcDesc +0x2C uint16_t field_0x2C
// @field SrcDesc +0x30 void* field_0x30
// @field SrcDesc +0x34 void* field_0x34
// @field SrcDesc +0x38 uint32_t field_0x38
// @field SrcDesc +0x3C uint16_t field_0x3C
// @field SrcDesc +0x40 void* field_0x40
// @field SrcDesc +0x44 void* field_0x44
// @field SrcDesc +0x48 uint32_t field_0x48
// @field SrcDesc +0x4C uint16_t field_0x4C
// @field SrcDesc +0x50 void* field_0x50
// @field SrcDesc +0x54 void* field_0x54
// @field SrcDesc +0x58 uint32_t field_0x58
// @field SrcDesc +0x5C uint16_t field_0x5C
// @field SrcDesc +0x60 void* field_0x60
// @field SrcDesc +0x64 void* field_0x64
// @field SrcDesc +0x68 uint32_t field_0x68
// @field SrcDesc +0x6C uint16_t field_0x6C
// @field SrcDesc +0x70 void* field_0x70
// @field SrcDesc +0x74 void* field_0x74
// @field SrcDesc +0x78 char[] field_0x78
// @field SrcDesc +0x90 uint32_t field_0x90
// @field SrcDesc +0x94 uint16_t field_0x94
// @field SrcDesc +0x98 void* field_0x98
// @field SrcDesc +0x9C void* field_0x9C
// @field SrcDesc +0xA0 uint16_t field_0xA0
// @field SrcDesc +0xA2 uint16_t field_0xA2


extern uint8_t mem_00B61219;
extern uint32_t mem_00925208;

void ext_007AA510(uint32_t idx);
void ext_007B2B10(void* self, void** out);
uint32_t ext_007B29C0(void* arg1, void* arg2, uint32_t chunk_id, void** out);
void ext_007A9BD0(uint8_t* a1);
void* ext_007B2760(const char* childName, uint32_t count, uint32_t field4, const void* recordsA, const void* recordsB, const void* name, uint32_t fieldA0, uint32_t fieldA2, uint32_t useB004, void* list);
void* ext_007B2570(uint32_t value, void* list);
void ext_007B2530(void* list);
void ext_007B24C0(const void* name, uint32_t field4, uint32_t field6, const char* childName, void* list);
void ext_007B25C0(uint32_t count, uint32_t flag16, const void* recordsA, const void* recordsB, void* list);
void ext_007B2690(uint32_t count, uint32_t flag16, const void* recordsA, const void* recordsB, void* list);
void ext_007B2C20(void** slot);
void* ext_007B3380(void* chunk);
void ext_007B2E50(void* list, void* node);
void ext_007B2910(uint32_t count, uint32_t flag16, const void* recordsA, const void* recordsB, void* list);

static void allocAndInsertChunk28_4(uint32_t chunkId, uint32_t count, uint16_t flag16, const void* recordsA, const void* recordsB, void* list) {
    if (count == 0 || recordsA == nullptr || recordsB == nullptr) {
        return;
    }

    void* chunk = nullptr;
    ext_007B2C20(&chunk);
    *(uint32_t*)chunk = chunkId;
    uint8_t* obj = (uint8_t*)ext_007B3380(chunk);

    *(uint16_t*)obj = flag16;
    *(uint32_t*)(obj + 0x0C) = count;
    *(uint32_t*)(obj + 0x08) = 0;
    *(uint32_t*)(obj + 0x04) = 0;

    using MallocFn = void* (__cdecl*)(size_t);
    MallocFn call_malloc = (MallocFn)(uintptr_t)mem_00925208;

    size_t sizeA = (size_t)count * 28;
    void* bufA = call_malloc(sizeA);
    std::memcpy(bufA, recordsA, sizeA);
    *(void**)(obj + 0x10) = bufA;

    size_t sizeB = (size_t)count * 4;
    void* bufB = call_malloc(sizeB);
    std::memcpy(bufB, recordsB, sizeB);
    *(void**)(obj + 0x14) = bufB;

    ext_007B2E50(list, obj);
}

void fn_007A12F0(void* arg1, void* arg2) {
    uint8_t* src = (uint8_t*)arg2;
    void* local_18 = nullptr;
    void* local_10 = nullptr;
    void* local_14 = nullptr;
    void* local_list = nullptr;

    if (arg1 == nullptr || src == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*(uint32_t*)arg1 == 0) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t magic = **(uint32_t**)arg1;
    if (magic != 0x4D4D && magic != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B2B10(*(void**)arg1, &local_list);
    ext_007B29C0(arg1, src, 0xB006, &local_14);
    ext_007B29C0(arg1, src, 0xB007, &local_10);
    ext_007A9BD0((uint8_t*)arg1);

    uint32_t count90 = *(uint32_t*)(src + 0x90);
    void* rec98 = *(void**)(src + 0x98);
    void* rec9C = *(void**)(src + 0x9C);
    if (count90 > 0 && rec98 != nullptr && rec9C != nullptr) {
        local_18 = ext_007B2760(
            (const char*)(src + 0x78),
            count90,
            *(uint16_t*)(src + 0x94),
            rec98,
            rec9C,
            src,
            *(uint16_t*)(src + 0xA0),
            *(uint16_t*)(src + 0xA2),
            0,
            local_list
        );
    }

    void* nodeB007 = ext_007B2570(0xB007, local_list);
    ext_007B2530(nodeB007);
    ext_007B24C0(src, *(uint16_t*)(src + 0x22), *(uint16_t*)(src + 0x24), (const char*)(src + 0x0B), nodeB007);

    uint32_t count28 = *(uint32_t*)(src + 0x28);
    void* rec30 = *(void**)(src + 0x30);
    void* rec34 = *(void**)(src + 0x34);
    if (count28 > 0 && rec30 != nullptr && rec34 != nullptr) {
        ext_007B25C0(count28, *(uint16_t*)(src + 0x2C), rec30, rec34, nodeB007);
    }

    uint32_t count38 = *(uint32_t*)(src + 0x38);
    void* rec40 = *(void**)(src + 0x40);
    void* rec44 = *(void**)(src + 0x44);
    if (count38 > 0 && rec40 != nullptr && rec44 != nullptr) {
        ext_007B2690(count38, *(uint16_t*)(src + 0x3C), rec40, rec44, nodeB007);
    }

    allocAndInsertChunk28_4(
        0xB027,
        *(uint32_t*)(src + 0x48),
        *(uint16_t*)(src + 0x4C),
        *(void**)(src + 0x50),
        *(void**)(src + 0x54),
        nodeB007
    );

    allocAndInsertChunk28_4(
        0xB028,
        *(uint32_t*)(src + 0x58),
        *(uint16_t*)(src + 0x5C),
        *(void**)(src + 0x60),
        *(void**)(src + 0x64),
        nodeB007
    );

    uint32_t count68 = *(uint32_t*)(src + 0x68);
    void* rec70 = *(void**)(src + 0x70);
    void* rec74 = *(void**)(src + 0x74);
    if (count68 > 0 && rec70 != nullptr && rec74 != nullptr) {
        ext_007B2910(count68, *(uint16_t*)(src + 0x6C), rec70, rec74, nodeB007);
    }

    if (local_10 != nullptr) {
        ext_007B2E50(nodeB007, local_10);
    }
    if (local_14 != nullptr) {
        ext_007B2E50(local_18, local_14);
    }
}
} // namespace lift_007A12F0

// [0x007AA300]
namespace lift_007AA300 {
// @name Chunk3DS::allocAndInitRoot
// @class Chunk3DS
// @summary Allocates a 3DS root chunk block, sets its chunk tag based on mode (1=0x4D4D, 2=0xC23D, 3=0x3DAA), stores it in slot, and initializes chunks for mode 2.


void ext_007AA510(uint32_t idx);
void ext_007B2C20(void** slot);
void ext_007B9620(void* slot, uint32_t mode);

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

void fn_007AA300(void** slot, uint32_t mode) {
    void* block = nullptr;

    if (slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B2C20(&block);

    if (mem_00B61218 != 0) {
        ext_007AA510(0xe);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }

    switch (mode) {
    case 1:
        *reinterpret_cast<uint32_t*>(block) = 0x4D4D;
        break;
    case 2:
        *reinterpret_cast<uint32_t*>(block) = 0xC23D;
        break;
    case 3:
        *reinterpret_cast<uint32_t*>(block) = 0x3DAA;
        break;
    default:
        break;
    }

    *slot = block;
    ext_007B9620(slot, 2);
}
} // namespace lift_007AA300

// [0x007A19E0]
namespace lift_007A19E0 {
// @name load3dsMeshByIndex
// @class Scene3dsImporter
// @summary Looks up the 3DS object name at index, finds its 0xB005 keyframer node, builds the mesh into outMeshPtr, and frees the temporary name list.
// @field NameList +0x00 uint32_t count
// @field NameList +0x08 const char** names


extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A19C0(void* db, void* outNameList); // call_Collect3dsNodeNamesByType
extern void ext_007B27D0(void* db, const char* name, uint32_t tag, void** outNode); // find3dsKeyframerNodeByName
extern void ext_007A1A60(void* root, void** outMeshPtr); // buildMeshFrom3dsNodes
extern void ext_007B3250(void* self); // FreePointerArray

void fn_007A19E0(void* db, uint32_t index, void** outMeshPtr) {
    void* nameList = nullptr;
    if (db == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A19C0(db, &nameList);
    uint32_t count = lift_field<uint32_t>(nameList, 0x00);
    if (index < count) {
        const char** names = lift_field<const char**>(nameList, 0x08);
        void* foundNode = nullptr;
        ext_007B27D0(db, names[index], 0xB005, &foundNode);
        if (foundNode != nullptr) {
            ext_007A1A60(foundNode, outMeshPtr);
        }
    }

    ext_007B3250(&nameList);
}
} // namespace lift_007A19E0

// [0x007A6F00] sub_007A6F00 (1056 bytes)
namespace lift_007A6F00 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void ext_007A94F0(void* self, const char* name, void** out); // Scene3ds::FindObjectByName
extern void ext_007B2F70(void* src, void** dst_slot); // CloneChunkTree
extern void ext_007B2D20(void* chunk); // clear3dsChunk
extern void ext_007B2CA0(void** slot, uint32_t value); // StoreDwordThroughSlotGated
extern void* ext_007B3380(void* chunk); // alloc3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void ext_007A95C0(void* p); // ConditionalStoreFlagByte
extern void* ext_007B2570(uint32_t value, void* list); // AllocNodeAndInsert_007B2570
extern void ext_007A7320(void* list, uint32_t key, void* valuePtr); // insertNodeAndCopyValue_007A7320

extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;
extern uint8_t mem_00997DB0;

static bool report_and_gate(uint32_t idx) {
    ext_007AA510(idx);
    return mem_00B61219 != 0;
}

// @name Scene3ds::WriteLightChunk
// @class Scene3ds
// @summary Validates a 3DS scene cell and light record, then creates/updates the 0x3D3D/0x4000/0x4600 light chunk hierarchy and its spotlight sub-chunks.
// @field Scene3dsCell +0x00 void* root
// @field Light3dsRecord +0x00 char name[12]
// @field Light3dsRecord +0x0c uint32_t pos[3]
// @field Light3dsRecord +0x18 uint32_t color[3]
// @field Light3dsRecord +0x24 uint32_t field_0x24
// @field Light3dsRecord +0x28 uint8_t field_0x28
// @field Light3dsRecord +0x2c uint8_t field_0x2c
// @field Light3dsRecord +0x30 uint32_t field_0x30
// @field Light3dsRecord +0x34 uint32_t field_0x34
// @field Light3dsRecord +0x38 void* exclusions
// @field Light3dsRecord +0x3c void* spotlight
// @field SpotLight3ds +0x00 uint32_t target[3]
// @field SpotLight3ds +0x0c uint32_t hotspot
// @field SpotLight3ds +0x10 uint32_t falloff
// @field SpotLight3ds +0x14 uint32_t roll
// @field SpotLight3ds +0x18 uint32_t aspect
// @field SpotLight3ds +0x1c uint8_t field_0x1c
// @field SpotLight3ds +0x20 uint32_t field_0x20
// @field SpotLight3ds +0x24 uint8_t field_0x24
// @field SpotLight3ds +0x28 uint32_t field_0x28
// @field SpotLight3ds +0x2c uint32_t field_0x2c
// @field SpotLight3ds +0x30 uint16_t field_0x30
// @field SpotLight3ds +0x34 uint32_t field_0x34
// @field SpotLight3ds +0x38 uint32_t field_0x38
// @field SpotLight3ds +0x3c uint8_t field_0x3c
// @field SpotLight3ds +0x3d uint8_t field_0x3d
// @field SpotLight3ds +0x40 uint8_t field_0x40
// @field SpotLight3ds +0x44 const char* projector
void fn_007A6F00(void* arg1, void* arg2) {
    void* const cell = arg1;
    void* const rec = arg2;

    if (cell == nullptr || rec == nullptr) {
        if (!report_and_gate(2)) return;
    }
    if (lift_field<void*>(cell, 0x00) == nullptr) {
        if (!report_and_gate(5)) return;
    }
    {
        uint32_t const root_id = lift_field<uint32_t>(lift_field<void*>(cell, 0x00), 0x00);
        if (root_id != 0x4D4D && root_id != 0xC23D) {
            if (!report_and_gate(6)) return;
        }
    }

    void* chunk_3d3d = rec;
    ext_007B2D80(lift_field<void*>(cell, 0x00), 0x3D3D, &chunk_3d3d);
    if (chunk_3d3d == nullptr) {
        ext_007B2C20(&chunk_3d3d);
        lift_field<uint32_t>(chunk_3d3d, 0x00) = 0x3D3D;
        ext_007B2E50(lift_field<void*>(cell, 0x00), chunk_3d3d);
    }

    void* obj_chunk = cell;
    ext_007A94F0(cell, static_cast<const char*>(rec), &obj_chunk);
    if (obj_chunk != nullptr) {
        void* child_8000 = nullptr;
        ext_007B2D80(obj_chunk, 0x8000, &child_8000);
        if (child_8000 != nullptr) {
            void* cloned = nullptr;
            ext_007B2F70(child_8000, &cloned);
        }
        ext_007B2D20(obj_chunk);
        lift_field<uint32_t>(obj_chunk, 0x00) = 0x4000;
    } else {
        ext_007B2CA0(&obj_chunk, 0x4000);
        ext_007B2E50(chunk_3d3d, obj_chunk);
    }

    void* const obj_data = ext_007B3380(obj_chunk);
    lift_field<char*>(obj_data, 0x00) = ext_007B2480(static_cast<const char*>(rec));
    ext_007A95C0(cell);

    void* const light_node = ext_007B2570(0x4600, chunk_3d3d);
    void* const light_data = ext_007B3380(light_node);
    lift_field<uint32_t>(light_data, 0x00) = lift_field<uint32_t>(rec, 0x0C);
    lift_field<uint32_t>(light_data, 0x04) = lift_field<uint32_t>(rec, 0x10);
    lift_field<uint32_t>(light_data, 0x08) = lift_field<uint32_t>(rec, 0x14);

    void* const color_node = ext_007B2570(0x0010, light_node);
    void* const color_data = ext_007B3380(color_node);
    lift_field<uint32_t>(color_data, 0x00) = lift_field<uint32_t>(rec, 0x18);
    lift_field<uint32_t>(color_data, 0x04) = lift_field<uint32_t>(rec, 0x1C);
    lift_field<uint32_t>(color_data, 0x08) = lift_field<uint32_t>(rec, 0x20);

    ext_007A7320(light_node, 0x465A, static_cast<uint8_t*>(rec) + 0x34);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    ext_007A7320(light_node, 0x4659, static_cast<uint8_t*>(rec) + 0x30);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    ext_007A7320(light_node, 0x465B, static_cast<uint8_t*>(rec) + 0x24);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) return;

    if (lift_field<uint8_t>(rec, 0x28) == mem_00997DB0) {
        ext_007B2570(0x4620, light_node);
    }
    if (lift_field<uint8_t>(rec, 0x2C) == mem_00997DB0) {
        ext_007B2570(0x4625, light_node);
    }

    void* const excl = lift_field<void*>(rec, 0x38);
    if (excl != nullptr && lift_field<uint32_t>(excl, 0x00) > 0) {
        for (uint32_t i = 0; i < lift_field<uint32_t>(lift_field<void*>(rec, 0x38), 0x00); ++i) {
            void* const excl_node = ext_007B2570(0x4654, light_node);
            void* const excl_data = ext_007B3380(excl_node);
            const char* const* const names = lift_field<const char* const*>(lift_field<void*>(rec, 0x38), 0x08);
            lift_field<char*>(excl_data, 0x00) = ext_007B2480(names[i]);
        }
    }

    void* const spot = lift_field<void*>(rec, 0x3C);
    if (spot == nullptr) return;

    void* const spot_node = ext_007B2570(0x4610, light_node);
    void* const spot_data = ext_007B3380(spot_node);
    lift_field<uint32_t>(spot_data, 0x00) = lift_field<uint32_t>(spot, 0x00);
    lift_field<uint32_t>(spot_data, 0x04) = lift_field<uint32_t>(spot, 0x04);
    lift_field<uint32_t>(spot_data, 0x08) = lift_field<uint32_t>(spot, 0x08);
    lift_field<uint32_t>(spot_data, 0x0C) = lift_field<uint32_t>(spot, 0x0C);
    lift_field<uint32_t>(spot_data, 0x10) = lift_field<uint32_t>(spot, 0x10);

    ext_007A7320(spot_node, 0x4656, static_cast<uint8_t*>(spot) + 0x14);
    if (lift_field<uint32_t>(spot, 0x18) != 0x3F800000) {
        ext_007A7320(spot_node, 0x4657, static_cast<uint8_t*>(spot) + 0x18);
    }
    if (lift_field<uint8_t>(spot, 0x1C) == mem_00997DB0) {
        ext_007B2570(0x4630, spot_node);
    }
    if (lift_field<uint32_t>(spot, 0x20) == 1) {
        ext_007B2570(0x4627, spot_node);
    }
    ext_007A7320(spot_node, 0x4658, static_cast<uint8_t*>(spot) + 0x34);

    if (lift_field<uint8_t>(spot, 0x24) == mem_00997DB0) {
        ext_007B2570(0x4640, spot_node);
        void* const cone_node = ext_007B2570(0x4641, spot_node);
        void* const cone_data = ext_007B3380(cone_node);
        lift_field<uint32_t>(cone_data, 0x00) = lift_field<uint32_t>(spot, 0x28);
        lift_field<uint32_t>(cone_data, 0x04) = lift_field<uint32_t>(spot, 0x2C);
        lift_field<uint16_t>(cone_data, 0x08) = lift_field<uint16_t>(spot, 0x30);
    }
    if (lift_field<uint32_t>(spot, 0x38) == 1) {
        ext_007B2570(0x4651, spot_node);
    }
    if (lift_field<uint8_t>(spot, 0x3C) == mem_00997DB0) {
        ext_007B2570(0x4650, spot_node);
    }
    if (lift_field<uint8_t>(spot, 0x3D) == mem_00997DB0) {
        ext_007B2570(0x4652, spot_node);
    }
    if (lift_field<uint8_t>(spot, 0x40) == mem_00997DB0) {
        void* const proj_node = ext_007B2570(0x4653, spot_node);
        void* const proj_data = ext_007B3380(proj_node);
        lift_field<char*>(proj_data, 0x00) = ext_007B2480(lift_field<const char*>(spot, 0x44));
    }
}
} // namespace lift_007A6F00

// [0x007A6850]
namespace lift_007A6850 {
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(void* self); // Scene3ds::LoadObjects
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
extern void ext_007A6A50(void* srcChunk, void** pOutLight); // parse3dsLightChunk

// @name Scene3ds::getDirectLightByIndex
// @class Scene3ds
// @summary Validates a 3DS scene, loads its objects, and parses the Nth non-spotlight (0x4600 without 0x4610) light chunk into pOutLight.
// @field Scene3ds +0x00 void* rootChunk
// @field Scene3ds +0x08 void* objectArray
void __cdecl fn_007A6850(void* self, uint32_t index, void** pOutLight) {
    if (!self || !pOutLight) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void** p_root = reinterpret_cast<void**>(self);
    if (*p_root == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t tag = *reinterpret_cast<uint32_t*>(*p_root);
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9360(self);

    uint8_t* objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
    uint32_t count = *reinterpret_cast<uint32_t*>(objArray);
    if (count == 0) {
        return;
    }

    uint32_t matchIndex = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(objArray + 0x4);
        void* objChunk = *reinterpret_cast<void**>(entries + 8 * i + 0x4);

        void* lightNode = nullptr;
        ext_007B2D80(objChunk, 0x4600, &lightNode);
        if (lightNode != nullptr) {
            void* spotNode = nullptr;
            ext_007B2D80(lightNode, 0x4610, &spotNode);
            if (spotNode == nullptr) {
                ++matchIndex;
                if (matchIndex == index) {
                    uint8_t* curObjArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
                    uint8_t* curEntries = *reinterpret_cast<uint8_t**>(curObjArray + 0x4);
                    void* targetChunk = *reinterpret_cast<void**>(curEntries + 8 * i + 0x4);
                    ext_007A6A50(targetChunk, pOutLight);
                    return;
                }
            }
        }

        objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
        count = *reinterpret_cast<uint32_t*>(objArray);
    }
}
} // namespace lift_007A6850

// [0x007A6950]
namespace lift_007A6950 {
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(void* self); // Scene3ds::LoadObjects
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
extern void ext_007A6A50(void* srcChunk, void** pOutLight); // parse3dsLightChunk

// @name Scene3ds::getSpotLightByIndex
// @class Scene3ds
// @summary Validates a 3DS scene, loads its objects, and parses the Nth spotlight (0x4600 with 0x4610) light chunk into pOutLight.
// @field Scene3ds +0x00 void* rootChunk
// @field Scene3ds +0x08 void* objectArray
void __cdecl fn_007A6950(void* self, uint32_t index, void** pOutLight) {
    if (!self || !pOutLight) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void** p_root = reinterpret_cast<void**>(self);
    if (*p_root == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t tag = *reinterpret_cast<uint32_t*>(*p_root);
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9360(self);

    uint8_t* objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
    uint32_t count = *reinterpret_cast<uint32_t*>(objArray);
    if (count == 0) {
        return;
    }

    uint32_t matchIndex = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(objArray + 0x4);
        void* objChunk = *reinterpret_cast<void**>(entries + 8 * i + 0x4);

        void* lightNode = nullptr;
        ext_007B2D80(objChunk, 0x4600, &lightNode);
        if (lightNode != nullptr) {
            void* spotNode = nullptr;
            ext_007B2D80(lightNode, 0x4610, &spotNode);
            if (spotNode != nullptr) {
                ++matchIndex;
                if (matchIndex == index) {
                    uint8_t* curObjArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
                    uint8_t* curEntries = *reinterpret_cast<uint8_t**>(curObjArray + 0x4);
                    void* curObjChunk = *reinterpret_cast<void**>(curEntries + 8 * i + 0x4);
                    ext_007A6A50(curObjChunk, pOutLight);
                    return;
                }
            }
        }

        objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
        count = *reinterpret_cast<uint32_t*>(objArray);
    }
}
} // namespace lift_007A6950

// [0x007AA190]
namespace lift_007AA190 {
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void ext_0079EBB0(void* arg1); // registerGlobalState
extern void ext_0079EED0(int32_t offset); // FileSeekToOffset
extern void ext_007B7D10(uint32_t* outWord, int32_t* outDword); // readStreamWordAndDword
extern void ext_007A9E90(void* chunk); // parse3dsChildChunks
extern void ext_007B8AE0(void* rootPtr); // process3dsKeyframerAndNames

// @name Scene3ds::loadFromStream
// @class Scene3ds
// @summary Initializes a 3DS root chunk from a stream descriptor, reads the root tag/size, parses child chunks, and processes keyframer/object names.
// @field Scene3dsStream +0x08 uint32_t mode
// @field Scene3dsStream +0x0c uint8_t flags
// @field Chunk3ds +0x00 uint32_t tag
// @field Chunk3ds +0x04 int32_t size
// @field Chunk3ds +0x18 uint8_t flags
void __cdecl fn_007AA190(void* arg1, void* arg2) {
    void* local_chunk = nullptr;

    if (!arg2 || !arg1) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t mode = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + 8);
    if (mode != 1 && mode != 3) {
        return;
    }

    ext_007B2C20(&local_chunk);
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    *reinterpret_cast<void**>(arg2) = local_chunk;
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(local_chunk) + 0x18) =
        *reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg1) + 0x0C);

    ext_0079EBB0(arg1);
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_0079EED0(0);
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B7D10(
        reinterpret_cast<uint32_t*>(local_chunk),
        reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(local_chunk) + 4));
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t tag = *reinterpret_cast<uint32_t*>(local_chunk);
    if (tag != 0x4D4D && tag != 0xC23D && tag != 0x3DAA) {
        return;
    }

    ext_007A9E90(*reinterpret_cast<void**>(arg2));
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B8AE0(arg2);
    if (mem_00B61218 != 0) {
        ext_007AA510(0x0E);
    }
}
} // namespace lift_007AA190

// [0x007AA410]
namespace lift_007AA410 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B9620(void* slot, uint32_t mode); // Chunk3DS::initChunksForMode
extern void ext_007B8B20(void* rootPtr); // process3dsKeyframeHierarchy
extern void ext_0079EBB0(void* arg0); // registerGlobalState
extern void ext_0079EED0(int32_t offset); // FileSeekToOffset
extern void ext_007AA030(void* chunk, uint32_t freeFlag); // write3dsChunkTree
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

static inline bool check3dsWriteError() {
    if (mem_00B61218 != 0) {
        ext_007AA510(0x10);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return true;
        }
    }
    return false;
}

// @name write3dsSceneFile
// @summary Initializes 3DS chunks for write mode, processes the keyframe hierarchy, opens/seeks the output stream, and writes the chunk tree.
// @field StreamContext +0x08 uint32_t mode
// @field StreamContext +0x0C uint8_t freeAfterWrite
// @field Chunk3DS +0x19 uint8_t freeAfterWrite
void fn_007AA410(uint8_t* ctx, void** slot) {
    if (ctx == nullptr || slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B9620(slot, 2);

    if (lift_field<uint32_t>(ctx, 0x08) != 2) {
        return;
    }

    ext_007B8B20(slot);
    if (check3dsWriteError()) {
        return;
    }

    ext_0079EBB0(ctx);
    if (check3dsWriteError()) {
        return;
    }

    ext_0079EED0(0);
    if (check3dsWriteError()) {
        return;
    }

    uint8_t* chunk = reinterpret_cast<uint8_t*>(*slot);
    uint8_t freeFlag = lift_field<uint8_t>(ctx, 0x0C);
    lift_field<uint8_t>(chunk, 0x19) = freeFlag;
    ext_007AA030(chunk, freeFlag);

    if (mem_00B61218 != 0) {
        ext_007AA510(0x10);
    }
}
} // namespace lift_007AA410

// [0x007A0DF0]
namespace lift_007A0DF0 {
// @name buildMeshBufferSetFrom3dsNodes
// @summary Extracts mesh name, properties, and six sets of vertex/attribute arrays from two 3DS tree roots into an initialized MeshBufferSet.
// @field MeshBufferSet +0x00 char[11] name
// @field MeshBufferSet +0x0b char[] materialName1
// @field MeshBufferSet +0x22 uint16_t field_0x22
// @field MeshBufferSet +0x24 uint16_t field_0x24
// @field MeshBufferSet +0x2c uint16_t field_0x2c
// @field MeshBufferSet +0x30 void* field_0x30
// @field MeshBufferSet +0x34 void* field_0x34
// @field MeshBufferSet +0x3c uint16_t field_0x3c
// @field MeshBufferSet +0x40 void* field_0x40
// @field MeshBufferSet +0x44 void* field_0x44
// @field MeshBufferSet +0x4c uint16_t field_0x4c
// @field MeshBufferSet +0x50 void* field_0x50
// @field MeshBufferSet +0x54 void* field_0x54
// @field MeshBufferSet +0x5c uint16_t field_0x5c
// @field MeshBufferSet +0x60 void* field_0x60
// @field MeshBufferSet +0x64 void* field_0x64
// @field MeshBufferSet +0x6c uint16_t field_0x6c
// @field MeshBufferSet +0x70 void* field_0x70
// @field MeshBufferSet +0x74 void* field_0x74
// @field MeshBufferSet +0x78 char[] materialName2
// @field MeshBufferSet +0x94 uint16_t field_0x94
// @field MeshBufferSet +0x98 void* field_0x98
// @field MeshBufferSet +0x9c void* field_0x9c
// @field MeshBufferSet +0xa0 uint16_t field_0xa0
// @field MeshBufferSet +0xa2 uint16_t field_0xa2


extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007B3CF0(void* node); // read3dsChunkData
extern void ext_007A0470(void** pObjPtr, uint32_t count1, uint32_t count2,
                         uint32_t count3, uint32_t count4, uint32_t count5, uint32_t count6);
extern uint32_t ext_007B2B60(void* root, void* out_va); // lookupTreeStringIntoBuffer
extern void ext_007B7110(void* node);

static void copyMeshArrays(uint8_t* mesh, uint8_t* data, uint32_t count,
                           size_t offCount, size_t offArrA, size_t offArrB, size_t elemBSize) {
    if (count == 0) {
        return;
    }
    lift_field<uint16_t>(mesh, offCount) = lift_field<uint16_t>(data, 0x00);
    uint8_t* srcA = lift_field<uint8_t*>(data, 0x10);
    uint8_t* srcB = lift_field<uint8_t*>(data, 0x14);
    uint8_t* dstA = lift_field<uint8_t*>(mesh, offArrA);
    uint8_t* dstB = lift_field<uint8_t*>(mesh, offArrB);
    std::memcpy(dstA, srcA, static_cast<size_t>(count) * 0x1C);
    std::memcpy(dstB, srcB, static_cast<size_t>(count) * elemBSize);
}

static uint8_t* readNodeDataAndCount(void* node, uint32_t& outCount) {
    if (node == nullptr) {
        return nullptr;
    }
    ext_007B3CF0(node);
    uint8_t* data = lift_field<uint8_t*>(node, 0x0C);
    outCount = lift_field<uint32_t>(data, 0x0C);
    return data;
}

void fn_007A0DF0(void* root, void* root2, void** outMeshPtr) {
    if (root == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node_b010 = root;
    void* node_b020 = nullptr;
    void* node_b025 = nullptr;
    void* node_b027 = nullptr;
    void* node_b028 = nullptr;
    void* node_b024 = nullptr;

    ext_007B2D80(root, 0xB010, &node_b010);
    ext_007B2D80(root, 0xB020, &node_b020);
    ext_007B2D80(root, 0xB025, &node_b025);
    ext_007B2D80(root, 0xB027, &node_b027);
    ext_007B2D80(root, 0xB028, &node_b028);
    ext_007B2D80(root, 0xB024, &node_b024);

    ext_007B3CF0(node_b010);
    uint8_t* data_b010 = lift_field<uint8_t*>(node_b010, 0x0C);

    uint32_t count_b020 = 0;
    uint32_t count_b025 = 0;
    uint32_t count_b027 = 0;
    uint32_t count_b028 = 0;
    uint32_t count_b024 = 0;

    uint8_t* data_b020 = readNodeDataAndCount(node_b020, count_b020);
    uint8_t* data_b025 = readNodeDataAndCount(node_b025, count_b025);
    uint8_t* data_b027 = readNodeDataAndCount(node_b027, count_b027);
    uint8_t* data_b028 = readNodeDataAndCount(node_b028, count_b028);
    uint8_t* data_b024 = readNodeDataAndCount(node_b024, count_b024);

    void* node2_b010 = nullptr;
    void* node2_b020 = nullptr;
    uint8_t* data2_b010 = nullptr;
    uint8_t* data2_b020 = nullptr;
    uint32_t count2_b020 = 0;

    if (root2 != nullptr) {
        ext_007B2D80(root2, 0xB010, &node2_b010);
        if (node2_b010 != nullptr) {
            ext_007B3CF0(node2_b010);
            data2_b010 = lift_field<uint8_t*>(node2_b010, 0x0C);
        }
        ext_007B2D80(root2, 0xB020, &node2_b020);
        data2_b020 = readNodeDataAndCount(node2_b020, count2_b020);
    }

    ext_007A0470(outMeshPtr, count_b020, count_b025, count_b027, count_b028, count_b024, count2_b020);

    uint8_t* mesh = static_cast<uint8_t*>(*outMeshPtr);
    const char* srcName = lift_field<const char*>(data_b010, 0x00);
    std::strcpy(reinterpret_cast<char*>(mesh), srcName);

    lift_field<uint16_t>(mesh, 0x22) = lift_field<uint16_t>(data_b010, 0x04);
    lift_field<uint16_t>(mesh, 0x24) = lift_field<uint16_t>(data_b010, 0x06);

    ext_007B2B60(root, mesh + 0x0B);
    ext_007B2B60(root2, mesh + 0x78);

    if (data2_b010 != nullptr) {
        lift_field<uint16_t>(mesh, 0xA0) = lift_field<uint16_t>(data2_b010, 0x04);
        lift_field<uint16_t>(mesh, 0xA2) = lift_field<uint16_t>(data2_b010, 0x06);
    } else {
        lift_field<uint16_t>(mesh, 0xA0) = 0;
        lift_field<uint16_t>(mesh, 0xA2) = 0;
    }

    copyMeshArrays(mesh, data2_b020, count2_b020, 0x94, 0x98, 0x9C, 0x0C);
    copyMeshArrays(mesh, data_b020, count_b020, 0x2C, 0x30, 0x34, 0x0C);
    copyMeshArrays(mesh, data_b025, count_b025, 0x3C, 0x40, 0x44, 0x0C);
    copyMeshArrays(mesh, data_b027, count_b027, 0x4C, 0x50, 0x54, 0x04);
    copyMeshArrays(mesh, data_b028, count_b028, 0x5C, 0x60, 0x64, 0x04);
    copyMeshArrays(mesh, data_b024, count_b024, 0x6C, 0x70, 0x74, 0x04);

    ext_007B7110(node_b010);
    ext_007B7110(node_b020);
    ext_007B7110(node_b025);
    ext_007B7110(node_b027);
    ext_007B7110(node_b028);
    ext_007B7110(node_b024);
    if (node2_b020 != nullptr) {
        ext_007B7110(node2_b020);
    }
}
} // namespace lift_007A0DF0

// [0x007A6E8C]
namespace lift_007A6E8C {
// @name Scene3ds::WriteLightChunkChecked
// @class Scene3ds
// @summary Validates both scene/light pointers (reporting error 2 if null) before delegating to Scene3ds::WriteLightChunk.


extern uint8_t mem_00B61219[];
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A6F00(uint32_t scene, uint32_t light); // Scene3ds::WriteLightChunk

void fn_007A6E8C(uint32_t scene, uint32_t light) {
    if (scene == 0 || light == 0) {
        ext_007AA510(2);
        if (mem_00B61219[0] == 0) {
            return;
        }
    }
    ext_007A6F00(scene, light);
}
} // namespace lift_007A6E8C

// [0x007A2BE0]
namespace lift_007A2BE0 {
// @name build3dsNodeB002_007A2BE0
// @summary Validates 3DS root chunk and builds a 0xB002 node with 0xB011/0xB014/0xB015/0xB013/0xB021/0xB022/0xB026/0xB029 child chunks from source descriptor.
// @field SrcDesc +0x0B char[] field_0x0B
// @field SrcDesc +0x22 uint16_t field_0x22
// @field SrcDesc +0x24 uint16_t field_0x24
// @field SrcDesc +0x28 uint32_t[3] field_0x28
// @field SrcDesc +0x34 char[] field_0x34
// @field SrcDesc +0x40 uint32_t[3] field_0x40
// @field SrcDesc +0x4C uint32_t[3] field_0x4C
// @field SrcDesc +0x58 uint32_t field_0x58
// @field SrcDesc +0x5C uint16_t field_0x5C
// @field SrcDesc +0x60 void* field_0x60
// @field SrcDesc +0x64 void* field_0x64
// @field SrcDesc +0x68 uint32_t field_0x68
// @field SrcDesc +0x6C uint16_t field_0x6C
// @field SrcDesc +0x70 void* field_0x70
// @field SrcDesc +0x74 void* field_0x74
// @field SrcDesc +0x78 uint32_t field_0x78
// @field SrcDesc +0x7C uint16_t field_0x7C
// @field SrcDesc +0x80 void* field_0x80
// @field SrcDesc +0x84 void* field_0x84
// @field SrcDesc +0x88 uint32_t field_0x88
// @field SrcDesc +0x8C uint16_t field_0x8C
// @field SrcDesc +0x90 void* field_0x90
// @field SrcDesc +0x94 void* field_0x94
// @field SrcDesc +0x98 uint32_t field_0x98
// @field SrcDesc +0x9C uint16_t field_0x9C
// @field SrcDesc +0xA0 void* field_0xA0
// @field SrcDesc +0xA4 uint32_t field_0xA4


extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;
extern uint32_t mem_00AB001C;
extern uint32_t mem_00925208;

void ext_007AA510(uint32_t idx);
void ext_007B2B10(void* self, void** out);
uint32_t ext_007B29C0(void* arg1, void* arg2, uint32_t chunk_id, void** out);
void* ext_007B2570(uint32_t value, void* list);
void ext_007A9BD0(uint8_t* a1);
void ext_007B2530(void* list);
void ext_007B24C0(const char* name, uint32_t field4, uint32_t field6, const char* childName, void* list);
void ext_007B2C20(void** slot);
void* ext_007B3380(void* chunk);
char* ext_007B2480(const char* src);
void ext_007B2E50(void* list, void* node);
void ext_007B25C0(uint32_t count, uint32_t flag16, const void* recordsA, const void* recordsB, void* list);

static void allocAndInsertTrackChunk(
    uint32_t chunkId,
    uint16_t flag16,
    uint32_t count,
    const void* recordsA,
    const void* recordsB,
    size_t elemSizeB,
    void* list
) {
    void* chunk = nullptr;
    ext_007B2C20(&chunk);
    *reinterpret_cast<uint32_t*>(chunk) = chunkId;
    uint8_t* data = reinterpret_cast<uint8_t*>(ext_007B3380(chunk));
    *reinterpret_cast<uint16_t*>(data) = flag16;
    *reinterpret_cast<uint32_t*>(data + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(data + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(data + 0x0C) = count;

    size_t sizeA = static_cast<size_t>(count) * 28;
    auto malloc_fn = reinterpret_cast<void* (*)(size_t)>(static_cast<uintptr_t>(mem_00925208));
    void* bufA = malloc_fn(sizeA);
    *reinterpret_cast<void**>(data + 0x10) = bufA;
    std::memcpy(bufA, recordsA, sizeA);

    if (recordsB != nullptr && elemSizeB > 0) {
        size_t sizeB = static_cast<size_t>(count) * elemSizeB;
        void* bufB = malloc_fn(sizeB);
        *reinterpret_cast<void**>(data + 0x14) = bufB;
        std::memcpy(bufB, recordsB, sizeB);
    }

    ext_007B2E50(list, chunk);
}

void fn_007A2BE0(void** arg1, void* arg2) {
    void* extra_node = nullptr;
    void* b000_list = nullptr;

    if (!arg1 || !arg2) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    if (*arg1 == nullptr) {
        ext_007AA510(5);
        if (!mem_00B61219) {
            return;
        }
    }

    uint32_t magic = *reinterpret_cast<uint32_t*>(*arg1);
    if (magic != 0x4D4D && magic != 0xC23D) {
        ext_007AA510(6);
        if (!mem_00B61219) {
            return;
        }
    }

    ext_007B2B10(*arg1, &b000_list);
    ext_007B29C0(arg1, arg2, 0xB002, &extra_node);
    void* b002_node = ext_007B2570(0xB002, b000_list);
    if (mem_00B61218 && !mem_00B61219) {
        return;
    }

    ext_007A9BD0(reinterpret_cast<uint8_t*>(arg1));
    ext_007B2530(b002_node);
    ext_007B24C0(
        reinterpret_cast<const char*>(arg2),
        lift_field<uint16_t>(arg2, 0x22),
        lift_field<uint16_t>(arg2, 0x24),
        reinterpret_cast<const char*>(arg2) + 0x0B,
        b002_node
    );

    const char* str34 = reinterpret_cast<const char*>(arg2) + 0x34;
    if (std::strlen(str34) != 0) {
        void* chunk = nullptr;
        ext_007B2C20(&chunk);
        *reinterpret_cast<uint32_t*>(chunk) = 0xB011;
        void** data = reinterpret_cast<void**>(ext_007B3380(chunk));
        *data = ext_007B2480(str34);
        ext_007B2E50(b002_node, chunk);
    }

    if (std::strcmp(reinterpret_cast<const char*>(arg2), *reinterpret_cast<const char* const*>(&mem_00AB001C)) == 0) {
        void* chunk = nullptr;
        ext_007B2C20(&chunk);
        *reinterpret_cast<uint32_t*>(chunk) = 0xB014;
        uint32_t* data = reinterpret_cast<uint32_t*>(ext_007B3380(chunk));
        std::memcpy(data, reinterpret_cast<const uint8_t*>(arg2) + 0x40, 12);
        std::memcpy(data + 3, reinterpret_cast<const uint8_t*>(arg2) + 0x4C, 12);
        ext_007B2E50(b002_node, chunk);
    }

    if ((lift_field<uint8_t>(arg2, 0x24) & 1) != 0) {
        void* chunk = nullptr;
        ext_007B2C20(&chunk);
        *reinterpret_cast<uint32_t*>(chunk) = 0xB015;
        uint32_t* data = reinterpret_cast<uint32_t*>(ext_007B3380(chunk));
        *data = lift_field<uint32_t>(arg2, 0xA4);
        ext_007B2E50(b002_node, chunk);
    }

    {
        void* chunk = nullptr;
        ext_007B2C20(&chunk);
        *reinterpret_cast<uint32_t*>(chunk) = 0xB013;
        void* data = ext_007B3380(chunk);
        std::memcpy(data, reinterpret_cast<const uint8_t*>(arg2) + 0x28, 12);
        ext_007B2E50(b002_node, chunk);
    }

    uint32_t count58 = lift_field<uint32_t>(arg2, 0x58);
    const void* ptr60 = lift_field<const void*>(arg2, 0x60);
    const void* ptr64 = lift_field<const void*>(arg2, 0x64);
    if (count58 > 0 && ptr60 != nullptr && ptr64 != nullptr) {
        ext_007B25C0(count58, lift_field<uint16_t>(arg2, 0x5C), ptr60, ptr64, b002_node);
    }

    uint32_t count68 = lift_field<uint32_t>(arg2, 0x68);
    const void* ptr70 = lift_field<const void*>(arg2, 0x70);
    const void* ptr74 = lift_field<const void*>(arg2, 0x74);
    if (count68 > 0 && ptr70 != nullptr && ptr74 != nullptr) {
        allocAndInsertTrackChunk(0xB021, lift_field<uint16_t>(arg2, 0x6C), count68, ptr70, ptr74, 16, b002_node);
    }

    uint32_t count78 = lift_field<uint32_t>(arg2, 0x78);
    const void* ptr80 = lift_field<const void*>(arg2, 0x80);
    const void* ptr84 = lift_field<const void*>(arg2, 0x84);
    if (count78 > 0 && ptr80 != nullptr && ptr84 != nullptr) {
        allocAndInsertTrackChunk(0xB022, lift_field<uint16_t>(arg2, 0x7C), count78, ptr80, ptr84, 12, b002_node);
    }

    uint32_t count88 = lift_field<uint32_t>(arg2, 0x88);
    const void* ptr90 = lift_field<const void*>(arg2, 0x90);
    const void* ptr94 = lift_field<const void*>(arg2, 0x94);
    if (count88 > 0 && ptr90 != nullptr && ptr94 != nullptr) {
        allocAndInsertTrackChunk(0xB026, lift_field<uint16_t>(arg2, 0x8C), count88, ptr90, ptr94, 13, b002_node);
    }

    uint32_t count98 = lift_field<uint32_t>(arg2, 0x98);
    const void* ptrA0 = lift_field<const void*>(arg2, 0xA0);
    if (count98 > 0 && ptrA0 != nullptr) {
        allocAndInsertTrackChunk(0xB029, lift_field<uint16_t>(arg2, 0x9C), count98, ptrA0, nullptr, 0, b002_node);
    }

    if (extra_node != nullptr) {
        ext_007B2E50(b002_node, extra_node);
    }
}
} // namespace lift_007A2BE0

// [0x007A2620]
namespace lift_007A2620 {
// @name parse3dsKeyframerNode
// @summary Parses a 3DS keyframer node chunk (0xB002) into a 0xA8-byte keyframe object structure.


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2F70(void* src, void** dst_slot); // CloneChunkTree
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void* ext_007B3CF0(void* node); // read3dsChunkData
extern uint32_t ext_007B2B60(void* root, void* out_buf); // lookupTreeStringIntoBuffer
extern void ext_007B2CD0(void** chunkPtr); // free3dsChunkTree

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern uint32_t mem_00997B90;
extern uint32_t mem_00997B94;
extern uint32_t mem_00997B98;
extern void* (*mem_00925208)(size_t);
extern void (*mem_009251D8)(void*); // "&|b"

static void copy_track_header(uint8_t* dst_base, uint32_t offset_ptr, uint32_t offset_hdr,
                              void* hdr_ptr, void* data_ptr, bool has_second_u32) {
    *reinterpret_cast<void**>(dst_base + offset_ptr) = hdr_ptr;
    if (hdr_ptr != nullptr) {
        auto* d = reinterpret_cast<uint8_t*>(data_ptr);
        *reinterpret_cast<uint32_t*>(dst_base + offset_hdr + 4) = *reinterpret_cast<uint32_t*>(d + 0x10);
        if (has_second_u32) {
            *reinterpret_cast<uint32_t*>(dst_base + offset_hdr + 8) = *reinterpret_cast<uint32_t*>(d + 0x14);
        }
        *reinterpret_cast<uint16_t*>(dst_base + offset_hdr) = *reinterpret_cast<uint16_t*>(d);
        mem_009251D8(data_ptr);
    } else {
        *reinterpret_cast<uint32_t*>(dst_base + offset_hdr + 4) = 0;
        if (has_second_u32) {
            *reinterpret_cast<uint32_t*>(dst_base + offset_hdr + 8) = 0;
        }
        *reinterpret_cast<uint16_t*>(dst_base + offset_hdr) = 0;
    }
}

void fn_007A2620(void* chunk, void** out_obj) {
    if (chunk == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }
    if (*reinterpret_cast<uint32_t*>(chunk) != 0xB002) {
        ext_007AA510(8);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B2F70(chunk, &chunk);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* node_b010 = nullptr;
    void* node_b011 = nullptr;
    void* node_b013 = nullptr;
    void* node_b014 = nullptr;
    void* node_b015 = nullptr;
    void* node_b020 = nullptr;
    void* node_b021 = nullptr;
    void* node_b022 = nullptr;
    void* node_b026 = nullptr;
    void* node_b029 = nullptr;

    ext_007B2D80(chunk, 0xB010, &node_b010);
    ext_007B2D80(chunk, 0xB011, &node_b011);
    ext_007B2D80(chunk, 0xB013, &node_b013);
    ext_007B2D80(chunk, 0xB014, &node_b014);
    ext_007B2D80(chunk, 0xB015, &node_b015);
    ext_007B2D80(chunk, 0xB020, &node_b020);
    ext_007B2D80(chunk, 0xB021, &node_b021);
    ext_007B2D80(chunk, 0xB022, &node_b022);
    ext_007B2D80(chunk, 0xB026, &node_b026);
    ext_007B2D80(chunk, 0xB029, &node_b029);

    ext_007B3CF0(node_b010);
    void* data_b010 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node_b010) + 0x0C);

    void* data_b011 = nullptr;
    if (node_b011 != nullptr) {
        ext_007B3CF0(node_b011);
        auto* n = reinterpret_cast<uint8_t*>(node_b011);
        data_b011 = *reinterpret_cast<void**>(n + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* data_b013 = nullptr;
    if (node_b013 != nullptr) {
        ext_007B3CF0(node_b013);
        auto* n = reinterpret_cast<uint8_t*>(node_b013);
        data_b013 = *reinterpret_cast<void**>(n + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* data_b014 = nullptr;
    if (node_b014 != nullptr) {
        ext_007B3CF0(node_b014);
        auto* n = reinterpret_cast<uint8_t*>(node_b014);
        data_b014 = *reinterpret_cast<void**>(n + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* data_b015 = nullptr;
    if (node_b015 != nullptr) {
        data_b015 = ext_007B3CF0(node_b015);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node_b015) + 0x0C) = nullptr;
    }

    void* hdr_b020 = nullptr;
    void* data_b020 = nullptr;
    if (node_b020 != nullptr) {
        ext_007B3CF0(node_b020);
        auto* n = reinterpret_cast<uint8_t*>(node_b020);
        hdr_b020 = *reinterpret_cast<void**>(n + 0x0C);
        data_b020 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hdr_b020) + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* hdr_b021 = nullptr;
    void* data_b021 = nullptr;
    if (node_b021 != nullptr) {
        ext_007B3CF0(node_b021);
        auto* n = reinterpret_cast<uint8_t*>(node_b021);
        hdr_b021 = *reinterpret_cast<void**>(n + 0x0C);
        data_b021 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hdr_b021) + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* hdr_b022 = nullptr;
    void* data_b022 = nullptr;
    if (node_b022 != nullptr) {
        ext_007B3CF0(node_b022);
        auto* n = reinterpret_cast<uint8_t*>(node_b022);
        hdr_b022 = *reinterpret_cast<void**>(n + 0x0C);
        data_b022 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hdr_b022) + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* hdr_b026 = nullptr;
    void* data_b026 = nullptr;
    if (node_b026 != nullptr) {
        ext_007B3CF0(node_b026);
        auto* n = reinterpret_cast<uint8_t*>(node_b026);
        hdr_b026 = *reinterpret_cast<void**>(n + 0x0C);
        data_b026 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hdr_b026) + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    void* hdr_b029 = nullptr;
    void* data_b029 = nullptr;
    if (node_b029 != nullptr) {
        ext_007B3CF0(node_b029);
        auto* n = reinterpret_cast<uint8_t*>(node_b029);
        hdr_b029 = *reinterpret_cast<void**>(n + 0x0C);
        data_b029 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(hdr_b029) + 0x0C);
        *reinterpret_cast<void**>(n + 0x0C) = nullptr;
    }

    if (*out_obj == nullptr) {
        *out_obj = mem_00925208(0xA8);
        if (*out_obj == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) {
                return;
            }
        }
    }

    auto* obj = reinterpret_cast<uint8_t*>(*out_obj);
    auto* b010_bytes = reinterpret_cast<uint8_t*>(data_b010);
    std::strcpy(reinterpret_cast<char*>(obj), *reinterpret_cast<const char**>(b010_bytes));
    *reinterpret_cast<uint16_t*>(obj + 0x22) = *reinterpret_cast<uint16_t*>(b010_bytes + 4);
    *reinterpret_cast<uint16_t*>(obj + 0x24) = *reinterpret_cast<uint16_t*>(b010_bytes + 6);

    ext_007B2B60(node_b010, obj + 0x0B);

    if (data_b011 != nullptr) {
        const char* str_ptr = *reinterpret_cast<const char**>(data_b011);
        std::strcpy(reinterpret_cast<char*>(obj + 0x34), str_ptr);
        mem_009251D8(const_cast<char*>(str_ptr));
        mem_009251D8(data_b011);
    } else {
        obj[0x34] = 0;
    }

    if (data_b013 != nullptr) {
        auto* src = reinterpret_cast<uint32_t*>(data_b013);
        auto* dst = reinterpret_cast<uint32_t*>(obj + 0x28);
        dst[0] = src[0];
        dst[1] = src[1];
        dst[2] = src[2];
        mem_009251D8(data_b013);
    } else {
        auto* dst = reinterpret_cast<uint32_t*>(obj + 0x28);
        dst[0] = mem_00997B90;
        dst[1] = mem_00997B94;
        dst[2] = mem_00997B98;
    }

    if (data_b014 != nullptr) {
        auto* src = reinterpret_cast<uint32_t*>(data_b014);
        auto* dst0 = reinterpret_cast<uint32_t*>(obj + 0x40);
        auto* dst1 = reinterpret_cast<uint32_t*>(obj + 0x4C);
        dst0[0] = src[0];
        dst0[1] = src[1];
        dst0[2] = src[2];
        dst1[0] = src[3];
        dst1[1] = src[4];
        dst1[2] = src[5];
        mem_009251D8(data_b014);
    } else {
        auto* dst0 = reinterpret_cast<uint32_t*>(obj + 0x40);
        auto* dst1 = reinterpret_cast<uint32_t*>(obj + 0x4C);
        dst0[0] = mem_00997B90;
        dst0[1] = mem_00997B94;
        dst0[2] = mem_00997B98;
        dst1[0] = mem_00997B90;
        dst1[1] = mem_00997B94;
        dst1[2] = mem_00997B98;
    }

    if (data_b015 != nullptr) {
        *reinterpret_cast<uint32_t*>(obj + 0xA4) = *reinterpret_cast<uint32_t*>(data_b015);
        mem_009251D8(data_b015);
    } else {
        *reinterpret_cast<uint32_t*>(obj + 0xA4) = 0;
    }

    copy_track_header(obj, 0x58, 0x5C, hdr_b020, data_b020, true);
    copy_track_header(obj, 0x68, 0x6C, hdr_b021, data_b021, true);
    copy_track_header(obj, 0x78, 0x7C, hdr_b022, data_b022, true);
    copy_track_header(obj, 0x88, 0x8C, hdr_b026, data_b026, true);
    copy_track_header(obj, 0x98, 0x9C, hdr_b029, data_b029, false);

    ext_007B2CD0(&chunk);
}
} // namespace lift_007A2620

// [0x007A7530]
namespace lift_007A7530 {
// @name parse3dsMeshObject
// @class Scene3ds
// @summary Parses a 3DS mesh object chunk (0x4100) and its subchunks into a 0x14c-byte mesh structure.
// @field Mesh3ds +0x00 char[11] name
// @field Mesh3ds +0x0b uint8_t flag_4010
// @field Mesh3ds +0x0c uint8_t flag_4011
// @field Mesh3ds +0x0d uint8_t flag_4013
// @field Mesh3ds +0x0e uint8_t flag_4012
// @field Mesh3ds +0x0f uint8_t flag_4014
// @field Mesh3ds +0x10 uint8_t flag_4017
// @field Mesh3ds +0x11 uint8_t flag_4016
// @field Mesh3ds +0x12 uint16_t num_vertices
// @field Mesh3ds +0x14 void* vertices
// @field Mesh3ds +0x18 uint16_t num_vertex_flags
// @field Mesh3ds +0x1a uint16_t pad_1a
// @field Mesh3ds +0x1c void* vertex_flags
// @field Mesh3ds +0x20 uint16_t num_texcoords
// @field Mesh3ds +0x24 void* texcoords
// @field Mesh3ds +0x28 uint8_t has_tex_info
// @field Mesh3ds +0x2c uint16_t field_0x2c
// @field Mesh3ds +0x30 uint32_t[6] field_0x30
// @field Mesh3ds +0x48 uint32_t[12] field_0x48
// @field Mesh3ds +0x78 uint32_t[3] field_0x78
// @field Mesh3ds +0x84 uint32_t[12] local_matrix
// @field Mesh3ds +0xb4 uint16_t num_faces
// @field Mesh3ds +0xb8 void* faces
// @field Mesh3ds +0xbc void* smooth_groups
// @field Mesh3ds +0xc0 uint8_t has_unk_4190
// @field Mesh3ds +0xc1 char[6][17] unk_4190_strings
// @field Mesh3ds +0x127 uint8_t field_0x127
// @field Mesh3ds +0x128 uint16_t num_materials
// @field Mesh3ds +0x12c void* materials
// @field Mesh3ds +0x130 uint8_t flag_4015
// @field Mesh3ds +0x134 uint32_t field_0x134
// @field Mesh3ds +0x138 char[16] field_0x138
// @field Mesh3ds +0x148 void* field_0x148


void ext_007AA510(uint32_t idx);
void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out);
void ext_007AD1C0(void** out_obj, uint16_t arg1, uint16_t arg2, uint32_t flags);
void ext_007B2F70(void* src, void** dst_slot);
void* ext_007B3CF0(void* chunk);
void ext_007B2D80(void* root, uint32_t key, void** out);
uint32_t ext_007A74E0(void* root);
void ext_007B2CD0(void** chunkPtr);

extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;
extern uint8_t mem_00997E70;
extern uint8_t mem_00997E71;
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"

void fn_007A7530(void* src_chunk, void** out_obj) {
    if (!src_chunk || !out_obj) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t found_4100 = 0;
    ext_007B2DF0(lift_field<uint32_t>(src_chunk, 0x14), 0x4100, &found_4100);
    if (found_4100 == 0) {
        ext_007AA510(8);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007AD1C0(out_obj, 0, 0, 0);
    void* local_chunk = nullptr;
    ext_007B2F70(src_chunk, &local_chunk);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    uint32_t chunk_4100 = 0;
    ext_007B2DF0(lift_field<uint32_t>(local_chunk, 0x14), 0x4100, &chunk_4100);
    void* name_data = ext_007B3CF0(local_chunk);
    std::strcpy(static_cast<char*>(*out_obj), *static_cast<char**>(name_data));

    void* cur = reinterpret_cast<void*>(lift_field<uint32_t>(reinterpret_cast<void*>(chunk_4100), 0x14));
    while (cur != nullptr) {
        uint32_t tag = lift_field<uint32_t>(cur, 0x00);
        switch (tag) {
            case 0x4110: {
                void* d = ext_007B3CF0(cur);
                lift_field<uint16_t>(*out_obj, 0x12) = lift_field<uint16_t>(d, 0x00);
                lift_field<uint32_t>(*out_obj, 0x14) = lift_field<uint32_t>(d, 0x04);
                lift_field<uint32_t>(d, 0x04) = 0;
                break;
            }
            case 0x4111: {
                void* d = ext_007B3CF0(cur);
                lift_field<uint16_t>(*out_obj, 0x18) = lift_field<uint16_t>(d, 0x00);
                lift_field<uint32_t>(*out_obj, 0x1c) = lift_field<uint32_t>(d, 0x04);
                lift_field<uint32_t>(d, 0x04) = 0;
                break;
            }
            case 0x4120: {
                void* d = ext_007B3CF0(cur);
                lift_field<uint16_t>(*out_obj, 0xb4) = lift_field<uint16_t>(d, 0x00);
                lift_field<uint32_t>(*out_obj, 0xb8) = lift_field<uint32_t>(d, 0x04);
                lift_field<uint32_t>(d, 0x04) = 0;

                if (lift_field<uint32_t>(cur, 0x14) != 0) {
                    void* mat_node = nullptr;
                    ext_007B2D80(cur, 0x4130, &mat_node);
                    if (mat_node != nullptr) {
                        uint32_t count = ext_007A74E0(mat_node);
                        lift_field<uint16_t>(*out_obj, 0x128) = static_cast<uint16_t>(count);
                        uint32_t n = count & 0xffff;
                        void* mats = mem_0092522C(n, 0x18);
                        lift_field<void*>(*out_obj, 0x12c) = mats;
                        for (uint32_t i = 0; i < n; ++i) {
                            void* mdata = ext_007B3CF0(mat_node);
                            uint8_t* entry = static_cast<uint8_t*>(lift_field<void*>(*out_obj, 0x12c)) + i * 0x18;
                            std::strcpy(reinterpret_cast<char*>(entry), *static_cast<char**>(mdata));
                            lift_field<uint16_t>(entry, 0x12) = lift_field<uint16_t>(mdata, 0x04);
                            lift_field<uint32_t>(entry, 0x14) = lift_field<uint32_t>(mdata, 0x08);
                            lift_field<uint32_t>(mdata, 0x08) = 0;

                            uint32_t next_mat = 0;
                            ext_007B2DF0(lift_field<uint32_t>(mat_node, 0x10), 0x4130, &next_mat);
                            mat_node = reinterpret_cast<void*>(next_mat);
                        }
                    }

                    uint32_t smooth_node = 0;
                    ext_007B2DF0(lift_field<uint32_t>(cur, 0x14), 0x4150, &smooth_node);
                    if (smooth_node != 0) {
                        void* sdata = ext_007B3CF0(reinterpret_cast<void*>(smooth_node));
                        lift_field<uint32_t>(*out_obj, 0xbc) = lift_field<uint32_t>(sdata, 0x04);
                        lift_field<uint32_t>(sdata, 0x04) = 0;
                    }

                    uint32_t unk_node = 0;
                    ext_007B2DF0(lift_field<uint32_t>(cur, 0x14), 0x4190, &unk_node);
                    if (unk_node != 0) {
                        ext_007B3CF0(reinterpret_cast<void*>(unk_node));
                        char** arr = lift_field<char**>(reinterpret_cast<void*>(unk_node), 0x0c);
                        for (uint32_t j = 0; j < 6; ++j) {
                            std::strcpy(static_cast<char*>(*out_obj) + 0xc1 + j * 0x11, arr[j]);
                        }
                        lift_field<uint8_t>(*out_obj, 0xc0) = mem_00997E70;
                    }
                }
                break;
            }
            case 0x4140: {
                ext_007B3CF0(cur);
                void* d = lift_field<void*>(cur, 0x0c);
                lift_field<uint16_t>(*out_obj, 0x20) = lift_field<uint16_t>(d, 0x00);
                lift_field<uint32_t>(*out_obj, 0x24) = lift_field<uint32_t>(d, 0x04);
                lift_field<uint32_t>(d, 0x04) = 0;
                break;
            }
            case 0x4160: {
                ext_007B3CF0(cur);
                std::memcpy(static_cast<uint8_t*>(*out_obj) + 0x84, lift_field<void*>(cur, 0x0c), 0x30);
                break;
            }
            case 0x4170: {
                lift_field<uint8_t>(*out_obj, 0x28) = mem_00997E70;
                ext_007B3CF0(cur);
                uint8_t* d = lift_field<uint8_t*>(cur, 0x0c);
                lift_field<uint16_t>(*out_obj, 0x2c) = lift_field<uint16_t>(d, 0x00);
                for (uint32_t off = 0x04; off <= 0x18; off += 4) {
                    lift_field<uint32_t>(*out_obj, 0x2c + off) = lift_field<uint32_t>(d, off);
                }
                std::memcpy(static_cast<uint8_t*>(*out_obj) + 0x48, d + 0x1c, 0x30);
                lift_field<uint32_t>(*out_obj, 0x78) = lift_field<uint32_t>(d, 0x4c);
                lift_field<uint32_t>(*out_obj, 0x7c) = lift_field<uint32_t>(d, 0x50);
                lift_field<uint32_t>(*out_obj, 0x80) = lift_field<uint32_t>(d, 0x54);
                break;
            }
            case 0x4180: {
                ext_007B3CF0(cur);
                char** d = lift_field<char**>(cur, 0x0c);
                std::strcpy(static_cast<char*>(*out_obj) + 0x138, *d);
                break;
            }
            case 0x4181: {
                void* d = ext_007B3CF0(cur);
                lift_field<uint32_t>(*out_obj, 0x134) = lift_field<uint32_t>(d, 0x00);
                lift_field<uint32_t>(*out_obj, 0x148) = lift_field<uint32_t>(d, 0x04);
                lift_field<uint32_t>(d, 0x04) = 0;
                break;
            }
            case 0x4182: {
                ext_007B3CF0(cur);
                uint8_t* d = lift_field<uint8_t*>(cur, 0x0c);
                lift_field<uint8_t>(*out_obj, 0x127) = *d;
                break;
            }
            default:
                break;
        }
        cur = reinterpret_cast<void*>(lift_field<uint32_t>(cur, 0x10));
    }

    struct FlagMapping {
        uint32_t tag;
        uint32_t offset;
    };
    static constexpr FlagMapping kFlags[] = {
        {0x4010, 0x0b},
        {0x4011, 0x0c},
        {0x4012, 0x0e},
        {0x4013, 0x0d},
        {0x4014, 0x0f},
        {0x4016, 0x11},
        {0x4017, 0x10},
        {0x4015, 0x130},
    };
    uint32_t child_list = lift_field<uint32_t>(local_chunk, 0x14);
    for (const auto& m : kFlags) {
        uint32_t hit = 0;
        ext_007B2DF0(child_list, m.tag, &hit);
        lift_field<uint8_t>(*out_obj, m.offset) = (hit != 0) ? mem_00997E70 : mem_00997E71;
    }

    ext_007B2CD0(&local_chunk);
}
} // namespace lift_007A7530

// [0x007A3E40]
namespace lift_007A3E40 {
// @name parse3dsMaterialChunk
// @summary Parses a 3DS material chunk (0xAFFF) and its child chunks into a 0x8B4-byte material descriptor.
// @field Material3ds +0x00 char[16] name
// @field Material3ds +0x14 float[3] ambient
// @field Material3ds +0x20 float[3] diffuse
// @field Material3ds +0x2C float[3] specular
// @field Material3ds +0x38 float shininess
// @field Material3ds +0x3C float shininess2
// @field Material3ds +0x40 float transparency
// @field Material3ds +0x44 float xpfall
// @field Material3ds +0x48 float refblur
// @field Material3ds +0x4C float selfIllumPct
// @field Material3ds +0x50 uint32_t wireSize
// @field Material3ds +0x54 int32_t shading
// @field Material3ds +0x58 uint8_t field_0x58
// @field Material3ds +0x59 uint8_t field_0x59
// @field Material3ds +0x5A uint8_t twoSided
// @field Material3ds +0x5B uint8_t selfIllum
// @field Material3ds +0x5C uint8_t additive
// @field Material3ds +0x5E uint8_t field_0x5E
// @field Material3ds +0x5F uint8_t field_0x5F
// @field Material3ds +0x60 uint8_t field_0x60
// @field Material3ds +0x64 uint8_t[0x84] texMap
// @field Material3ds +0xE8 uint8_t[0x84] tex2Map
// @field Material3ds +0x16C uint8_t[0x84] shinMap
// @field Material3ds +0x1F0 uint8_t[0x84] selfIlMap
// @field Material3ds +0x274 uint8_t[0x84] opacMap
// @field Material3ds +0x2F8 uint8_t[0x84] map_0x2F8
// @field Material3ds +0x37C uint8_t[0x84] bumpMap
// @field Material3ds +0x38C float bumpAmount
// @field Material3ds +0x400 uint8_t[0x84] map_0x400
// @field Material3ds +0x484 uint8_t[0x84] specMap
// @field Material3ds +0x508 uint8_t[0x84] map_0x508
// @field Material3ds +0x58C uint8_t[0x84] map_0x58C
// @field Material3ds +0x610 uint8_t[0x84] map_0x610
// @field Material3ds +0x694 uint8_t[0x84] map_0x694
// @field Material3ds +0x718 uint8_t[0x84] map_0x718
// @field Material3ds +0x79C uint8_t[0x84] reflMap
// @field Material3ds +0x820 uint8_t field_0x820
// @field Material3ds +0x824 uint8_t field_0x824
// @field Material3ds +0x825 uint8_t field_0x825
// @field Material3ds +0x828 uint32_t field_0x828
// @field Material3ds +0x82C uint32_t field_0x82C
// @field Material3ds +0x830 uint8_t[0x84] map_0x830


extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint16_t ext_007A3210(void** outObj); // initMainStruct_007A3210
extern void ext_007B2F70(void* src, void** dst_slot); // CloneChunkTree
extern void* ext_007B3CF0(void* chunk); // read3dsChunkData
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern float ext_007A4B70(void* root, uint32_t a2); // getScaledTreeValue_007A4B70
extern void ext_007A3530(void* chunk, void* dstMap); // parse3dsTextureMap
extern void ext_007B2CD0(void** chunkPtr); // free3dsChunkTree

extern uint8_t mem_00B61219;
extern float mem_00997CF8; // 0.003921569f
extern uint32_t mem_00997C30;
extern uint32_t mem_00997CD6;
extern float mem_0093F8F0; // 0.01f
extern uint32_t mem_00997CF4;
extern uint32_t mem_00997CF6;

static inline void read_rgb_bytes(const uint8_t* rgb, uint8_t* obj, uint32_t offset) {
    float scale = mem_00997CF8;
    lift_field<float>(obj, offset + 0) = static_cast<float>(rgb[0]) * scale;
    lift_field<float>(obj, offset + 4) = static_cast<float>(rgb[1]) * scale;
    lift_field<float>(obj, offset + 8) = static_cast<float>(rgb[2]) * scale;
}

static inline void copy_mask_pair(void* chunk, uint8_t* obj, uint32_t offset) {
    ext_007B3CF0(chunk);
    uint32_t* data = lift_field<uint32_t*>(chunk, 0x0C);
    lift_field<uint32_t>(obj, offset) = data[0];
    lift_field<uint32_t>(obj, offset + 4) = data[1];
    data[1] = 0;
}

void fn_007A3E40(void* chunk, void** outObj) {
    if (chunk == nullptr || outObj == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (lift_field<uint32_t>(chunk, 0x00) != 0xAFFF) {
        ext_007AA510(4);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A3210(outObj);

    void* child = lift_field<void*>(chunk, 0x14);
    if (child == nullptr) {
        return;
    }

    while (child != nullptr) {
        void* cloned = nullptr;
        ext_007B2F70(child, &cloned);

        uint32_t tag = lift_field<uint32_t>(cloned, 0x00);
        if ((tag & 0xFF00) != 0x8000) {
            uint8_t* obj = static_cast<uint8_t*>(*outObj);
            switch (tag) {
                case 0xA000: {
                    ext_007B3CF0(cloned);
                    const char* src = *lift_field<const char**>(cloned, 0x0C);
                    std::strcpy(reinterpret_cast<char*>(obj), src);
                    break;
                }
                case 0xA010: {
                    void* c11 = nullptr;
                    ext_007B2D80(cloned, 0x11, &c11);
                    const uint8_t* rgb = static_cast<const uint8_t*>(ext_007B3CF0(cloned));
                    read_rgb_bytes(rgb, obj, 0x14);
                    void* c12 = nullptr;
                    ext_007B2D80(cloned, 0x12, &c12);
                    if (c12 != nullptr) {
                        ext_007B3CF0(c12);
                        const uint8_t* rgb2 = lift_field<const uint8_t*>(c12, 0x0C);
                        read_rgb_bytes(rgb2, obj, 0x14);
                    }
                    break;
                }
                case 0xA020: {
                    void* c11 = nullptr;
                    ext_007B2D80(cloned, 0x11, &c11);
                    if (c11 == nullptr) {
                        ext_007AA510(7);
                        if (mem_00B61219 == 0) {
                            return;
                        }
                    }
                    ext_007B3CF0(c11);
                    const uint8_t* rgb = lift_field<const uint8_t*>(c11, 0x0C);
                    read_rgb_bytes(rgb, obj, 0x20);
                    void* c12 = nullptr;
                    ext_007B2D80(cloned, 0x12, &c12);
                    if (c12 != nullptr) {
                        ext_007B3CF0(c12);
                        const uint8_t* rgb2 = lift_field<const uint8_t*>(c12, 0x0C);
                        read_rgb_bytes(rgb2, obj, 0x20);
                    }
                    break;
                }
                case 0xA030: {
                    void* c11 = nullptr;
                    ext_007B2D80(cloned, 0x11, &c11);
                    if (c11 == nullptr) {
                        ext_007AA510(7);
                        if (mem_00B61219 == 0) {
                            return;
                        }
                    }
                    ext_007B3CF0(c11);
                    const uint8_t* rgb = lift_field<const uint8_t*>(c11, 0x0C);
                    read_rgb_bytes(rgb, obj, 0x2C);
                    void* c12 = nullptr;
                    ext_007B2D80(cloned, 0x12, &c12);
                    if (c12 != nullptr) {
                        ext_007B3CF0(c12);
                        const uint8_t* rgb2 = lift_field<const uint8_t*>(c12, 0x0C);
                        read_rgb_bytes(rgb2, obj, 0x2C);
                    }
                    break;
                }
                case 0xA040:
                    lift_field<float>(obj, 0x38) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA041:
                    lift_field<float>(obj, 0x3C) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA050:
                    lift_field<float>(obj, 0x40) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA052:
                    lift_field<float>(obj, 0x44) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA053:
                    lift_field<float>(obj, 0x48) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA080:
                    lift_field<uint8_t>(obj, 0x5B) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA081:
                    lift_field<uint8_t>(obj, 0x5A) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA083:
                    lift_field<uint8_t>(obj, 0x5C) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA084:
                    lift_field<float>(obj, 0x4C) = ext_007A4B70(cloned, 0);
                    break;
                case 0xA085:
                    lift_field<uint32_t>(obj, 0x54) = static_cast<uint16_t>(mem_00997CD6);
                    break;
                case 0xA087:
                    lift_field<uint8_t>(obj, 0x5E) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA088:
                    lift_field<float>(obj, 0x44) = -lift_field<float>(obj, 0x44);
                    break;
                case 0xA08A: {
                    ext_007B3CF0(cloned);
                    uint32_t* data = lift_field<uint32_t*>(cloned, 0x0C);
                    lift_field<uint32_t>(obj, 0x50) = *data;
                    break;
                }
                case 0xA08C:
                    lift_field<uint8_t>(obj, 0x5F) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA08E:
                    lift_field<uint8_t>(obj, 0x60) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA100: {
                    ext_007B3CF0(cloned);
                    int16_t* data = lift_field<int16_t*>(cloned, 0x0C);
                    lift_field<int32_t>(obj, 0x54) = static_cast<int32_t>(*data);
                    break;
                }
                case 0xA200:
                    ext_007A3530(cloned, obj + 0x64);
                    break;
                case 0xA204:
                    ext_007A3530(cloned, obj + 0x484);
                    break;
                case 0xA210:
                    ext_007A3530(cloned, obj + 0x274);
                    break;
                case 0xA220:
                    ext_007A3530(cloned, obj + 0x79C);
                    break;
                case 0xA230: {
                    ext_007A3530(cloned, obj + 0x37C);
                    void* cA252 = nullptr;
                    ext_007B2D80(cloned, 0xA252, &cA252);
                    if (cA252 != nullptr) {
                        int16_t* val = static_cast<int16_t*>(ext_007B3CF0(cA252));
                        lift_field<float>(obj, 0x38C) = static_cast<float>(*val) * mem_0093F8F0;
                    }
                    break;
                }
                case 0xA240:
                    lift_field<uint8_t>(obj, 0x59) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA250:
                    lift_field<uint8_t>(obj, 0x58) = static_cast<uint8_t>(mem_00997C30);
                    break;
                case 0xA310: {
                    uint8_t* data = static_cast<uint8_t*>(ext_007B3CF0(cloned));
                    lift_field<uint8_t>(obj, 0x820) = static_cast<uint8_t>(mem_00997C30);
                    int16_t flags = lift_field<int16_t>(data, 0x02);
                    int32_t m1 = static_cast<int16_t>(mem_00997CF4 & 0xFFFF);
                    lift_field<uint8_t>(obj, 0x824) = ((flags & m1) == static_cast<int32_t>(mem_00997CF4 & 0xFFFF)) ? 1 : 0;
                    int32_t m2 = static_cast<int16_t>(mem_00997CF6 & 0xFFFF);
                    lift_field<uint8_t>(obj, 0x825) = ((flags & m2) == static_cast<int32_t>(mem_00997CF6 & 0xFFFF)) ? 1 : 0;
                    lift_field<uint32_t>(obj, 0x828) = lift_field<uint32_t>(data, 0x04);
                    lift_field<uint32_t>(obj, 0x82C) = lift_field<uint32_t>(data, 0x08);
                    break;
                }
                case 0xA320: {
                    uint32_t* data = static_cast<uint32_t*>(ext_007B3CF0(cloned));
                    lift_field<uint32_t>(obj, 0xE0) = data[0];
                    lift_field<uint32_t>(obj, 0xE4) = data[1];
                    data[1] = 0;
                    break;
                }
                case 0xA322: copy_mask_pair(cloned, obj, 0x164); break;
                case 0xA324: copy_mask_pair(cloned, obj, 0x1E8); break;
                case 0xA326: copy_mask_pair(cloned, obj, 0x26C); break;
                case 0xA328: copy_mask_pair(cloned, obj, 0x2F0); break;
                case 0xA32A: copy_mask_pair(cloned, obj, 0x374); break;
                case 0xA32C: copy_mask_pair(cloned, obj, 0x8AC); break;
                case 0xA32E: copy_mask_pair(cloned, obj, 0x3F8); break;
                case 0xA330: copy_mask_pair(cloned, obj, 0x47C); break;
                case 0xA332: copy_mask_pair(cloned, obj, 0x500); break;
                case 0xA334: copy_mask_pair(cloned, obj, 0x584); break;
                case 0xA336: copy_mask_pair(cloned, obj, 0x608); break;
                case 0xA338: copy_mask_pair(cloned, obj, 0x68C); break;
                case 0xA339: copy_mask_pair(cloned, obj, 0x710); break;
                case 0xA33B: copy_mask_pair(cloned, obj, 0x794); break;
                case 0xA33A:
                    ext_007A3530(cloned, obj + 0xE8);
                    break;
                case 0xA33C:
                    ext_007A3530(cloned, obj + 0x16C);
                    break;
                case 0xA33D:
                    ext_007A3530(cloned, obj + 0x1F0);
                    break;
                case 0xA33E:
                    ext_007A3530(cloned, obj + 0x2F8);
                    break;
                case 0xA340:
                    ext_007A3530(cloned, obj + 0x830);
                    break;
                case 0xA342:
                    ext_007A3530(cloned, obj + 0x400);
                    break;
                case 0xA344:
                    ext_007A3530(cloned, obj + 0x508);
                    break;
                case 0xA346:
                    ext_007A3530(cloned, obj + 0x58C);
                    break;
                case 0xA348:
                    ext_007A3530(cloned, obj + 0x610);
                    break;
                case 0xA34A:
                    ext_007A3530(cloned, obj + 0x694);
                    break;
                case 0xA34C:
                    ext_007A3530(cloned, obj + 0x718);
                    break;
                default:
                    ext_007AA510(4);
                    if (mem_00B61219 == 0) {
                        return;
                    }
                    break;
            }
        }

        ext_007B2CD0(&cloned);
        child = lift_field<void*>(child, 0x10);
    }
}
} // namespace lift_007A3E40

// [0x007A0D40]
namespace lift_007A0D40 {
// @name load3dsMeshBufferSetByIndex
// @summary Looks up the 3DS object name at index, finds its 0xB007 and 0xB006 keyframer nodes, builds the MeshBufferSet into outMeshBufferSet, and frees the temporary name list.
// @field NameList +0x00 uint32_t count
// @field NameList +0x08 const char** names


extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A0D20(void* db, void* outNameList); // call_Collect3dsNodeNamesByType
extern void ext_007B27D0(void* db, const char* name, uint32_t tag, void** outNode); // find3dsKeyframerNodeByName
extern void ext_007A0DF0(void* nodeB007, void* nodeB006, void** outMeshBufferSet); // buildMeshBufferSetFrom3dsNodes
extern void ext_007B3250(void* self); // FreePointerArray

void fn_007A0D40(void* db, uint32_t index, void** outMeshBufferSet) {
    void* nameList = nullptr;
    if (db == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A0D20(db, &nameList);
    uint32_t count = lift_field<uint32_t>(nameList, 0x00);
    if (index < count) {
        const char** names = lift_field<const char**>(nameList, 0x08);
        const char* name = names[index];
        void* nodeB007 = nullptr;
        ext_007B27D0(db, name, 0xB007, &nodeB007);
        if (nodeB007 != nullptr) {
            void* nodeB006 = nullptr;
            ext_007B27D0(db, name, 0xB006, &nodeB006);
            if (nodeB006 != nullptr) {
                ext_007A0DF0(nodeB007, nodeB006, outMeshBufferSet);
            }
        }
    }

    ext_007B3250(&nameList);
}
} // namespace lift_007A0D40

// [0x007A7C90]
namespace lift_007A7C90 {
// @name Scene3ds::AddMesh
// @class Scene3ds
// @summary Serializes a Mesh3ds structure into 3DS chunks and inserts it into the scene's 3D3D chunk tree.
// @field Scene3ds +0x00 void* root_chunk
// @field Mesh3ds +0x00 char name
// @field Mesh3ds +0x0b uint8_t flag_4010
// @field Mesh3ds +0x0c uint8_t flag_4011
// @field Mesh3ds +0x0d uint8_t flag_4013
// @field Mesh3ds +0x0e uint8_t flag_4012
// @field Mesh3ds +0x0f uint8_t flag_4014
// @field Mesh3ds +0x10 uint8_t flag_4017
// @field Mesh3ds +0x11 uint8_t flag_4016
// @field Mesh3ds +0x12 uint16_t num_vertices
// @field Mesh3ds +0x14 void* vertices
// @field Mesh3ds +0x18 uint16_t num_vertex_flags
// @field Mesh3ds +0x1c void* vertex_flags
// @field Mesh3ds +0x20 uint16_t num_uvs
// @field Mesh3ds +0x24 void* uvs
// @field Mesh3ds +0x28 uint8_t has_mesh_info
// @field Mesh3ds +0x2c uint16_t field_0x2c
// @field Mesh3ds +0x84 uint8_t local_matrix[48]
// @field Mesh3ds +0xb4 uint16_t num_faces
// @field Mesh3ds +0xb8 void* faces
// @field Mesh3ds +0xbc void* smoothing_groups
// @field Mesh3ds +0xc0 uint8_t has_4190
// @field Mesh3ds +0xc1 char field_0xc1[6][17]
// @field Mesh3ds +0x127 uint8_t field_0x127
// @field Mesh3ds +0x128 uint16_t num_materials
// @field Mesh3ds +0x12c void* materials
// @field Mesh3ds +0x130 uint8_t field_0x130
// @field Mesh3ds +0x134 uint32_t proc_data_size
// @field Mesh3ds +0x138 char proc_name
// @field Mesh3ds +0x148 void* proc_data


void ext_007AA510(uint32_t idx);
void ext_007B2D80(void* node, uint32_t key, void** out);
void ext_007B2C20(void** slot);
void ext_007B2E50(void* list, void* node);
void ext_007A94F0(void* self, const char* name, void** out);
void ext_007B2F70(void* src, void** dst_slot);
void ext_007B2D20(void* chunk);
void ext_007B2CA0(void** slot, uint32_t value);
void* ext_007B3380(void* chunk);
char* ext_007B2480(const char* src);
void ext_007A95C0(void* p);

extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;
extern uint8_t mem_00997E70;
extern void* (*mem_00925208)(size_t);

static bool alloc_chunk_checked(void** slot, uint32_t chunk_id) {
    *slot = nullptr;
    ext_007B2C20(slot);
    if (mem_00B61218) {
        ext_007AA510(0x15);
        if (!mem_00B61219) {
            return false;
        }
    }
    *reinterpret_cast<uint32_t*>(*slot) = chunk_id;
    return true;
}

static bool alloc_chunk_with_data(void** slot, uint32_t chunk_id, void** out_data) {
    if (!alloc_chunk_checked(slot, chunk_id)) {
        return false;
    }
    *out_data = ext_007B3380(*slot);
    if (mem_00B61218) {
        ext_007AA510(0x15);
        if (!mem_00B61219) {
            return false;
        }
    }
    return true;
}

static bool add_flag_chunk(void* parent, uint32_t chunk_id) {
    void* c = nullptr;
    ext_007B2C20(&c);
    if (mem_00B61218) {
        ext_007AA510(0x15);
        if (!mem_00B61219) {
            return false;
        }
    }
    *reinterpret_cast<uint32_t*>(c) = chunk_id;
    ext_007B2E50(parent, c);
    return true;
}

void fn_007A7C90(void* scene, void* mesh) {
    void* saved_8000 = nullptr;

    if (!scene || !mesh) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    if (*reinterpret_cast<void**>(scene) == nullptr) {
        ext_007AA510(5);
        if (!mem_00B61219) {
            return;
        }
    }

    uint32_t root_id = **reinterpret_cast<uint32_t**>(scene);
    if (root_id != 0x4D4D && root_id != 0xC23D) {
        ext_007AA510(6);
        if (!mem_00B61219) {
            return;
        }
    }

    void* chunk_3d3d = nullptr;
    ext_007B2D80(*reinterpret_cast<void**>(scene), 0x3D3D, &chunk_3d3d);
    if (!chunk_3d3d) {
        ext_007B2C20(&chunk_3d3d);
        if (mem_00B61218) {
            ext_007AA510(0x15);
            if (!mem_00B61219) {
                return;
            }
        }
        *reinterpret_cast<uint32_t*>(chunk_3d3d) = 0x3D3D;
        ext_007B2E50(*reinterpret_cast<void**>(scene), chunk_3d3d);
    }

    void* obj_chunk = nullptr;
    ext_007A94F0(scene, reinterpret_cast<const char*>(mesh), &obj_chunk);
    if (mem_00B61218 && !mem_00B61219) {
        return;
    }

    if (obj_chunk != nullptr) {
        void* tmp_8000 = nullptr;
        ext_007B2D80(obj_chunk, 0x8000, &tmp_8000);
        if (tmp_8000 != nullptr) {
            ext_007B2F70(tmp_8000, &saved_8000);
            if (mem_00B61218) {
                ext_007AA510(0x15);
                if (!mem_00B61219) {
                    return;
                }
            }
        }
        ext_007B2D20(obj_chunk);
        *reinterpret_cast<uint32_t*>(obj_chunk) = 0x4000;
    } else {
        ext_007B2CA0(&obj_chunk, 0x4000);
        if (mem_00B61218) {
            ext_007AA510(0x15);
            if (!mem_00B61219) {
                return;
            }
        }
        ext_007B2E50(chunk_3d3d, obj_chunk);
    }

    void* obj_data = ext_007B3380(obj_chunk);
    if (mem_00B61218) {
        ext_007AA510(0x15);
        if (!mem_00B61219) {
            return;
        }
    }
    *reinterpret_cast<char**>(obj_data) = ext_007B2480(reinterpret_cast<const char*>(mesh));
    ext_007A95C0(scene);

    void* mesh_chunk = nullptr;
    ext_007B2C20(&mesh_chunk);
    if (mem_00B61218) {
        ext_007AA510(0x15);
        if (!mem_00B61219) {
            return;
        }
    }
    *reinterpret_cast<uint32_t*>(mesh_chunk) = 0x4100;
    ext_007B2E50(obj_chunk, mesh_chunk);

    uint16_t num_verts = lift_field<uint16_t>(mesh, 0x12);
    void* verts = lift_field<void*>(mesh, 0x14);
    if (num_verts > 0 && verts != nullptr) {
        void* c = nullptr;
        void* d = nullptr;
        if (!alloc_chunk_with_data(&c, 0x4110, &d)) {
            return;
        }
        *reinterpret_cast<uint16_t*>(d) = num_verts;
        uint32_t sz = static_cast<uint32_t>(num_verts) * 12;
        void* buf = mem_00925208(sz);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 4) = buf;
        if (!buf) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return;
            }
        }
        std::memcpy(buf, verts, sz);
        ext_007B2E50(mesh_chunk, c);
    }

    uint16_t num_uvs = lift_field<uint16_t>(mesh, 0x20);
    if (num_uvs > 0) {
        void* c = nullptr;
        void* d = nullptr;
        if (!alloc_chunk_with_data(&c, 0x4140, &d)) {
            return;
        }
        *reinterpret_cast<uint16_t*>(d) = num_uvs;
        uint32_t sz = static_cast<uint32_t>(num_uvs) * 8;
        void* buf = mem_00925208(sz);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 4) = buf;
        if (!buf) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return;
            }
        }
        std::memcpy(buf, lift_field<void*>(mesh, 0x24), sz);
        ext_007B2E50(mesh_chunk, c);
    }

    if (lift_field<uint8_t>(mesh, 0x28) != 0) {
        void* c = nullptr;
        void* d = nullptr;
        if (!alloc_chunk_with_data(&c, 0x4170, &d)) {
            return;
        }
        uint8_t* dst = reinterpret_cast<uint8_t*>(d);
        *reinterpret_cast<uint16_t*>(dst + 0x00) = lift_field<uint16_t>(mesh, 0x2c);
        *reinterpret_cast<uint32_t*>(dst + 0x04) = lift_field<uint32_t>(mesh, 0x30);
        *reinterpret_cast<uint32_t*>(dst + 0x08) = lift_field<uint32_t>(mesh, 0x34);
        *reinterpret_cast<uint32_t*>(dst + 0x0c) = lift_field<uint32_t>(mesh, 0x38);
        *reinterpret_cast<uint32_t*>(dst + 0x10) = lift_field<uint32_t>(mesh, 0x3c);
        *reinterpret_cast<uint32_t*>(dst + 0x14) = lift_field<uint32_t>(mesh, 0x40);
        *reinterpret_cast<uint32_t*>(dst + 0x18) = lift_field<uint32_t>(mesh, 0x44);
        std::memcpy(dst + 0x1c, reinterpret_cast<uint8_t*>(mesh) + 0x48, 0x30);
        *reinterpret_cast<uint32_t*>(dst + 0x4c) = lift_field<uint32_t>(mesh, 0x78);
        *reinterpret_cast<uint32_t*>(dst + 0x50) = lift_field<uint32_t>(mesh, 0x7c);
        *reinterpret_cast<uint32_t*>(dst + 0x54) = lift_field<uint32_t>(mesh, 0x80);
        ext_007B2E50(mesh_chunk, c);
    }

    uint16_t num_vflags = lift_field<uint16_t>(mesh, 0x18);
    void* vflags = lift_field<void*>(mesh, 0x1c);
    if (num_vflags > 0 && vflags != nullptr) {
        void* c = nullptr;
        void* d = nullptr;
        if (!alloc_chunk_with_data(&c, 0x4111, &d)) {
            return;
        }
        *reinterpret_cast<uint16_t*>(d) = num_vflags;
        uint32_t sz = static_cast<uint32_t>(num_vflags) * 2;
        void* buf = mem_00925208(sz);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d) + 4) = buf;
        if (!buf) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return;
            }
        }
        std::memcpy(buf, vflags, sz);
        ext_007B2E50(mesh_chunk, c);
    }

    {
        void* c = nullptr;
        void* d = nullptr;
        if (!alloc_chunk_with_data(&c, 0x4160, &d)) {
            return;
        }
        std::memcpy(d, reinterpret_cast<uint8_t*>(mesh) + 0x84, 0x30);
        ext_007B2E50(mesh_chunk, c);
    }

    {
        void* c = nullptr;
        if (!alloc_chunk_checked(&c, 0x4165)) {
            return;
        }
        ext_007B3380(c);
        if (mem_00B61218) {
            ext_007AA510(0x15);
            if (!mem_00B61219) {
                return;
            }
        }
        void* c_data = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(c) + 0x0c);
        *reinterpret_cast<uint8_t*>(c_data) = lift_field<uint8_t>(mesh, 0x127);
        ext_007B2E50(mesh_chunk, c);
    }

    uint16_t num_faces = lift_field<uint16_t>(mesh, 0xb4);
    if (num_faces > 0) {
        void* face_chunk = nullptr;
        void* face_data = nullptr;
        if (!alloc_chunk_with_data(&face_chunk, 0x4120, &face_data)) {
            return;
        }
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(face_chunk) + 0x0c) = face_data;
        *reinterpret_cast<uint16_t*>(face_data) = num_faces;
        uint32_t sz = static_cast<uint32_t>(num_faces) * 8;
        void* buf = mem_00925208(sz);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(face_data) + 4) = buf;
        if (!buf) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return;
            }
        }
        std::memcpy(buf, lift_field<void*>(mesh, 0xb8), sz);
        ext_007B2E50(mesh_chunk, face_chunk);

        uint16_t num_mats = lift_field<uint16_t>(mesh, 0x128);
        for (uint16_t i = 0; i < num_mats; ++i) {
            void* mat_chunk = nullptr;
            void* mat_data = nullptr;
            if (!alloc_chunk_with_data(&mat_chunk, 0x4130, &mat_data)) {
                return;
            }
            uint8_t* mats = lift_field<uint8_t*>(mesh, 0x12c);
            uint8_t* entry = mats + static_cast<uint32_t>(i) * 0x18;
            *reinterpret_cast<char**>(mat_data) = ext_007B2480(reinterpret_cast<const char*>(entry));
            uint16_t n_mat_faces = *reinterpret_cast<uint16_t*>(entry + 0x12);
            *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(mat_data) + 4) = n_mat_faces;
            if (n_mat_faces > 0) {
                uint32_t msz = static_cast<uint32_t>(n_mat_faces) * 2;
                void* mbuf = mem_00925208(msz);
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(mat_data) + 8) = mbuf;
                if (!mbuf) {
                    ext_007AA510(1);
                    if (!mem_00B61219) {
                        return;
                    }
                }
                std::memcpy(mbuf, *reinterpret_cast<void**>(entry + 0x14), msz);
            } else {
                *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(mat_data) + 8) = nullptr;
            }
            ext_007B2E50(face_chunk, mat_chunk);
        }

        void* smooth = lift_field<void*>(mesh, 0xbc);
        if (smooth != nullptr) {
            void* sm_chunk = nullptr;
            void* sm_data = nullptr;
            if (!alloc_chunk_with_data(&sm_chunk, 0x4150, &sm_data)) {
                return;
            }
            uint16_t nf = lift_field<uint16_t>(mesh, 0xb4);
            *reinterpret_cast<uint16_t*>(sm_data) = nf;
            uint32_t ssz = static_cast<uint32_t>(nf) * 4;
            void* sbuf = mem_00925208(ssz);
            *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(sm_data) + 4) = sbuf;
            if (!sbuf) {
                ext_007AA510(1);
                if (!mem_00B61219) {
                    return;
                }
            }
            std::memcpy(sbuf, smooth, ssz);
            ext_007B2E50(face_chunk, sm_chunk);
        }

        if (lift_field<uint8_t>(mesh, 0xc0) != 0) {
            void* c = nullptr;
            void* d = nullptr;
            if (!alloc_chunk_with_data(&c, 0x4190, &d)) {
                return;
            }
            uint8_t* src = reinterpret_cast<uint8_t*>(mesh) + 0xc1;
            char** dst = reinterpret_cast<char**>(d);
            for (int j = 0; j < 6; ++j) {
                dst[j] = ext_007B2480(reinterpret_cast<const char*>(src + j * 0x11));
            }
            ext_007B2E50(face_chunk, c);
        }
    }

    void* proc_data = lift_field<void*>(mesh, 0x148);
    if (proc_data != nullptr) {
        void* c1 = nullptr;
        void* d1 = nullptr;
        if (!alloc_chunk_with_data(&c1, 0x4181, &d1)) {
            return;
        }
        void* c2 = nullptr;
        void* d2 = nullptr;
        if (!alloc_chunk_with_data(&c2, 0x4182, &d2)) {
            return;
        }
        *reinterpret_cast<char**>(d1) = ext_007B2480(reinterpret_cast<const char*>(mesh) + 0x138);
        uint32_t psz = lift_field<uint32_t>(mesh, 0x134);
        *reinterpret_cast<uint32_t*>(d2) = psz;
        void* pbuf = mem_00925208(psz);
        *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(d2) + 4) = pbuf;
        if (!pbuf) {
            ext_007AA510(1);
            if (!mem_00B61219) {
                return;
            }
        }
        std::memcpy(pbuf, proc_data, psz);
        ext_007B2E50(mesh_chunk, c1);
        ext_007B2E50(c1, c2);
    }

    if (lift_field<uint8_t>(mesh, 0x0b) && !add_flag_chunk(obj_chunk, 0x4010)) return;
    if (lift_field<uint8_t>(mesh, 0x0c) && !add_flag_chunk(obj_chunk, 0x4011)) return;
    if (lift_field<uint8_t>(mesh, 0x0d) && !add_flag_chunk(obj_chunk, 0x4013)) return;
    if (lift_field<uint8_t>(mesh, 0x0e) && !add_flag_chunk(obj_chunk, 0x4012)) return;
    if (lift_field<uint8_t>(mesh, 0x0f) && !add_flag_chunk(obj_chunk, 0x4014)) return;
    if (lift_field<uint8_t>(mesh, 0x10) && !add_flag_chunk(obj_chunk, 0x4017)) return;
    if (lift_field<uint8_t>(mesh, 0x11) && !add_flag_chunk(obj_chunk, 0x4016)) return;
    if (lift_field<uint8_t>(mesh, 0x130) == mem_00997E70 &&
        lift_field<void*>(mesh, 0x148) != nullptr) {
        if (!add_flag_chunk(obj_chunk, 0x4015)) return;
    }

    if (saved_8000 != nullptr) {
        ext_007B2E50(mesh_chunk, saved_8000);
    }
}
} // namespace lift_007A7C90

// [0x007A4C40]
namespace lift_007A4C40 {
// @name Scene3ds::AddMaterial
// @class Scene3ds
// @summary Serializes a 3DS material descriptor into a 0xAFFF material chunk tree in the scene.
// @field Scene3ds +0x00 void* rootChunk
// @field Material3ds +0x00 char name
// @field Material3ds +0x14 float[3] ambientColor
// @field Material3ds +0x20 float[3] diffuseColor
// @field Material3ds +0x2C float[3] specularColor
// @field Material3ds +0x38 float shininess
// @field Material3ds +0x3C float shinStrength
// @field Material3ds +0x40 float blur
// @field Material3ds +0x44 float transparency
// @field Material3ds +0x48 float selfIllum
// @field Material3ds +0x4C float wireSize
// @field Material3ds +0x50 uint32_t shadingFlags
// @field Material3ds +0x54 uint16_t shading
// @field Material3ds +0x58 uint8_t useBlur
// @field Material3ds +0x59 uint8_t useFalloff
// @field Material3ds +0x5A uint8_t twoSided
// @field Material3ds +0x5B uint8_t selfIllumFlag
// @field Material3ds +0x5C uint8_t additive
// @field Material3ds +0x5D uint8_t useWire
// @field Material3ds +0x5E uint8_t wireUnits
// @field Material3ds +0x5F uint8_t faceMap
// @field Material3ds +0x60 uint8_t soften
// @field Material3ds +0x820 uint8_t useAutoReflect
// @field Material3ds +0x824 uint8_t autoReflectFlags1
// @field Material3ds +0x825 uint8_t autoReflectFlags2
// @field Material3ds +0x828 uint32_t autoReflectMapSize
// @field Material3ds +0x82C uint32_t autoReflectFrameStep

extern uint8_t mem_00B61219;
extern uint32_t mem_00997CF4;
extern uint16_t mem_00997CF6;
extern void* (*mem_00925208)(size_t);

void ext_007AA510(uint32_t idx);
void ext_007B2D80(void* root, uint32_t key, void** out);
void ext_007B2CA0(void** slot, uint32_t value);
void ext_007B2E50(void* list, void* node);
void ext_007A9760(void* self, const char* name, void** out);
void ext_007B2F70(void* src, void** dst_slot);
void ext_007B2D20(void* chunk);
void ext_007A9920(void* self);
void* ext_007B3CB0(void** slot, uint32_t value);
char* ext_007B2480(const char* src);
void ext_007A3A00(void* list, const char* tex);

static void addColorChunk(void* matChunk, uint32_t chunkId, const float* rgb) {
    void* parentChunk = nullptr;
    ext_007B2CA0(&parentChunk, chunkId);

    for (uint32_t subId : {0x11u, 0x12u}) {
        void* subChunk = nullptr;
        uint8_t* c = reinterpret_cast<uint8_t*>(ext_007B3CB0(&subChunk, subId));
        c[0] = static_cast<uint8_t>(static_cast<int32_t>(rgb[0] * 255.0f));
        c[1] = static_cast<uint8_t>(static_cast<int32_t>(rgb[1] * 255.0f));
        c[2] = static_cast<uint8_t>(static_cast<int32_t>(rgb[2] * 255.0f));
        ext_007B2E50(parentChunk, subChunk);
    }

    ext_007B2E50(matChunk, parentChunk);
}

static void addPercentChunk(void* matChunk, uint32_t chunkId, float val) {
    void* parentChunk = nullptr;
    ext_007B2CA0(&parentChunk, chunkId);

    void* subChunk = nullptr;
    int16_t* pct = reinterpret_cast<int16_t*>(ext_007B3CB0(&subChunk, 0x30));
    *pct = static_cast<int16_t>(static_cast<int32_t>(val * 100.0f));
    ext_007B2E50(parentChunk, subChunk);
    ext_007B2E50(matChunk, parentChunk);
}

static void addTextureMap(void* matChunk, const uint8_t* mat, uint32_t texOffset,
                          uint32_t mapChunkId, uint32_t maskChunkId) {
    const uint8_t* tex = mat + texOffset;
    if (tex[0] == 0) {
        return;
    }

    void* texChunk = nullptr;
    ext_007B2CA0(&texChunk, mapChunkId);
    ext_007A3A00(texChunk, reinterpret_cast<const char*>(tex));
    ext_007B2E50(matChunk, texChunk);

    uint32_t maskSize = *reinterpret_cast<const uint32_t*>(tex + 0x7C);
    const void* maskData = *reinterpret_cast<void* const*>(tex + 0x80);
    if (maskData != nullptr && maskSize > 0) {
        void* maskChunk = nullptr;
        uint8_t* maskHdr = reinterpret_cast<uint8_t*>(ext_007B3CB0(&maskChunk, maskChunkId));
        *reinterpret_cast<uint32_t*>(maskHdr) = maskSize;
        void* dst = mem_00925208(maskSize);
        *reinterpret_cast<void**>(maskHdr + 4) = dst;
        std::memcpy(dst, maskData, maskSize);
        ext_007B2E50(matChunk, maskChunk);
    }
}

void __cdecl fn_007A4C40(void* scene, const void* mat) {
    void* savedUserData = nullptr;

    if (scene == nullptr || mat == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* root = *reinterpret_cast<void**>(scene);
    if (root == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t rootId = *reinterpret_cast<uint32_t*>(*reinterpret_cast<void**>(scene));
    if (rootId != 0x4D4D && rootId != 0xC23D && rootId != 0x3DAA) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    root = *reinterpret_cast<void**>(scene);
    void* mdata = nullptr;
    if (*reinterpret_cast<uint32_t*>(root) == 0x3DAA) {
        mdata = root;
    } else {
        ext_007B2D80(root, 0x3D3D, &mdata);
        if (mdata == nullptr) {
            ext_007B2CA0(&mdata, 0x3D3D);
            ext_007B2E50(*reinterpret_cast<void**>(scene), mdata);
        }
    }

    const uint8_t* m = reinterpret_cast<const uint8_t*>(mat);
    void* matChunk = nullptr;
    ext_007A9760(scene, reinterpret_cast<const char*>(m), &matChunk);
    if (matChunk != nullptr) {
        void* userData = nullptr;
        ext_007B2D80(matChunk, 0x8000, &userData);
        if (userData != nullptr) {
            ext_007B2F70(userData, &savedUserData);
        }
        ext_007B2D20(matChunk);
        *reinterpret_cast<uint32_t*>(matChunk) = 0xAFFF;
    } else {
        ext_007B2CA0(&matChunk, 0xAFFF);
        ext_007B2E50(mdata, matChunk);
    }

    ext_007A9920(scene);

    void* nameChunk = nullptr;
    char** nameData = reinterpret_cast<char**>(ext_007B3CB0(&nameChunk, 0xA000));
    *nameData = ext_007B2480(reinterpret_cast<const char*>(m));
    ext_007B2E50(matChunk, nameChunk);

    addColorChunk(matChunk, 0xA010, reinterpret_cast<const float*>(m + 0x14));
    addColorChunk(matChunk, 0xA020, reinterpret_cast<const float*>(m + 0x20));
    addColorChunk(matChunk, 0xA030, reinterpret_cast<const float*>(m + 0x2C));

    addPercentChunk(matChunk, 0xA040, *reinterpret_cast<const float*>(m + 0x38));
    addPercentChunk(matChunk, 0xA041, *reinterpret_cast<const float*>(m + 0x3C));
    addPercentChunk(matChunk, 0xA050, *reinterpret_cast<const float*>(m + 0x44));

    float selfIllum = *reinterpret_cast<const float*>(m + 0x48);
    float bias = (selfIllum > 0.0f) ? 0.5f : -0.5f;
    int16_t selfIllumVal = static_cast<int16_t>(static_cast<int32_t>(selfIllum * 100.0f + bias));
    if (selfIllumVal < 0) {
        selfIllumVal = static_cast<int16_t>(-selfIllumVal);
    }
    void* selfIllumChunk = nullptr;
    ext_007B2CA0(&selfIllumChunk, 0xA052);
    void* selfIllumSub = nullptr;
    *reinterpret_cast<int16_t*>(ext_007B3CB0(&selfIllumSub, 0x30)) = selfIllumVal;
    ext_007B2E50(selfIllumChunk, selfIllumSub);
    ext_007B2E50(matChunk, selfIllumChunk);

    if (selfIllum < 0.0f) {
        void* flagChunk = nullptr;
        ext_007B2CA0(&flagChunk, 0xA08A);
        ext_007B2E50(matChunk, flagChunk);
    }

    addPercentChunk(matChunk, 0xA053, *reinterpret_cast<const float*>(m + 0x40));

    void* shadingChunk = nullptr;
    *reinterpret_cast<uint16_t*>(ext_007B3CB0(&shadingChunk, 0xA100)) =
        *reinterpret_cast<const uint16_t*>(m + 0x54);
    ext_007B2E50(matChunk, shadingChunk);

    addPercentChunk(matChunk, 0xA084, *reinterpret_cast<const float*>(m + 0x4C));

    if (m[0x5A] != 0) {
        void* flagChunk = nullptr;
        ext_007B2CA0(&flagChunk, 0xA081);
        ext_007B2E50(matChunk, flagChunk);
    }

    void* wireChunk = nullptr;
    *reinterpret_cast<uint32_t*>(ext_007B3CB0(&wireChunk, 0xA087)) =
        *reinterpret_cast<const uint32_t*>(m + 0x50);
    ext_007B2E50(matChunk, wireChunk);

    struct FlagEntry {
        uint32_t offset;
        uint32_t chunkId;
    };
    static constexpr FlagEntry kFlagEntries[] = {
        {0x58, 0xA250},
        {0x59, 0xA240},
        {0x5B, 0xA080},
        {0x5C, 0xA083},
        {0x5D, 0xA085},
        {0x5E, 0xA08E},
        {0x5F, 0xA088},
        {0x60, 0xA08C},
    };
    for (const auto& entry : kFlagEntries) {
        if (m[entry.offset] != 0) {
            void* flagChunk = nullptr;
            ext_007B2CA0(&flagChunk, entry.chunkId);
            ext_007B2E50(matChunk, flagChunk);
        }
    }

    addTextureMap(matChunk, m, 0x064, 0xA200, 0xA320);
    addTextureMap(matChunk, m, 0x0E8, 0xA33E, 0xA32A);
    addTextureMap(matChunk, m, 0x16C, 0xA33A, 0xA321);
    addTextureMap(matChunk, m, 0x1F0, 0xA340, 0xA32C);
    addTextureMap(matChunk, m, 0x274, 0xA210, 0xA322);
    addTextureMap(matChunk, m, 0x2F8, 0xA342, 0xA32E);

    if (m[0x37C] != 0) {
        void* bumpChunk = nullptr;
        ext_007B2CA0(&bumpChunk, 0xA230);
        ext_007A3A00(bumpChunk, reinterpret_cast<const char*>(m + 0x37C));
        void* pctChunk = nullptr;
        *reinterpret_cast<int16_t*>(ext_007B3CB0(&pctChunk, 0xA252)) =
            static_cast<int16_t>(static_cast<int32_t>(*reinterpret_cast<const float*>(m + 0x38C) * 100.0f));
        ext_007B2E50(bumpChunk, pctChunk);
        ext_007B2E50(matChunk, bumpChunk);

        uint32_t maskSize = *reinterpret_cast<const uint32_t*>(m + 0x3F8);
        const void* maskData = *reinterpret_cast<void* const*>(m + 0x3FC);
        if (maskData != nullptr && maskSize > 0) {
            void* maskChunk = nullptr;
            uint8_t* maskHdr = reinterpret_cast<uint8_t*>(ext_007B3CB0(&maskChunk, 0xA324));
            *reinterpret_cast<uint32_t*>(maskHdr) = maskSize;
            void* dst = mem_00925208(maskSize);
            *reinterpret_cast<void**>(maskHdr + 4) = dst;
            std::memcpy(dst, maskData, maskSize);
            ext_007B2E50(matChunk, maskChunk);
        }
    }

    addTextureMap(matChunk, m, 0x400, 0xA344, 0xA330);
    addTextureMap(matChunk, m, 0x484, 0xA204, 0xA325);
    addTextureMap(matChunk, m, 0x508, 0xA348, 0xA32E);
    addTextureMap(matChunk, m, 0x58C, 0xA33C, 0xA326);
    addTextureMap(matChunk, m, 0x610, 0xA346, 0xA334);
    addTextureMap(matChunk, m, 0x694, 0xA33D, 0xA328);
    addTextureMap(matChunk, m, 0x718, 0xA34A, 0xA336);

    if (m[0x79C] != 0 || m[0x820] != 0) {
        void* reflChunk = nullptr;
        ext_007B2CA0(&reflChunk, 0xA220);

        void* pctChunk = nullptr;
        *reinterpret_cast<int16_t*>(ext_007B3CB0(&pctChunk, 0x30)) =
            static_cast<int16_t>(static_cast<int32_t>(*reinterpret_cast<const float*>(m + 0x7AC) * 100.0f));
        ext_007B2E50(reflChunk, pctChunk);

        void* reflNameChunk = nullptr;
        *reinterpret_cast<char**>(ext_007B3CB0(&reflNameChunk, 0xA300)) =
            ext_007B2480(reinterpret_cast<const char*>(m + 0x79C));
        ext_007B2E50(reflChunk, reflNameChunk);

        ext_007B2E50(matChunk, reflChunk);
    }

    addTextureMap(matChunk, m, 0x830, 0xA34C, 0xA338);

    if (m[0x820] != 0) {
        void* autoChunk = nullptr;
        uint8_t* autoData = reinterpret_cast<uint8_t*>(ext_007B3CB0(&autoChunk, 0xA310));
        *reinterpret_cast<uint16_t*>(autoData + 2) = 1;
        if (m[0x824] != 0) {
            *reinterpret_cast<uint16_t*>(autoData + 2) = static_cast<uint16_t>(mem_00997CF4 | 1);
        }
        if (m[0x825] != 0) {
            *reinterpret_cast<uint16_t*>(autoData + 2) |= mem_00997CF6;
        }
        *reinterpret_cast<uint32_t*>(autoData + 4) = *reinterpret_cast<const uint32_t*>(m + 0x828);
        *reinterpret_cast<uint32_t*>(autoData + 8) = *reinterpret_cast<const uint32_t*>(m + 0x82C);
        ext_007B2E50(matChunk, autoChunk);
    }
}
} // namespace lift_007A4C40

// [0x007A2580]
namespace lift_007A2580 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* ext_007A9C80(void* self, uint32_t index, uint32_t type); // Find3dsObjectByType
extern void ext_007A2620(void* node, void* dst); // parse3dsKeyframerNode
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name get3dsKeyframerNode_007A2580
// @summary Validates a 3DS chunk handle (tag 0x4D4D or 0xC23D), looks up the N-th 0xB002 keyframer node, and parses it into dst.
// @field Chunk3DS +0x00 uint32_t tag
void fn_007A2580(uint32_t* p, uint32_t index, void* dst) {
    if (p == nullptr || dst == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*p == 0) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t* chunk = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*p));
    uint32_t tag = *chunk;
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node = ext_007A9C80(p, index, 0xB002);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    if (node != nullptr) {
        ext_007A2620(node, dst);
    }
}
} // namespace lift_007A2580

// [0x007A4BE0]
namespace lift_007A4BE0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* ext_007A9880(uint32_t* p, uint32_t index); // get3dsMaterialChunkByIndex_007A9880
extern void ext_007A3E40(void* chunk, void* dst); // parse3dsMaterialChunk
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name get3dsMaterialByIndex_007A4BE0
// @summary Looks up a 3DS material chunk by index and parses it into dst.
void fn_007A4BE0(uint32_t* p, uint32_t index, void* dst) {
    if (dst == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* chunk = ext_007A9880(p, index);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    if (chunk != nullptr) {
        ext_007A3E40(chunk, dst);
    }
}
} // namespace lift_007A4BE0

// [0x007A7400]
namespace lift_007A7400 {
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9360(void* self); // Scene3ds::LoadObjects
extern void ext_007B2D80(void* node, uint32_t key, void** out); // searchKeyTree
extern void ext_007A7530(void* srcChunk, void** pOutMesh); // parse3dsMeshObject

// @name Scene3ds::getMeshByIndex
// @class Scene3ds
// @summary Validates a 3DS scene, loads its objects, and parses the Nth mesh (0x4100) chunk into pOutMesh.
// @field Scene3ds +0x00 void* rootChunk
// @field Scene3ds +0x08 void* objectArray
void __cdecl fn_007A7400(void* self, uint32_t index, void** pOutMesh) {
    if (!self || !pOutMesh) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void** p_root = reinterpret_cast<void**>(self);
    if (*p_root == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t tag = *reinterpret_cast<uint32_t*>(*p_root);
    if (tag != 0x4D4D && tag != 0xC23D) {
        ext_007AA510(6);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007A9360(self);

    uint8_t* objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
    uint32_t count = *reinterpret_cast<uint32_t*>(objArray);
    if (count == 0) {
        return;
    }

    uint32_t matchIndex = 0xFFFFFFFFu;
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(objArray + 0x4);
        void* objChunk = *reinterpret_cast<void**>(entries + 8 * i + 0x4);

        void* meshNode = nullptr;
        ext_007B2D80(objChunk, 0x4100, &meshNode);
        if (meshNode != nullptr) {
            ++matchIndex;
            if (matchIndex == index) {
                uint8_t* curObjArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
                uint8_t* curEntries = *reinterpret_cast<uint8_t**>(curObjArray + 0x4);
                void* targetChunk = *reinterpret_cast<void**>(curEntries + 8 * i + 0x4);
                ext_007A7530(targetChunk, pOutMesh);
                return;
            }
        }

        objArray = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(self) + 0x8);
        count = *reinterpret_cast<uint32_t*>(objArray);
    }
}
} // namespace lift_007A7400

// [0x007ABB30]
namespace lift_007ABB30 {
// @name computeMaxSquaredError
// @class CurveFitter
// @summary Finds the maximum squared error between evaluated curve values and target values over an index range [start, end), recording the index of the maximum.

extern const double mem_0092A278; // 0

extern void* __fastcall ext_006CA020(void* self, int n); // getEntryPtr
extern uint32_t* __fastcall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern float __fastcall ext_006C9E80(void* self); // getField_0x0
extern double __fastcall ext_006CD350(void* self, uint32_t a, uint32_t b, int* out_flag); // KeyframeTrack::EvaluateWithExtrapolation

extern double __stdcall fn_007ABB30(void* a1, void* a2, int start, int end, int* out_idx) {
    if (start >= end) {
        return mem_0092A278;
    }

    double max_sq_err = 0.0;
    int tmp_flag = 0;

    for (int i = start; i < end; ++i) {
        void* entry = ext_006CA020(a1, i);
        uint32_t pair[2];
        ext_006C9F00(entry, pair);

        void* entry2 = ext_006CA020(a1, i);
        double target = static_cast<double>(ext_006C9E80(entry2));

        double evaluated = ext_006CD350(a2, pair[0], pair[1], &tmp_flag);
        double diff = evaluated - target;
        double sq_err = diff * diff;

        if (sq_err > max_sq_err) {
            max_sq_err = sq_err;
            *out_idx = i;
        }
    }

    return max_sq_err;
}
} // namespace lift_007ABB30

// [0x007AE420]
namespace lift_007AE420 {
// @name EulerCurveFilter::ResampleCurves_007AE420
// @class EulerCurveFilter
// @summary Resamples an array of curve objects across their shared timestamp range using cloned copies.
// @field Unknown +0x20 void* field_0x20

extern void __thiscall ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void __thiscall ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern void* __fastcall ext_006CE800(void* self, void* edx, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // cloneState_006CE800
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __fastcall ext_00785440(void* self); // getSubobject_0x10
extern void* __fastcall ext_006DBE10(void* self, uint32_t edx, void* arg); // KeyframeTrack::subInt64IntoArg_006DBE10
extern void* __fastcall ext_00785470(void* self); // getSubobject_0x18
extern double __fastcall ext_006CAEF0(void* self, uint32_t edx, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern int32_t __thiscall ext_006CAA90(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // EulerCurveFilter::FindOrInsertTimestamp_006CAA90
extern float __thiscall ext_006CD350(void* self, uint32_t a0, uint32_t a1, int32_t* outIndex); // KeyframeTrack::EvaluateWithExtrapolation
extern void __fastcall ext_00789BA0(void* self, int32_t edx_unused, int32_t value); // setField_0x0
extern void __fastcall ext_006DBDF0(void* self, uint32_t edx, void* dst); // KeyframeTrack::AddInt64ToOutParam
extern uint32_t __thiscall ext_006CA520(void* self); // KeyframeTrack::resetCountersAndEnable
extern void __thiscall ext_006D2250(void* self); // ResetAndFreeBuffer156
extern double (*mem_0092520C)(double); // 8.227082943e-307

extern uint8_t __thiscall fn_007AE420(void* self, void** items, int32_t count) {
    struct TempArray {
        int32_t count;
        int32_t capacity;
        int32_t f8;
        int32_t fC;
        void** data;
        void* f14;
    } arr{};

    ext_006D2130(&arr, 0x10, 4);
    arr.f14 = &arr.data;

    if (count < 2) {
        ext_006E7410(static_cast<uint8_t*>(self) + 0x20, 1, 0x00AB0BB0u);
        ext_006D2160(&arr);
        return 0;
    }

    int32_t maxCount = 0;
    int32_t idxArr1[20]{};
    int32_t idxArr2[20]{};

    for (int32_t i = 0; i < count; ++i) {
        idxArr1[i] = -1;
        idxArr2[i] = -1;
        int32_t c = ext_006CA6A0(items[i]);
        if (c > maxCount) {
            maxCount = ext_006CA6A0(items[i]);
        }
    }

    for (int32_t i = 0; i < count; ++i) {
        ext_006CA500(items[i], maxCount);
        void* cloned = ext_006CE800(items[i], nullptr, 1, 0x80000000u, 0xFFFFFFFFu, 0x7FFFFFFFu);
        ext_006D2170(&arr, arr.count, &cloned);
    }

    int64_t tStart = static_cast<int64_t>(0x8000000000000001ULL);
    int64_t* p10 = static_cast<int64_t*>(ext_00785440(self));
    if (*p10 != tStart) {
        int64_t one = 1;
        int64_t* pSub = static_cast<int64_t*>(ext_006DBE10(p10, 0, &one));
        tStart = *pSub;
    }

    int64_t* p18 = static_cast<int64_t*>(ext_00785470(self));
    int64_t tEnd = *p18;
    int64_t tCur = tStart;

    while (tCur < tEnd) {
        int64_t tMin = 0x7FFFFFFFFFFFFFFFLL;
        for (int32_t i = 0; i < count; ++i) {
            if (ext_006CA6A0(items[i]) == 0) {
                continue;
            }

            int32_t entryIdx = 0;
            if (tCur != static_cast<int64_t>(0x8000000000000001ULL)) {
                double d = ext_006CAEF0(items[i], 0, tCur, &idxArr1[i]);
                double ceilVal = mem_0092520C(d);
                double maxIdx = static_cast<double>(ext_006CA6A0(items[i])) - 1.0;
                double clamped = (maxIdx < ceilVal) ? maxIdx : ceilVal;
                entryIdx = static_cast<int32_t>(clamped);
            }

            void* entry = ext_006CA020(items[i], entryIdx);
            uint32_t pair[2]{};
            ext_006C9F00(entry, pair);
            int64_t ts = static_cast<int64_t>(static_cast<uint64_t>(pair[0]) | (static_cast<uint64_t>(pair[1]) << 32));
            if (ts > tCur && ts < tMin) {
                tMin = ts;
            }
        }

        if (tMin == 0x7FFFFFFFFFFFFFFFLL || tMin > tEnd) {
            break;
        }

        tCur = tMin;
        for (int32_t i = 0; i < count; ++i) {
            int32_t foundIdx = ext_006CAA90(items[i], static_cast<uint32_t>(tCur), static_cast<uint32_t>(static_cast<uint64_t>(tCur) >> 32), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&idxArr1[i])));
            float val = ext_006CD350(arr.data[i], static_cast<uint32_t>(tCur), static_cast<uint32_t>(static_cast<uint64_t>(tCur) >> 32), &idxArr2[i]);
            void* entry = ext_006CA020(items[i], foundIdx);
            ext_00789BA0(entry, 0, std::bit_cast<int32_t>(val));
        }

        int64_t one = 1;
        ext_006DBDF0(&tCur, 0, &one);
        tCur = one;
    }

    for (int32_t i = 0; i < count; ++i) {
        ext_006CA520(items[i]);
    }

    int32_t n = arr.count;
    while (n > 0) {
        --n;
        void* obj = arr.data[n];
        if (obj) {
            auto vtable = *reinterpret_cast<void(__thiscall***)(void*, int32_t)>(obj);
            vtable[0](obj, 1);
        }
    }

    ext_006D2250(&arr);
    ext_006D2160(&arr);
    return 1;
}
} // namespace lift_007AE420

// [0x007AB920]
namespace lift_007AB920 {
// @name CurveFitter::subdivideAndFit
// @class CurveFitter
// @summary Recursively subdivides a curve segment at the point of maximum squared error until within tolerance.
// @field CurveFitter +0x00 void** vtable
// @field CurveFitter +0x78 double tolerance
// @field CurveFitter +0x80 int32_t depth

double __stdcall ext_007ABB30(void* a1, void* a2, int32_t start, int32_t end, int32_t* out_idx);
void* __thiscall ext_006CA020(void* self, int32_t n);
uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out);
int32_t __thiscall ext_006CADF0(void* self, uint32_t a0, uint32_t a1);
double __thiscall ext_006CBF00(void* self, int32_t idx);
double __thiscall ext_006CB190(void* self, int32_t idx);
float __thiscall ext_006C9DC0(void* self, int32_t idx);
float __thiscall ext_006C9E80(void* self);
void __thiscall ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, float a3, int32_t a4, uint32_t a5, float a6, float a7, uint32_t a8, float a9, float a10, float a11, float a12);
void __thiscall ext_006C9DF0(void* self, int32_t index, float value);
uint32_t* __thiscall ext_0055DA20(uint32_t* self, uint32_t a, uint32_t b);

extern uint8_t __thiscall fn_007AB920(void* self, void* a1, void* a2, int32_t start, int32_t end) {
    int32_t max_idx = 0;
    double max_err = ext_007ABB30(a1, a2, start, end, &max_idx);
    double tol = lift_field<double>(self, 0x78);
    if (max_err <= tol * tol) {
        return 0;
    }

    lift_field<int32_t>(self, 0x80) += 1;

    void* src_entry = ext_006CA020(a1, max_idx);
    uint32_t pair1[2];
    uint32_t* p1 = ext_006C9F00(src_entry, pair1);
    int32_t inserted_idx = ext_006CADF0(a2, p1[0], p1[1]);

    void* k_prev = ext_006CA020(a2, inserted_idx - 1);
    void* k_curr = ext_006CA020(a2, inserted_idx);

    double t_out = ext_006CBF00(a1, max_idx);
    double t_in = ext_006CB190(a1, max_idx);
    uint32_t flags = (t_out == t_in) ? 0x400u : 0xc00u;

    float v1 = ext_006C9DC0(k_prev, 1);
    float v0 = ext_006C9E80(src_entry);
    uint32_t pair2[2];
    uint32_t* p2 = ext_006C9F00(src_entry, pair2);
    const float one_third = 1.0f / 3.0f;
    ext_006C9AB0(k_curr, p2[0], p2[1], v0, 8, flags, static_cast<float>(t_out), v1, 0, one_third, one_third, 0.0f, 0.0f);
    ext_006C9DF0(k_prev, 1, static_cast<float>(t_in));

    struct DwordPair { uint32_t lo, hi; };
    using VtableFn = void(__thiscall*)(void*, DwordPair, DwordPair);

    auto notify_subdivision = [&](int32_t a, int32_t b) {
        if (lift_field<int32_t>(self, 0x80) < 10) {
            DwordPair p_a{}, p_b{};
            int64_t a64 = static_cast<int64_t>(a);
            int64_t b64 = static_cast<int64_t>(b);
            ext_0055DA20(&p_a.lo, static_cast<uint32_t>(a64), static_cast<uint32_t>(a64 >> 32));
            ext_0055DA20(&p_b.lo, static_cast<uint32_t>(b64), static_cast<uint32_t>(b64 >> 32));
            void** vtable = lift_field<void**>(self, 0x00);
            reinterpret_cast<VtableFn>(vtable[8])(self, p_a, p_b);
        }
    };

    if (max_idx - start > 1) {
        fn_007AB920(self, a1, a2, start, max_idx);
        notify_subdivision(start, max_idx);
    }

    if (end - max_idx > 1) {
        fn_007AB920(self, a1, a2, max_idx, end);
        notify_subdivision(max_idx, end);
    }

    lift_field<int32_t>(self, 0x80) -= 1;
    return 1;
}
} // namespace lift_007AB920

// [0x007AE830]
namespace lift_007AE830 {
// @name KeyframeTrack::spliceRange
// @class KeyframeTrack
// @summary Splices track b over track a by timestamp range into dst, trimming/splitting boundary Bezier segments.

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern double __thiscall ext_006CAEF0(void* self, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern void __fastcall ext_006CA2F0(void* self); // KeyframeTrack::clear
extern void __thiscall ext_006CA500(void* self, int32_t n); // disableAndReserveElems_006CA500
extern void __thiscall ext_006C9BF0(void* self, void* src); // copyFieldsSkip1
extern uint32_t __thiscall ext_006C9C30(void* self); // getLowNibbleFlags10
extern uint32_t __thiscall ext_006C9CD0(void* self); // GetFlagsMask0F00
extern double __thiscall ext_006CDDB0(void* self, int64_t ts, int32_t flag); // KeyframeTrack::EvaluateDerivative
extern void __thiscall ext_006C9DF0(void* self, int32_t index, float value); // call_thunk_MSVCR80__ftol
extern double __thiscall ext_006CDB40(void* self, int64_t ts, int32_t flag); // KeyframeTrack::EvaluateDerivative
extern void __thiscall ext_006C9C40(void* self, uint32_t arg); // KeyframeTrack::applyModeBits10
extern void __thiscall ext_006C9D00(void* self, uint32_t arg); // KeyframeTrack::SetBits0F00
extern float __thiscall ext_006C9DC0(void* self, int32_t idx); // GetScaledOrRawValue
extern uint32_t __thiscall ext_006CA540(void* self, uint32_t value); // setValueAndEnable
extern void __thiscall ext_006CE720(void* self, void* src, uint32_t flag); // KeyframeTrack::copyStateFrom_006CE720

extern double (__cdecl *mem_0092520C)(double); // 8.227082943e-307
extern double (__cdecl *mem_009251DC)(double); // 8.226186612e-307

extern void __cdecl fn_007AE830(void* a, void* b, void* dst) {
    int32_t countA = ext_006CA6A0(a);
    int32_t countB = ext_006CA6A0(b);

    if (countA <= 0) {
        if (countB > 0) {
            ext_006CE720(dst, b, 1);
        }
        return;
    }
    if (countB <= 0) {
        ext_006CE720(dst, a, 1);
        return;
    }

    int64_t a_first = 0;
    int64_t a_last = 0;
    int64_t b_first = 0;
    int64_t b_last = 0;

    ext_006C9F00(ext_006CA020(a, 0), reinterpret_cast<uint32_t*>(&a_first));
    ext_006C9F00(ext_006CA020(a, countA - 1), reinterpret_cast<uint32_t*>(&a_last));
    ext_006C9F00(ext_006CA020(b, 0), reinterpret_cast<uint32_t*>(&b_first));
    ext_006C9F00(ext_006CA020(b, countB - 1), reinterpret_cast<uint32_t*>(&b_last));

    if (b_first <= a_first && b_last >= a_last) {
        ext_006CE720(dst, b, 1);
        return;
    }

    int32_t idx0 = static_cast<int32_t>(mem_0092520C(ext_006CAEF0(a, b_first, nullptr)));
    int32_t idx1 = static_cast<int32_t>(mem_009251DC(ext_006CAEF0(a, b_last, nullptr)));
    int32_t total = countA + (idx0 - idx1) + countB - 1;

    ext_006CA2F0(dst);
    ext_006CA500(dst, total);

    int32_t dstIdx = 0;
    for (int32_t i = 0; i < idx0; ++i, ++dstIdx) {
        ext_006C9BF0(ext_006CA020(dst, dstIdx), ext_006CA020(a, i));
    }
    int32_t lastA_beforeB = dstIdx - 1;

    for (int32_t i = 0; i < countB; ++i, ++dstIdx) {
        ext_006C9BF0(ext_006CA020(dst, dstIdx), ext_006CA020(b, i));
    }
    int32_t lastB_inDst = dstIdx - 1;

    for (int32_t i = idx1 + 1; i < countA; ++i, ++dstIdx) {
        ext_006C9BF0(ext_006CA020(dst, dstIdx), ext_006CA020(a, i));
    }

    int32_t prevA = idx0 - 1;
    if (prevA >= 0 && idx0 < countA) {
        void* entry = ext_006CA020(a, prevA);
        if (ext_006C9C30(entry) == 8) {
            uint32_t flags = ext_006C9CD0(entry);
            if (flags == 0x400 || flags == 0xC00) {
                double val = ext_006CDDB0(a, b_first, 0);
                ext_006C9DF0(ext_006CA020(dst, lastA_beforeB), 1, static_cast<float>(val));
            }
        }
    }

    if (idx1 >= 0 && idx1 < countA) {
        void* entry = ext_006CA020(a, idx1);
        if (ext_006C9C30(entry) == 8) {
            uint32_t flags = ext_006C9CD0(entry);
            if (flags == 0x400 || flags == 0xC00) {
                double val = ext_006CDB40(a, b_last, 0);
                void* dstEntry = ext_006CA020(dst, lastB_inDst);
                ext_006C9C40(dstEntry, 8);
                ext_006C9D00(dstEntry, 0xC00);
                ext_006C9DF0(dstEntry, 0, static_cast<float>(val));
                float v1 = ext_006C9DC0(ext_006CA020(a, idx1), 1);
                ext_006C9DF0(dstEntry, 1, v1);
            }
        }
    }

    ext_006CA540(dst, static_cast<uint32_t>(total));
}
} // namespace lift_007AE830

// [0x007AB760]
namespace lift_007AB760 {
extern double __thiscall ext_006CAEF0(void* self, int64_t target, int32_t* outIndex); // FindTimestampIndex
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern int32_t __thiscall ext_006CADF0(void* self, uint32_t a0, uint32_t a1, uint32_t a2); // CurveFitter::initAndInsert_006CADF0
extern double __thiscall ext_006CB190(void* self, int32_t idx); // KeyframeTrack::ComputeIncomingTangent
extern double __thiscall ext_006CBF00(void* self, int32_t idx); // KeyframeTrack::ComputeTangent
extern float __thiscall ext_006C9E80(void* self); // getField_0x0
extern void __thiscall ext_006C9AB0(void* self, uint32_t a1, uint32_t a2, float a3, uint32_t a4, uint32_t a5, float a6, float a7, uint32_t a8, float a9, float a10, uint32_t a11, uint32_t a12); // initParams
extern uint8_t __thiscall ext_007AB920(void* self, void* srcTrack, void* dstTrack, int32_t start, int32_t end); // CurveFitter::subdivideAndFit

// @name CurveFitter::fitRange
// @class CurveFitter
// @summary Initializes start and end keyframes in the destination track and recursively subdivides the curve range.
// @field CurveFitter +0x80 uint32_t field_0x80
extern uint8_t __thiscall fn_007AB760(void* self, void* srcTrack, void* dstTrack, int64_t startTime, int64_t endTime) {
    lift_field<uint32_t>(self, 0x80) = 0;

    int32_t startIdx = static_cast<int32_t>(std::floor(ext_006CAEF0(srcTrack, startTime, nullptr)));
    int32_t endIdx = static_cast<int32_t>(std::ceil(ext_006CAEF0(srcTrack, endTime, nullptr)));

    uint32_t startPair[2];
    ext_006C9F00(ext_006CA020(srcTrack, startIdx), startPair);

    uint32_t endPair[2];
    ext_006C9F00(ext_006CA020(srcTrack, endIdx), endPair);

    int32_t dstStartIdx = ext_006CADF0(dstTrack, startPair[0], startPair[1], 0);
    void* dstStartEntry = ext_006CA020(dstTrack, dstStartIdx);
    float startInTangent = static_cast<float>(ext_006CB190(srcTrack, endIdx));
    float startOutTangent = static_cast<float>(ext_006CBF00(srcTrack, startIdx));
    float startVal = ext_006C9E80(ext_006CA020(srcTrack, startIdx));
    ext_006C9AB0(dstStartEntry, startPair[0], startPair[1], startVal, 0x8, 0x400, startOutTangent, startInTangent, 0, 1.0f / 3.0f, 1.0f / 3.0f, 0, 0);

    int32_t dstEndIdx = ext_006CADF0(dstTrack, endPair[0], endPair[1], 0);
    void* dstEndEntry = ext_006CA020(dstTrack, dstEndIdx);
    float endVal = ext_006C9E80(ext_006CA020(srcTrack, endIdx));
    ext_006C9AB0(dstEndEntry, endPair[0], endPair[1], endVal, 0x8, 0x100, 0.0f, 0.0f, 0, 1.0f / 3.0f, 1.0f / 3.0f, 0, 0);

    ext_007AB920(self, srcTrack, dstTrack, startIdx, endIdx);
    return 1;
}
} // namespace lift_007AB760

// [0x007AB450]
namespace lift_007AB450 {
extern uint8_t __thiscall ext_007857A0(void* self, const uint32_t* values, int32_t count); // callVirtualSlot4OverArray
extern void* __thiscall ext_007AE190(void* self); // EulerCurveFilter::initDefaults_007AE190
extern void __thiscall ext_00785450(void* self, const void* arg); // setPairAt10
extern void __thiscall ext_00785480(void* self, const void* arg); // setPairAt18
extern uint8_t __thiscall ext_007AE420(void* self, const uint32_t* items, int32_t count); // EulerCurveFilter::ResampleCurves_007AE420
extern void __fastcall ext_007AE1F0(void* self); // destructor

extern int32_t __fastcall ext_006CA6A0(void* self); // getField_0x24
extern void* __thiscall ext_006E7410(void* self, uint32_t arg1, uint32_t arg2); // assignStringByIndexAndForward_006E7410
extern void* __thiscall ext_006CA020(void* self, int32_t n); // getEntryPtr
extern uint32_t* __thiscall ext_006C9F00(void* self, uint32_t* out); // GetField0x08Pair
extern double __fastcall ext_006DADE0(void* self); // DivideQwordByConstant
extern void* __fastcall ext_006CA140(void* self); // ctor_006CA140
extern void __fastcall ext_006CE720(void* self, void* edx, void* src, uint32_t flag); // KeyframeTrack::copyStateFrom_006CE720
extern uint8_t __thiscall ext_007AB760(void* self, void* arg1, void* arg2, int64_t min_ts, int64_t max_ts); // CurveFitter::fitRange
extern void __cdecl ext_007AE830(void* a, void* b, void* dst); // KeyframeTrack::spliceRange
extern void __thiscall ext_006CA250(void* self); // destroy_006CA250

extern double mem_0092A278; // 0

// @name resampleCurvesWithTempFlag
// @summary Temporarily clears flag at +0x84, calls ext_007857A0, and if the flag was set and count > 1, resamples curves using a temporary object.
// @field Unknown +0x10 uint8_t[8] field_0x10
// @field Unknown +0x18 uint8_t[8] field_0x18
// @field Unknown +0x84 uint8_t field_0x84
extern uint8_t __thiscall fn_007AB450(void* self, const uint32_t* values, int32_t count) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t saved_flag = *reinterpret_cast<uint8_t*>(base + 0x84);
    *reinterpret_cast<uint8_t*>(base + 0x84) = 0;

    uint8_t result = ext_007857A0(self, values, count);

    if (saved_flag != 0 && count > 1) {
        alignas(8) uint8_t temp_obj[0x80];
        ext_007AE190(temp_obj);
        ext_00785450(temp_obj, base + 0x10);
        ext_00785480(temp_obj, base + 0x18);
        ext_007AE420(temp_obj, values, count);
        *reinterpret_cast<uint8_t*>(base + 0x84) = saved_flag;
        ext_007AE1F0(temp_obj);
    }

    return result;
}

extern uint8_t __thiscall fn_007AB510(void* self, void* track) {
    uint8_t* base = static_cast<uint8_t*>(self);
    int32_t count = ext_006CA6A0(track);
    if (count < 2) {
        ext_006E7410(base + 0x20, 1, 0xab080c);
        return 0;
    }

    uint32_t buf[2];
    void* entry0 = ext_006CA020(track, 0);
    int64_t ts0 = *reinterpret_cast<int64_t*>(ext_006C9F00(entry0, buf));
    int64_t self_start = *reinterpret_cast<int64_t*>(base + 0x10);
    int64_t min_ts = (self_start > ts0) ? self_start : ts0;

    void* entry_last = ext_006CA020(track, count - 1);
    int64_t ts_last = *reinterpret_cast<int64_t*>(ext_006C9F00(entry_last, buf));
    int64_t self_end = *reinterpret_cast<int64_t*>(base + 0x18);
    int64_t max_ts = (self_end < ts_last) ? self_end : ts_last;

    double d_max = ext_006DADE0(&max_ts);
    double d_min = ext_006DADE0(&min_ts);
    if (d_max - d_min <= mem_0092A278) {
        ext_006E7410(base + 0x20, 1, 0xab07cc);
        return 0;
    }

    alignas(8) uint8_t obj1[0x98];
    ext_006CA140(obj1);
    ext_006CE720(obj1, nullptr, track, 0);
    uint8_t ok = ext_007AB760(self, track, obj1, min_ts, max_ts);
    if (ok != 0) {
        alignas(8) uint8_t obj2[0x98];
        ext_006CA140(obj2);
        ext_006CE720(obj2, nullptr, track, 1);
        ext_007AE830(obj2, obj1, track);
        ext_006CA250(obj2);
    }
    ext_006CA250(obj1);
    return ok;
}
} // namespace lift_007AB450

// [0x007AA8F0] sub_007AA8F0 (32 bytes)
namespace lift_007AA8F0 {
// @name Scene3dsImporter::SetIndexedDwordSlot194
// @class Scene3dsImporter
// @summary Auto-lifted identical-shape clone of 0x007AA970 (Scene3dsImporter::SetIndexedDwordSlot194).
void fn_007AA8F0(void* self, LONG index, DWORD value) {
    if (index > 0 && index < 0x12) {
        lift_field<DWORD>(self, 0xF0 + static_cast<ptrdiff_t>(index) * 4) = value;
    }
}
} // namespace lift_007AA8F0
