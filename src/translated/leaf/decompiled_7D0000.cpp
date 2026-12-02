// Translated C++20 unit: src/translated/leaf/decompiled_7D0000.cpp
#include "lift_compat.h"
#include <cfenv>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <vector>

// [0x007D8850]
namespace lift_007D8850 {
// @name forwardUint32
// @summary Single-argument forwarding wrapper; passes its one stack argument to sub_007D8420 and returns that result unchanged.

extern uint32_t ext_007D8420(uint32_t arg0); // registerWithParentObject

extern uint32_t sub_007D8850(uint32_t arg0) {
    return ext_007D8420(arg0);
}
} // namespace lift_007D8850

// [0x007D4800] sub_007D4800 (32 bytes)
namespace lift_007D4800 {
extern void ext_007D5950(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3); // formatAndLogMessage

// @name ConditionalForwardCall
// @class
// @summary If the object's +0x04 field is non-zero, forwards it with the +0x1c field and a constant to ext_007D5950.
// @field Object +0x04 uint32_t field_0x04
// @field Object +0x1c uint32_t field_0x1c
void fn_007D4800(void* self) {
    auto* base = static_cast<std::uint8_t*>(self);
    const std::uint32_t f04 = *reinterpret_cast<std::uint32_t*>(base + 0x04);
    if (f04 == 0) {
        return;
    }
    const std::uint32_t f1c = *reinterpret_cast<std::uint32_t*>(base + 0x1c);
    ext_007D5950(f04, 0x0099DE84u, f1c, 0u);
}
} // namespace lift_007D4800

// [0x007DADA0] sub_007DADA0 (33 bytes)
namespace lift_007DADA0 {
extern void ext_007D5950(std::uint32_t a, std::uint32_t b, std::uint32_t c); // formatAndLogMessage

// @name forwardToInnerWithConstant
// @summary Reads the inner object pointer at +0x0C, loads its dword at +0xB0, forwards it with constant 0x0099E218 to ext_007D5950, and returns 0 (AX cleared).
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0xB0 uint32_t field_0xB0

// Load/store helpers keep the 32-bit guest address arithmetic explicit.
static inline std::uint32_t lift_load32(std::uint32_t addr) {
    return *reinterpret_cast<const std::uint32_t*>(static_cast<std::uintptr_t>(addr));
}

std::uint16_t fn_007DADA0(std::uint8_t* self) {
    const std::uint32_t inner = *reinterpret_cast<const std::uint32_t*>(self + 0x0C);
    const std::uint32_t value = lift_load32(inner + 0xB0);
    ext_007D5950(0u, value, 0x0099E218u);
    return 0;
}
} // namespace lift_007DADA0

// [0x007D5C80] sub_007D5C80 (34 bytes)
namespace lift_007D5C80 {
// Known callee 0x007D5A00: sub_007D5A00 (54 bytes)
extern void ext_007D5A00(uint32_t a, uint32_t b); // processListAndReleaseHead
// Function pointer stored in .data at 0x00AB28C8 (holds 0x007D4780)
extern uint32_t mem_00AB28C8;

// @name Unknown (no member access; pointer arithmetic only)::invokeCallbackAtOffset6C
// @class Unknown (no member access; pointer arithmetic only)
// @summary Calls ext_007D5A00(arg0, arg1), then calls the function pointer at mem_00AB28C8 with (arg0 + 0x6C, arg1).
void fn_007D5C80(uint32_t arg0, uint32_t arg1) {
    ext_007D5A00(arg0, arg1);
    using Fn = void (*)(uint32_t, uint32_t);
    Fn target = reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00AB28C8));
    target(arg0 + 0x6C, arg1);
}
} // namespace lift_007D5C80

// [0x007DC8C0] sub_007DC8C0 (37 bytes)
namespace lift_007DC8C0 {
// @name SearchKeyedTable16
// @class <none>
// @summary Scans a 12-byte-stride table of 16-bit keys (terminated by 0x24) from `p`
//          and returns the first entry whose key matches `key`, or the terminator entry.
// @field <none>
uint8_t* fn_007DC8C0(uint8_t* p, int32_t key) {
    uint16_t k = *reinterpret_cast<uint16_t*>(p);
    if (k == 0x24) {
        return p;
    }
    for (;;) {
        if (static_cast<int32_t>(static_cast<int16_t>(k)) == key) {
            return p;
        }
        p += 12;
        k = *reinterpret_cast<uint16_t*>(p);
        if (k == 0x24) {
            return p;
        }
    }
}
} // namespace lift_007DC8C0

// [0x007DEC80] sub_007DEC80 (39 bytes)
namespace lift_007DEC80 {
// @name forwardSingleArg
// @class // @summary If the object's +0x04 field is non-zero, forwards it with the +0x1c field and a constant to ext_007D5950.
// @summary Initializes a 0x16-byte record at eax from the record at ecx, copying two dwords, a float and a word argument, and setting two self-referencing pointers.
// @field Unknown +0x00 uint32_t ptrToSrcPlus8
// @field Unknown +0x04 uint32_t ptrToSrcPlus14
// @field Unknown +0x08 float    floatArg
// @field Unknown +0x0C uint32_t srcField4
// @field Unknown +0x10 uint32_t srcField0
// @field Unknown +0x14 uint16_t wordArg
// @field Unknown (source ecx) +0x00 uint32_t srcField0
// @field Unknown (source ecx) +0x04 uint32_t srcField4
void fn_007DEC80(void* eax, void* ecx, uint16_t dx, float f) {
    uint8_t* out = static_cast<uint8_t*>(eax);
    uint8_t* src = static_cast<uint8_t*>(ecx);

    // Captured stack arguments: dx = [esp+4] (word), f = [esp+8] (float).
    lift_field<uint16_t>(out, 0x14) = dx;
    lift_field<float>(out, 0x08) = f;

    // Pointers into the source record (32-bit addresses).
    lift_field<uint32_t>(out, 0x00) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src) + 0x08);
    lift_field<uint32_t>(out, 0x04) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src) + 0x14);

    // Copy dwords from source.
    lift_field<uint32_t>(out, 0x10) = lift_field<uint32_t>(src, 0x00);
    lift_field<uint32_t>(out, 0x0C) = lift_field<uint32_t>(src, 0x04);
}
} // namespace lift_007DEC80

// [0x007DFD80]
namespace lift_007DFD80 {
// @name initAllocatedArray
// @summary Allocates a buffer of 4-byte elements using the provided allocator and initializes a 12-byte array header.
// @field ArrayHeader +0x00 uint32_t data
// @field ArrayHeader +0x04 uint32_t count
// @field ArrayHeader +0x08 uint32_t field_0x08

void __cdecl sub_007DFD80(uint32_t* out_header, uint32_t count, uint32_t* allocator_ptr) {
    using AllocFn = uint32_t(__cdecl*)(uint32_t);
    auto alloc_fn = reinterpret_cast<AllocFn>(static_cast<uintptr_t>(allocator_ptr[0]));
    uint32_t buffer = alloc_fn(count * 4u);
    out_header[1] = count;
    out_header[0] = buffer;
    out_header[2] = 0u;
}
} // namespace lift_007DFD80

// [0x007DD130]
namespace lift_007DD130 {

// @name UnknownClass_isIndexedEntryFlagSet
// @class ContactGroupProcessor
// @summary Returns bit 0 of the flags of the table entry at index when index is in range and the entry's stored id equals index; otherwise returns false.
// @field UnknownClass +0x0C int32_t count
// @field UnknownClass +0x10 uint8_t* entries
// @field UnknownEntry +0x08 int32_t id
// @field UnknownEntry +0x10 uint32_t flags
bool fn_007DD130(void* self, int32_t index) {
    if (index < 0 || index >= lift_field<int32_t>(self, 0x0C)) {
        return false;
    }

    uint8_t* entries = lift_field<uint8_t*>(self, 0x10);
    uint8_t* entry = entries + static_cast<ptrdiff_t>(index) * 0x9C;

    if (lift_field<int32_t>(entry, 0x08) != index) {
        return false;
    }

    return (lift_field<uint32_t>(entry, 0x10) & 1u) != 0;
}

} // namespace lift_007DD130

// [0x007D5B30] sub_007D5B30 (45 bytes)
namespace lift_007D5B30 {
// @name dispatchThroughKindTable
// @summary Reads a kind byte from arg1's object, indexes a 40-byte-stride dispatch table, and forwards (arg1, arg2, arg3) to the selected handler.
// @field Unknown +0x00 void* field_0x00 (arg1 -> object pointer)
// @field Unknown +0x00 uint32_t field_0x00 (object kind word; low byte used as index)
// @field Unknown +0x0C void* field_0x0C (sub-object pointer)
// @field Unknown +0x20 void* field_0x20 (dispatch table base, via sub-object)
// @field Unknown +0x0C void* handler (handler pointer at table[kind*40 + 0x0C])
uint32_t fn_007D5B30(void* arg1, void* arg2, void* arg3) {
    using Handler = uint32_t (__cdecl*)(void*, void*, void*);

    void* obj = lift_field<void*>(arg1, 0x00);
    uint32_t kind = lift_field<uint32_t>(obj, 0x00) & 0xFFu;
    void* sub = lift_field<void*>(obj, 0x0C);
    void* table = lift_field<void*>(sub, 0x20);
    Handler handler = lift_field<Handler>(table, static_cast<ptrdiff_t>(kind) * 40 + 0x0C);
    return handler(arg1, arg2, arg3);
}
} // namespace lift_007D5B30

// [0x007D47D0] sub_007D47D0 (46 bytes)
namespace lift_007D47D0 {
// @name initTypeTag2Record
// @summary Initializes a 0x20-byte record: sets type tag to 2, clears +0x04, and stores four caller-supplied DWORDs (cdecl, caller cleans up).
// @field <unknown> +0x00 DWORD typeTag
// @field <unknown> +0x04 DWORD reserved
// @field <unknown> +0x08 DWORD arg3Value
// @field <unknown> +0x0C DWORD arg2Value
// @field <unknown> +0x10 DWORD arg4Value
// @field <unknown> +0x1C DWORD arg5Value
void fn_007D47D0(void* self, DWORD arg2, DWORD arg3, DWORD arg4, DWORD arg5) {
    lift_field<DWORD>(self, 0x00) = 2;
    lift_field<DWORD>(self, 0x04) = 0;
    lift_field<DWORD>(self, 0x08) = arg3;
    lift_field<DWORD>(self, 0x0C) = arg2;
    lift_field<DWORD>(self, 0x10) = arg4;
    lift_field<DWORD>(self, 0x1C) = arg5;
}
} // namespace lift_007D47D0

// [0x007D8860]
namespace lift_007D8860 {
// Callees (lifted elsewhere)
extern uint32_t ext_007D8700(uint32_t arg0); // identityUint32
extern uint32_t ext_007C9260(void* self); // getField9CBit0

// @name setPairIfFlagClear
// @summary Resolves self via ext_007D8700, tests bit 0 of its +0x9C field via ext_007C9260; if clear, stores a1/a2 at self+0x94/+0x98.
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x98 uint32_t field_0x98
void fn_007D8860(void* self, uint32_t a1, uint32_t a2) {
    const uint32_t obj = ext_007D8700(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    const uint32_t flag = ext_007C9260(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)));
    if (flag == 0) {
        lift_field<uint32_t>(self, 0x94) = a1;
        lift_field<uint32_t>(self, 0x98) = a2;
    }
}
} // namespace lift_007D8860

// [0x007D8890] sub_007D8890 (43 bytes)
namespace lift_007D8890 {
// Known callee 0x007D8710: sub_007D8710 (void* fn(void* self); returns self)
extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
// Known callee 0x007D8860: setPairIfFlagClear (void fn(void* self, a1, a2))
extern void ext_007D8860(void* self, uint32_t a1, uint32_t a2); // setPairIfFlagClear

// @name dispatchWithContext
// @summary Reads a dword from self->+0x40->+0x5F0, calls ext_007D8710(self) to get a pointer, then calls ext_007D8860(ptr, a1, a2).
// @field Unknown +0x40 void* field_0x40
// @field UnknownPtr40 +0x5F0 uint32_t field_0x5f0
extern void fn_007D8890(void* self, uint32_t a1, uint32_t a2) {
    auto* inner = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(self) + 0x40);
    // Dereference performed by the original code; the value is passed on the
    // stack to ext_007D8710 but that callee is cdecl with one parameter and
    // never reads it, so it has no effect beyond the load.
    volatile uint32_t tag = *reinterpret_cast<uint32_t*>(inner + 0x5F0);
    (void)tag;

    void* result = ext_007D8710(self);
    ext_007D8860(result, a1, a2);
}
} // namespace lift_007D8890

// [0x007DA8E0]
namespace lift_007DA8E0 {
// @name AccumulateStats
// @summary Accumulates value from ext_007C9280 and either field_0x164 of ext_007D8710 or increments a miss counter
// @field Stats +0x00 uint32_t field_0x00
// @field Stats +0x04 uint32_t field_0x04
// @field Stats +0x08 uint32_t field_0x08
// @field Node +0x164 uint32_t field_0x164


extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
extern uint32_t ext_007C9280(void* self); // countJointConstraints

static inline uint32_t& u32_at(void* base, uintptr_t offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + offset);
}

extern void fn_007DA8E0(void* out_stats, void* obj) {
    void* esi = ext_007D8710(obj);
    uint32_t val = ext_007C9280(obj);
    u32_at(out_stats, 0x0) += val;
    if (esi != nullptr) {
        u32_at(out_stats, 0x4) += u32_at(esi, 0x164);
    } else {
        u32_at(out_stats, 0x8) += 1;
    }
}
} // namespace lift_007DA8E0

// [0x007D4860] sub_007D4860 (54 bytes)
namespace lift_007D4860 {
// @name Dispatcher::SubmitValueAndDecrementCount
// @class Dispatcher
// @summary If value is nonzero, forward it to a handler slot chosen by field +0x10, then decrement the counter at +0x04 if positive.
// @field Dispatcher +0x04 int32_t field_0x04
// @field Dispatcher +0x10 int32_t field_0x10
// @field Dispatcher +0x1c void* field_0x1c
void fn_007D4860(void* self, int32_t value) {
    if (value == 0) {
        return;
    }

    auto* base = static_cast<uint8_t*>(self);
    const int32_t selector = *reinterpret_cast<int32_t*>(base + 0x10);
    auto* handler = static_cast<uint8_t*>(*reinterpret_cast<void**>(base + 0x1c));

    // Slot +0x10 when selector != 0, otherwise slot +0x0c.
    const std::size_t slot_offset = (selector != 0) ? 0x10 : 0x0c;
    auto fn = reinterpret_cast<void (__cdecl*)(int32_t)>(
        *reinterpret_cast<void**>(handler + slot_offset));
    fn(value);

    const int32_t count = *reinterpret_cast<int32_t*>(base + 0x04);
    if (count > 0) {
        *reinterpret_cast<int32_t*>(base + 0x04) = count - 1;
    }
}
} // namespace lift_007D4860

// [0x007D7190] sub_007D7190 (55 bytes)
namespace lift_007D7190 {
extern int32_t __cdecl ext_007D5950(int32_t a, int32_t b, int32_t c); // formatAndLogMessage

// @name addClampedCounter
// @summary Adds delta to *counter; if the result exceeds limit, reports via ext_007D5950 and returns 0, otherwise stores the sum and returns old + bias.
int32_t fn_007D7190(int32_t* counter, int32_t bias, int32_t limit, int32_t delta, int32_t reportArg) {
    const int32_t oldValue = *counter;
    const int32_t newValue = oldValue + delta;
    if (newValue > limit) {
        ext_007D5950(0, reportArg, 0x0099DF2C);
        return 0;
    }
    *counter = newValue;
    return oldValue + bias;
}
} // namespace lift_007D7190

// [0x007D4720] sub_007D4720 (55 bytes)
namespace lift_007D4720 {
// @name InvokeSlotThenForward
// @summary If the count at +0x14 is positive, call slot +0x10 (flag set) or +0x0c (flag clear) of the table at +0x1c with +0x04, then tail-call slot +0x0c of the table with +0x08.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x14 int32_t count
// @field Unknown +0x18 int32_t flag
// @field Unknown +0x1c uint32_t table

using SlotFn = int32_t (*)(uint32_t table, int32_t arg);

static inline SlotFn slotAt(uint32_t table, int32_t offset) {
    uintptr_t base = static_cast<uintptr_t>(table);
    return reinterpret_cast<SlotFn>(lift_field<uint32_t>(reinterpret_cast<void*>(base), offset));
}

int32_t fn_007D4720(void* self) {
    if (lift_field<int32_t>(self, 0x14) <= 0) {
        return 0;
    }

    int32_t flag = lift_field<int32_t>(self, 0x18);
    uint32_t table = lift_field<uint32_t>(self, 0x1c);
    int32_t firstArg = lift_field<int32_t>(self, 0x04);

    SlotFn first = slotAt(table, flag != 0 ? 0x10 : 0x0c);
    (void)first(table, firstArg);

    table = lift_field<uint32_t>(self, 0x1c);
    int32_t secondArg = lift_field<int32_t>(self, 0x08);
    SlotFn tail = slotAt(table, 0x0c);
    return tail(table, secondArg);
}
} // namespace lift_007D4720

// [0x007DB4C0]
namespace lift_007DB4C0 {
// @name QueryFunctionThenForward_007DB4C0
// @summary Calls the function pointer at (self->+0xB0)->+0x08 with (0x4C, 0x10); if it returns nonzero, forwards (result, self, a1, a2) to sub_007DAE80, otherwise returns 0.
// @field Unknown +0xb0 void* field_0xb0
// @field Unknown +0x08 void* field_0x08

// Original: callee is sub_007DAE80 (80 bytes); cdecl, args pushed as (eax, esi, edx, float).
DWORD ext_007DAE80(DWORD result, void* self, DWORD a1, float a2);

DWORD fn_007DB4C0(void* self, DWORD a1, float a2) {
    // Original: eax = [esi + 0xb0]; ecx = [eax + 0x08];
    void* obj = lift_field<void*>(self, 0xb0);
    auto query = reinterpret_cast<DWORD (*)(DWORD, DWORD)>(lift_field<void*>(obj, 0x08));

    // Original: push 0x10; push 0x4c; call ecx  (first param is 0x4c).
    DWORD result = query(0x4C, 0x10);

    // Original: test eax, eax; je -> xor eax, eax; ret
    if (result == 0) {
        return 0;
    }

    // Original: push ecx (overwritten by fstp with a2); push edx (a1); push esi (self); push eax (result); call sub_007DAE80.
    return ext_007DAE80(result, self, a1, a2);
}
} // namespace lift_007DB4C0

// [0x007D9680] sub_007D9680 (59 bytes)
namespace lift_007D9680 {
extern void ext_007D5950(uint32_t kind, uint32_t arg4, uint32_t str, uint32_t arg3,
                             uint32_t n, uint32_t limit, uint32_t sum);

// @name advanceBounded
// @summary Advances a 32-bit position by n, reporting via ext_007D5950 when the new position exceeds the stored limit.
// @field Cursor +0x00 uint32_t field_0x00
// @field Cursor +0x04 uint32_t field_0x04
void fn_007D9680(void* cursor, uint32_t n, uint32_t arg3, uint32_t arg4) {
    uint32_t pos = lift_field<uint32_t>(cursor, 0x00);
    uint32_t limit = lift_field<uint32_t>(cursor, 0x04);
    uint32_t sum = pos + n;
    if (sum > limit) {
        ext_007D5950(3, arg4, 0x0099E0D8u, arg3, n, limit, sum);
    }
    lift_field<uint32_t>(cursor, 0x00) = lift_field<uint32_t>(cursor, 0x00) + n;
}
} // namespace lift_007D9680

// [0x007D4820]
namespace lift_007D4820 {
// @name CursorAdvanceIfAccepted
// @class Cursor
// @summary If the cursor index is below its limit, ask a callback to accept the current value; on acceptance advance the index and return the callback result, otherwise return 0.
// @field Cursor +0x04 int32_t index
// @field Cursor +0x08 uint32_t value
// @field Cursor +0x0C int32_t limit
// @field Cursor +0x10 uint32_t extra
// @field Cursor +0x1C uint32_t callbacks
uint32_t fn_007D4820(void* self) {
    // Callback table layout (per the object at +0x1C): slot +0x00 is a
    // one-argument acceptor, slot +0x08 is a two-argument acceptor.
    // Both use cdecl and receive the value first.
    if (lift_field<int32_t>(self, 0x04) >= lift_field<int32_t>(self, 0x0C)) {
        return 0;
    }

    const uint32_t value = lift_field<uint32_t>(self, 0x08);
    const uint32_t extra = lift_field<uint32_t>(self, 0x10);
    const uint32_t table = lift_field<uint32_t>(self, 0x1C);

    uint32_t accepted;
    if (extra == 0) {
        using Acceptor1 = uint32_t(__cdecl*)(uint32_t);
        auto fn = reinterpret_cast<Acceptor1>(
            static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(table)), 0x00)));
        accepted = fn(value);
    } else {
        using Acceptor2 = uint32_t(__cdecl*)(uint32_t, uint32_t);
        auto fn = reinterpret_cast<Acceptor2>(
            static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(table)), 0x08)));
        accepted = fn(value, extra);
    }

    if (accepted == 0) {
        return 0;
    }
    lift_field<int32_t>(self, 0x04) += 1;
    return accepted;
}
} // namespace lift_007D4820

// [0x007D59C0] sub_007D59C0 (60 bytes)
namespace lift_007D59C0 {
extern const float mem_0099D148; // .rdata 0x7F7FFFFF (+FLT_MAX)
extern const float mem_0093C1A8; // .rdata 0xFF7FFFFF (-FLT_MAX)

// @name InitExtentBounds
// @summary Resets a 0x38-byte extent struct: zeroes the header and flag words, sets min (+0x08..+0x10) to +FLT_MAX and max (+0x14..+0x1C) to -FLT_MAX, and zeroes +0x20..+0x34.
// @field <unknown> +0x00 uint32_t field_0x00
// @field <unknown> +0x04 uint32_t field_0x04
// @field <unknown> +0x08 float field_0x08
// @field <unknown> +0x0C float field_0x0C
// @field <unknown> +0x10 float field_0x10
// @field <unknown> +0x14 float field_0x14
// @field <unknown> +0x18 float field_0x18
// @field <unknown> +0x1C float field_0x1C
// @field <unknown> +0x20 uint32_t field_0x20
// @field <unknown> +0x24 uint32_t field_0x24
// @field <unknown> +0x28 uint32_t field_0x28
// @field <unknown> +0x2C uint32_t field_0x2C
// @field <unknown> +0x30 uint32_t field_0x30
// @field <unknown> +0x34 uint32_t field_0x34
void fn_007D59C0(void* self) {
    auto* base = static_cast<uint8_t*>(self);

    const auto put_u32 = [base](size_t off, uint32_t v) { std::memcpy(base + off, &v, sizeof v); };
    const auto put_f32 = [base](size_t off, float v) { std::memcpy(base + off, &v, sizeof v); };

    const float pos_max = mem_0099D148;
    const float neg_max = mem_0093C1A8;

    put_u32(0x20, 0);
    put_u32(0x04, 0);
    put_u32(0x00, 0);
    put_u32(0x24, 0);

    put_f32(0x08, pos_max);
    put_f32(0x0C, pos_max);
    put_f32(0x10, pos_max);

    put_f32(0x14, neg_max);
    put_f32(0x18, neg_max);
    put_f32(0x1C, neg_max);

    put_u32(0x2C, 0);
    put_u32(0x28, 0);
    put_u32(0x30, 0);
    put_u32(0x34, 0);
}
} // namespace lift_007D59C0

// [0x007D5C60] sub_007D5C60 (31 bytes)
namespace lift_007D5C60 {
// Imported indirect-call slot at 0x00AB28C4 (resolved at load time).
extern void* (*mem_00AB28C4)(void* arg);

// Tail-called extent reset (lifted as fn_007D59C0).
extern void ext_007D59C0(void* self); // InitExtentBounds

// @name ExtentBounds::TryInitFromSub
// @class ExtentBounds
// @summary Passes the sub-object at +0x6C to an imported resolver; if it returns non-null, re-initializes the extent on that result, otherwise does nothing.
// @field ExtentBounds +0x6C void* field_0x6C
void fn_007D5C60(void* self) {
    void* sub = static_cast<uint8_t*>(self) + 0x6C;
    void* result = mem_00AB28C4(sub);
    if (result != nullptr) {
        ext_007D59C0(result);
    }
}
} // namespace lift_007D5C60

// [0x007DCAC0] sub_007DCAC0 (61 bytes)
namespace lift_007DCAC0 {
// @name HashTable_FindAndUnlinkByKey
// @summary Hashes a packed 32-bit key into a chained bucket table, unlinks the first node with a matching key, and returns it (or 0).
// @field HashTable +0x00 uint32_t bucketsAddr
// @field HashTable +0x08 uint32_t bucketCount
// @field HashNode +0x08 uint32_t key
// @field HashNode +0x10 uint32_t next
uint32_t fn_007DCAC0(void* self, uint32_t key) {
    // Guest-memory accessor: addresses are 32-bit guest pointers stored in the struct.
    auto mem32 = [](uint32_t addr) -> uint32_t& {
        return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
    };

    // Bucket index: (high16 arithmetic-shifted) XOR low16, masked by (count - 1).
    uint32_t hash = static_cast<uint32_t>(static_cast<int32_t>(key) >> 16) ^ (key & 0xFFFFu);
    uint32_t mask = lift_field<uint32_t>(self, 0x08) - 1u;
    uint32_t link = lift_field<uint32_t>(self, 0x00) + 4u * (hash & mask);

    uint32_t node = mem32(link);
    if (node == 0) {
        return 0;
    }

    // Walk the chain. 'link' is the address of the pointer that refers to 'node'.
    for (;;) {
        if (mem32(node + 0x08) == key) {
            mem32(link) = mem32(node + 0x10);  // unlink
            return node;
        }
        if (mem32(node + 0x10) == 0) {
            return 0;
        }
        link = node + 0x10;
        node = mem32(link);
    }
}
} // namespace lift_007DCAC0

// [0x007D4AA0] sub_007D4AA0 (64 bytes)
namespace lift_007D4AA0 {
// @name FindLinkPredecessor
// @summary Searches a link structure rooted at the head node (+0x04 chain, then +0x08 chain with back-link checks) for the given key; returns the predecessor node, the matching child, or 0.
// @field TreeNode +0x00 uint32_t field_0x00
// @field TreeNode +0x04 uint32_t field_0x04
// @field TreeNode +0x08 uint32_t field_0x08

// Guest-address load helper; keeps 32-bit address arithmetic explicit.
static inline std::uint32_t lift_load32(std::uint32_t addr) {
    return *reinterpret_cast<const std::uint32_t*>(static_cast<std::uintptr_t>(addr));
}

// Stack arguments in the original: key at [esp+4], head at [esp+8].
std::uint32_t fn_007D4AA0(std::uint32_t key, std::uint32_t head) {
    const std::uint32_t first = lift_load32(head + 0x04);

    if (first != key) {
        // Walk the +0x00 chain from 'first' until a node whose +0x00 link equals key.
        std::uint32_t p = first;
        while (lift_load32(p) != key) {
            p = lift_load32(p);
        }
        return p;
    }

    // first == key: examine the +0x08 chain of head.
    std::uint32_t cur = lift_load32(head + 0x08);
    if (cur == key) {
        return 0;
    }

    std::uint32_t prev = head;
    while (lift_load32(cur + 0x04) == prev) {
        prev = cur;
        cur = lift_load32(cur + 0x08);
        if (cur == key) {
            return 0;
        }
    }
    return cur;
}
} // namespace lift_007D4AA0

// [0x007D83B0] sub_007D83B0 (68 bytes)
namespace lift_007D83B0 {
// Known callee 0x006A6E8C: thunk_MSVCR80_memset (IAT jump thunk forwarding to MSVCR80!memset.)
extern void* ext_006A6E8C(void* dst, int value, size_t count); // thunk_MSVCR80_memset
// Known callee 0x007CCAB0: Unknown::ResetDefaults (Zeroes a 0x44-byte state block and sets float defaults.)
extern void ext_007CCAB0(void* self); // ResetDefaults
// Callee 0x007D8760: sub_007D8760 (98 bytes, signature not yet recovered; called as (arg2, self)).
extern void ext_007D8760(void* arg, void* self); // appendListNode
// .rdata constant 0x0099D148 = 0x7F7FFFFF (FLT_MAX bit pattern).
extern int mem_0099D148;

// @name InitStateBlock
// @summary Zeroes a 0xD8-byte object, sets float defaults (1.0 at +0x50/+0x6C, FLT_MAX at +0xD0), resets the sub-block at +0x84, then runs a secondary init with arg2; returns self.
// @field Unknown +0x50 float field_0x50
// @field Unknown +0x6C float field_0x6C
// @field Unknown +0xD0 float field_0xD0
void* fn_007D83B0(void* self, void* arg2) {
    ext_006A6E8C(self, 0, 0xD8);

    const float one = 1.0f;
    const float flt_max = std::bit_cast<float>(mem_0099D148);

    lift_field<float>(self, 0x6C) = one;
    lift_field<float>(self, 0x50) = one;

    lift_field<float>(self, 0xD0) = flt_max;

    ext_007CCAB0(static_cast<uint8_t*>(self) + 0x84);
    ext_007D8760(arg2, self);
    return self;
}
} // namespace lift_007D83B0

// [0x007D4920] sub_007D4920 (76 bytes)
namespace lift_007D4920 {
// Node addresses are guest addresses; each node is a pair of guest addresses
// (node[0], node[1]). Reads go through the guest address as a pointer.
// @name SearchPairTree
// @summary Depth-first search over pair nodes from node until end (returns 1) or sentinel (returns 0).

static inline uint32_t read_guest_u32(uint32_t addr) {
    return *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(addr));
}

int fn_007D4920(uint32_t sentinel, uint32_t node, uint32_t end) {
    if (node == sentinel) {
        return 0;
    }
    if (node == end) {
        return 1;
    }
    if (fn_007D4920(sentinel, read_guest_u32(node), end) != 0) {
        return 1;
    }
    if (fn_007D4920(sentinel, read_guest_u32(node + 4), end) != 0) {
        return 1;
    }
    return 0;
}
} // namespace lift_007D4920

// [0x007D9630] sub_007D9630 (78 bytes)
namespace lift_007D9630 {
// @name SplitRangeEvenly_007D9630
// @class keaFunctions_Vanilla
// @summary Writes `count` consecutive 24-byte ranges starting at `start`, each `total / count` long (at least one range is always written).
// @field Range +0x00 int32_t begin
// @field Range +0x04 int32_t end
// @field Range +0x08 int32_t flags

// Stride between Range entries is 0x18 (24 bytes); only offsets 0x00, 0x04 and
// 0x08 are touched by the original code.
struct Range {
    int32_t begin; // +0x00
    int32_t end;   // +0x04
    int32_t flags; // +0x08 (always written as 0)
    int32_t pad[3];
};
static_assert(sizeof(Range) == 0x18, "Range stride must be 0x18");

// Original is __stdcall-style with `ret 0x10` (four 32-bit stack arguments, callee-cleaned).
// The division by `count` traps on zero in the original; callers must pass count != 0.
void __stdcall SplitRangeEvenly_007D9630(Range* out, int32_t start, int32_t total, int32_t count) {
    const int32_t chunk = total / count;
    const int32_t records = (count > 1) ? count : 1;

    uint32_t begin = static_cast<uint32_t>(start);
    for (int32_t k = 0; k < records; ++k) {
        out[k].begin = static_cast<int32_t>(begin);
        const uint32_t end = begin + static_cast<uint32_t>(chunk);
        out[k].end = static_cast<int32_t>(end);
        out[k].flags = 0;
        begin = end;
    }
}
} // namespace lift_007D9630

// [0x007DD040] sub_007DD040 (81 bytes)
namespace lift_007DD040 {
// Known callee 0x007DCBB0 (97 bytes): one stack argument, caller-cleaned.
extern void ext_007DCBB0(uint32_t arg); // destroyAndFreeBuffers

// @name NotifyAndResetPair
// @class Owner
// @summary Forwards two stored values to the object at this->field_0x08->field_0xb0, calls the external helper with this->field_0x2c, then invokes this's vtable slot 0 with 0 and finally notifies the same object with this.
// @field Owner +0x00 void* vtable
// @field Owner +0x08 void* field_0x08
// @field Owner +0x10 uint32_t field_0x10
// @field Owner +0x14 uint32_t field_0x14
// @field Owner +0x2c uint32_t field_0x2c
void fn_007DD040(void* self) {
    using Fn32 = void (*)(void* obj, uint32_t arg);
    using FnPtr = void (*)(void* obj, void* arg);

    // Object at this+0x08, and its sub-object at +0xb0 (the call target object).
    void* inner = lift_field<void*>(self, 0x08);
    void* target = lift_field<void*>(inner, 0xb0);

    // target->fn(this+0x14)
    auto fnA = lift_field<Fn32>(target, 0x0c);
    fnA(target, lift_field<uint32_t>(self, 0x14));

    // Re-fetch the chain (same as above) and call target->fn(this+0x10).
    inner = lift_field<void*>(self, 0x08);
    target = lift_field<void*>(inner, 0xb0);
    auto fnB = lift_field<Fn32>(target, 0x0c);
    fnB(target, lift_field<uint32_t>(self, 0x10));

    // External helper with this+0x2c as its single argument.
    ext_007DCBB0(lift_field<uint32_t>(self, 0x2c));

    // this->vtable[0](this, 0)
    void* vtbl = lift_field<void*>(self, 0x00);
    auto vslot0 = lift_field<void (*)(void* obj, uint32_t arg)>(vtbl, 0x00);
    vslot0(self, 0u);

    // Final notification: (this+0x08)->+0xb0 ->fn(obj, this).
    inner = lift_field<void*>(self, 0x08);
    target = lift_field<void*>(inner, 0xb0);
    auto fnC = lift_field<FnPtr>(target, 0x0c);
    fnC(target, self);
}
} // namespace lift_007DD040

// [0x007DB130] sub_007DB130 (83 bytes)
namespace lift_007DB130 {
// @name DispatchSixFields_007DB130
// @summary Calls a function pointer at [[self+0x24]+0x0c] once per field (+0x00..+0x10), then tail-calls it with +0x14; returns that callee's result.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0c DWORD field_0x0c
// @field Unknown +0x10 DWORD field_0x10
// @field Unknown +0x14 DWORD field_0x14
// @field Unknown +0x24 void* field_0x24
int fn_007DB130(void* self) {
    using Slot = int(__cdecl*)(DWORD);
    // Each call re-reads the dispatch object at self+0x24 and its slot at +0x0c,
    // matching the original code, which reloads them before every call.
    auto call = [self](ptrdiff_t fieldOffset) -> int {
        void* obj = lift_field<void*>(self, 0x24);
        Slot fn = reinterpret_cast<Slot>(lift_field<void*>(obj, 0x0c));
        return fn(lift_field<DWORD>(self, fieldOffset));
    };

    call(0x00);
    call(0x04);
    call(0x08);
    call(0x0c);
    call(0x10);
    // Tail call in the original: the result of this last call is returned as-is.
    return call(0x14);
}
} // namespace lift_007DB130

// [0x007DCA30] sub_007DCA30 (106 bytes)
namespace lift_007DCA30 {
// @name allocTaggedPow2Array
// @summary Allocates a 12-byte header and a zeroed uint32 array whose capacity is the largest power of two <= count (minimum 1), using the allocator's function pointer at offset 0.
// @field TaggedArray +0x00 uint32_t* data
// @field TaggedArray +0x04 uint32_t tag
// @field TaggedArray +0x08 uint32_t capacity

typedef void* (*AllocFn)(uint32_t size);

struct TaggedArray {
    uint32_t* data;      // +0x00
    uint32_t  tag;       // +0x04
    uint32_t  capacity;  // +0x08
};

TaggedArray* fn_007DCA30(uint32_t tag, int32_t count, void* allocator) {
    AllocFn alloc = *reinterpret_cast<AllocFn*>(allocator);

    TaggedArray* arr = static_cast<TaggedArray*>(alloc(12));
    arr->tag = tag;
    arr->capacity = 1;

    if (count > 1) {
        // Largest power of two <= count.
        uint32_t cap = 1;
        int32_t n = count;
        do {
            n >>= 1;
            cap <<= 1;
        } while (n > 1);
        arr->capacity = cap;
    }

    arr->data = static_cast<uint32_t*>(alloc(arr->capacity * 4));
    for (uint32_t i = 0; i < arr->capacity; ++i) {
        arr->data[i] = 0;
    }
    return arr;
}
} // namespace lift_007DCA30

// [0x007DD160] sub_007DD160 (109 bytes)
namespace lift_007DD160 {
// @name pairFlagIsClear_007DD160
// @summary Maps the unordered pair (a, b) to a triangular index into a packed nibble table and returns true when that flag bit is clear; returns false when a == b.
// @field Unknown +0x0c int32_t field_0x0c (multiplier applied to the lower index of the pair)
// @field Unknown +0x20 uint8_t* field_0x20 (packed 4-bit flag table base pointer)
bool fn_007DD160(void* self, int32_t a, int32_t b) {
    if (a == b) {
        return false;
    }

    // Branchless min/max of (a, b) via sign mask of (b - a).
    const uint32_t ua = static_cast<uint32_t>(a);
    const uint32_t ub = static_cast<uint32_t>(b);
    const uint32_t mask = static_cast<uint32_t>(static_cast<int32_t>(ub - ua) >> 31);
    const uint32_t lo = ((~mask) & ua) | (mask & ub);
    const uint32_t hi = (mask & ua) | ((~mask) & ub);

    // Triangular offset: (lo + 1) * (lo + 2) / 2.
    const uint32_t prod = (lo + 1u) * (lo + 2u);
    const uint32_t tri = static_cast<uint32_t>(static_cast<int32_t>(prod) >> 1);

    const uint32_t mult = static_cast<uint32_t>(lift_field<int32_t>(self, 0x0c));
    const uint32_t n = hi - tri + mult * lo;

    // Two nibbles per byte: even index -> low nibble, odd index -> high nibble.
    const int32_t byteIndex = static_cast<int32_t>(n) >> 1;
    const uint8_t* table = lift_field<uint8_t*>(self, 0x20);
    const uint32_t packed = table[byteIndex];
    const unsigned shift = (n & 1u) * 4u;

    // Flag is bit 2 of the selected nibble; result is true when it is clear.
    const uint32_t flag = (packed >> (shift + 2u)) & 1u;
    return flag == 0u;
}
} // namespace lift_007DD160

// [0x007DCC20] sub_007DCC20 (110 bytes)
namespace lift_007DCC20 {
// Layouts assume the original 32-bit (x86) object layout.
struct BucketNode {
    uint8_t   pad_00[0x0C];
    uint32_t  value;        // +0x0C
    BucketNode* next;       // +0x10
};

struct BucketTable {
    BucketNode** slots;     // +0x00
    uint8_t   pad_04[0x04];
    int32_t   slotCount;    // +0x08
};

struct BucketMap {
    uint8_t   pad_00[0x28];
    BucketTable* table;     // +0x28
};

struct BucketCursor {
    int32_t   slotIndex;    // +0x00
    BucketNode* node;       // +0x04
};

struct OutBuffer {
    uint32_t* data;         // +0x00
    int32_t   capacity;     // +0x04
    int32_t   count;        // +0x08
};

// @name fillValuesFromBucketCursor_007DCC20
// @summary Walks a bucketed node map from a cursor, copying node values into an output buffer until it is full or the map is exhausted; returns true if the buffer filled up.
// @field BucketMap +0x28 BucketTable* table
// @field BucketTable +0x00 BucketNode** slots
// @field BucketTable +0x08 int32_t slotCount
// @field BucketCursor +0x00 int32_t slotIndex
// @field BucketCursor +0x04 BucketNode* node
// @field BucketNode +0x0C uint32_t value
// @field BucketNode +0x10 BucketNode* next
// @field OutBuffer +0x00 uint32_t* data
// @field OutBuffer +0x04 int32_t capacity
// @field OutBuffer +0x08 int32_t count
bool fillValuesFromBucketCursor_007DCC20(BucketMap* map, BucketCursor* cur, OutBuffer* out) {
    BucketTable* table = map->table;
    out->count = 0;
    for (;;) {
        BucketNode* n = cur->node;
        if (n == nullptr) {
            // Advance to the next non-empty bucket.
            int32_t idx;
            do {
                idx = ++cur->slotIndex;
            } while (idx < table->slotCount && table->slots[idx] == nullptr);
            if (idx == table->slotCount) {
                return false;
            }
            n = table->slots[idx];
        }
        cur->node = n->next;
        out->data[out->count] = n->value;
        out->count++;
        if (out->count >= out->capacity) {
            return true;
        }
    }
}
} // namespace lift_007DCC20

// [0x007D6260]
namespace lift_007D6260 {
// @name freeBufferAndReset
// @summary Frees an allocated buffer via a callback at +0x1c/+0x10 and clears pointer and size fields.
// @field Buffer +0x00 void* data
// @field Buffer +0x04 uint32_t size
// @field Buffer +0x1c void* allocator


void __cdecl sub_007D6260(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    void* data = lift_field<void*>(base, 0x00);
    if (data != nullptr) {
        uint8_t* allocator = lift_field<uint8_t*>(base, 0x1c);
        using FreeFn = void(__cdecl*)(void*);
        FreeFn free_fn = lift_field<FreeFn>(allocator, 0x10);
        free_fn(data);
        lift_field<uint32_t>(base, 0x00) = 0;
        lift_field<uint32_t>(base, 0x04) = 0;
    }
}
} // namespace lift_007D6260

// [0x007D48C0]
namespace lift_007D48C0 {
// @name treeRotateLeft
// @summary Performs a binary tree left rotation on the given node.
// @field Node +0x00 uint32_t left
// @field Node +0x04 uint32_t right
// @field Node +0x08 uint32_t parent
void sub_007D48C0(void* node) {
    void* right = lift_field<void*>(node, 0x4);
    void* right_left = lift_field<void*>(right, 0x0);
    lift_field<void*>(node, 0x4) = right_left;
    lift_field<void*>(right_left, 0x8) = node;
    void* parent = lift_field<void*>(node, 0x8);
    lift_field<void*>(right, 0x8) = parent;
    if (node == lift_field<void*>(parent, 0x0)) {
        lift_field<void*>(parent, 0x0) = right;
    } else {
        lift_field<void*>(parent, 0x4) = right;
    }
    lift_field<void*>(right, 0x0) = node;
    lift_field<void*>(node, 0x8) = right;
}
} // namespace lift_007D48C0

// [0x007D5DA0]
namespace lift_007D5DA0 {
// @name setFpuPrecision
// @summary Sets the x87 FPU precision control bits while preserving exception masks and clearing exceptions.


uint32_t __cdecl sub_007D5DA0(uint32_t precision) {
    // Original x87: fnstcw, mask (cw & 0x7f) | ((precision & 3) << 8), fnclex, fldcw.
    std::feclearexcept(FE_ALL_EXCEPT);
    return ((precision & 0x3u) << 8) | 0x7fu;
}
} // namespace lift_007D5DA0

// [0x007D48F0]
namespace lift_007D48F0 {
// @name TreeNode::rotateRight
// @class TreeNode
// @summary Performs a right rotation on a binary tree node with left/right/parent pointers.
// @field TreeNode +0x00 void* left
// @field TreeNode +0x04 void* right
// @field TreeNode +0x08 void* parent
void sub_007D48F0(void* node) {
    void* left = lift_field<void*>(node, 0x0);
    void* leftRight = lift_field<void*>(left, 0x4);
    lift_field<void*>(node, 0x0) = leftRight;
    lift_field<void*>(leftRight, 0x8) = node;

    void* parent = lift_field<void*>(node, 0x8);
    lift_field<void*>(left, 0x8) = parent;

    if (node == lift_field<void*>(parent, 0x4)) {
        lift_field<void*>(parent, 0x4) = left;
    } else {
        lift_field<void*>(parent, 0x0) = left;
    }

    lift_field<void*>(left, 0x4) = node;
    lift_field<void*>(node, 0x8) = left;
}
} // namespace lift_007D48F0

// [0x007DAD70]
namespace lift_007DAD70 {
// @name forwardNestedField
// @summary Tail-calls ext_007D5950 with a nested field at +0xc -> +0xb0 and constant 0x0099e1e0
// @field Unknown +0x0 void* field_0x0
// @field Unknown +0xc void* field_0xc
// @field Unknown +0xb0 uint32_t field_0xb0


extern uint32_t ext_007D5950(uint32_t a0, uint32_t a1, uint32_t a2); // formatAndLogMessage

uint32_t sub_007DAD70(void* arg0) {
    void* v0 = lift_field<void*>(arg0, 0x0);
    void* v1 = lift_field<void*>(v0, 0xc);
    uint32_t v2 = lift_field<uint32_t>(v1, 0xb0);
    return ext_007D5950(0, v2, 0x0099e1e0);
}
} // namespace lift_007DAD70

// [0x007DAE50] sub_007DAE50 (43 bytes)
namespace lift_007DAE50 {
extern uint32_t ext_007DAD50(uint32_t result, uint32_t self); // initWithMode0

// @name invokeFactoryThenDispatch_007DAE50
// @summary Calls a function pointer stored at obj+0x08 (obj = self+0xB0) with (0x20, 0x10); if it returns non-null, forwards that result and self to ext_007DAD50, otherwise returns 0.
// @field Unknown +0xB0 void* field_0xB0
void* fn_007DAE50(void* self) {
    // Object pointer stored at self+0xB0 (32-bit target: pointers are 4 bytes).
    const uint32_t obj = lift_field<uint32_t>(self, 0xB0);

    // Function pointer stored at obj+0x08, called cdecl with args (0x20, 0x10).
    using Factory = uint32_t(__cdecl*)(uint32_t, uint32_t);
    const auto fn = reinterpret_cast<Factory>(static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(obj)), 0x08)));
    const uint32_t eax = fn(0x20, 0x10);

    if (eax != 0) {
        return reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007DAD50(eax, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)))));
    }
    return nullptr;
}
} // namespace lift_007DAE50

// [0x007DA820]
namespace lift_007DA820 {
// @name walkLinkChainWhileFlagged_007DA820
// @summary Walks a link chain from a start node, following each node's child via FindLinkPredecessor while the node's flag byte at +0x1c4 (bit 0x02) is set; returns the first node whose flag is clear, or 0 if the chain is exhausted.
// @field LinkNode +0x14 std::uint32_t field_0x14
// @field LinkObject +0x1c4 std::uint8_t field_0x1c4

extern std::uint32_t ext_007D4AA0(std::uint32_t key, std::uint32_t node); // FindLinkPredecessor

std::uint32_t Unknown_walkLinkChainWhileFlagged_007DA820(std::uint32_t key, std::uint32_t node) {
    std::uint32_t eax = node;
    if (eax == 0) {
        return 0;
    }
    for (;;) {
        std::uint32_t ecx = lift_field<std::uint32_t>(reinterpret_cast<void*>(static_cast<std::uintptr_t>(eax)), 0x14);
        std::uint8_t flags = lift_field<std::uint8_t>(reinterpret_cast<void*>(static_cast<std::uintptr_t>(ecx)), 0x1c4);
        if ((flags & 0x02) == 0) {
            return eax;
        }
        eax = ext_007D4AA0(key, eax);
        if (eax == 0) {
            return 0;
        }
    }
}
} // namespace lift_007DA820

// [0x007DB9E0]
namespace lift_007DB9E0 {
// @name makeSkewSymmetricMatrix
// @summary Builds a 3x3 skew-symmetric (cross-product) matrix in [eax] from a 3D vector in [ecx].
// @field Vec3 +0x00 float x
// @field Vec3 +0x04 float y
// @field Vec3 +0x08 float z


void sub_007DB9E0(void* eax, const void* ecx) {
    float x = lift_field<float>(ecx, 0x00);
    float y = lift_field<float>(ecx, 0x04);
    float z = lift_field<float>(ecx, 0x08);

    lift_field<float>(eax, 0x00) = 0.0f;
    lift_field<float>(eax, 0x04) = z;
    lift_field<float>(eax, 0x08) = -y;
    lift_field<float>(eax, 0x0C) = -z;
    lift_field<float>(eax, 0x10) = 0.0f;
    lift_field<float>(eax, 0x14) = x;
    lift_field<float>(eax, 0x18) = y;
    lift_field<float>(eax, 0x1C) = -x;
    lift_field<float>(eax, 0x20) = 0.0f;
}
} // namespace lift_007DB9E0

// [0x007D6290]
namespace lift_007D6290 {
// @name setOwnedState
// @summary Updates state at +0x10 and invokes cleanup callback if transitioning from 1 while unowned
// @field Obj +0x00 uint32_t field_0x00
// @field Obj +0x10 uint32_t field_0x10
// @field Obj +0x14 uint32_t field_0x14
// @field Obj +0x1c uint8_t* field_0x1c

void sub_007D6290(uint8_t* obj, uint32_t new_val) {
    uint32_t old_val = lift_field<uint32_t>(obj, 0x10);
    if (old_val == new_val) {
        return;
    }

    if (lift_field<uint32_t>(obj, 0x14) == 0 && old_val == 1) {
        uint32_t arg = lift_field<uint32_t>(obj, 0x00);
        if (arg != 0) {
            uint8_t* vtable_or_ctx = lift_field<uint8_t*>(obj, 0x1c);
            auto fn = lift_field<void (*)(uint32_t)>(vtable_or_ctx, 0x10);
            fn(arg);
        }
    }

    lift_field<uint32_t>(obj, 0x10) = new_val;
}
} // namespace lift_007D6290

// [0x007DFCE0]
namespace lift_007DFCE0 {
// @name call_readDwordAt0x0C
// @summary Initializes struct fields, queries ext_007C8880 on *a2, and invokes optional callback at (*a2)+0x98
// @field struct +0x00 void* field_0x00
// @field struct +0x04 uint32_t field_0x04
// @field struct +0x0c uint32_t field_0x0c
// @field struct +0x10 uint32_t field_0x10
// @field struct +0x14 uint32_t field_0x14
// @field struct +0x18 uint32_t field_0x18
// @field struct +0x1c uint32_t field_0x1c


extern uint32_t ext_007C8880(void* self); // readDwordAt0x0C

void fn_007DFCE0(void* self, void* a2, uint32_t a3) {
    lift_field<void*>(self, 0x00) = a2;
    lift_field<uint32_t>(self, 0x04) = a3;

    void* inner = *reinterpret_cast<void**>(a2);
    lift_field<uint32_t>(self, 0x0c) = ext_007C8880(inner);

    lift_field<uint32_t>(self, 0x10) = 0;
    lift_field<uint32_t>(self, 0x1c) = 0;
    lift_field<uint32_t>(self, 0x18) = 0;
    lift_field<uint32_t>(self, 0x14) = 0;

    void* cur_a2 = lift_field<void*>(self, 0x00);
    void* cur_inner = *reinterpret_cast<void**>(cur_a2);
    using Callback = void (*)(void*);
    Callback cb = lift_field<Callback>(cur_inner, 0x98);
    if (cb != nullptr) {
        cb(self);
    }
}
} // namespace lift_007DFCE0

// [0x007D6660]
namespace lift_007D6660 {
// @name incrementBucket
// @summary Rounds index up to multiple of 4, divides by 4, clamps to [0, count-1], increments bucket, and returns pointer to it.
// @field unknown +0x10 int32_t* field_0x10
// @field unknown +0x14 int32_t field_0x14
int32_t* sub_007D6660(int32_t eax, void* esi) {
    int32_t rem = eax % 4;
    if (rem != 0) {
        eax = eax - rem + 4;
    }
    int32_t idx = eax / 4;
    int32_t max_idx = lift_field<int32_t>(esi, 0x14) - 1;
    if (idx >= max_idx) {
        idx = max_idx;
    }
    if (idx < 0) {
        idx = 0;
    }
    int32_t* arr = lift_field<int32_t*>(esi, 0x10);
    arr[idx] += 1;
    return &arr[idx];
}
} // namespace lift_007D6660

// [0x007DB6C0]
namespace lift_007DB6C0 {
// @name destroyListNode
// @summary Releases a node's element array, backing buffer, and unlinks it from its circular doubly-linked list.
// @field Node +0x0c void* field_0x0c
// @field Node +0x10 void* field_0x10
// @field Node +0x14 uint32_t** field_0x14
// @field Node +0x1c int32_t field_0x1c


extern void ext_007CC9E0(uint32_t* p); // subtract256FromPtr
extern void ext_007CC930(void* node); // unlinkListNode

void __cdecl sub_007DB6C0(void* node) {
    if (!node) {
        return;
    }

    int32_t count = lift_field<int32_t>(node, 0x1c);
    for (int32_t i = 0; i < count; ++i) {
        uint32_t** items = lift_field<uint32_t**>(node, 0x14);
        uint32_t* item = items[i];
        if (!item) {
            break;
        }
        ext_007CC9E0(item);
    }

    void* ctx = lift_field<void*>(node, 0x0c);
    void* alloc = lift_field<void*>(ctx, 0xb0);
    auto free_items = lift_field<void(__cdecl*)(void*)>(alloc, 0x0c);
    free_items(lift_field<void*>(node, 0x14));

    ctx = lift_field<void*>(node, 0x0c);
    alloc = lift_field<void*>(ctx, 0xb0);
    auto free_data = lift_field<void(__cdecl*)(void*)>(alloc, 0x10);
    free_data(lift_field<void*>(node, 0x10));

    ext_007CC930(node);
}
} // namespace lift_007DB6C0

// [0x007DB640] sub_007DB640 (120 bytes)
namespace lift_007DB640 {
// @name Mat4::TransformPointRelative
// @class Mat4
// @summary Subtracts the translation row (m[12..14]) from a 3-float point and applies the upper-left 3x3 of the row-major 4x4 matrix m.
// @field Mat4 +0x00 float field_0x00
// @field Mat4 +0x04 float field_0x04
// @field Mat4 +0x08 float field_0x08
// @field Mat4 +0x10 float field_0x10
// @field Mat4 +0x14 float field_0x14
// @field Mat4 +0x18 float field_0x18
// @field Mat4 +0x20 float field_0x20
// @field Mat4 +0x24 float field_0x24
// @field Mat4 +0x28 float field_0x28
// @field Mat4 +0x30 float field_0x30
// @field Mat4 +0x34 float field_0x34
// @field Mat4 +0x38 float field_0x38
void fn_007DB640(const float* src, const float* m, float* out) {
    // t = src - translation row (m[12..14])
    const float t0 = src[0] - m[12];
    const float t1 = src[1] - m[13];
    const float t2 = src[2] - m[14];

    // out = upper-left 3x3 of m applied to t (row-major, 4 floats per row)
    out[0] = (m[0] * t0 + m[1] * t1) + m[2] * t2;
    out[1] = (m[4] * t0 + m[5] * t1) + m[6] * t2;
    out[2] = (m[8] * t0 + m[9] * t1) + m[10] * t2;
}
} // namespace lift_007DB640

// [0x007D5DD0]
namespace lift_007D5DD0 {
extern uintptr_t mem_0092419C; // KERNEL32!GetExitCodeThread
extern uintptr_t mem_009241A0; // KERNEL32!TerminateThread

// @name terminateWorkerThreads
// @summary Terminates active worker threads in the thread pool and resets thread pool state.
// @field ThreadPool +0x294 int32_t field_0x294
// @field ThreadPool +0x298 int32_t field_0x298
// @field ThreadPool +0x29c int32_t threadCount
// @field ThreadPool +0x2a0 int32_t field_0x2a0
// @field ThreadPool +0x56c void* threadHandles[]
void sub_007D5DD0(void* self) {
    using GetExitCodeThread_t = int32_t(__stdcall*)(void*, uint32_t*);
    using TerminateThread_t = int32_t(__stdcall*)(void*, uint32_t);

    if (lift_field<int32_t>(self, 0x294) != 0) {
        int32_t count = lift_field<int32_t>(self, 0x29c);
        lift_field<int32_t>(self, 0x294) = 0;
        if (count > 0) {
            auto getExitCodeThread = reinterpret_cast<GetExitCodeThread_t>(mem_0092419C);
            auto terminateThread = reinterpret_cast<TerminateThread_t>(mem_009241A0);
            void** handles = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x56c);
            for (int32_t i = 0; i < count; ++i) {
                uint32_t exitCode = 0;
                int32_t ok = getExitCodeThread(handles[i], &exitCode);
                terminateThread(handles[i], static_cast<uint32_t>(ok));
            }
        }
    }

    lift_field<int32_t>(self, 0x298) = 0;
    lift_field<int32_t>(self, 0x2a0) = 0;
    lift_field<int32_t>(self, 0x294) = 0;
    lift_field<int32_t>(self, 0x29c) = 1;
}
} // namespace lift_007D5DD0

// [0x007D5BD0]
namespace lift_007D5BD0 {
// @name AABB::overlaps
// @class AABB
// @summary Checks whether two axis-aligned bounding boxes are both enabled and strictly overlap in 3D.
// @field AABB +0x08 float min_x
// @field AABB +0x0c float min_y
// @field AABB +0x10 float min_z
// @field AABB +0x14 float max_x
// @field AABB +0x18 float max_y
// @field AABB +0x1c float max_z
// @field AABB +0x24 uint32_t flags
int __cdecl sub_007D5BD0(const void* a, const void* b) {
    if (((lift_field<uint32_t>(a, 0x24) & lift_field<uint32_t>(b, 0x24)) & 1u) == 0) {
        return 0;
    }

    if (!(lift_field<float>(b, 0x14) > lift_field<float>(a, 0x08))) return 0;
    if (!(lift_field<float>(a, 0x14) > lift_field<float>(b, 0x08))) return 0;
    if (!(lift_field<float>(b, 0x18) > lift_field<float>(a, 0x0c))) return 0;
    if (!(lift_field<float>(a, 0x18) > lift_field<float>(b, 0x0c))) return 0;
    if (!(lift_field<float>(b, 0x1c) > lift_field<float>(a, 0x10))) return 0;
    if (!(lift_field<float>(a, 0x1c) > lift_field<float>(b, 0x10))) return 0;

    return 1;
}
} // namespace lift_007D5BD0

// [0x007D8600] sub_007D8600 (123 bytes)
namespace lift_007D8600 {
// Constant at 0x0092A278 used as a double addend (fadd qword). Only the low dword is listed in RDATA_CONSTANTS; the high dword is unverified.
extern double mem_0092A278; // 0
// Constant at 0x0099E0B4: float bit pattern 0x2B8CBCCC (about 9.09e-13), compared against the computed value.
extern uint32_t mem_0099E0B4;

// @name storeTripleAndUpdateFlag
// @summary Stores three floats at this+0x78/0x7C/0x80, evaluates a polynomial-style test on the first one, and sets or clears bit 0x100 in the flags DWORD at this+0x90 depending on whether the result is greater than the constant at 0x0099E0B4.
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7C float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x90 uint32_t field_0x90
void fn_007D8600(void* self, float a, float b, float c) {
    lift_field<float>(self, 0x78) = a;
    lift_field<float>(self, 0x7C) = b;
    lift_field<float>(self, 0x80) = c;

    // p = (float)(a + K)
    const float p = static_cast<float>(static_cast<double>(a) + mem_0092A278);
    // q = a^4 + p, then rounded to float
    const double a2 = static_cast<double>(a) * static_cast<double>(a);
    const float q = static_cast<float>(a2 * a2 + static_cast<double>(p));
    // r = q*q + q, rounded to float
    const float r = static_cast<float>(static_cast<double>(q) * static_cast<double>(q) + static_cast<double>(q));

    const float threshold = std::bit_cast<float>(mem_0099E0B4);

    uint32_t& flags = lift_field<uint32_t>(self, 0x90);
    if (r > threshold) {
        flags |= 0x00000100u;
    } else {
        flags &= ~0x00000100u;
    }
}
} // namespace lift_007D8600

// [0x007DEC00] sub_007DEC00 (124 bytes)
namespace lift_007DEC00 {
extern double mem_00993830; // .rdata double -1.0

// @name negateAndSwapRecords
// @class ContactGroupProcessor
// @summary Negates self's float triple at +0x10..+0x18; for each record in the array at self+0x04 (stride 0x28, count at self+0x0c), swaps dwords +0x20/+0x24, rewrites the word at +0x1c as (lo<<8)+signed(hi), and negates floats +0x0c/+0x10/+0x14.
// @field Object +0x04 void* recordBase
// @field Object +0x0c int32_t recordCount
// @field Object +0x10 float field_0x10
// @field Object +0x14 float field_0x14
// @field Object +0x18 float field_0x18
// self arrives in EDX (ECX unused), so use __fastcall with a dummy ECX parameter.
extern void __fastcall fn_007DEC00(int ecx_unused, void* self) {
    (void)ecx_unused;
    // Negate by multiplying with the -1.0 constant (exact for float).
    lift_field<float>(self, 0x10) = static_cast<float>(lift_field<float>(self, 0x10) * mem_00993830);
    lift_field<float>(self, 0x14) = static_cast<float>(lift_field<float>(self, 0x14) * mem_00993830);
    lift_field<float>(self, 0x18) = static_cast<float>(lift_field<float>(self, 0x18) * mem_00993830);

    // The original re-reads the array base and count from self on every iteration.
    for (int32_t i = 0; i < lift_field<int32_t>(self, 0x0c); ++i) {
        uint8_t* base = lift_field<uint8_t*>(self, 0x04);
        uint8_t* rec = base + static_cast<ptrdiff_t>(i) * 0x28;

        // Swap the two dwords at +0x20 and +0x24.
        uint32_t lo = lift_field<uint32_t>(rec, 0x20);
        uint32_t hi = lift_field<uint32_t>(rec, 0x24);
        lift_field<uint32_t>(rec, 0x20) = hi;
        lift_field<uint32_t>(rec, 0x24) = lo;

        // Word at +0x1c: low byte moves to high byte; signed high byte added to the result (16-bit wrap).
        uint16_t w = lift_field<uint16_t>(rec, 0x1c);
        uint16_t shifted = static_cast<uint16_t>((w & 0xFFu) << 8);
        uint16_t sarHi = static_cast<uint16_t>(static_cast<int16_t>(static_cast<int16_t>(w) >> 8));
        lift_field<uint16_t>(rec, 0x1c) = static_cast<uint16_t>(shifted + sarHi);

        // Negate floats at +0x0c, +0x10, +0x14.
        lift_field<float>(rec, 0x0c) = static_cast<float>(lift_field<float>(rec, 0x0c) * mem_00993830);
        lift_field<float>(rec, 0x10) = static_cast<float>(lift_field<float>(rec, 0x10) * mem_00993830);
        lift_field<float>(rec, 0x14) = static_cast<float>(lift_field<float>(rec, 0x14) * mem_00993830);
    }
}
} // namespace lift_007DEC00

// [0x007D62D0]
namespace lift_007D62D0 {
extern void ext_007D58E0(int32_t, void*, const char*); // logFormattedLevel1
extern const char mem_0099DEF8[]; // "Resizing a chunk which has been marked nonresizable"

// @name MemoryChunk::resize
// @class MemoryChunk
// @summary Resizes a memory chunk to at least new_size, reallocating via its allocator if needed.
// @field MemoryChunk +0x00 void* data
// @field MemoryChunk +0x04 int32_t capacity
// @field MemoryChunk +0x08 int32_t max_capacity
// @field MemoryChunk +0x0c uint32_t alignment
// @field MemoryChunk +0x14 int32_t in_use
// @field MemoryChunk +0x18 int32_t resizable
// @field MemoryChunk +0x1c void* allocator
extern void* sub_007D62D0(void* self, int32_t new_size) {
    if (new_size <= lift_field<int32_t>(self, 0x04)) {
        lift_field<int32_t>(self, 0x14) = 1;
        return lift_field<void*>(self, 0x00);
    }

    if (lift_field<int32_t>(self, 0x18) == 0) {
        ext_007D58E0(0, lift_field<void*>(self, 0x1c), mem_0099DEF8);
    }

    void* data = lift_field<void*>(self, 0x00);
    if (data != nullptr) {
        void* allocator = lift_field<void*>(self, 0x1c);
        auto free_fn = lift_field<void (*)(void*)>(allocator, 0x10);
        free_fn(data);
        lift_field<void*>(self, 0x00) = nullptr;
        lift_field<int32_t>(self, 0x04) = 0;
    }

    uint32_t alignment = lift_field<uint32_t>(self, 0x0c);
    void* allocator = lift_field<void*>(self, 0x1c);
    auto alloc_fn = lift_field<void* (*)(int32_t, uint32_t)>(allocator, 0x08);
    void* new_data = alloc_fn(new_size, alignment);
    lift_field<void*>(self, 0x00) = new_data;
    if (new_data != nullptr) {
        lift_field<int32_t>(self, 0x04) = new_size;
    }

    int32_t capacity = lift_field<int32_t>(self, 0x04);
    lift_field<int32_t>(self, 0x14) = 1;
    if (capacity > lift_field<int32_t>(self, 0x08)) {
        lift_field<int32_t>(self, 0x08) = capacity;
    }

    return lift_field<void*>(self, 0x00);
}
} // namespace lift_007D62D0

// [0x007D7990] sub_007D7990 (135 bytes)
namespace lift_007D7990 {
extern void ext_007D5950(uint32_t a0, uint32_t a1, uint32_t a2); // formatAndLogMessage

// @name ScaleDivOrFillU32Array
// @summary Mode 0 writes dst[i] = (src[i] * params.field_0x14) / divisor (0 when divisor is 0); mode 1 fills dst with params.field_0x18; other modes call ext_007D5950 as an error report.
// @field ScaleFillParams +0x10 uint32_t field_0x10
// @field ScaleFillParams +0x14 uint32_t field_0x14
// @field ScaleFillParams +0x18 uint32_t field_0x18
void fn_007D7990(uint32_t* dst,
                 [[maybe_unused]] uint32_t a2,
                 [[maybe_unused]] uint32_t a3,
                 void* params,
                 uint32_t divisor,
                 const uint32_t* src,
                 [[maybe_unused]] uint32_t a7,
                 [[maybe_unused]] uint32_t a8,
                 uint32_t count,
                 uint32_t a10) {
    const uint32_t mode = lift_field<uint32_t>(params, 0x10);

    if (mode == 0) {
        if (count == 0) {
            return;
        }
        const uint32_t scale = lift_field<uint32_t>(params, 0x14);
        for (uint32_t i = 0; i < count; ++i) {
            if (divisor == 0) {
                dst[i] = 0;
            } else {
                const uint32_t product = src[i] * scale;
                dst[i] = product / divisor;
            }
        }
        return;
    }

    if (mode == 1) {
        if (count == 0) {
            return;
        }
        const uint32_t fill = lift_field<uint32_t>(params, 0x18);
        for (uint32_t i = 0; i < count; ++i) {
            dst[i] = fill;
        }
        return;
    }

    ext_007D5950(0u, a10, 0x0099E03Cu);
}
} // namespace lift_007D7990

// [0x007DA850] sub_007DA850 (114 bytes)
namespace lift_007DA850 {
// Known callee 0x007D62D0: MemoryChunk::resize (Resizes a memory chunk to at least new_size, reallocating via its allocator if needed.)
extern void* ext_007D62D0(void* self, int32_t new_size); // MemoryChunk::resize

// @name allocateSplitArrayChunk
// @class ArrayChunk
// @summary Resizes a chunk for n-element arrays plus an m-sized header tail, then lays out six n*4-byte arrays and one n*12-byte array at offset 0x40 and writes the counts.
// @field ArrayChunk +0x00 uint32_t field_0x00
// @field ArrayChunk +0x04 uint32_t field_0x04
// @field ArrayChunk +0x08 uint32_t field_0x08
// @field ArrayChunk +0x0C uint32_t field_0x0C
// @field ArrayChunk +0x10 int32_t field_0x10
// @field ArrayChunk +0x14 uint32_t field_0x14
// @field ArrayChunk +0x18 uint32_t field_0x18
// @field ArrayChunk +0x1C uint32_t field_0x1C
// @field ArrayChunk +0x20 uint32_t field_0x20
// @field ArrayChunk +0x24 int32_t field_0x24
// @field ArrayChunk +0x28 uint32_t field_0x28
// @field ArrayChunk +0x2C uint32_t field_0x2C
// @field ArrayChunk +0x30 int32_t field_0x30
void fn_007DA850(void* self, int32_t n, int32_t m) {
    // Required size: 32*n + 4*m + 0x40 (bytes).
    const uint32_t un = static_cast<uint32_t>(n);
    const uint32_t size = 32u * un + 4u * static_cast<uint32_t>(m) + 0x40u;

    void* p = ext_007D62D0(self, static_cast<int32_t>(size));

    // Array region base: p + 0x40. Addresses are stored as 32-bit values to match the layout.
    const uintptr_t base = reinterpret_cast<uintptr_t>(p) + 0x40u;

    lift_field<uint32_t>(p, 0x18) = static_cast<uint32_t>(base);
    lift_field<uint32_t>(p, 0x1C) = static_cast<uint32_t>(base + 4u * un);
    lift_field<uint32_t>(p, 0x14) = static_cast<uint32_t>(base + 8u * un);
    lift_field<uint32_t>(p, 0x04) = static_cast<uint32_t>(base + 12u * un);
    lift_field<uint32_t>(p, 0x08) = static_cast<uint32_t>(base + 16u * un);
    lift_field<uint32_t>(p, 0x28) = static_cast<uint32_t>(base + 20u * un);
    lift_field<uint32_t>(p, 0x00) = static_cast<uint32_t>(base + 32u * un);

    lift_field<int32_t>(p, 0x30) = n;
    lift_field<int32_t>(p, 0x24) = n;
    lift_field<int32_t>(p, 0x10) = m;

    lift_field<uint32_t>(p, 0x0C) = 0;
    lift_field<uint32_t>(p, 0x20) = 0;
    lift_field<uint32_t>(p, 0x2C) = 0;
}
} // namespace lift_007DA850

// [0x007DD0A0]
namespace lift_007DD0A0 {
// @name setItemFlagAndLink
// @summary Validates an item index and sets or clears bit 0 of its flags, linking or unlinking it from the list at +0xC0.
// @field this +0x0C int32_t count
// @field this +0x10 uint8_t* items (stride 0x9C)
// @field this +0xC0 void* listHead (intrusive doubly-linked list)
uint8_t __thiscall sub_007DD0A0(void* self, int32_t index, uint8_t enable) {
    if (index < 0 || index >= lift_field<int32_t>(self, 0x0C)) {
        return 0;
    }

    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
    uint8_t* item = items + static_cast<size_t>(index) * 0x9C;

    if (lift_field<int32_t>(item, 0x08) != index) {
        return 0;
    }

    if (enable != 0) {
        if ((lift_field<uint8_t>(item, 0x10) & 0x1) == 0) {
            lift_field<uint32_t>(item, 0x10) |= 0x1u;
            uint8_t* head = static_cast<uint8_t*>(self) + 0xC0;
            void* next = lift_field<void*>(head, 0x00);
            lift_field<void*>(item, 0x04) = head;
            lift_field<void*>(item, 0x00) = next;
            lift_field<void*>(head, 0x00) = item;
            lift_field<void*>(next, 0x04) = item;
        }
    } else {
        if ((lift_field<uint8_t>(item, 0x10) & 0x1) != 0) {
            lift_field<uint32_t>(item, 0x10) &= ~0x1u;
            void* next = lift_field<void*>(item, 0x00);
            void* prev = lift_field<void*>(item, 0x04);
            lift_field<void*>(next, 0x04) = prev;
            lift_field<void*>(prev, 0x00) = next;
            lift_field<void*>(item, 0x04) = item;
            lift_field<void*>(item, 0x00) = item;
        }
    }

    return 1;
}
} // namespace lift_007DD0A0

// [0x007D4680]
namespace lift_007D4680 {
extern void ext_007D4650(void* pool); // initStridedPointerTable

// @name BlockPool::init
// @class BlockPool
// @summary Initializes a fixed-size block pool with optional alignment and allocator callbacks.
// @field BlockPool +0x00 int32_t field_0x00
// @field BlockPool +0x04 void* buffer
// @field BlockPool +0x08 void* freeList
// @field BlockPool +0x0c int32_t field_0x0c
// @field BlockPool +0x10 int32_t blockSize
// @field BlockPool +0x14 int32_t capacity
// @field BlockPool +0x18 int32_t isAligned
// @field BlockPool +0x1c void* allocator
extern void sub_007D4680(void* pool, int32_t capacity, int32_t blockSize, int32_t alignment, void* allocator) {
    int32_t alignedSize = 0;
    lift_field<void*>(pool, 0x1c) = allocator;

    if (capacity > 0) {
        alignedSize = blockSize;
        void* buffer = nullptr;
        if (alignment == 0) {
            using AllocFn = void* (__cdecl*)(int32_t);
            AllocFn alloc = lift_field<AllocFn>(allocator, 0x00);
            buffer = alloc(capacity * alignedSize);
            lift_field<int32_t>(pool, 0x18) = 0;
        } else {
            int32_t rem = alignedSize % alignment;
            if (rem != 0) {
                alignedSize = alignedSize - rem + alignment;
            }
            using AlignedAllocFn = void* (__cdecl*)(int32_t, int32_t);
            AlignedAllocFn alignedAlloc = lift_field<AlignedAllocFn>(allocator, 0x08);
            buffer = alignedAlloc(alignedSize * capacity, alignment);
            lift_field<int32_t>(pool, 0x18) = 1;
        }
        lift_field<void*>(pool, 0x04) = buffer;
        using AllocFn = void* (__cdecl*)(int32_t);
        AllocFn alloc = lift_field<AllocFn>(allocator, 0x00);
        lift_field<void*>(pool, 0x08) = alloc(4 * capacity);
    }

    lift_field<int32_t>(pool, 0x10) = alignedSize;
    lift_field<int32_t>(pool, 0x14) = capacity;
    lift_field<int32_t>(pool, 0x00) = 1;
    ext_007D4650(pool);
    lift_field<int32_t>(pool, 0x0c) = 0;
}
} // namespace lift_007D4680

// [0x007D5F50] sub_007D5F50 (158 bytes)
namespace lift_007D5F50 {
extern void* mem_009241BC; // KERNEL32!LeaveCriticalSection IAT slot
extern void* mem_009242E0; // KERNEL32!EnterCriticalSection IAT slot

using CriticalSectionFn = void(__stdcall*)(void*);

template <class T>
static inline T& at(uintptr_t base, uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// @name advanceRangeLocked_007D5F50
// @summary Under self's critical section, pops the next (begin,end) pair from a cursor-indexed table into a selected output slot and returns whether begin != end.
// @field Unknown +0x00 void* cursorPtr
// @field Unknown +0x04 uintptr_t pairTable
// @field Unknown +0x08 uintptr_t ownerA
// @field Unknown +0x0c uintptr_t ownerB
// @field Unknown +0x34 void* criticalSection
int fn_007D5F50(void* self, uint32_t mode) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);

    // Select the output slot (edi) and the object (ebx) by mode.
    uintptr_t ebx;
    uintptr_t edi;
    if (mode == 0) {
        edi = at<uintptr_t>(base, 0x08);
        ebx = at<uintptr_t>(edi, 0xf4);
    } else if (mode == 1) {
        const uintptr_t owner = at<uintptr_t>(base, 0x0c);
        ebx = at<uintptr_t>(owner, 0x1fc);
        edi = owner + 0x234;
    } else {
        // Original reads the raw mode argument into both ebx and edi.
        ebx = mode;
        edi = mode;
    }

    static CriticalSectionFn const enter = *reinterpret_cast<CriticalSectionFn*>(&mem_009242E0);
    static CriticalSectionFn const leave = *reinterpret_cast<CriticalSectionFn*>(&mem_009241BC);

    void* const cs = at<void*>(base, 0x34);
    enter(cs);

    const uintptr_t cursor = at<uintptr_t>(base, 0x00);
    const uintptr_t pairs = at<uintptr_t>(base, 0x04);
    const uint32_t idx = at<uint32_t>(cursor, 0);
    const uint32_t begin = at<uint32_t>(pairs, static_cast<uintptr_t>(idx) * 4);

    if (static_cast<int32_t>(begin) >= at<int32_t>(ebx, 0xa8)) {
        leave(cs);
        return 0;
    }

    at<uint32_t>(edi, 0) = begin;

    const uint32_t idx2 = at<uint32_t>(cursor, 0);
    const uint32_t end = at<uint32_t>(pairs, static_cast<uintptr_t>(idx2) * 4 + 4);
    at<uint32_t>(edi, 4) = end;

    at<uint32_t>(cursor, 0) += 1;

    const int result = (at<uint32_t>(edi, 4) != at<uint32_t>(edi, 0)) ? 1 : 0;
    leave(cs);
    return result;
}
} // namespace lift_007D5F50

// [0x007D5A40] sub_007D5A40 (159 bytes)
namespace lift_007D5A40 {
// @name transformPointByMatrix_007D5A40
// @summary Calls a vtable-dispatched helper to get a 3-float point, then writes its 4x4 (column-major) transform into out[0..2].
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x00 uintptr_t field_0x00_vtbl
// @field Unknown +0x0c void* field_0x0c
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x00 float field_0x00_m
// @field Unknown +0x04 float field_0x04_m
// @field Unknown +0x08 float field_0x08_m
// @field Unknown +0x10 float field_0x10_m
// @field Unknown +0x14 float field_0x14_m
// @field Unknown +0x18 float field_0x18_m
// @field Unknown +0x20 float field_0x20_m
// @field Unknown +0x24 float field_0x24_m
// @field Unknown +0x28 float field_0x28_m
// @field Unknown +0x30 float field_0x30_m
// @field Unknown +0x34 float field_0x34_m
// @field Unknown +0x38 float field_0x38_m
void fn_007D5A40(void* self, float* out, uint32_t arg3) {
    // self points at a slot holding the first object (obj); self+4 holds a 4x4 float matrix.
    void* obj = lift_field<void*>(self, 0x00);

    // Dispatch: low byte of obj's vtable pointer indexes a 40-byte-stride table
    // located at (obj->field_0x0c->field_0x20); fn pointer is at entry+8.
    uintptr_t vtbl = lift_field<uintptr_t>(obj, 0x00);
    void* sub = lift_field<void*>(obj, 0x0c);
    void* table = lift_field<void*>(sub, 0x20);
    uintptr_t idx = vtbl & 0xff;
    auto fn = reinterpret_cast<int (*)(void*, float*, uint32_t)>(
        lift_field<uintptr_t>(table, static_cast<ptrdiff_t>(8 + idx * 40)));

    float tmp[3] = {0.0f, 0.0f, 0.0f};
    if (fn(obj, tmp, arg3) == 0) {
        return;
    }

    void* m = lift_field<void*>(self, 0x04);
    const float t0 = tmp[0];
    const float t1 = tmp[1];
    const float t2 = tmp[2];

    // Same accumulation order as the x87 original: ((a*t0 + b*t1) + c*t2) + d
    out[0] = lift_field<float>(m, 0x00) * t0 + lift_field<float>(m, 0x10) * t1
           + lift_field<float>(m, 0x20) * t2 + lift_field<float>(m, 0x30);
    out[1] = lift_field<float>(m, 0x04) * t0 + lift_field<float>(m, 0x14) * t1
           + lift_field<float>(m, 0x24) * t2 + lift_field<float>(m, 0x34);
    out[2] = lift_field<float>(m, 0x08) * t0 + lift_field<float>(m, 0x18) * t1
           + lift_field<float>(m, 0x28) * t2 + lift_field<float>(m, 0x38);
}
} // namespace lift_007D5A40

// [0x007DEB50] sub_007DEB50 (164 bytes)
namespace lift_007DEB50 {
// @name mat4MulColumnMajor_007DEB50
// @summary Multiplies two column-major 4x4 float matrices (out = a * b); writes out one 16-byte column at a time, accumulating each dot product in double to match x87 53-bit precision.
// @field Unknown +0x00 float a_col0_row0
// @field Unknown +0x04 float a_col0_row1
// @field Unknown +0x08 float a_col0_row2
// @field Unknown +0x0C float a_col0_row3
// @field Unknown +0x10 float a_col1_row0
// @field Unknown +0x14 float a_col1_row1
// @field Unknown +0x18 float a_col1_row2
// @field Unknown +0x1C float a_col1_row3
// @field Unknown +0x20 float a_col2_row0
// @field Unknown +0x24 float a_col2_row1
// @field Unknown +0x28 float a_col2_row2
// @field Unknown +0x2C float a_col2_row3
// @field Unknown +0x30 float a_col3_row0
// @field Unknown +0x34 float a_col3_row1
// @field Unknown +0x38 float a_col3_row2
// @field Unknown +0x3C float a_col3_row3
// Register inputs in the original: ecx = a (left matrix), eax = b (right matrix), edx = out.
void fn_007DEB50(float* out, const float* a, const float* b) {
    for (int k = 0; k < 4; ++k) {
        const float* bc = b + 4 * k;   // column k of b
        float* oc = out + 4 * k;       // column k of out
        for (int r = 0; r < 4; ++r) {
            double s = (double)a[r] * (double)bc[0];
            s += (double)a[4 + r] * (double)bc[1];
            s += (double)a[8 + r] * (double)bc[2];
            s += (double)a[12 + r] * (double)bc[3];
            oc[r] = (float)s;
        }
    }
}
} // namespace lift_007DEB50

// [0x007DCB00] sub_007DCB00 (164 bytes)
namespace lift_007DCB00 {
// Known callee 0x007D6220: sub_007D6220 (53B, not yet lifted). cdecl, three stack args; caller cleans.
extern void ext_007D6220(void* obj, uint32_t flag, void* owner); // initBufferState
// Known callee 0x007D6290: setOwnedState (Updates state at +0x10 and invokes cleanup callback if transitioning from 1 while unowned)
extern void ext_007D6290(void* obj, uint32_t new_val); // setOwnedState
// Known callee 0x007DCA30: allocTaggedPow2Array (Allocates a 12-byte header and a zeroed uint32 array whose capacity is the largest power of two <= count (minimum 1), using the allocator's function pointer at offset 0.)
extern void* ext_007DCA30(uint32_t tag, int32_t count, void* allocator); // allocTaggedPow2Array
// Known callee 0x007D62D0: MemoryChunk::resize (Resizes a memory chunk to at least new_size, reallocating via its allocator if needed.)
extern void ext_007D62D0(void* self, int32_t new_size); // MemoryChunk::resize
// IAT-style slot at 0x00AB28B8 holding a cdecl 5-argument array initializer (pointer value 0x007D4680).
extern int mem_00AB28B8;

using ArrayInitFn = void (*)(void* base, int32_t count, uint32_t elem_size, uint32_t zero, void* owner);

// Calls the allocator stored at offset 0 of owner (cdecl, one uint32 size argument).
static void* allocViaOwner(void* owner, uint32_t size) {
    using AllocFn = void* (*)(uint32_t);
    AllocFn alloc = reinterpret_cast<AllocFn>(lift_field<void*>(owner, 0x00));
    return alloc(size);
}

// @name construct_007DCB00
// @summary Allocates a 0x68-byte object through owner's allocator, fills two arg3-count arrays (elem sizes 0x14 and 0x20), allocates a tagged pow2 array sized arg3/10, links a self-referential sentinel at +0x14, initializes an embedded chunk at +0x44, and returns the object.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x14 void* field_0x14
// @field Unknown +0x18 void* field_0x18
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x2c void* field_0x2c
// @field Unknown +0x30 void* field_0x30
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x64 void* field_0x64
void* fn_007DCB00(void* /*arg0_unused*/, void* owner, int32_t count) {
    // Object of 0x68 bytes from owner's allocator.
    void* obj = allocViaOwner(owner, 0x68);
    lift_field<void*>(obj, 0x64) = owner;

    // Two 0x20-byte buffers, each initialized as an array of `count` elements.
    void* buf_a = allocViaOwner(owner, 0x20);
    lift_field<void*>(obj, 0x30) = buf_a;
    auto init_a = *reinterpret_cast<ArrayInitFn*>(&mem_00AB28B8);
    init_a(buf_a, count, 0x14, 0, owner);

    void* buf_b = allocViaOwner(owner, 0x20);
    lift_field<void*>(obj, 0x2c) = buf_b;
    init_a(buf_b, count, 0x20, 0, owner);

    lift_field<uint32_t>(obj, 0x3c) = 0;
    lift_field<uint32_t>(obj, 0x38) = 0;
    lift_field<uint32_t>(obj, 0x40) = 0;

    // Tagged pow2 array; tag = count, capacity count = count / 10 (signed).
    const int32_t sized = count / 10;
    lift_field<void*>(obj, 0x28) = ext_007DCA30(static_cast<uint32_t>(count), sized, owner);

    // Self-linked sentinel at +0x14; +0x18 points at it.
    void* sentinel = static_cast<uint8_t*>(obj) + 0x14;
    lift_field<void*>(obj, 0x18) = sentinel;
    lift_field<void*>(sentinel, 0x00) = sentinel;
    lift_field<void*>(obj, 0x04) = obj;
    lift_field<void*>(obj, 0x00) = obj;

    // Embedded chunk at +0x44.
    void* chunk = static_cast<uint8_t*>(obj) + 0x44;
    ext_007D6220(chunk, 0, owner);
    ext_007D6290(chunk, 1);
    ext_007D62D0(chunk, static_cast<int32_t>(static_cast<uint32_t>(count) * 4u));

    return obj;
}
} // namespace lift_007DCB00

// [0x007DC7D0]
namespace lift_007DC7D0 {
// @name ForEachEntryMatrixMul
// @summary If obj's tag byte is 8, then for each entry index below the count from sub_007DB720, multiply a by obj into a 4x4 temp and pass the entry value and temp to sub_007CCA80.
// @field Unknown +0x00 uint8_t field_0x00


uint32_t ext_007DB720(void* self);
uint32_t ext_007DB740(const void* obj, int32_t index);
void* ext_007DB760(void* self, int32_t index);
void ext_007DEB50(float* out, const float* a, const float* b);
void ext_007CCA80(uint32_t value, float* out);

void fn_007DC7D0(void* obj, const float* a) {
    if (*static_cast<const uint8_t*>(obj) != 8) {
        return;
    }
    int32_t n = static_cast<int32_t>(ext_007DB720(obj));
    if (n <= 0) {
        return;
    }
    for (int32_t i = 0; i < n; ++i) {
        uint32_t value = ext_007DB740(obj, i);
        (void)ext_007DB760(obj, i);
        alignas(16) float out[16];
        ext_007DEB50(out, a, static_cast<const float*>(obj));
        ext_007CCA80(value, out);
        n = static_cast<int32_t>(ext_007DB720(obj));
    }
}
} // namespace lift_007DC7D0

// [0x007D8EB0] sub_007D8EB0 (172 bytes)
namespace lift_007D8EB0 {
// @name updateObjectTransforms_007D8EB0
// @summary For each of count objects in an array, scales its 3 floats at +0x30 by the float at +0x08 into +0xE0..+0xE8, and stores three dot products of the rows at (rows+8+0x30*i-0x38 ..) with the 3-float vector at +0x40 into +0xF0..+0xF8.
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x40 float field_0x40
// @field Unknown +0x44 float field_0x44
// @field Unknown +0x48 float field_0x48
// @field Unknown +0xE0 float field_0xe0
// @field Unknown +0xE4 float field_0xe4
// @field Unknown +0xE8 float field_0xe8
// @field Unknown +0xF0 float field_0xf0
// @field Unknown +0xF4 float field_0xf4
// @field Unknown +0xF8 float field_0xf8
//
// Arithmetic is done in double to match the x87 fld/fmul/faddp sequence under
// the default Win32 53-bit precision control word; each store rounds to float.
void fn_007D8EB0(void** objects, void* rows, int unused3, int unused4, int count) {
    (void)unused3;
    (void)unused4;
    if (count == 0) {
        return;
    }

    auto mul = [](float a, float b) -> double {
        return static_cast<double>(a) * static_cast<double>(b);
    };

    uint8_t* cur = reinterpret_cast<uint8_t*>(rows) + 0x08;
    int i = 0;
    do {
        void* p = objects[i];
        const float scale = lift_field<float>(p, 0x08);

        lift_field<float>(p, 0xE0) = static_cast<float>(mul(lift_field<float>(p, 0x30), scale));
        lift_field<float>(p, 0xE4) = static_cast<float>(mul(lift_field<float>(p, 0x34), scale));
        lift_field<float>(p, 0xE8) = static_cast<float>(mul(lift_field<float>(p, 0x38), scale));

        const double v48 = static_cast<double>(lift_field<float>(p, 0x48));

        // Row 0 -> +0xF0
        double acc = mul(lift_field<float>(cur, -0x38), lift_field<float>(p, 0x40))
                   + mul(lift_field<float>(cur, -0x34), lift_field<float>(p, 0x44));
        acc += static_cast<double>(lift_field<float>(cur, -0x30)) * v48;
        lift_field<float>(p, 0xF0) = static_cast<float>(acc);

        // Row 1 -> +0xF4
        acc = mul(lift_field<float>(cur, -0x28), lift_field<float>(p, 0x40))
            + mul(lift_field<float>(cur, -0x24), lift_field<float>(p, 0x44));
        acc += static_cast<double>(lift_field<float>(cur, -0x20)) * v48;
        lift_field<float>(p, 0xF4) = static_cast<float>(acc);

        // Row 2 -> +0xF8
        acc = mul(lift_field<float>(cur, -0x18), lift_field<float>(p, 0x40))
            + mul(lift_field<float>(cur, -0x14), lift_field<float>(p, 0x44));
        acc += static_cast<double>(lift_field<float>(cur, -0x10)) * v48;
        lift_field<float>(p, 0xF8) = static_cast<float>(acc);

        ++i;
        cur += 0x30;
    } while (i != count);
}
} // namespace lift_007D8EB0

// [0x007D6B00]
namespace lift_007D6B00 {
extern void* ext_007D8710(void* self); // ext_007D8710

// @name expandObjectsIntoList
// @class ObjectList
// @summary For each group, appends each object (or the chain of linked nodes from its resolved object) to an output list.
// @field ObjectList +0x00 uint32_t* items
// @field ObjectList +0x04 int count
// @field Resolved +0x160 int field_0x160
// @field Resolved +0x168 uint8_t* chainHead
// @field Node +0x5c uint8_t* next
struct ObjectList {
    uintptr_t* items;
    int count;
};

void sub_007D6B00(ObjectList* out, uintptr_t** bases, char* a2, char* a3, int n)
{
    int outIdx = 0;
    if (n == 0) return;
    int* counts = (int*)a3;
    ptrdiff_t delta = a2 - a3;
    do {
        int idx = *(int*)((char*)counts + delta);
        uintptr_t* arr = (uintptr_t*)bases + idx;
        for (int i = 0; i < *counts; ++i) {
            // preserve original: loop is do-while after initial check
            void* obj = (void*)arr[i];
            char* r = (char*)ext_007D8710(obj);
            if (r && *(int*)(r + 0x160) == 0) {
                char* node = *(char**)(r + 0x168);
                while (node) {
                    out->items[outIdx] = (uintptr_t)node;
                    out->count++;
                    ++outIdx;
                    node = *(char**)(node + 0x5c);
                }
            } else {
                out->items[outIdx] = (uintptr_t)obj;
                out->count++;
                ++outIdx;
            }
        }
        ++counts;
    } while (--n);
}
} // namespace lift_007D6B00

// [0x007DFB60] sub_007DFB60 (186 bytes)
namespace lift_007DFB60 {
// @name invokeSlotsOverTable_007DFB60
// @summary Calls virtual slots on the sub-object at self->+0x08->+0xB0: slot +0x0C with self->+0x04, slot +0x10 with self->+0x10, slot +0x0C with self->+0x14, +0x20, +0x2C; then slot +0x0C once per 12-byte entry of the table at self->+0x38 (offsets 0..0x600), then slot +0x0C with self->+0x38 and with self.
// @field Unknown +0x04 uint32_t arg04
// @field Unknown +0x08 void* owner
// @field Unknown +0x10 uint32_t arg10
// @field Unknown +0x14 uint32_t arg14
// @field Unknown +0x20 uint32_t arg20
// @field Unknown +0x2C uint32_t arg2C
// @field Unknown +0x38 uint32_t tableBase
void fn_007DFB60(void* self_v) {
    using SlotFn = void(__thiscall*)(void*, uint32_t);
    uint8_t* self = static_cast<uint8_t*>(self_v);

    // Each call re-reads self->owner->+0xB0 (the sub-object) as the original does,
    // then dispatches through the vtable slot at slot_off with one stack argument.
    auto call_slot = [self](uintptr_t slot_off, uint32_t arg) {
        uint8_t* owner = *reinterpret_cast<uint8_t**>(self + 0x08);
        uint8_t* sub = *reinterpret_cast<uint8_t**>(owner + 0xB0);
        SlotFn fn = reinterpret_cast<SlotFn>(*reinterpret_cast<uintptr_t*>(sub + slot_off));
        fn(sub, arg);
    };

    call_slot(0x0C, *reinterpret_cast<uint32_t*>(self + 0x04));
    call_slot(0x10, *reinterpret_cast<uint32_t*>(self + 0x10));
    call_slot(0x0C, *reinterpret_cast<uint32_t*>(self + 0x14));
    call_slot(0x0C, *reinterpret_cast<uint32_t*>(self + 0x20));
    call_slot(0x0C, *reinterpret_cast<uint32_t*>(self + 0x2C));

    uint32_t i = 0;
    do {
        uint32_t table = *reinterpret_cast<uint32_t*>(self + 0x38);
        uint32_t entry = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(table) + i);
        call_slot(0x0C, entry);
        i += 0x0C;
    } while (i <= 0x600);

    call_slot(0x0C, *reinterpret_cast<uint32_t*>(self + 0x38));
    call_slot(0x0C, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
}
} // namespace lift_007DFB60

// [0x007DFE90] sub_007DFE90 (190 bytes)
namespace lift_007DFE90 {
// @name ClampProjectPointToSegment_007DFE90
// @summary Projects point P onto the line Q + r*D (D not normalised), clamps r to [-limit, limit], writes Q + r*D to out.
void fn_007DFE90(const float* base, const float* dir, float limit, const float* point, float* out) {
    // d = point - base
    const float d0 = point[0] - base[0];
    const float d1 = point[1] - base[1];
    const float d2 = point[2] - base[2];

    // t = dot(d, dir): projection parameter along dir
    const float t = d0 * dir[0] + d1 * dir[1] + d2 * dir[2];

    // r = max(-limit, min(t, limit)); matches the original's compare-and-select
    // sequence for all signs of limit.
    const float r = std::max(-limit, std::min(t, limit));

    // out = base + r * dir
    out[0] = base[0] + r * dir[0];
    out[1] = base[1] + r * dir[1];
    out[2] = base[2] + r * dir[2];
}
} // namespace lift_007DFE90

// [0x007DB560] sub_007DB560 (219 bytes)
namespace lift_007DB560 {
extern void ext_007DB560(); // mat3x3_multiply_007DB560

// @name mat3x3_multiply_007DB560
// @class Mat3x3
// @summary Row-major 3x3 float matrix product: out = a * b (ecx = a, eax = b, edx = out), stores in asm order.
void fn_007DB560(const float* a, const float* b, float* out) {
    out[0] = a[0] * b[0] + a[1] * b[3] + a[2] * b[6];
    out[1] = a[0] * b[1] + a[1] * b[4] + a[2] * b[7];
    out[2] = a[0] * b[2] + a[1] * b[5] + a[2] * b[8];
    out[3] = a[3] * b[0] + a[4] * b[3] + a[5] * b[6];
    out[4] = a[3] * b[1] + a[4] * b[4] + a[5] * b[7];
    out[5] = a[3] * b[2] + a[4] * b[5] + a[5] * b[8];
    out[6] = a[6] * b[0] + a[7] * b[3] + a[8] * b[6];
    out[7] = a[6] * b[1] + a[7] * b[4] + a[8] * b[7];
    out[8] = a[6] * b[2] + a[7] * b[5] + a[8] * b[8];
}
} // namespace lift_007DB560

// [0x007DBA20] sub_007DBA20 (166 bytes)
namespace lift_007DBA20 {
// Known callee 0x007DB560: mat3x3_multiply_007DB560 (row-major 3x3 product out = a * b)
extern void ext_007DB560(const float* a, const float* b, float* out); // mat3x3_multiply_007DB560

// @name mat3x3_sandwich_007DBA20
// @class Mat3x3
// @summary out = self * (a * transpose(self)) for row-major 3x3 float matrices (a = arg1, out = arg2)
// @field Mat3x3 +0x00 float field_0x00
// @field Mat3x3 +0x04 float field_0x04
// @field Mat3x3 +0x08 float field_0x08
// @field Mat3x3 +0x0c float field_0x0c
// @field Mat3x3 +0x10 float field_0x10
// @field Mat3x3 +0x14 float field_0x14
// @field Mat3x3 +0x18 float field_0x18
// @field Mat3x3 +0x1c float field_0x1c
// @field Mat3x3 +0x20 float field_0x20
void fn_007DBA20(const float* self, const float* a, float* out) {
    // Transpose self (row-major 3x3) into a temporary.
    float transposed[9];
    for (int r = 0; r < 3; ++r) {
        for (int c = 0; c < 3; ++c) {
            transposed[r * 3 + c] = self[c * 3 + r];
        }
    }

    float tmp[9];
    ext_007DB560(a, transposed, tmp);
    ext_007DB560(self, tmp, out);
}
} // namespace lift_007DBA20

// [0x007DDF30]
namespace lift_007DDF30 {
// @name CxSmallSort::call_thunk_MSVCR80_memset
// @class CxSmallSort
// @summary Constructor-like initializer that allocates and zeroes a triangular buffer and initializes embedded list heads and fields.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x20 void* field_0x20
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x30 uint32_t field_0x30
// @field Unknown +0x38 float field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x40 uint8_t field_0x40
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x4c float field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint8_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x60 float field_0x60
// @field Unknown +0x64 uint32_t field_0x64
// @field Unknown +0x68 uint8_t field_0x68
// @field Unknown +0x6c uint32_t field_0x6c
// @field Unknown +0x74 float field_0x74
// @field Unknown +0x78 uint32_t field_0x78
// @field Unknown +0x7c uint8_t field_0x7c
// @field Unknown +0x80 uint32_t field_0x80
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8c uint32_t field_0x8c
// @field Unknown +0x90 uint8_t field_0x90
// @field Unknown +0x94 uint32_t field_0x94
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0xa0 uint32_t field_0xa0
// @field Unknown +0xa4 uint8_t field_0xa4
// @field Unknown +0xa8 uint32_t field_0xa8
// @field Unknown +0xb0 uint32_t field_0xb0
// @field Unknown +0xb8 uint32_t field_0xb8
// @field Unknown +0xc0 uint32_t field_0xc0


extern uint32_t mem_0099EBF0;
void* ext_006A6E8C(void* dst, int val, uint32_t size);

static inline void init_self_list(uint8_t* base, uint32_t offset) {
    uint32_t addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base + offset));
    *reinterpret_cast<uint32_t*>(base + offset + 4) = addr;
    *reinterpret_cast<uint32_t*>(base + offset) = addr;
}

extern void* __thiscall fn_007DDF30(void* this_ptr, int32_t arg0, uint32_t /*arg1*/, void* arg2) {
    uint8_t* self = reinterpret_cast<uint8_t*>(this_ptr);

    int32_t prod = ((arg0 - 1) * arg0) >> 1;
    uint32_t size = (static_cast<uint32_t>(prod) & 1u) + (static_cast<uint32_t>(prod) >> 1);

    *reinterpret_cast<uint32_t*>(self) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_0099EBF0));
    *reinterpret_cast<uint32_t*>(self + 0x28) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2));
    *reinterpret_cast<uint32_t*>(self + 0x24) = size;

    using AllocFn = void* (__cdecl*)(uint32_t);
    AllocFn alloc_fn = reinterpret_cast<AllocFn>(static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(arg2)));
    void* buf = alloc_fn(size);

    uint32_t buf_addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf));
    uint32_t end_addr = buf_addr + size;
    *reinterpret_cast<uint32_t*>(self + 0x20) = buf_addr;

    if (buf_addr < end_addr) {
        ext_006A6E8C(buf, 0, end_addr - buf_addr);
    }

    *reinterpret_cast<uint32_t*>(self + 0x3c) = 0;
    *reinterpret_cast<float*>(self + 0x38) = 0.0f;
    *reinterpret_cast<uint8_t*>(self + 0x40) = 0;

    *reinterpret_cast<float*>(self + 0x4c) = 0.0f;
    *reinterpret_cast<uint32_t*>(self + 0x50) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x54) = 0;

    *reinterpret_cast<float*>(self + 0x60) = 0.0f;
    *reinterpret_cast<uint32_t*>(self + 0x64) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x68) = 0;

    init_self_list(self, 0x30);
    init_self_list(self, 0x44);
    init_self_list(self, 0x58);

    *reinterpret_cast<float*>(self + 0x74) = 0.0f;
    *reinterpret_cast<float*>(self + 0x88) = 0.0f;
    *reinterpret_cast<uint32_t*>(self + 0x78) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x7c) = 0;

    *reinterpret_cast<float*>(self + 0x9c) = 0.0f;
    *reinterpret_cast<uint32_t*>(self + 0x8c) = 0;
    *reinterpret_cast<uint8_t*>(self + 0x90) = 0;
    *reinterpret_cast<uint32_t*>(self + 0xa0) = 0;
    *reinterpret_cast<uint8_t*>(self + 0xa4) = 0;

    init_self_list(self, 0x6c);
    init_self_list(self, 0x80);
    init_self_list(self, 0x94);

    init_self_list(self, 0xb0);
    init_self_list(self, 0xa8);
    init_self_list(self, 0xb8);
    init_self_list(self, 0xc0);

    return this_ptr;
}
} // namespace lift_007DDF30

// [0x007D70A0]
namespace lift_007D70A0 {
// @name clearVelocitiesAndForces
// @summary Zeros out velocity/force/torque vector fields on items in two indexed ranges.
// @field Container +0x00 uint8_t** field_0x00
// @field Container +0x04 int32_t* field_0x04
// @field Container +0x08 int32_t* field_0x08
// @field Container +0x14 uint8_t** field_0x14
// @field Container +0x18 int32_t* field_0x18
// @field Container +0x1c int32_t* field_0x1c
void __cdecl sub_007D70A0(void* self, int32_t index) {
    uint8_t* base = static_cast<uint8_t*>(self);

    int32_t* start_arr1 = lift_field<int32_t*>(base, 0x18);
    int32_t* count_arr1 = lift_field<int32_t*>(base, 0x1c);
    int32_t i = start_arr1[index];
    if (i < i + count_arr1[index]) {
        uint8_t** items1 = lift_field<uint8_t**>(base, 0x14);
        do {
            uint8_t* item = items1[i];
            lift_field<float>(item, 0x30) = 0.0f;
            lift_field<float>(item, 0x34) = 0.0f;
            lift_field<float>(item, 0x38) = 0.0f;
            lift_field<float>(item, 0x40) = 0.0f;
            lift_field<float>(item, 0x44) = 0.0f;
            lift_field<float>(item, 0x48) = 0.0f;
            lift_field<float>(item, 0xe0) = 0.0f;
            lift_field<float>(item, 0xe4) = 0.0f;
            lift_field<float>(item, 0xe8) = 0.0f;
            lift_field<float>(item, 0xf0) = 0.0f;
            lift_field<float>(item, 0xf4) = 0.0f;
            lift_field<float>(item, 0xf8) = 0.0f;
            lift_field<float>(item, 0xb0) = 0.0f;
            lift_field<float>(item, 0xb4) = 0.0f;
            lift_field<float>(item, 0xb8) = 0.0f;
            lift_field<float>(item, 0xc0) = 0.0f;
            lift_field<float>(item, 0xc4) = 0.0f;
            lift_field<float>(item, 0xc8) = 0.0f;
            i++;
        } while (i < start_arr1[index] + count_arr1[index]);
    }

    int32_t* start_arr2 = lift_field<int32_t*>(base, 0x04);
    int32_t* count_arr2 = lift_field<int32_t*>(base, 0x08);
    int32_t j = start_arr2[index];
    if (j < j + count_arr2[index]) {
        uint8_t** items2 = lift_field<uint8_t**>(base, 0x00);
        do {
            uint8_t* item = items2[j];
            for (int32_t k = 0; k < 3; k++) {
                lift_field<float>(item, 0x00 + k * 4) = 0.0f;
                lift_field<float>(item, 0x10 + k * 4) = 0.0f;
                lift_field<float>(item, 0x20 + k * 4) = 0.0f;
                lift_field<float>(item, 0x30 + k * 4) = 0.0f;
            }
            j++;
        } while (j < start_arr2[index] + count_arr2[index]);
    }
}
} // namespace lift_007D70A0

// [0x007D5CB0] sub_007D5CB0 (232 bytes)
namespace lift_007D5CB0 {
// Known callee 0x007CC9F0: readDwordAt0x0C (Returns the 32-bit value stored at offset 0x0C of the object passed as the first argument.)
extern uint32_t ext_007CC9F0(void* self); // readDwordAt0x0C
// Known callee 0x007CC9E0: fn_007CC9E0 (Subtracts 0x100 from the 32-bit value that the pointer argument refers to (cdecl, returns nothing).)
extern void ext_007CC9E0(void* p); // subtract256FromPtr
// Known callee 0x007CC9D0: addOffset0x100 (Adds 0x100 to the 32-bit value pointed to by the first argument.)
extern void ext_007CC9D0(void* ptr); // addOffset0x100
// Known callee 0x007DB730: sub_007DB730 (Auto-lifted identical-shape clone of 0x007CC9F0 (readDwordAt0x0C).)
extern uint32_t ext_007DB730(void* self); // readDwordAt0x0C
// Known callee 0x007DB740: GetIndexedEntryOrZero (Returns the element at index from the object's array if index < count (signed), else 0.)
extern DWORD ext_007DB740(const void* obj, INT index); // GetIndexedEntryOrZero

// Unlifted callees
extern void fn_007D5C80(uint32_t ctx, void* node);
extern void* fn_007D5C60(uint32_t ctx);

// @name TreeNode::setData
// @class TreeNode
// @summary Releases existing children and old data on a tree node, binds new data, and recursively builds child nodes if data type is 8.
// @field TreeNode +0x00 void* data
// @field TreeNode +0x28 TreeNode* prevSibling
// @field TreeNode +0x2C TreeNode* nextSibling
// @field TreeNode +0x30 TreeNode* parent
// @field TreeNode +0x34 TreeNode* firstChild
void fn_007D5CB0(void* self, void* data) {
    if (lift_field<void*>(self, 0x34) != nullptr) {
        uint32_t ctx = ext_007CC9F0(lift_field<void*>(self, 0x00));
        void* child = lift_field<void*>(self, 0x34);
        while (child != nullptr) {
            void* next = lift_field<void*>(child, 0x2C);
            fn_007D5C80(ctx, child);
            child = next;
        }
        lift_field<void*>(self, 0x34) = nullptr;
    }

    void* oldData = lift_field<void*>(self, 0x00);
    if (oldData != nullptr) {
        ext_007CC9E0(oldData);
    }

    lift_field<void*>(self, 0x00) = data;
    if (data == nullptr) {
        return;
    }

    ext_007CC9D0(data);
    if (lift_field<uint8_t>(data, 0x00) != 8) {
        return;
    }

    int32_t count = static_cast<int32_t>(ext_007DB730(data));
    if (count == 0) {
        return;
    }

    uint32_t ctx = ext_007CC9F0(data);
    void* prev = fn_007D5C60(ctx);
    lift_field<void*>(prev, 0x30) = self;
    lift_field<void*>(self, 0x34) = prev;

    int32_t remaining = static_cast<int32_t>(static_cast<uint32_t>(count) - 1);
    if (remaining > 0) {
        do {
            void* node = fn_007D5C60(ctx);
            lift_field<void*>(node, 0x28) = prev;
            lift_field<void*>(node, 0x30) = self;
            lift_field<void*>(prev, 0x2C) = node;
            prev = node;
            --remaining;
        } while (remaining != 0);
    }

    void* child = lift_field<void*>(self, 0x34);
    for (int32_t i = 0; i < count; ++i) {
        DWORD entry = ext_007DB740(data, i);
        fn_007D5CB0(child, reinterpret_cast<void*>(static_cast<uintptr_t>(entry)));
        child = lift_field<void*>(child, 0x2C);
    }
}
} // namespace lift_007D5CB0

// [0x007DB8E0]
namespace lift_007DB8E0 {
extern uint32_t ext_007CCA20(uint32_t obj, uint32_t arg2, uint32_t arg3, uint32_t arg4); // DispatchObject::dispatchThroughTable
extern float ext_007F56E0(uint32_t obj); // getTypedFloatValue

extern uint32_t mem_0093C1A8;

// @name findMaxSupportPoint
// @summary Finds the element in a collection maximizing (dot(local_vec, dir) + ext_007F56E0(elem)) and writes (local_vec + dir * f_val) to out_vec.
// @field Collection +0x10 uint32_t field_0x10
// @field Collection +0x14 uint32_t field_0x14
// @field Collection +0x18 int32_t count
void fn_007DB8E0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    float max_val = std::bit_cast<float>(mem_0093C1A8);
    const void* obj = reinterpret_cast<const void*>(static_cast<uintptr_t>(*reinterpret_cast<const uint32_t*>(arg1)));
    int32_t count = lift_field<int32_t>(obj, 0x18);
    if (count <= 0) {
        return;
    }

    const float* dir = reinterpret_cast<const float*>(arg2);
    float* out_vec = reinterpret_cast<float*>(arg3);
    uint32_t offset = 0;

    for (int32_t i = 0; i < count; ++i) {
        uint32_t arr10 = lift_field<uint32_t>(obj, 0x10);
        uint32_t arr14 = lift_field<uint32_t>(obj, 0x14);
        uint32_t elem = reinterpret_cast<const uint32_t*>(arr14)[i];
        float local_vec[3];

        ext_007CCA20(elem, arr10 + offset, arg2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_vec)));

        uint32_t elem2 = reinterpret_cast<const uint32_t*>(lift_field<uint32_t>(obj, 0x14))[i];
        float f_val = ext_007F56E0(elem2);

        float dot = dir[1] * local_vec[1] + dir[0] * local_vec[0] + dir[2] * local_vec[2];
        float sum = dot + f_val;

        if (sum > max_val) {
            max_val = sum;
            out_vec[0] = local_vec[0] + dir[0] * f_val;
            out_vec[1] = local_vec[1] + dir[1] * f_val;
            out_vec[2] = local_vec[2] + dir[2] * f_val;
        }

        offset += 0x40;
    }
}
} // namespace lift_007DB8E0

// [0x007DCDD0]
namespace lift_007DCDD0 {
// @name PairTable_RemoveOrMarkEntry
// @summary Looks up a pair key in arg0's hash table; if state==1 unlinks and frees it, if state==2 moves it to the pending list and sets state=3.
// @field PairTable +0x14 void* pending_list_head
// @field PairTable +0x28 void* hash_table
// @field PairTable +0x2c void* entry_pool
// @field PairTable +0x30 void* node_pool
// @field PairTable +0x3c int32_t active_count
// @field PairItem +0x20 uint32_t id
// @field PairNode +0x00 void* next
// @field PairNode +0x04 void* prev
// @field PairNode +0x08 uint32_t key
// @field PairNode +0x0c void* entry
// @field PairNode +0x10 void* hash_next
// @field PairEntry +0x08 uint32_t state


extern uint32_t ext_007DCAC0(void* self, uint32_t key); // HashTable_FindAndUnlinkByKey
extern void (*mem_00AB28C8)(void* pool, void* obj);

uint32_t fn_007DCDD0(void* arg0, void* arg1, void* arg2) {
    uint32_t id_a = lift_field<uint32_t>(arg1, 0x20);
    uint32_t id_b = lift_field<uint32_t>(arg2, 0x20);

    uint32_t mask = ((id_b - id_a) >> 31) - 1;
    uint32_t low = (mask & id_b) | (~mask & id_a);
    uint32_t high = (~mask & id_b) | (mask & id_a);
    uint32_t key = (high << 16) | low;

    void* table = lift_field<void*>(arg0, 0x28);
    uint32_t bucket_idx = (static_cast<uint32_t>(static_cast<int32_t>(key) >> 16) ^ (key & 0xffff)) &
                          (lift_field<uint32_t>(table, 0x8) - 1);
    void** buckets = lift_field<void**>(table, 0x0);
    void* node = buckets[bucket_idx];

    while (node != nullptr) {
        if (lift_field<uint32_t>(node, 0x8) == key) {
            break;
        }
        node = lift_field<void*>(node, 0x10);
    }

    if (node == nullptr) {
        return 1;
    }

    void* entry = lift_field<void*>(node, 0xc);
    uint32_t state = lift_field<uint32_t>(entry, 0x8);
    if (state == 1) {
        ext_007DCAC0(table, key);

        void* next = lift_field<void*>(node, 0x0);
        void* prev = lift_field<void*>(node, 0x4);
        lift_field<void*>(next, 0x4) = prev;
        lift_field<void*>(prev, 0x0) = next;
        lift_field<int32_t>(arg0, 0x3c) -= 1;

        mem_00AB28C8(lift_field<void*>(arg0, 0x2c), lift_field<void*>(node, 0xc));
        mem_00AB28C8(lift_field<void*>(arg0, 0x30), node);
        return 1;
    }

    if (state == 2) {
        void* list_head = static_cast<uint8_t*>(arg0) + 0x14;
        void* first = lift_field<void*>(arg0, 0x14);
        lift_field<void*>(node, 0x0) = first;
        lift_field<void*>(node, 0x4) = list_head;
        lift_field<void*>(first, 0x4) = node;
        lift_field<void*>(list_head, 0x0) = node;
        lift_field<uint32_t>(lift_field<void*>(node, 0xc), 0x8) = 3;
        return 1;
    }

    return 0;
}
} // namespace lift_007DCDD0

// [0x007D5E50]
namespace lift_007D5E50 {
// @name compute_energy_partitions
// @summary Partitions an array of samples into segments of roughly equal squared-energy.
// @field Arg1 +0x08 int32_t min_count
// @field Arg1 +0x1d0 int32_t[65] partition_offsets
// @field Arg1 +0x2d0 int32_t divisor
// @field Arg1 +0x2d4 int32_t field_0x2d4
// @field Arg2 +0x7c int32_t* samples
// @field Arg2 +0xa8 int32_t sample_count


int32_t sub_007D5E50(void* arg1, void* arg2) {
    int32_t count = lift_field<int32_t>(arg2, 0xa8);
    if (count < lift_field<int32_t>(arg1, 0x8)) {
        return 0;
    }

    int32_t total_energy = 0;
    if (count > 0) {
        int32_t* samples = lift_field<int32_t*>(arg2, 0x7c);
        for (int32_t i = 0; i < count; ++i) {
            int32_t s = samples[i];
            total_energy += s * s;
        }
    }

    int32_t denom = lift_field<int32_t>(arg1, 0x2d0) * lift_field<int32_t>(arg1, 0x8);
    int32_t target_energy = total_energy / denom;
    if (target_energy < 0x80) {
        return 0;
    }

    int32_t edx = 0;
    int32_t* out_ptr = &lift_field<int32_t>(arg1, 0x1d0);
    *out_ptr = 0;

    int32_t sample_count = lift_field<int32_t>(arg2, 0xa8);
    int32_t out_idx = 0;
    if (sample_count > 0) {
        do {
            int32_t cur_sum = 0;
            int32_t prev_sum = 0;
            if (target_energy > 0) {
                int32_t* samples = lift_field<int32_t*>(arg2, 0x7c);
                while (edx < sample_count) {
                    int32_t s = samples[edx];
                    prev_sum = cur_sum;
                    cur_sum += s * s;
                    edx += 1;
                    if (cur_sum >= target_energy) {
                        break;
                    }
                }
            }

            if ((target_energy - prev_sum) < (cur_sum - target_energy) && prev_sum != 0) {
                edx -= 1;
            }

            out_idx += 1;
            out_ptr += 1;
            *out_ptr = edx;
            sample_count = lift_field<int32_t>(arg2, 0xa8);
        } while (edx < sample_count);
    }

    lift_field<int32_t>(arg1, 0x1d4 + 4 * out_idx) = -1;
    lift_field<int32_t>(arg1, 0x2d4) = 0;
    return 1;
}
} // namespace lift_007D5E50

// [0x007D4970]
namespace lift_007D4970 {
// @name RBTree::insert
// @class RBTree
// @summary Inserts a node with the given key into a red-black tree and rebalances it.
// @field RBTree +0x00 void* root
// @field RBTree +0x18 int32_t count
// @field RBTree +0x20 int32_t(*)(void*,void*) compare
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* right
// @field RBNode +0x08 void* parent
// @field RBNode +0x0c int32_t color
// @field RBNode +0x10 void* key


extern void ext_007D48C0(void* node); // treeRotateLeft
extern void ext_007D48F0(void* node); // TreeNode::rotateRight

using CompareFn = int32_t(__cdecl*)(void*, void*);

void sub_007D4970(void* tree, void* node, void* key) {
    void* cur = lift_field<void*>(tree, 0x00);
    void* parent = tree;
    lift_field<void*>(node, 0x10) = key;

    int32_t cmp = 0;
    if (cur != tree) {
        auto cmpFn = lift_field<CompareFn>(tree, 0x20);
        do {
            parent = cur;
            cmp = cmpFn(key, lift_field<void*>(cur, 0x10));
            if (cmp < 0) {
                cur = lift_field<void*>(cur, 0x00);
            } else {
                cur = lift_field<void*>(cur, 0x04);
            }
        } while (cur != tree);

        if (cmp < 0) {
            lift_field<void*>(parent, 0x00) = node;
        } else {
            lift_field<void*>(parent, 0x04) = node;
        }
    } else {
        lift_field<void*>(parent, 0x00) = node;
    }

    lift_field<void*>(node, 0x08) = parent;
    lift_field<void*>(node, 0x00) = tree;
    lift_field<void*>(node, 0x04) = tree;
    lift_field<int32_t>(tree, 0x18) += 1;
    lift_field<int32_t>(node, 0x0c) = 0;

    while (lift_field<int32_t>(parent, 0x0c) == 0) {
        void* grandparent = lift_field<void*>(parent, 0x08);
        if (parent == lift_field<void*>(grandparent, 0x00)) {
            void* uncle = lift_field<void*>(grandparent, 0x04);
            if (lift_field<int32_t>(uncle, 0x0c) == 0) {
                lift_field<int32_t>(parent, 0x0c) = 1;
                lift_field<int32_t>(uncle, 0x0c) = 1;
                parent = lift_field<void*>(grandparent, 0x08);
                lift_field<int32_t>(grandparent, 0x0c) = 0;
                node = grandparent;
            } else {
                if (node == lift_field<void*>(parent, 0x04)) {
                    ext_007D48C0(parent);
                    parent = node;
                }
                lift_field<int32_t>(parent, 0x0c) = 1;
                lift_field<int32_t>(grandparent, 0x0c) = 0;
                ext_007D48F0(grandparent);
                break;
            }
        } else {
            void* uncle = lift_field<void*>(grandparent, 0x00);
            if (lift_field<int32_t>(uncle, 0x0c) == 0) {
                lift_field<int32_t>(parent, 0x0c) = 1;
                lift_field<int32_t>(uncle, 0x0c) = 1;
                parent = lift_field<void*>(grandparent, 0x08);
                lift_field<int32_t>(grandparent, 0x0c) = 0;
                node = grandparent;
            } else {
                if (node == lift_field<void*>(parent, 0x00)) {
                    ext_007D48F0(parent);
                    parent = node;
                }
                lift_field<int32_t>(parent, 0x0c) = 1;
                lift_field<int32_t>(grandparent, 0x0c) = 0;
                ext_007D48C0(grandparent);
                break;
            }
        }
    }

    void* root = lift_field<void*>(tree, 0x00);
    lift_field<int32_t>(root, 0x0c) = 1;
}
} // namespace lift_007D4970

// [0x007DFA40]
namespace lift_007DFA40 {
// @name initMemoryBuffers
// @summary Allocates and initializes an 0x50-byte state structure and its sub-buffers using allocator callbacks at ctx+0xb0.
// @field Context +0x00 uint32_t field_0x00
// @field Context +0xb0 uintptr_t* field_0xb0
// @field State +0x04 void* field_0x04
// @field State +0x08 void* field_0x08
// @field State +0x0c uint32_t field_0x0c
// @field State +0x10 void* field_0x10
// @field State +0x14 void* field_0x14
// @field State +0x18 uint32_t field_0x18
// @field State +0x20 void* field_0x20
// @field State +0x24 uint32_t field_0x24
// @field State +0x2c void* field_0x2c
// @field State +0x30 uint32_t field_0x30
// @field State +0x38 uint8_t* field_0x38
// @field State +0x40 uint32_t field_0x40
void* __cdecl sub_007DFA40(void* ctx) {
    using AllocFn = void* (__cdecl*)(uint32_t);
    using AllocAlignedFn = void* (__cdecl*)(uint32_t, uint32_t);

    auto get_alloc = [ctx]() -> AllocFn {
        auto** table = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(ctx) + 0xb0);
        return reinterpret_cast<AllocFn>(table[0]);
    };
    auto get_alloc_aligned = [ctx]() -> AllocAlignedFn {
        auto** table = *reinterpret_cast<void***>(reinterpret_cast<uint8_t*>(ctx) + 0xb0);
        return reinterpret_cast<AllocAlignedFn>(table[2]);
    };

    auto* state = reinterpret_cast<uint8_t*>(get_alloc()(0x50));
    *reinterpret_cast<void**>(state + 0x8) = ctx;
    uint32_t count = *reinterpret_cast<uint32_t*>(ctx);
    *reinterpret_cast<uint32_t*>(state + 0xc) = count;

    *reinterpret_cast<void**>(state + 0x10) = get_alloc_aligned()(0xfa00, 0x10);
    *reinterpret_cast<void**>(state + 0x14) = get_alloc()(0xfa0);

    uint32_t dim = *reinterpret_cast<uint32_t*>(state + 0xc);
    uint32_t buf_size = (dim * dim) * 4;
    *reinterpret_cast<uint32_t*>(state + 0x18) = 0x3e8;
    *reinterpret_cast<void**>(state + 0x4) = get_alloc()(buf_size);

    *reinterpret_cast<void**>(state + 0x20) = get_alloc()(0x17700);
    *reinterpret_cast<uint32_t*>(state + 0x24) = 0x3e8;

    *reinterpret_cast<void**>(state + 0x2c) = get_alloc()(0x4e20);
    *reinterpret_cast<uint32_t*>(state + 0x30) = 0x3e8;

    auto* entries = reinterpret_cast<uint8_t*>(get_alloc()(0x60c));
    *reinterpret_cast<uint8_t**>(state + 0x38) = entries;
    *reinterpret_cast<uint32_t*>(state + 0x40) = 0x81;

    void* first_buf = get_alloc()(0xa000);
    entries = *reinterpret_cast<uint8_t**>(state + 0x38);
    *reinterpret_cast<void**>(entries) = first_buf;
    *reinterpret_cast<uint32_t*>(entries + 0x8) = 0x400;

    for (uint32_t offset = 0xc; offset <= 0x600; offset += 0xc) {
        void* chunk = get_alloc()(0x1400);
        entries = *reinterpret_cast<uint8_t**>(state + 0x38);
        *reinterpret_cast<void**>(entries + offset) = chunk;
        *reinterpret_cast<uint32_t*>(entries + offset + 0x8) = 0x80;
    }

    return state;
}
} // namespace lift_007DFA40

// [0x007DCED0] sub_007DCED0 (274 bytes)
namespace lift_007DCED0 {
extern void ext_007DFD30(void* p); // invokeCleanupCallbacks
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
extern void ext_007D6360(void* chunk, uint32_t value); // flushAndResetState
// Known callee 0x007D62D0: MemoryChunk::resize (Resizes a memory chunk to at least new_size, reallocating via its allocator if needed.)
extern void* ext_007D62D0(void* chunk, int32_t new_size); // MemoryChunk::resize
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
// Caller pushes the chunk pointer before the call; the callee ignores it.
extern uint32_t ext_007D48A0(void* chunk); // ReturnZeroWord
// Known callee 0x007F63D0: Unknown::RefreshGridElementAndNotify_007F63D0 (Looks up a grid element from (col,row) indices held by sub-objects, caches field 0xA8 of the grid owner into self+0x0C, and invokes the element's callback (first dword) with self if non-null.)
extern void ext_007F63D0(void* self); // RefreshGridElementAndNotify_007F63D0
// Function pointer slot (.data u32 0x007D4780), called indirectly with two cdecl args.
extern uint32_t mem_00AB28C8;

// @name flushHashedEntries_007DCED0
// @summary Drains hash-indexed list A (removing each node from its bucket chain and notifying callbacks), then rebuilds list B into a MemoryChunk-backed buffer and resets both lists.
// @field Unknown +0x00 void* listB_next
// @field Unknown +0x04 void* listB_prev
// @field Unknown +0x14 void* listA_next
// @field Unknown +0x18 void* listA_prev
// @field Unknown +0x28 void* hashTable
// @field Unknown +0x2C void* ctxA
// @field Unknown +0x30 void* ctxB
// @field Unknown +0x38 int32_t countA
// @field Unknown +0x3C int32_t bufferCount
// @field Unknown +0x40 int32_t outCount
// @field Unknown +0x44 MemoryChunk chunk
void fn_007DCED0(void* self) {
    // Node layout (list A and bucket-chain nodes): +0 next, +8 int32 key,
    // +0xC payload pointer, +0x10 next-in-bucket-chain.
    // hashTable layout: +0 bucket array (4-byte slots), +8 bucket count (power of two).
    using Callback = void (*)(void*, void*);
    uint8_t* self_bytes = static_cast<uint8_t*>(self);
    void* sentinelA = self_bytes + 0x14;

    // Phase 1: drain list A.
    void* node = lift_field<void*>(self, 0x14);
    while (node != sentinelA) {
        void* next = lift_field<void*>(node, 0);
        int32_t key = lift_field<int32_t>(node, 8);

        void* table = lift_field<void*>(self, 0x28);
        uint32_t bucketCount = lift_field<uint32_t>(table, 8);
        void** buckets = lift_field<void**>(table, 0);
        uint32_t hash = static_cast<uint32_t>(key >> 16) ^ (static_cast<uint32_t>(key) & 0xFFFFu);
        uint32_t index = hash & (bucketCount - 1);

        // Find node in its bucket chain and unlink it if present.
        void** link = &buckets[index];
        while (*link != nullptr) {
            void* cur = *link;
            if (lift_field<int32_t>(cur, 8) == key) {
                *link = lift_field<void*>(cur, 0x10);
                break;
            }
            if (lift_field<void*>(cur, 0x10) == nullptr) {
                break;
            }
            link = &lift_field<void*>(cur, 0x10);
        }

        ext_007DFD30(lift_field<void*>(node, 0xC));
        Callback cb1 = reinterpret_cast<Callback>(static_cast<uintptr_t>(mem_00AB28C8));
        cb1(lift_field<void*>(self, 0x2C), lift_field<void*>(node, 0xC));
        Callback cb2 = reinterpret_cast<Callback>(static_cast<uintptr_t>(mem_00AB28C8));
        cb2(lift_field<void*>(self, 0x30), node);
        lift_field<int32_t>(self, 0x38) -= 1;

        node = next;
    }

    // Reset list A to empty (sentinel at +0x14: next = prev = self+0x14).
    lift_field<void*>(self, 0x14) = sentinelA;
    lift_field<void*>(self, 0x18) = sentinelA;

    // Allocate/resize the output buffer and read back its capacity.
    void* chunk = self_bytes + 0x44;
    uint32_t value = ext_007D5AE0(chunk);
    ext_007D6360(chunk, value);
    int32_t newSize = lift_field<int32_t>(self, 0x3C) * 4;
    uint32_t* buf = static_cast<uint32_t*>(ext_007D62D0(chunk, newSize));
    int32_t cap = static_cast<int32_t>(ext_007D48A0(chunk) >> 2);

    // Phase 2: walk list B (sentinel = self) and copy payload pointers into buf.
    lift_field<int32_t>(self, 0x40) = 0;
    node = lift_field<void*>(self, 0);
    while (node != self) {
        ext_007F63D0(lift_field<void*>(node, 0xC));
        if (buf != nullptr && lift_field<int32_t>(self, 0x40) < cap) {
            int32_t i = lift_field<int32_t>(self, 0x40);
            // Guest pointers are 32-bit slots.
            buf[i] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(lift_field<void*>(node, 0xC)));
            lift_field<int32_t>(self, 0x40) += 1;
        }
        lift_field<int32_t>(lift_field<void*>(node, 0xC), 8) = 2;
        node = lift_field<void*>(node, 0);
    }

    // Reset list B to empty and clear the buffer count.
    lift_field<int32_t>(self, 0x3C) = 0;
    lift_field<void*>(self, 0) = self;
    lift_field<void*>(self, 4) = self;
}
} // namespace lift_007DCED0

// [0x007D6980] sub_007D6980 (287 bytes)
namespace lift_007D6980 {
// Known callee 0x007CA240: CopyBlock64 (Copies 16 dwords (64 bytes) from src to dst, equivalent to rep movsd with ecx=16.)
extern void ext_007CA240(void* dst, const void* src); // CopyBlock64
extern const double mem_00993830;  // rdata double -1.0

// @name applyMatrixBlocksToGroup
// @summary For each object in group idx, copy a 64-byte matrix block into obj+0x110; if obj flag 0x200 is set, also derive obj+0x140 (vec3) from obj+0x170 (vec3) and that matrix.
// @field Unknown +0x14 uint32_t objectTable (pointer to array of object pointers)
// @field Unknown +0x18 uint32_t groupStart (pointer to int32 array indexed by group)
// @field Unknown +0x1c uint32_t groupCount (pointer to int32 array indexed by group)
// @field Unknown +0x110 float copiedMatrix[16]
// @field Unknown +0x140 float outVec[3]
// @field Unknown +0x170 float inVec[3]
// @field Unknown +0x1c4 uint32_t flags
void fn_007D6980(const void* srcMatrices, int32_t idx, void* ctx) {
    const auto* groupStart = reinterpret_cast<const int32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x18)));
    const auto* groupCount = reinterpret_cast<const int32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x1c)));
    const auto* objectTable = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x14)));

    const int32_t count = groupCount[idx];
    if (count <= 0) {
        return;
    }

    const uint32_t* objs = objectTable + groupStart[idx];
    const auto* src = static_cast<const uint8_t*>(srcMatrices);

    for (int32_t i = 0; i < count; ++i, src += 0x40) {
        auto* obj = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(objs[i]));

        ext_007CA240(obj + 0x110, src);

        if ((lift_field<uint32_t>(obj, 0x1c4) & 0x200) == 0) {
            continue;
        }

        float local[16];
        ext_007CA240(local, src);

        const double neg1 = mem_00993830;
        const double a = static_cast<double>(lift_field<float>(obj, 0x170)) * neg1;
        const double b = static_cast<double>(lift_field<float>(obj, 0x174)) * neg1;
        const double c = static_cast<double>(lift_field<float>(obj, 0x178)) * neg1;

        // outVec[r] = a*L[r] + b*L[4+r] + c*L[8+r] + L[12+r]
        for (int r = 0; r < 3; ++r) {
            double v = a * local[r];
            v += b * local[4 + r];
            v += c * local[8 + r];
            v += static_cast<double>(local[12 + r]);
            lift_field<float>(obj, 0x140 + 4 * r) = static_cast<float>(v);
        }
    }
}
} // namespace lift_007D6980

// [0x007DB390] sub_007DB390 (295 bytes)
namespace lift_007DB390 {
// @name transformSegmentsAndDispatch_007DB390
// @summary For each segment in self's list with begin >= end, transform the two endpoint vertices by a 4x4 column-major matrix and pass them to the dispatcher object's callback.
// @field Unknown +0x00 uint8_t type_tag
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 float* vertices
// @field Unknown +0x20 uint8_t* field_0x20
// @field Unknown +0x30 int32_t segment_count

// Transforms point v (3 floats) by the column-major 4x4 matrix m
// (translation in column 3, bytes 0x30..0x38), writing 3 floats to out.
static void transform_point(const void* m, const float* v, float* out) {
    for (int i = 0; i < 3; ++i) {
        out[i] = ((v[1] * lift_field<float>(m, 0x10 + 4 * i) + v[0] * lift_field<float>(m, 4 * i))
                  + v[2] * lift_field<float>(m, 0x20 + 4 * i))
                 + lift_field<float>(m, 0x30 + 4 * i);
    }
}

void fn_007DB390(void* self, const void* transform) {
    if (lift_field<uint8_t>(self, 0x00) != 7) {
        return;
    }

    const int32_t count = lift_field<int32_t>(self, 0x30);
    for (int32_t i = 0; i < count; ++i) {
        uint8_t* segment = lift_field<uint8_t*>(self, 0x20) + static_cast<ptrdiff_t>(i) * 0x14;
        const int32_t begin = lift_field<int32_t>(segment, 0x04);
        const int32_t end = lift_field<int32_t>(segment, 0x08);
        if (begin < end) {
            continue;
        }

        const float* vertices = lift_field<float*>(self, 0x10);
        const float* v0 = vertices + 3 * static_cast<ptrdiff_t>(begin);
        const float* v1 = vertices + 3 * static_cast<ptrdiff_t>(end);

        float p0[3];
        float p1[3];
        transform_point(transform, v0, p0);
        transform_point(transform, v1, p1);

        void* dispatcher = lift_field<void*>(lift_field<void*>(self, 0x0C), 0xB0);
        void* callback = lift_field<void*>(dispatcher, 0x20);
        void* user = lift_field<void*>(dispatcher, 0x24);
        reinterpret_cast<void (*)(int32_t, float*, float*, void*)>(callback)(4, p0, p1, user);
    }
}
} // namespace lift_007DB390

// [0x007DB780] sub_007DB780 (304 bytes)
namespace lift_007DB780 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
// Known callee 0x007DEB50: mat4MulColumnMajor_007DEB50 (out = a * b, column-major 4x4 float matrices.)
extern void ext_007DEB50(float* out, const float* a, const float* b); // mat4MulColumnMajor_007DEB50
// Unlifted callee 0x007D5AF0 (sub_007D5AF0): called as (node, scratch-or-null, extra); result tested for nonzero.
extern uint32_t ext_007D5AF0(void* node, float* secondOut, void* extra); // dispatchCallbackAndUpdateFlag
// Known callee 0x007CA280: Vec3ComponentMinNanToA (out[i] = (a[i] > b[i]) ? b[i] : a[i]; NaN picks a.)
extern void ext_007CA280(const float* a, const float* b, float* out); // Vec3ComponentMinNanToA
// Known callee 0x007CB8D0: vec3_ComponentwiseMax (componentwise max of a and b into out; NaN in b yields b.)
extern void ext_007CB8D0(const float* a, const float* b, float* out); // vec3_ComponentwiseMax
// Rdata float constants: 0x7F7FFFFF (FLT_MAX) and 0xFF7FFFFF (-FLT_MAX).
extern const uint32_t mem_0099D148;
extern const uint32_t mem_0093C1A8;
// Compiler boilerplate from the original asm (stack probe for the 0x90 frame,
// stack-cookie load/check). Not part of the logic; referenced by address only.
extern void ext_006A6EC0();
extern void ext_006A745E();
extern const uint32_t mem_00AA7E40;

namespace {

template <class T>
inline T& fieldAt(void* base, std::size_t off) {
    return *reinterpret_cast<T*>(static_cast<unsigned char*>(base) + off);
}

inline float* matrixAt(float* base, int32_t index) {
    // Matrices are 64 bytes (16 floats) apart.
    return reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(base) +
                                    static_cast<std::size_t>(index) * 64u);
}

} // namespace

// @name updateNodeBoundsFromMatrixList_007DB780
// @class Node
// @summary Walks the child list at Node+0x34; for each child whose flag is set, multiplies the list's 4x4 matrices with self's matrix into scratch buffers, folds the child's bounds into self (min at +0x08, max at +0x14), and returns 1 if sub_007D5AF0 reported a change.
// @field Node +0x00 uint32_t listHeaderPtr
// @field Node +0x04 float* matrix
// @field Node +0x08 float boundsMin_x
// @field Node +0x0c float boundsMin_y
// @field Node +0x10 float boundsMin_z
// @field Node +0x14 float boundsMax_x
// @field Node +0x18 float boundsMax_y
// @field Node +0x1c float boundsMax_z
// @field Node +0x2c Node* nextChild
// @field Node +0x34 Node* childList
// @field NodeList +0x10 float* matrices
// @field NodeList +0x14 int32_t* flags
// @field NodeList +0x1c int32_t count
extern int fn_007DB780(void* self, void* matB, void* extra) {
    // Two column-major 4x4 scratch matrices (0x80 bytes, 16-byte aligned).
    (void)&ext_006A6EC0;
    (void)&mem_00AA7E40;
    alignas(16) float scratch[32];
    float* const bufA = scratch;
    float* const bufB = scratch + 16;

    const float flt_max = std::bit_cast<float>(mem_0099D148);
    const float neg_flt_max = std::bit_cast<float>(mem_0093C1A8);

    int result = 0;
    float* secondOut = nullptr;

    unsigned char* const list = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(ext_007D5AE0(self)));

    fieldAt<float>(self, 0x08) = flt_max;
    fieldAt<float>(self, 0x0c) = flt_max;
    fieldAt<float>(self, 0x10) = flt_max;
    fieldAt<float>(self, 0x14) = neg_flt_max;
    fieldAt<float>(self, 0x18) = neg_flt_max;
    fieldAt<float>(self, 0x1c) = neg_flt_max;

    unsigned char* node = fieldAt<unsigned char*>(self, 0x34);

    for (int32_t i = 0; i < fieldAt<int32_t>(list, 0x1c); ++i) {
        int32_t* const flags = fieldAt<int32_t*>(list, 0x14);
        if (flags[i] != 0) {
            if (fieldAt<float*>(node, 0x04) == nullptr) {
                fieldAt<float*>(node, 0x04) = bufA;
            }

            float* const mats = fieldAt<float*>(list, 0x10);
            ext_007DEB50(fieldAt<float*>(node, 0x04),
                         fieldAt<float*>(self, 0x04),
                         matrixAt(mats, i));

            if (matB != nullptr) {
                secondOut = bufB;
                ext_007DEB50(bufB,
                             static_cast<float*>(matB),
                             matrixAt(mats, i));
            }

            if (ext_007D5AF0(node, secondOut, extra) != 0) {
                result = 1;
            }

            ext_007CA280(reinterpret_cast<float*>(static_cast<unsigned char*>(self) + 0x08),
                         reinterpret_cast<float*>(node + 0x08),
                         reinterpret_cast<float*>(static_cast<unsigned char*>(self) + 0x08));
            ext_007CB8D0(reinterpret_cast<float*>(static_cast<unsigned char*>(self) + 0x14),
                         reinterpret_cast<float*>(node + 0x14),
                         reinterpret_cast<float*>(static_cast<unsigned char*>(self) + 0x14));

            if (fieldAt<float*>(node, 0x04) == bufA) {
                fieldAt<float*>(node, 0x04) = nullptr;
            }
        }
        node = fieldAt<unsigned char*>(node, 0x2c);
    }

    (void)&ext_006A745E;
    return result;
}
} // namespace lift_007DB780

// [0x007D6BB0]
namespace lift_007D6BB0 {
// @name accumulateWeightedNodeRows_007D6BB0
// @summary Walks the node list at obj+0x168 (next pointer at node+0x5c). Per node it zeroes the 4x3 float block (columns 0-2 of rows 0-3), then runs node+0x84-derived count steps (1, 2 or 3) that accumulate out[] scaled by *w into rows 0-1 when obj+0xb4 != -1 and rows 2-3 when obj+0xb8 != -1; out advances 64 bytes and w 4 bytes per step.
// @field Unknown +0xb4 int32_t field_0xb4
// @field Unknown +0xb8 int32_t field_0xb8
// @field Unknown +0x168 void* field_0x168
// @field UnknownNode +0x00 float field_0x00
// @field UnknownNode +0x04 float field_0x04
// @field UnknownNode +0x08 float field_0x08
// @field UnknownNode +0x10 float field_0x10
// @field UnknownNode +0x14 float field_0x14
// @field UnknownNode +0x18 float field_0x18
// @field UnknownNode +0x20 float field_0x20
// @field UnknownNode +0x24 float field_0x24
// @field UnknownNode +0x28 float field_0x28
// @field UnknownNode +0x30 float field_0x30
// @field UnknownNode +0x34 float field_0x34
// @field UnknownNode +0x38 float field_0x38
// @field UnknownNode +0x5c void* field_0x5c
// @field UnknownNode +0x84 int32_t field_0x84

// Accumulates three columns (offsets off+0, off+4, off+8) of one 4-float row:
// node[row][c] += out[row][c] * (*w).
static inline void accumulateRow(uint8_t* node, float* out, float* w, ptrdiff_t off) {
    for (ptrdiff_t c = 0; c < 12; c += 4) {
        float& dst = lift_field<float>(node, off + c);
        dst += lift_field<float>(out, off + c) * *w;
    }
}

void __cdecl accumulateWeightedNodeRows_007D6BB0(void* obj, float* out, float* w) {
    static constexpr ptrdiff_t kRowOffsets[4] = {0x00, 0x10, 0x20, 0x30};

    const int32_t gateA = lift_field<int32_t>(obj, 0xb4);
    const int32_t gateB = lift_field<int32_t>(obj, 0xb8);
    uint8_t* node = lift_field<uint8_t*>(obj, 0x168);
    if (node == nullptr) {
        return;
    }

    do {
        // Zero columns 0-2 of rows 0-3.
        for (ptrdiff_t off : kRowOffsets) {
            for (ptrdiff_t c = 0; c < 12; c += 4) {
                lift_field<float>(node, off + c) = 0.0f;
            }
        }

        const int32_t mode = lift_field<int32_t>(node, 0x84);
        int32_t count = (mode == 1) ? 2 : (mode == 2 ? 3 : 1);

        for (; count > 0; --count) {
            if (gateA != -1) {
                accumulateRow(node, out, w, 0x00);
                accumulateRow(node, out, w, 0x10);
            }
            if (gateB != -1) {
                accumulateRow(node, out, w, 0x20);
                accumulateRow(node, out, w, 0x30);
            }
            out += 16; // 0x40 bytes
            w += 1;    // 4 bytes
        }

        node = lift_field<uint8_t*>(node, 0x5c);
    } while (node != nullptr);
}
} // namespace lift_007D6BB0

// [0x007DCC90]
namespace lift_007DCC90 {
// @name PairTable_InsertPair
// @class PairTable
// @summary Builds an ordered pair key from two items' ids; if the key exists in state 3 it is reset to 2 and unlinked, otherwise a new node+entry is allocated, initialized via ext_007DFCE0, hashed into the bucket table and pushed on the active list (or the fail callback runs if allocation fails).
// @field PairTable +0x00 void* list_head
// @field PairTable +0x28 void* hash_table
// @field PairTable +0x2c void* entry_pool
// @field PairTable +0x30 void* node_pool
// @field PairTable +0x34 void* fail_callback
// @field PairTable +0x3c int32_t active_count
// @field PairItem +0x20 uint32_t id
// @field PairNode +0x00 void* next
// @field PairNode +0x04 void* prev
// @field PairNode +0x08 uint32_t key
// @field PairNode +0x0c void* entry
// @field PairNode +0x10 void* hash_next
// @field PairEntry +0x08 uint32_t state

extern void ext_007DFCE0(void* self, void* a2, uint32_t a3); // call_readDwordAt0x0C
extern void* (*mem_00AB28C4)(void* pool);

uint32_t fn_007DCC90(void* arg0, void* arg1, void* arg2) {
    uint32_t id_b = lift_field<uint32_t>(arg1, 0x20);
    uint32_t id_a = lift_field<uint32_t>(arg2, 0x20);

    uint32_t mask = ((id_a - id_b) >> 31) - 1;
    uint32_t hi = (~mask & id_a) | (mask & id_b);
    uint32_t lo = (mask & id_a) | (~mask & id_b);
    uint32_t key = (hi << 16) | lo;

    void* table = lift_field<void*>(arg0, 0x28);
    uint32_t hash = static_cast<uint32_t>(static_cast<int32_t>(key) >> 16) ^ (key & 0xffffu);
    uint32_t bucket_idx = hash & (lift_field<uint32_t>(table, 0x8) - 1);
    void** buckets = lift_field<void**>(table, 0x0);

    void* found = buckets[bucket_idx];
    while (found != nullptr) {
        if (lift_field<uint32_t>(found, 0x8) == key) {
            break;
        }
        found = lift_field<void*>(found, 0x10);
    }

    if (found != nullptr) {
        void* entry = lift_field<void*>(found, 0xc);
        if (lift_field<uint32_t>(entry, 0x8) != 3) {
            return 0;
        }
        lift_field<uint32_t>(entry, 0x8) = 2;

        void* next = lift_field<void*>(found, 0x0);
        void* prev = lift_field<void*>(found, 0x4);
        lift_field<void*>(next, 0x4) = prev;
        lift_field<void*>(prev, 0x0) = next;
        return 1;
    }

    void* new_node = mem_00AB28C4(lift_field<void*>(arg0, 0x30));
    uint32_t a3_word = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg2));
    if (new_node == nullptr) {
        auto callback = lift_field<void (*)(void*, uint32_t)>(arg0, 0x34);
        callback(arg1, a3_word);
        return 1;
    }

    lift_field<uint32_t>(new_node, 0x8) = key;
    void* entry = mem_00AB28C4(lift_field<void*>(arg0, 0x2c));
    lift_field<void*>(new_node, 0xc) = entry;
    ext_007DFCE0(entry, arg1, a3_word);
    lift_field<uint32_t>(entry, 0x8) = 1;
    lift_field<int32_t>(arg0, 0x3c) += 1;

    void* ins_table = lift_field<void*>(arg0, 0x28);
    uint32_t ins_hash = static_cast<uint32_t>(static_cast<int32_t>(key) >> 16) ^ (key & 0xffffu);
    uint32_t ins_idx = ins_hash & (lift_field<uint32_t>(ins_table, 0x8) - 1);
    void** ins_buckets = lift_field<void**>(ins_table, 0x0);
    lift_field<void*>(new_node, 0x10) = ins_buckets[ins_idx];
    ins_buckets[ins_idx] = new_node;

    void* first = lift_field<void*>(arg0, 0x0);
    lift_field<void*>(new_node, 0x0) = first;
    lift_field<void*>(new_node, 0x4) = arg0;
    lift_field<void*>(first, 0x4) = new_node;
    lift_field<void*>(arg0, 0x0) = new_node;
    return 1;
}
} // namespace lift_007DCC90

// [0x007DD1D0] sub_007DD1D0 (303 bytes)
namespace lift_007DD1D0 {
// Known callee 0x007DCC90: PairTable_InsertPair (Builds an ordered pair key from two items' ids; if the key exists in state 3 it is reset to 2 and unlinked, otherwise a new node+entry is allocated, initialized via ext_007DFCE0, hashed into the bucket table and pushed on the active list (or the fail callback runs if allocation fails).)
extern uint32_t ext_007DCC90(void* arg0, void* arg1, void* arg2); // PairTable_InsertPair
// Known callee 0x007DCDD0: PairTable_RemoveOrMarkEntry (Looks up a pair key in arg0's hash table; if state==1 unlinks and frees it, if state==2 moves it to the pending list and sets state=3.)
extern uint32_t ext_007DCDD0(void* arg0, void* arg1, void* arg2); // PairTable_RemoveOrMarkEntry

// @name PairTable::updatePairState
// @class PairTable
// @summary Given two item slots (a, b), computes the triangular pair index of the unordered pair, updates its packed 4-bit state nibble, and calls InsertPair (flag != 0) or RemoveOrMarkEntry (flag == 0) when the old nibble matches the target state. Returns 0 only when a == b.
// @field PairTable +0x04 uint8_t targetState
// @field PairTable +0x0C int32_t itemCount
// @field PairTable +0x10 uint8_t* nodes
// @field PairTable +0x20 uint8_t* stateNibbles
// @field PairTable +0x2C void* ctx
uint8_t fn_007DD1D0(void* self, uint32_t a, uint32_t b, uint8_t flag) {
    if (a == b) {
        return 0;
    }

    // Branchless min/max, matching the original sign-mask sequence.
    const int32_t m = static_cast<int32_t>(b - a) >> 31; // -1 if b < a, else 0
    const int32_t lo = m ? static_cast<int32_t>(b) : static_cast<int32_t>(a);
    const int32_t hi = m ? static_cast<int32_t>(a) : static_cast<int32_t>(b);

    // Triangular index of pair (lo, hi).
    const int32_t itemCount = lift_field<int32_t>(self, 0x0C);
    const uint32_t ulo = static_cast<uint32_t>(lo);
    const int32_t tri = static_cast<int32_t>((ulo + 1) * (ulo + 2)) >> 1;
    const int32_t idx = static_cast<int32_t>(static_cast<uint32_t>(itemCount) * ulo) - tri + hi;

    // Two 4-bit states packed per byte.
    uint8_t* const bp = lift_field<uint8_t*>(self, 0x20) + (idx >> 1);
    const int shift = (idx & 1) * 4;
    const uint8_t mask = static_cast<uint8_t>(0xF0 >> shift);
    const uint8_t n = static_cast<uint8_t>((*bp >> shift) & 0x0F);
    const uint8_t targetState = lift_field<uint8_t>(self, 0x04);

    uint8_t* const nodes = lift_field<uint8_t*>(self, 0x10);
    void* const ctx = lift_field<void*>(self, 0x2C);

    if (flag != 0) {
        if ((n & 0x04) == 0) {
            return 1;
        }
        const uint8_t nn = static_cast<uint8_t>(n & 0xFB);
        *bp = static_cast<uint8_t>((*bp & mask) | static_cast<uint8_t>(nn << shift));
        if (nn == targetState) {
            const uint32_t idLo = lift_field<uint32_t>(nodes, lo * 0x9C + 0x0C);
            const uint32_t idHi = lift_field<uint32_t>(nodes, hi * 0x9C + 0x0C);
            ext_007DCC90(ctx, reinterpret_cast<void*>(static_cast<uintptr_t>(idLo)),
                         reinterpret_cast<void*>(static_cast<uintptr_t>(idHi)));
        }
        return 1;
    }

    if ((n & 0x04) != 0) {
        return 1;
    }
    *bp = static_cast<uint8_t>((*bp & mask) | static_cast<uint8_t>((n | 0x04) << shift));
    if (n == targetState) {
        const uint32_t idLo = lift_field<uint32_t>(nodes, lo * 0x9C + 0x0C);
        const uint32_t idHi = lift_field<uint32_t>(nodes, hi * 0x9C + 0x0C);
        ext_007DCDD0(ctx, reinterpret_cast<void*>(static_cast<uintptr_t>(idLo)),
                     reinterpret_cast<void*>(static_cast<uintptr_t>(idHi)));
    }
    return 1;
}
} // namespace lift_007DD1D0

// [0x007D6CF0] sub_007D6CF0 (224 bytes)
namespace lift_007D6CF0 {
// Known callee 0x007D8710: sub_007D8710 (Auto-lifted identical-shape clone of 0x007C58E0; returns self if field at +0xB0 is 9, else 0.)
extern void* ext_007D8710(void* self); // ReturnSelfIfFieldB0IsNine
// Known callee 0x007D6BB0: accumulateWeightedNodeRows_007D6BB0 (Walks the node's 4x3 float block and accumulates weighted rows into out, stepping w and out per step.)
extern void ext_007D6BB0(void* node, void* out, void* w); // accumulateWeightedNodeRows_007D6BB0

// @name gatherIndexedNodeRows_007D6CF0
// @summary For obj->f8[idx] steps, resolve node handles from obj->f0[obj->f4[idx]+i], negate node rows when node+0xB4 == -1, and accumulate rows into out/w.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x00 float field_0x00_f
// @field Unknown +0x04 float field_0x04_f
// @field Unknown +0x08 float field_0x08_f
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 float field_0x34
// @field Unknown +0x38 float field_0x38
// @field Unknown +0xB4 int32_t field_0xB4
int32_t fn_007D6CF0(int32_t idx, void* obj, uint8_t* out, uintptr_t a4, uintptr_t a5, uintptr_t a6,
                    int32_t* counts, uintptr_t a8, uintptr_t a9, float* w, int32_t flag) {
    (void)a4; (void)a5; (void)a6; (void)a8; (void)a9;

    // obj+0x00: base of the int32 index table
    // obj+0x04: int32 array, startIdx[idx] = first table index for this idx
    // obj+0x08: int32 array, countArr[idx] = number of entries to process
    int32_t* table = reinterpret_cast<int32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x00)));
    const int32_t* startIdx = reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x04)));
    const int32_t* countArr = reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x08)));

    int32_t total = 0;
    if (countArr[idx] <= 0)
        return total;

    int32_t* row = table + startIdx[idx];

    for (int32_t i = 0; i < countArr[idx]; ++i) {
        uintptr_t handle = static_cast<uintptr_t>(static_cast<uint32_t>(row[i]));
        void* node = ext_007D8710(reinterpret_cast<void*>(handle));

        if (node != nullptr) {
            if (lift_field<int32_t>(node, 0xB4) == -1) {
                for (ptrdiff_t k = 0; k < 3; ++k)
                    lift_field<float>(node, 4 * k) = -lift_field<float>(node, 0x20 + 4 * k);
                for (ptrdiff_t k = 0; k < 3; ++k)
                    lift_field<float>(node, 0x10 + 4 * k) = -lift_field<float>(node, 0x30 + 4 * k);
            }
            if (flag != 0)
                ext_007D6BB0(node, out, w);
        }

        int32_t cnt = counts[i];
        total++;
        out += static_cast<ptrdiff_t>(cnt) * 64;
        w += cnt;
    }

    return total;
}
} // namespace lift_007D6CF0

// [0x007DC8F0] sub_007DC8F0 (316 bytes)
namespace lift_007DC8F0 {
// Known callee 0x007DC8C0: SearchKeyedTable16 (fastcall: p in ECX, key in EDX)
extern uint8_t* __fastcall ext_007DC8C0(uint8_t* p, int32_t key); // SearchKeyedTable16
extern void ext_007D5870(uint32_t a0, void* a1, void* a2); // logFormattedLevel0
extern void ext_007D58E0(uint32_t a0, void* a1, void* a2); // logFormattedLevel1
extern void ext_007D5950(uint32_t a0, void* a1, void* a2); // formatAndLogMessage
// Known callee 0x006A745E: stack-cookie check tail (boilerplate; referenced, not called)
extern void ext_006A745E();

extern uint8_t mem_00928B5D;
extern const char mem_0099EBD0[]; // "Undefined Internal Error"
extern const char mem_0099EBA0[]; // "Mcd function %s (in file %s at line %d): %s%s"
extern const char mem_0099EB74[]; // "[This message will not be repeated again!]\n"
extern int mem_00AA7E40;   // stack cookie global (boilerplate)
extern int mem_00925218;   // IAT slot MSVCR80!sprintf

typedef int (*SprintfFn)(char*, const char*, ...);

// @name ReportMcdError
// @class <none>
// @summary Formats "Mcd function %s (in file %s at line %d): %s%s" into a 512-byte local buffer
//          (appending a no-repeat note when the entry count is 1), then dispatches the buffer to
//          one of three handlers selected by the entry's kind field.
// @field <none> +0x02 int16_t kind
// @field <none> +0x04 int16_t count
// @field <none> +0x08 uint32_t text
void fn_007DC8F0(int32_t arg1, const char* arg2, const char* arg3, int32_t arg4,
                 uint8_t* arg5, int32_t arg6, void* arg7) {
    (void)arg4;

    char buf[0x200];

    (void)&mem_00AA7E40; // stack cookie global; the /GS check itself is ext_006A745E
    (void)&ext_006A745E; // cookie-check tail; not called (it needs the cookie in ECX)

    uint8_t* r = ext_007DC8C0(arg5, arg1);

    buf[0] = static_cast<char>(mem_00928B5D);
    std::memset(buf + 1, 0, 0x1ff);

    const uint32_t idx = static_cast<uint32_t>(arg1) - 1u;
    const char* msg = (idx <= 0x22u)
        ? reinterpret_cast<const char*>(static_cast<uintptr_t>(lift_field<uint32_t>(r, 8)))
        : mem_0099EBD0;

    const int16_t count = lift_field<int16_t>(r, 4);
    if (count > 0) {
        (*reinterpret_cast<SprintfFn*>(&mem_00925218))(buf, mem_0099EBA0, arg2,
            reinterpret_cast<const char*>(arg5), arg6, msg, arg3);

        if (count == 1) {
            char* dst = buf + std::strlen(buf);
            std::memcpy(dst, mem_0099EB74, 0x2c);
        }

        switch (lift_field<int16_t>(r, 2)) {
            case 0: ext_007D5950(0, arg7, buf); break;
            case 1: ext_007D58E0(0, arg7, buf); break;
            case 2: ext_007D5870(0, arg7, buf); break;
            default: break;
        }
    }
}
} // namespace lift_007DC8F0

// [0x007DC600] sub_007DC600 (359 bytes)
namespace lift_007DC600 {
// Known callee 0x007C7000: sub_007C7000_derefDwordAt44Thunk (Adjusts the first argument by +0x44 and tail-forwards to derefDword (ext_007D5AE0), returning the dword read from that address.)
extern uint32_t ext_007C7000(void* self); // call_loadDwordFromPtrArg
// Compiler boilerplate: stack probe for the frame (referenced, not called).
extern void ext_006A6EC0();
// Known callee 0x007C6F60: offsetBy0x44 (Returns the first argument offset by 0x44 bytes.)
extern uint32_t ext_007C6F60(void* self); // offsetBy0x44
// Known callee 0x007C6F70: GetField_0x44Thunk (Tail-calls getField_0x04 with arg0 + 0x44, returning the 32-bit value at object offset +0x48.)
extern uint32_t ext_007C6F70(void* self); // GetField_0x44Thunk
// Known callee 0x007DEB50: mat4MulColumnMajor_007DEB50 (out = a * b, column-major 4x4 float matrices.)
extern void ext_007DEB50(float* out, const float* a, const float* b); // mat4MulColumnMajor_007DEB50
// Known callee 0x007F6690: CallLookupResultWithOutParam (stores arg0 through out-pointer arg3, looks up a handler from arg0, calls it with (arg0, arg1, arg2, out) if found; returns 0 otherwise.)
extern uint32_t ext_007F6690(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t* out); // CallLookupResultWithOutParam
// Compiler boilerplate: stack-cookie check tail (referenced, not called).
extern void ext_006A745E();
// Rdata: float constant 0x7F7FFFFF (FLT_MAX) and double constant at 0x0092C180.
extern const uint32_t mem_0099D148;
extern const double mem_0092C180; // 3.402823466e+38
// Compiler boilerplate: stack cookie (referenced, not used).
extern const uint32_t mem_00AA7E40;

// @name hitTestNodeListIntoRecord_007DC600
// @class Node
// @summary Copies the first 0x80 bytes of self into a local frame, walks the node chain at self+0x78 (via the NodeList at *(self+0x44)); for each flagged node it copies the node's first 0x38 bytes over frame+0x44, computes a column-major product into scratch, and calls sub_007F6690 on the frame. On a hit, if obj.+0x1c exceeds the returned record's +0x1c, the record is copied into obj and obj.+0x00 is set to self. Returns 0 if obj.+0x1c equals the double constant mem_0092C180, else 1.
// @field Node +0x04 float* matrix
// @field Node +0x2c Node* nextChild
// @field Node +0x44 NodeList* list
// @field Node +0x48 float* matrix
// @field Node +0x78 Node* childList
// @field NodeList +0x10 float* matrices
// @field NodeList +0x14 int32_t* flags
// @field NodeList +0x1c int32_t count
// @field Record +0x00 uint32_t owner
// @field Record +0x04 float field_0x04
// @field Record +0x08 float field_0x08
// @field Record +0x0c float field_0x0c
// @field Record +0x10 float field_0x10
// @field Record +0x14 float field_0x14
// @field Record +0x18 float field_0x18
// @field Record +0x1c float field_0x1c
int fn_007DC600(void* self, uint32_t arg1, uint32_t arg2, void* obj) {
    // Boilerplate frame probe and stack-cookie check are not part of the logic.
    (void)&ext_006A6EC0;
    (void)&mem_00AA7E40;
    (void)&ext_006A745E;

    // Scratch matrix (16 floats, 16-byte aligned) for the column-major product.
    alignas(16) float scratch[16];
    float* const bufA = scratch;

    // Local 0x80-byte frame copy of self. Its tail [0x44, 0x80) is overwritten
    // by the per-node copy below, exactly as the original frame aliases it.
    alignas(16) unsigned char frame[0x80];

    // Output record filled by ext_007F6690 (only +0x04..+0x1c are consumed).
    alignas(16) uint32_t outRec[8] = {};

    unsigned char* const list = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(ext_007C7000(self)));
    unsigned char* const P = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(ext_007C6F60(self)));
    (void)ext_007C6F70(self);

    const float flt_max = std::bit_cast<float>(mem_0099D148);
    *reinterpret_cast<float*>(static_cast<unsigned char*>(obj) + 0x1c) = flt_max;

    std::memcpy(frame, self, sizeof(frame));

    unsigned char* node = *reinterpret_cast<unsigned char**>(P + 0x34);

    for (int32_t i = 0;
         i < *reinterpret_cast<int32_t*>(list + 0x1c);
         ++i) {
        int32_t* const flags = *reinterpret_cast<int32_t**>(list + 0x14);
        if (flags[i] != 0) {
            // Node copy: first 0x38 bytes of node land at frame+0x44.
            std::memcpy(frame + 0x44, node, 0x38);

            float** const frameMatrix = reinterpret_cast<float**>(frame + 0x48);
            if (*frameMatrix == nullptr) {
                *frameMatrix = bufA;

                float* const mats = *reinterpret_cast<float**>(list + 0x10);
                float* const b = reinterpret_cast<float*>(
                    reinterpret_cast<unsigned char*>(mats) +
                    static_cast<std::size_t>(i) * 64u);
                const float* const a = *reinterpret_cast<const float**>(P + 0x04);
                ext_007DEB50(bufA, a, b);
            }

            const uint32_t hit = ext_007F6690(
                static_cast<uint32_t>(reinterpret_cast<uintptr_t>(frame)),
                arg1, arg2, outRec);
            if (hit != 0) {
                const float* const rec = reinterpret_cast<const float*>(outRec);
                const float objF1c = *reinterpret_cast<float*>(
                    static_cast<unsigned char*>(obj) + 0x1c);
                if (objF1c > rec[0x1c / 4]) {
                    unsigned char* const o = static_cast<unsigned char*>(obj);
                    *reinterpret_cast<float*>(o + 0x10) = rec[0x10 / 4];
                    *reinterpret_cast<float*>(o + 0x14) = rec[0x14 / 4];
                    *reinterpret_cast<float*>(o + 0x18) = rec[0x18 / 4];
                    *reinterpret_cast<float*>(o + 0x04) = rec[0x04 / 4];
                    *reinterpret_cast<float*>(o + 0x08) = rec[0x08 / 4];
                    *reinterpret_cast<float*>(o + 0x0c) = rec[0x0c / 4];
                    *reinterpret_cast<uint32_t*>(o + 0x00) =
                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self));
                    *reinterpret_cast<float*>(o + 0x1c) = rec[0x1c / 4];
                }
            }
        }
        node = *reinterpret_cast<unsigned char**>(node + 0x2c);
    }

    const float finalF1c = *reinterpret_cast<float*>(
        static_cast<unsigned char*>(obj) + 0x1c);
    return (static_cast<double>(finalF1c) == mem_0092C180) ? 0 : 1;
}
} // namespace lift_007DC600

// [0x007D5170]
namespace lift_007D5170 {
// @name Matrix4x4::toQuaternion
// @class Matrix4x4
// @summary Converts a 3x3 rotation part of a 4x4 matrix to a quaternion (w, x, y, z).
// @field Matrix4x4 +0x00 float[16] m

void fn_006A7250(void); // thunk_MSVCR80__CIsqrt
#define ext_006A7250 fn_006A7250

extern const double mem_0092A270; // 1
extern const double mem_00993828; // 0.5
extern const uint32_t mem_0099DEB8[3];

void __cdecl fn_007D5170(float* out, const float* mat) {
    float tr = mat[5] + mat[0] + mat[10];
    if (tr > 0.0f) {
        double s_d = std::sqrt((double)tr + mem_0092A270);
        float s = (float)s_d;
        out[0] = (float)((double)s * mem_00993828);
        float inv_s = (float)(mem_00993828 / (double)s);
        out[1] = (mat[6] - mat[9]) * inv_s;
        out[2] = (mat[8] - mat[2]) * inv_s;
        out[3] = (mat[1] - mat[4]) * inv_s;
        return;
    }

    uint32_t i = 0;
    if (mat[5] > mat[0]) {
        i = 1;
    }
    if (mat[10] > mat[5 * i]) {
        i = 2;
    }

    uint32_t j = mem_0099DEB8[i];
    uint32_t k = mem_0099DEB8[j];

    double s_d = std::sqrt((double)(mat[5 * i] - mat[5 * j] - mat[5 * k]) + mem_0092A270);
    float s = (float)s_d;

    float q[4];
    q[i] = (float)((double)s * mem_00993828);

    if (s != 0.0f) {
        s = (float)(mem_00993828 / (double)s);
    }

    q[3] = (mat[j * 4 + k] - mat[k * 4 + j]) * s;
    q[j] = (mat[i * 4 + j] + mat[j * 4 + i]) * s;
    q[k] = (mat[i * 4 + k] + mat[k * 4 + i]) * s;

    out[0] = q[3];
    out[1] = q[0];
    out[2] = q[1];
    out[3] = q[2];
}
} // namespace lift_007D5170

// [0x007D52F0]
namespace lift_007D52F0 {
// @name Quat_rotateAxisAngle
// @summary Post-multiplies a quaternion (w, x, y, z) by an axis-angle rotation.
// @field Quat +0x00 float w
// @field Quat +0x04 float x
// @field Quat +0x08 float y
// @field Quat +0x0C float z

extern double ext_006A7250(double); // _CIsqrt
extern double ext_006A6EB0(double); // _CIsin
extern double ext_006A6EAA(double); // _CIcos

extern const uint32_t mem_0092A278;
extern const double mem_0099DEC8; // 0.0001
extern const double mem_00993828; // 0.5

extern void fn_007D52F0(void* q_ptr, const void* axis_ptr, float angle) {
    auto* q = reinterpret_cast<float*>(q_ptr);
    const auto* axis = reinterpret_cast<const float*>(axis_ptr);

    float ax = axis[0];
    float ay = axis[1];
    float az = axis[2];

    float len_sq = ax * ax + ay * ay + az * az;
    float len = static_cast<float>(ext_006A7250(static_cast<double>(len_sq)));
    if (std::fabs(len) < static_cast<float>(mem_0099DEC8)) {
        return;
    }

    float inv_len = 1.0f / len;
    float nx = ax * inv_len;
    float ny = ay * inv_len;
    float nz = az * inv_len;

    double half_angle = static_cast<double>(angle) * mem_00993828;
    float s = static_cast<float>(ext_006A6EB0(half_angle));
    float c = static_cast<float>(ext_006A6EAA(half_angle));

    float qw = q[0];
    float qx = q[1];
    float qy = q[2];
    float qz = q[3];

    float dot = qx * nx + qy * ny + qz * nz;
    float new_w = qw * c - dot * s;

    float cx = qy * nz - qz * ny;
    float cy = qz * nx - qx * nz;
    float cz = qx * ny - qy * nx;

    float sx = nx * s;
    float sy = ny * s;
    float sz = nz * s;

    q[1] = qw * sx + qx * c + cx * s;
    q[2] = qw * sy + qy * c + cy * s;
    q[3] = qw * sz + qz * c + cz * s;
    q[0] = new_w;
}
} // namespace lift_007D52F0

// [0x007D64B0]
namespace lift_007D64B0 {
extern const double mem_00993840; // 3

// @name integrateBodyVelocities
// @summary Integrates body linear/angular velocities and applies accumulated impulses if flagged.
// @field Body +0xc uint32_t flags
// @field Body +0x10 float[4] linearVelocity
// @field Body +0x20 float[4] angularVelocity
// @field Body +0x80 float field_0x80
// @field Body +0x94 float field_0x94
// @field Body +0xa8 float field_0xa8
// @field Body +0xb0 float[3] field_0xb0
// @field Body +0xc0 float[3] field_0xc0
// @field Body +0x150 float[4] linearImpulse
// @field Body +0x160 float[4] angularImpulse
// @field Body +0x1c4 uint32_t stateFlags
// @field Body +0x1c8 float field_0x1c8
// @field Body +0x1cc float field_0x1cc
// @field Body +0x1d0 float field_0x1d0
// @field Body +0x1ec int32_t field_0x1ec
// @field Body +0x20c float field_0x20c
void __cdecl sub_007D64B0(void* obj, float dt, const float* vec) {
    if (lift_field<int32_t>(obj, 0x1ec) != 0) {
        lift_field<uint32_t>(obj, 0xc) |= 0x2u;
    } else {
        lift_field<uint32_t>(obj, 0xc) &= ~0x2u;
    }

    const bool has_impulse = (lift_field<uint32_t>(obj, 0x1c4) & 0x400u) != 0;

    const float avg = static_cast<float>(
        (static_cast<double>(lift_field<float>(obj, 0x94)) +
         static_cast<double>(lift_field<float>(obj, 0x80)) +
         static_cast<double>(lift_field<float>(obj, 0xa8))) /
        mem_00993840);

    const float f_1d0 = lift_field<float>(obj, 0x1d0);
    for (int i = 0; i < 3; ++i) {
        const size_t off = static_cast<size_t>(i) * 4;
        lift_field<float>(obj, 0x20 + off) -= lift_field<float>(obj, 0xc0 + off) * f_1d0 * avg;
    }

    const float neg_1cc = -lift_field<float>(obj, 0x1cc);
    const float f_1c8 = lift_field<float>(obj, 0x1c8);
    for (int i = 0; i < 3; ++i) {
        const size_t off = static_cast<size_t>(i) * 4;
        lift_field<float>(obj, 0x10 + off) +=
            (lift_field<float>(obj, 0xb0 + off) * neg_1cc + vec[i]) * f_1c8;
    }

    lift_field<float>(obj, 0x20c) += dt;

    if (!has_impulse) {
        return;
    }

    const float inv_dt = 1.0f / dt;
    for (int i = 0; i < 4; ++i) {
        const size_t off = static_cast<size_t>(i) * 4;
        lift_field<float>(obj, 0x10 + off) += lift_field<float>(obj, 0x150 + off) * inv_dt;
        lift_field<float>(obj, 0x20 + off) += lift_field<float>(obj, 0x160 + off) * inv_dt;
        lift_field<float>(obj, 0x150 + off) = 0.0f;
        lift_field<float>(obj, 0x160 + off) = 0.0f;
    }

    lift_field<uint32_t>(obj, 0x1c4) &= ~0x400u;
}
} // namespace lift_007D64B0

// [0x007D4B90]
namespace lift_007D4B90 {
// @name RBTree::remove
// @class RBTree
// @summary Removes a node from a red-black tree and rebalances it.
// @field RBTree +0x00 void* root
// @field RBTree +0x18 int32_t count
// @field RBNode +0x00 void* left
// @field RBNode +0x04 void* right
// @field RBNode +0x08 void* parent
// @field RBNode +0x0c int32_t color


extern void* ext_007D4AA0(void* tree, void* node); // FindLinkPredecessor
extern void ext_007D48C0(void* node); // treeRotateLeft
extern void ext_007D48F0(void* node); // TreeNode::rotateRight

void* sub_007D4B90(void* tree, void* node) {
    void* parent = lift_field<void*>(node, 0x08);
    void* child = lift_field<void*>(node, 0x00);

    if (child == tree) {
        child = lift_field<void*>(node, 0x04);
        lift_field<void*>(child, 0x08) = parent;
        if (node == lift_field<void*>(parent, 0x00)) {
            lift_field<void*>(parent, 0x00) = child;
        } else {
            lift_field<void*>(parent, 0x04) = child;
        }
    } else if (lift_field<void*>(node, 0x04) == tree) {
        lift_field<void*>(child, 0x08) = parent;
        if (node == lift_field<void*>(parent, 0x00)) {
            lift_field<void*>(parent, 0x00) = child;
        } else {
            lift_field<void*>(parent, 0x04) = child;
        }
    } else {
        void* succ = ext_007D4AA0(tree, node);
        void* succParent = lift_field<void*>(succ, 0x08);
        child = lift_field<void*>(succ, 0x04);
        int32_t succColor = lift_field<int32_t>(succ, 0x0c);

        lift_field<void*>(child, 0x08) = succParent;
        if (lift_field<void*>(succParent, 0x00) == succ) {
            lift_field<void*>(succParent, 0x00) = child;
        } else {
            lift_field<void*>(succParent, 0x04) = child;
        }

        lift_field<void*>(succ, 0x08) = parent;
        lift_field<void*>(succ, 0x00) = lift_field<void*>(node, 0x00);
        lift_field<void*>(succ, 0x04) = lift_field<void*>(node, 0x04);
        lift_field<void*>(lift_field<void*>(succ, 0x00), 0x08) = succ;
        lift_field<void*>(lift_field<void*>(succ, 0x04), 0x08) = succ;
        lift_field<int32_t>(succ, 0x0c) = lift_field<int32_t>(node, 0x0c);
        lift_field<int32_t>(node, 0x0c) = succColor;

        if (lift_field<void*>(parent, 0x00) == node) {
            lift_field<void*>(parent, 0x00) = succ;
        } else {
            lift_field<void*>(parent, 0x04) = succ;
        }
    }

    lift_field<void*>(node, 0x08) = nullptr;
    lift_field<void*>(node, 0x04) = nullptr;
    lift_field<void*>(node, 0x00) = nullptr;
    lift_field<int32_t>(tree, 0x18) -= 1;

    if (lift_field<int32_t>(node, 0x0c) == 1) {
        lift_field<int32_t>(lift_field<void*>(tree, 0x00), 0x0c) = 0;

        while (lift_field<int32_t>(child, 0x0c) == 1) {
            void* fixParent = lift_field<void*>(child, 0x08);
            if (child == lift_field<void*>(fixParent, 0x00)) {
                void* sib = lift_field<void*>(fixParent, 0x04);
                if (lift_field<int32_t>(sib, 0x0c) == 0) {
                    lift_field<int32_t>(sib, 0x0c) = 1;
                    lift_field<int32_t>(fixParent, 0x0c) = 0;
                    ext_007D48C0(fixParent);
                    sib = lift_field<void*>(fixParent, 0x04);
                }
                if (lift_field<int32_t>(lift_field<void*>(sib, 0x00), 0x0c) == 1 &&
                    lift_field<int32_t>(lift_field<void*>(sib, 0x04), 0x0c) == 1) {
                    lift_field<int32_t>(sib, 0x0c) = 0;
                    child = fixParent;
                    continue;
                }
                if (lift_field<int32_t>(lift_field<void*>(sib, 0x04), 0x0c) == 1) {
                    lift_field<int32_t>(lift_field<void*>(sib, 0x00), 0x0c) = 1;
                    lift_field<int32_t>(sib, 0x0c) = 0;
                    ext_007D48F0(sib);
                    sib = lift_field<void*>(fixParent, 0x04);
                }
                lift_field<int32_t>(sib, 0x0c) = lift_field<int32_t>(fixParent, 0x0c);
                lift_field<int32_t>(lift_field<void*>(sib, 0x04), 0x0c) = 1;
                lift_field<int32_t>(fixParent, 0x0c) = 1;
                ext_007D48C0(fixParent);
                break;
            } else {
                void* sib = lift_field<void*>(fixParent, 0x00);
                if (lift_field<int32_t>(sib, 0x0c) == 0) {
                    lift_field<int32_t>(sib, 0x0c) = 1;
                    lift_field<int32_t>(fixParent, 0x0c) = 0;
                    ext_007D48F0(fixParent);
                    sib = lift_field<void*>(fixParent, 0x00);
                }
                if (lift_field<int32_t>(lift_field<void*>(sib, 0x04), 0x0c) == 1 &&
                    lift_field<int32_t>(lift_field<void*>(sib, 0x00), 0x0c) == 1) {
                    lift_field<int32_t>(sib, 0x0c) = 0;
                    child = fixParent;
                    continue;
                }
                if (lift_field<int32_t>(lift_field<void*>(sib, 0x00), 0x0c) == 1) {
                    lift_field<int32_t>(lift_field<void*>(sib, 0x04), 0x0c) = 1;
                    lift_field<int32_t>(sib, 0x0c) = 0;
                    ext_007D48C0(sib);
                    sib = lift_field<void*>(fixParent, 0x00);
                }
                lift_field<int32_t>(sib, 0x0c) = lift_field<int32_t>(fixParent, 0x0c);
                lift_field<int32_t>(lift_field<void*>(sib, 0x00), 0x0c) = 1;
                lift_field<int32_t>(fixParent, 0x0c) = 1;
                ext_007D48F0(fixParent);
                break;
            }
        }

        lift_field<int32_t>(child, 0x0c) = 1;
        lift_field<int32_t>(lift_field<void*>(tree, 0x00), 0x0c) = 1;
    }

    return node;
}
} // namespace lift_007D4B90

// [0x007DFF50]
namespace lift_007DFF50 {
// @name addOrientedSegment
// @summary Transforms a point and normal, appends a 40-byte vertex/segment entry to a buffer, and optionally appends an extruded endpoint if length is non-zero.
// @field SegmentBuffer +0x04 uint8_t* data
// @field SegmentBuffer +0x08 int32_t capacity
// @field SegmentBuffer +0x0c int32_t count
// @field SegmentBuffer +0x10 float field_0x10
// @field SegmentBuffer +0x14 float field_0x14
// @field SegmentBuffer +0x18 float field_0x18
// @field SegmentBuffer +0x1c uint32_t field_0x1c

extern void __cdecl ext_007FC440(const float* pt, const float* mat, float* out); // transformPoint3ByMatrix

extern void __cdecl sub_007DFF50(
    const float* pos,
    const float* dir,
    float radius,
    uint32_t flagsLow,
    uint8_t flagsHigh,
    const float* extrudeDir,
    float extrudeLen,
    const float* matrix,
    void* buffer)
{
    uint16_t flags = static_cast<uint16_t>((static_cast<uint32_t>(flagsHigh) << 8) | flagsLow);
    uint8_t* buf = static_cast<uint8_t*>(buffer);
    lift_field<uint32_t>(buf, 0x1c) = 1;

    float nx, ny, nz;
    if (matrix != nullptr) {
        nx = matrix[4] * dir[1] + matrix[0] * dir[0] + matrix[8] * dir[2];
        ny = matrix[5] * dir[1] + matrix[1] * dir[0] + matrix[9] * dir[2];
        nz = matrix[6] * dir[1] + matrix[2] * dir[0] + matrix[10] * dir[2];
    } else {
        nx = dir[0];
        ny = dir[1];
        nz = dir[2];
    }

    lift_field<float>(buf, 0x10) += nx;
    lift_field<float>(buf, 0x14) += ny;
    lift_field<float>(buf, 0x18) += nz;

    int32_t count = lift_field<int32_t>(buf, 0x0c);
    int32_t capacity = lift_field<int32_t>(buf, 0x08);
    if (count >= capacity) {
        return;
    }

    uint8_t* base = lift_field<uint8_t*>(buf, 0x04);
    uint8_t* entry = base + 40 * count;

    if (matrix != nullptr) {
        ext_007FC440(pos, matrix, reinterpret_cast<float*>(entry));
    } else {
        lift_field<float>(entry, 0x00) = pos[0];
        lift_field<float>(entry, 0x04) = pos[1];
        lift_field<float>(entry, 0x08) = pos[2];
    }

    lift_field<float>(entry, 0x0c) = nx;
    lift_field<float>(entry, 0x10) = ny;
    lift_field<float>(entry, 0x14) = nz;
    lift_field<float>(entry, 0x18) = radius;
    lift_field<uint16_t>(entry, 0x1c) = flags;

    int32_t nextCount = count + 1;
    lift_field<int32_t>(buf, 0x0c) = nextCount;

    if (extrudeLen != 0.0f && extrudeDir != nullptr && nextCount < capacity) {
        uint8_t* entry2 = base + 40 * nextCount;
        lift_field<float>(entry2, 0x00) = extrudeDir[0] * extrudeLen + lift_field<float>(entry, 0x00);
        lift_field<float>(entry2, 0x04) = extrudeDir[1] * extrudeLen + lift_field<float>(entry, 0x04);
        lift_field<float>(entry2, 0x08) = extrudeDir[2] * extrudeLen + lift_field<float>(entry, 0x08);
        lift_field<float>(entry2, 0x0c) = lift_field<float>(entry, 0x0c);
        lift_field<float>(entry2, 0x10) = lift_field<float>(entry, 0x10);
        lift_field<float>(entry2, 0x14) = lift_field<float>(entry, 0x14);
        lift_field<float>(entry2, 0x18) = radius;
        lift_field<uint16_t>(entry2, 0x1c) = flags;
        lift_field<int32_t>(buf, 0x0c) = nextCount + 1;
    }
}
} // namespace lift_007DFF50

// [0x007DC440]
namespace lift_007DC440 {
// Boilerplate frame probe and stack-cookie check (referenced, not called).
extern void ext_006A6EC0();
extern void ext_006A745E();
extern const uint32_t mem_00AA7E40;

// Known callees
extern uint32_t ext_007C6F60(void* self); // offsetBy0x44
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
extern uint32_t ext_007DB720(void* self); // readDwordAt0x0C
extern int ext_007D5BD0(const void* a, const void* b); // AABB::overlaps
extern void ext_007DEB50(float* out, const float* a, const float* b); // mat4MulColumnMajor_007DEB50
extern void ext_007DB640(const float* src, const float* m, float* out); // Mat4::TransformPointRelative
extern uint32_t ext_007F65D0(void* pair, float arg1, uint32_t* out); // tryDispatchPairElement_007F65D0

// @name hitTestNodePairList_007DC440
// @class NodePair
// @summary Walks the node chain of self->obj0, tests AABB overlap against self->obj1, transforms points and dispatches element pair hit-tests, updating out with the closest hit.
// @field NodePair +0x00 void* obj0
// @field NodePair +0x04 void* obj1
// @field NodePair +0x0c uint32_t field_0x0c
// @field Node +0x2c void* nextChild
// @field Node +0x34 void* firstChild
// @field Node +0x44 void* list
// @field Node +0x48 float* matrix
// @field NodeList +0x10 float* matrices
// @field NodeList +0x14 int32_t* flags
// @field NodeList +0x1c int32_t count
// @field HitRecord +0x00 void* owner
// @field HitRecord +0x04 float distance
// @field HitRecord +0x08 void* node
// @field HitRecord +0x0c uint32_t field_0x0c
int fn_007DC440(void* self, float maxDist, void* out) {
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    (void)&mem_00AA7E40;

    uint32_t hitZeroCount = 0;
    void* obj0 = *reinterpret_cast<void**>(self);
    void* obj0_plus_0x44 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C6F60(obj0)));
    unsigned char* list = reinterpret_cast<unsigned char*>(static_cast<uintptr_t>(ext_007D5AE0(obj0_plus_0x44)));

    *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(out) + 0x4) = maxDist;
    *reinterpret_cast<void**>(out) = self;

    alignas(16) float scratch[16];
    alignas(16) unsigned char frame[0x80];
    alignas(16) float localVec3[4] = {};

    std::memcpy(frame, obj0, 0x80);
    *reinterpret_cast<float**>(frame + 0x18) = localVec3;
    *reinterpret_cast<uint32_t*>(frame + 0x28) = 0;

    void* obj1 = *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(self) + 0x4);
    uint32_t field_0x0c = *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(self) + 0xc);

    uint32_t localPair[4] = {};
    localPair[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(frame));
    localPair[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(obj1));
    localPair[3] = field_0x0c;

    void* obj1_plus_0x44 = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C6F60(obj1)));
    const float* obj0_vec = reinterpret_cast<const float*>(static_cast<uintptr_t>(ext_007DB720(obj0)));

    unsigned char* curNode = *reinterpret_cast<unsigned char**>(reinterpret_cast<unsigned char*>(obj0_plus_0x44) + 0x34);
    int32_t count = *reinterpret_cast<int32_t*>(list + 0x1c);
    int32_t* flags = *reinterpret_cast<int32_t**>(list + 0x14);
    unsigned char* matrices = *reinterpret_cast<unsigned char**>(list + 0x10);

    uint32_t outRec[4] = {};
    outRec[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(localPair));

    for (int32_t i = 0; i < count; ++i) {
        if (flags[i] != 0 && ext_007D5BD0(obj1_plus_0x44, curNode) != 0) {
            std::memcpy(frame + 0x44, curNode, 0x38);
            const float* matI = reinterpret_cast<const float*>(matrices + static_cast<size_t>(i) * 0x40);
            if (*reinterpret_cast<uint32_t*>(frame + 0x48) == 0) {
                const float* matA = *reinterpret_cast<const float**>(reinterpret_cast<unsigned char*>(obj0_plus_0x44) + 0x4);
                ext_007DEB50(scratch, matA, matI);
                *reinterpret_cast<float**>(frame + 0x48) = scratch;
            }
            ext_007DB640(obj0_vec, matI, localVec3);

            uint32_t res = ext_007F65D0(localPair, maxDist, outRec);
            if (res == 0) {
                hitZeroCount += 1;
            }

            float outDist = *reinterpret_cast<float*>(&outRec[1]);
            float* bestDist = reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(out) + 0x4);
            if (outDist < *bestDist) {
                *bestDist = outDist;
                *reinterpret_cast<void**>(reinterpret_cast<unsigned char*>(out) + 0x8) = curNode;
                *reinterpret_cast<uint32_t*>(reinterpret_cast<unsigned char*>(out) + 0xc) = outRec[3];
            }
        }
        curNode = *reinterpret_cast<unsigned char**>(curNode + 0x2c);
    }

    if (hitZeroCount != 0) {
        return 2;
    }

    float bestDist = *reinterpret_cast<float*>(reinterpret_cast<unsigned char*>(out) + 0x4);
    if (maxDist > bestDist) {
        return 1;
    }
    return 0;
}
} // namespace lift_007DC440

// [0x007DE040]
namespace lift_007DE040 {
// @name createSpatialSweepStruct
// @summary Allocates and initializes a 0xD0-byte spatial/sweep structure with per-axis linked lists and a 0x68-byte sub-object.
// @field Unknown +0x04 uint8_t axis_count
// @field Unknown +0x05 uint8_t axis_mask
// @field Unknown +0x08 void* owner
// @field Unknown +0x0C int32_t capacity
// @field Unknown +0x10 void* entries
// @field Unknown +0x14 int32_t* free_indices
// @field Unknown +0x18 int32_t free_count
// @field Unknown +0x2C void* sub_object
// @field Unknown +0xC8 uint32_t field_0xC8
// @field Unknown +0xCC uint32_t field_0xCC

extern void __thiscall ext_007DDF30(void* self, int32_t arg2, int32_t arg3, void* allocator); // CxSmallSort::call_thunk_MSVCR80_memset
extern void* __cdecl ext_007DCB00(int32_t arg3, void* allocator); // construct_007DCB00

extern uint32_t mem_0093C1A8;
extern uint32_t mem_0099D148;
extern uint32_t mem_00AA7E40;

struct ListNode {
    ListNode* next;
    ListNode* prev;
};

extern void* __cdecl sub_007DE040(void* owner, uint32_t axis_mask, int32_t count, int32_t arg3) {
    (void)mem_00AA7E40;
    uint8_t mask = static_cast<uint8_t>(axis_mask);
    if (static_cast<uint8_t>(mask - 1) > 6) {
        return nullptr;
    }
    if (count <= 0 || arg3 <= 0) {
        return nullptr;
    }

    using AllocFn = void* (__cdecl*)(uint32_t);
    void* allocator = *reinterpret_cast<void**>(static_cast<uint8_t*>(owner) + 0xb0);
    AllocFn alloc_fn = *reinterpret_cast<AllocFn*>(allocator);

    uint8_t* obj = static_cast<uint8_t*>(alloc_fn(0xd0));
    if (!obj) {
        return nullptr;
    }

    ext_007DDF30(obj, count, arg3, allocator);

    *reinterpret_cast<int32_t*>(obj + 0x0c) = count;
    *reinterpret_cast<uint32_t*>(obj + 0xc8) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0xcc) = 0;
    *reinterpret_cast<void**>(obj + 0x08) = owner;

    allocator = *reinterpret_cast<void**>(static_cast<uint8_t*>(owner) + 0xb0);
    alloc_fn = *reinterpret_cast<AllocFn*>(allocator);
    int32_t* free_indices = static_cast<int32_t*>(alloc_fn(static_cast<uint32_t>(count) * 4));
    *reinterpret_cast<int32_t**>(obj + 0x14) = free_indices;

    allocator = *reinterpret_cast<void**>(static_cast<uint8_t*>(owner) + 0xb0);
    alloc_fn = *reinterpret_cast<AllocFn*>(allocator);
    uint8_t* entries = static_cast<uint8_t*>(alloc_fn(static_cast<uint32_t>(count) * 0x9c));
    *reinterpret_cast<uint8_t**>(obj + 0x10) = entries;

    for (int32_t i = 0; i < count; ++i) {
        free_indices[i] = count - i - 1;
        *reinterpret_cast<int32_t*>(entries + i * 0x9c + 0x08) = -1;
    }

    *reinterpret_cast<int32_t*>(obj + 0x18) = count;
    *reinterpret_cast<uint8_t*>(obj + 0x05) = mask;

    uint8_t bit_count = 0;
    uint8_t tmp = mask;
    do {
        tmp &= static_cast<uint8_t>(tmp - 1);
        ++bit_count;
    } while (tmp != 0);
    *reinterpret_cast<uint8_t*>(obj + 0x04) = bit_count;

    uint32_t neg_flt_max = mem_0093C1A8;
    uint32_t pos_flt_max = mem_0099D148;

    ListNode* head = reinterpret_cast<ListNode*>(obj + 0xa8);
    uint8_t* cur = obj + 0x70;
    for (int i = 0; i < 3; ++i) {
        *reinterpret_cast<uint8_t*>(cur - 0x30) = 0xff;
        *reinterpret_cast<uint32_t*>(cur - 0x38) = neg_flt_max;
        *reinterpret_cast<uint8_t*>(cur + 0x0c) = 0xff;
        *reinterpret_cast<uint32_t*>(cur + 0x04) = pos_flt_max;

        ListNode* node1 = reinterpret_cast<ListNode*>(cur - 0x40);
        node1->prev = head;
        node1->next = head->next;
        head->next = node1;
        node1->next->prev = node1;

        ListNode* node2 = reinterpret_cast<ListNode*>(cur - 0x04);
        node2->next = head;
        node2->prev = head->prev;
        head->prev->next = node2;
        node2->next->prev = node2;

        head += 1;
        cur += 0x14;
    }

    allocator = *reinterpret_cast<void**>(static_cast<uint8_t*>(owner) + 0xb0);
    *reinterpret_cast<void**>(obj + 0x2c) = ext_007DCB00(arg3, allocator);

    return obj;
}
} // namespace lift_007DE040

// [0x007DD4E0]
namespace lift_007DD4E0 {
// @name SweepTable_MoveEndpointLeft
// @class SweepTable
// @summary Moves a sweep-and-prune endpoint left past larger/equal endpoints, updating pair counts and inserting new pairs.
// @field SweepTable +0x04 uint8_t target_count
// @field SweepTable +0x0c int32_t item_count
// @field SweepTable +0x10 uint8_t* items
// @field SweepTable +0x20 uint8_t* pair_counts
// @field SweepTable +0x2c void* pair_table


extern uint32_t ext_007DCC90(void* arg0, void* arg1, void* arg2); // PairTable_InsertPair

void __thiscall fn_007DD4E0(void* this_ptr, void* node) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    uint8_t* node_ptr = static_cast<uint8_t*>(node);

    float node_val = lift_field<float>(node_ptr, 0x8);
    uint8_t* node_obj = lift_field<uint8_t*>(node_ptr, 0xc);
    uint8_t* cur = lift_field<uint8_t*>(node_ptr, 0x4);
    int32_t node_id = lift_field<int32_t>(node_obj, 0x8);

    double node_val_d = static_cast<double>(node_val);

    while (static_cast<double>(lift_field<float>(cur, 0x8)) >= node_val_d) {
        int8_t type = lift_field<int8_t>(cur, 0x10);
        if (type == -1) {
            break;
        }
        if (type == 1) {
            uint8_t* cur_obj = lift_field<uint8_t*>(cur, 0xc);
            int32_t cur_id = lift_field<int32_t>(cur_obj, 0x8);

            int32_t min_id = (cur_id < node_id) ? cur_id : node_id;
            int32_t max_id = (cur_id < node_id) ? node_id : cur_id;

            int32_t item_count = lift_field<int32_t>(self, 0xc);
            int32_t idx = item_count * min_id - (((min_id + 1) * (min_id + 2)) >> 1) + max_id;

            uint8_t* pair_counts = lift_field<uint8_t*>(self, 0x20);
            uint8_t* nibble_ptr = pair_counts + (idx >> 1);
            uint8_t shift = static_cast<uint8_t>((idx & 1) * 4);
            uint8_t count = ((*nibble_ptr >> shift) & 0xf) + 1;
            uint8_t mask = static_cast<uint8_t>(0xf0 >> shift);
            *nibble_ptr = (*nibble_ptr & mask) | static_cast<uint8_t>(count << shift);

            if (count == lift_field<uint8_t>(self, 0x4)) {
                bool filtered = false;
                uint8_t* filter_table = lift_field<uint8_t*>(node_obj, 0x18);
                if (filter_table != nullptr &&
                    filter_table == lift_field<uint8_t*>(cur_obj, 0x18) &&
                    lift_field<uint32_t>(node_obj, 0x1c) == lift_field<uint32_t>(cur_obj, 0x1c)) {
                    uint32_t a = lift_field<uint32_t>(cur_obj, 0x20);
                    uint32_t b = lift_field<uint32_t>(node_obj, 0x20);
                    uint32_t u_min = (a < b) ? a : b;
                    uint32_t u_max = (a < b) ? b : a;
                    uint32_t bit_idx = ((u_max * (u_max + 1)) >> 1) + u_min;
                    uint32_t word = lift_field<uint32_t>(filter_table, 0x8 + (bit_idx >> 5) * 4);
                    if ((word & (1u << (bit_idx & 0x1f))) != 0) {
                        filtered = true;
                    }
                }

                if (!filtered) {
                    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
                    void* item_min = lift_field<void*>(items + min_id * 0x9c, 0xc);
                    void* item_max = lift_field<void*>(items + max_id * 0x9c, 0xc);
                    ext_007DCC90(lift_field<void*>(self, 0x2c), item_min, item_max);
                }
            }
        }
        cur = lift_field<uint8_t*>(cur, 0x4);
    }

    uint8_t* old_next = lift_field<uint8_t*>(node_ptr, 0x0);
    uint8_t* old_prev = lift_field<uint8_t*>(node_ptr, 0x4);
    lift_field<uint8_t*>(old_next, 0x4) = old_prev;
    lift_field<uint8_t*>(old_prev, 0x0) = old_next;

    uint8_t* cur_next = lift_field<uint8_t*>(cur, 0x0);
    lift_field<uint8_t*>(node_ptr, 0x4) = cur;
    lift_field<uint8_t*>(node_ptr, 0x0) = cur_next;
    lift_field<uint8_t*>(cur, 0x0) = node_ptr;
    lift_field<uint8_t*>(cur_next, 0x4) = node_ptr;
}
} // namespace lift_007DD4E0

// [0x007DD6C0]
namespace lift_007DD6C0 {
// @name SweepTable_MoveEndpointRight
// @class SweepTable
// @summary Moves a sweep-and-prune endpoint right past smaller/equal endpoints, updating pair counts and inserting new pairs.
// @field SweepTable +0x04 uint8_t target_count
// @field SweepTable +0x0c int32_t item_count
// @field SweepTable +0x10 uint8_t* items
// @field SweepTable +0x20 uint8_t* pair_counts
// @field SweepTable +0x2c void* pair_table

extern uint32_t ext_007DCC90(void* arg0, void* arg1, void* arg2); // PairTable_InsertPair

void __thiscall fn_007DD6C0(void* this_ptr, void* node) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    uint8_t* node_ptr = static_cast<uint8_t*>(node);

    float node_val = lift_field<float>(node_ptr, 0x8);
    uint8_t* cur = lift_field<uint8_t*>(node_ptr, 0x0);
    uint8_t* node_obj = lift_field<uint8_t*>(node_ptr, 0xc);
    int32_t node_id = lift_field<int32_t>(node_obj, 0x8);

    double node_val_d = static_cast<double>(node_val);

    while (static_cast<double>(lift_field<float>(cur, 0x8)) <= node_val_d) {
        int8_t type = lift_field<int8_t>(cur, 0x10);
        if (type == -1) {
            break;
        }
        if (type == 0) {
            uint8_t* cur_obj = lift_field<uint8_t*>(cur, 0xc);
            int32_t cur_id = lift_field<int32_t>(cur_obj, 0x8);

            int32_t min_id = (cur_id < node_id) ? cur_id : node_id;
            int32_t max_id = (cur_id < node_id) ? node_id : cur_id;

            int32_t item_count = lift_field<int32_t>(self, 0xc);
            int32_t idx = item_count * min_id - (((min_id + 1) * (min_id + 2)) >> 1) + max_id;

            uint8_t* pair_counts = lift_field<uint8_t*>(self, 0x20);
            uint8_t* nibble_ptr = pair_counts + (idx >> 1);
            uint8_t shift = static_cast<uint8_t>((idx & 1) * 4);
            uint8_t count = ((*nibble_ptr >> shift) & 0xf) + 1;
            uint8_t mask = static_cast<uint8_t>(0xf0 >> shift);
            *nibble_ptr = (*nibble_ptr & mask) | static_cast<uint8_t>(count << shift);

            if (count == lift_field<uint8_t>(self, 0x4)) {
                bool filtered = false;
                uint8_t* filter_table = lift_field<uint8_t*>(node_obj, 0x18);
                if (filter_table != nullptr &&
                    filter_table == lift_field<uint8_t*>(cur_obj, 0x18) &&
                    lift_field<uint32_t>(node_obj, 0x1c) == lift_field<uint32_t>(cur_obj, 0x1c)) {
                    uint32_t a = lift_field<uint32_t>(cur_obj, 0x20);
                    uint32_t b = lift_field<uint32_t>(node_obj, 0x20);
                    uint32_t u_min = (a < b) ? a : b;
                    uint32_t u_max = (a < b) ? b : a;
                    uint32_t bit_idx = ((u_max * (u_max + 1)) >> 1) + u_min;
                    uint32_t word = lift_field<uint32_t>(filter_table, 0x8 + (bit_idx >> 5) * 4);
                    if ((word & (1u << (bit_idx & 0x1f))) != 0) {
                        filtered = true;
                    }
                }
                if (!filtered) {
                    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
                    void* item_a = lift_field<void*>(items, min_id * 0x9c + 0xc);
                    void* item_b = lift_field<void*>(items, max_id * 0x9c + 0xc);
                    void* pair_table = lift_field<void*>(self, 0x2c);
                    ext_007DCC90(pair_table, item_a, item_b);
                }
            }
        }
        cur = lift_field<uint8_t*>(cur, 0x0);
    }

    uint8_t* next_node = lift_field<uint8_t*>(node_ptr, 0x0);
    uint8_t* prev_node = lift_field<uint8_t*>(node_ptr, 0x4);
    lift_field<uint8_t*>(next_node, 0x4) = prev_node;
    lift_field<uint8_t*>(prev_node, 0x0) = next_node;

    lift_field<uint8_t*>(node_ptr, 0x0) = cur;
    uint8_t* cur_prev = lift_field<uint8_t*>(cur, 0x4);
    lift_field<uint8_t*>(node_ptr, 0x4) = cur_prev;
    lift_field<uint8_t*>(cur_prev, 0x0) = node_ptr;
    lift_field<uint8_t*>(cur, 0x4) = node_ptr;
}
} // namespace lift_007DD6C0

// [0x007DD8A0]
namespace lift_007DD8A0 {
// @name SweepTable_MoveEndpointLeftDecrement
// @class SweepTable
// @summary Moves a sweep-and-prune endpoint left past strictly larger endpoints, decrementing pair counts and removing pairs.
// @field SweepTable +0x04 uint8_t target_count
// @field SweepTable +0x0c int32_t item_count
// @field SweepTable +0x10 uint8_t* items
// @field SweepTable +0x20 uint8_t* pair_counts
// @field SweepTable +0x2c void* pair_table


extern uint32_t ext_007DCDD0(void* arg0, void* arg1, void* arg2); // PairTable_RemoveOrMarkEntry

void __thiscall fn_007DD8A0(void* this_ptr, void* node) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    uint8_t* node_ptr = static_cast<uint8_t*>(node);

    float node_val = lift_field<float>(node_ptr, 0x8);
    uint8_t* node_obj = lift_field<uint8_t*>(node_ptr, 0xc);
    uint8_t* cur = lift_field<uint8_t*>(node_ptr, 0x4);
    int32_t node_id = lift_field<int32_t>(node_obj, 0x8);

    double node_val_d = static_cast<double>(node_val);

    while (static_cast<double>(lift_field<float>(cur, 0x8)) > node_val_d) {
        int8_t type = lift_field<int8_t>(cur, 0x10);
        if (type == -1) {
            break;
        }
        if (type == 0) {
            uint8_t* cur_obj = lift_field<uint8_t*>(cur, 0xc);
            int32_t cur_id = lift_field<int32_t>(cur_obj, 0x8);

            int32_t min_id = (cur_id < node_id) ? cur_id : node_id;
            int32_t max_id = (cur_id < node_id) ? node_id : cur_id;

            int32_t item_count = lift_field<int32_t>(self, 0xc);
            int32_t idx = item_count * min_id - (((min_id + 1) * (min_id + 2)) >> 1) + max_id;

            uint8_t* pair_counts = lift_field<uint8_t*>(self, 0x20);
            uint8_t* nibble_ptr = pair_counts + (idx >> 1);
            uint8_t shift = static_cast<uint8_t>((idx & 1) * 4);
            uint8_t old_count = (*nibble_ptr >> shift) & 0xf;
            uint8_t new_count = static_cast<uint8_t>(old_count - 1);
            uint8_t mask = static_cast<uint8_t>(0xf0 >> shift);
            *nibble_ptr = (*nibble_ptr & mask) | static_cast<uint8_t>(new_count << shift);

            if (old_count == lift_field<uint8_t>(self, 0x4)) {
                bool filtered = false;
                uint8_t* filter_table = lift_field<uint8_t*>(node_obj, 0x18);
                if (filter_table != nullptr &&
                    filter_table == lift_field<uint8_t*>(cur_obj, 0x18) &&
                    lift_field<uint32_t>(node_obj, 0x1c) == lift_field<uint32_t>(cur_obj, 0x1c)) {
                    uint32_t a = lift_field<uint32_t>(cur_obj, 0x20);
                    uint32_t b = lift_field<uint32_t>(node_obj, 0x20);
                    uint32_t u_min = (a < b) ? a : b;
                    uint32_t u_max = (a < b) ? b : a;
                    uint32_t bit_idx = ((u_max * (u_max + 1)) >> 1) + u_min;
                    uint32_t word = lift_field<uint32_t>(filter_table, 0x8 + (bit_idx >> 5) * 4);
                    if ((word & (1u << (bit_idx & 0x1f))) != 0) {
                        filtered = true;
                    }
                }
                if (!filtered) {
                    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
                    void* obj1 = lift_field<void*>(items, min_id * 0x9c + 0xc);
                    void* obj2 = lift_field<void*>(items, max_id * 0x9c + 0xc);
                    void* pair_table = lift_field<void*>(self, 0x2c);
                    ext_007DCDD0(pair_table, obj1, obj2);
                }
            }
        }
        cur = lift_field<uint8_t*>(cur, 0x4);
    }

    uint8_t* node_next = lift_field<uint8_t*>(node_ptr, 0x0);
    uint8_t* node_prev = lift_field<uint8_t*>(node_ptr, 0x4);
    lift_field<uint8_t*>(node_next, 0x4) = node_prev;
    lift_field<uint8_t*>(node_prev, 0x0) = node_next;

    lift_field<uint8_t*>(node_ptr, 0x4) = cur;
    uint8_t* cur_next = lift_field<uint8_t*>(cur, 0x0);
    lift_field<uint8_t*>(node_ptr, 0x0) = cur_next;
    lift_field<uint8_t*>(cur, 0x0) = node_ptr;
    lift_field<uint8_t*>(cur_next, 0x4) = node_ptr;
}
} // namespace lift_007DD8A0

// [0x007DD300]
namespace lift_007DD300 {
// @name SweepTable_MoveEndpointRightDecrement
// @class SweepTable
// @summary Moves a sweep-and-prune endpoint right past strictly smaller endpoints, decrementing pair counts and removing pairs.
// @field SweepTable +0x04 uint8_t target_count
// @field SweepTable +0x0c int32_t item_count
// @field SweepTable +0x10 uint8_t* items
// @field SweepTable +0x20 uint8_t* pair_counts
// @field SweepTable +0x2c void* pair_table


extern uint32_t ext_007DCDD0(void* arg0, void* arg1, void* arg2); // PairTable_RemoveOrMarkEntry

void __thiscall fn_007DD300(void* this_ptr, void* node) {
    uint8_t* self = static_cast<uint8_t*>(this_ptr);
    uint8_t* node_ptr = static_cast<uint8_t*>(node);

    float node_val = lift_field<float>(node_ptr, 0x8);
    uint8_t* node_obj = lift_field<uint8_t*>(node_ptr, 0xc);
    uint8_t* cur = lift_field<uint8_t*>(node_ptr, 0x0);
    int32_t node_id = lift_field<int32_t>(node_obj, 0x8);

    double node_val_d = static_cast<double>(node_val);

    while (static_cast<double>(lift_field<float>(cur, 0x8)) < node_val_d) {
        int8_t type = lift_field<int8_t>(cur, 0x10);
        if (type == -1) {
            break;
        }
        if (type == 1) {
            uint8_t* cur_obj = lift_field<uint8_t*>(cur, 0xc);
            int32_t cur_id = lift_field<int32_t>(cur_obj, 0x8);

            int32_t min_id = (cur_id < node_id) ? cur_id : node_id;
            int32_t max_id = (cur_id < node_id) ? node_id : cur_id;

            int32_t item_count = lift_field<int32_t>(self, 0xc);
            int32_t idx = item_count * min_id - (((min_id + 1) * (min_id + 2)) >> 1) + max_id;

            uint8_t* pair_counts = lift_field<uint8_t*>(self, 0x20);
            uint8_t* nibble_ptr = pair_counts + (idx >> 1);
            uint8_t shift = static_cast<uint8_t>((idx & 1) * 4);
            uint8_t old_count = (*nibble_ptr >> shift) & 0xf;
            uint8_t new_count = static_cast<uint8_t>(old_count - 1);
            uint8_t mask = static_cast<uint8_t>(0xf0 >> shift);
            *nibble_ptr = (*nibble_ptr & mask) | static_cast<uint8_t>(new_count << shift);

            if (old_count == lift_field<uint8_t>(self, 0x4)) {
                bool filtered = false;
                uint8_t* filter_table = lift_field<uint8_t*>(node_obj, 0x18);
                if (filter_table != nullptr &&
                    filter_table == lift_field<uint8_t*>(cur_obj, 0x18) &&
                    lift_field<uint32_t>(node_obj, 0x1c) == lift_field<uint32_t>(cur_obj, 0x1c)) {
                    uint32_t a = lift_field<uint32_t>(cur_obj, 0x20);
                    uint32_t b = lift_field<uint32_t>(node_obj, 0x20);
                    uint32_t u_min = (a < b) ? a : b;
                    uint32_t u_max = (a < b) ? b : a;
                    uint32_t bit_idx = ((u_max * (u_max + 1)) >> 1) + u_min;
                    uint32_t word = lift_field<uint32_t>(filter_table, 0x8 + (bit_idx >> 5) * 4);
                    if ((word & (1u << (bit_idx & 0x1f))) != 0) {
                        filtered = true;
                    }
                }
                if (!filtered) {
                    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
                    void* obj1 = lift_field<void*>(items, min_id * 0x9c + 0xc);
                    void* obj2 = lift_field<void*>(items, max_id * 0x9c + 0xc);
                    ext_007DCDD0(lift_field<void*>(self, 0x2c), obj1, obj2);
                }
            }
        }
        cur = lift_field<uint8_t*>(cur, 0x0);
    }

    uint8_t* node_next = lift_field<uint8_t*>(node_ptr, 0x0);
    uint8_t* node_prev = lift_field<uint8_t*>(node_ptr, 0x4);
    lift_field<uint8_t*>(node_next, 0x4) = node_prev;
    lift_field<uint8_t*>(node_prev, 0x0) = node_next;

    lift_field<uint8_t*>(node_ptr, 0x0) = cur;
    uint8_t* cur_prev = lift_field<uint8_t*>(cur, 0x4);
    lift_field<uint8_t*>(node_ptr, 0x4) = cur_prev;
    lift_field<uint8_t*>(cur_prev, 0x0) = node_ptr;
    lift_field<uint8_t*>(cur, 0x4) = node_ptr;
}
} // namespace lift_007DD300

// [0x007DB190]
namespace lift_007DB190 {
// @name initTriangleGeometry
// @class VMCSModes::DefaultImplementation
// @summary Initializes a triangle geometry/collision structure from three 3D vertices, computing face normals, edges, and index tables.
// @field Geom +0x00 float* vertices
// @field Geom +0x04 uint32_t* field_0x04
// @field Geom +0x08 float* normals
// @field Geom +0x0c uint32_t* field_0x0c
// @field Geom +0x10 uint32_t* edges
// @field Geom +0x14 uint32_t* field_0x14


extern float ext_007E46B0(void* vec); // Vec3::normalize
extern double mem_00993830; // -1

void fn_007DB190(void* geom, const float* v0, const float* v1, const float* v2) {
    auto* verts = lift_field<float*>(geom, 0x00);
    verts[0] = v0[0];
    verts[1] = v0[1];
    verts[2] = v0[2];
    verts[3] = v1[0];
    verts[4] = v1[1];
    verts[5] = v1[2];
    verts[6] = v2[0];
    verts[7] = v2[1];
    verts[8] = v2[2];

    float d1x = v1[0] - v0[0];
    float d1y = v1[1] - v0[1];
    float d1z = v1[2] - v0[2];

    float d2x = v2[0] - v0[0];
    float d2y = v2[1] - v0[1];
    float d2z = v2[2] - v0[2];

    auto* normals = lift_field<float*>(geom, 0x08);
    normals[0] = d2z * d1y - d2y * d1z;
    normals[1] = d2x * d1z - d2z * d1x;
    normals[2] = d2y * d1x - d2x * d1y;

    ext_007E46B0(normals);

    normals = lift_field<float*>(geom, 0x08);
    double neg_one = mem_00993830;
    normals[3] = static_cast<float>(normals[0] * neg_one);
    normals[4] = static_cast<float>(normals[1] * neg_one);
    normals[5] = static_cast<float>(normals[2] * neg_one);

    auto* f0c = lift_field<uint32_t*>(geom, 0x0c);
    f0c[0] = 0;
    f0c[1] = 3;
    f0c[2] = 6;

    auto* edges = lift_field<uint32_t*>(geom, 0x10);
    edges[1] = 0;  edges[2] = 1;  edges[3] = 1;  edges[4] = 0;
    edges[6] = 1;  edges[7] = 2;  edges[8] = 1;  edges[9] = 0;
    edges[11] = 2; edges[12] = 0; edges[13] = 1; edges[14] = 0;
    edges[16] = 1; edges[17] = 0; edges[18] = 0; edges[19] = 1;
    edges[21] = 2; edges[22] = 1; edges[23] = 0; edges[24] = 1;
    edges[26] = 0; edges[27] = 2; edges[28] = 0; edges[29] = 1;

    auto* f14 = lift_field<uint32_t*>(geom, 0x14);
    f14[0] = 0;
    f14[1] = 5;
    f14[2] = 1;
    f14[3] = 3;
    f14[4] = 2;
    f14[5] = 4;

    auto* f04 = lift_field<uint32_t*>(geom, 0x04);
    f04[0] = 0;
    f04[1] = 2;
    f04[2] = 4;
    f04[3] = 6;
}
} // namespace lift_007DB190

// [0x007DF3A0]
namespace lift_007DF3A0 {
// @name ProcessCollisionPairs
// @summary Processes collision pair nodes for a given cell index, invoking a pair callback and updating contact results.
// @field Self +0x04 void** nodeBuckets
// @field Self +0x08 void* contextObj
// @field Self +0x0c int32_t bucketStride
// @field Self +0x38 void* contactBuffers

void* ext_007C89F0(void* self, int32_t a, int32_t b);
uint32_t ext_007C8A10(void* self, uint32_t x, uint32_t y);
uint16_t ext_007DAD40();
uint32_t ext_007C8850(void* obj, int32_t index);
void ext_007D58E0(uint32_t a, void* b, void* c, uint32_t d, uint32_t e);
void ext_007C8A30(void* self, int32_t base, int32_t stride, uint32_t value);

uint32_t fn_007DF3A0(void* self_ptr, int32_t edi_arg, int32_t ebp_arg) {
    uint8_t* self = static_cast<uint8_t*>(self_ptr);
    int32_t esi = lift_field<int32_t>(self, 0x0c) * ebp_arg + edi_arg;

    void* ctx_obj = lift_field<void*>(self, 0x08);
    void* elem = ext_007C89F0(ctx_obj, ebp_arg, edi_arg);
    uint32_t cb = lift_field<uint32_t>(elem, 0x04);

    if (cb == 0) {
        if (ext_007C8A10(ctx_obj, static_cast<uint32_t>(ebp_arg), static_cast<uint32_t>(edi_arg)) == 0) {
            int32_t z1 = static_cast<int16_t>(ext_007DAD40());
            if (ebp_arg != z1) {
                int32_t z2 = static_cast<int16_t>(ext_007DAD40());
                if (edi_arg != z2) {
                    uint32_t v1 = ext_007C8850(ctx_obj, edi_arg);
                    uint32_t v2 = ext_007C8850(ctx_obj, ebp_arg);
                    void* sub_ctx = lift_field<void*>(ctx_obj, 0xb0);
                    ext_007D58E0(1, sub_ctx, reinterpret_cast<void*>(0x0099EBF4), v2, v1);
                    ext_007C8A30(ctx_obj, ebp_arg, edi_arg, 1);
                }
            }
        }
    }

    void** buckets = lift_field<void**>(self, 0x04);
    uint8_t* node = static_cast<uint8_t*>(buckets[esi]);
    if (node == nullptr) {
        return 1;
    }

    alignas(16) uint8_t stack[0x160]{};

    while (node != nullptr) {
        int32_t idx = lift_field<int32_t>(node, 0x50);
        uint8_t* base38 = lift_field<uint8_t*>(self, 0x38);
        uint8_t* obj5c = lift_field<uint8_t*>(node, 0x5c);
        uint8_t* entry = base38 + idx * 12;

        if (idx == 0) {
            int32_t cur_count = lift_field<int32_t>(entry, 0x04);
            int32_t max_count = lift_field<int32_t>(entry, 0x08);
            if (max_count < cur_count + 0x80) {
                return 0;
            }
        }

        lift_field<uint32_t>(stack, 0x9c) = lift_field<uint32_t>(node, 0x0c);
        lift_field<uint32_t>(stack, 0x98) = lift_field<uint32_t>(node, 0x10);
        lift_field<float>(stack, 0x70) = lift_field<float>(node, 0x08);

        lift_field<uint32_t>(stack, 0x11c) = lift_field<uint32_t>(node, 0x24);
        lift_field<uint32_t>(stack, 0x118) = lift_field<uint32_t>(node, 0x28);
        lift_field<float>(stack, 0xf0) = lift_field<float>(node, 0x20);

        uint8_t* vtable_pair = lift_field<uint8_t*>(obj5c, 0x00);
        uint8_t* obj0 = lift_field<uint8_t*>(vtable_pair, 0x00);
        uint8_t* obj1 = lift_field<uint8_t*>(vtable_pair, 0x04);
        uint32_t val0 = lift_field<uint32_t>(obj0, 0x7c);
        uint32_t val1 = lift_field<uint32_t>(obj1, 0x7c);

        if ((lift_field<uint8_t>(node, 0x54) & 1) == 0) {
            lift_field<uint32_t>(stack, 0xd0) = val0;
            lift_field<uint32_t>(stack, 0x150) = val1;
        } else {
            lift_field<uint32_t>(stack, 0x150) = val0;
            lift_field<uint32_t>(stack, 0xd0) = val1;
        }

        void* ctx_now = lift_field<void*>(self, 0x08);
        lift_field<void*>(stack, 0xd4) = ctx_now;
        lift_field<void*>(stack, 0x54) = ctx_now;
        lift_field<void*>(stack, 0x34) = stack + 0x54;
        lift_field<void*>(stack, 0x38) = stack + 0xd4;

        lift_field<uint32_t>(stack, 0x40) = lift_field<uint32_t>(vtable_pair, 0x0c);
        lift_field<uint32_t>(stack, 0x50) = lift_field<uint32_t>(vtable_pair, 0x1c);

        if ((lift_field<uint8_t>(obj5c, 0x10) & 0x10) != 0) {
            lift_field<uint32_t>(stack, 0x44) = 0;
        } else {
            lift_field<uint32_t>(stack, 0x44) = lift_field<uint32_t>(vtable_pair, 0x10);
        }

        uint8_t* entry_buf = lift_field<uint8_t*>(entry, 0x00);
        int32_t entry_idx = lift_field<int32_t>(entry, 0x04);
        lift_field<uint8_t*>(stack, 0x18) = entry_buf + entry_idx * 40;
        lift_field<int32_t>(stack, 0x1c) = lift_field<int32_t>(entry, 0x08) - entry_idx;
        lift_field<void*>(stack, 0x14) = stack + 0x34;

        if (cb != 0) {
            using PairCb = void (*)(void*, void*);
            PairCb fn = reinterpret_cast<PairCb>(static_cast<uintptr_t>(cb));
            fn(stack + 0x34, stack + 0x14);
        } else {
            lift_field<uint32_t>(stack, 0x30) = 0;
            lift_field<uint32_t>(stack, 0x20) = 0;
        }

        uint8_t* vtable_pair_after = lift_field<uint8_t*>(obj5c, 0x00);
        lift_field<uint32_t>(vtable_pair_after, 0x10) = lift_field<uint32_t>(stack, 0x44);

        uint8_t* entry_buf_after = lift_field<uint8_t*>(entry, 0x00);
        int32_t entry_idx_after = lift_field<int32_t>(entry, 0x04);
        lift_field<uint8_t*>(node, 0x44) = entry_buf_after + entry_idx_after * 40;

        lift_field<uint32_t>(node, 0x3c) = lift_field<uint32_t>(stack, 0x30);
        lift_field<uint32_t>(node, 0x40) = 0;

        int32_t next_iter = lift_field<int32_t>(obj5c, 0x0c) + 1;
        lift_field<int32_t>(obj5c, 0x0c) = next_iter;
        if (next_iter == lift_field<int32_t>(obj5c, 0x08)) {
            uint32_t flags = lift_field<uint32_t>(obj5c, 0x10);
            lift_field<uint32_t>(obj5c, 0x10) = (flags & 0x10) | 2;
        }

        if (lift_field<uint32_t>(node, 0x3c) != 0) {
            uint32_t cnt = lift_field<uint32_t>(stack, 0x20);
            lift_field<uint32_t>(node, 0x40) = cnt;
            lift_field<int32_t>(entry, 0x04) += static_cast<int32_t>(cnt);
            lift_field<float>(node, 0x30) = lift_field<float>(stack, 0x24);
            lift_field<float>(node, 0x34) = lift_field<float>(stack, 0x28);
            lift_field<float>(node, 0x38) = lift_field<float>(stack, 0x2c);
        }

        buckets = lift_field<void**>(self, 0x04);
        buckets[esi] = lift_field<void*>(node, 0x58);
        node = static_cast<uint8_t*>(buckets[esi]);
    }

    return 1;
}
} // namespace lift_007DF3A0

// [0x007DF610]
namespace lift_007DF610 {
// @name ProcessAllCollisionCells
// @class CollisionGrid
// @summary Iterates over all cells in the collision grid and processes non-empty cells via ProcessCollisionPairs.
// @field CollisionGrid +0x04 uint32_t* cells
// @field CollisionGrid +0x0C uint32_t grid_size
// @field CollisionGrid +0x38 void* result_state


extern uint32_t ext_007DF3A0(uint32_t eax_arg, int32_t stack_arg, void* ebx_arg); // ProcessCollisionPairs

uint32_t fn_007DF610(void* self_ptr) {
    uint8_t* self = static_cast<uint8_t*>(self_ptr);
    uint8_t* result_state = lift_field<uint8_t*>(self, 0x38);
    lift_field<uint32_t>(result_state, 0x04) = 0;

    uint32_t count = lift_field<uint32_t>(self, 0x0C);
    uint32_t edi = 0;
    if (count == 0) {
        return 1;
    }

    do {
        uint32_t esi = 0;
        if (count != 0) {
            do {
                uint32_t* cells = lift_field<uint32_t*>(self, 0x04);
                uint32_t idx = count * edi + esi;
                if (cells[idx] != 0) {
                    uint32_t res = ext_007DF3A0(esi, static_cast<int32_t>(edi), self);
                    if (res == 0) {
                        return 0;
                    }
                }
                count = lift_field<uint32_t>(self, 0x0C);
                esi += 1;
            } while (esi < count);
        }
        count = lift_field<uint32_t>(self, 0x0C);
        edi += 1;
    } while (edi < count);

    return 1;
}
} // namespace lift_007DF610

// [0x007DE8C0] sub_007DE8C0 (644 bytes)
namespace lift_007DE8C0 {
// Known callee 0x007DD0A0: setItemFlagAndLink (Validates an item index and sets or clears bit 0 of its flags, linking or unlinking it from the list at +0xC0.)
extern uint8_t ext_007DD0A0(void* self, int32_t index, uint8_t enable); // setItemFlagAndLink
// Known callee 0x007DCDD0: PairTable_RemoveOrMarkEntry (Looks up a pair key in arg0's hash table; if state==1 unlinks and frees it, if state==2 moves it to the pending list and sets state=3.)
extern uint32_t ext_007DCDD0(void* arg0, void* arg1, void* arg2); // PairTable_RemoveOrMarkEntry

// Item layout (stride 0x9C): intrusive list node at +0x00/+0x04, id at +0x08,
// key at +0x0C, flags at +0x10 (bit0 = linked), and six 0x14-byte list blocks at +0x24..+0x8F.
static uint8_t* lift_ptr_of(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

static uint32_t lift_addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Unlinks the node {next,prev} at `node` from its neighbours and re-initialises it to self-loop.
static void lift_unlink_and_reset_node(uint8_t* node) {
    const uint32_t next = lift_field<uint32_t>(node, 0x0);
    const uint32_t prev = lift_field<uint32_t>(node, 0x4);
    lift_field<uint32_t>(lift_ptr_of(next), 0x4) = prev;
    lift_field<uint32_t>(lift_ptr_of(prev), 0x0) = next;
    const uint32_t self = lift_addr_of(node);
    lift_field<uint32_t>(node, 0x4) = self;
    lift_field<uint32_t>(node, 0x0) = self;
}

// @name ItemPairSet::releaseItemPairs
// @class ItemPairSet
// @summary Validates index, resets the item's six list blocks, clears its pair-state nibbles against every other item (calling PairTable_RemoveOrMarkEntry on matches), unlinks it if flagged, then pushes its id onto the free-id array and marks the slot free.
// @field ItemPairSet +0x04 uint8_t wantedState
// @field ItemPairSet +0x0C int32_t count
// @field ItemPairSet +0x10 uint32_t items
// @field ItemPairSet +0x14 uint32_t freeIdArray
// @field ItemPairSet +0x18 int32_t freeIdCount
// @field ItemPairSet +0x20 uint32_t pairStateBits
// @field ItemPairSet +0x2C uint32_t pairTable
// @field PairItem +0x00 uint32_t listNext
// @field PairItem +0x04 uint32_t listPrev
// @field PairItem +0x08 int32_t id
// @field PairItem +0x0C uint32_t key
// @field PairItem +0x10 uint8_t flags
// @field PairItem +0x24 uint32_t block0Next
// @field PairItem +0x28 uint32_t block0Prev
// @field PairItem +0x38 uint32_t block1Next
// @field PairItem +0x3C uint32_t block1Prev
// @field PairItem +0x4C uint32_t block2Next
// @field PairItem +0x50 uint32_t block2Prev
// @field PairItem +0x60 uint32_t block3Next
// @field PairItem +0x64 uint32_t block3Prev
// @field PairItem +0x74 uint32_t block4Next
// @field PairItem +0x78 uint32_t block4Prev
// @field PairItem +0x88 uint32_t block5Next
// @field PairItem +0x8C uint32_t block5Prev
uint8_t fn_007DE8C0(void* self, int32_t index) {
    uint8_t* s = static_cast<uint8_t*>(self);

    if (index < 0 || index >= lift_field<int32_t>(s, 0x0C)) {
        return 1;
    }
    {
        uint8_t* items = lift_ptr_of(lift_field<uint32_t>(s, 0x10));
        uint8_t* item = items + static_cast<ptrdiff_t>(index) * 0x9C;
        if (lift_field<int32_t>(item, 0x08) != index) {
            return 1;
        }
    }

    ext_007DD0A0(self, index, 0);

    // Item pointer is re-derived after the call, as the original does.
    uint8_t* item = lift_ptr_of(lift_field<uint32_t>(s, 0x10)) + static_cast<ptrdiff_t>(index) * 0x9C;

    lift_unlink_and_reset_node(item + 0x24);
    lift_unlink_and_reset_node(item + 0x38);
    lift_unlink_and_reset_node(item + 0x4C);
    lift_unlink_and_reset_node(item + 0x60);
    lift_unlink_and_reset_node(item + 0x74);
    lift_unlink_and_reset_node(item + 0x88);

    // Clears the 4-bit pair state for (lo, hi) in the packed upper-triangular bitmap.
    // On a match with wantedState, the pair table is updated first, then the nibble is cleared.
    auto process_pair = [&](int32_t k, int32_t lo, int32_t hi) {
        const uint8_t shift = static_cast<uint8_t>((k & 1) * 4);
        {
            uint8_t* bits = lift_ptr_of(lift_field<uint32_t>(s, 0x20));
            const uint8_t state = static_cast<uint8_t>((bits[k >> 1] >> shift) & 0x0F);
            if (state == lift_field<uint8_t>(s, 0x04)) {
                uint8_t* items = lift_ptr_of(lift_field<uint32_t>(s, 0x10));
                uint8_t* itemLo = items + static_cast<ptrdiff_t>(lo) * 0x9C;
                uint8_t* itemHi = items + static_cast<ptrdiff_t>(hi) * 0x9C;
                ext_007DCDD0(lift_ptr_of(lift_field<uint32_t>(s, 0x2C)),
                             lift_ptr_of(lift_field<uint32_t>(itemLo, 0x0C)),
                             lift_ptr_of(lift_field<uint32_t>(itemHi, 0x0C)));
            }
        }
        uint8_t* bits = lift_ptr_of(lift_field<uint32_t>(s, 0x20));
        bits[k >> 1] &= static_cast<uint8_t>(0xF0 >> shift);
    };

    // Pairs (i, index) for i < index.
    for (int32_t i = 0; i < index; ++i) {
        const int32_t k = lift_field<int32_t>(s, 0x0C) * i - (i + 1) * (i + 2) / 2 + index;
        process_pair(k, i, index);
    }

    // Pairs (index, j) for j > index.
    for (int32_t j = index + 1; j < lift_field<int32_t>(s, 0x0C); ++j) {
        const int32_t k = lift_field<int32_t>(s, 0x0C) * index - (index + 1) * (index + 2) / 2 + j;
        process_pair(k, index, j);
    }

    item = lift_ptr_of(lift_field<uint32_t>(s, 0x10)) + static_cast<ptrdiff_t>(index) * 0x9C;

    if ((lift_field<uint8_t>(item, 0x10) & 0x01) != 0) {
        lift_unlink_and_reset_node(item);
    }

    // Push id onto the free-id array and mark the slot free.
    uint8_t* idArray = lift_ptr_of(lift_field<uint32_t>(s, 0x14));
    const int32_t n = lift_field<int32_t>(s, 0x18);
    lift_field<uint32_t>(idArray, static_cast<ptrdiff_t>(n) * 4) =
        static_cast<uint32_t>(lift_field<int32_t>(item, 0x08));
    lift_field<int32_t>(s, 0x18) = n + 1;
    lift_field<int32_t>(item, 0x08) = -1;
    lift_field<uint32_t>(item, 0x0C) = 0;

    return 1;
}
} // namespace lift_007DE8C0

// [0x007D5490]
namespace lift_007D5490 {
// @name integrateTransformStep
// @summary Integrates a linear and angular velocity step into a 4x4 transform matrix.


extern void fn_006A7250(void);
extern void fn_006A6EAA(void);
extern void fn_006A6EB0(void);
extern void ext_007FC4E0(const float* src, float* dst); // copy16Floats

extern const uint32_t mem_0092A278;
extern const double mem_00993830; // -1

void fn_007D5490(float* dst, float min_val, float dt, const float* linear_vel, const float* angular_vel, const float* src) {
    float ax = angular_vel[0];
    float ay = angular_vel[1];
    float az = angular_vel[2];

    float ax2 = (float)((double)(ax * ax) + (double)(*(const float*)&mem_0092A278));
    float ax2_ay2 = ax2 + ay * ay;
    float len_sq = az * az + ax2_ay2;
    float len = std::sqrt(len_sq);

    if (min_val > dt || len < min_val) {
        ext_007FC4E0(src, dst);
        double dt_d = (double)dt;
        dst[12] = (float)(linear_vel[0] * dt_d + src[12]);
        dst[13] = (float)(linear_vel[1] * dt_d + src[13]);
        dst[14] = (float)(linear_vel[2] * dt_d + src[14]);
        return;
    }

    dst[12] = linear_vel[0] * dt + src[12];
    dst[13] = linear_vel[1] * dt + src[13];
    dst[14] = linear_vel[2] * dt + src[14];
    dst[15] = 1.0f;
    dst[3] = 0.0f;
    dst[7] = 0.0f;
    dst[11] = 0.0f;

    float theta = len * dt;
    float inv_len_neg = (float)(mem_00993830 / (double)len);
    double inv_len_neg_d = (double)inv_len_neg;

    float c = std::cos(theta);
    float inv_len_sq = (float)(inv_len_neg_d * inv_len_neg_d);
    float one_minus_c_div_len_sq = (1.0f - c) * inv_len_sq;

    float s = std::sin(theta);
    float s_neg_div_len = (float)((double)s * inv_len_neg_d);

    float az2 = az * az;
    float ay2 = ay * ay;
    float ax2_f = ax * ax;

    float r22 = 1.0f - (ay2 + az2) * one_minus_c_div_len_sq;
    float r11 = 1.0f - (ax2_f + az2) * one_minus_c_div_len_sq;
    float r00 = 1.0f - (ax2_f + ay2) * one_minus_c_div_len_sq;

    float xy_term = ax * ay * one_minus_c_div_len_sq;
    float z_s = az * s_neg_div_len;
    float r01 = xy_term - z_s;
    float r10 = xy_term + z_s;

    float xz_term = ax * az * one_minus_c_div_len_sq;
    float y_s = ay * s_neg_div_len;
    float r02 = xz_term + y_s;
    float r20 = xz_term - y_s;

    float yz_term = ay * az * one_minus_c_div_len_sq;
    float x_s = ax * s_neg_div_len;
    float r12 = yz_term - x_s;
    float r21 = yz_term + x_s;

    for (int row = 0; row < 3; ++row) {
        const float* srow = src + row * 4;
        float* drow = dst + row * 4;
        float s0 = srow[0];
        float s1 = srow[1];
        float s2 = srow[2];

        drow[0] = (float)(s0 * (double)r22 + s1 * (double)r10 + s2 * (double)r20);
        drow[1] = (float)(s0 * (double)r01 + s1 * (double)r11 + s2 * (double)r21);
        drow[2] = (float)(s0 * (double)r02 + s1 * (double)r12 + s2 * (double)r00);
    }
}
} // namespace lift_007D5490

// [0x007D7700]
namespace lift_007D7700 {
// @name allocatePhysicsBuffers
// @summary Allocates and partitions a 64-byte-aligned memory chunk into two buffer descriptor structs.
// @field BufferDesc1 +0x00 int32_t field_0x00
// @field BufferDesc1 +0x04 int32_t field_0x04
// @field BufferDesc1 +0x08 int32_t field_0x08
// @field BufferDesc1 +0x0c int32_t field_0x0c
// @field BufferDesc1 +0x10 int32_t field_0x10
// @field BufferDesc1 +0x14 int32_t field_0x14
// @field BufferDesc1 +0x18 int32_t field_0x18
// @field BufferDesc1 +0x1c int32_t field_0x1c
// @field BufferDesc1 +0x20 int32_t field_0x20
// @field BufferDesc1 +0x24 int32_t field_0x24
// @field BufferDesc1 +0x28 int32_t field_0x28
// @field BufferDesc1 +0x2c int32_t field_0x2c
// @field BufferDesc2 +0x04 int32_t field_0x04
// @field BufferDesc2 +0x08 int32_t field_0x08
// @field BufferDesc2 +0x0c int32_t field_0x0c
// @field BufferDesc2 +0x10 int32_t field_0x10
// @field BufferDesc2 +0x14 int32_t field_0x14
// @field BufferDesc2 +0x18 int32_t field_0x18
// @field BufferDesc2 +0x1c int32_t field_0x1c
// @field BufferDesc2 +0x20 int32_t field_0x20
// @field BufferDesc2 +0x24 int32_t field_0x24
// @field BufferDesc2 +0x2c int32_t field_0x2c
// @field BufferDesc2 +0x30 int32_t field_0x30
// @field BufferDesc2 +0x34 int32_t field_0x34


extern void* ext_007D62D0(void* self, int32_t new_size); // MemoryChunk::resize
extern int32_t ext_007D7190(int32_t* counter, int32_t bias, int32_t limit, int32_t delta, int32_t reportArg); // addClampedCounter

static inline int32_t align64(int32_t val) {
    int32_t rem = val & 0x3f;
    return (rem == 0) ? val : (val + 0x40 - rem);
}

static inline int32_t align16_signed(int32_t val) {
    int32_t rem = val % 16;
    return (rem == 0) ? val : (val - rem + 16);
}

extern int32_t sub_007D7700(
    void* out1,
    void* out2,
    int32_t* outBase,
    void* chunk,
    int32_t n5,
    int32_t n6,
    int32_t n7,
    int32_t n8,
    int32_t reportArg)
{
    int32_t s1 = align64(4 * n5);
    int32_t s2 = align64(4 * n7);
    int32_t s3 = align64((n6 / 4) << 4);
    int32_t s4 = align64(4 * n8);
    int32_t s5 = s2;
    int32_t s6 = align64(48 * n7);
    int32_t s7 = align64(32 * n7);
    int32_t s8 = s4;

    int32_t totalSize = s1 + s2 + s3 + s4 + s5 + s6 + s7 + s8;
    int32_t base = static_cast<int32_t>(reinterpret_cast<uintptr_t>(ext_007D62D0(chunk, totalSize)));
    *outBase = base;

    int32_t cursor = 0;

    lift_field<int32_t>(out1, 0x18) = ext_007D7190(&cursor, base, totalSize, s1, reportArg);
    lift_field<int32_t>(out1, 0x0c) = ext_007D7190(&cursor, base, totalSize, s2, reportArg);
    lift_field<int32_t>(out1, 0x00) = ext_007D7190(&cursor, base, totalSize, s3, reportArg);
    lift_field<int32_t>(out1, 0x24) = ext_007D7190(&cursor, base, totalSize, s4, reportArg);

    lift_field<int32_t>(out1, 0x14) = n7;
    lift_field<int32_t>(out1, 0x20) = n5;
    lift_field<int32_t>(out1, 0x08) = align16_signed(n6);
    lift_field<int32_t>(out1, 0x1c) = 0;
    lift_field<int32_t>(out1, 0x10) = 0;
    lift_field<int32_t>(out1, 0x04) = 0;
    lift_field<int32_t>(out1, 0x2c) = n8;
    lift_field<int32_t>(out1, 0x28) = n8;

    lift_field<int32_t>(out2, 0x04) = ext_007D7190(&cursor, base, totalSize, s5, reportArg);
    lift_field<int32_t>(out2, 0x1c) = ext_007D7190(&cursor, base, totalSize, s6, reportArg);
    lift_field<int32_t>(out2, 0x10) = ext_007D7190(&cursor, base, totalSize, s7, reportArg);
    lift_field<int32_t>(out2, 0x2c) = ext_007D7190(&cursor, base, totalSize, s8, reportArg);

    lift_field<int32_t>(out2, 0x0c) = n7;
    lift_field<int32_t>(out2, 0x24) = n7;
    lift_field<int32_t>(out2, 0x18) = n7;
    lift_field<int32_t>(out2, 0x34) = n8;
    lift_field<int32_t>(out2, 0x08) = 0;
    lift_field<int32_t>(out2, 0x20) = 0;
    lift_field<int32_t>(out2, 0x14) = 0;
    lift_field<int32_t>(out2, 0x30) = 0;

    return 0;
}
} // namespace lift_007D7700

// [0x007DECB0]
namespace lift_007DECB0 {
// @name ContactGroupProcessor::insertOverlapPairs
// @class ContactGroupProcessor
// @summary Recursively tests bounding boxes and inserts collision/overlap pairs into spatial hash
// @field struct_a +0x04 void* field_0x04
// @field struct_a +0x08 void* field_0x08
// @field struct_a +0x0c int32_t field_0x0c
// @field struct_a +0x10 void* field_0x10
// @field struct_a +0x14 void** field_0x14
// @field struct_a +0x1c int32_t field_0x1c
// @field struct_a +0x20 uint8_t* field_0x20
// @field struct_a +0x24 int32_t field_0x24
// @field struct_a +0x28 int32_t field_0x28


    uint32_t ext_007D5AE0(void* p);
    uint8_t ext_007D5C50(void* pp);
    void* ext_007C89F0(void* self, int32_t a, int32_t b);

int32_t fn_007DECB0(void* self, uint32_t flags, void* a2, void* a3, void* a4, float a5) {
    uint8_t* esi = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D5AE0(a2)));
    void* ebx = lift_field<void*>(a2, 0x34);

    float box1_min[3] = {};
    float box1_max[3] = {};
    int32_t edx_val = static_cast<int32_t>(static_cast<int16_t>(ext_007D5C50(a4)));

    int32_t count = lift_field<int32_t>(esi, 0x1c);
    int32_t ebp = 0;
    uint32_t offset_14 = 0;

    while (ebp < count) {
        void** arr_14 = lift_field<void**>(esi, 0x14);
        if (arr_14[ebp] != nullptr) {
            float box2_min[3] = {};
            float box2_max[3] = {};
            if (true) {
                if (!(box1_min[0] < box2_min[0]) &&
                    !(box1_min[1] < box2_min[1]) &&
                    !(box1_min[2] < box2_min[2]) &&
                    !(box1_max[0] < box2_max[0]) &&
                    !(box1_max[1] < box2_max[1]) &&
                    !(box1_max[2] < box2_max[2])) {
                    void** p_ebx_04 = reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ebx) + 0x4);
                    if (*p_ebx_04 == nullptr) {
                        int32_t idx = lift_field<int32_t>(self, 0x1c);
                        uint8_t* base_10 = lift_field<uint8_t*>(self, 0x10);
                        *p_ebx_04 = base_10 + (idx << 6);
                        void** self_14 = lift_field<void**>(self, 0x14);
                        self_14[idx] = p_ebx_04;
                        lift_field<int32_t>(self, 0x1c) = idx + 1;
                    }

                    uint32_t node_type = (*reinterpret_cast<uint32_t*>(arr_14[ebp])) & 0xff;
                    if (node_type == 8) {
                        if (fn_007DECB0(self, flags | 2, ebx, a3, a4, a5) == 0) {
                            return 0;
                        }
                    } else if (edx_val == 8) {
                        uint32_t new_flags = ((~flags) & 1) | 4;
                        if (fn_007DECB0(self, new_flags, a3, ebx, a4, a5) == 0) {
                            return 0;
                        }
                    } else {
                        int32_t idx28 = lift_field<int32_t>(self, 0x28);
                        if (idx28 >= lift_field<int32_t>(self, 0x24)) {
                            return 0;
                        }
                        uint8_t* entry = lift_field<uint8_t*>(self, 0x20) + (idx28 * 96);
                        void* self_08 = lift_field<void*>(self, 0x8);
                        void* elem = ext_007C89F0(self_08, static_cast<int32_t>(node_type), edx_val);

                        uint32_t entry_flags = 0;
                        if (lift_field<int32_t>(elem, 0xc) == 0) {
                            lift_field<void*>(entry, 0x48) = ebx;
                            lift_field<void*>(entry, 0x4c) = a4;
                            entry_flags = flags | 2;
                        } else {
                            lift_field<void*>(entry, 0x48) = a4;
                            lift_field<void*>(entry, 0x4c) = ebx;
                            entry_flags = (((flags & 4) | 8) >> 1) | ((~flags) & 1);
                        }

                        uint16_t h1 = lift_field<uint16_t>(entry, 0x14);
                        uint16_t h2 = lift_field<uint16_t>(entry, 0x2c);
                        lift_field<uint32_t>(entry, 0x54) = entry_flags;
                        int32_t hash_idx = static_cast<int32_t>(h1) * lift_field<int32_t>(self, 0x0c) + static_cast<int32_t>(h2);
                        void** hash_table = lift_field<void**>(self, 0x04);
                        lift_field<void*>(entry, 0x58) = hash_table[hash_idx];
                        hash_table[hash_idx] = entry;
                        lift_field<int32_t>(self, 0x28) = idx28 + 1;
                    }
                }
            }
        }
        offset_14 += 0x40;
        ebx = lift_field<void*>(ebx, 0x2c);
        ebp += 1;
    }

    return 1;
}
} // namespace lift_007DECB0

// [0x007D6DD0]
namespace lift_007D6DD0 {
// @name MemoryChunk::initAlignedBuffers
// @class MemoryChunk
// @summary Resizes a memory chunk and initializes 64-byte aligned sub-buffer pointers, capacities, and counts.
// @field MemoryChunk +0x00 uint32_t field_0x00
// @field MemoryChunk +0x04 int32_t field_0x04
// @field MemoryChunk +0x0c int32_t field_0x0c
// @field MemoryChunk +0x10 uint32_t field_0x10
// @field MemoryChunk +0x14 int32_t field_0x14
// @field MemoryChunk +0x18 int32_t field_0x18
// @field MemoryChunk +0x1c uint32_t field_0x1c
// @field MemoryChunk +0x20 int32_t field_0x20
// @field MemoryChunk +0x24 int32_t field_0x24
// @field MemoryChunk +0x28 uint32_t field_0x28
// @field MemoryChunk +0x2c int32_t field_0x2c
// @field MemoryChunk +0x30 int32_t field_0x30
// @field MemoryChunk +0x34 uint32_t field_0x34
// @field MemoryChunk +0x38 int32_t field_0x38
// @field MemoryChunk +0x3c int32_t field_0x3c
// @field MemoryChunk +0x40 uint32_t field_0x40
// @field MemoryChunk +0x44 int32_t field_0x44
// @field MemoryChunk +0x48 int32_t field_0x48
// @field MemoryChunk +0x4c uint32_t field_0x4c
// @field MemoryChunk +0x50 int32_t field_0x50
// @field MemoryChunk +0x54 int32_t field_0x54
// @field MemoryChunk +0x58 uint32_t field_0x58
// @field MemoryChunk +0x5c int32_t field_0x5c
// @field MemoryChunk +0x60 int32_t field_0x60
// @field MemoryChunk +0x64 uint32_t field_0x64
// @field MemoryChunk +0x68 int32_t field_0x68
// @field MemoryChunk +0x6c int32_t field_0x6c
// @field MemoryChunk +0x70 uint32_t field_0x70
// @field MemoryChunk +0x74 int32_t field_0x74
// @field MemoryChunk +0x78 int32_t field_0x78
// @field MemoryChunk +0x7c uint32_t field_0x7c
// @field MemoryChunk +0x80 int32_t field_0x80
// @field MemoryChunk +0x84 int32_t field_0x84
// @field MemoryChunk +0x88 uint32_t field_0x88
// @field MemoryChunk +0x8c int32_t field_0x8c
// @field MemoryChunk +0x90 int32_t field_0x90
// @field MemoryChunk +0x94 uint32_t field_0x94
// @field MemoryChunk +0x98 int32_t field_0x98
// @field MemoryChunk +0x9c int32_t field_0x9c
// @field MemoryChunk +0xa4 int32_t field_0xa4
// @field MemoryChunk +0xa8 int32_t field_0xa8
// @field MemoryChunk +0xac int32_t field_0xac


extern void* ext_007D62D0(void* self, int32_t new_size); // MemoryChunk::resize

static inline uint32_t align64_u32(uint32_t val) {
    return (val + 0x3fu) & ~0x3fu;
}

extern void* sub_007D6DD0(void* self, int32_t arg1, int32_t arg2, int32_t arg3) {
    int32_t esi = 3 * arg2 + arg3;
    int32_t rem = esi % 4;
    if (rem != 0) {
        esi = esi - rem + 4;
    }

    uint32_t aligned_4esi = align64_u32(static_cast<uint32_t>(4 * esi));
    uint32_t edx_64esi = static_cast<uint32_t>(esi) << 6;
    uint32_t aligned_8ebp = align64_u32(static_cast<uint32_t>(8 * arg2));
    uint32_t aligned_4ebp = align64_u32(static_cast<uint32_t>(4 * arg2));
    uint32_t aligned_4ebx = align64_u32(static_cast<uint32_t>(4 * arg1));

    uint32_t total_size =
        4u * aligned_4ebx +
        aligned_4ebp +
        aligned_8ebp +
        6u * aligned_4esi +
        edx_64esi +
        0x438u;

    uint8_t* base = static_cast<uint8_t*>(ext_007D62D0(self, static_cast<int32_t>(total_size)));

    lift_field<int32_t>(base, 0x60) = arg2;
    lift_field<int32_t>(base, 0x6c) = arg2;

    uint32_t ptr = (static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base)) + 0xf7u) & ~0x3fu;
    lift_field<uint32_t>(base, 0x00) = ptr;

    ptr = align64_u32(ptr + edx_64esi);
    lift_field<uint32_t>(base, 0x10) = ptr;

    static constexpr uint32_t kAligned4EsiOffsets[] = {0x1c, 0x28, 0x34, 0x40, 0x4c, 0x58};
    for (uint32_t off : kAligned4EsiOffsets) {
        ptr = align64_u32(ptr + aligned_4esi);
        lift_field<uint32_t>(base, off) = ptr;
    }

    ptr = align64_u32(ptr + aligned_8ebp);
    lift_field<uint32_t>(base, 0x64) = ptr;

    static constexpr uint32_t kEsiOffsets[] = {0x0c, 0x18, 0x24, 0x30, 0x3c, 0x48, 0x54};
    for (uint32_t off : kEsiOffsets) {
        lift_field<int32_t>(base, off) = esi;
    }

    static constexpr uint32_t kArg1Offsets[] = {0x78, 0x84, 0x90, 0x9c};
    for (uint32_t off : kArg1Offsets) {
        lift_field<int32_t>(base, off) = arg1;
    }

    static constexpr uint32_t kZeroOffsets[] = {
        0x04, 0x14, 0x20, 0x2c, 0x38, 0x44, 0x50, 0x5c,
        0x68, 0x74, 0x80, 0x8c, 0x98, 0xa4, 0xa8, 0xac
    };
    for (uint32_t off : kZeroOffsets) {
        lift_field<int32_t>(base, off) = 0;
    }

    ptr = align64_u32(ptr + aligned_4ebp);
    lift_field<uint32_t>(base, 0x70) = ptr;

    static constexpr uint32_t kAligned4EbxOffsets[] = {0x7c, 0x88, 0x94};
    for (uint32_t off : kAligned4EbxOffsets) {
        ptr = align64_u32(ptr + aligned_4ebx);
        lift_field<uint32_t>(base, off) = ptr;
    }

    return base;
}
} // namespace lift_007D6DD0

// [0x007D66B0]
namespace lift_007D66B0 {
// @name integrateBodiesAndSolveRange
// @summary Integrates body transforms, updates joint/constraint body indices, and invokes solver callbacks across a range.
// @field SolverGroup +0x00 void** field_0x00
// @field SolverGroup +0x04 int32_t* field_0x04
// @field SolverGroup +0x08 int32_t* field_0x08
// @field SolverGroup +0x14 void** field_0x14
// @field SolverGroup +0x18 int32_t* field_0x18
// @field SolverGroup +0x1c int32_t* field_0x1c


void __cdecl ext_007CDB20(void* ctx);
void __cdecl ext_007D64B0(void* obj, float dt, void* vec);
void __cdecl ext_007CA260(const void* src, void* dst);
void __cdecl ext_007CDBC0(void* ctx);
void* __cdecl ext_007D8710(void* self);
void __cdecl ext_007CDB70(void* ctx);
int32_t* ext_007D6660(int32_t eax, void* esi);

uint32_t __cdecl fn_007D66B0(
    void* obj,
    int32_t startIdx,
    int32_t endIdx,
    float dt,
    void* vec,
    const float* params,
    uint8_t* outTransforms,
    void* solverCtx,
    void* arg8,
    void* arg9) {
    (void)arg8;
    float localPair[2];
    localPair[0] = params[1];
    localPair[1] = params[2];

    uint32_t maxResult = 0;

    ext_007CDB20(solverCtx);

    int32_t* field_0x18 = lift_field<int32_t*>(obj, 0x18);
    void** field_0x14 = lift_field<void**>(obj, 0x14);
    int32_t baseBodyIdx = field_0x18[startIdx];
    void* firstBody = field_0x14[baseBodyIdx];
    uint32_t curVal = lift_field<uint32_t>(firstBody, 0x1bc);

    if (startIdx >= endIdx) {
        return 0;
    }

    int32_t idx = startIdx;
    while (idx < endIdx) {
        int32_t* field_0x04 = lift_field<int32_t*>(obj, 0x04);
        void** field_0x00 = lift_field<void**>(obj, 0x00);
        int32_t* field_0x08 = lift_field<int32_t*>(obj, 0x08);
        field_0x18 = lift_field<int32_t*>(obj, 0x18);
        field_0x14 = lift_field<void**>(obj, 0x14);
        int32_t* field_0x1c = lift_field<int32_t*>(obj, 0x1c);

        int32_t startJoint = field_0x04[idx];
        void** joints = &field_0x00[startJoint];
        int32_t jointCount = field_0x08[idx];

        int32_t bodyStart = field_0x18[idx];
        void** bodies = &field_0x14[bodyStart];
        int32_t bodyCount = field_0x1c[idx];

        if (bodyCount > 0) {
            uint8_t* outPtr = outTransforms + ((bodyStart - baseBodyIdx) << 6);
            for (int32_t i = 0; i < bodyCount; ++i) {
                void* body = bodies[i];
                ext_007D64B0(body, dt, vec);
                body = bodies[i];
                ext_007CA260(static_cast<const uint8_t*>(body) + 0x110, outPtr);

                body = bodies[i];
                const float* fbody = static_cast<const float*>(body);
                float* fout = reinterpret_cast<float*>(outPtr + 0x30);
                fout[0] = fbody[0x120 / 4] * fbody[0x174 / 4] + fbody[0x110 / 4] * fbody[0x170 / 4] +
                          fbody[0x130 / 4] * fbody[0x178 / 4] + fbody[0x140 / 4];
                fout[1] = fbody[0x124 / 4] * fbody[0x174 / 4] + fbody[0x114 / 4] * fbody[0x170 / 4] +
                          fbody[0x134 / 4] * fbody[0x178 / 4] + fbody[0x144 / 4];
                fout[2] = fbody[0x128 / 4] * fbody[0x174 / 4] + fbody[0x118 / 4] * fbody[0x170 / 4] +
                          fbody[0x138 / 4] * fbody[0x178 / 4] + fbody[0x148 / 4];

                outPtr += 0x40;
            }
        }

        for (int32_t i = 0; i < jointCount; ++i) {
            void* joint = joints[i];
            void* bodyA = lift_field<void*>(joint, 0x94);
            if (!bodyA) {
                lift_field<int32_t>(joint, 0xb4) = -1;
            } else {
                int32_t idxA = lift_field<int32_t>(bodyA, 0x1bc) - baseBodyIdx;
                lift_field<int32_t>(joint, 0xb4) = idxA;
            }

            void* bodyB = lift_field<void*>(joint, 0x98);
            if (!bodyB) {
                lift_field<int32_t>(joint, 0xb8) = -1;
            } else {
                int32_t idxB = lift_field<int32_t>(bodyB, 0x1bc) - baseBodyIdx;
                lift_field<int32_t>(joint, 0xb8) = idxB;
            }
        }

        if (jointCount > 0) {
            ext_007CDBC0(solverCtx);
            for (int32_t i = 0; i < jointCount; ++i) {
                void* joint = joints[i];
                void* ret = ext_007D8710(joint);
                if (ret) {
                    lift_field<int32_t>(ret, 0x160) = 1;
                }
                joint = joints[i];
                typedef void(__cdecl * JointFn)(void* ctx, void* joint, const float* params, int32_t bodyCount,
                                                float* localPair, void* arg9);
                JointFn fn = lift_field<JointFn>(joint, 0xa0);
                fn(solverCtx, joint, params, bodyCount, localPair, arg9);
            }

            ext_007CDB70(solverCtx);
            int32_t count80 = lift_field<int32_t>(solverCtx, 0x80);
            uint32_t* arr7c = lift_field<uint32_t*>(solverCtx, 0x7c);
            curVal = arr7c[count80 - 1];
            if (lift_field<int32_t>(obj, 0x10) != 0) {
                ext_007D6660(static_cast<int32_t>(curVal), obj);
            }
        }

        if (curVal > maxResult) {
            maxResult = curVal;
        }
        ++idx;
    }

    return maxResult;
}
} // namespace lift_007D66B0

// [0x007DAED0] sub_007DAED0 (282 bytes)
namespace lift_007DAED0 {
// Known callee 0x007F53C0: Unknown::nearestVertexWalk_007F53C0 (Walks cell-adjacent vertices, tracking the max dot(vertex, p) above threshold t, and writes the best vertex index to *out.)
extern float ext_007F53C0(void* self, const float* p, int32_t cur0, float t, int32_t* out); // nearestVertexWalk_007F53C0
extern const float mem_0099D148;   // rdata 0x7F7FFFFF (FLT_MAX): search threshold t
extern const double mem_00993830;  // rdata -1.0 (double): sign flip

// @name projectNearestVertexPair_007DAED0
// @summary For the 3 columns of the 4x4 float matrix m, queries the nearest vertex for (column) and (negated column) via the Unknown at a1+0x10, stores the two results into a4[i] and a3[i], then folds the row-3 terms and a1+0x38 into a3 and a4.
// @field Unknown +0x28 float field_0x28
// Notes: a1 is the parent struct; the Unknown receiver is a1+0x10 (its +0x28 is a1+0x38).
// m is a row-major 4x4 matrix (rows at 0x00/0x10/0x20/0x30). a3 and a4 are float[3].
void fn_007DAED0(void* a1, float* m, float* a3, float* a4) {
    void* const self = static_cast<uint8_t*>(a1) + 0x10;
    const float threshold = mem_0099D148;

    for (int i = 0; i < 3; ++i) {
        // p = column i of rows 0..2 of m.
        float p[3] = { m[i], m[4 + i], m[8 + i] };
        int32_t bestVertex = 0;
        a4[i] = ext_007F53C0(self, p, 0, threshold, &bestVertex);

        // Negate p (multiply by -1.0 as in the asm) and query again.
        for (float& v : p) {
            v = static_cast<float>(static_cast<double>(v) * mem_00993830);
        }
        bestVertex = 0;
        a3[i] = ext_007F53C0(self, p, 0, threshold, &bestVertex);
    }

    // a3[j] = (m[12+j] - a3[j]) - a1[0x38]
    for (int j = 0; j < 3; ++j) {
        const double d = static_cast<double>(m[12 + j]) - static_cast<double>(a3[j]);
        a3[j] = static_cast<float>(d - static_cast<double>(lift_field<float>(a1, 0x38)));
    }

    // a4[j] = (a1[0x38] + m[12+j]) + a4[j]
    for (int j = 0; j < 3; ++j) {
        const double s = static_cast<double>(lift_field<float>(a1, 0x38)) + static_cast<double>(m[12 + j]);
        a4[j] = static_cast<float>(s + static_cast<double>(a4[j]));
    }
}
} // namespace lift_007DAED0

// [0x007DAFF0] sub_007DAFF0 (106 bytes)
namespace lift_007DAFF0 {
// Known callee 0x007D5AE0: loadDwordFromPtrArg (Returns the 32-bit value stored at the address passed as the first (cdecl) argument.)
extern uint32_t ext_007D5AE0(void* p); // loadDwordFromPtrArg
// Known callee 0x007D48A0: ReturnZeroWord (Returns zero in the low 16 bits of the result register (xor ax, ax; ret).)
extern uint16_t ext_007D48A0(); // ReturnZeroWord
// Known callee 0x007DAED0: Unknown::projectNearestVertexPair_007DAED0 (For the 3 columns of the 4x4 float matrix m, queries the nearest vertex for (column) and (negated column) via the Unknown at a1+0x10, stores the two results into a4[i] and a3[i], then folds the row-3 terms and a1+0x38 into a3 and a4.)
extern void ext_007DAED0(void* a1, float* m, float* a3, float* a4); // projectNearestVertexPair_007DAED0
// Known callee 0x007CA280: Vec3ComponentMinNanToA (Componentwise select of three floats: out[i] = (a[i] > b[i]) ? b[i] : a[i]; ties and unordered (NaN) pick a.)
extern void ext_007CA280(float* a, const float* b); // Vec3ComponentMinNanToA
// Known callee 0x007CB8D0: vec3_ComponentwiseMax (Stores componentwise max of two float[3] vectors (a at edx, b at ecx) into out (esi); NaN in b yields b.)
extern void ext_007CB8D0(const float* a, const float* b, float* out); // vec3_ComponentwiseMax

// @name ProjectVertexPairAndSelect_007DAFF0
// @summary Loads the Unknown pointer from a1, projects nearest-vertex pairs into a1+0x08 and a1+0x14, and, when a2 is non-null, refines a1+0x14 with a second projection. Always returns 1.
uint32_t fn_007DAFF0(void* a1, float* a2) {
    const uint32_t unknownBits = ext_007D5AE0(a1);
    void* unknown = reinterpret_cast<void*>(static_cast<uintptr_t>(unknownBits));

    // ReturnZeroWord's result (low 16 bits zero) is passed as the matrix pointer m.
    float* m0 = reinterpret_cast<float*>(static_cast<uintptr_t>(ext_007D48A0()));

    float* a3 = &lift_field<float>(a1, 0x08);
    float* a4 = &lift_field<float>(a1, 0x14);
    ext_007DAED0(unknown, m0, a3, a4);

    if (a2 != nullptr) {
        float t1[3];
        float t2[3];
        ext_007DAED0(unknown, a2, t1, t2);
        ext_007CA280(static_cast<float*>(a1), t1);
        ext_007CB8D0(a4, t2, a4);
    }
    return 1;
}
} // namespace lift_007DAFF0

// [0x007DA920] sub_007DA920 (1047 bytes)
namespace lift_007DA920 {
extern void ext_006A6EC0();
extern void ext_006A745E();
extern int mem_00AA7E40;
extern void* ext_007D4A70(void* root); // findListTail
extern void ext_007DA8D0(void* rec); // ZeroThreeDwords
extern void ext_007DA8E0(void* rec, void* node); // AccumulateStats
extern void* ext_007D4AA0(void* head, void* key); // FindLinkPredecessor
extern int ext_007C6780(void* self); // getFlag1C4Bit0
extern int ext_007C5F50(void* self); // call_call_SearchPairTree
extern void ext_007C6710(void* self); // activateAndResetNode
extern void* ext_007DA820(void* root, void* node); // walkLinkChainWhileFlagged_007DA820

// @name rebuildLinkSetsAndWalk_007DA920
// @summary Rebuilds the per-group link bookkeeping for the root's link chain (flag bit 0x02 marks queued nodes, 0x100 marks groups), accumulates 12-byte group records, walks the chain via ext_007DA820, invokes an optional callback per group, then clears all queued flags.
// @field Unknown +0x00 void** outList (array of visited object pointers, length outCount)
// @field Unknown +0x04 uint32_t* outIdx (per-group index of outCount at group start)
// @field Unknown +0x08 uint32_t* hitCnt (per-group counter of visited objects)
// @field Unknown +0x0c uint32_t outCount
// @field Unknown +0x10 uint32_t cap2 (capacity of the trail scratch array; scratch size = this)
// @field Unknown +0x14 void** pend (queue of pending link nodes)
// @field Unknown +0x18 uint32_t* pendStart (per-group start index into pend)
// @field Unknown +0x1c uint32_t* nodeCnt (per-group count of queued nodes)
// @field Unknown +0x20 uint32_t pendTotal
// @field Unknown +0x24 uint32_t cap1 (capacity of the queued-node scratch array; scratch size = this)
// @field Unknown +0x28 void* recs (array of 12-byte group records: +0 aligned size, +4 sum1, +8 sum2)
// @field Unknown +0x2c uint32_t groupIdx
// @field Unknown +0x34 uint32_t sum0
// @field Unknown +0x38 uint32_t sum1
// @field Unknown +0x3c uint32_t sum2
// @field LinkNode +0x14 void* owner (object reached through a link node)
// @field LinkNode +0x1b8 uint32_t groupOf (group index of the node)
// @field LinkNode +0x1bc uint32_t rangeEnd
// @field LinkNode +0x1c0 uint32_t rangeStart
// @field LinkNode +0x1c4 uint32_t flags (bit 0x02 queued, bit 0x100 group-flagged)
// @field LinkNode +0x1d4 void* chainHead (link subobject passed as head)
// @field LinkNode +0x94 void* childA
// @field LinkNode +0x98 void* childB
// @field LinkNode +0x9c uint32_t ownerFlags (bit 0x02 = already visited)
void fn_007DA920(void* root, void* self, void (*cb)(void*, void*), void* cbCtx) {
    // Compiler boilerplate only: the stack-probe (ext_006A6EC0) that sized the
    // variable-length scratch arrays and the stack-cookie check (ext_006A745E /
    // mem_00AA7E40) are replaced by std::vector and omitted; referenced by address only.
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    (void)&mem_00AA7E40;

    lift_field<uint32_t>(self, 0x2c) = 0;
    lift_field<uint32_t>(self, 0x20) = 0;
    lift_field<uint32_t>(self, 0x0c) = 0;
    lift_field<uint32_t>(self, 0x38) = 0;
    lift_field<uint32_t>(self, 0x3c) = 0;
    lift_field<uint32_t>(self, 0x34) = 0;

    // Scratch arrays (originally stack VLAs sized from +0x24 and +0x10).
    std::vector<void*> queued(lift_field<uint32_t>(self, 0x24));
    std::vector<void*> visited(lift_field<uint32_t>(self, 0x10));

    void** outList = lift_field<void**>(self, 0x00);
    uint32_t* outIdx = lift_field<uint32_t*>(self, 0x04);
    uint32_t* hitCnt = lift_field<uint32_t*>(self, 0x08);
    void** pend = lift_field<void**>(self, 0x14);
    uint32_t* pendStart = lift_field<uint32_t*>(self, 0x18);
    uint32_t* nodeCnt = lift_field<uint32_t*>(self, 0x1c);
    void* recs = lift_field<void*>(self, 0x28);

    uint32_t queuedCount = 0;
    uint32_t visitedCount = 0;

    void* cur = ext_007D4A70(root);
    while (cur != nullptr) {
        uint32_t idx = lift_field<uint32_t>(self, 0x2c);
        void* obj = lift_field<void*>(cur, 0x14);

        nodeCnt[idx] = 0;
        hitCnt[idx] = 0;
        ext_007DA8D0(&lift_field<uint8_t>(recs, 12u * idx));

        pendStart[idx] = lift_field<uint32_t>(self, 0x20);
        outIdx[idx] = lift_field<uint32_t>(self, 0x0c);
        uint32_t start = pendStart[idx];

        pend[start] = obj;
        queued[queuedCount] = obj;
        lift_field<uint32_t>(obj, 0x1c0) = nodeCnt[idx];
        lift_field<uint32_t>(obj, 0x1bc) = nodeCnt[idx] + pendStart[idx];
        lift_field<uint32_t>(obj, 0x1c4) |= 2u;
        lift_field<uint32_t>(obj, 0x1b8) = idx;
        lift_field<uint32_t>(self, 0x20) += 1;
        nodeCnt[idx] += 1;
        queuedCount += 1;

        uint32_t k2 = start + 1;
        uint32_t i = start;

        auto attachNode = [&](void* node) {
            pend[k2] = node;
            k2 += 1;
            queued[queuedCount] = node;
            lift_field<uint32_t>(node, 0x1c0) = nodeCnt[idx];
            queuedCount += 1;
            lift_field<uint32_t>(node, 0x1bc) = nodeCnt[idx] + pendStart[idx];
            lift_field<uint32_t>(node, 0x1c4) |= 2u;
            lift_field<uint32_t>(node, 0x1b8) = idx;
            lift_field<uint32_t>(self, 0x20) += 1;
            nodeCnt[idx] += 1;
        };

        while (i < nodeCnt[idx] + pendStart[idx]) {
            void* obj2 = pend[i];
            i += 1;

            void* cur2 = ext_007D4A70(&lift_field<uint8_t>(obj2, 0x1d4));
            while (cur2 != nullptr) {
                void* obj3 = lift_field<void*>(cur2, 0x14);
                if ((lift_field<uint32_t>(obj3, 0x9c) & 2u) == 0) {
                    uint32_t cnt0 = lift_field<uint32_t>(self, 0x0c);
                    outList[cnt0] = obj3;
                    visited[visitedCount] = obj3;
                    lift_field<uint32_t>(self, 0x0c) = cnt0 + 1;
                    visitedCount += 1;
                    hitCnt[idx] += 1;
                    ext_007DA8E0(&lift_field<uint8_t>(recs, 12u * idx), obj3);
                    lift_field<uint32_t>(obj3, 0x9c) |= 2u;

                    void* a = lift_field<void*>(obj3, 0x94);
                    if (a != nullptr && a != obj2 &&
                        (lift_field<uint32_t>(a, 0x1c4) & 2u) == 0) {
                        attachNode(a);
                    }
                    void* b = lift_field<void*>(obj3, 0x98);
                    if (b != nullptr && b != obj2 &&
                        (lift_field<uint32_t>(b, 0x1c4) & 2u) == 0) {
                        attachNode(b);
                    }
                }
                cur2 = ext_007D4AA0(&lift_field<uint8_t>(obj2, 0x1d4), cur2);
            }

            if (ext_007C6780(obj2) == 0 && ext_007C5F50(obj2) != 0) {
                ext_007C6710(obj2);
                lift_field<uint32_t>(obj2, 0x1c4) |= 0x100u;
            } else {
                lift_field<uint32_t>(obj2, 0x1c4) &= ~0x100u;
            }
        }

        // Finalize group record: round size up to a multiple of 4 (C-style remainder), then accumulate.
        void* rec = &lift_field<uint8_t>(recs, 12u * idx);
        uint32_t v0 = lift_field<uint32_t>(rec, 0);
        int32_t rem = static_cast<int32_t>(v0) % 4;
        if (rem != 0) {
            v0 = v0 - static_cast<uint32_t>(rem) + 4u;
        }
        lift_field<uint32_t>(rec, 0) = v0;
        lift_field<uint32_t>(self, 0x34) += v0;
        lift_field<uint32_t>(self, 0x3c) += lift_field<uint32_t>(rec, 8);
        lift_field<uint32_t>(self, 0x38) += lift_field<uint32_t>(rec, 4);
        lift_field<uint32_t>(self, 0x2c) = idx + 1;

        cur = ext_007DA820(root, cur);
        if (cb != nullptr) {
            cb(self, cbCtx);
        }
    }

    for (uint32_t k = 0; k < visitedCount; ++k) {
        lift_field<uint32_t>(visited[k], 0x9c) &= ~2u;
    }
    for (uint32_t k = 0; k < queuedCount; ++k) {
        lift_field<uint32_t>(queued[k], 0x1c4) &= ~2u;
    }
}
} // namespace lift_007DA920

// [0x007DEF80] sub_007DEF80 (1052 bytes)
namespace lift_007DEF80 {
// Known callee 0x007CC9F0: readDwordAt0x0C (Returns the 32-bit value stored at offset 0x0C of the object passed as the first argument.)
extern uint32_t ext_007CC9F0(void* self); // readDwordAt0x0C
// Callee 0x007C8B70 (24B, no label): cdecl, one pointer argument, zero/nonzero result tested by caller.
extern uint32_t ext_007C8B70(void* self); // ContactGroupProcessor::call_UnknownClass_isIndexedEntryFlagSet
// Known callee 0x007C6F60: offsetBy0x44 (Returns the first argument offset by 0x44 bytes.)
extern uint32_t ext_007C6F60(uint32_t arg0); // offsetBy0x44
// Known callee 0x007C89F0: GetElement24Ptr (Returns a pointer to element (self->field_0x00 * b + a) in the 24-byte-stride array at self->field_0x28.)
extern void* ext_007C89F0(void* self, int32_t a, int32_t b); // GetElement24Ptr
// Known callee 0x007C6F30: readFloatAt1C (Returns the float stored at offset +0x1C of the object pointed to by the single argument.)
extern float ext_007C6F30(void* self); // readFloatAt1C
// Known callee 0x007DECB0: sub_007DECB0 (Recursively tests bounding boxes and inserts collision/overlap pairs into spatial hash)
extern int32_t ext_007DECB0(void* self, uint32_t flags, void* a2, void* a3, float a4, float a5); // ContactGroupProcessor::insertOverlapPairs

// @name ContactGroupProcessor::rebuildOverlapPairs
// @class ContactGroupProcessor
// @summary Clears the cell and index tables, then walks the pair list at arg1: each entry's nodes are tested via ext_007C8B70 and GetElement24Ptr, and either a record is filled in directly or ext_007DECB0 is called; returns 1 while the record count is below its limit.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1C int32_t field_0x1C
// @field Unknown +0x20 uint32_t field_0x20
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x28 int32_t field_0x28
// @field Unknown +0x2C uint32_t field_0x2C
// @field Unknown +0x30 int32_t field_0x30
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3C int32_t field_0x3C
// @field Unknown +0x40 int32_t field_0x40
// @field Unknown +0x44 int32_t field_0x44
int32_t fn_007DEF80(void* self, void* list) {
    // Byte-accurate x86 frame: fr[esp + off] mirrors the asm stack, esp tracks the asm esp.
    // Entry esp is 0x100; the first stack argument (list) lives at entry+4.
    alignas(8) uint8_t fr[0x200] = {};
    int esp = 0x100;

    auto P = [](uint32_t a) -> uint8_t* { return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a)); };
    auto G = [](const void* p) -> uint32_t { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };
    auto mr = [&](uint32_t a) -> uint32_t { uint32_t v; std::memcpy(&v, P(a), 4); return v; };
    auto mr16 = [&](uint32_t a) -> uint32_t { uint16_t v; std::memcpy(&v, P(a), 2); return v; };
    auto mw = [&](uint32_t a, uint32_t v) { std::memcpy(P(a), &v, 4); };
    auto mw16 = [&](uint32_t a, uint16_t v) { std::memcpy(P(a), &v, 2); };
    auto mwf = [&](uint32_t a, float v) { std::memcpy(P(a), &v, 4); };
    auto fr32 = [&](int off) -> uint32_t { uint32_t v; std::memcpy(&v, fr + esp + off, 4); return v; };
    auto fw32 = [&](int off, uint32_t v) { std::memcpy(fr + esp + off, &v, 4); };
    auto frf = [&](int off) -> float { float v; std::memcpy(&v, fr + esp + off, 4); return v; };
    auto fwf = [&](int off, float v) { std::memcpy(fr + esp + off, &v, 4); };
    auto push = [&](uint32_t v) { esp -= 4; fw32(0, v); };

    uint32_t eax = 0, ebx = 0, ecx = 0, edx = 0, esi = 0, ebp = 0;
    uint16_t ax = 0, cx = 0;
    float f = 0.0f;
    bool isA = false;

    const uint32_t edi = G(self);
    fw32(4, G(list));

    // 007DEF80 .. 007DEFA1: prologue, zero the counters
    ecx = mr(edi + 0x0c);
    esp -= 0x18;
    push(ebx);
    push(ebp);
    push(esi);
    esi = ecx;
    esi = esi * ecx;
    edx = 0;
    eax = 0;
    mw(edi + 0x28, edx);
    mw(edi + 0x1c, edx);
    mw(edi + 0x3c, 1);
    mw(edi + 0x34, edx);
    // 007DEFA4 jle 007DEFBB
    if (static_cast<int32_t>(esi) > 0) {
        do {
            ecx = mr(edi + 0x04);                 // 007DEFA6
            mw(ecx + 4 * eax, edx);               // 007DEFA9
            ecx = mr(edi + 0x0c);                 // 007DEFAC
            esi = ecx;                            // 007DEFAF
            esi = esi * ecx;                      // 007DEFB1
            eax += 1;                             // 007DEFB4
        } while (static_cast<int32_t>(eax) < static_cast<int32_t>(esi));   // 007DEFB7/B9
    }

    // 007DEFBB: zero the 12-byte-stride table at [edi+0x38], 129 entries
    eax = 0;
    do {
        ecx = mr(edi + 0x38);                     // 007DEFC0
        mw(ecx + eax + 4, edx);                   // 007DEFC3
        eax += 0x0c;                              // 007DEFC7
    } while (static_cast<int32_t>(eax) <= 0x600); // 007DEFCA/CF

    // 007DEFD1: outer loop over list entries
    edx = mr(edi + 0x44);
    eax = fr32(0x28);
    if (static_cast<int32_t>(edx) >= static_cast<int32_t>(mr(eax + 0x08))) goto L_314;   // 007DEFD8/DB

L_E1:  // 007DEFE1
    eax = mr(edi + 0x34);
    if (static_cast<int32_t>(eax) >= static_cast<int32_t>(mr(edi + 0x30))) goto L_314;   // 007DEFE4/E7
    edx = mr(edi + 0x2c);
    ecx = eax * 5;                                // lea ecx,[eax+4*eax]
    eax = mr(edi + 0x44);
    esi = edx + 4 * ecx;                          // lea esi,[edx+4*ecx]
    ecx = fr32(0x28);
    edx = mr(ecx);
    eax = mr(edx + 4 * eax);
    mw(esi, eax);                                 // 007DF002
    ebx = mr(eax);                                // 007DF004
    ebp = mr(eax + 4);                            // 007DF006
    push(ebx);                                    // 007DF009
    fw32(0x20, esi);                              // 007DF00A
    fw32(0x18, ebx);                              // 007DF00E
    fw32(0x1c, ebp);                              // 007DF012
    eax = ext_007CC9F0(P(ebx));                   // 007DF016
    esp += 4;                                     // 007DF01B
    if (eax == 0) goto L_055;                     // 007DF020
    push(ebp);                                    // 007DF022
    eax = ext_007CC9F0(P(ebp));                   // 007DF023
    esp += 4;
    if (eax == 0) goto L_055;                     // 007DF02D
    push(ebx);                                    // 007DF02F
    eax = ext_007C8B70(P(ebx));                   // 007DF030
    esp += 4;
    if (eax == 0) goto L_055;                     // 007DF03A
    push(ebp);                                    // 007DF03C
    eax = ext_007C8B70(P(ebp));                   // 007DF03D
    esp += 4;
    if (eax == 0) goto L_055;                     // 007DF047
    mw(esi + 0x10, 8);                            // 007DF049
    goto L_2F9;                                   // 007DF050

L_055:  // 007DF055
    push(ebx);
    eax = ext_007C6F60(ebx);                      // 007DF056
    push(ebp);                                    // 007DF05B
    ebx = eax;                                    // 007DF05C
    eax = ext_007C6F60(ebp);                      // 007DF05E
    ebp = eax;                                    // 007DF063
    eax = mr(ebx);                                // 007DF065
    ecx = mr(ebp);                                // 007DF067
    eax = mr(eax);                                // 007DF06A
    ecx = mr(ecx);                                // 007DF06C
    eax &= 0xff;                                  // 007DF06E
    ecx &= 0xff;                                  // 007DF073
    esp += 8;                                     // 007DF079
    fw32(0x0c, eax);                              // 007DF07F
    fw32(0x10, ecx);                              // 007DF083
    if (eax == 8) goto L_214;                     // 007DF087
    if (ecx == 8) goto L_214;                     // 007DF090

    // 007DF096
    eax = mr(edi + 0x28);
    if (static_cast<int32_t>(eax) >= static_cast<int32_t>(mr(edi + 0x24))) goto L_393;   // 007DF099/09C
    edx = fr32(0x1c);                             // 007DF0A2
    esi = eax * 3;                                // 007DF0A6 lea esi,[eax+2*eax]
    eax += 1;                                     // 007DF0A9
    esi <<= 5;                                    // 007DF0AC
    esi += mr(edi + 0x20);                        // 007DF0AF
    mw(edi + 0x28, eax);                          // 007DF0B2
    eax = fr32(0x0c);                             // 007DF0B5
    push(ecx);                                    // 007DF0B9 (tB)
    mw(esi + 0x50, 0);                            // 007DF0BA
    mw(esi + 0x5c, edx);                          // 007DF0C1
    ecx = mr(edi + 0x08);                         // 007DF0C4
    push(eax);                                    // 007DF0C7 (tA)
    push(ecx);                                    // 007DF0C8 (self)
    eax = G(ext_007C89F0(P(fr32(0)), static_cast<int32_t>(fr32(4)), static_cast<int32_t>(fr32(8))));   // 007DF0C9
    esp += 0x0c;                                  // 007DF0CE
    if (mr(eax + 0x0c) != 0) goto L_168;          // 007DF0D1/D5

    // --- cell->+0x0C == 0 path (007DF0DB) ---
    edx = fr32(0x14);                             // 007DF0DB
    push(edx);                                    // 007DF0DF
    f = ext_007C6F30(P(edx));                     // 007DF0E0
    fwf(0x18, f);                                 // 007DF0E5 fstp [esp+0x18]
    ax = static_cast<uint16_t>(fr32(0x10));       // 007DF0E9 mov ax,[esp+0x10]
    ecx = ebx + 8;                                // 007DF0F2
    mwf(esi + 8, frf(0x18));                      // 007DF0EE/F5
    edx = ebx + 0x14;                             // 007DF0F8
    mw(esi + 4, edx);                             // 007DF0FB
    edx = fr32(0x1c);                             // 007DF0FE
    mw16(esi + 0x14, ax);                         // 007DF102
    mw(esi, ecx);                                 // 007DF106
    eax = mr(ebx);                                // 007DF108
    mw(esi + 0x10, eax);                          // 007DF10A
    ecx = mr(ebx + 4);                            // 007DF10D
    push(edx);                                    // 007DF110
    mw(esi + 0x0c, ecx);                          // 007DF111
    f = ext_007C6F30(P(edx));                     // 007DF114
    fwf(0x20, f);                                 // 007DF119 fstp [esp+0x20]
    ecx = fr32(0x18);                             // 007DF11D
    cx = static_cast<uint16_t>(ecx);
    mw16(esi + 0x2c, cx);                         // 007DF125
    mwf(esi + 0x20, frf(0x20));                   // 007DF121/129
    eax = ebp + 8;                                // 007DF12C
    mw(esi + 0x18, eax);                          // 007DF12F
    edx = ebp + 0x14;                             // 007DF132
    mw(esi + 0x1c, edx);                          // 007DF135
    eax = mr(ebp);                                // 007DF138
    mw(esi + 0x28, eax);                          // 007DF13B
    edx = mr(ebp + 4);                            // 007DF13E
    mw(esi + 0x24, edx);                          // 007DF141
    mw(esi + 0x48, ebx);                          // 007DF144
    mw(esi + 0x4c, ebp);                          // 007DF147
    eax = mr(edi + 0x0c);                         // 007DF14A
    eax = eax * fr32(0x14);                       // 007DF14D imul eax,[esp+0x14]
    esp += 8;                                     // 007DF152
    eax += ecx;                                   // 007DF155
    mw(esi + 0x54, 0);                            // 007DF157
    ecx = 1;                                      // 007DF15E
    goto L_1EC_store;                             // 007DF163

L_168:  // 007DF168 (cell->+0x0C != 0)
    eax = fr32(0x18);                             // 007DF168
    push(eax);                                    // 007DF16C
    f = ext_007C6F30(P(eax));                     // 007DF16D
    fwf(0x1c, f);                                 // 007DF172 fstp [esp+0x1c]
    cx = static_cast<uint16_t>(fr32(0x14));       // 007DF176
    mwf(esi + 8, frf(0x1c));                      // 007DF17B/182
    edx = ebp + 8;                                // 007DF17F
    eax = ebp + 0x14;                             // 007DF185
    mw(esi + 4, eax);                             // 007DF188
    eax = fr32(0x18);                             // 007DF18B
    mw16(esi + 0x14, cx);                         // 007DF18F
    mw(esi, edx);                                 // 007DF193
    ecx = mr(ebp);                                // 007DF195
    mw(esi + 0x10, ecx);                          // 007DF198
    edx = mr(ebp + 4);                            // 007DF19B
    push(eax);                                    // 007DF19E
    mw(esi + 0x0c, edx);                          // 007DF19F
    f = ext_007C6F30(P(eax));                     // 007DF1A2
    fwf(0x20, f);                                 // 007DF1A7 fstp [esp+0x20]
    ecx = fr32(0x14);                             // 007DF1AB
    cx = static_cast<uint16_t>(ecx);
    mw16(esi + 0x2c, cx);                         // 007DF1B3
    mwf(esi + 0x20, frf(0x20));                   // 007DF1AF/B7
    edx = ebx + 8;                                // 007DF1BA
    mw(esi + 0x18, edx);                          // 007DF1BD
    eax = ebx + 0x14;                             // 007DF1C0
    mw(esi + 0x1c, eax);                          // 007DF1C3
    edx = mr(ebx);                                // 007DF1C6
    mw(esi + 0x28, edx);                          // 007DF1C8
    eax = mr(ebx + 4);                            // 007DF1CB
    mw(esi + 0x24, eax);                          // 007DF1CE
    mw(esi + 0x48, ebp);                          // 007DF1D1
    mw(esi + 0x4c, ebx);                          // 007DF1D4
    eax = mr(edi + 0x0c);                         // 007DF1D7
    eax = eax * fr32(0x18);                       // 007DF1DA imul eax,[esp+0x18]
    esp += 8;                                     // 007DF1DF
    eax += ecx;                                   // 007DF1E2
    ecx = 1;                                      // 007DF1E4
    mw(esi + 0x54, ecx);                          // 007DF1E9

L_1EC_store:  // 007DF1EC
    edx = mr(edi + 0x04);
    edx = mr(edx + 4 * eax);
    mw(esi + 0x58, edx);                          // 007DF1EF/F2
    edx = mr(edi + 0x04);                         // 007DF1F5
    mw(edx + 4 * eax, esi);                       // 007DF1F8
    eax = fr32(0x1c);                             // 007DF1FB
    mw(eax + 4, esi);                             // 007DF1FF
    mw(eax + 8, ecx);                             // 007DF202
    mw(eax + 0x0c, 0);                            // 007DF205
    mw(eax + 0x10, ecx);                          // 007DF20C
    goto L_2F9;                                   // 007DF20F

L_214:  // 007DF214 (tA == 8 or tB == 8)
    eax = fr32(0x14);                             // 007DF214
    push(eax);                                    // 007DF218
    f = ext_007C6F30(P(eax));                     // 007DF219
    fwf(0x20, f);                                 // 007DF21E fstp [esp+0x20]
    ecx = fr32(0x1c);                             // 007DF222
    push(ecx);                                    // 007DF226
    f = ext_007C6F30(P(ecx));                     // 007DF227
    fwf(0x20, f);                                 // 007DF22C fstp [esp+0x20]
    edx = mr(edi + 0x44);                         // 007DF230
    eax = mr(edi + 0x28);                         // 007DF233
    ecx = mr(edi + 0x1c);                         // 007DF236
    fw32(0x28, edx);                              // 007DF239
    edx = eax * 3;                                // 007DF23D lea edx,[eax+2*eax]
    edx <<= 5;                                    // 007DF240
    edx += mr(edi + 0x20);                        // 007DF243
    esp += 8;                                     // 007DF246
    esp -= 8;                                     // 007DF249
    isA = (fr32(0x14) == 8);                      // 007DF24C
    fw32(0x1c, eax);                              // 007DF251
    fw32(0x18, ecx);                              // 007DF255
    mw(esi + 4, edx);                             // 007DF259
    if (isA) {                                    // 007DF25C jne
        fwf(4, frf(0x20));                        // 007DF25E/262
        fwf(0, frf(0x24));                        // 007DF266/26A
        push(ebp);                                // 007DF26D
        push(ebx);                                // 007DF26E
        push(0);                                  // 007DF26F
    } else {
        fwf(4, frf(0x24));                        // 007DF273/277
        fwf(0, frf(0x20));                        // 007DF27B/27F
        push(ebx);                                // 007DF282
        push(ebp);                                // 007DF283
        push(1);                                  // 007DF284
    }
    push(edi);                                    // 007DF286
    eax = static_cast<uint32_t>(ext_007DECB0(P(fr32(0)), fr32(4), P(fr32(8)), P(fr32(0x0c)), frf(0x10), frf(0x14)));   // 007DF287
    edx = fr32(0x2c);                             // 007DF28C
    ecx = 0;                                      // 007DF290
    esp += 0x18;                                  // 007DF292
    if (static_cast<int32_t>(eax) == 0) goto L_326;   // 007DF295/297

    eax = mr(edi + 0x28);                         // 007DF29D
    ebx = edx + 1;                                // 007DF2A0
    if (static_cast<int32_t>(eax) <= static_cast<int32_t>(ebx)) goto L_2AF;   // 007DF2A3/A5
    ebx = mr(edi + 0x3c);                         // 007DF2A7
    if (static_cast<int32_t>(ebx) >= static_cast<int32_t>(mr(edi + 0x40))) goto L_326;   // 007DF2AA/AD

L_2AF:  // 007DF2AF
    eax -= edx;                                   // 007DF2AF sub eax,edx
    edx = eax;                                    // 007DF2B1
    {
        const bool cf = (edx != 0);               // neg edx sets CF = (edx != 0)
        edx = cf ? 0xFFFFFFFFu : 0u;              // sbb edx,edx
    }
    edx += 2;                                     // 007DF2B7
    edx |= 0x10;                                  // 007DF2BA
    mw(esi + 8, eax);                             // 007DF2C0
    mw(esi + 0x0c, ecx);                          // 007DF2C3
    mw(esi + 0x10, edx);                          // 007DF2C6
    if (static_cast<int32_t>(eax) > 1) {          // 007DF2BD/C9 cmp eax,1; jle
        edx = mr(edi + 0x3c);                     // 007DF2CB
        eax = edx + 1;                            // 007DF2CE
        mw(edi + 0x3c, eax);                      // 007DF2D1
    } else {
        edx = 0;                                  // 007DF2D6
    }
    // 007DF2D8: cmp [esi+8], ecx; jle 007DF2F9
    if (static_cast<int32_t>(mr(esi + 8)) > static_cast<int32_t>(ecx)) {
        eax = 0;                                  // 007DF2DD
        do {
            ebx = mr(esi + 4);                    // 007DF2E0
            mw(eax + ebx + 0x5c, esi);            // 007DF2E3
            ebx = mr(esi + 4);                    // 007DF2E7
            mw(eax + ebx + 0x50, edx);            // 007DF2EA
            ecx += 1;                             // 007DF2EE
            eax += 0x60;                          // 007DF2F1
        } while (static_cast<int32_t>(ecx) < static_cast<int32_t>(mr(esi + 8)));   // 007DF2F4/F7
    }

L_2F9:  // 007DF2F9
    edx = fr32(0x28);
    eax = 1;
    mw(edi + 0x44, mr(edi + 0x44) + eax);         // 007DF302
    mw(edi + 0x34, mr(edi + 0x34) + eax);         // 007DF305
    ecx = mr(edi + 0x44);                         // 007DF308
    if (static_cast<int32_t>(ecx) < static_cast<int32_t>(mr(edx + 0x08))) goto L_E1;   // 007DF30B/30E

L_314:  // 007DF314
    ecx = mr(edi + 0x34);
    eax = 0;
    return (static_cast<int32_t>(ecx) < static_cast<int32_t>(mr(edi + 0x30))) ? 1 : 0;

L_326:  // 007DF326
    eax = mr(edi + 0x28);
    eax -= 1;                                     // 007DF329
    if (static_cast<int32_t>(eax) < static_cast<int32_t>(edx)) goto L_367;   // 007DF32C/2E
    ecx = eax * 3;                                // 007DF330 lea ecx,[eax+2*eax]
    eax -= edx;                                   // 007DF333
    ecx <<= 5;                                    // 007DF335
    eax += 1;                                     // 007DF338
    esi = eax;                                    // 007DF33B
    do {
        eax = mr(edi + 0x20);                     // 007DF340
        ebx = mr16(eax + ecx + 0x14) * mr(edi + 0x0c);   // 007DF343/348
        ebp = mr16(eax + ecx + 0x2c);             // 007DF34C
        eax += ecx;                               // 007DF351
        eax = mr(eax + 0x58);                     // 007DF353
        ebx += ebp;                               // 007DF356
        ebp = mr(edi + 0x04);                     // 007DF358
        ecx -= 0x60;                              // 007DF35B
        esi -= 1;                                 // 007DF35E
        mw(ebp + 4 * ebx, eax);                   // 007DF361
    } while (esi != 0);                           // 007DF365

L_367:  // 007DF367
    ecx = fr32(0x10);                             // 007DF367
    mw(edi + 0x28, edx);                          // 007DF36E
    eax = ecx;                                    // 007DF371
    if (static_cast<int32_t>(ecx) < static_cast<int32_t>(mr(edi + 0x1c))) {   // 007DF36B/373
        do {
            edx = mr(edi + 0x14);                 // 007DF375
            edx = mr(edx + 4 * eax);              // 007DF378
            eax += 1;                             // 007DF37B
            mw(edx, 0);                           // 007DF37E
        } while (static_cast<int32_t>(eax) < static_cast<int32_t>(mr(edi + 0x1c)));   // 007DF384/387
    }

    // 007DF389
    eax = fr32(0x20);
    mw(edi + 0x1c, ecx);                          // 007DF38D
    mw(edi + 0x44, eax);                          // 007DF390
    // 007DF393 (also the early-out from 007DF09C)
L_393:
    return 0;
}
} // namespace lift_007DEF80

// [0x007D3A50]
namespace lift_007D3A50 {
extern void ext_007CE490(int32_t row, void* self, const void* src); // fillStridedTables_007CE490
extern const float mem_0093F7B8; // -1f
extern const double mem_00993830; // -1
extern const float mem_0093C1A8; // -3.402823e+38f
extern const float mem_0099D148; // 3.402823e+38f

// @name setupConstraintRows_007D3A50
// @summary Initializes 3 strided constraint rows, transforms vectors, and sets bounds.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x28 float* field_0x28
// @field Unknown +0x2c int32_t field_0x2c
// @field Unknown +0x34 float* field_0x34
// @field Unknown +0x38 int32_t field_0x38
// @field Unknown +0x40 float* field_0x40
// @field Unknown +0x44 int32_t field_0x44
void fn_007D3A50(
    void* self,
    const void* matA,
    const void* matB,
    const float* vecA,
    const float* vecB,
    int32_t flag,
    const void* src)
{
    ext_007CE490(0, self, src);
    ext_007CE490(1, self, src);
    ext_007CE490(2, self, src);

    uint8_t* table = *reinterpret_cast<uint8_t**>(self);
    int32_t rowIdx = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x04);
    uint8_t* rowPtr = table + (rowIdx << 6);

    *reinterpret_cast<float*>(rowPtr + 0x00) = 1.0f;
    *reinterpret_cast<float*>(rowPtr + 0x44) = 1.0f;
    *reinterpret_cast<float*>(rowPtr + 0x88) = 1.0f;

    const float* matAf = static_cast<const float*>(matA);
    float tmpA[4];
    for (int32_t i = 0; i < 4; ++i) {
        float acc = matAf[i] * vecA[0] + 0.0f;
        acc = acc + matAf[4 + i] * vecA[1];
        acc = acc + matAf[8 + i] * vecA[2];
        tmpA[i] = acc;
    }

    *reinterpret_cast<float*>(rowPtr + 0x10) = 0.0f;
    *reinterpret_cast<float*>(rowPtr + 0x14) = tmpA[2];
    *reinterpret_cast<float*>(rowPtr + 0x18) = -tmpA[1];
    *reinterpret_cast<float*>(rowPtr + 0x50) = -tmpA[2];
    *reinterpret_cast<float*>(rowPtr + 0x54) = 0.0f;
    *reinterpret_cast<float*>(rowPtr + 0x58) = tmpA[0];
    *reinterpret_cast<float*>(rowPtr + 0x90) = tmpA[2];
    *reinterpret_cast<float*>(rowPtr + 0x94) = -tmpA[0];
    *reinterpret_cast<float*>(rowPtr + 0x98) = 0.0f;

    float* arr28 = *reinterpret_cast<float**>(static_cast<uint8_t*>(self) + 0x28);
    int32_t idx2c = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x2c);

    if (flag == 0) {
        arr28[idx2c + 0] = (tmpA[0] + matAf[12]) - vecB[0];
        arr28[idx2c + 1] = (tmpA[1] + matAf[13]) - vecB[1];
        arr28[idx2c + 2] = (tmpA[2] + matAf[14]) - vecB[2];
    } else {
        float negOne = mem_0093F7B8;
        *reinterpret_cast<float*>(rowPtr + 0x20) = negOne;
        *reinterpret_cast<float*>(rowPtr + 0x64) = negOne;
        *reinterpret_cast<float*>(rowPtr + 0xa8) = negOne;

        const float* matBf = static_cast<const float*>(matB);
        float tmpB[4];
        for (int32_t i = 0; i < 4; ++i) {
            float acc = matBf[i] * vecB[0] + 0.0f;
            acc = acc + matBf[4 + i] * vecB[1];
            acc = acc + matBf[8 + i] * vecB[2];
            tmpB[i] = acc;
        }

        double dNegOne = mem_00993830;
        *reinterpret_cast<float*>(rowPtr + 0x30) = 0.0f;
        *reinterpret_cast<float*>(rowPtr + 0x34) = static_cast<float>(static_cast<double>(tmpB[2]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0x38) = static_cast<float>(static_cast<double>(-tmpB[1]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0x70) = static_cast<float>(static_cast<double>(-tmpB[2]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0x74) = 0.0f;
        *reinterpret_cast<float*>(rowPtr + 0x78) = static_cast<float>(static_cast<double>(tmpB[0]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0xb0) = static_cast<float>(static_cast<double>(tmpB[1]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0xb4) = static_cast<float>(static_cast<double>(-tmpB[0]) * dNegOne);
        *reinterpret_cast<float*>(rowPtr + 0xb8) = 0.0f;

        arr28[idx2c + 0] = (matAf[12] + tmpA[0]) - (matBf[12] + tmpB[0]);
        arr28[idx2c + 1] = (matAf[13] + tmpA[1]) - (matBf[13] + tmpB[1]);
        arr28[idx2c + 2] = (matAf[14] + tmpA[2]) - (matBf[14] + tmpB[2]);
    }

    float* arr34 = *reinterpret_cast<float**>(static_cast<uint8_t*>(self) + 0x34);
    int32_t idx38 = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x38);
    float* arr40 = *reinterpret_cast<float**>(static_cast<uint8_t*>(self) + 0x40);
    int32_t idx44 = *reinterpret_cast<int32_t*>(static_cast<uint8_t*>(self) + 0x44);

    float minBound = mem_0093C1A8;
    float maxBound = mem_0099D148;

    for (int32_t i = 0; i < 3; ++i) {
        arr34[idx38 + i] = minBound;
        arr40[idx44 + i] = maxBound;
    }
}
} // namespace lift_007D3A50

// [0x007DDA80]
namespace lift_007DDA80 {
// @name SweepTable::UpdateObjectBounds
// @class SweepTable
// @summary Updates an object's 3-axis sweep-and-prune bounds or deactivates it if out of bounds.
// @field SweepTable +0x04 uint8_t active_val
// @field SweepTable +0x05 uint8_t axis_mask
// @field SweepTable +0x0c int32_t count
// @field SweepTable +0x10 uint8_t* objects
// @field SweepTable +0x20 uint8_t* pair_table
// @field SweepTable +0x2c void* hash_table
// @field SweepTable +0xa8 uint32_t free_lists[6]
// @field SweepTable +0xc8 void* update_callback


extern uint32_t mem_0099D148;

extern uint32_t ext_007C6F50(void* arg0, float* min_bounds, float* max_bounds); // adjustPtr44AndForward
extern uint32_t ext_007DCDD0(void* hash_table, uint32_t key0, uint32_t key1); // PairTable_RemoveOrMarkEntry
extern void __thiscall ext_007DD8A0(void* this_ptr, void* node); // SweepTable_MoveEndpointLeftDecrement
extern void __thiscall ext_007DD6C0(void* this_ptr, void* node); // SweepTable_MoveEndpointRight
extern void __thiscall ext_007DD4E0(void* this_ptr, void* node); // SweepTable_MoveEndpointLeft
extern void __thiscall ext_007DD300(void* this_ptr, void* node); // SweepTable_MoveEndpointRightDecrement

void __thiscall fn_007DDA80(void* this_ptr, void* obj, float arg1) {
    float min_bounds[3];
    float max_bounds[3];

    void* obj_inner = lift_field<void*>(obj, 0x0c);
    auto cb = lift_field<void(__cdecl*)(void*, float)>(this_ptr, 0xc8);
    cb(obj_inner, arg1);

    if (ext_007C6F50(lift_field<void*>(obj, 0x0c), min_bounds, max_bounds) == 0) {
        if ((lift_field<uint8_t>(obj, 0x10) & 0x2) == 0) {
            return;
        }

        int32_t idx = lift_field<int32_t>(obj, 0x08);
        uint8_t* objects = lift_field<uint8_t*>(this_ptr, 0x10);
        uint32_t obj_handle = lift_field<uint32_t>(objects + idx * 0x9c, 0x0c);
        int32_t count = lift_field<int32_t>(this_ptr, 0x0c);
        uint8_t active_val = lift_field<uint8_t>(this_ptr, 0x04);
        uint8_t* pair_table = lift_field<uint8_t*>(this_ptr, 0x20);
        void* hash_table = lift_field<void*>(this_ptr, 0x2c);

        for (int32_t i = 0; i < idx; ++i) {
            int32_t tri = ((i + 1) * (i + 2)) >> 1;
            int32_t pair_idx = i * count - tri + idx;
            int32_t byte_off = pair_idx >> 1;
            uint8_t shift = static_cast<uint8_t>((pair_idx & 1) * 4);
            uint8_t nib = (pair_table[byte_off] >> shift) & 0x0f;
            if (nib == active_val) {
                uint32_t other_handle = lift_field<uint32_t>(objects + i * 0x9c, 0x0c);
                ext_007DCDD0(hash_table, other_handle, obj_handle);
            }
            uint8_t cur = pair_table[byte_off];
            uint8_t keep = static_cast<uint8_t>(((cur >> shift) & 0x04) << shift);
            uint8_t mask = static_cast<uint8_t>(static_cast<int32_t>(0xf0) >> shift);
            pair_table[byte_off] = keep | (cur & mask);
        }

        for (int32_t j = idx + 1; j < count; ++j) {
            int32_t tri = ((idx + 2) * (idx + 1)) >> 1;
            int32_t pair_idx = idx * count - tri + j;
            int32_t byte_off = pair_idx >> 1;
            uint8_t shift = static_cast<uint8_t>((pair_idx & 1) * 4);
            uint8_t nib = (pair_table[byte_off] >> shift) & 0x0f;
            if (nib == active_val) {
                uint32_t other_handle = lift_field<uint32_t>(objects + j * 0x9c, 0x0c);
                ext_007DCDD0(hash_table, obj_handle, other_handle);
            }
            uint8_t cur = pair_table[byte_off];
            uint8_t keep = static_cast<uint8_t>(((cur >> shift) & 0x04) << shift);
            uint8_t mask = static_cast<uint8_t>(static_cast<int32_t>(0xf0) >> shift);
            pair_table[byte_off] = keep | (cur & mask);
        }

        float max_val = *reinterpret_cast<const float*>(&mem_0099D148);
        for (int axis = 0; axis < 3; ++axis) {
            uintptr_t head = reinterpret_cast<uintptr_t>(this_ptr) + 0xa8 + axis * 8;
            for (int side = 0; side < 2; ++side) {
                uint8_t* ep = reinterpret_cast<uint8_t*>(obj) + 0x24 + axis * 0x28 + side * 0x14;
                *reinterpret_cast<float*>(ep + 0x08) = max_val;

                uint32_t* ep_u32 = reinterpret_cast<uint32_t*>(ep);
                uint32_t prev = ep_u32[0];
                uint32_t next = ep_u32[1];
                *reinterpret_cast<uint32_t*>(prev + 4) = next;
                *reinterpret_cast<uint32_t*>(next) = prev;

                uint32_t head_next = *reinterpret_cast<uint32_t*>(head + 4);
                uint32_t target = (head_next != static_cast<uint32_t>(head)) ? head_next : 0;
                ep_u32[0] = target;
                uint32_t target_next = *reinterpret_cast<uint32_t*>(target + 4);
                ep_u32[1] = target_next;
                *reinterpret_cast<uint32_t*>(target_next) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ep));
                *reinterpret_cast<uint32_t*>(ep_u32[0] + 4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ep));
            }
        }

        lift_field<uint32_t>(obj, 0x10) &= ~2u;
        return;
    }

    lift_field<uint32_t>(obj, 0x10) |= 0xFFFFFFFDu;
    uint8_t axis_mask = lift_field<uint8_t>(this_ptr, 0x05);
    uint8_t* ep_base = reinterpret_cast<uint8_t*>(obj) + 0x40;

    for (int axis = 0; axis < 3; ++axis) {
        if ((axis_mask & (1 << axis)) != 0) {
            float old_min = *reinterpret_cast<float*>(ep_base - 0x14);
            float old_max = *reinterpret_cast<float*>(ep_base);
            float new_min = min_bounds[axis];
            float new_max = max_bounds[axis];

            *reinterpret_cast<float*>(ep_base - 0x14) = new_min;
            *reinterpret_cast<float*>(ep_base) = new_max;

            bool moved_max = false;
            if (!(new_min < old_max)) {
                if (new_max < old_max) {
                    ext_007DD8A0(this_ptr, ep_base - 0x08);
                } else if (new_max > old_max) {
                    ext_007DD6C0(this_ptr, ep_base - 0x08);
                }
                moved_max = true;
            }

            if (old_min > new_min) {
                ext_007DD4E0(this_ptr, ep_base - 0x1c);
            } else if (old_min < new_min) {
                ext_007DD300(this_ptr, ep_base - 0x1c);
            }

            if (!moved_max) {
                if (new_max < old_max) {
                    ext_007DD8A0(this_ptr, ep_base - 0x08);
                } else if (new_max > old_max) {
                    ext_007DD6C0(this_ptr, ep_base - 0x08);
                }
            }
        }
        ep_base += 0x28;
    }
}
} // namespace lift_007DDA80

// [0x007D4D40]
namespace lift_007D4D40 {
// @name ClosestPointOnTriangle
// @summary Computes the closest point on triangle (A, B, C) to point P, stores it in out, and returns the Euclidean distance.


extern float __cdecl fn_007D4D40(float* out, const float* P, const float* A, const float* B, const float* C) {
    float e0x = B[0] - A[0];
    float e0y = B[1] - A[1];
    float e0z = B[2] - A[2];

    float e1x = C[0] - A[0];
    float e1y = C[1] - A[1];
    float e1z = C[2] - A[2];

    float dx = A[0] - P[0];
    float dy = A[1] - P[1];
    float dz = A[2] - P[2];

    float a = e0x * e0x + e0y * e0y + e0z * e0z;
    float b = e0x * e1x + e0y * e1y + e0z * e1z;
    float c = e1x * e1x + e1y * e1y + e1z * e1z;
    float d = e0x * dx + e0y * dy + e0z * dz;
    float e = e1x * dx + e1y * dy + e1z * dz;

    float det = a * c - b * b;
    float s = b * e - c * d;
    float t = b * d - a * e;

    int region;
    if (s + t <= det) {
        if (s < 0.0f) {
            if (t < 0.0f) {
                // region 4
                if (d < 0.0f) {
                    region = 0; // clamp s on t=0
                } else {
                    region = 1; // clamp t on s=0
                }
            } else {
                region = 1;
            }
        } else if (t < 0.0f) {
            region = 0;
        } else {
            region = 3;
        }
    } else {
        if (s < 0.0f) {
            float tmp0 = b + d;
            float tmp1 = c + e;
            if (tmp1 > tmp0) {
                region = 2;
            } else {
                region = 1;
            }
        } else if (t < 0.0f) {
            float tmp0 = b + e;
            float tmp1 = a + d;
            if (tmp1 > tmp0) {
                region = 2;
            } else {
                region = 0;
            }
        } else {
            region = 2;
        }
    }

    if (region == 0) {
        t = 0.0f;
        if (d >= 0.0f) {
            s = 0.0f;
        } else if (-d >= a) {
            s = 1.0f;
        } else {
            s = -d / a;
        }
    } else if (region == 1) {
        s = 0.0f;
        if (e >= 0.0f) {
            t = 0.0f;
        } else if (-e >= c) {
            t = 1.0f;
        } else {
            t = -e / c;
        }
    } else if (region == 2) {
        float numer = (c + e) - (b + d);
        if (numer <= 0.0f) {
            s = 0.0f;
        } else {
            float denom = a - 2.0f * b + c;
            if (numer >= denom) {
                s = 1.0f;
            } else {
                s = numer / denom;
            }
        }
        t = 1.0f - s;
    } else {
        float invDet = (det > 0.0f) ? (1.0f / det) : 0.0f;
        s *= invDet;
        t *= invDet;
    }

    out[0] = A[0] + s * e0x + t * e1x;
    out[1] = A[1] + s * e0y + t * e1y;
    out[2] = A[2] + s * e0z + t * e1z;

    float rx = out[0] - P[0];
    float ry = out[1] - P[1];
    float rz = out[2] - P[2];
    float distSq = rx * rx + ry * ry + rz * rz;
    return std::sqrt(distSq);
}
} // namespace lift_007D4D40

// [0x007DBAD0]
namespace lift_007DBAD0 {
extern void ext_007DBA20(const float* self, const float* a, float* out); // mat3x3_sandwich_007DBA20
extern void ext_007DB9E0(void* eax, const void* ecx); // makeSkewSymmetricMatrix
extern void ext_007DB560(const float* a, const float* b, float* out); // mat3x3_multiply_007DB560

// @name combineRigidBodyInertia
// @summary Combines two rigid bodies' masses, centers of mass, and inertia tensors using the parallel axis theorem.
// @field RigidBody +0x00 float[12] rotation3x3_padded
// @field RigidBody +0x30 float[3] position
void fn_007DBAD0(
    float* out_mass,
    const float* body1,
    const float* inertia1,
    float mass1,
    const float* body2,
    const float* inertia2,
    float mass2,
    float* out_transform,
    float* out_inertia)
{
    out_transform[0] = 1.0f;
    out_transform[1] = 0.0f;
    out_transform[2] = 0.0f;
    out_transform[3] = 0.0f;
    out_transform[4] = 0.0f;
    out_transform[5] = 1.0f;
    out_transform[6] = 0.0f;
    out_transform[7] = 0.0f;
    out_transform[8] = 0.0f;
    out_transform[9] = 0.0f;
    out_transform[10] = 1.0f;
    out_transform[11] = 0.0f;
    out_transform[12] = 0.0f;
    out_transform[13] = 0.0f;
    out_transform[14] = 0.0f;
    out_transform[15] = 0.0f;

    float total_mass = mass1 + mass2;
    *out_mass = total_mass;

    out_transform[12] = (body2[12] * mass2 + mass1 * body1[12]) / total_mass;
    out_transform[13] = (body1[13] * mass1 + body2[13] * mass2) / total_mass;
    out_transform[14] = (body1[14] * mass1 + body2[14] * mass2) / total_mass;

    float rot1[9] = {
        body1[0], body1[1], body1[2],
        body1[4], body1[5], body1[6],
        body1[8], body1[9], body1[10]
    };
    float inertia1_world[9];
    ext_007DBA20(rot1, inertia1, inertia1_world);

    float rot2[9] = {
        body2[0], body2[1], body2[2],
        body2[4], body2[5], body2[6],
        body2[8], body2[9], body2[10]
    };
    float inertia2_world[9];
    ext_007DBA20(rot2, inertia2, inertia2_world);

    float d1[3] = {
        out_transform[12] - body1[12],
        out_transform[13] - body1[13],
        out_transform[14] - body1[14]
    };
    float skew1[9];
    ext_007DB9E0(skew1, d1);

    float skew1_sq[9];
    ext_007DB560(skew1, skew1, skew1_sq);
    for (int i = 0; i < 9; ++i) {
        skew1_sq[i] *= mass1;
    }

    float d2[3] = {
        out_transform[12] - body2[12],
        out_transform[13] - body2[13],
        out_transform[14] - body2[14]
    };
    float skew2[9];
    ext_007DB9E0(skew2, d2);

    float skew2_sq[9];
    ext_007DB560(skew2, skew2, skew2_sq);
    for (int i = 0; i < 9; ++i) {
        skew2_sq[i] *= mass2;
    }

    for (int i = 0; i < 9; ++i) {
        out_inertia[i] = (inertia1_world[i] + inertia2_world[i]) - skew1_sq[i] - skew2_sq[i];
    }
}
} // namespace lift_007DBAD0

// [0x007DDEE0]
namespace lift_007DDEE0 {
// @name SweepTable::UpdateAllObjectBounds
// @class SweepTable
// @summary Updates bounds for all objects in the sweep table's intrusive list.
// @field SweepTable +0xc0 void* m_objectListHead
// @field SweepTable +0xc8 uint32_t m_objectCount


extern void __thiscall ext_007DDA80(void* this_ptr, void* obj, float arg1); // SweepTable::UpdateObjectBounds

bool __thiscall fn_007DDEE0(void* this_ptr, float arg1) {
    if (lift_field<uint32_t>(this_ptr, 0xc8) == 0) {
        return false;
    }

    void* sentinel = reinterpret_cast<uint8_t*>(this_ptr) + 0xc0;
    void* node = lift_field<void*>(this_ptr, 0xc0);
    while (node != sentinel) {
        ext_007DDA80(this_ptr, node, arg1);
        node = *reinterpret_cast<void**>(node);
    }

    return true;
}
} // namespace lift_007DDEE0

// [0x007DBF50]
namespace lift_007DBF50 {
// @name computeCompositeRigidBodyInertia
// @summary Computes the total mass, composite center-of-mass transform, and combined 3x3 inertia tensor of a list of rigid body parts.
// @field BodyList +0x10 float* localTransforms
// @field BodyList +0x14 void** bodies
// @field BodyList +0x18 int32_t count

extern void ext_007CCA60(void* body, float* out_transform, float* out_inertia, float* out_mass); // dispatchByTypeId
extern void ext_007DEB50(float* out, const float* a, const float* b); // mat4MulColumnMajor_007DEB50
extern void ext_007DBAD0(
    float* out_mass,
    const float* body1,
    const float* inertia1,
    float mass1,
    const float* body2,
    const float* inertia2,
    float mass2,
    float* out_transform,
    float* out_inertia);

void fn_007DBF50(void* bodyList, float* out_transform, float* out_inertia, float* out_mass) {
    *out_mass = 0.0f;

    // Initialize out_transform to 4x4 identity
    for (int i = 0; i < 16; ++i) {
        out_transform[i] = (i % 5 == 0) ? 1.0f : 0.0f;
    }

    // Initialize out_inertia to zero
    for (int i = 0; i < 9; ++i) {
        out_inertia[i] = 0.0f;
    }

    int32_t count = lift_field<int32_t>(bodyList, 0x18);
    void** bodies = lift_field<void**>(bodyList, 0x14);
    const float* localTransforms = lift_field<const float*>(bodyList, 0x10);

    float local_mat[16];
    float local_inertia[9];
    float local_mass = 0.0f;

    for (int32_t i = 0; i < count; ++i) {
        ext_007CCA60(bodies[i], local_mat, local_inertia, &local_mass);
        *out_mass += local_mass;
    }

    float inv_total_mass = 1.0f / *out_mass;
    float running_mass = 0.0f;

    for (int32_t i = 0; i < count; ++i) {
        for (int j = 0; j < 16; ++j) {
            local_mat[j] = (j % 5 == 0) ? 1.0f : 0.0f;
        }

        ext_007CCA60(bodies[i], local_mat, local_inertia, &local_mass);

        float combined_mat[16];
        ext_007DEB50(combined_mat, localTransforms + i * 16, local_mat);

        float scaled_mass = local_mass * inv_total_mass;
        float temp_transform[16];
        float temp_inertia[9];

        ext_007DBAD0(
            &running_mass,
            out_transform,
            out_inertia,
            running_mass,
            combined_mat,
            local_inertia,
            scaled_mass,
            temp_transform,
            temp_inertia);

        for (int j = 0; j < 16; ++j) {
            out_transform[j] = temp_transform[j];
        }
        for (int j = 0; j < 9; ++j) {
            out_inertia[j] = temp_inertia[j];
        }
    }

    // Symmetrize 3x3 inertia tensor
    out_inertia[1] = out_inertia[3];
    out_inertia[2] = out_inertia[6];
    out_inertia[7] = out_inertia[5];
}
} // namespace lift_007DBF50

// [0x007D8970]
namespace lift_007D8970 {
// @name RigidBody_integrateAndBuildTransforms
// @summary Integrates linear/angular velocities and orientations for an array of rigid bodies and writes their 4x4 transform matrices.
// @field RigidBody +0x0c uint8_t flags
// @field RigidBody +0xb0 float vel_x
// @field RigidBody +0xb4 float vel_y
// @field RigidBody +0xb8 float vel_z
// @field RigidBody +0xc0 float ang_vel_x
// @field RigidBody +0xc4 float ang_vel_y
// @field RigidBody +0xc8 float ang_vel_z
// @field RigidBody +0xd0 float quat_w
// @field RigidBody +0xd4 float quat_x
// @field RigidBody +0xd8 float quat_y
// @field RigidBody +0xdc float quat_z
// @field RigidBody +0xe0 float acc_x
// @field RigidBody +0xe4 float acc_y
// @field RigidBody +0xe8 float acc_z
// @field RigidBody +0xf0 float ang_acc_x
// @field RigidBody +0xf4 float ang_acc_y
// @field RigidBody +0xf8 float ang_acc_z
// @field RigidBody +0x100 float axis_x
// @field RigidBody +0x104 float axis_y
// @field RigidBody +0x108 float axis_z


extern void ext_007D52F0(void* q_ptr, const void* axis_ptr, float angle); // Quat_rotateAxisAngle

extern void fn_007D8970(void** bodies, void* out_matrices, uint32_t count, float dt) {
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* body = static_cast<uint8_t*>(bodies[i]);
        lift_field<float>(body, 0xb0) += lift_field<float>(body, 0xe0) * dt;
        lift_field<float>(body, 0xb4) += lift_field<float>(body, 0xe4) * dt;
        lift_field<float>(body, 0xb8) += lift_field<float>(body, 0xe8) * dt;
        lift_field<float>(body, 0xc0) += lift_field<float>(body, 0xf0) * dt;
        lift_field<float>(body, 0xc4) += lift_field<float>(body, 0xf4) * dt;
        lift_field<float>(body, 0xc8) += lift_field<float>(body, 0xf8) * dt;
    }

    uint8_t* mat_bytes = static_cast<uint8_t*>(out_matrices);
    for (uint32_t i = 0; i < count; ++i) {
        uint8_t* body = static_cast<uint8_t*>(bodies[i]);
        float* m = reinterpret_cast<float*>(mat_bytes + i * 0x40);

        m[12] += lift_field<float>(body, 0xb0) * dt;
        m[13] += lift_field<float>(body, 0xb4) * dt;
        m[14] += lift_field<float>(body, 0xb8) * dt;
        m[15] = 1.0f;

        float wx = lift_field<float>(body, 0xc0);
        float wy = lift_field<float>(body, 0xc4);
        float wz = lift_field<float>(body, 0xc8);

        if ((lift_field<uint8_t>(body, 0x0c) & 1) != 0) {
            const float* axis = reinterpret_cast<const float*>(body + 0x100);
            float dot = wx * axis[0] + wy * axis[1] + wz * axis[2];
            ext_007D52F0(body + 0xd0, axis, dot * dt);
            wx -= dot * axis[0];
            wy -= dot * axis[1];
            wz -= dot * axis[2];
        }

        float qw = lift_field<float>(body, 0xd0);
        float qx = lift_field<float>(body, 0xd4);
        float qy = lift_field<float>(body, 0xd8);
        float qz = lift_field<float>(body, 0xdc);

        float dqw = static_cast<float>((-qx * wx - qy * wy - qz * wz) * 0.5);
        float dqx = static_cast<float>(( qw * wx + qy * wz - qz * wy) * 0.5);
        float dqy = static_cast<float>(( qw * wy - qx * wz + qz * wx) * 0.5);
        float dqz = static_cast<float>(( qw * wz + qx * wy - qy * wx) * 0.5);

        qw += dqw * dt;
        qx += dqx * dt;
        qy += dqy * dt;
        qz += dqz * dt;

        float norm = std::sqrt(qw * qw + qx * qx + qy * qy + qz * qz);
        float inv_norm = 1.0f / norm;

        m[3] = 0.0f;
        m[7] = 0.0f;
        m[11] = 0.0f;

        qw *= inv_norm;
        qx *= inv_norm;
        qy *= inv_norm;
        qz *= inv_norm;

        lift_field<float>(body, 0xd0) = qw;
        lift_field<float>(body, 0xd4) = qx;
        lift_field<float>(body, 0xd8) = qy;
        lift_field<float>(body, 0xdc) = qz;

        m[0]  = qw * qw + qx * qx - qy * qy - qz * qz;
        m[4]  = static_cast<float>(2.0 * qx * qy - 2.0 * qw * qz);
        m[8]  = static_cast<float>(2.0 * qx * qz + 2.0 * qw * qy);

        m[1]  = static_cast<float>(2.0 * qw * qz + 2.0 * qx * qy);
        m[5]  = qw * qw - qx * qx + qy * qy - qz * qz;
        m[9]  = static_cast<float>(2.0 * qy * qz - 2.0 * qw * qx);

        m[2]  = static_cast<float>(2.0 * qx * qz - 2.0 * qw * qy);
        m[6]  = static_cast<float>(2.0 * qy * qz + 2.0 * qw * qx);
        m[10] = qw * qw - qx * qx - qy * qy + qz * qz;
    }
}
} // namespace lift_007D8970

// [0x007D71D0]
namespace lift_007D71D0 {
// @name initSolverBuffers
// @summary Allocates and partitions aligned solver buffer slices inside a MemoryChunk and populates buffer descriptors.
// @field SolverBuffers +0x00 int32_t field_0x00
// @field SolverBuffers +0x04 int32_t field_0x04
// @field SolverBuffers +0x08 int32_t field_0x08
// @field SolverBuffers +0x0c int32_t field_0x0c
// @field SolverBuffers +0x10 int32_t field_0x10
// @field SolverBuffers +0x14 int32_t field_0x14
// @field SolverBuffers +0x18 int32_t field_0x18
// @field SolverBuffers +0x1c int32_t field_0x1c
// @field SolverBuffers +0x20 int32_t field_0x20
// @field SolverBuffers +0x24 int32_t field_0x24
// @field SolverBuffers +0x28 int32_t field_0x28
// @field SolverBuffers +0x2c int32_t field_0x2c
// @field SolverBuffers +0x30 int32_t field_0x30
// @field SolverBuffers +0x34 int32_t field_0x34
// @field SolverBuffers +0x38 int32_t field_0x38
// @field SolverBuffers +0x3c int32_t field_0x3c
// @field SolverBuffers +0x40 int32_t field_0x40
// @field SolverBuffers +0x44 int32_t field_0x44
// @field SolverBuffers +0x48 int32_t field_0x48
// @field SolverBuffers +0x4c int32_t field_0x4c
// @field SolverBuffers +0x50 int32_t field_0x50
// @field SolverBuffers +0x54 int32_t field_0x54
// @field SolverBuffers +0x58 int32_t field_0x58
// @field SolverBuffers +0x5c int32_t field_0x5c
// @field SolverBuffers +0x60 int32_t field_0x60
// @field SolverBuffers +0x70 int32_t field_0x70
// @field SolverBuffers +0x74 int32_t field_0x74
// @field SolverBuffers +0x78 int32_t field_0x78
// @field SolverBuffers +0x7c int32_t field_0x7c
// @field SolverBuffers +0x80 int32_t field_0x80
// @field SolverBuffers +0x84 int32_t field_0x84
// @field SolverBuffers +0x88 int32_t field_0x88
// @field SolverBuffers +0x8c int32_t field_0x8c
// @field SolverBuffers +0x90 int32_t field_0x90
// @field SolverBuffers +0x94 int32_t field_0x94
// @field SolverBuffers +0x98 int32_t field_0x98
// @field SolverBuffers +0x9c int32_t field_0x9c
// @field SolverBuffers +0xa0 int32_t field_0xa0
// @field SolverBuffers +0xa4 int32_t field_0xa4
// @field SolverBuffers +0xa8 int32_t field_0xa8
// @field SolverBuffers +0xac int32_t field_0xac
// @field SolverBuffers +0xb0 int32_t field_0xb0
// @field SolverBuffers +0xb4 int32_t field_0xb4


extern void* ext_007D62D0(void* self, int32_t new_size); // MemoryChunk::resize
extern int32_t ext_007D7190(int32_t* counter, void* base, int32_t limit, int32_t delta, const char* name, int32_t reportArg); // addClampedCounter

extern const char mem_0099DFC4[]; // "JMblock"
extern const char mem_0099DFBC[]; // "pJMb2cr"
extern const char mem_0099DFB4[]; // "JMb2cr"
extern const char mem_0099DFAC[]; // "JMcr2b"
extern const char mem_0099DFA4[]; // "JMb2i"
extern const char mem_0099DF9C[]; // "pJMb2i"
extern const char mem_0099DF94[]; // "JMbpb"
extern const char mem_0099DF8C[]; // "JMpbpb"
extern const char mem_0099DF84[]; // "JMbpp"
extern const char mem_0099DF80[]; // "rhs"
extern const char mem_0099DF7C[]; // "vel"
extern const char mem_0099DF74[]; // "lomask"
extern const char mem_0099DF6C[]; // "himask"
extern const char mem_0099DF60[]; // "invMdiag"

static inline int32_t align64(int32_t val) {
    int32_t rem = val & 0x3f;
    return rem == 0 ? val : (val + 64 - rem);
}

static inline int32_t align64_signed(int32_t val) {
    int32_t rem = val % 64;
    return rem == 0 ? val : (val - rem + 64);
}

static inline int32_t align16_signed(int32_t val) {
    int32_t rem = val % 16;
    return rem == 0 ? val : (val - rem + 16);
}

void fn_007D71D0(
    void* out_buffers,
    void** out_base,
    void* mem_chunk,
    int32_t n_rows,
    int32_t n_bodies,
    int32_t n_extra,
    int32_t report_arg)
{
    int32_t blocks = n_rows / 4;
    int32_t two_blocks = blocks * 2;
    int32_t vec_bytes = blocks * 16;

    int32_t sz_jmblock = 192 * blocks;
    int32_t sz_pjmb2cr = align64(4 * two_blocks);
    int32_t sz_jmb2cr = align64(4 * two_blocks);
    int32_t sz_jmcr2b = align64(4 * blocks * n_bodies);
    int32_t sz_jmb2i = align64(4 * n_bodies);
    int32_t sz_pjmb2i = align64(4 * n_bodies);
    int32_t sz_jmbpb = align64(4 * n_bodies);
    int32_t sz_jmpbpb = align64(4 * n_bodies);
    int32_t sz_jmbpp = align64(4 * n_extra);

    int32_t aligned_vec_bytes = align64_signed(vec_bytes);
    int32_t sz_rhs = aligned_vec_bytes;
    int32_t sz_vel = aligned_vec_bytes;
    int32_t sz_lomask = aligned_vec_bytes;
    int32_t sz_himask = aligned_vec_bytes;
    int32_t sz_invmdiag = aligned_vec_bytes;

    int32_t total_size =
        sz_invmdiag + sz_himask + sz_lomask + sz_vel + sz_rhs +
        sz_jmbpp + sz_jmpbpb + sz_jmbpb + sz_pjmb2i + sz_jmb2i +
        sz_jmcr2b + sz_jmb2cr + sz_pjmb2cr + sz_jmblock;

    void* base = ext_007D62D0(mem_chunk, total_size);
    *out_base = base;

    int32_t counter = 0;

    lift_field<int32_t>(out_buffers, 0x00) = ext_007D7190(&counter, base, total_size, sz_jmblock, mem_0099DFC4, report_arg);
    lift_field<int32_t>(out_buffers, 0x1c) = ext_007D7190(&counter, base, total_size, sz_pjmb2cr, mem_0099DFBC, report_arg);
    lift_field<int32_t>(out_buffers, 0x28) = ext_007D7190(&counter, base, total_size, sz_jmb2cr, mem_0099DFB4, report_arg);
    lift_field<int32_t>(out_buffers, 0x34) = ext_007D7190(&counter, base, total_size, sz_jmcr2b, mem_0099DFAC, report_arg);
    lift_field<int32_t>(out_buffers, 0x40) = ext_007D7190(&counter, base, total_size, sz_jmb2i, mem_0099DFA4, report_arg);
    lift_field<int32_t>(out_buffers, 0x10) = ext_007D7190(&counter, base, total_size, sz_pjmb2i, mem_0099DF9C, report_arg);
    lift_field<int32_t>(out_buffers, 0x4c) = ext_007D7190(&counter, base, total_size, sz_jmbpb, mem_0099DF94, report_arg);
    lift_field<int32_t>(out_buffers, 0x04) = ext_007D7190(&counter, base, total_size, sz_jmpbpb, mem_0099DF8C, report_arg);
    lift_field<int32_t>(out_buffers, 0x58) = ext_007D7190(&counter, base, total_size, sz_jmbpp, mem_0099DF84, report_arg);

    lift_field<int32_t>(out_buffers, 0x70) = n_rows;
    lift_field<int32_t>(out_buffers, 0x78) = blocks;
    lift_field<int32_t>(out_buffers, 0x74) = n_bodies;
    lift_field<int32_t>(out_buffers, 0x7c) = ext_007D7190(&counter, base, total_size, sz_rhs, mem_0099DF80, report_arg);
    lift_field<int32_t>(out_buffers, 0x80) = n_extra;

    lift_field<int32_t>(out_buffers, 0x20) = 0;
    lift_field<int32_t>(out_buffers, 0x2c) = 0;
    lift_field<int32_t>(out_buffers, 0x38) = 0;
    lift_field<int32_t>(out_buffers, 0x44) = 0;
    lift_field<int32_t>(out_buffers, 0x14) = 0;
    lift_field<int32_t>(out_buffers, 0x50) = 0;
    lift_field<int32_t>(out_buffers, 0x08) = 0;
    lift_field<int32_t>(out_buffers, 0x5c) = 0;

    int32_t a16_two_blocks = align16_signed(two_blocks);
    lift_field<int32_t>(out_buffers, 0x24) = a16_two_blocks;
    lift_field<int32_t>(out_buffers, 0x30) = a16_two_blocks;
    lift_field<int32_t>(out_buffers, 0x3c) = align16_signed(blocks * n_bodies);

    int32_t a16_bodies = align16_signed(n_bodies);
    lift_field<int32_t>(out_buffers, 0x48) = a16_bodies;
    lift_field<int32_t>(out_buffers, 0x18) = a16_bodies;
    lift_field<int32_t>(out_buffers, 0x54) = a16_bodies;
    lift_field<int32_t>(out_buffers, 0x0c) = a16_bodies;

    lift_field<int32_t>(out_buffers, 0x60) = align16_signed(n_extra);

    int32_t a16_rows = align16_signed(n_rows);
    lift_field<int32_t>(out_buffers, 0x84) = a16_rows;

    lift_field<int32_t>(out_buffers, 0x88) = ext_007D7190(&counter, base, total_size, sz_vel, mem_0099DF7C, report_arg);
    lift_field<int32_t>(out_buffers, 0xa0) = ext_007D7190(&counter, base, total_size, sz_lomask, mem_0099DF74, report_arg);
    lift_field<int32_t>(out_buffers, 0xac) = ext_007D7190(&counter, base, total_size, sz_himask, mem_0099DF6C, report_arg);
    lift_field<int32_t>(out_buffers, 0x94) = ext_007D7190(&counter, base, total_size, sz_invmdiag, mem_0099DF60, report_arg);

    lift_field<int32_t>(out_buffers, 0x8c) = n_rows;
    lift_field<int32_t>(out_buffers, 0xa4) = n_rows;
    lift_field<int32_t>(out_buffers, 0xb0) = n_rows;
    lift_field<int32_t>(out_buffers, 0x98) = n_rows;

    lift_field<int32_t>(out_buffers, 0x90) = a16_rows;
    lift_field<int32_t>(out_buffers, 0xa8) = a16_rows;
    lift_field<int32_t>(out_buffers, 0xb4) = a16_rows;
    lift_field<int32_t>(out_buffers, 0x9c) = a16_rows;
}
} // namespace lift_007D71D0

// [0x007D8E80]
namespace lift_007D8E80 {
// @name RigidBody_integrateAndBuildTransformsThunk
// @summary Forwards rigid body integration and transform matrix building to RigidBody_integrateAndBuildTransforms.


extern void ext_007D8970(void** bodies, void* out_matrices, uint32_t count, float dt); // RigidBody_integrateAndBuildTransforms

extern void fn_007D8E80(void** bodies, void* out_matrices, uint32_t count, float dt)
{
    ext_007D8970(bodies, out_matrices, count, dt);
}
} // namespace lift_007D8E80

// [0x007D96C0]
namespace lift_007D96C0 {
// @name initBufferLayout
// @class keaFunctions_SSE
// @summary Computes aligned element counts and allocates 64-byte-aligned buffer offsets for a layout struct.
// @field Layout +0x00 uint32_t field_0x00
// @field Layout +0x04 uint32_t field_0x04
// @field Layout +0x08 int32_t field_0x08
// @field Layout +0x0C uint32_t field_0x0C
// @field Layout +0x10 uint32_t field_0x10
// @field Layout +0x14 int32_t field_0x14
// @field Layout +0x18 uint32_t field_0x18
// @field Layout +0x1C uint32_t field_0x1C
// @field Layout +0x20 int32_t field_0x20
// @field Layout +0x24 uint32_t field_0x24
// @field Layout +0x28 uint32_t field_0x28
// @field Layout +0x2C int32_t field_0x2C
// @field Layout +0x30 uint32_t field_0x30
// @field Layout +0x34 uint32_t field_0x34
// @field Layout +0x38 int32_t field_0x38
// @field Layout +0x3C uint32_t field_0x3C
// @field Layout +0x40 uint32_t field_0x40
// @field Layout +0x44 int32_t field_0x44
// @field Layout +0x48 uint32_t field_0x48
// @field Layout +0x4C uint32_t field_0x4C
// @field Layout +0x50 int32_t field_0x50
// @field Layout +0x54 uint32_t field_0x54
// @field Layout +0x58 uint32_t field_0x58
// @field Layout +0x5C int32_t field_0x5C
// @field Layout +0x60 uint32_t field_0x60
// @field Layout +0x64 uint32_t field_0x64
// @field Layout +0x68 int32_t field_0x68
// @field Layout +0x6C uint32_t field_0x6C
// @field Layout +0x70 uint32_t field_0x70
// @field Layout +0x74 int32_t field_0x74
// @field Layout +0x78 uint32_t field_0x78
// @field Layout +0x80 int32_t field_0x80
// @field Layout +0x84 uint32_t field_0x84
// @field Layout +0x8C int32_t field_0x8C
// @field Layout +0x90 uint32_t field_0x90
// @field Layout +0x98 int32_t field_0x98
// @field Layout +0x9C uint32_t field_0x9C
// @field Layout +0xA4 int32_t field_0xA4
// @field Layout +0xA8 uint32_t field_0xA8
// @field Layout +0xB0 int32_t field_0xB0


extern uint32_t ext_007D9680(void* cursor, uint32_t n, uint32_t arg3, uint32_t arg4); // advanceBounded

static inline int32_t roundUpSigned(int32_t v, int32_t align) {
    int32_t rem = v % align;
    return rem != 0 ? (v - rem + align) : v;
}

static inline uint32_t allocAligned4(void* cursor, int32_t count, uint32_t tag, uint32_t arg4) {
    uint32_t bytes = static_cast<uint32_t>(count) * 4u;
    uint32_t rem = bytes & 0x3Fu;
    if (rem != 0) {
        bytes = bytes + 0x40u - rem;
    }
    return ext_007D9680(cursor, bytes + 0x40u, tag, arg4);
}

static inline uint32_t allocAligned32(void* cursor, int32_t count, uint32_t tag, uint32_t arg4) {
    uint32_t u = static_cast<uint32_t>(count);
    uint32_t rem = ((0u - u) << 5) & 0x3Fu;
    uint32_t bytes = rem == 0 ? (u << 5) : (((u + 2u) << 5) - rem);
    return ext_007D9680(cursor, bytes + 0x40u, tag, arg4);
}

static inline uint32_t align64(uint32_t v) {
    return (v + 0x3Fu) & ~0x3Fu;
}

void fn_007D96C0(
    void* outLayout,
    const int32_t* sizes,
    uint32_t /*arg3*/,
    uint32_t /*arg4*/,
    const int32_t* flags,
    uint32_t /*arg6*/,
    uint32_t /*arg7*/,
    uint32_t /*arg8*/,
    int32_t count,
    void* cursor,
    uint32_t arg11
) {
    int32_t sum12 = 0;
    int32_t sum4 = 0;

    for (int32_t i = 0; i < count; ++i) {
        if (flags[i] > 0) {
            int32_t v = sizes[i];
            sum12 += roundUpSigned(v, 12) / 4;
            sum4 += roundUpSigned(v, 4) / 4;
        }
    }

    int32_t origSum12 = sum12;
    int32_t origSum4 = sum4;

    int32_t alignedSum12 = roundUpSigned(sum12, 16);
    int32_t alignedSum4 = roundUpSigned(sum4, 16);
    int32_t alignedSum4x4 = roundUpSigned(4 * origSum4, 16);

    int32_t fiveSum4 = (10 * origSum4) / 2;
    lift_field<int32_t>(outLayout, 0x14) = fiveSum4;
    lift_field<int32_t>(outLayout, 0x20) = fiveSum4;
    lift_field<int32_t>(outLayout, 0x2C) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x80) = alignedSum12;
    lift_field<int32_t>(outLayout, 0x98) = alignedSum4;

    int32_t evenSum4 = roundUpSigned(origSum4, 2);
    lift_field<int32_t>(outLayout, 0xB0) = evenSum4;
    lift_field<int32_t>(outLayout, 0x8C) = roundUpSigned(origSum12, 2);
    lift_field<int32_t>(outLayout, 0xA4) = evenSum4;

    int32_t alignedCount = roundUpSigned(count, 16);

    lift_field<int32_t>(outLayout, 0x38) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x44) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x50) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x5C) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x68) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x74) = alignedSum4x4;
    lift_field<int32_t>(outLayout, 0x08) = alignedCount;

    uint32_t fiveBytes = (static_cast<uint32_t>(fiveSum4) * 3u) << 6;
    lift_field<uint32_t>(outLayout, 0x0C) = ext_007D9680(cursor, fiveBytes + 0x40u, 0x99e1dc, arg11);

    uint32_t fiveBytes2 = (static_cast<uint32_t>(lift_field<int32_t>(outLayout, 0x20)) * 3u) << 6;
    lift_field<uint32_t>(outLayout, 0x18) = ext_007D9680(cursor, fiveBytes2 + 0x40u, 0x99e1d8, arg11);

    lift_field<uint32_t>(outLayout, 0x24) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x2C), 0x99df80, arg11);
    lift_field<uint32_t>(outLayout, 0x78) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x80), 0x99e1c8, arg11);
    lift_field<uint32_t>(outLayout, 0x90) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x98), 0x99e1c0, arg11);

    lift_field<uint32_t>(outLayout, 0xA8) = allocAligned32(cursor, lift_field<int32_t>(outLayout, 0xB0), 0x99e1b4, arg11);
    lift_field<uint32_t>(outLayout, 0x84) = allocAligned32(cursor, lift_field<int32_t>(outLayout, 0x8C), 0x99e1a0, arg11);
    lift_field<uint32_t>(outLayout, 0x9C) = allocAligned32(cursor, lift_field<int32_t>(outLayout, 0xA4), 0x99e198, arg11);

    lift_field<uint32_t>(outLayout, 0x00) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x08), 0x99e17c, arg11);
    lift_field<uint32_t>(outLayout, 0x30) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x38), 0x99e174, arg11);
    lift_field<uint32_t>(outLayout, 0x3C) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x44), 0x99e170, arg11);
    lift_field<uint32_t>(outLayout, 0x48) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x50), 0x99e16c, arg11);
    lift_field<uint32_t>(outLayout, 0x54) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x5C), 0x98ce1c, arg11);
    lift_field<uint32_t>(outLayout, 0x60) = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x68), 0x98ce44, arg11);
    uint32_t last = allocAligned4(cursor, lift_field<int32_t>(outLayout, 0x74), 0x99e160, arg11);

    lift_field<uint32_t>(outLayout, 0x0C) = align64(lift_field<uint32_t>(outLayout, 0x0C));
    lift_field<uint32_t>(outLayout, 0x18) = align64(lift_field<uint32_t>(outLayout, 0x18));
    lift_field<uint32_t>(outLayout, 0x24) = align64(lift_field<uint32_t>(outLayout, 0x24));
    lift_field<uint32_t>(outLayout, 0x78) = align64(lift_field<uint32_t>(outLayout, 0x78));
    lift_field<uint32_t>(outLayout, 0x90) = align64(lift_field<uint32_t>(outLayout, 0x90));
    lift_field<uint32_t>(outLayout, 0xA8) = align64(lift_field<uint32_t>(outLayout, 0xA8));
    lift_field<uint32_t>(outLayout, 0x84) = align64(lift_field<uint32_t>(outLayout, 0x84));
    lift_field<uint32_t>(outLayout, 0x9C) = align64(lift_field<uint32_t>(outLayout, 0x9C));
    lift_field<uint32_t>(outLayout, 0x00) = align64(lift_field<uint32_t>(outLayout, 0x00));
    lift_field<uint32_t>(outLayout, 0x30) = align64(lift_field<uint32_t>(outLayout, 0x30));
    lift_field<uint32_t>(outLayout, 0x3C) = align64(lift_field<uint32_t>(outLayout, 0x3C));
    lift_field<uint32_t>(outLayout, 0x48) = align64(lift_field<uint32_t>(outLayout, 0x48));
    lift_field<uint32_t>(outLayout, 0x54) = align64(lift_field<uint32_t>(outLayout, 0x54));
    lift_field<uint32_t>(outLayout, 0x60) = align64(lift_field<uint32_t>(outLayout, 0x60));
    lift_field<uint32_t>(outLayout, 0x6C) = align64(last);

    lift_field<uint32_t>(outLayout, 0x10) = 0;
    lift_field<uint32_t>(outLayout, 0x1C) = 0;
    lift_field<uint32_t>(outLayout, 0x04) = 0;
    lift_field<uint32_t>(outLayout, 0x28) = 0;
    lift_field<uint32_t>(outLayout, 0x34) = 0;
    lift_field<uint32_t>(outLayout, 0x40) = 0;
    lift_field<uint32_t>(outLayout, 0x4C) = 0;
    lift_field<uint32_t>(outLayout, 0x58) = 0;
    lift_field<uint32_t>(outLayout, 0x64) = 0;
    lift_field<uint32_t>(outLayout, 0x70) = 0;
}
} // namespace lift_007D96C0

// [0x007DA2D0]
namespace lift_007DA2D0 {
// @name computeRigidBodyInvInertiaAndVel
// @summary Computes world-space inverse inertia tensors, gyroscopic torque, and target velocities for an array of rigid bodies.
// @field RigidBody +0x08 float invMass
// @field RigidBody +0x0c uint8_t flags
// @field RigidBody +0x10 float[3] linearForce
// @field RigidBody +0x20 float[3] angularTorque
// @field RigidBody +0x50 float[12] invInertiaLocal
// @field RigidBody +0x80 float[12] inertiaLocal
// @field RigidBody +0xb0 float[3] linearVel
// @field RigidBody +0xc0 float[3] angularVel


void __cdecl sub_007DA2D0(void* arg0, void* arg1, void* arg2, void* arg3, int32_t count, float dt) {
    uint8_t* inv_inertia_base = *reinterpret_cast<uint8_t**>(arg0);
    if (count != 0) {
        uint8_t* inv_inertia = inv_inertia_base;
        uint8_t* rot_ptr = reinterpret_cast<uint8_t*>(arg3) + 0x20;
        uint8_t** obj_ptr = reinterpret_cast<uint8_t**>(arg2);
        int32_t rem = count;

        do {
            uint8_t* obj = *obj_ptr;
            if ((obj[0xc] & 0x4) != 0) {
                float m00 = *reinterpret_cast<float*>(obj + 0x50);
                float m01 = *reinterpret_cast<float*>(obj + 0x54);
                float m02 = *reinterpret_cast<float*>(obj + 0x58);
                float m10 = *reinterpret_cast<float*>(obj + 0x60);
                float m11 = *reinterpret_cast<float*>(obj + 0x64);
                float m12 = *reinterpret_cast<float*>(obj + 0x68);
                float m20 = *reinterpret_cast<float*>(obj + 0x70);
                float m21 = *reinterpret_cast<float*>(obj + 0x74);
                float m22 = *reinterpret_cast<float*>(obj + 0x78);

                float t[3][3];
                for (int i = 0; i < 3; ++i) {
                    float r0 = *reinterpret_cast<float*>(rot_ptr - 0x20 + i * 4);
                    float r1 = *reinterpret_cast<float*>(rot_ptr - 0x10 + i * 4);
                    float r2 = *reinterpret_cast<float*>(rot_ptr + i * 4);
                    t[i][0] = r0 * m00 + r1 * m10 + r2 * m20;
                    t[i][1] = r0 * m01 + r1 * m11 + r2 * m21;
                    t[i][2] = r0 * m02 + r1 * m12 + r2 * m22;
                }

                float r00 = *reinterpret_cast<float*>(rot_ptr - 0x20);
                float r01 = *reinterpret_cast<float*>(rot_ptr - 0x1c);
                float r02 = *reinterpret_cast<float*>(rot_ptr - 0x18);
                float r10 = *reinterpret_cast<float*>(rot_ptr - 0x10);
                float r11 = *reinterpret_cast<float*>(rot_ptr - 0x0c);
                float r12 = *reinterpret_cast<float*>(rot_ptr - 0x08);
                float r20 = *reinterpret_cast<float*>(rot_ptr + 0x00);
                float r21 = *reinterpret_cast<float*>(rot_ptr + 0x04);
                float r22 = *reinterpret_cast<float*>(rot_ptr + 0x08);

                float s[3][3];
                for (int i = 0; i < 3; ++i) {
                    s[i][0] = t[i][0] * r00 + t[i][1] * r10 + t[i][2] * r20;
                    s[i][1] = t[i][0] * r01 + t[i][1] * r11 + t[i][2] * r21;
                    s[i][2] = t[i][0] * r02 + t[i][1] * r12 + t[i][2] * r22;
                }

                for (int i = 0; i < 3; ++i) {
                    *reinterpret_cast<float*>(inv_inertia + 0x00 + i * 4) = s[0][i];
                    *reinterpret_cast<float*>(inv_inertia + 0x10 + i * 4) = s[1][i];
                    *reinterpret_cast<float*>(inv_inertia + 0x20 + i * 4) = s[2][i];
                }
            } else {
                float max_i = *reinterpret_cast<float*>(obj + 0x80);
                float i11 = *reinterpret_cast<float*>(obj + 0x94);
                if (max_i < i11) max_i = i11;
                float i22 = *reinterpret_cast<float*>(obj + 0xa8);
                if (max_i < i22) max_i = i22;
                float inv_i = 1.0f / max_i;

                *reinterpret_cast<float*>(inv_inertia + 0x00) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x04) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x08) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x10) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x14) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x18) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x20) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x24) = inv_i;
                *reinterpret_cast<float*>(inv_inertia + 0x28) = inv_i;
            }

            *reinterpret_cast<float*>(inv_inertia + 0x0c) = *reinterpret_cast<float*>(obj + 0x8);
            *reinterpret_cast<float*>(inv_inertia + 0x1c) = 0.0f;
            *reinterpret_cast<float*>(inv_inertia + 0x2c) = 0.0f;

            if ((obj[0xc] & 0x8) != 0) {
                float wx = *reinterpret_cast<float*>(obj + 0xc0);
                float wy = *reinterpret_cast<float*>(obj + 0xc4);
                float wz = *reinterpret_cast<float*>(obj + 0xc8);

                float r00 = *reinterpret_cast<float*>(rot_ptr - 0x20);
                float r01 = *reinterpret_cast<float*>(rot_ptr - 0x1c);
                float r02 = *reinterpret_cast<float*>(rot_ptr - 0x18);
                float r10 = *reinterpret_cast<float*>(rot_ptr - 0x10);
                float r11 = *reinterpret_cast<float*>(rot_ptr - 0x0c);
                float r12 = *reinterpret_cast<float*>(rot_ptr - 0x08);
                float r20 = *reinterpret_cast<float*>(rot_ptr + 0x00);
                float r21 = *reinterpret_cast<float*>(rot_ptr + 0x04);
                float r22 = *reinterpret_cast<float*>(rot_ptr + 0x08);

                float v1x = wx * r00 + wy * r01 + wz * r02;
                float v1y = wx * r10 + wy * r11 + wz * r12;
                float v1z = wx * r20 + wy * r21 + wz * r22;

                float v2x = v1x * *reinterpret_cast<float*>(obj + 0x80) +
                            v1y * *reinterpret_cast<float*>(obj + 0x90) +
                            v1z * *reinterpret_cast<float*>(obj + 0xa0);
                float v2y = v1x * *reinterpret_cast<float*>(obj + 0x84) +
                            v1y * *reinterpret_cast<float*>(obj + 0x94) +
                            v1z * *reinterpret_cast<float*>(obj + 0xa4);
                float v2z = v1x * *reinterpret_cast<float*>(obj + 0x88) +
                            v1y * *reinterpret_cast<float*>(obj + 0x98) +
                            v1z * *reinterpret_cast<float*>(obj + 0xa8);

                float v3x = v2x * r00 + v2y * r10 + v2z * r20;
                float v3y = v2x * r01 + v2y * r11 + v2z * r21;
                float v3z = v2x * r02 + v2y * r12 + v2z * r22;

                float cx = wy * v3z - wz * v3y;
                float cy = wz * v3x - wx * v3z;
                float cz = wx * v3y - wy * v3x;

                *reinterpret_cast<float*>(obj + 0x20) += cx;
                *reinterpret_cast<float*>(obj + 0x24) += cy;
                *reinterpret_cast<float*>(obj + 0x28) += cz;
            }

            obj_ptr += 1;
            rot_ptr += 0x40;
            inv_inertia += 0x30;
            rem -= 1;
        } while (rem != 0);
    }

    float inv_dt = 1.0f / dt;
    uint8_t* vel_out = *reinterpret_cast<uint8_t**>(arg1);
    uint8_t* inv_inertia = *reinterpret_cast<uint8_t**>(arg0);
    uint8_t** obj_arr = reinterpret_cast<uint8_t**>(arg2);

    for (int32_t i = 0; i < count; ++i) {
        uint8_t* obj = obj_arr[i];
        float inv_mass = *reinterpret_cast<float*>(inv_inertia + 0x0c);

        for (int c = 0; c < 3; ++c) {
            *reinterpret_cast<float*>(vel_out + c * 4) =
                *reinterpret_cast<float*>(obj + 0x10 + c * 4) * inv_mass +
                *reinterpret_cast<float*>(obj + 0xb0 + c * 4) * inv_dt;
        }
        *reinterpret_cast<float*>(vel_out + 0x0c) = inv_dt;

        for (int c = 0; c < 3; ++c) {
            *reinterpret_cast<float*>(vel_out + 0x10 + c * 4) =
                *reinterpret_cast<float*>(obj + 0xc0 + c * 4) * inv_dt;
        }

        float tx = *reinterpret_cast<float*>(obj + 0x20);
        float ty = *reinterpret_cast<float*>(obj + 0x24);
        float tz = *reinterpret_cast<float*>(obj + 0x28);

        for (int c = 0; c < 3; ++c) {
            *reinterpret_cast<float*>(vel_out + 0x10 + c * 4) +=
                *reinterpret_cast<float*>(inv_inertia + 0x00 + c * 4) * tx;
        }
        for (int c = 0; c < 3; ++c) {
            *reinterpret_cast<float*>(vel_out + 0x10 + c * 4) +=
                *reinterpret_cast<float*>(inv_inertia + 0x10 + c * 4) * ty;
        }
        for (int c = 0; c < 3; ++c) {
            *reinterpret_cast<float*>(vel_out + 0x10 + c * 4) +=
                *reinterpret_cast<float*>(inv_inertia + 0x20 + c * 4) * tz;
        }
        *reinterpret_cast<float*>(vel_out + 0x1c) = inv_dt;

        vel_out += 0x20;
        inv_inertia += 0x30;
    }

    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(arg1) + 0x4) = count;
    *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0x4) = count;
}
} // namespace lift_007DA2D0

// [0x007D9C60]
namespace lift_007D9C60 {
namespace {

inline int32_t align_signed(int32_t x, int32_t m) {
    int32_t r = x % m;
    return r == 0 ? x : (x - r + m);
}

inline uint32_t align_u(uint32_t x, uint32_t m) {
    uint32_t r = x & (m - 1);
    return (r == 0 ? x : (x - r + m)) + m;
}

} // namespace

// @name calcSolverWorkspaceSize
// @summary Computes aligned total workspace buffer size in bytes from solver dimensions.

extern uint32_t sub_007D9C60(int32_t a0, int32_t /*a1*/, int32_t a2, int32_t a3, int32_t a4) {
    int32_t v_c = align_signed(a0, 4);
    int32_t v_4 = align_signed(align_signed(a0, 12), 16);

    int32_t s_a3_16 = align_signed(a3, 16);
    int32_t s_a4_16 = align_signed(a4, 16);
    int32_t s_a4_x4 = align_signed(a4 * 4, 16);
    int32_t s_a3_2 = align_signed(a3, 2);
    int32_t s_a4_2 = align_signed(a4, 2);
    int32_t s_a2_16 = align_signed(a2, 16);

    int32_t a4_x5 = static_cast<int32_t>(static_cast<uint32_t>(a4) * 10u) / 2;
    uint32_t slot_84 = (static_cast<uint32_t>(a4_x5 * 3) << 6) + 0x40u;

    uint32_t slot_7c = align_u(static_cast<uint32_t>(s_a4_x4) * 4u, 64u);
    uint32_t slot_74 = align_u(static_cast<uint32_t>(s_a3_16) * 4u, 64u);
    uint32_t slot_6c = align_u(static_cast<uint32_t>(s_a4_16) * 4u, 64u);
    uint32_t slot_64 = align_u(static_cast<uint32_t>(s_a4_2) << 5, 64u);
    uint32_t slot_5c = align_u(static_cast<uint32_t>(s_a3_2) << 5, 64u);
    uint32_t slot_4c = align_u(static_cast<uint32_t>(s_a2_16) * 4u, 64u);
    uint32_t val_x16 = align_u(static_cast<uint32_t>(s_a4_x4) << 4, 64u);

    uint32_t val_vc_16 = align_u(static_cast<uint32_t>(v_c) * 4u, 16u);
    uint32_t vc_x4_p10 = static_cast<uint32_t>(v_c) * 4u + 0x10u;

    int32_t sq_vc = static_cast<int32_t>(static_cast<uint32_t>(v_c) * static_cast<uint32_t>(v_c));
    uint32_t sq_vc_x4_p10 = static_cast<uint32_t>(sq_vc) * 4u + 0x10u;

    uint32_t t_ebp_x4 = static_cast<uint32_t>(align_signed(sq_vc / 16, 16)) * 4u;
    uint32_t t_qvc_x4 = static_cast<uint32_t>(align_signed(v_c / 4, 16)) * 4u;

    uint32_t val_v4 = align_u(static_cast<uint32_t>(v_4) * 4u, 64u);
    uint32_t sq_v4 = static_cast<uint32_t>(v_4) * static_cast<uint32_t>(v_4);
    uint32_t slot_04 = align_u(sq_v4 * 4u, 64u);

    uint32_t total = 0;
    total += 4u * t_qvc_x4;
    total += 4u * t_ebp_x4;
    total += 4u * sq_vc_x4_p10;
    total += 2u * val_vc_16;
    total += 8u * val_v4;
    total += slot_04;
    total += vc_x4_p10;
    total += 6u * val_x16;
    total += slot_4c;
    total += 2u * slot_64;
    total += slot_5c;
    total += slot_6c;
    total += slot_74;
    total += slot_7c;
    total += 2u * slot_84;

    return total;
}
} // namespace lift_007D9C60

// [0x007DA220]
namespace lift_007DA220 {
// @name calcBatchSolverWorkspaceSize
// @summary Computes total aligned workspace size in bytes for a batch of solver blocks.


extern int32_t ext_007D9C60(int32_t a, int32_t b, int32_t c, int32_t d, int32_t e); // calcSolverWorkspaceSize

static inline int32_t align_signed(int32_t x, int32_t m) {
    int32_t rem = x % m;
    return (rem == 0) ? x : (x - rem + m);
}

int32_t sub_007DA220(const int32_t* arr, int32_t count, int32_t /*unused*/, int32_t a3, int32_t a4, int32_t multiplier) {
    int32_t sum1 = 0;
    int32_t sum2 = 0;
    for (int32_t i = 0; i < count; ++i) {
        int32_t val = arr[i];
        sum1 += align_signed(val, 12) / 4;
        sum2 += align_signed(val, 4) / 4;
    }
    return ext_007D9C60(a3, a4, count, sum1, sum2) * multiplier;
}
} // namespace lift_007DA220

// [0x007DF670]
namespace lift_007DF670 {
extern float ext_007E46B0(void* vec); // Vec3::normalize
extern int32_t ext_007F7000(void* normal, const void* inPoints, int32_t numPoints, void* outPoints, int32_t maxOutPoints, int32_t arg5, float arg6); // buildConvexHull2DGroupedByNormal
extern double mem_00993830; // -1

// @name buildContactHull
// @class ContactGroupProcessor
// @summary Processes contact groups, flips normals/indices if needed, accumulates group normals, and builds a 2D convex hull.
void fn_007DF670(void* ebx_self, void* arg0, void* arg1) {
    uint8_t* self = reinterpret_cast<uint8_t*>(ebx_self);
    uint8_t* a0 = reinterpret_cast<uint8_t*>(arg0);
    uint8_t* a1 = reinterpret_cast<uint8_t*>(arg1);

    *reinterpret_cast<int32_t*>(self + 0x1c) = 0;
    *reinterpret_cast<int32_t*>(self + 0x0c) = 0;

    uint8_t* ctx = *reinterpret_cast<uint8_t**>(self + 0x00);
    uint8_t* p = *reinterpret_cast<uint8_t**>(ctx + 0x0c);
    *reinterpret_cast<uint32_t*>(self + 0x08) = *reinterpret_cast<uint32_t*>(p + 0x00);

    *reinterpret_cast<float*>(self + 0x10) = 0.0f;
    *reinterpret_cast<float*>(self + 0x14) = 0.0f;
    *reinterpret_cast<float*>(self + 0x18) = 0.0f;

    int32_t count = *reinterpret_cast<int32_t*>(a1 + 0x08);
    uint8_t* items = *reinterpret_cast<uint8_t**>(a1 + 0x04);

    const void* inPoints = nullptr;
    int32_t numPoints = 0;
    if (count == 1) {
        inPoints = *reinterpret_cast<const void**>(items + 0x44);
        numPoints = *reinterpret_cast<int32_t*>(items + 0x40);
    } else {
        int32_t idx = *reinterpret_cast<int32_t*>(items + 0x50);
        uint8_t* base = *reinterpret_cast<uint8_t**>(a0 + 0x38);
        uint8_t* entry = base + idx * 12;
        inPoints = *reinterpret_cast<const void**>(entry + 0x00);
        numPoints = *reinterpret_cast<int32_t*>(entry + 0x04);
    }

    uint8_t* item = items;
    uint8_t* end = items + count * 0x60;
    if (item < end) {
        double neg_one = mem_00993830;
        uint8_t* group = item + 0x38;
        do {
            if (*reinterpret_cast<int32_t*>(group + 0x04) != 0) {
                *reinterpret_cast<int32_t*>(self + 0x1c) = 1;
                int32_t n = *reinterpret_cast<int32_t*>(group + 0x08);
                if (n > 0) {
                    uint8_t* pts = *reinterpret_cast<uint8_t**>(group + 0x0c);
                    uint8_t flags = *reinterpret_cast<uint8_t*>(group + 0x1c);
                    for (int32_t i = 0; i < n; ++i) {
                        uint8_t* pt = pts + i * 0x28;
                        if (flags & 0x02) {
                            *reinterpret_cast<uint32_t*>(pt + 0x20) = *reinterpret_cast<uint32_t*>(group + 0x10);
                        }
                        if (flags & 0x04) {
                            *reinterpret_cast<uint32_t*>(pt + 0x24) = *reinterpret_cast<uint32_t*>(group + 0x14);
                        }
                        if (flags & 0x01) {
                            uint32_t tmp0 = *reinterpret_cast<uint32_t*>(pt + 0x20);
                            uint32_t tmp1 = *reinterpret_cast<uint32_t*>(pt + 0x24);
                            *reinterpret_cast<uint32_t*>(pt + 0x24) = tmp0;
                            *reinterpret_cast<uint32_t*>(pt + 0x20) = tmp1;

                            uint16_t v = *reinterpret_cast<uint16_t*>(pt + 0x1c);
                            *reinterpret_cast<uint16_t*>(pt + 0x1c) = static_cast<uint16_t>((v << 8) | (v >> 8));

                            *reinterpret_cast<float*>(pt + 0x0c) = static_cast<float>(*reinterpret_cast<float*>(pt + 0x0c) * neg_one);
                            *reinterpret_cast<float*>(pt + 0x10) = static_cast<float>(*reinterpret_cast<float*>(pt + 0x10) * neg_one);
                            *reinterpret_cast<float*>(pt + 0x14) = static_cast<float>(*reinterpret_cast<float*>(pt + 0x14) * neg_one);
                        }
                    }
                }
                *reinterpret_cast<float*>(self + 0x10) += *reinterpret_cast<float*>(group - 0x08);
                *reinterpret_cast<float*>(self + 0x14) += *reinterpret_cast<float*>(group - 0x04);
                *reinterpret_cast<float*>(self + 0x18) += *reinterpret_cast<float*>(group + 0x00);
            }
            item += 0x60;
            group += 0x60;
            int32_t cur_count = *reinterpret_cast<int32_t*>(a1 + 0x08);
            end = *reinterpret_cast<uint8_t**>(a1 + 0x04) + cur_count * 0x60;
        } while (item < end);
    }

    if (numPoints > 0) {
        void* normal = self + 0x10;
        ext_007E46B0(normal);
        uint8_t* ctx2 = *reinterpret_cast<uint8_t**>(self + 0x00);
        uint8_t* p2 = *reinterpret_cast<uint8_t**>(ctx2 + 0x0c);
        uint8_t* a0_sub = *reinterpret_cast<uint8_t**>(a0 + 0x08);
        float arg6 = *reinterpret_cast<float*>(a0_sub + 0xa0);
        int32_t arg5 = *reinterpret_cast<int32_t*>(p2 + 0x04);
        int32_t maxOut = *reinterpret_cast<int32_t*>(p2 + 0x00);
        void* outPoints = *reinterpret_cast<void**>(self + 0x04);
        *reinterpret_cast<int32_t*>(self + 0x0c) = ext_007F7000(normal, inPoints, numPoints, outPoints, maxOut, arg5, arg6);
    }
}
} // namespace lift_007DF670

// [0x007D3490]
namespace lift_007D3490 {
// @name Joint::countConstraints
// @class Joint
// @summary Counts active constraint rows for a joint based on body transforms, flags, and angular/linear limits.
// @field Joint +0x94 void* bodyA
// @field Joint +0x98 void* bodyB
// @field Joint +0xb8 int32_t field_0xb8
// @field Joint +0xbc float[16] localFrameA
// @field Joint +0xfc float[16] localFrameB
// @field Joint +0x1a0 uint32_t flags_0x1a0
// @field Joint +0x1a4 uint32_t flags_0x1a4
// @field Joint +0x1a8 float limitMaxDist
// @field Joint +0x1ac float field_0x1ac
// @field Joint +0x1b0 float field_0x1b0
// @field Joint +0x1b4 float field_0x1b4
// @field Joint +0x1b8 uint32_t flags_0x1b8
// @field Joint +0x1bc float limitMinDist
// @field Joint +0x1c8 float field_0x1c8
// @field Joint +0x1d4 float field_0x1d4
// @field Joint +0x1d8 float field_0x1d8
// @field Joint +0x1e4 uint8_t flags_0x1e4
// @field Joint +0x1f4 uint32_t flags_0x1f4

void ext_007D5170(float* out, const float* mat);
void ext_007CD880(const float* a, const float* b, float* out);
void ext_007FC2D0(float* dst, const float* src);
void ext_007CFEC0(const float* m, const float* v, float* linear, float* point);
void ext_007FC440(const float* m, const float* v, float* out);
void ext_007FC4E0(const float* src, float* dst);
void ext_007CD780(float* dst, const float* src);
float ext_007E46B0(float* vec);
float ext_006A7250(float x);

extern uint32_t mem_0094CE80;
extern float mem_0093F8F0; // 0.01f

int __cdecl fn_007D3490(void* arg0) {
    uint8_t* base = reinterpret_cast<uint8_t*>(arg0);
    uint8_t* bodyA = *reinterpret_cast<uint8_t**>(base + 0x94);
    uint8_t* bodyB = *reinterpret_cast<uint8_t**>(base + 0x98);

    const float* bodyAMat = reinterpret_cast<const float*>(bodyA + 0x110);
    const float* bodyBMat = reinterpret_cast<const float*>(bodyB + 0x110);
    const float* bodyAQuat = reinterpret_cast<const float*>(bodyA + 0xd0);
    const float* bodyBQuat = reinterpret_cast<const float*>(bodyB + 0xd0);

    float qA[4];
    float qWorldA[4];
    float matA[16];
    float vLinearA[3];
    float vPointA[3];

    ext_007D5170(qA, reinterpret_cast<const float*>(base + 0xbc));
    ext_007CD880(qA, bodyAQuat, qWorldA);
    ext_007FC2D0(matA, qWorldA);
    ext_007CFEC0(bodyAMat, reinterpret_cast<const float*>(base + 0xec), vLinearA, vPointA);

    float qB[4];
    float qWorldB[4];
    float matB[16];
    float vPointB[3];

    if (*reinterpret_cast<int32_t*>(base + 0xb8) != -1 && bodyB != nullptr) {
        ext_007D5170(qB, reinterpret_cast<const float*>(base + 0xfc));
        ext_007CD880(qB, bodyBQuat, qWorldB);
        ext_007FC2D0(matB, qWorldB);
        ext_007FC440(bodyBMat, reinterpret_cast<const float*>(base + 0x12c), vPointB);
    } else {
        ext_007FC4E0(reinterpret_cast<const float*>(base + 0xfc), matB);
        ext_007D5170(qWorldB, matB);
        vPointB[0] = matB[12];
        vPointB[1] = matB[13];
        vPointB[2] = matB[14];
    }

    float prod[4][4];
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            prod[i][j] = qWorldA[i] * qWorldB[j];
        }
    }

    float qRel[4];
    qRel[0] = prod[1][1] + prod[0][0] + prod[2][2] + prod[3][3];
    qRel[1] = prod[0][1] - prod[1][0] + prod[3][2] - prod[2][3];
    qRel[2] = prod[0][2] - prod[2][0] + prod[1][3] - prod[3][1];
    qRel[3] = prod[2][1] - prod[3][0] - prod[1][2] + prod[0][3];

    float mRel[9];
    ext_007CD780(mRel, qRel);

    float delta[3];
    delta[0] = vPointA[0] - vPointB[0];
    delta[1] = vPointA[1] - vPointB[1];
    delta[2] = vPointA[2] - vPointB[2];

    uint32_t flags = *reinterpret_cast<uint32_t*>(base + 0x1a0);
    uint32_t f100 = flags & 0x100;
    uint32_t f200 = flags & 0x200;
    uint32_t f400 = flags & 0x400;
    uint32_t f1 = flags & 0x1;

    int count = (f100 != 0) ? 1 : 0;
    if (f200 != 0) count += 1;
    if (f400 != 0) count += 1;
    if (f1 != 0) count += 1;

    uint32_t f6 = flags & 0x6;
    if (f6 == 2 || f6 == 4) {
        count += 1;
    } else if (f6 == 6) {
        count += 2;
    }

    float vNorm[3] = { delta[0], delta[1], delta[2] };
    float len = ext_007E46B0(vNorm);

    uint32_t flagsA4 = *reinterpret_cast<uint32_t*>(base + 0x1a4);
    bool handledDist = false;
    if ((flagsA4 & 0x700) != 0) {
        if ((len - *reinterpret_cast<float*>(base + 0x1a8)) > 0.0f) {
            count += 1;
            handledDist = true;
        }
    }
    if (!handledDist && (*reinterpret_cast<uint32_t*>(base + 0x1b8) & 0x700) != 0) {
        if ((len - *reinterpret_cast<float*>(base + 0x1bc)) <= 0.0f) {
            count += 1;
        }
    }

    float eps = *reinterpret_cast<const float*>(&mem_0094CE80);
    if (std::fabs(qRel[0] * qRel[0]) <= eps && std::fabs(qRel[1] * qRel[1]) <= eps) {
        return (count == 0) ? 1 : count;
    }

    uint8_t f1e4 = *reinterpret_cast<uint8_t*>(base + 0x1e4);
    if (f100 == 0 && (f1e4 & 3) != 0) count += 1;
    if (f200 == 0 && (f1e4 & 3) != 0) count += 1;
    if (f400 == 0 && (f1e4 & 3) != 0) count += 1;

    uint32_t flags1f4 = *reinterpret_cast<uint32_t*>(base + 0x1f4);
    if ((flags1f4 & 3) != 0) {
        if ((flags & 0x7) == 0 && (flags1f4 & 8) != 0) {
            count += 3;
        } else {
            if (f1 == 0) count += 1;
            uint32_t invFlags = ~flags;
            if (invFlags != 0) {
                float val = 2.0f * (mRel[0] + 1.0f);
                if ((invFlags & 2) != 0 && val <= mem_0093F8F0) {
                    count += 1;
                }
                if ((invFlags & 4) != 0 && val <= mem_0093F8F0) {
                    count += 1;
                }
            }
        }
    }

    float c1ac = *reinterpret_cast<float*>(base + 0x1ac);
    float c1c8 = *reinterpret_cast<float*>(base + 0x1c8);
    float m3 = mRel[3];
    float m6 = mRel[6];
    float diff1 = 1.0f - c1c8;

    bool skipSecondCheck = false;
    if ((flagsA4 & 1) != 0) {
        float t = (1.0f - c1ac * c1ac) - (m3 * m3 + m6 * m6);
        if (t <= 0.0f) {
            count += 1;
            skipSecondCheck = true;
        }
    }
    if (!skipSecondCheck && (*reinterpret_cast<uint32_t*>(base + 0x1b8) & 1) != 0) {
        float lhs = (m3 * m3 + m6 * m6) - (diff1 * diff1);
        if (lhs <= 0.0f) {
            count += 1;
        }
    }

    float r = ext_006A7250(m3 * m3 + m6 * m6);
    float denom = 2.0f * (r + 1.0f);
    float d4 = *reinterpret_cast<float*>(base + 0x1d4);
    float d8 = *reinterpret_cast<float*>(base + 0x1d8);
    float t1 = ((d4 + r) * m3) / (r + 1.0f);
    float t2 = ((d8 + r) * m6) / (r + 1.0f);
    float dot1 = t1 * m3 + t2 * m6;

    if ((flagsA4 & 6) != 0) {
        float b0 = *reinterpret_cast<float*>(base + 0x1b0);
        float b4 = *reinterpret_cast<float*>(base + 0x1b4);
        float s1 = ((b0 + r) * m3) / (r + 1.0f);
        float s2 = ((b4 + r) * m6) / (r + 1.0f);
        float dot2 = s1 * m3 + s2 * m6;
        if (dot2 > denom * denom) {
            count += 1;
            return (count == 0) ? 1 : count;
        }
    }

    if ((*reinterpret_cast<uint32_t*>(base + 0x1b8) & 6) != 0) {
        if (dot1 <= denom * denom) {
            count += 1;
        }
    }

    return (count == 0) ? 1 : count;
}
} // namespace lift_007D3490

// [0x007DF800]
namespace lift_007DF800 {
// @name ContactGroupProcessor::processContacts
// @class ContactGroupProcessor
// @summary Processes contact pairs and contact groups, building 2D convex hulls or copying contact points into output buffers.
// @field ContactGroupProcessor +0x08 void* context
// @field ContactGroupProcessor +0x2c uint8_t* entries
// @field ContactGroupProcessor +0x34 int32_t entryCount
// @field ContactGroupProcessor +0x48 int32_t pairIndex
// @field ContactGroupProcessor +0x4c int32_t groupIndex

extern void* ext_007C89F0(void* self, int32_t a, int32_t b); // GetElement24Ptr
extern int32_t ext_007F7000(void* unused, const void* inPoints, int32_t numPoints, void* outPoints, int32_t maxOutPoints, int32_t arg5, float arg6); // buildConvexHull2DGroupedByNormal
extern void ext_006A6EF8(void* dst, const void* src, size_t size); // thunk_MSVCR80_memcpy
extern void __fastcall ext_007DEC00(int32_t ecx_unused, void* self); // negateAndSwapRecords
extern void ext_007DF670(void* ebx_self, void* arg0, void* arg1); // buildContactHull
extern void ext_007D58E0(int32_t arg0, void* arg1, void* arg2); // logFormattedLevel1

int32_t fn_007DF800(
    void* arg0,
    void* arg1,
    int32_t* arg2,
    int32_t arg3,
    void* arg4,
    int32_t* arg5,
    int32_t arg6)
{
    uint8_t* self = reinterpret_cast<uint8_t*>(arg0);

    while (lift_field<int32_t>(self, 0x48) < lift_field<int32_t>(self, 0x34)) {
        int32_t idx = lift_field<int32_t>(self, 0x48);
        uint8_t* entry = lift_field<uint8_t*>(self, 0x2c) + idx * 20;

        if (lift_field<int32_t>(entry, 0x10) == 2) {
            uint8_t* obj0 = lift_field<uint8_t*>(entry, 0x00);
            int32_t* limits = lift_field<int32_t*>(obj0, 0x0c);
            uint8_t* obj1 = lift_field<uint8_t*>(entry, 0x04);

            int32_t outIdx = *arg2;
            if (outIdx >= arg3 || limits[0] + *arg5 >= arg6) {
                uint8_t* ctx = lift_field<uint8_t*>(self, 0x08);
                ext_007D58E0(0, lift_field<void*>(ctx, 0xb0), reinterpret_cast<void*>(0x99ec1c));
                return 0;
            }

            *arg2 = outIdx + 1;
            uint8_t* outRec = reinterpret_cast<uint8_t*>(arg1) + outIdx * 32;
            lift_field<void*>(outRec, 0x00) = lift_field<void*>(entry, 0x00);
            lift_field<int32_t>(outRec, 0x1c) = 0;
            lift_field<int32_t>(outRec, 0x0c) = 0;
            lift_field<void*>(outRec, 0x04) = reinterpret_cast<uint8_t*>(arg4) + (*arg5) * 40;
            lift_field<int32_t>(outRec, 0x08) = limits[0];

            if (lift_field<int32_t>(obj1, 0x3c) != 0) {
                lift_field<int32_t>(outRec, 0x1c) = 1;
                lift_field<float>(outRec, 0x10) = lift_field<float>(obj1, 0x30);
                lift_field<float>(outRec, 0x14) = lift_field<float>(obj1, 0x34);
                lift_field<float>(outRec, 0x18) = lift_field<float>(obj1, 0x38);

                uint16_t a = lift_field<uint16_t>(obj1, 0x14);
                uint16_t b = lift_field<uint16_t>(obj1, 0x2c);
                uint8_t* elem = reinterpret_cast<uint8_t*>(
                    ext_007C89F0(lift_field<void*>(self, 0x08), a, b));

                if (lift_field<int32_t>(elem, 0x10) != 0) {
                    uint8_t* ctx = lift_field<uint8_t*>(self, 0x08);
                    float tol = lift_field<float>(ctx, 0xa0);
                    lift_field<int32_t>(outRec, 0x0c) = ext_007F7000(
                        outRec + 0x10,
                        lift_field<const void*>(obj1, 0x44),
                        lift_field<int32_t>(obj1, 0x40),
                        lift_field<void*>(outRec, 0x04),
                        limits[0],
                        limits[1],
                        tol);
                } else {
                    int32_t count = lift_field<int32_t>(obj1, 0x40);
                    lift_field<int32_t>(outRec, 0x0c) = count;
                    ext_006A6EF8(
                        lift_field<void*>(outRec, 0x04),
                        lift_field<const void*>(obj1, 0x44),
                        static_cast<size_t>(count) * 40);
                }

                if (lift_field<uint8_t>(obj1, 0x54) & 1) {
                    ext_007DEC00(0, outRec);
                }

                *arg5 += lift_field<int32_t>(outRec, 0x0c);
            }

            lift_field<int32_t>(entry, 0x10) = 3;
        }

        lift_field<int32_t>(self, 0x48) += 1;
    }

    while (lift_field<int32_t>(self, 0x4c) < lift_field<int32_t>(self, 0x34)) {
        int32_t idx = lift_field<int32_t>(self, 0x4c);
        uint8_t* entry = lift_field<uint8_t*>(self, 0x2c) + idx * 20;

        if (lift_field<int32_t>(entry, 0x10) == 0x12) {
            int32_t outIdx = *arg2;
            if (outIdx == arg3) {
                uint8_t* ctx = lift_field<uint8_t*>(self, 0x08);
                ext_007D58E0(0, lift_field<void*>(ctx, 0xb0), reinterpret_cast<void*>(0x99ec1c));
                return 0;
            }

            uint8_t* obj0 = lift_field<uint8_t*>(entry, 0x00);
            int32_t* limits = lift_field<int32_t*>(obj0, 0x0c);
            if (limits[0] + *arg5 >= arg6) {
                uint8_t* ctx = lift_field<uint8_t*>(self, 0x08);
                ext_007D58E0(0, lift_field<void*>(ctx, 0xb0), reinterpret_cast<void*>(0x99ec1c));
                return 0;
            }

            *arg2 = outIdx + 1;
            uint8_t* outRec = reinterpret_cast<uint8_t*>(arg1) + outIdx * 32;
            lift_field<void*>(outRec, 0x00) = lift_field<void*>(entry, 0x00);
            lift_field<int32_t>(outRec, 0x1c) = 0;
            lift_field<int32_t>(outRec, 0x0c) = 0;
            lift_field<void*>(outRec, 0x04) = reinterpret_cast<uint8_t*>(arg4) + (*arg5) * 40;

            if (lift_field<int32_t>(entry, 0x08) != 0) {
                ext_007DF670(outRec, self, entry);
                *arg5 += lift_field<int32_t>(outRec, 0x0c);
            }

            lift_field<int32_t>(entry, 0x10) = 0x13;
        }

        lift_field<int32_t>(self, 0x4c) += 1;
    }

    return 1;
}
} // namespace lift_007DF800

// [0x007DC220]
namespace lift_007DC220 {
// @name CompositeCollisionTest
// @summary Iterates sub-shapes of a composite object, tests AABB overlap and dispatches collision tests, accumulating contacts and average normal.
// @field CompositeGroup +0x10 float* matrices
// @field CompositeGroup +0x14 void** items
// @field CompositeGroup +0x1c int32_t count
// @field CollisionObjData +0x04 float* transform
// @field CollisionObjData +0x34 void* subShapeList
// @field CollisionResult +0x04 void* contacts
// @field CollisionResult +0x0c int32_t contactCount
// @field CollisionResult +0x10 float normalX
// @field CollisionResult +0x14 float normalY
// @field CollisionResult +0x18 float normalZ
// @field CollisionResult +0x1c int32_t hasCollision


    void ext_006A7270(void);
    void ext_006A6EC0(void);
    void ext_006A745E(void);
    extern uint32_t mem_00AA7E40;
    uint32_t ext_007C6F60(uint32_t arg0);
    uint32_t ext_007D5AE0(void* p);
    int32_t ext_007D5BD0(const void* a, const void* b);
    void ext_007DEB50(float* out, const float* a, const float* b);
    int32_t ext_007F6420(void* pair, void* result);
    uint8_t ext_007C6F20(void* self);
    float ext_007E46B0(void* vec);
    void* ext_006A6EF8(void* dst, const void* src, size_t size);

int32_t sub_007DC220(void* arg0, void* arg1) {
    (void)&ext_006A7270;
    (void)&ext_006A6EC0;
    (void)&ext_006A745E;
    (void)&mem_00AA7E40;
    uint32_t* pairIn = static_cast<uint32_t*>(arg0);
    uint8_t* res = static_cast<uint8_t*>(arg1);

    alignas(16) float tempMatrix[16];
    uint8_t contactsBuf[400 * 0x28];

    uint8_t* objAData = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007C6F60(pairIn[0])));
    uint8_t* groupA = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_007D5AE0(objAData)));

    lift_field<int32_t>(res, 0x1c) = 0;
    lift_field<int32_t>(res, 0x0c) = 0;

    int32_t totalContacts = 0;
    uint8_t localObjA[0x80];
    std::memcpy(localObjA, reinterpret_cast<const void*>(static_cast<uintptr_t>(pairIn[0])), 0x80);

    uint32_t localPair[4] = {0};
    localPair[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(localObjA));
    localPair[1] = pairIn[1];
    localPair[3] = pairIn[3];

    uint32_t localDispatchArg[8] = {0};
    localDispatchArg[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(localPair));

    void* aabbB = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_007C6F60(pairIn[1])));
    uint8_t* subShapePtr = lift_field<uint8_t*>(objAData, 0x34);

    float avgNormal[3] = {0.0f, 0.0f, 0.0f};
    int32_t count = lift_field<int32_t>(groupA, 0x1c);

    for (int32_t i = 0; i < count; ++i) {
        void** items = lift_field<void**>(groupA, 0x14);
        if (items[i] != nullptr && ext_007D5BD0(aabbB, subShapePtr) != 0) {
            std::memcpy(localObjA + 0x44, subShapePtr, 0x38);
            if (lift_field<uint32_t>(localObjA, 0x48) == 0) {
                lift_field<uint32_t>(localObjA, 0x48) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tempMatrix));
                const float* matA = reinterpret_cast<const float*>(lift_field<uint8_t*>(groupA, 0x10) + i * 0x40);
                const float* matB = lift_field<const float*>(objAData, 0x04);
                ext_007DEB50(tempMatrix, matA, matB);
            }

            uint8_t* contactsOutPtr = contactsBuf + totalContacts * 0x28;
            localDispatchArg[1] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(contactsOutPtr));
            localDispatchArg[2] = static_cast<uint32_t>(0x190 - totalContacts);
            localDispatchArg[7] = 0;

            ext_007F6420(localPair, localDispatchArg);

            if (localDispatchArg[7] != 0) {
                lift_field<int32_t>(res, 0x1c) = 1;
                uint16_t type = ext_007C6F20(localObjA);
                int32_t hitCount = static_cast<int32_t>(localDispatchArg[3]);
                if (type != 6 && type != 8) {
                    for (int32_t j = 0; j < hitCount; ++j) {
                        lift_field<uint8_t*>(contactsOutPtr + j * 0x28, 0x20) = subShapePtr;
                    }
                }
                totalContacts += hitCount;
                float fcount = static_cast<float>(hitCount);
                avgNormal[0] += fcount * *reinterpret_cast<float*>(&localDispatchArg[4]);
                avgNormal[1] += fcount * *reinterpret_cast<float*>(&localDispatchArg[5]);
                avgNormal[2] += fcount * *reinterpret_cast<float*>(&localDispatchArg[6]);
            }
        }
        subShapePtr = lift_field<uint8_t*>(subShapePtr, 0x2c);
    }

    ext_007E46B0(avgNormal);
    lift_field<float>(res, 0x10) = avgNormal[0];
    lift_field<float>(res, 0x14) = avgNormal[1];
    lift_field<float>(res, 0x18) = avgNormal[2];

    if (totalContacts > lift_field<int32_t>(res, 0x0c)) {
        lift_field<int32_t>(res, 0x0c) = totalContacts;
    }

    void* dstContacts = lift_field<void*>(res, 0x04);
    ext_006A6EF8(dstContacts, contactsBuf, static_cast<size_t>(totalContacts) * 0x28);

    return lift_field<int32_t>(res, 0x1c);
}
} // namespace lift_007DC220

// [0x007DFC20]
namespace lift_007DFC20 {
extern int32_t ext_007DEF80(void* self, void* list); // ContactGroupProcessor::rebuildOverlapPairs
extern uint32_t ext_007DF610(void* self_ptr); // ProcessAllCollisionCells
extern int32_t ext_007DF800(void* arg0, void* arg1, int32_t* arg2, int32_t arg3, void* arg4, int32_t* arg5, int32_t arg6); // ContactGroupProcessor::processContacts

// @name ContactGroupProcessor::updateAndProcessContacts
// @class ContactGroupProcessor
// @summary Rebuilds overlap pairs, processes collision cells and contact groups, and resets cell counts if successful.
// @field ContactGroupProcessor +0x00 uint32_t flags
// @field ContactGroupProcessor +0x14 int32_t** activeCells
// @field ContactGroupProcessor +0x1c int32_t activeCellCount
// @field ContactGroupProcessor +0x44 int32_t field_0x44
// @field ContactGroupProcessor +0x48 int32_t field_0x48
// @field ContactGroupProcessor +0x4c int32_t field_0x4c
int32_t fn_007DFC20(void* self, void* arg1, void* arg2, int32_t* arg3, int32_t arg4, void* arg5, int32_t* arg6, int32_t arg7) {
    *arg3 = 0;
    *arg6 = 0;

    uint32_t flags = lift_field<uint32_t>(self, 0x00);
    if ((flags & 0x4u) == 0) {
        if ((flags & 0x6u) == 0) {
            if (flags == 0) {
                lift_field<int32_t>(self, 0x44) = 0;
            }
            if (ext_007DEF80(self, arg1) != 0) {
                lift_field<uint32_t>(self, 0x00) &= ~0x1u;
            } else {
                lift_field<uint32_t>(self, 0x00) |= 0x1u;
            }
        }
        if (ext_007DF610(self) != 0) {
            lift_field<uint32_t>(self, 0x00) &= ~0x2u;
        } else {
            lift_field<uint32_t>(self, 0x00) |= 0x2u;
        }
        lift_field<int32_t>(self, 0x48) = 0;
        lift_field<int32_t>(self, 0x4c) = 0;
    }

    if (ext_007DF800(self, arg2, arg3, arg4, arg5, arg6, arg7) != 0) {
        lift_field<uint32_t>(self, 0x00) &= ~0x4u;
    } else {
        lift_field<uint32_t>(self, 0x00) |= 0x4u;
    }

    if ((lift_field<uint8_t>(self, 0x00) & 0x6u) == 0) {
        int32_t count = lift_field<int32_t>(self, 0x1c);
        if (count > 0) {
            int32_t** cells = lift_field<int32_t**>(self, 0x14);
            for (int32_t i = 0; i < count; ++i) {
                *cells[i] = 0;
            }
        }
        lift_field<int32_t>(self, 0x1c) = 0;
        if (lift_field<uint32_t>(self, 0x00) == 0) {
            return 1;
        }
    }

    return 0;
}
} // namespace lift_007DFC20

// [0x007D8F60]
namespace lift_007D8F60 {
// @name dispatchBlockBlendTasks
// @summary Dispatches block-blending tasks across worker threads or runs them inline, then blends and accumulates blocks.
// @field Context +0x04 int32_t multiThreaded
// @field Context +0x08 int32_t threadCount
// @field Context +0x1c void* inlineTask
// @field Context +0x20 int32_t inlineFlag
// @field Context +0x24 uint8_t workerSlots
// @field Context +0x2d0 uint32_t field_0x2d0
// @field Context +0x2d4 int32_t field_0x2d4
// @field Context +0x2f8 void* eventHandles

extern void ext_006A7270();
extern void ext_007F4CD0(void* out, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                         uint32_t b0, uint32_t b1, uint32_t b2,
                         uint32_t c0, uint32_t c1, uint32_t c2);
extern int32_t ext_007D5E50(void* arg1, void* arg2); // compute_energy_partitions
extern void ext_007F0290(void* task); // updateIndexedTableEntries
extern void ext_007F4AB0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                         uint32_t a5, uint32_t a6, int32_t a7, uint32_t a8,
                         uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12,
                         uint32_t a13);

extern uintptr_t mem_00924260;
extern uintptr_t mem_009241AC;

struct StackArgs_007D8F60 {
    uint32_t blockA[12];   // +0x00 (0x2568)
    uint32_t blockB[46];   // +0x30 (0x2598)
    uint32_t blockC[14];   // +0xE8 (0x2650)
    void*    ctx;          // +0x120 (0x2688)
    uint32_t param_268c;   // +0x124 (0x268c)
    uint32_t param_2690;   // +0x128 (0x2690)
    uint32_t param_2694;   // +0x12C (0x2694)
};

void sub_007D8F60(StackArgs_007D8F60 args) {
    ext_006A7270();
    uint8_t tasksA[8 * 0x244];
    uint8_t tasksB[8 * 0x244];

    for (int i = 0; i < 8; ++i) {
        *reinterpret_cast<uint32_t*>(tasksB + i * 0x244) = 0x0099E0BCu;
        *reinterpret_cast<uint32_t*>(tasksA + i * 0x244) = 0x0099E0CCu;
    }

    uint8_t* primary = reinterpret_cast<uint8_t*>(args.blockC[9]);
    uint8_t* taskBase = (*reinterpret_cast<uint32_t*>(primary + 0x30) == 2) ? tasksA : tasksB;
    *reinterpret_cast<uint32_t*>(taskBase + 0x240) = args.param_268c;

    uint32_t* ebx = reinterpret_cast<uint32_t*>(args.blockC[0]);
    ext_007F4CD0(
        args.blockB,
        ebx[0], ebx[1], ebx[2], ebx[3],
        ebx[0x88 / 4], ebx[0x8C / 4], ebx[0x90 / 4],
        ebx[0x94 / 4], ebx[0x98 / 4], ebx[0x9C / 4]
    );

    uint32_t* paramPtr = reinterpret_cast<uint32_t*>(args.blockC[10]);
    float f0 = *reinterpret_cast<float*>(primary + 0x00);
    float f8 = *reinterpret_cast<float*>(primary + 0x08);
    (void)f0;
    (void)f8;

    using VFn0 = void(__thiscall*)(void*, ...);
    uint32_t* vtable = *reinterpret_cast<uint32_t**>(taskBase);
    reinterpret_cast<VFn0>(vtable[0])(taskBase);
    reinterpret_cast<VFn0>(vtable[1])(taskBase);

    float invParam0 = 1.0f / *reinterpret_cast<float*>(paramPtr);
    (void)invParam0;

    uint8_t* ctx = reinterpret_cast<uint8_t*>(args.ctx);
    if (*reinterpret_cast<int32_t*>(ctx + 0x04) != 0 && ext_007D5E50(ctx, ebx) != 0) {
        int32_t count = *reinterpret_cast<int32_t*>(ctx + 0x08);
        uint8_t* dst = taskBase + 0x14;
        uint8_t* slot = ctx + 0x24;
        for (int32_t i = 0; i < count; ++i) {
            std::memcpy(dst + 0x100, args.blockA, 0x30);
            std::memcpy(dst + 0x130, args.blockB, 0xB8);
            std::memcpy(dst + 0x1E8, args.blockC, 0x38);
            *reinterpret_cast<uint32_t*>(slot - 4) = 1;
            *reinterpret_cast<uint32_t*>(slot) = *reinterpret_cast<uint32_t*>(ctx + 0x2D0);
            *reinterpret_cast<void**>(slot - 8) = dst - 0x14;
            *reinterpret_cast<uint32_t*>(dst + 0x228) = 0;
            dst += 0x244;
            slot += 0x38;
        }

        *reinterpret_cast<int32_t*>(ctx + 0x2D4) = 0;
        using SetEventFn = int(__stdcall*)(void*);
        SetEventFn setEvent = reinterpret_cast<SetEventFn>(mem_00924260);
        for (int32_t i = 0; i < count; ++i) {
            void* evt = *reinterpret_cast<void**>(ctx + 0x3C + i * 0x38);
            setEvent(evt);
        }

        using WaitForMultipleFn = uint32_t(__stdcall*)(uint32_t, void**, int32_t, uint32_t);
        WaitForMultipleFn waitForMultiple = reinterpret_cast<WaitForMultipleFn>(mem_009241AC);
        waitForMultiple(static_cast<uint32_t>(count), reinterpret_cast<void**>(ctx + 0x2F8), 1, 0xFFFFFFFFu);
    } else {
        std::memcpy(taskBase + 0x114, args.blockA, 0x30);
        std::memcpy(taskBase + 0x144, args.blockB, 0xB8);
        std::memcpy(taskBase + 0x1FC, args.blockC, 0x38);
        *reinterpret_cast<uint32_t*>(taskBase + 0x23C) = 0;
        *reinterpret_cast<uint32_t*>(taskBase + 0x234) = 0;
        *reinterpret_cast<uint32_t*>(taskBase + 0x238) = ebx[0xA8 / 4];
        *reinterpret_cast<uint32_t*>(ctx + 0x20) = 1;
        *reinterpret_cast<void**>(ctx + 0x1C) = taskBase;
        ext_007F0290(taskBase);
    }

    ext_007F4AB0(
        args.blockB[2], args.blockB[5], args.blockC[11], args.blockC[12],
        args.param_2690, ebx[0], ebx[1], ebx[2],
        ebx[3], ebx[0x58 / 4], ebx[0x5C / 4], ebx[0x60 / 4],
        args.blockA[0]
    );
}
} // namespace lift_007D8F60

// [0x007DE210]
namespace lift_007DE210 {
// @name Broadphase::allocItem_007DE210
// @class Broadphase
// @summary Allocates an item slot from the free list, inserts its 6 axis-list nodes, and copies/initializes pair states if a reference item is given.
// @field Broadphase +0x04 uint8_t defaultPairState
// @field Broadphase +0x0C int32_t capacity
// @field Broadphase +0x10 uint8_t* items
// @field Broadphase +0x14 int32_t* freeList
// @field Broadphase +0x18 int32_t freeCount
// @field Broadphase +0x20 uint8_t* pairMatrix
// @field Broadphase +0x2C void* pairTable
// @field Broadphase +0xA8 void* axisList0
// @field Broadphase +0xB0 void* axisList1
// @field Broadphase +0xB8 void* axisList2


extern uint32_t mem_0099D148;

extern uint32_t ext_007DCC90(void* arg0, void* arg1, void* arg2); // PairTable_InsertPair
extern void ext_007DCED0(void* self); // flushHashedEntries_007DCED0
extern uint8_t __thiscall ext_007DD0A0(void* self, int32_t index, uint8_t enable); // setItemFlagAndLink

static inline void linkNodeBefore(uint8_t* node, void* nextNode) {
    lift_field<void*>(node, 0x00) = nextNode;
    void* prevNode = lift_field<void*>(nextNode, 0x04);
    lift_field<void*>(node, 0x04) = prevNode;
    lift_field<void*>(prevNode, 0x00) = node;
    void* next = lift_field<void*>(node, 0x00);
    lift_field<void*>(next, 0x04) = node;
}

static inline int32_t pairMatrixIndex(int32_t capacity, int32_t a, int32_t b) {
    return capacity * a - (((a + 1) * (a + 2)) >> 1) + b;
}

static inline uint8_t copyPairState(uint8_t* matrix, int32_t capacity, int32_t srcA, int32_t srcB, int32_t dstA, int32_t dstB) {
    int32_t srcIdx = pairMatrixIndex(capacity, srcA, srcB);
    int32_t dstIdx = pairMatrixIndex(capacity, dstA, dstB);
    uint32_t srcShift = (static_cast<uint32_t>(srcIdx) & 1u) * 4u;
    uint32_t dstShift = (static_cast<uint32_t>(dstIdx) & 1u) * 4u;
    uint8_t val = (matrix[srcIdx >> 1] >> srcShift) & 0x3u;
    uint8_t& dstByte = matrix[dstIdx >> 1];
    dstByte = static_cast<uint8_t>((dstByte & (0xF0u >> dstShift)) | (val << dstShift));
    return val;
}

static inline void setPairState(uint8_t* matrix, int32_t capacity, int32_t a, int32_t b, uint8_t val) {
    int32_t idx = pairMatrixIndex(capacity, a, b);
    uint32_t shift = (static_cast<uint32_t>(idx) & 1u) * 4u;
    uint8_t& dstByte = matrix[idx >> 1];
    dstByte = static_cast<uint8_t>((dstByte & (0xF0u >> shift)) | (val << shift));
}

int32_t __thiscall fn_007DE210(void* self, void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, void* arg4) {
    int32_t freeCount = lift_field<int32_t>(self, 0x18);
    if (freeCount == 0) {
        return -1;
    }

    freeCount -= 1;
    lift_field<int32_t>(self, 0x18) = freeCount;

    int32_t* freeList = lift_field<int32_t*>(self, 0x14);
    int32_t idx = freeList[freeCount];
    uint8_t* items = lift_field<uint8_t*>(self, 0x10);
    uint8_t* item = items + idx * 0x9C;

    lift_field<uint32_t>(item, 0x1C) = arg3;
    lift_field<uint32_t>(item, 0x20) = arg2;
    lift_field<void*>(item, 0x0C) = arg0;
    lift_field<int32_t>(item, 0x08) = idx;
    lift_field<uint32_t>(item, 0x18) = arg1;
    lift_field<uint32_t>(item, 0x10) = 0;

    lift_field<int32_t>(arg0, 0x20) = idx;
    lift_field<void*>(arg0, 0x0C) = self;

    uint8_t* nodeBase = item + 0x24;

    if (arg4 == nullptr) {
        float maxVal = *reinterpret_cast<const float*>(&mem_0099D148);
        static const uint32_t listOffsets[3] = {0xA8, 0xB0, 0xB8};
        for (int i = 0; i < 6; ++i) {
            uint8_t* node = nodeBase + i * 0x14;
            lift_field<float>(node, 0x08) = maxVal;
            lift_field<void*>(node, 0x0C) = item;
            lift_field<uint8_t>(node, 0x10) = static_cast<uint8_t>(i & 1);
            uint8_t* sentinel = static_cast<uint8_t*>(self) + listOffsets[i >> 1];
            void* nextPtr = lift_field<void*>(sentinel, 0x04);
            void* target = (nextPtr != sentinel) ? nextPtr : nullptr;
            linkNodeBefore(node, target);
        }
    } else {
        int32_t refIdx = lift_field<int32_t>(arg4, 0x20);
        uint8_t* refNodeBase = items + refIdx * 0x9C + 0x24;
        for (int i = 0; i < 6; ++i) {
            uint8_t* node = nodeBase + i * 0x14;
            uint8_t* refNode = refNodeBase + i * 0x14;
            lift_field<float>(node, 0x08) = lift_field<float>(refNode, 0x08);
            lift_field<void*>(node, 0x0C) = item;
            lift_field<uint8_t>(node, 0x10) = static_cast<uint8_t>(i & 1);
            linkNodeBefore(node, refNode);
        }

        int32_t capacity = lift_field<int32_t>(self, 0x0C);
        uint8_t* matrix = lift_field<uint8_t*>(self, 0x20);
        uint8_t defaultState = lift_field<uint8_t>(self, 0x04);
        void* pairTable = lift_field<void*>(self, 0x2C);
        void* itemUser = lift_field<void*>(item, 0x0C);

        if (idx < refIdx) {
            for (int32_t j = idx + 1; j < refIdx; ++j) {
                if (copyPairState(matrix, capacity, j, refIdx, idx, j) == defaultState) {
                    ext_007DCC90(pairTable, lift_field<void*>(items + j * 0x9C, 0x0C), itemUser);
                }
            }
            setPairState(matrix, capacity, idx, refIdx, defaultState);
            ext_007DCC90(pairTable, lift_field<void*>(items + refIdx * 0x9C, 0x0C), itemUser);
            for (int32_t j = refIdx + 1; j < capacity; ++j) {
                if (copyPairState(matrix, capacity, refIdx, j, idx, j) == defaultState) {
                    ext_007DCC90(pairTable, lift_field<void*>(items + j * 0x9C, 0x0C), itemUser);
                }
            }
        } else {
            for (int32_t j = refIdx + 1; j < idx; ++j) {
                if (copyPairState(matrix, capacity, refIdx, j, j, idx) == defaultState) {
                    ext_007DCC90(pairTable, itemUser, lift_field<void*>(items + j * 0x9C, 0x0C));
                }
            }
            setPairState(matrix, capacity, refIdx, idx, defaultState);
            ext_007DCC90(pairTable, itemUser, lift_field<void*>(items + refIdx * 0x9C, 0x0C));
            for (int32_t j = 0; j < refIdx; ++j) {
                if (copyPairState(matrix, capacity, j, refIdx, j, idx) == defaultState) {
                    ext_007DCC90(pairTable, itemUser, lift_field<void*>(items + j * 0x9C, 0x0C));
                }
            }
            for (int32_t j = idx + 1; j < capacity; ++j) {
                if (copyPairState(matrix, capacity, refIdx, j, idx, j) == defaultState) {
                    ext_007DCC90(pairTable, lift_field<void*>(items + j * 0x9C, 0x0C), itemUser);
                }
            }
        }

        ext_007DCED0(pairTable);
    }

    ext_007DD0A0(self, idx, 1);
    return idx;
}
} // namespace lift_007DE210

// [0x007D3EA0] sub_007D3EA0 (1963 bytes)
namespace lift_007D3EA0 {
// Known callee 0x007CE490: Unknown::fillStridedTables_007CE490 (row, self, src)
extern void ext_007CE490(int32_t row, void* self, const void* src); // fillStridedTables_007CE490
// Known callee 0x007D3A50: Unknown::setupConstraintRows_007D3A50
extern void ext_007D3A50(void* self, const void* matA, const void* matB, const float* vecA, const float* vecB, int32_t flag, const void* src); // setupConstraintRows_007D3A50
// Known callee 0x007CD880: quaternionMultiply (a, b, out) - out = a * b
extern void ext_007CD880(const float* a, const float* b, float* out); // quaternionMultiply
// Known callee 0x007CD900: BuildSignedPermutedMatrix3x4_007CD900 (src, dst)
extern void ext_007CD900(const float* src, float* dst); // BuildSignedPermutedMatrix3x4_007CD900
// Known callee 0x007CD960: QuaternionToMatrix3x4 (src, dst) - returns dst
extern void* ext_007CD960(const float* src, float* dst); // QuaternionToMatrix3x4
// Known callee 0x007CD9D0: MatrixRowDotProducts_007CD9D0 (m, n, r, a, b, out)
extern void ext_007CD9D0(int32_t m, int32_t n, int32_t r, const float* a, const float* b, float* out); // MatrixRowDotProducts_007CD9D0
// Known callee 0x007CDC00: sub_007CDC00 (self, count)
extern void ext_007CDC00(void* self, uint32_t count); // zeroPadAlignedBuffers
extern double mem_00993828; // 0.5

static inline void* ptrOf(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// @name buildConstraintRows_007D3EA0
// @summary Fills six strided rows of self's table from src, builds constraint quaternions/matrices from objs[src->b4] and objs[src->b8] (gated by src flags), runs matrix dot-products and scale-and-store passes into self's 64-byte row records, then calls ext_007CDC00(self, 6).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x28 uint32_t field_0x28
// @field Unknown +0x2c int32_t field_0x2c
// @field Unknown +0x34 uint32_t field_0x34
// @field Unknown +0x38 int32_t field_0x38
// @field Unknown +0x40 uint32_t field_0x40
// @field Unknown +0x44 int32_t field_0x44
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c int32_t field_0x5c
// @field ConstraintSource +0xb4 int32_t field_0xb4
// @field ConstraintSource +0xb8 int32_t field_0xb8
// @field ConstraintSource +0xec float vecA0
// @field ConstraintSource +0x12c float vecB0
// @field ConstraintSource +0x160 float quatA_x
// @field ConstraintSource +0x170 int32_t field_0x170
// @field ConstraintSource +0x174 float quatB_x
// @field ConstraintSource +0x178 float quatB_y
// @field ConstraintSource +0x17c float quatB_z
// @field ConstraintSource +0x180 float quatB_w
// @field ConstraintSource +0x184 int32_t field_0x184
// @field ConstraintSource +0x1a4 float quatC_x
// @field ConstraintSource +0x1b4 float vecC0
// @field ConstraintSource +0x1c0 float vecD0
// @field ConstraintSource +0x1cc float vecE0
// @field ConstraintObject +0xd0 float quat_x
// @field ConstraintObject +0xd4 float quat_y
// @field ConstraintObject +0xd8 float quat_z
// @field ConstraintObject +0xdc float quat_w
// @field ConstraintRow +0x00 float field_0x00
// @field ConstraintRow +0x04 float field_0x04
// @field ConstraintRow +0x08 float field_0x08
// @field ConstraintRow +0x10 float field_0x10
// @field ConstraintRow +0x14 float field_0x14
// @field ConstraintRow +0x18 float field_0x18
// @field ConstraintRow +0x20 float field_0x20
// @field ConstraintRow +0x24 float field_0x24
// @field ConstraintRow +0x28 float field_0x28
// @field ConstraintRow +0x30 float field_0x30
// @field ConstraintRow +0x34 float field_0x34
// @field ConstraintRow +0x38 float field_0x38
// @field ConstraintRow +0xd0 float field_0xd0
// @field ConstraintRow +0xd4 float field_0xd4
// @field ConstraintRow +0xd8 float field_0xd8
// @field ConstraintRow +0xf0 float field_0xf0
// @field ConstraintRow +0xf4 float field_0xf4
// @field ConstraintRow +0xf8 float field_0xf8
void fn_007D3EA0(void* self, const void* src, void* rows, void* objs) {
    // Stack frame of the original (0xd4 bytes of float/vector scratch).
    alignas(16) uint8_t frame[0xd4];
    const float half = static_cast<float>(mem_00993828);

    auto fl = [&](uint32_t off) -> float* { return reinterpret_cast<float*>(frame + off); };
    auto srcB = [&](uint32_t off) -> const uint8_t* { return static_cast<const uint8_t*>(src) + off; };
    auto srcF = [&](uint32_t off) -> const float* { return reinterpret_cast<const float*>(srcB(off)); };
    auto srcI = [&](uint32_t off) -> int32_t { return lift_field<int32_t>(src, off); };
    auto selfU = [&](ptrdiff_t off) -> uint32_t { return lift_field<uint32_t>(self, off); };
    auto selfI = [&](ptrdiff_t off) -> int32_t { return lift_field<int32_t>(self, off); };
    auto objAt = [&](int32_t idx) -> uint8_t* {
        return static_cast<uint8_t*>(ptrOf(lift_field<uint32_t>(objs, 4 * static_cast<ptrdiff_t>(idx))));
    };
    auto rowAt = [&](int32_t idx) -> uint8_t* {
        return static_cast<uint8_t*>(rows) + static_cast<ptrdiff_t>(idx) * 64;
    };
    // self->[0] base + (self->[4] + j) * 64
    auto recAt = [&](int32_t j) -> uint8_t* {
        return static_cast<uint8_t*>(ptrOf(selfU(0))) + static_cast<ptrdiff_t>(selfI(4) + j) * 64;
    };

    // Six strided row fills.
    for (int32_t row = 0; row < 6; ++row) {
        ext_007CE490(row, self, src);
    }

    // Record (src->b4, src->b8) into self's int pair table at self->0x58, index self->0x5c.
    {
        const int32_t idx = selfI(0x5c);
        auto* tbl = reinterpret_cast<int32_t*>(ptrOf(selfU(0x58)));
        tbl[2 * idx] = srcI(0xb4);
        tbl[2 * idx + 1] = srcI(0xb8);
    }

    const int32_t b4 = srcI(0xb4);
    const int32_t b8 = srcI(0xb8);

    ext_007D3A50(self,
                 rowAt(b4),
                 rowAt(b8),
                 reinterpret_cast<const float*>(srcB(0xec)),
                 reinterpret_cast<const float*>(srcB(0x12c)),
                 (b8 != -1) ? 1 : 0,
                 src);

    // Quaternion of objs[b4] (at +0xd0) into frame[0x00..0x0c].
    float* qB4 = reinterpret_cast<float*>(objAt(b4) + 0xd0);
    if (srcI(0x170) != 0) {
        ext_007CD880(srcF(0x160), qB4, fl(0x00));
    } else {
        for (int k = 0; k < 4; ++k) {
            *fl(static_cast<uint32_t>(4 * k)) = qB4[k];
        }
    }
    ext_007CD900(fl(0x00), fl(0xa4));

    const float* in960 = nullptr;
    if (b8 == -1) {
        // Path B
        if (srcI(0x170) != 0) {
            ext_007CD880(srcF(0x160), qB4, fl(0x00));
        } else {
            for (int k = 0; k < 4; ++k) {
                *fl(static_cast<uint32_t>(4 * k)) = qB4[k];
            }
        }
        in960 = srcF(0x1a4);
    } else if (srcI(0x184) == 0) {
        // Path C
        uint8_t* ob8 = objAt(b8);
        *fl(0x10) = lift_field<float>(ob8, 0xd0);
        *fl(0x14) = -lift_field<float>(ob8, 0xd4);
        *fl(0x18) = -lift_field<float>(ob8, 0xd8);
        *fl(0x1c) = -lift_field<float>(ob8, 0xdc);
        ext_007CD880(qB4, fl(0x10), fl(0x00));
        ext_007CD880(srcF(0x1a4), reinterpret_cast<float*>(ob8 + 0xd0), fl(0x30));
        in960 = fl(0x30);
    } else {
        // Path D
        uint8_t* ob8 = objAt(b8);
        *fl(0x00) = lift_field<float>(ob8, 0xd0);
        *fl(0x04) = -lift_field<float>(ob8, 0xd4);
        *fl(0x08) = -lift_field<float>(ob8, 0xd8);
        *fl(0x0c) = -lift_field<float>(ob8, 0xdc);
        *fl(0x10) = lift_field<float>(src, 0x174);
        *fl(0x14) = -lift_field<float>(src, 0x178);
        *fl(0x18) = -lift_field<float>(src, 0x17c);
        *fl(0x1c) = -lift_field<float>(src, 0x180);
        ext_007CD880(srcF(0x1a4), srcF(0x174), fl(0x20));
        ext_007CD880(fl(0x20), reinterpret_cast<float*>(ob8 + 0xd0), fl(0x30));
        ext_007CD880(srcF(0x160), qB4, fl(0x20));
        ext_007CD880(fl(0x20), fl(0x00), fl(0x94));
        ext_007CD880(fl(0x94), fl(0x10), fl(0x00));
        in960 = fl(0x30);
    }

    ext_007CD960(in960, fl(0x64));
    ext_007CD9D0(3, 3, 4, fl(0x64), fl(0xa4), fl(0x40));
    for (int n = 0; n < 9; ++n) {
        *fl(static_cast<uint32_t>(0x40 + 4 * n)) *= half;
    }

    // Positive store: rec(j)+0xd0/0xd4/0xd8 for j = self[4] + i.
    for (int i = 0; i < 3; ++i) {
        uint8_t* rec = recAt(i);
        lift_field<float>(rec, 0xd0) = *fl(static_cast<uint32_t>(0x40 + 12 * i));
        lift_field<float>(rec, 0xd4) = *fl(static_cast<uint32_t>(0x44 + 12 * i));
        lift_field<float>(rec, 0xd8) = *fl(static_cast<uint32_t>(0x48 + 12 * i));
    }

    if (b8 != -1) {
        // Negated store: rec(j)+0xf0/0xf4/0xf8.
        for (int i = 0; i < 3; ++i) {
            uint8_t* rec = recAt(i);
            lift_field<float>(rec, 0xf0) = -*fl(static_cast<uint32_t>(0x40 + 12 * i));
            lift_field<float>(rec, 0xf4) = -*fl(static_cast<uint32_t>(0x44 + 12 * i));
            lift_field<float>(rec, 0xf8) = -*fl(static_cast<uint32_t>(0x48 + 12 * i));
        }
    }

    ext_007CD960(srcF(0x1a4), fl(0x64));
    ext_007CD9D0(1, 3, 4, fl(0x64), fl(0x00), fl(0x10));

    // self->0x28[v+3..v+5] = frame[0x10..0x18]
    {
        const int32_t v = selfI(0x2c);
        auto* arr28 = reinterpret_cast<float*>(ptrOf(selfU(0x28)));
        arr28[v + 3] = *fl(0x10);
        arr28[v + 4] = *fl(0x14);
        arr28[v + 5] = *fl(0x18);
    }

    ext_007CD900(fl(0x00), fl(0xa4));
    ext_007CD9D0(3, 3, 4, fl(0x64), fl(0xa4), fl(0x40));

    const int32_t v2 = selfI(0x20);
    const int32_t x = v2 + 3;
    auto* arr1c = reinterpret_cast<float*>(ptrOf(selfU(0x1c)));
    ext_007CD9D0(1, 3, 3, fl(0x40), srcF(0x1b4), &arr1c[x]);
    arr1c[x] *= half;
    arr1c[x + 1] *= half;
    arr1c[x + 2] *= half;

    // Two 3-iteration loops over src float vectors b1cc[] and b1c0[].
    const int32_t v = selfI(0x2c);
    const int32_t self38 = selfI(0x38);
    const int32_t self44 = selfI(0x44);
    auto* arr34 = reinterpret_cast<float*>(ptrOf(selfU(0x34)));
    auto* arr40 = reinterpret_cast<float*>(ptrOf(selfU(0x40)));
    auto* arr28 = reinterpret_cast<float*>(ptrOf(selfU(0x28)));
    const float* b1cc = srcF(0x1cc);
    const float* b1c0 = srcF(0x1c0);

    for (int j = 0; j < 3; ++j) {
        const float b = b1cc[j];
        arr34[self38 + j] = -b;
        arr40[self44 + j] = b;
        if (arr40[self44 + j] == 0.0f) {
            arr28[v + j] = 0.0f;
            uint8_t* rec = recAt(j);
            lift_field<float>(rec, 0x00) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x20) = 0.0f;
            lift_field<float>(rec, 0x04) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x24) = 0.0f;
            lift_field<float>(rec, 0x08) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x28) = 0.0f;
        }
    }

    for (int j = 3; j < 6; ++j) {
        const float b = b1c0[j - 3];
        arr34[self38 + j] = -b;
        arr40[self44 + j] = b;
        if (arr40[self44 + j] == 0.0f) {
            arr28[v + j] = 0.0f;
            uint8_t* rec = recAt(j);
            lift_field<float>(rec, 0x10) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x30) = 0.0f;
            lift_field<float>(rec, 0x14) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x34) = 0.0f;
            lift_field<float>(rec, 0x18) = 0.0f;
            if (b8 != -1) lift_field<float>(rec, 0x38) = 0.0f;
        }
    }

    ext_007CDC00(self, 6);
}
} // namespace lift_007D3EA0

// [0x007D5FF0] sub_007D5FF0 (185 bytes)
namespace lift_007D5FF0 {
// Known callee 0x006A6EC0: cdecl, one stack argument (byte size), caller cleans up; return value unused.
extern void ext_006A6EC0(uint32_t size);
// Known callee 0x007D5DA0: setFpuPrecision (Sets the x87 FPU precision control bits while preserving exception masks and clearing exceptions.)
extern uint32_t ext_007D5DA0(uint32_t precision); // setFpuPrecision
// Known callee 0x007D5F50: Unknown::advanceRangeLocked_007D5F50 (Under self's critical section, pops the next (begin,end) pair from a cursor-indexed table into a selected output slot and returns whether begin != end.)
extern uint32_t ext_007D5F50(void* self, uint32_t slot); // advanceRangeLocked_007D5F50
// Known callee 0x007F0370: solveIslandConstraints_007F0370 (Iterates over constraint islands, initializes QP solver workspaces, solves each island, and copies results back.)
extern void ext_007F0370(void* islands, void* output); // solveIslandConstraints_007F0370
// Known callee 0x007F0290: cdecl, one stack argument (taken from self+0x0C); return value unused.
extern void ext_007F0290(void* arg); // updateIndexedTableEntries

// IAT slots the original asm calls through (call ebx = [0x924274], call dword ptr [0x924260]).
// mem_00924274 -> KERNEL32!WaitForSingleObject, mem_00924260 -> KERNEL32!SetEvent.
extern void* mem_00924274;
extern void* mem_00924260;
// mem_00AA7E40 is the /GS stack cookie loaded in the prolog/epilog (xor with ebp); portable C++ has no equivalent.
extern int mem_00AA7E40;

// @name workerLoop_007D5FF0
// @summary Worker-thread loop: allocates a scratch buffer, then forever waits on the work handle and dispatches on the state word (0 = solve islands, 1 = run callback), signalling the done event after each pass.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x10 int32_t field_0x10
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x2C void* field_0x2C
// @field Unknown +0x30 void** field_0x30
void fn_007D5FF0(void* self, void* arg) {
    (void)&mem_00AA7E40;
    using WaitFn = uint32_t(__stdcall*)(void*, uint32_t);
    using SetEventFn = int(__stdcall*)(void*);

    const uint32_t blocks = static_cast<uint32_t>(lift_field<int32_t>(self, 0x18)) + 1u;
    ext_006A6EC0(blocks << 12);
    ext_007D5DA0(0);

    const WaitFn waitForSingleObject = reinterpret_cast<WaitFn>(mem_00924274);
    const SetEventFn setEvent = reinterpret_cast<SetEventFn>(mem_00924260);

    for (;;) {
        waitForSingleObject(lift_field<void*>(self, 0x2C), 0xFFFFFFFFu);

        const int32_t state = lift_field<int32_t>(self, 0x10);
        if (state == 0) {
            if (ext_007D5F50(self, 0) != 0) {
                do {
                    ext_007F0370(lift_field<void*>(self, 0x08), arg);
                } while (ext_007D5F50(self, 0) != 0);
            }
        } else if (state == 1) {
            if (ext_007D5F50(self, 1) != 0) {
                do {
                    ext_007F0290(lift_field<void*>(self, 0x0C));
                } while (ext_007D5F50(self, 1) != 0);
            }
        }

        void** doneEvent = lift_field<void**>(self, 0x30);
        setEvent(*doneEvent);
    }
}
} // namespace lift_007D5FF0

// [0x007D60B0] sub_007D60B0 (360 bytes)
namespace lift_007D60B0 {
// Known callee 0x007D5870: sub_007D5870 (105B, signature not yet recovered)
extern void ext_007D5870(uint32_t a, uint32_t b, const char* c); // logFormattedLevel0
// Known callee 0x007D5DA0: setFpuPrecision (Sets the x87 FPU precision control bits while preserving exception masks and clearing exceptions.)
extern uint32_t ext_007D5DA0(uint32_t precision); // setFpuPrecision
// Known callee 0x007F0860: ProbeCpuTopologyAndAffinity (Probes Intel logical CPU count and affinity masks; writes the logical count to logicalCount and the processor-count byte (divided by logical count) to packageCount; returns a status code (0 not Intel/zero count, 1 ok, 2 single logical CPU, 3 no affinity-bit success, 4 affinity mask mismatch).)
extern uint8_t ext_007F0860(uint8_t* logicalCount, uint8_t* packageCount); // ProbeCpuTopologyAndAffinity
// Known callee 0x007D5FF0: Unknown::workerLoop_007D5FF0 (Worker-thread loop: allocates a scratch buffer, then forever waits on the work handle and dispatches on the state word (0 = solve islands, 1 = run callback), signalling the done event after each pass.)
extern void ext_007D5FF0(void* self, void* arg); // workerLoop_007D5FF0

extern int mem_0099DED0;   // .rdata "Solver Multithreader already enabled"
extern void* mem_009241A8; // IAT KERNEL32!CreateEventW
extern void* mem_009241A4; // IAT KERNEL32!CreateThread
extern void* mem_009241C0; // IAT KERNEL32!InitializeCriticalSection

using CreateEventWFn = void* (__stdcall*)(void*, int32_t, int32_t, const void*);
using CreateThreadFn = void* (__stdcall*)(void*, uint32_t, void*, void*, uint32_t, uint32_t*);
using InitCriticalSectionFn = void(__stdcall*)(void*);

// @name SolverMultithreader::enableMultithreading
// @class SolverMultithreader
// @summary If already enabled, warns and returns the worker count; otherwise probes CPU topology, clamps the worker count to 8, and on first enable creates per-worker events/threads and the critical section. Returns the worker count.
// @field SolverMultithreader +0x294 uint32_t enabled
// @field SolverMultithreader +0x298 int32_t lastWorkerIndex
// @field SolverMultithreader +0x29C int32_t workerCount
// @field SolverMultithreader +0x2A0 uint32_t cpuTopologyOk
// @field SolverMultithreader +0x564 uint32_t state
// @field SolverMultithreader +0x56C void* workerThreads (array, 4-byte stride; element 0 shown)
// @field SolverMultithreader +0x58C void* workerDoneEvents (array, 4-byte stride; element 0 shown)
// @field SolverMultithreader +0x5AC uint8_t workerLock (CRITICAL_SECTION, address only)
// @field SolverMultithreader +0x5F0 uint32_t field_0x5F0
// Per-worker context blocks (56-byte stride) start at +0x2A4; their fields are not
// listed separately since they are addressed through a loop index.
uint32_t fn_007D60B0(void* self, uint32_t flag) {
    char* base = static_cast<char*>(self);

    if (lift_field<uint32_t>(self, 0x294) != 0) {
        ext_007D5870(0, lift_field<uint32_t>(self, 0x5F0),
                     reinterpret_cast<const char*>(&mem_0099DED0));
        ext_007D5DA0(0);
        return lift_field<uint32_t>(self, 0x29C);
    }

    uint8_t logicalCount = 0;   // [esp+0x0b]
    uint8_t packageCount = 0;   // [esp+0x10] (self-arg slot in asm; scratch here)
    uint8_t status = ext_007F0860(&logicalCount, &packageCount);

    int32_t count;
    if (flag == 1 && status == 1) {
        count = static_cast<int32_t>(packageCount) * static_cast<int32_t>(logicalCount);
        lift_field<uint32_t>(self, 0x2A0) = 1;
    } else {
        count = static_cast<int32_t>(packageCount);
        lift_field<uint32_t>(self, 0x2A0) = 0;
    }
    lift_field<int32_t>(self, 0x29C) = count;

    if (lift_field<int32_t>(self, 0x29C) > 8) {
        lift_field<int32_t>(self, 0x29C) = 8;
    }

    count = lift_field<int32_t>(self, 0x29C);
    int32_t lastIndex = count - 1;
    lift_field<int32_t>(self, 0x298) = lastIndex;
    lift_field<uint32_t>(self, 0x564) = 2;

    if (lastIndex != 0) {
        if (count > 0) {
            for (int32_t i = 0; i < count; ++i) {
                // esi = self+0x2D4+56i (asm), edi = self+0x58C+4i (asm)
                CreateEventWFn createEvent = *reinterpret_cast<CreateEventWFn*>(&mem_009241A8);
                void* ev1 = createEvent(nullptr, 0, 0, nullptr);
                lift_field<void*>(self, 0x2D0 + 56 * i) = ev1;                       // [esi-4]
                lift_field<void*>(self, 0x2D4 + 56 * i) = base + 0x58C + 4 * i;      // [esi] = edi

                void* ev2 = createEvent(nullptr, 0, 0, nullptr);
                lift_field<void*>(self, 0x58C + 4 * i) = ev2;                        // [edi] = eax

                lift_field<void*>(self, 0x2D8 + 56 * i) = base + 0x5AC;             // [esi+4]
                lift_field<void*>(self, 0x2A4 + 56 * i) = base + 0x568;             // [esi-0x30]
                lift_field<void*>(self, 0x2A8 + 56 * i) = base + 0x464;             // [esi-0x2C]
                lift_field<uint32_t>(self, 0x2BC + 56 * i) = 0;                      // [esi-0x18]

                CreateThreadFn createThread = *reinterpret_cast<CreateThreadFn*>(&mem_009241A4);
                void* thread = createThread(nullptr, 0,
                                            reinterpret_cast<void*>(&ext_007D5FF0),
                                            base + 0x2A4 + 56 * i,
                                            0, nullptr);
                lift_field<void*>(self, 0x56C + 4 * i) = thread;                     // [edi-0x20]
            }
        }
        // 007D61ED: initialise the critical section and mark enabled.
        InitCriticalSectionFn initCs = *reinterpret_cast<InitCriticalSectionFn*>(&mem_009241C0);
        initCs(base + 0x5AC);
        lift_field<uint32_t>(self, 0x294) = 1;
    }

    // 007D6204
    ext_007D5DA0(0);
    return lift_field<uint32_t>(self, 0x29C);
}
} // namespace lift_007D60B0

// [0x007D7A50]
namespace lift_007D7A50 {
// @name dispatchConstraintSolver_007D7A50
// @class keaFunctions_Vanilla
// @summary Prepares AoSoA constraint data, partitions work across threads or runs single-threaded solver, and finalizes results.
// @field SolverConfig +0x00 float field_0x00
// @field SolverConfig +0x08 float field_0x08
// @field SolverConfig +0x28 int32_t field_0x28
// @field SolverConfig +0x2C int32_t field_0x2C
// @field SolverConfig +0x30 int32_t field_0x30
// @field ThreadPool +0x04 int32_t numThreadsFlag
// @field ThreadPool +0x08 int32_t numThreads
// @field ThreadPool +0x18 void* taskPtr
// @field ThreadPool +0x24 uint32_t sharedField
// @field ThreadPool +0x3C void* eventHandle
// @field ThreadPool +0x2D0 uint32_t field_0x2d0
// @field ThreadPool +0x2D4 int32_t field_0x2d4
// @field ThreadPool +0x2F8 void* waitHandles

extern void __cdecl ext_00493D90(uint32_t a0, uint32_t a1, uint32_t a2); // AddCharacterDialog::vfunc_3
extern void __stdcall ext_007D9630(void* out, int32_t start, int32_t total, int32_t count); // SplitRangeEvenly_007D9630
extern void __cdecl ext_007F2660(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5,
    void* outPtr,
    uint32_t b0, uint32_t b1, uint32_t b2, uint32_t b3,
    uint32_t c0, uint32_t c1, uint32_t c2,
    uint32_t d0, uint32_t d1, uint32_t d2,
    uint32_t e0, uint32_t e1, uint32_t e2);
extern void __cdecl ext_007F28F0(
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t);
extern void __stdcall ext_007F2440(
    uint32_t, uint32_t, uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t,
    uint32_t, uint32_t, uint32_t,
    uint32_t, uint32_t);
extern int32_t __cdecl ext_007D5E50(void* pool, void* data); // compute_energy_partitions
extern void __cdecl ext_007F0370(void* task, void* arg); // solveIslandConstraints_007F0370

extern uint32_t mem_0099E08C;
extern uint32_t mem_0099E0A0;
extern uint32_t mem_00924260;
extern uint32_t mem_009241AC;

static inline int32_t alignUp4_s(int32_t v) {
    int32_t rem = v & 3;
    if (v < 0 && rem != 0) {
        rem -= 4;
    }
    if (rem != 0) {
        v = v - rem + 4;
    }
    return v;
}

extern void __cdecl sub_007D7A50(
    uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7,
    uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11,
    uint32_t a12, void* dataPtr, uint32_t a14, uint32_t a15,
    uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19,
    uint32_t a20, uint32_t a21, uint32_t a22, uint32_t a23,
    uint32_t a24, uint32_t a25, void* configPtr, void* poolPtr,
    void* outArg)
{
    uint32_t argBlock1[12] = {a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11};
    uint32_t argBlock2[14] = {
        a12, (uint32_t)(uintptr_t)dataPtr, a14, a15, a16, a17, a18,
        a19, a20, a21, a22, a23, a24, a25
    };

    ext_00493D90(a0, a1, a2);

    uint8_t* cfg = (uint8_t*)configPtr;
    uint8_t* pool = (uint8_t*)poolPtr;
    uint8_t* data = (uint8_t*)dataPtr;

    uint32_t vtable1 = mem_0099E08C;
    uint32_t vtable2 = mem_0099E0A0;
    void* obj = (lift_field<int32_t>(cfg, 0x30) == 2) ? (void*)&vtable2 : (void*)&vtable1;

    using VFunc2 = void(__thiscall*)(void*);
    ((VFunc2)(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)obj) + 0x08)))(obj);

    uint8_t ranges[0xC0];
    ext_007D9630(ranges, lift_field<int32_t>(cfg, 0x28), lift_field<int32_t>(cfg, 0x2C), lift_field<int32_t>(pool, 0x08));

    uint32_t buf6c[0x2D];
    using VFunc3 = void(__thiscall*)(
        void*, uint32_t*, uint8_t*,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, void*);
    ((VFunc3)(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)obj) + 0x0C)))(
        obj, buf6c, ranges,
        lift_field<uint32_t>(data, 0x7C), lift_field<uint32_t>(data, 0x80), lift_field<uint32_t>(data, 0x84),
        lift_field<uint32_t>(data, 0x70), lift_field<uint32_t>(data, 0x74), lift_field<uint32_t>(data, 0x78),
        lift_field<uint32_t>(data, 0xA0), lift_field<uint32_t>(data, 0xA8), outArg);

    ext_007F2660(
        buf6c[9], buf6c[10], buf6c[11], buf6c[6], buf6c[7], buf6c[8],
        buf6c,
        lift_field<uint32_t>(data, 0x00), lift_field<uint32_t>(data, 0x04),
        lift_field<uint32_t>(data, 0x08), lift_field<uint32_t>(data, 0x0C),
        lift_field<uint32_t>(data, 0x58), lift_field<uint32_t>(data, 0x5C), lift_field<uint32_t>(data, 0x60),
        lift_field<uint32_t>(data, 0x64), lift_field<uint32_t>(data, 0x68), lift_field<uint32_t>(data, 0x6C),
        lift_field<uint32_t>(data, 0x70), lift_field<uint32_t>(data, 0x74), lift_field<uint32_t>(data, 0x78));

    ext_007F28F0(
        buf6c[3], buf6c[4], buf6c[5],
        buf6c[3], buf6c[4], buf6c[5],
        buf6c[3], buf6c[4], buf6c[5],
        buf6c[3], buf6c[4], buf6c[5],
        buf6c[3], buf6c[4], buf6c[5],
        buf6c[3], buf6c[4], buf6c[5],
        lift_field<uint32_t>(data, 0x10), lift_field<uint32_t>(data, 0x14), lift_field<uint32_t>(data, 0x18),
        lift_field<uint32_t>(data, 0x1C), lift_field<uint32_t>(data, 0x20), lift_field<uint32_t>(data, 0x24),
        lift_field<uint32_t>(data, 0x28), lift_field<uint32_t>(data, 0x2C), lift_field<uint32_t>(data, 0x30),
        lift_field<uint32_t>(data, 0x34), lift_field<uint32_t>(data, 0x38), lift_field<uint32_t>(data, 0x3C),
        lift_field<uint32_t>(data, 0x40), lift_field<uint32_t>(data, 0x44), lift_field<uint32_t>(data, 0x48),
        lift_field<uint32_t>(data, 0x4C), lift_field<uint32_t>(data, 0x50), lift_field<uint32_t>(data, 0x54),
        lift_field<uint32_t>(data, 0x70), lift_field<uint32_t>(data, 0x74), lift_field<uint32_t>(data, 0x78),
        lift_field<uint32_t>(data, 0x64), lift_field<uint32_t>(data, 0x68), lift_field<uint32_t>(data, 0x6C));

    ext_007F2440(
        buf6c[0x00 / 4], buf6c[0x04 / 4], buf6c[0x08 / 4], buf6c[0x0C / 4], buf6c[0x10 / 4],
        lift_field<uint32_t>(data, 0x58), lift_field<uint32_t>(data, 0x5C), lift_field<uint32_t>(data, 0x60),
        lift_field<uint32_t>(data, 0x64), lift_field<uint32_t>(data, 0x68), lift_field<uint32_t>(data, 0x6C),
        buf6c[0x00 / 4], lift_field<uint32_t>(data, 0x7C),
        lift_field<uint32_t>(data, 0x70), lift_field<uint32_t>(data, 0x74), lift_field<uint32_t>(data, 0x78),
        lift_field<uint32_t>(data, 0xA4), lift_field<uint32_t>(data, 0xA8));

    int32_t alignedCount = alignUp4_s(lift_field<int32_t>(data, 0xAC));
    uint32_t outBuf1[3] = {0, 0, 0};
    uint32_t outBuf2[3] = {0, 0, 0};

    using VFunc0 = void(__thiscall*)(
        void*, uint32_t*, uint32_t*,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, int32_t, uint32_t, float, float);

    uint32_t saved_18 = 0, saved_1c = 0, saved_20 = 0, saved_24 = 0, saved_2c = 0;
    uint32_t saved_34 = 0, saved_38 = 0, saved_3c = 0, saved_40 = 0, saved_44 = 0;
    uint32_t saved_48 = 0, saved_4c = 0, saved_50 = 0, saved_54 = 0, saved_58 = 0;
    uint32_t saved_5c = 0, saved_60 = 0;

    ((VFunc0)(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)obj) + 0x00)))(
        obj, outBuf2, outBuf1,
        buf6c[0x1C], buf6c[0x1D], buf6c[0x1E],
        buf6c[0x1F], buf6c[0x20], buf6c[0x21],
        buf6c[0x22], buf6c[0x23], buf6c[0x24],
        buf6c[0x25], buf6c[0x26], buf6c[0x27],
        (uint32_t)(uintptr_t)configPtr, (uint32_t)(uintptr_t)poolPtr, (uint32_t)(uintptr_t)outArg,
        buf6c[0x04], buf6c[0x08], (uint32_t)(uintptr_t)outBuf2,
        lift_field<uint32_t>(data, 0xA0), alignedCount,
        lift_field<uint32_t>(buf6c, 0),
        lift_field<float>(cfg, 0x00), lift_field<float>(cfg, 0x08));

    saved_54 = outBuf1[0];
    saved_2c = outBuf2[0];
    saved_44 = buf6c[0x18 / 4];
    saved_34 = buf6c[0x0C / 4];
    saved_18 = buf6c[0x24 / 4];
    saved_38 = a0;
    saved_3c = a1;
    saved_40 = a2;
    saved_48 = buf6c[0x54 / 4];
    saved_4c = buf6c[0x58 / 4];
    saved_50 = buf6c[0x5C / 4];
    saved_58 = buf6c[0x60 / 4];
    saved_5c = buf6c[0x64 / 4];
    saved_60 = buf6c[0x68 / 4];
    saved_1c = buf6c[0x6C / 4];
    saved_20 = buf6c[0x70 / 4];
    saved_24 = buf6c[0x74 / 4];

    if (lift_field<int32_t>(pool, 0x04) != 0 && ext_007D5E50(pool, data) != 0) {
        int32_t numThreads = lift_field<int32_t>(pool, 0x08);
        uint8_t tasks[8 * 0x178];
        for (int32_t i = 0; i < numThreads; ++i) {
            uint8_t* task = tasks + i * 0x178;
            memcpy(task + 0x10, buf6c, sizeof(buf6c));
            memcpy(task + 0xC4, argBlock1, sizeof(argBlock1));
            memcpy(task + 0xF4, argBlock2, sizeof(argBlock2));

            lift_field<uint32_t>(task, 0x12C) = saved_54;
            lift_field<uint32_t>(task, 0x130) = saved_2c;
            lift_field<uint32_t>(task, 0x134) = saved_44;
            lift_field<uint32_t>(task, 0x138) = saved_34;
            lift_field<uint32_t>(task, 0x13C) = saved_18;
            lift_field<uint32_t>(task, 0x148) = saved_38;
            lift_field<uint32_t>(task, 0x14C) = saved_3c;
            lift_field<uint32_t>(task, 0x150) = saved_40;
            lift_field<uint32_t>(task, 0x154) = saved_48;
            lift_field<uint32_t>(task, 0x158) = saved_4c;
            lift_field<uint32_t>(task, 0x15C) = saved_50;
            lift_field<uint32_t>(task, 0x160) = saved_58;
            lift_field<uint32_t>(task, 0x164) = saved_5c;
            lift_field<uint32_t>(task, 0x168) = saved_60;
            lift_field<uint32_t>(task, 0x16C) = saved_1c;
            lift_field<uint32_t>(task, 0x170) = saved_20;
            lift_field<uint32_t>(task, 0x174) = saved_24;

            lift_field<uint32_t>(task, 0x08) = 0;
            lift_field<void*>(task, 0x0C) = ranges + i * 0x18;

            uint8_t* slot = pool + 0x18 + i * 0x38;
            lift_field<void*>(slot, 0x00) = task;
            lift_field<uint32_t>(slot, 0x08) = 0;
            lift_field<uint32_t>(slot, 0x0C) = lift_field<uint32_t>(pool, 0x2D0);
        }

        lift_field<int32_t>(pool, 0x2D4) = 0;
        using SetEventFn = void(__stdcall*)(void*);
        SetEventFn setEvent = (SetEventFn)(uintptr_t)mem_00924260;
        for (int32_t i = 0; i < numThreads; ++i) {
            setEvent(lift_field<void*>(pool + 0x3C + i * 0x38, 0));
        }

        using WaitFn = uint32_t(__stdcall*)(int32_t, void*, int32_t, int32_t);
        WaitFn waitForMultipleObjects = (WaitFn)(uintptr_t)mem_009241AC;
        waitForMultipleObjects(numThreads, pool + 0x2F8, 1, -1);
    } else {
        uint8_t task[0x178];
        memcpy(task + 0x10, buf6c, sizeof(buf6c));
        memcpy(task + 0xC4, argBlock1, sizeof(argBlock1));
        memcpy(task + 0xF4, argBlock2, sizeof(argBlock2));

        lift_field<uint32_t>(task, 0x12C) = saved_54;
        lift_field<uint32_t>(task, 0x130) = saved_2c;
        lift_field<uint32_t>(task, 0x134) = saved_44;
        lift_field<uint32_t>(task, 0x138) = saved_34;
        lift_field<uint32_t>(task, 0x13C) = saved_18;
        lift_field<uint32_t>(task, 0x148) = saved_38;
        lift_field<uint32_t>(task, 0x14C) = saved_3c;
        lift_field<uint32_t>(task, 0x150) = saved_40;
        lift_field<uint32_t>(task, 0x154) = saved_48;
        lift_field<uint32_t>(task, 0x158) = saved_4c;
        lift_field<uint32_t>(task, 0x15C) = saved_50;
        lift_field<uint32_t>(task, 0x160) = saved_58;
        lift_field<uint32_t>(task, 0x164) = saved_5c;
        lift_field<uint32_t>(task, 0x168) = saved_60;
        lift_field<uint32_t>(task, 0x16C) = saved_1c;
        lift_field<uint32_t>(task, 0x170) = saved_20;
        lift_field<uint32_t>(task, 0x174) = saved_24;

        lift_field<uint32_t>(task, 0x00) = 0;
        lift_field<uint32_t>(task, 0x04) = lift_field<uint32_t>(data, 0xA8);
        lift_field<uint32_t>(task, 0x08) = 0;
        lift_field<void*>(task, 0x0C) = ranges;

        lift_field<void*>(pool, 0x18) = task;
        lift_field<uint32_t>(pool, 0x24) = lift_field<uint32_t>(pool, 0x2D0);
        ext_007F0370(task, outArg);
    }

    int32_t finalAligned = alignUp4_s(lift_field<int32_t>(data, 0xAC));
    using VFunc1 = void(__thiscall*)(
        void*, uint32_t*, uint32_t*,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, uint32_t,
        uint32_t, uint32_t, int32_t,
        uint32_t, uint32_t, uint32_t, uint32_t);

    uint32_t dummyOut1 = 0;
    uint32_t dummyOut2 = 0;
    ((VFunc1)(uintptr_t)(*(uint32_t*)((uintptr_t)(*(uint32_t*)obj) + 0x04)))(
        obj, &dummyOut2, &dummyOut1,
        (uint32_t)(uintptr_t)outArg, 0, 0,
        buf6c[0x0C / 4], buf6c[0x10 / 4], buf6c[0x14 / 4],
        lift_field<uint32_t>(data, 0x58), lift_field<uint32_t>(data, 0x5C), lift_field<uint32_t>(data, 0x60),
        a4, a5, a6,
        buf6c[0x18 / 4], buf6c[0x00 / 4], finalAligned,
        buf6c[0x00 / 4], (uint32_t)(uintptr_t)outArg,
        lift_field<uint32_t>(data, 0xA4), lift_field<uint32_t>(data, 0xA0));
}
} // namespace lift_007D7A50

// [0x007D63A0]
namespace lift_007D63A0 {
// @name updateOrPopStagedFrame
// @summary Validates and pops or updates a staged stack frame of items
// @field Unknown +0x08 int32_t* field_0x08
// @field Unknown +0x0C int32_t field_0x0C
// @field Unknown +0x14 int32_t* field_0x14
// @field Unknown +0x18 int32_t* field_0x18
// @field Unknown +0x1C int32_t* field_0x1C
// @field Unknown +0x20 int32_t field_0x20
// @field Unknown +0x28 int32_t* field_0x28
// @field Unknown +0x2C int32_t field_0x2C
// @field Unknown +0x34 int32_t field_0x34
// @field Unknown +0x38 int32_t field_0x38
// @field Unknown +0x3C int32_t field_0x3C


extern int32_t ext_007C6AA0(int32_t item, void* param); // validateNormLimits_007C6AA0
extern void ext_007C66A0(int32_t item); // detachFromRBTreeAndNotify
extern void ext_007C6790(int32_t item); // zeroFourVec4Fields
extern void ext_007C67D0(int32_t item); // clearFloatArray8
extern void ext_007F0EE0(void* self, void* param); // partitionAndRebuildStagedFrame

void sub_007D63A0(void* self_ptr, void* param_ptr) {
    uint8_t* self = static_cast<uint8_t*>(self_ptr);
    uint8_t* param = static_cast<uint8_t*>(param_ptr);

    int32_t edi = lift_field<int32_t>(self, 0x2C) - 1;
    int32_t ebp = 0;

    if (lift_field<int32_t>(param, 0x00) != 0) {
        int32_t* starts = lift_field<int32_t*>(self, 0x18);
        int32_t* counts = lift_field<int32_t*>(self, 0x1C);
        int32_t ebx = starts[edi];
        int32_t end = ebx + counts[edi];

        while (ebx < end) {
            if (ebp != 0) {
                int32_t* tri = lift_field<int32_t*>(self, 0x28);
                if (tri[edi * 3] > lift_field<int32_t>(param, 0x18)) {
                    ext_007F0EE0(self, param);
                }
                return;
            }
            int32_t* items = lift_field<int32_t*>(self, 0x14);
            if (ext_007C6AA0(items[ebx], param) != 0) {
                ebp = 1;
            }
            starts = lift_field<int32_t*>(self, 0x18);
            counts = lift_field<int32_t*>(self, 0x1C);
            end = starts[edi] + counts[edi];
            ebx += 1;
        }

        if (ebp != 0) {
            int32_t* tri = lift_field<int32_t*>(self, 0x28);
            if (tri[edi * 3] > lift_field<int32_t>(param, 0x18)) {
                ext_007F0EE0(self, param);
            }
            return;
        }

        starts = lift_field<int32_t*>(self, 0x18);
        counts = lift_field<int32_t*>(self, 0x1C);
        ebp = starts[edi];
        end = ebp + counts[edi];
        while (ebp < end) {
            int32_t* items = lift_field<int32_t*>(self, 0x14);
            int32_t item = items[ebp];
            ext_007C66A0(item);
            ext_007C6790(item);
            ext_007C67D0(item);
            starts = lift_field<int32_t*>(self, 0x18);
            counts = lift_field<int32_t*>(self, 0x1C);
            end = starts[edi] + counts[edi];
            ebp += 1;
        }

        lift_field<int32_t>(self, 0x2C) -= 1;
        counts = lift_field<int32_t*>(self, 0x1C);
        lift_field<int32_t>(self, 0x20) -= counts[edi];
        int32_t* arr08 = lift_field<int32_t*>(self, 0x08);
        lift_field<int32_t>(self, 0x0C) -= arr08[edi];
        int32_t* tri = lift_field<int32_t*>(self, 0x28);
        int32_t idx = edi * 3;
        lift_field<int32_t>(self, 0x34) -= tri[idx];
        lift_field<int32_t>(self, 0x3C) -= tri[idx + 2];
        lift_field<int32_t>(self, 0x38) -= tri[idx + 1];
        return;
    }

    int32_t* tri = lift_field<int32_t*>(self, 0x28);
    if (tri[edi * 3] > lift_field<int32_t>(param, 0x18)) {
        ext_007F0EE0(self, param);
    }
}
} // namespace lift_007D63A0
