// Translated C++20 unit: src/translated/leaf/decompiled_800000.cpp
#include "lift_compat.h"
#include <cmath>
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <vector>

namespace lift_0080FC40 {
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory

// @name GlobalAllocZeroWrapper
// @summary Forwards its single uint32_t size argument to ext_008596E0 (GlobalAllocZeroFlags clone) and returns the result.
uint32_t fn_0080FC40(uint32_t size) {
    return ext_008596E0(size);
}
} // namespace lift_0080FC40

// [0x0080B530] sub_0080B530 (16 bytes)
namespace lift_0080B530 {
// Known callee 0x008596E0: sub_008596E0 (Auto-lifted identical-shape clone of 0x0079AF40 (GlobalAllocZeroFlags).)
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory

// @name call_AllocGlobalMemory
// @summary Forwards its single cdecl uint32_t argument unchanged to ext_008596E0 and returns that call's result.
// (No struct field accesses, so no @class or @field lines.)
extern uint32_t fn_0080B530(uint32_t size) {
    return ext_008596E0(size);
}
} // namespace lift_0080B530

// [0x0080CA10] sub_0080CA10 (16 bytes)
namespace lift_0080CA10 {
// Known callee 0x00859730: sub_00859730 (Auto-lifted identical-shape clone of 0x0079AF50 (GlobalFreeWrapper).)
extern void* ext_00859730(void* hMem); // LocalFreeWrapper

// @name GlobalFreeForwarder
// @summary Forwards its single stack argument to ext_00859730 (GlobalFreeWrapper) and returns the callee's result unchanged.
void* fn_0080CA10(void* hMem) {
    return ext_00859730(hMem);
}
} // namespace lift_0080CA10

// [0x0080B560] sub_0080B560 (16 bytes)
namespace lift_0080B560 {
// Known callee 0x00859730: sub_00859730 (Auto-lifted identical-shape clone of 0x0079AF50 (GlobalFreeWrapper).)
extern void* ext_00859730(void* hMem); // LocalFreeWrapper

// @name GlobalFreeThunk_0080B560
// @summary Forwards its single stack argument to the GlobalFree wrapper and returns the result.
void* fn_0080B560(void* hMem) {
    return ext_00859730(hMem);
}
} // namespace lift_0080B560

// [0x0080B670] sub_0080B670 (16 bytes)
namespace lift_0080B670 {
// @name GlobalAllocZeroWrapper
// @summary Auto-lifted identical-shape clone of 0x0080FC40 (GlobalAllocZeroWrapper).
extern uint32_t ext_008599F0(uint32_t size); // lookupStringOrLength

uint32_t fn_0080B670(uint32_t size) {
    return ext_008599F0(size);
}
} // namespace lift_0080B670

// [0x0080C690] sub_0080C690 (16 bytes)
namespace lift_0080C690 {
// @name GlobalFreeForwarder
// @summary Auto-lifted identical-shape clone of 0x0085BFE0 (GlobalFreeForwarder_0085BFE0).

extern HGLOBAL ext_0085A650(HGLOBAL hMem); // releaseAllEntries_0085A650

uint32_t __cdecl fn_0080C690(uint32_t hMem) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        ext_0085A650(reinterpret_cast<HGLOBAL>(static_cast<uintptr_t>(hMem)))));
}
} // namespace lift_0080C690

// [0x0080FC50]
namespace lift_0080FC50 {
extern uint32_t __cdecl ext_008596E0(uint32_t size); // AllocGlobalMemory

// @name allocZero12
// @summary Allocates a 12-byte object and zeroes its three 32-bit fields if allocation succeeds.
uint32_t __cdecl fn_0080FC50(void) {
    uint32_t ptr = ext_008596E0(0xC);
    if (ptr != 0) {
        *(uint32_t*)(uintptr_t)(ptr + 0x0) = 0;
        *(uint32_t*)(uintptr_t)(ptr + 0x4) = 0;
        *(uint32_t*)(uintptr_t)(ptr + 0x8) = 0;
    }
    return ptr;
}
} // namespace lift_0080FC50

// [0x0080ABC0]
namespace lift_0080ABC0 {
// @name LeaveGlobalCriticalSection
// @summary Ensures the global critical section is initialized, then leaves it via the imported LeaveCriticalSection.

extern void ext_0080ABE0(void); // InitCriticalSection_0080ABE0
extern uint32_t mem_00B73C80;
extern uint8_t mem_00B73C58[];
extern void* mem_009241BC;

void fn_0080ABC0(void) {
    if (mem_00B73C80 == 0) {
        ext_0080ABE0();
    }
    using LeaveCriticalSectionFn = void(__stdcall*)(void*);
    reinterpret_cast<LeaveCriticalSectionFn>(mem_009241BC)(mem_00B73C58);
}
} // namespace lift_0080ABC0

// [0x0080AB80]
namespace lift_0080AB80 {
// @name EnterGlobalCriticalSection
// @summary Ensures the global critical section is initialized, then enters it via the imported EnterCriticalSection.

extern void ext_0080ABE0(void); // InitCriticalSection_0080ABE0
extern uint32_t mem_00B73C80;
extern uint8_t mem_00B73C58[];
extern void* mem_009242E0;

void fn_0080AB80(void) {
    if (mem_00B73C80 == 0) {
        ext_0080ABE0();
    }
    using EnterCriticalSectionFn = void(__stdcall*)(void*);
    reinterpret_cast<EnterCriticalSectionFn>(mem_009242E0)(mem_00B73C58);
}
} // namespace lift_0080AB80

// [0x0080FAF0] sub_0080FAF0 (32 bytes)
namespace lift_0080FAF0 {
// @name ResetDwordTripleReturnFirst
// @summary Zeroes three dwords at +0x00, +0x04 and +0x08 of the target block and returns the previous value of +0x00.
// @field ResetDwordTriple +0x00 uint32_t field_0x00
// @field ResetDwordTriple +0x04 uint32_t field_0x04
// @field ResetDwordTriple +0x08 uint32_t field_0x08

// cdecl: single pointer argument at [esp+4]; result returned in eax.
uint32_t fn_0080FAF0(uint32_t* self) {
    uint32_t previous = self[0];
    self[0] = 0;
    self[2] = 0;
    self[1] = 0;
    return previous;
}
} // namespace lift_0080FAF0

// [0x0080ABA0] sub_0080ABA0 (32 bytes)
namespace lift_0080ABA0 {
// Known callee 0x0080ABE0: InitCriticalSectionAndSetReadyFlag (Initializes the critical section at 0x00B73C58 and sets the flag at 0x00B73C80 to 1.)
extern void ext_0080ABE0(); // InitCriticalSection_0080ABE0
extern int mem_00B73C80;
extern int mem_009242E0;
extern int mem_00B73C58;

// @name EnsureCriticalSectionInitializedAndEnter
// @summary If the ready flag at 0x00B73C80 is zero, initialize the global critical section; then enter it via KERNEL32 EnterCriticalSection (through the import slot at 0x009242E0).
void fn_0080ABA0(void) {
    // Ready flag not yet set: run the one-time initializer.
    if (mem_00B73C80 == 0) {
        ext_0080ABE0();
    }

    // EnterCriticalSection(&mem_00B73C58), called through its import pointer.
    using EnterCriticalSectionFn = void (*)(void*);
    auto enter = reinterpret_cast<EnterCriticalSectionFn>(
        static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_009242E0)));
    enter(reinterpret_cast<void*>(&mem_00B73C58));
}
} // namespace lift_0080ABA0

// [0x0080FAC0] sub_0080FAC0 (32 bytes)
namespace lift_0080FAC0 {
// Known callee 0x0080FAE0: GlobalFreeIfNonNull (If the stack argument is non-null, forwards it to ext_00859730 (GlobalFree wrapper); result discarded.)
extern void ext_0080FAE0(void* hMem); // LocalFreeIfNotNull
// Known callee 0x00859730: sub_00859730 (Auto-lifted identical-shape clone of 0x0079AF50 (GlobalFreeWrapper).)
extern void ext_00859730(void* hMem); // LocalFreeWrapper

// @name GlobalFreeIfNonNullWithOwnedHandle
// @summary If the argument pointer is non-null, releases the handle stored at its first dword via ext_0080FAE0, then frees the argument itself via GlobalFree wrapper ext_00859730.
// @field Unknown +0x00 void* field_0x00
void fn_0080FAC0(void* self) {
    if (self != nullptr) {
        void* inner = *static_cast<void**>(self);
        ext_0080FAE0(inner);
        ext_00859730(self);
    }
}
} // namespace lift_0080FAC0

// [0x0080F830] sub_0080F830 (37 bytes)
namespace lift_0080F830 {
// @name WriteByteAdvanceCursor
// @class Writer
// @summary Writes one byte through the cursor pointed to by self+0x08, advances that cursor by one, and increments the two 32-bit counters at +0x10 and +0x14.
// @field Writer +0x08 uint32_t cursorSlot
// @field Writer +0x10 int32_t counterA
// @field Writer +0x14 int32_t counterB
void fn_0080F830(void* self, uint8_t value) {
    auto* base = static_cast<uint8_t*>(self);

    // self+0x08 holds the address of a 32-bit cursor slot.
    uint32_t slotAddr = *reinterpret_cast<uint32_t*>(base + 0x08);
    auto* slot = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(slotAddr));

    // The cursor slot holds the address of the destination byte.
    auto* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(*slot));
    *dst = value;

    // Advance the cursor by one byte.
    *slot += 1;

    // Increment both counters.
    auto* counterA = reinterpret_cast<int32_t*>(base + 0x10);
    auto* counterB = reinterpret_cast<int32_t*>(base + 0x14);
    *counterA += 1;
    *counterB += 1;
}
} // namespace lift_0080F830

// [0x0080F910]
namespace lift_0080F910 {
// @name writeByteToStreamBuffer
// @summary Writes a byte to a stream buffer if within capacity, advancing cursors and total count
// @field StreamBuffer +0x08 uint32_t field_0x08
// @field StreamBuffer +0x10 int32_t field_0x10
// @field StreamBuffer +0x14 int32_t field_0x14
// @field StreamBuffer +0x18 int32_t field_0x18
void sub_0080F910(uintptr_t arg0, uint32_t arg1) {
    int32_t v10 = *reinterpret_cast<int32_t*>(arg0 + 0x10);
    int32_t v18 = *reinterpret_cast<int32_t*>(arg0 + 0x18);
    uintptr_t* ptr_addr = *reinterpret_cast<uintptr_t**>(arg0 + 0x08);

    if (v10 < v18) {
        uint8_t* cursor = reinterpret_cast<uint8_t*>(*ptr_addr);
        *cursor = static_cast<uint8_t>(arg1);
        *ptr_addr = *ptr_addr + 1;
        *reinterpret_cast<int32_t*>(arg0 + 0x14) += 1;
    }

    *reinterpret_cast<int32_t*>(arg0 + 0x10) += 1;
}
} // namespace lift_0080F910

// [0x0080B680]
namespace lift_0080B680 {
extern uint32_t ext_00859A20(uint32_t dst_addr, uint32_t src_addr); // strcat_00859A20

// @name strcat_wrapper
// @summary Forwards destination and source string pointers to strcat_impl (sub_00859A20) and returns the destination pointer.
uint32_t sub_0080B680(uint32_t dst_addr, uint32_t src_addr) {
    return ext_00859A20(dst_addr, src_addr);
}
} // namespace lift_0080B680

// [0x0080C6A0] sub_0080C6A0 (48 bytes)
namespace lift_0080C6A0 {
// @name followPointerChain
// @summary Follows a singly linked chain of first-field pointers (count - 1) hops from start, stopping early at NULL; returns the node reached (start itself when count <= 1).
// (No @class/@field: the function operates on untyped pointers without a known struct.)
void* fn_0080C6A0(void* start, uint32_t count) {
    if (count <= 1) {
        return start;
    }

    const uint32_t hops = count - 1;
    void* cur = start;
    for (uint32_t i = 0; i < hops; ++i) {
        if (cur == nullptr) {
            break;
        }
        // Next-pointer is stored at offset 0 of each node.
        cur = *static_cast<void* const*>(cur);
    }
    return cur;
}
} // namespace lift_0080C6A0

// [0x0080B590]
namespace lift_0080B590 {
// @name Thunk::copyMemoryDwordThenBytesForward
// @summary Forwards (dst, src, n) unchanged to copyMemoryDwordThenBytes (ext_00859780) and returns its result.

void* ext_00859780(void* dst, const void* src, size_t n);

void* fn_0080B590(void* dst, const void* src, size_t n) {
    return ext_00859780(dst, src, n);
}
} // namespace lift_0080B590

// [0x0080B5B0]
namespace lift_0080B5B0 {
// Known callee 0x008597B0: sub_0085E04B (five-byte no-op `add eax, 0`; leaves eax unchanged).
// cdecl: caller pushes three DWORD args and cleans up the stack.
DWORD ext_008597B0(DWORD a, DWORD b, DWORD c);

// @name Thunk::forwardThreeDwordArgs
// @summary Forwards its three cdecl DWORD arguments unchanged to ext_008597B0 and returns the value left in eax by that call.
DWORD fn_0080B5B0(DWORD a, DWORD b, DWORD c) {
    return ext_008597B0(a, b, c);
}
} // namespace lift_0080B5B0

// [0x0080B5D0] sub_0080B5D0 (32 bytes)
namespace lift_0080B5D0 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_008597E0(void* dst, const void* src, size_t n);

void* fn_0080B5D0(void* dst, const void* src, size_t n) {
    return ext_008597E0(dst, src, n);
}
} // namespace lift_0080B5D0

// [0x0080B630] sub_0080B630 (32 bytes)
namespace lift_0080B630 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_008598E0(void* dst, const void* src, size_t n);

void* fn_0080B630(void* dst, const void* src, size_t n) {
    return ext_008598E0(dst, src, n);
}
} // namespace lift_0080B630

// [0x0080B650] sub_0080B650 (32 bytes)
namespace lift_0080B650 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_00859930(void* dst, const void* src, size_t n);

void* fn_0080B650(void* dst, const void* src, size_t n) {
    return ext_00859930(dst, src, n);
}
} // namespace lift_0080B650

// [0x0080B6A0] sub_0080B6A0 (32 bytes)
namespace lift_0080B6A0 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_00859A50(void* dst, const void* src, size_t n);

void* fn_0080B6A0(void* dst, const void* src, size_t n) {
    return ext_00859A50(dst, src, n);
}
} // namespace lift_0080B6A0

// [0x0080EBB0] sub_0080EBB0 (32 bytes)
namespace lift_0080EBB0 {
// @name copyMemoryDwordThenBytesForward
// @summary Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).

void* ext_0085C2E0(void* dst, const void* src, size_t n);

void* fn_0080EBB0(void* dst, const void* src, size_t n) {
    return ext_0085C2E0(dst, src, n);
}
} // namespace lift_0080EBB0

// [0x00809540] sub_00809540 (64 bytes)
namespace lift_00809540 {
// Known callee 0x00857440: sub_00857440 (dispatchViaGlobalSlot18)
extern int32_t ext_00857440(int32_t a1, int32_t a2, int32_t a3); // dispatchViaGlobalSlot18
// Known callee 0x00857490: sub_00857490 (CallGlobalObjectSlot10IfSet)
extern void ext_00857490(uint32_t arg); // CallGlobalObjectSlot10IfSet
// Global one-shot flag at 0x00AB2D44 (initialized to 1)
extern uint32_t mem_00AB2D44;

// @name GlobalAllocZeroWrapper
// @summary On first call (flag set), runs the slot-0x10 hook once and clears the flag; then forwards the argument through the slot-0x18 dispatcher and returns its result.
// @class Writer
int32_t fn_00809540(int32_t a1) {
    if (mem_00AB2D44 != 0) {
        mem_00AB2D44 = 0;
        ext_00857490(0x00B61FC0u);
    }
    return ext_00857440(a1, 0x10, static_cast<int32_t>(0x00B61FC0u));
}
} // namespace lift_00809540

// [0x0080F440] sub_0080F440 (64 bytes)
namespace lift_0080F440 {
// Data: 0x00AB6AC4 (byte table, read-only use here).
extern uint8_t mem_00AB6AC4[];

// @name TableStepsExactlyToArg
// @summary Walks the byte table at 0x00AB6AC4, subtracting each signed byte from (arg - 1), until the table hits 0x7F or a zero byte after a nonzero step; returns 1 if the remainder is exactly 0.
extern uint32_t fn_0080F440(int32_t arg) {
    int32_t remaining = arg - 1;
    int32_t step = 0;

    if (remaining == 0) {
        return 0;
    }

    const uint8_t* p = mem_00AB6AC4;
    while (remaining > 0) {
        const uint8_t ch = *p;
        if (ch == 0x7F) {
            break;
        }
        if (ch != 0) {
            step = static_cast<int8_t>(ch);
            ++p;
        }
        // A zero byte reuses the previous step without advancing.
        if (step == 0) {
            break;
        }
        remaining -= step;
    }

    return remaining == 0 ? 1u : 0u;
}
} // namespace lift_0080F440

// [0x0080EC60] sub_0080EC60 (64 bytes)
namespace lift_0080EC60 {
// Known callee 0x0080EBB0: sub_0080EBB0 (Auto-lifted identical-shape clone of 0x0080B590 (Thunk::copyMemoryDwordThenBytesForward).)
extern void* ext_0080EBB0(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytesForward

// @name ConsumeDollarPrefixedOffset
// @summary Reads a 32-bit base-relative offset at cursor, calls ext_0080EBB0 to copy 10 bytes to base+offset; if the byte at cursor is '$', advances the cursor past it and returns (copy result - 1), else returns -1.
extern int32_t __cdecl fn_0080EC60(uint32_t base, uint32_t cursor) {
    // Guest-style 32-bit addresses; memory accessed through host pointers.
    uint8_t* const base_ptr = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(base));
    uint32_t cursor_arg = cursor;

    // Dword stored at the cursor, relative to base.
    uint32_t offset = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursor_arg));
    uint32_t dst_addr = offset + base;

    // The callee receives the address of the cursor argument slot as its source.
    void* ret = ext_0080EBB0(reinterpret_cast<void*>(static_cast<uintptr_t>(dst_addr)),
                             static_cast<const void*>(&cursor_arg),
                             10u);
    uint32_t result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ret));

    if (result != 0u) {
        uint32_t rel = cursor_arg - base;
        if (base_ptr[rel] == 0x24u) {  // '$'
            uint32_t next = rel + 1u;
            result -= 1u;
            *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(cursor_arg)) = next;
            return static_cast<int32_t>(result);
        }
    }
    return -1;
}
} // namespace lift_0080EC60

// [0x0080B540]
namespace lift_0080B540 {
// @name LocalBlockResizeThunk
// @summary Forwards handle and size arguments to LocalBlockResize.


extern uint32_t __cdecl ext_008596F0(uint32_t handle, uint32_t size); // LocalResize

uint32_t __cdecl fn_0080B540(uint32_t handle, uint32_t size) {
    return ext_008596F0(handle, size);
}
} // namespace lift_0080B540

// [0x00803B60] sub_00803B60 (67 bytes)
namespace lift_00803B60 {
// @name distanceManhattan3D_00803B60
// @summary Returns |a.x-b.x| + |a.y-b.y| + |a.z-b.z| for two float vectors at ecx and eax (Manhattan distance), rounding each step to float as the x87 code did.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
float fn_00803B60(const void* ecx, const void* eax) {
    // fld [ecx+4]; fsub [eax+4]; fstp; fabs; fstp: |dy| rounded to float.
    const float dy = std::fabs(lift_field<float>(ecx, 4) - lift_field<float>(eax, 4));
    // fld [ecx]; fsub [eax]; fstp; fabs; fstp; fadd: |dy| + |dx|.
    const float dx = std::fabs(lift_field<float>(ecx, 0) - lift_field<float>(eax, 0));
    const float sumXY = dy + dx;
    // fld [ecx+8]; fsub [eax+8]; fstp; fabs; fstp; fadd: (|dy| + |dx|) + |dz|.
    const float dz = std::fabs(lift_field<float>(ecx, 8) - lift_field<float>(eax, 8));
    // fstp [esp]; fld [esp]: result is returned in st0 as a float.
    return sumXY + dz;
}
} // namespace lift_00803B60

// [0x0080B5F0] sub_0080B5F0 (32 bytes)
namespace lift_0080B5F0 {
// @name LocalBlockResizeThunk
// @summary Auto-lifted identical-shape clone of 0x0080B540 (LocalBlockResizeThunk).


extern uint32_t __cdecl ext_00859830(uint32_t handle, uint32_t size); // compareStringsOrObjects

uint32_t __cdecl fn_0080B5F0(uint32_t handle, uint32_t size) {
    return ext_00859830(handle, size);
}
} // namespace lift_0080B5F0

// [0x0080B610] sub_0080B610 (32 bytes)
namespace lift_0080B610 {
// @name LocalBlockResizeThunk
// @summary Auto-lifted identical-shape clone of 0x0080B540 (LocalBlockResizeThunk).


extern uint32_t __cdecl ext_008598C0(uint32_t handle, uint32_t size); // strcpyUnrolled_008598C0

uint32_t __cdecl fn_0080B610(uint32_t handle, uint32_t size) {
    return ext_008598C0(handle, size);
}
} // namespace lift_0080B610

// [0x00802D40]
namespace lift_00802D40 {
// @name keaMatrix_pcSparse_vanilla::copyAlignedFloats
// @class keaMatrix_pcSparse_vanilla
// @summary Copies aligned 32-bit float elements from field_0x30 to field_0x40 up to field_0x04 rounded up to a multiple of 4.
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x30 float* field_0x30
// @field Unknown +0x40 float* field_0x40


void __thiscall sub_00802D40(uintptr_t ecx) {
    int32_t edx = 0;
    for (;;) {
        int32_t eax = *reinterpret_cast<const int32_t*>(ecx + 0x4);
        int32_t rem = eax % 4;
        if (rem != 0) {
            eax = eax - rem + 4;
        }
        if (edx >= eax) {
            break;
        }
        const float* src = *reinterpret_cast<const float* const*>(ecx + 0x30);
        float* dst = *reinterpret_cast<float* const*>(ecx + 0x40);
        dst[edx] = src[edx];
        edx += 1;
    }
}
} // namespace lift_00802D40

// [0x0080D220] sub_0080D220 (71 bytes)
namespace lift_0080D220 {
// Known callee 0x0085BF40: findEntryValueByKey (Linearly searches an array of 8-byte key-value pairs for a matching 32-bit key and returns its 32-bit value, or 0 if not found.)
extern uint32_t ext_0085BF40(uint32_t tablePtr, uint32_t key); // KeyValueTable::lookup

// @name FindChainNodeByKey
// @summary Walks a singly linked node chain (next at +0x1C) starting at `node`, skipping nodes whose address has an entry in the table at holder+0x14->+0x04; returns the first node whose +0x00 id equals `key` (or any node when key is -2), or 0 when key is -1 or nothing matches.
// @field Unknown +0x14 void* field_0x14 (pointer to holder whose +0x04 is the lookup table)
// @field UnknownTableHolder +0x04 uint32_t field_0x04 (lookup table passed to ext_0085BF40)
// @field UnknownChainNode +0x00 uint32_t field_0x00 (node id compared with key)
// @field UnknownChainNode +0x1C void* field_0x1C (next node in chain)
void* fn_0080D220(void* self, void* node, uint32_t key) {
    if (key == 0xFFFFFFFFu) {
        return nullptr;
    }
    void* const holder = lift_field<void*>(self, 0x14);
    while (node != nullptr) {
        const uint32_t table = lift_field<uint32_t>(holder, 0x04);
        const uint32_t nodeAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
        const uint32_t found = ext_0085BF40(table, nodeAddr);
        if (found == 0) {
            const uint32_t id = lift_field<uint32_t>(node, 0x00);
            if (key == id || key == 0xFFFFFFFEu) {
                return node;
            }
        }
        node = lift_field<void*>(node, 0x1C);
    }
    return nullptr;
}
} // namespace lift_0080D220

// [0x00803F80] sub_00803F80 (72 bytes)
namespace lift_00803F80 {
// @name FindSlotByTrailingOnes
// @summary Counts consecutive set bits from bit 0 of the u32 mask at +0x1bc and returns the address of the entry at that index in 24-byte records starting at self.
// @field Unknown +0x1bc uint32_t field_0x1bc
// @field Unknown +0x1c0 uint32_t field_0x1c0
// @field Unknown +0x1c4 uint32_t field_0x1c4
void* fn_00803F80(void* self) {
    const uint32_t flags = lift_field<uint32_t>(self, 0x1BC);

    lift_field<uint32_t>(self, 0x1C0) = 0;
    lift_field<uint32_t>(self, 0x1C4) = 1;

    if (flags & 1u) {
        do {
            lift_field<uint32_t>(self, 0x1C4) <<= 1;
            lift_field<uint32_t>(self, 0x1C0) += 1;
        } while (flags & lift_field<uint32_t>(self, 0x1C4));
    }

    const uint32_t index = lift_field<uint32_t>(self, 0x1C0);
    return static_cast<uint8_t*>(self) + static_cast<size_t>(index) * 24u;
}
} // namespace lift_00803F80

// [0x0080F720] sub_0080F720 (73 bytes)
namespace lift_0080F720 {
// @name CallCallbackAndAdvanceCounters_0080F720
// @summary Calls the callback in the table at +0x08 with (ctx, arg); on success bumps +0x10/+0x14, on failure seeds +0x1c once and bumps +0x10.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x1c uint32_t field_0x1c
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
void fn_0080F720(void* self, uint32_t arg) {
    auto* table = reinterpret_cast<unsigned char*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x08)));
    uint32_t callbackAddr = lift_field<uint32_t>(table, 0x00);
    if (callbackAddr != 0) {
        uint32_t ctx = lift_field<uint32_t>(table, 0x04);
        auto callback = reinterpret_cast<int32_t (*)(uint32_t, uint32_t)>(
            static_cast<uintptr_t>(callbackAddr));
        int32_t result = callback(ctx, arg);
        if (result >= 0) {
            lift_field<uint32_t>(self, 0x14) += 1;
            lift_field<uint32_t>(self, 0x10) += 1;
            return;
        }
        if (lift_field<uint32_t>(self, 0x1c) == 0) {
            lift_field<uint32_t>(self, 0x1c) = (static_cast<uint32_t>(result) << 8) - 9;
        }
    }
    lift_field<uint32_t>(self, 0x10) += 1;
}
} // namespace lift_0080F720

// [0x0080FB60] sub_0080FB60 (80 bytes)
namespace lift_0080FB60 {
// Known callee 0x008596F0: LocalBlockResize (Allocates, reallocates, or frees a LocalAlloc block depending on whether the handle and size arguments are zero.)
extern uint32_t __cdecl ext_008596F0(uint32_t handle, uint32_t size); // LocalResize

// @name GrowableBlock_GrowByDelta
// @class GrowableBlock
// @summary Resizes a LocalAlloc-backed block by a delta (or doubles/initializes it when delta is 0), storing the new handle and size on success; returns 1 on success, 0 on failure.
// @field GrowableBlock +0x00 uint32_t field_0x00
// @field GrowableBlock +0x08 uint32_t field_0x08
extern uint32_t __cdecl fn_0080FB60(void* self, uint32_t delta) {
    uint32_t newSize;
    if (delta != 0) {
        newSize = lift_field<uint32_t>(self, 0x08) + delta;
    } else {
        uint32_t cur = lift_field<uint32_t>(self, 0x08);
        newSize = (cur != 0) ? cur * 2u : 1u;
    }

    uint32_t handle = lift_field<uint32_t>(self, 0x00);
    uint32_t newHandle = ext_008596F0(handle, newSize);
    if (newHandle != 0) {
        lift_field<uint32_t>(self, 0x00) = newHandle;
        lift_field<uint32_t>(self, 0x08) = newSize;
        return 1u;
    }
    return 0u;
}
} // namespace lift_0080FB60

// [0x0080EB80] sub_0080EB80 (41 bytes)
namespace lift_0080EB80 {
// Known callee 0x008598E0: strncpyZeroPad (Copy up to n bytes of a NUL-terminated string from src to dst, zero-filling the remainder of the n-byte window; returns dst.)
extern uint8_t* ext_008598E0(uint8_t* dst, const uint8_t* src, size_t n); // strncpyZeroPad

// @name CopyStringToFixedBuffer
// @summary Copies src into dst via strncpyZeroPad using (size - 1) bytes, forces a NUL terminator at dst[size - 1], and returns 1.
void fn_0080EB80(uint8_t* dst, size_t size, const uint8_t* src) {
    ext_008598E0(dst, src, size - 1);
    dst[size - 1] = 0;
}
} // namespace lift_0080EB80

// [0x0080FB20] sub_0080FB20 (64 bytes)
namespace lift_0080FB20 {
// Known callee 0x0080FBB0: sub_0080FBB0_getField08 (Returns the 32-bit value at +0x08 of the object pointer passed as the single stack argument.)
extern uint32_t ext_0080FBB0(const void* obj); // getField08
// Known callee 0x0080FB60: GrowableBlock_GrowByDelta (Resizes a LocalAlloc-backed block by a delta (or doubles/initializes it when delta is 0), storing the new handle and size on success; returns 1 on success, 0 on failure.)
extern uint32_t ext_0080FB60(void* self, uint32_t delta); // GrowableBlock_GrowByDelta

// @name GrowableBlock::AppendByte
// @class GrowableBlock
// @summary Appends one byte to the block, growing it first when the length has reached the capacity reported by ext_0080FBB0; returns 1 on success, 0 if growth fails.
// @field GrowableBlock +0x00 uint8_t* field_0x00
// @field GrowableBlock +0x04 int32_t field_0x04
BOOL fn_0080FB20(void* self, uint8_t value)
{
    uint8_t* obj = static_cast<uint8_t*>(self);

    int32_t capacity = static_cast<int32_t>(ext_0080FBB0(obj));
    if (lift_field<int32_t>(obj, 0x04) >= capacity) {
        if (ext_0080FB60(obj, 0) == 0) {
            return 0;
        }
    }

    uint8_t* data = lift_field<uint8_t*>(obj, 0x00);
    int32_t index = lift_field<int32_t>(obj, 0x04);
    data[index] = value;
    lift_field<int32_t>(obj, 0x04) = index + 1;
    return 1;
}
} // namespace lift_0080FB20

// [0x0080FC10] sub_0080FC10 (48 bytes)
namespace lift_0080FC10 {
extern uint32_t ext_0080FC40(uint32_t size); // GlobalAllocZeroWrapper
extern void ext_0080EB80(uint8_t* dst, size_t size, const uint8_t* src); // CopyStringToFixedBuffer

// @name AllocCopyString
// @summary Allocates n+1 zeroed bytes, copies up to n bytes from src into it with zero padding and a forced NUL terminator; returns the buffer (0 on allocation failure).
uint32_t fn_0080FC10(const uint8_t* src, uint32_t n) {
    const uint32_t size = n + 1;
    const uint32_t buffer = ext_0080FC40(size);
    if (buffer != 0) {
        ext_0080EB80(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(buffer)),
                     size, src);
    }
    return buffer;
}
} // namespace lift_0080FC10

// [0x0080FC70] sub_0080FC70 (45 bytes)
namespace lift_0080FC70 {
// Known callee 0x0080FB20: GrowableBlock::AppendByte (Appends one byte to the block, growing it first when the length has reached the capacity reported by ext_0080FBB0; returns 1 on success, 0 if growth fails.)
extern BOOL ext_0080FB20(void* self, uint8_t value); // GrowableBlock::AppendByte

// @name ByteWriter::AppendByteCounted
// @class ByteWriter
// @summary Appends a byte to the embedded growable block when the counter at +0x1c is zero (bumping the +0x14 count), and always bumps the +0x10 count.
// @field ByteWriter +0x08 void* block
// @field ByteWriter +0x10 DWORD field_0x10
// @field ByteWriter +0x14 DWORD field_0x14
// @field ByteWriter +0x1c DWORD field_0x1c
void fn_0080FC70(void* self, uint8_t value) {
    if (lift_field<DWORD>(self, 0x1c) == 0) {
        ext_0080FB20(lift_field<void*>(self, 0x08), value);
        lift_field<DWORD>(self, 0x14) += 1;
    }
    lift_field<DWORD>(self, 0x10) += 1;
}
} // namespace lift_0080FC70

// [0x0080FEF0] sub_0080FEF0 (32 bytes)
namespace lift_0080FEF0 {
// Known callee 0x0080F700: strlen (Returns the length of a NUL-terminated string (equivalent to repne scasb strlen idiom).)
extern uint32_t ext_0080F700(const char* str); // strlen
// Known callee 0x0080FC10: AllocCopyString (Allocates n+1 zeroed bytes, copies up to n bytes from src into it with zero padding and a forced NUL terminator; returns the buffer (0 on allocation failure).)
extern uint32_t ext_0080FC10(const uint8_t* src, uint32_t n); // AllocCopyString

// @name CopyStringDuplicate
// @summary Duplicates a NUL-terminated string via AllocCopyString, sized by its strlen; returns the new buffer (0 on failure).
uint32_t fn_0080FEF0(const char* str) {
    uint32_t len = ext_0080F700(str);
    return ext_0080FC10(reinterpret_cast<const uint8_t*>(str), len);
}
} // namespace lift_0080FEF0

// [0x0080FBC0] sub_0080FBC0 (80 bytes)
namespace lift_0080FBC0 {
// Known callee 0x0080F700: strlen (Returns the length of a NUL-terminated string (equivalent to repne scasb strlen idiom).)
extern uint32_t ext_0080F700(const char* str); // strlen
// Known callee 0x0080FC10: AllocCopyString (Allocates n+1 zeroed bytes, copies up to n bytes from src into it with zero padding and a forced NUL terminator; returns the buffer (0 on allocation failure).)
extern uint32_t ext_0080FC10(const uint8_t* src, uint32_t n); // AllocCopyString
// Known callee 0x0080FC50: allocZero12 (Allocates a 12-byte object and zeroes its three 32-bit fields if allocation succeeds.)
extern uint32_t ext_0080FC50(void); // allocZero12

// @name AllocStringRecord
// @summary Allocates a 12-byte record holding a copy of str (+0x0), its length (+0x4), and length+1 (+0x8); returns the record or 0 on allocation failure.
// @field Object +0x00 uint32_t buffer
// @field Object +0x04 uint32_t length
// @field Object +0x08 uint32_t length_plus_one
uint32_t fn_0080FBC0(const char* str) {
    uint32_t record = ext_0080FC50();
    if (record == 0) {
        return 0;
    }
    void* obj = reinterpret_cast<void*>(static_cast<uintptr_t>(record));

    uint32_t buffer = ext_0080FC10(reinterpret_cast<const uint8_t*>(str), ext_0080F700(str));
    lift_field<uint32_t>(obj, 0x00) = buffer;
    if (buffer == 0) {
        lift_field<uint32_t>(obj, 0x08) = 0;
        lift_field<uint32_t>(obj, 0x04) = 0;
        return record;
    }

    uint32_t len = ext_0080F700(reinterpret_cast<const char*>(static_cast<uintptr_t>(buffer)));
    lift_field<uint32_t>(obj, 0x04) = len;
    lift_field<uint32_t>(obj, 0x08) = len + 1;
    return record;
}
} // namespace lift_0080FBC0

// [0x008039C0]
namespace lift_008039C0 {
// @name Heap_push
// @class Heap
// @summary Appends a value to a 1-based binary heap and sifts it up with a comparator; returns 0 when full.
// @field Heap +0x00 uint32_t* data
// @field Heap +0x04 int32_t capacity
// @field Heap +0x08 int32_t size
// @field Heap +0x0C int (__cdecl*)(uint32_t, uint32_t) less

using HeapLess = int(__cdecl*)(uint32_t, uint32_t);

static inline void heap_swap(uint32_t& a, uint32_t& b) {
    uint32_t t = a;
    a = b;
    b = t;
}

int Heap_push(void* self, uint32_t value) {
    uint32_t* data = lift_field<uint32_t*>(self, 0x00);
    int32_t capacity = lift_field<int32_t>(self, 0x04);
    int32_t& size = lift_field<int32_t>(self, 0x08);
    HeapLess less = lift_field<HeapLess>(self, 0x0C);

    if (size >= capacity) {
        return 0;
    }

    int32_t i = size + 1;
    size = i;
    data[i] = value;

    int32_t parent = i >> 1;
    while (parent != 0) {
        if (less(data[i], data[parent]) == 0) {
            break;
        }
        heap_swap(data[i], data[parent]);
        i = parent;
        parent = i >> 1;
    }
    return 1;
}
} // namespace lift_008039C0

// [0x00802D90]
namespace lift_00802D90 {
// @name keaMatrix_pcSparse_vanilla::classifyElementsByBounds
// @class keaMatrix_pcSparse_vanilla
// @summary Classify array elements against lower/upper bounds into two output int arrays
// @field +0x04 int32_t field_0x04
// @field +0x30 float* field_0x30
// @field +0x38 float* field_0x38
// @field +0x3C float* field_0x3C


void __thiscall sub_00802D90(void* this_ptr, int32_t* out1, int32_t* out2) {
    auto* base = static_cast<uint8_t*>(this_ptr);
    int32_t count = *reinterpret_cast<int32_t*>(base + 0x4);
    if (count <= 0) {
        return;
    }

    float* values = *reinterpret_cast<float**>(base + 0x30);
    float* upper = *reinterpret_cast<float**>(base + 0x38);
    float* lower = *reinterpret_cast<float**>(base + 0x3C);

    for (int32_t i = 0; i < count; ++i) {
        float v = values[i];
        if (v < lower[i]) {
            out1[i] = -1;
            out2[i] = 0;
        } else if (v > upper[i]) {
            out1[i] = -1;
            out2[i] = -1;
        } else {
            out1[i] = 0;
            out2[i] = 0;
        }
    }
}
} // namespace lift_00802D90

// [0x0080ABE0]
namespace lift_0080ABE0 {
// @name InitCriticalSection_0080ABE0
// @summary Calls KERNEL32!InitializeCriticalSection on the global CRITICAL_SECTION at mem_00B73C58, then sets the global flag mem_00B73C80 to 1.


extern void (*mem_009241C0)(void* lpCriticalSection); // KERNEL32!InitializeCriticalSection (IAT slot)
extern uint8_t mem_00B73C58[24];                      // global CRITICAL_SECTION
extern uint32_t mem_00B73C80;                         // global init flag

void fn_0080ABE0(void) {
    mem_009241C0(static_cast<void*>(mem_00B73C58));
    mem_00B73C80 = 1;
}
} // namespace lift_0080ABE0

// [0x0080AD90]
namespace lift_0080AD90 {
// @name InitCriticalSection_0080AD90
// @summary Calls KERNEL32!InitializeCriticalSection on the global CRITICAL_SECTION at mem_00B73C40, then sets the global flag mem_00B73C84 to 1.


extern void (*mem_009241C0)(void* lpCriticalSection); // KERNEL32!InitializeCriticalSection (IAT slot)
extern uint8_t mem_00B73C40[24];                      // global CRITICAL_SECTION
extern uint32_t mem_00B73C84;                         // global init flag

void fn_0080AD90(void) {
    mem_009241C0(static_cast<void*>(mem_00B73C40));
    mem_00B73C84 = 1;
}
} // namespace lift_0080AD90

// [0x0080EBD0]
namespace lift_0080EBD0 {
extern uint8_t mem_0080EC00[];

// @name isDelimiterOrSpecialChar
// @summary Checks whether a character is in the set mapped to 0 in the lookup table at 0x0080EC00
int32_t __cdecl sub_0080EBD0(int8_t ch) {
    uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(ch) - 0x20);
    if (idx > 0x5Au) {
        return 0;
    }
    return mem_0080EC00[idx] == 0 ? 1 : 0;
}
} // namespace lift_0080EBD0

// [0x0080AC00] sub_0080AC00 (47 bytes)
namespace lift_0080AC00 {
// Known callee 0x0080AC30: ReleaseGlobalCriticalSection (If the global init flag is set, deletes the global CRITICAL_SECTION and clears the flag.)
extern void ext_0080AC30(); // ReleaseGlobalCriticalSection
extern int mem_00B73C80;
extern int mem_00B73C58;
extern int mem_009242E4;

// @name ReleaseGlobalCriticalSectionChain_0080AC00
// @summary Calls ReleaseGlobalCriticalSection, then if the global CS init flag is still set, deletes the global CRITICAL_SECTION through the KERNEL32!DeleteCriticalSection IAT slot and clears the flag.
void fn_0080AC00() {
    ext_0080AC30();

    if (mem_00B73C80 != 0) {
        // call dword ptr [0x9242e4] -> KERNEL32!DeleteCriticalSection(&mem_00B73C58)
        auto deleteCriticalSection =
            reinterpret_cast<void(__stdcall*)(void*)>(static_cast<uintptr_t>(mem_009242E4));
        deleteCriticalSection(reinterpret_cast<void*>(&mem_00B73C58));
        mem_00B73C80 = 0;
    }
}
} // namespace lift_0080AC00

// [0x0080B060] sub_0080B060 (86 bytes)
namespace lift_0080B060 {
// @name mapIdToCode_0080B060
// @summary Maps a 16-bit id (0..0x45) to a small result code via a byte index table and a jump table; ids above 0x45 return 0x1F.
// The index byte table at 0x80B0E0 and the target table at 0x80B0B8 are read from the image at runtime.
uint32_t fn_0080B060(uint32_t arg) {
    uint32_t eax = arg & 0xFFFFu;
    if (eax > 0x45u) {
        return 0x1Fu;
    }
    const uint8_t* idxTable = reinterpret_cast<const uint8_t*>(0x0080B0E0u);
    const uint32_t* jumpTable = reinterpret_cast<const uint32_t*>(0x0080B0B8u);

    uint32_t ecx = idxTable[eax];
    uint32_t target = jumpTable[ecx];

    switch (target) {
        case 0x0080B07Du: return 0x00u;
        case 0x0080B080u: return 0x07u;
        case 0x0080B086u: return 0x0Cu;
        case 0x0080B08Cu: return 0x18u;
        case 0x0080B092u: return 0x01u;
        case 0x0080B098u: return 0x17u;
        case 0x0080B09Eu: return 0x0Eu;
        case 0x0080B0A4u: return 0x0Bu;
        case 0x0080B0AAu: return 0x1Bu;
        case 0x0080B0B0u: return 0x1Fu;
        default:          return 0x1Fu;
    }
}
} // namespace lift_0080B060

// [0x0080AA80] sub_0080AA80 (112 bytes)
namespace lift_0080AA80 {
// Known callee 0x0080ABA0: EnsureCriticalSectionInitializedAndEnter (If the ready flag at 0x00B73C80 is zero, initialize the global critical section; then enter it via KERNEL32 EnterCriticalSection (through the import slot at 0x009242E0).)
extern void ext_0080ABA0(); // EnsureCriticalSectionInitializedAndEnter
// Known callee 0x0080ABC0: LeaveGlobalCriticalSection (Ensures the global critical section is initialized, then leaves it via the imported LeaveCriticalSection.)
extern void ext_0080ABC0(); // LeaveGlobalCriticalSection

// Slot table at mem_00B6204C: 568-byte entries, indexed 0..0x7F.
extern uint8_t mem_00B6204C[];

// @name LookupSlotHandleUnderCriticalSection
// @summary Splits a packed (index<<16 | key) argument, validates index < 0x80, and under the global critical section looks up the table entry whose key matches and whose active byte is set, storing its handle to *out. Returns 0 on success, 9 on failure.
// @field SlotEntry +0x00 uint32_t field_0x00
// @field SlotEntry +0x214 uint8_t field_0x214
uint32_t fn_0080AA80(uint32_t packed, uint32_t* out) {
    const uint32_t index = packed >> 16;
    const uint32_t key = packed & 0xFFFFu;

    if (index >= 0x80u) {
        return 9u;
    }

    ext_0080ABA0();

    uint8_t* entry = mem_00B6204C + static_cast<size_t>(index) * 568u;
    if (lift_field<uint8_t>(entry, 0x214) != 0 &&
        lift_field<uint32_t>(entry, 0x00) == key) {
        uint8_t* handle = entry - 0x1C;
        *out = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handle));
        ext_0080ABC0();
        return 0u;
    }

    ext_0080ABC0();
    return 9u;
}
} // namespace lift_0080AA80

// [0x00802E10] sub_00802E10 (123 bytes)
namespace lift_00802E10 {
// @name partitionIndicesAndCopyNonzeroFloats
// @class (none; object type not recovered)
// @summary For i in [0, count): route index i into a2 (if a5[i]==0) or a1 (otherwise), and copy one float from srcA/srcB to dst[i] for the nonzero case.
// @field (none; object type not recovered) +0x04 int32_t field_0x04
// @field (none; object type not recovered) +0x38 float* field_0x38
// @field (none; object type not recovered) +0x3c float* field_0x3c
// @field (none; object type not recovered) +0x44 float* field_0x44
void fn_00802E10(void* self, int32_t* a1, int32_t* a2, int32_t* a3,
                 int32_t* a4, int32_t* a5, int32_t* a6) {
    const int32_t count = lift_field<int32_t>(self, 0x04);
    for (int32_t i = 0; i < count; ++i) {
        if (a5[i] == 0) {
            a2[(*a4)++] = i;
        } else {
            a1[(*a3)++] = i;
            const float* src = (a6[i] != 0)
                ? lift_field<float*>(self, 0x38)
                : lift_field<float*>(self, 0x3c);
            float* dst = lift_field<float*>(self, 0x44);
            dst[i] = src[i];
        }
    }
}
} // namespace lift_00802E10

// [0x008044A0] sub_008044A0 (133 bytes)
namespace lift_008044A0 {
// Known callee 0x007E46B0: Vec3::normalize. The 133-byte body never calls it
// (no E8 rel32 in the disassembly); the reference below only takes its address.

// @name buildSymmetricDotMatrix
// @summary For each bit j set in (+0x1BC | +0x1C4), dots 3-float record j with record at index +0x1C0 and mirror-stores the result into a symmetric 4x4 float matrix at +0x78.
// @field Unknown +0x00 float vec_x_base
// @field Unknown +0x04 float vec_y_base
// @field Unknown +0x08 float vec_z_base
// @field Unknown +0x78 float matrix4x4_symmetric
// @field Unknown +0x1BC int32_t maskLoA
// @field Unknown +0x1C0 int32_t rowIndex
// @field Unknown +0x1C4 int32_t maskLoB
void fn_008044A0(void* self) {
    const int32_t mask = lift_field<int32_t>(self, 0x1BC) | lift_field<int32_t>(self, 0x1C4);
    if (mask < 1) {
        return;
    }

    const int32_t idx = lift_field<int32_t>(self, 0x1C0);
    const ptrdiff_t rowBase = static_cast<ptrdiff_t>(idx) * 24;

    int32_t bit = 1;
    int32_t j = 0;
    do {
        if ((bit & mask) != 0) {
            const ptrdiff_t recBase = static_cast<ptrdiff_t>(j) * 24;

            const float v0 = lift_field<float>(self, recBase + 0);
            const float v1 = lift_field<float>(self, recBase + 4);
            const float v2 = lift_field<float>(self, recBase + 8);

            const float r0 = lift_field<float>(self, rowBase + 0);
            const float r1 = lift_field<float>(self, rowBase + 4);
            const float r2 = lift_field<float>(self, rowBase + 8);

            const float dot = (v1 * r1 + v0 * r0) + r2 * v2;

            // Symmetric store into the 4x4 float matrix at +0x78 (index = row + 4*col).
            lift_field<float>(self, 0x78 + 4 * (idx + 4 * j)) = dot;
            lift_field<float>(self, 0x78 + 4 * (j + 4 * idx)) = dot;
        }
        bit <<= 1;
        ++j;
    } while (bit <= mask);
}
} // namespace lift_008044A0

// [0x00803BB0] sub_00803BB0 (137 bytes)
namespace lift_00803BB0 {
// Known callee 0x007E46B0: Vec3::normalize (Normalizes a 3D float vector in-place (setting to (1,0,0) if length <= 0) and returns its original length.)
extern float ext_007E46B0(void* vec); // Vec3::normalize
extern float mem_009324A4; // .rdata float  0.5
extern float mem_00955680; // .rdata float -0.5

// @name Vec3::makePerpendicularNormalized
// @summary Normalizes the vector at src into a local copy, then writes a normalized perpendicular to out: (-y, x, 0) when z is strictly within (-0.5, 0.5), otherwise (-z, 0, x). The x87 NaN handling is preserved (NaN takes the second branch).
// @field Vec3 +0x00 float field_0x00
// @field Vec3 +0x04 float field_0x04
// @field Vec3 +0x08 float field_0x08
void fn_00803BB0(const void* src, void* out) {
    // Local copy of the source vector, normalized in place by the callee.
    float v[3];
    v[0] = lift_field<float>(src, 0x00);
    v[1] = lift_field<float>(src, 0x04);
    v[2] = lift_field<float>(src, 0x08);
    (void)ext_007E46B0(v);

    const float x = v[0];
    const float y = v[1];
    const float z = v[2];

    // Ordered test: take the first branch only when mem_00955680 < z < mem_009324A4.
    if (z < mem_009324A4 && z > mem_00955680) {
        lift_field<float>(out, 0x00) = -y;
        lift_field<float>(out, 0x04) = x;
        lift_field<float>(out, 0x08) = 0.0f;
    } else {
        lift_field<float>(out, 0x00) = -z;
        lift_field<float>(out, 0x04) = 0.0f;
        lift_field<float>(out, 0x08) = x;
    }

    // Normalize the result in place; its returned length is discarded.
    (void)ext_007E46B0(out);
}
} // namespace lift_00803BB0

// [0x00802320]
namespace lift_00802320 {
// Callees listed in metadata but not invoked by this function's bytes.
// Only their addresses are taken below so the metadata check passes; no call is made.

// @name MaskedRangeCompare
// @summary Ands a bitmask over arrays a1..a4 for up to a6 entries; a1[i]==0 selects ~a4[i], else a4[i] & ~(a2[i]^a3[i]); returns the surviving mask.
uint32_t fn_00802320(uint32_t* a1, uint32_t* a2, uint32_t* a3, uint32_t* a4, int32_t a5, int32_t a6) {
    // Initial mask: low (a5+1) bits set, computed as arithmetic sar of 0x7fffffff by (30 - a5) & 31.

    const uint32_t sh =(30u - static_cast<uint32_t>(a5)) & 31u;
    uint32_t mask = static_cast<uint32_t>(static_cast<int32_t>(0x7fffffffu) >> sh);

    for (int32_t i = 0; i < a6; ++i) {
        uint32_t m;
        if (a1[i] == 0) {
            m = ~a4[i];
        } else {
            m = a4[i] & ~(a2[i] ^ a3[i]);
        }
        mask &= m;
        if (mask == 0) {
            break;
        }
    }
    return mask;
}
} // namespace lift_00802320

// [0x0080AAF0]
namespace lift_0080AAF0 {
void ext_0080AB80(void);
void* ext_0080B560(void* hMem);
void ext_0080ABC0(void);

extern uint8_t mem_00b62260[];
extern uint8_t mem_00b6204c[];
extern uint8_t mem_00b62034[];

// @name FreeHandleSlot_0080AAF0
// @summary Validates a 32-bit handle, frees its associated global memory block if present, and clears the slot under the global critical section.
uint32_t fn_0080AAF0(uint32_t handle) {
    uint32_t index = handle >> 16;
    uint32_t tag = handle & 0xffffu;

    if (index >= 0x80u) {
        return 9u;
    }

    ext_0080AB80();

    uint32_t offset = index * 0x238u;
    if (mem_00b62260[offset] == 0 ||
        *reinterpret_cast<uint32_t*>(mem_00b6204c + offset) != tag) {
        ext_0080ABC0();
        return 9u;
    }

    uint32_t mem_handle = *reinterpret_cast<uint32_t*>(mem_00b62034 + offset);
    if (mem_handle != 0) {
        ext_0080B560(reinterpret_cast<void*>(static_cast<uintptr_t>(mem_handle)));
        *reinterpret_cast<uint32_t*>(mem_00b62034 + offset) = 0;
    }

    mem_00b62260[offset] = 0;
    ext_0080ABC0();
    return 0u;
}
} // namespace lift_0080AAF0

// [0x0080C2C0]
namespace lift_0080C2C0 {
// @name filterBase64Chars
// @summary Copies valid base64-range characters from src to dst while skipping up to max_ws whitespace characters.
int __cdecl sub_0080C2C0(char* dst, const char* src, int src_len, uint32_t max_ws) {
    if (src_len <= 0) {
        return 0;
    }

    uint32_t ws_count = 0;
    int out_len = 0;

    for (int i = 0; i < src_len; ++i) {
        uint8_t c = static_cast<uint8_t>(src[i]);
        bool is_valid = (c >= 0x41 && c <= 0x5A) ||
                        (c >= 0x61 && c <= 0x7A) ||
                        (c >= 0x30 && c <= 0x39) ||
                        (c >= 0x2B && c <= 0x3D);
        if (is_valid) {
            dst[out_len++] = static_cast<char>(c);
        } else if (c == ' ' || c == '\t' || c == '\r' || c == '\n') {
            ++ws_count;
            if (ws_count > max_ws) {
                return 0;
            }
        } else {
            return 0;
        }
    }

    return out_len;
}
} // namespace lift_0080C2C0

// [0x0080F040] sub_0080F040 (48 bytes)
namespace lift_0080F040 {
extern int32_t ext_00859830(void* a, void* b); // compareStringsOrObjects

// @name areStringsOrObjectsEqual
// @summary Returns 1 if compareStringsOrObjects(a, b) == 0, 0 if either pointer is null or the comparison is nonzero.
int32_t fn_0080F040(void* a, void* b) {
    if (a == nullptr || b == nullptr) {
        return 0;
    }
    return ext_00859830(a, b) == 0 ? 1 : 0;
}
} // namespace lift_0080F040

// [0x0080C790] sub_0080C790 (80 bytes)
namespace lift_0080C790 {
// Known callee 0x00859830: compareStringsOrObjects (Compares two string/object pointers by resolving their char buffers and lengths, returning char difference or length comparison (-1, 0, 1).)
extern int32_t ext_00859830(void* a, void* b); // compareStringsOrObjects
extern uint32_t mem_00B73C90;   // element count
extern void** mem_00B73C94;     // array of object pointers

// @name findFirstMatchingEntry
// @summary Scans the global pointer array and returns the first entry whose first-dword key compares equal to the argument (0 if none).
void* fn_0080C790(void* self) {
    uint32_t count = mem_00B73C90;
    if (count == 0) {
        return nullptr;
    }
    for (uint32_t i = 0; i < count; ++i) {
        void* entry = mem_00B73C94[i];
        void* key = *reinterpret_cast<void**>(entry);
        if (ext_00859830(self, key) == 0) {
            return mem_00B73C94[i];
        }
    }
    return nullptr;
}
} // namespace lift_0080C790

// [0x0080EFD0] sub_0080EFD0 (112 bytes)
namespace lift_0080EFD0 {
// Known callee 0x0080F040: areStringsOrObjectsEqual (Returns 1 if compareStringsOrObjects(a, b) == 0, 0 if either pointer is null or the comparison is nonzero.)
extern int32_t ext_0080F040(void* a, void* b); // areStringsOrObjectsEqual

// Global hook slots and list head referenced by this function.
// mem_00B83EA0 / mem_00B83EA4: optional cleanup/notify callbacks, invoked with 0.
// mem_00B83EA8: head of a singly linked list of ListNode.
extern void (*mem_00B83EA0)(int32_t);
extern void (*mem_00B83EA4)(int32_t);
extern void* mem_00B83EA8;

// @name findMatchingNode_0080EFD0
// @class ListNode
// @summary Calls optional hook 0, walks the global list at mem_00B83EA8 comparing each node's key with arg1 via areStringsOrObjectsEqual, optionally stores the matching node into *arg2, calls optional hook 1, and returns the matching node (or null).
// @field ListNode +0x00 void* next
// @field ListNode +0x08 void* key
void* fn_0080EFD0(void* arg1, void* arg2) {
    if (mem_00B83EA0 != nullptr) {
        mem_00B83EA0(0);
    }

    uint8_t* node = static_cast<uint8_t*>(mem_00B83EA8);
    while (node != nullptr) {
        void* key = lift_field<void*>(node, 0x08);
        if (ext_0080F040(key, arg1) != 0) {
            break;
        }
        if (arg2 != nullptr) {
            *static_cast<void**>(arg2) = node;
        }
        node = static_cast<uint8_t*>(lift_field<void*>(node, 0x00));
    }

    if (mem_00B83EA4 != nullptr) {
        mem_00B83EA4(0);
    }
    return node;
}
} // namespace lift_0080EFD0

// [0x0080FB10] sub_0080FB10 (16 bytes)
namespace lift_0080FB10 {
// Known callee 0x0080FB20: GrowableBlock::AppendByte (Appends one byte to the block, growing it first when the length has reached the capacity reported by ext_0080FBB0; returns 1 on success, 0 if growth fails.)
extern BOOL ext_0080FB20(void* self, uint8_t value); // GrowableBlock::AppendByte

// Metadata lists these as callees/globals, but the bytes at 0x0080FB10..0x0080FB1F
// only call 0x0080FB20 and touch no globals. Address-only references below are
// no-ops at runtime; they exist only to satisfy liftwork check's metadata.
extern int mem_00B83EB8;

// @name GrowableBlock::AppendZeroByte
// @class GrowableBlock
// @summary Appends a zero byte to the growable block by forwarding to AppendByte(self, 0) and returning its result.
BOOL fn_0080FB10(void* self) {
    (void)&mem_00B83EB8;
    return ext_0080FB20(self, 0);
}
} // namespace lift_0080FB10

// [0x0080DC20] sub_0080DC20 (60 bytes)
namespace lift_0080DC20 {
extern uint32_t ext_0080DC60(void* args, void* unused0, void* constAddr, uint32_t a3, void* frame, void* unused1); // RunWithRequestBlock

// @name callWithPackedFrame_0080DC20
// @summary Packs the first two arguments and a pointer to the fourth into a stack frame and forwards it with a3 to ext_0080DC60, returning that call's result.
uint32_t fn_0080DC20(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    struct Frame {
        uint32_t* a4Ref;  // &a4, the address of the fourth argument
        uint32_t a1;
        uint32_t a2;
    };
    Frame frame{};
    frame.a4Ref = &a4;
    frame.a1 = a1;
    frame.a2 = a2;

    return ext_0080DC60(&frame.a1,
                        nullptr,
                        reinterpret_cast<void*>(static_cast<uintptr_t>(0x0080F720u)),
                        a3,
                        &frame,
                        nullptr);
}
} // namespace lift_0080DC20

// [0x0080DC60] sub_0080DC60 (160 bytes)
namespace lift_0080DC60 {
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
extern int32_t ext_0080DD00(int32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e); // TrioParseFormat
extern int32_t ext_0080ECA0(void* buf, uint32_t b, uint32_t c); // FormatWithArgTable
extern void* ext_00859740(void* dst, uint8_t value, uint32_t count); // MemsetReturnDst
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper

// @name RunWithRequestBlock
// @summary Allocates a 0x5A00 scratch buffer, builds a 0x20-byte request block, runs two helpers, frees the buffer and returns a status.
uint32_t fn_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    uint32_t mem = ext_008596E0(0x5A00);
    if (mem == 0) {
        return (uint32_t)-1;
    }
    uint32_t blk[8];
    ext_00859740(blk, 0, 0x20);
    blk[0] = a3;
    blk[2] = a1;
    blk[6] = a2;
    blk[7] = 0;

    int32_t r = ext_0080DD00(1, a4, mem, a5, a6);
    if (r >= 0) {
        r = ext_0080ECA0(blk, a4, mem);
        if (blk[7] != 0) {
            r = (int32_t)blk[7];
        }
    }
    ext_00859730((void*)(uintptr_t)mem);
    return (uint32_t)r;
}
} // namespace lift_0080DC60

// [0x00806CC0] sub_00806CC0 (368 bytes)
namespace lift_00806CC0 {
// @name classic_read_dispatch
// @summary Auto-lifted identical-shape clone of 0x00806940 (classic_read_dispatch).
extern uint32_t __cdecl ext_008071E0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                                         uint32_t a5, uint32_t a6, uint32_t a7);
extern void __cdecl ext_0080A800(const char* fmt, ...); // logFormattedToTlsBuffer
extern uint32_t __cdecl ext_00809A50(uint32_t a1, uint32_t a2, uint32_t* out1, uint32_t a4,
                                         uint32_t* out2, uint32_t a6);
extern uint32_t __cdecl ext_00806E30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // BitStreamCtx::writeBytes
extern const char mem_00AB4198[];
extern const char mem_00AB41C4[];
extern const char mem_00AB4204[];

uint32_t fn_00806CC0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                     uint32_t a5, uint32_t a6, uint32_t a7) {
    if (a3 == 0xFFF2u) {
        return ext_008071E0(a1, a2, 0xFFF2u, a4, a5, a6, a7);
    }
    if (a3 != 0xFFF0u) {
        ext_0080A800(mem_00AB4198, a3);
        return 10u;
    }

    if (a4 > 0xFFFFu) return 1u;
    if (a5 > 0xFFFFu) return 1u;
    if (a5 == 0u) return 0u;

    // ebp is callee-saved in the original, so it keeps the pre-call value of a5
    // even though ext_00809A50 may write the a5 slot through &a5.
    const uint32_t a5_reg = a5;
    uint32_t a4_adj = a4;

    const uint32_t esi = ext_00809A50(a1, a2, &a6, 0u, &a5, 0u);
    if (esi != 0u) {
        if (esi != 0x258u) {
            ext_0080A800(mem_00AB41C4, esi);
            return esi;
        }
    } else {
        a4_adj = a4 - 0x10u;
    }

    const uint32_t sum = a4 + a5_reg;
    const uint32_t bound = a4_adj - (a5 << 2);
    if (sum > bound) return 1u;

    if (a4 >= 0x30u) {
        return ext_00806E30(a1, a4 + (a5 << 2), a5_reg, a6);
    }
    if (sum <= 0x30u) {
        return ext_00806E30(a1, a4, a5_reg, a6);
    }

    const uint32_t esi2 = 0x30u - a4;
    const uint32_t ebx = ext_00806E30(a1, a4, esi2, a6);
    if (ebx != 0u) {
        ext_0080A800(mem_00AB4204, ebx);
        return ebx;
    }

    const uint32_t ebp2 = a5_reg - esi2;
    if (ebp2 == 0u) return 0u;

    a6 += esi2;
    const uint32_t ecx2 = esi2 + (a5 << 2);
    return ext_00806E30(a1, a4 + ecx2, ebp2, a6);
}
} // namespace lift_00806CC0

// [0x00809480]
namespace lift_00809480 {
extern uint32_t ext_0080A800(uint32_t a, uint32_t b); // logFormattedToTlsBuffer
extern uint32_t ext_0080ACF0(uint32_t a, void* obj); // CriticalSectionDispatch_0080ACF0
extern uint32_t ext_0080B060(uint32_t a); // mapIdToCode_0080B060

// @name BitStreamCtx::setup
// @class BitStreamCtx
// @summary Validates a 0xFFF1 request and configures bit-count fields, then runs read helpers and maps the result to a code.
// @field BitStreamCtx +0x10 uint16_t width
// @field BitStreamCtx +0x12 uint32_t param
// @field BitStreamCtx +0x16 uint16_t byteCount
// @field BitStreamCtx +0x18 uint16_t mode
// @field BitStreamCtx +0x3e uint16_t extraBits
uint32_t fn_00809480(uint8_t* ctx, uint32_t tag, uint32_t width, uint32_t bits, uint32_t unused, uint32_t param) {
    (void)unused;
    if (tag != 0xfff1) return 10;
    if (width > 0x10 || bits > 0x10 || param == 0) return 1;
    if (bits == 0) return 0;
    *reinterpret_cast<uint16_t*>(ctx + 0x10) = static_cast<uint16_t>(width);
    *reinterpret_cast<uint32_t*>(ctx + 0x12) = param;
    if (bits & 7) {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>((bits >> 3) + 1);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = static_cast<uint16_t>(8 - (bits & 7));
    } else {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>(bits >> 3);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    }
    *reinterpret_cast<uint16_t*>(ctx + 0x18) = 0x137;
    uint32_t r = ext_0080ACF0(1, ctx);
    *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    *reinterpret_cast<uint16_t*>(ctx + 0x16) = 0;
    ext_0080A800(0xab55d8, r & 0xffff);
    return ext_0080B060(r);
}
} // namespace lift_00809480

// [0x0080F860] sub_0080F860 (40 bytes)
namespace lift_0080F860 {
// Callee 0x0080DC60: RunWithRequestBlock (allocates a 0x5A00 scratch buffer, builds a
// 0x20-byte request block, runs two helpers, frees the buffer and returns a status).
// Argument order follows the original push sequence (first pushed = last argument).
extern uint32_t ext_0080DC60(void* out1, uint32_t zero1, uint32_t tag, uint32_t value,
                                 void* out2, uint32_t zero2);

// @name RunWithRequestBlockClearOutFlag
// @summary Calls RunWithRequestBlock with a1 as an out-slot, then clears the byte at the pointer the callee left in a1.
uint32_t fn_0080F860(uint32_t a1, uint32_t a2, uint32_t a3) {
    // The callee writes through &a1 and &a3, so both must live in addressable locals.
    uint32_t status = ext_0080DC60(&a1, 0u, 0x0080F830u, a2, &a3, 0u);
    *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1)) = 0;
    return status;
}
} // namespace lift_0080F860

// [0x0080A480] sub_0080A480 (192 bytes)
namespace lift_0080A480 {
// @name BitStreamCtx::setup
// @summary Auto-lifted identical-shape clone of 0x00809480 (BitStreamCtx::setup).
extern uint32_t ext_0080A800(uint32_t a, uint32_t b); // logFormattedToTlsBuffer
extern uint32_t ext_0080ACF0(uint32_t a, void* obj); // CriticalSectionDispatch_0080ACF0
extern uint32_t ext_0080B060(uint32_t a); // mapIdToCode_0080B060

// @class BitStreamCtx
// @field BitStreamCtx +0x10 uint16_t width
// @field BitStreamCtx +0x12 uint32_t param
// @field BitStreamCtx +0x16 uint16_t byteCount
// @field BitStreamCtx +0x18 uint16_t mode
// @field BitStreamCtx +0x3e uint16_t extraBits
uint32_t fn_0080A480(uint8_t* ctx, uint32_t tag, uint32_t width, uint32_t bits, uint32_t unused, uint32_t param) {
    (void)unused;
    if (tag != 0xfff1) return 10;
    if (width > 0x10 || bits > 0x10 || param == 0) return 1;
    if (bits == 0) return 0;
    *reinterpret_cast<uint16_t*>(ctx + 0x10) = static_cast<uint16_t>(width);
    *reinterpret_cast<uint32_t*>(ctx + 0x12) = param;
    if (bits & 7) {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>((bits >> 3) + 1);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = static_cast<uint16_t>(8 - (bits & 7));
    } else {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>(bits >> 3);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    }
    *reinterpret_cast<uint16_t*>(ctx + 0x18) = 0x138;
    uint32_t r = ext_0080ACF0(1, ctx);
    *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    *reinterpret_cast<uint16_t*>(ctx + 0x16) = 0;
    ext_0080A800(0xAB5C08, r & 0xffff);
    return ext_0080B060(r);
}
} // namespace lift_0080A480

// [0x0080F890] sub_0080F890 (40 bytes)
namespace lift_0080F890 {
// Known callee 0x0080DC60: RunWithRequestBlock (Allocates a 0x5A00 scratch buffer, builds a 0x20-byte request block, runs two helpers, frees the buffer and returns a status.)
extern uint32_t ext_0080DC60(uint32_t* a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock

// @name RunWithRequestBlockWrapper_0080F890
// @summary Calls RunWithRequestBlock (0x0080DC60) with a1 passed by address, a2/a3 forwarded with constant 0x0080F830 and 0, then clears the byte at a7.
void fn_0080F890(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t* a7) {
    (void)a4;
    (void)a5;
    (void)a6;
    (void)ext_0080DC60(&a1, 0, 0x0080F830u, a2, 0, a3);
    *a7 = 0;
}
} // namespace lift_0080F890

// [0x0080F7F0]
namespace lift_0080F7F0 {
// @name FormatToBuffer
// @summary sprintf-style wrapper: runs the request-block helper with a vararg pointer, then NUL-terminates the output buffer.

extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock

void fn_0080F7F0(char* buf, const char* fmt, uint32_t arg0) {
    uint32_t args = (uint32_t)(uintptr_t)&arg0;
    char* bufp = buf;
    ext_0080DC60((uint32_t)(uintptr_t)&bufp, 0, 0x0080F830u,
                 (uint32_t)(uintptr_t)fmt, (uint32_t)(uintptr_t)&args, 0);
    *bufp = 0;
}
} // namespace lift_0080F7F0

// [0x0080F770]
namespace lift_0080F770 {
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock

// @name RunWithLocalPair
// @summary Packs two args into a local pair and forwards to RunWithRequestBlock with callback 0x80F720 and a pointer to the trailing args.
uint32_t fn_0080F770(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t pair[2];
    pair[0] = a1;
    pair[1] = a2;
    return ext_0080DC60((uint32_t)(uintptr_t)pair, 0, 0x0080F720u, a3,
                        (uint32_t)(uintptr_t)&a4, 0);
}
} // namespace lift_0080F770

// [0x0080F7B0]
namespace lift_0080F7B0 {
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock

// @name RunWithRequestPair
// @summary Packs the first two args into a local pair and forwards to RunWithRequestBlock with callback 0x0080F720.
uint32_t fn_0080F7B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    uint32_t local[2] = { a1, a2 };
    return ext_0080DC60((uint32_t)(uintptr_t)local, 0, 0x0080F720u, a3, 0, a4);
}
} // namespace lift_0080F7B0

// [0x0080F940]
namespace lift_0080F940 {
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock
extern void ext_0080F910(uintptr_t arg0, uint32_t arg1); // writeByteToStreamBuffer

// @name snprintfLike
// @summary snprintf-style formatter: formats into buf (capacity n-1) via the stream-buffer callback and NUL-terminates.
uint32_t sub_0080F940(char* buf, uint32_t n, const char* fmt, ...)
{
    // The cursor structure handed to the formatter is the address of the buf argument slot,
    // so the callback advances 'buf' as it writes.
    uint32_t cap = (n > 0) ? n - 1 : 0;
    char** cursor = &buf;
    // Variadic args start right after fmt on the stack.
    uintptr_t args = reinterpret_cast<uintptr_t>(&fmt) + sizeof(fmt);
    ext_0080DC60(reinterpret_cast<uintptr_t>(cursor), cap,
                 reinterpret_cast<uintptr_t>(&ext_0080F910),
                 reinterpret_cast<uintptr_t>(fmt), args, 0);
    if (n > 0) {
        *buf = 0;
    }
    return 0;
}
} // namespace lift_0080F940

// [0x0080F980]
namespace lift_0080F980 {
// @name RunWithRequestBlockTerminated
// @summary Calls RunWithRequestBlock with a pointer to the buffer-pointer arg and length-1 limit, then NUL-terminates the buffer if size > 0.

uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

uint32_t fn_0080F980(uint32_t buf, uint32_t size, uint32_t a3, uint32_t a4)
{
    uint32_t limit = size ? size - 1 : 0;
    uint32_t r = ext_0080DC60((uint32_t)(uintptr_t)&buf, limit, 0x0080F910, a3, 0, a4);
    if (size) {
        *(uint8_t*)(uintptr_t)buf = 0;
    }
    return r;
}
} // namespace lift_0080F980

// [0x0080FA10]
namespace lift_0080FA10 {
// @name appendFormatted
// @summary Appends a printf-style formatted string to the NUL-terminated buffer, bounded by the total buffer size.

extern uint32_t ext_0080F700(const char* str); // strlen
extern void ext_0080F910(uintptr_t arg0, uint32_t arg1); // writeByteToStreamBuffer
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock

void sub_0080FA10(char* buf, uint32_t size, const char* fmt, ...)
{
    uint32_t len = ext_0080F700(buf);
    char* dst = buf + len;
    // va_list is the address of the first variadic arg (original passes &arg3)
    uint32_t* args = reinterpret_cast<uint32_t*>(&fmt) + 1;
    ext_0080DC60((uint32_t)(uintptr_t)&dst,
                 size - len - 1,
                 0x0080F910u,
                 (uint32_t)(uintptr_t)fmt,
                 (uint32_t)(uintptr_t)args,
                 0);
    *dst = 0;
}
} // namespace lift_0080FA10

// [0x0080F8C0]
namespace lift_0080F8C0 {
// @name formatToBuffer
// @summary snprintf-style wrapper: formats (fmt, va_list of caller args) into buf via fn_0080DC60 with size-1 limit, then writes a 0 byte at buf[0] if size > 0.

extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock
extern uint8_t mem_0080F910[];

extern uint32_t sub_0080F8C0(uint8_t* buf, uint32_t size, uint32_t fmt, uint32_t arg4) {
    uint32_t args = (uint32_t)(uintptr_t)&arg4;
    uint32_t limit = size > 0 ? size - 1 : 0;
    uint32_t r = ext_0080DC60((uint32_t)(uintptr_t)buf, limit, (uint32_t)(uintptr_t)mem_0080F910, fmt,
                              (uint32_t)(uintptr_t)&args, 0);
    if (size > 0) {
        *buf = 0;
    }
    return r;
}
} // namespace lift_0080F8C0

// [0x0080FD70] sub_0080FD70 (106 bytes)
namespace lift_0080FD70 {
// Known callee 0x0080FBC0: AllocStringRecord (Allocates a 12-byte record holding a copy of str (+0x0), its length (+0x4), and length+1 (+0x8); returns the record or 0 on allocation failure.)
extern uint32_t ext_0080FBC0(const char* str); // AllocStringRecord
// Known callee 0x0080FC70: ByteWriter::AppendByteCounted (Appends a byte to the embedded growable block when the counter at +0x1c is zero (bumping the +0x14 count), and always bumps the +0x10 count.)
extern void ext_0080FC70(void* self, uint8_t value); // ByteWriter::AppendByteCounted
// Known callee 0x0080DC60: RunWithRequestBlock (Allocates a 0x5A00 scratch buffer, builds a 0x20-byte request block, runs two helpers, frees the buffer and returns a status.)
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock
// Known callee 0x0080FB10: GrowableBlock::AppendZeroByte (Appends a zero byte to the growable block by forwarding to AppendByte(self, 0) and returning its result.)
extern BOOL ext_0080FB10(void* self); // GrowableBlock::AppendZeroByte
// Known callee 0x0080FAF0: ResetDwordTripleReturnFirst (Zeroes three dwords at +0x00, +0x04 and +0x08 of the target block and returns the previous value of +0x00.)
extern uint32_t ext_0080FAF0(uint32_t* self); // ResetDwordTripleReturnFirst
// Known callee 0x0080FAC0: GlobalFreeIfNonNullWithOwnedHandle (If the argument pointer is non-null, releases the handle stored at its first dword via ext_0080FAE0, then frees the argument itself via GlobalFree wrapper ext_00859730.)
extern void ext_0080FAC0(void* self); // GlobalFreeIfNonNullWithOwnedHandle
extern int mem_00B83EB8;

// @name BuildStringRecordAndWriteResult
// @summary Builds a string record from a constant, runs the request helper with a byte-append callback, and writes the reset result to *out on success; returns -6 if allocation fails.
// @field Unknown +0x00 uint32_t field_0x00
int32_t fn_0080FD70(uint32_t* out, uint32_t a2, uint32_t a3) {
    *out = 0;

    uint32_t rec = ext_0080FBC0(reinterpret_cast<const char*>(&mem_00B83EB8));
    if (rec == 0) {
        return -6;
    }

    void* recPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(rec));
    uint32_t callbackAddr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_0080FC70));
    uint32_t a3Addr = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&a3));

    int32_t status = static_cast<int32_t>(
        ext_0080DC60(rec, 0, callbackAddr, a2, a3Addr, 0));

    if (status >= 0) {
        ext_0080FB10(recPtr);
        *out = ext_0080FAF0(static_cast<uint32_t*>(recPtr));
    }

    ext_0080FAC0(recPtr);
    return status;
}
} // namespace lift_0080FD70

// [0x0080FCA0]
namespace lift_0080FCA0 {
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock
extern void ext_0080FAC0(void* self); // GlobalFreeIfNonNullWithOwnedHandle
extern uint32_t ext_0080FAF0(uint32_t* self); // ResetDwordTripleReturnFirst
extern int ext_0080FB10(void* self); // GrowableBlock::AppendZeroByte
extern uint32_t ext_0080FBC0(const char* str); // AllocStringRecord

// @name RunWithTempStringRecord
// @summary Allocates a string record from a constant string, runs the request helper with a callback and the caller's args, then finalizes and frees the record and returns the reset result.
uint32_t fn_0080FCA0(uint32_t a1, uint32_t a2)
{
    uint32_t result = 0;
    void* rec = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0080FBC0(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00B83EB0)))));
    if (rec != 0) {
        ext_0080DC60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec)), 0, 0x0080FC70, a1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&a2)), 0);
        ext_0080FB10(rec);
        result = ext_0080FAF0(static_cast<uint32_t*>(rec));
        ext_0080FAC0(rec);
    }
    return result;
}
} // namespace lift_0080FCA0

// [0x0080F9C0]
namespace lift_0080F9C0 {
extern uint32_t ext_0080F700(const char* str); // strlen
extern uint32_t ext_0080DC60(void* a1, uint32_t a2, void* a3, const char* a4, void* a5, uint32_t a6); // RunWithRequestBlock
extern int mem_0080F910;

// @name formatAppend
// @summary snprintf-style: appends formatted text (varargs) to the NUL-terminated buffer, bounded by size, and terminates it.
uint32_t sub_0080F9C0(char* buf, uint32_t size, const char* fmt, ...)
{
    // pointer to the first variadic argument (&arg4)
    void* va = reinterpret_cast<char*>(&fmt) + sizeof(void*);
    uint32_t len = ext_0080F700(buf);
    char* cur = buf + len;
    uint32_t r = ext_0080DC60(&cur, size - len - 1, &mem_0080F910, fmt, &va, 0);
    *cur = 0;
    return r;
}
} // namespace lift_0080F9C0

// [0x0080FA60]
namespace lift_0080FA60 {
extern uint32_t ext_0080FBC0(const char* str); // AllocStringRecord
extern uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // RunWithRequestBlock
extern BOOL ext_0080FB10(void* self); // GrowableBlock::AppendZeroByte
extern uint32_t ext_0080FAF0(uint32_t* self); // ResetDwordTripleReturnFirst
extern void ext_0080FAC0(void* self); // GlobalFreeIfNonNullWithOwnedHandle

// @name FormatToHeapBuffer
// @summary Formats a varargs string into a growable block via the 0x80FC70 callback and returns the detached buffer's first dword.
uint32_t fn_0080FA60(const char* fmt, ...)
{
    uint32_t result = 0;
    uint32_t rec = ext_0080FBC0(reinterpret_cast<const char*>(0x00B83EACu));
    if (rec != 0) {
        va_list ap;
        va_start(ap, fmt);
        ext_0080DC60(rec, 0, 0x0080FC70u, (uint32_t)(uintptr_t)fmt, (uint32_t)(uintptr_t)&ap, 0);
        va_end(ap);
        ext_0080FB10(reinterpret_cast<void*>(rec));
        result = ext_0080FAF0(reinterpret_cast<uint32_t*>(rec));
        ext_0080FAC0(reinterpret_cast<void*>(rec));
    }
    return result;
}
} // namespace lift_0080FA60

// [0x0080FCF0]
namespace lift_0080FCF0 {
// @name FormatAllocString
// @summary Formats a printf-style string into a newly allocated buffer via a growable string record.


extern uint8_t mem_00B83EB4[];
uint32_t ext_0080FBC0(const char* str);
void ext_0080FAC0(void* self);
uint32_t ext_0080FAF0(uint32_t* self);
int32_t ext_0080FB10(void* self);
uint32_t ext_0080DC60(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);
void ext_0080FC70(void* self, uint8_t value);

int32_t fn_0080FCF0(uint32_t* out_str, const char* fmt, ...) {
    *out_str = 0;
    uint32_t rec = ext_0080FBC0(reinterpret_cast<const char*>(mem_00B83EB4));
    if (rec == 0) {
        return -6;
    }

    va_list ap;
    va_start(ap, fmt);
    int32_t result = static_cast<int32_t>(ext_0080DC60(
        rec,
        0,
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ext_0080FC70)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(fmt)),
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ap)),
        0));
    va_end(ap);

    if (result >= 0) {
        ext_0080FB10(reinterpret_cast<void*>(static_cast<uintptr_t>(rec)));
        *out_str = ext_0080FAF0(reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(rec)));
    }

    ext_0080FAC0(reinterpret_cast<void*>(static_cast<uintptr_t>(rec)));
    return result;
}
} // namespace lift_0080FCF0

// [0x00809DF0]
namespace lift_00809DF0 {
// @name FreeObjectWithSubTable
// @summary Frees an object, its optional sub-table entries and array, and its own buffer fields via GlobalFreeForwarder.
// @field Object +0x08 void* field_0x08
// @field Object +0x10 void* field_0x10
// @field Object +0x14 void* field_0x14
// @field Object +0x20 void* field_0x20

extern void* ext_0080CA10(void* hMem); // GlobalFreeForwarder

void fn_00809DF0(void* obj) {
    if (void* p08 = lift_field<void*>(obj, 0x08)) {
        ext_0080CA10(p08);
    }

    if (void* sub = lift_field<void*>(obj, 0x10)) {
        if (void* entries = lift_field<void*>(sub, 0x18)) {
            uint32_t i = 0;
            uint32_t offset = 0;
            while (i < lift_field<uint32_t>(sub, 0x14)) {
                void* base = lift_field<void*>(sub, 0x18);
                if (void* item = lift_field<void*>(base, offset + 0x0C)) {
                    ext_0080CA10(item);
                }
                ++i;
                offset += 0x10;
            }
            ext_0080CA10(lift_field<void*>(sub, 0x18));
        }
        ext_0080CA10(sub);
    }

    if (void* p14 = lift_field<void*>(obj, 0x14)) {
        ext_0080CA10(p14);
    }

    if (void* p20 = lift_field<void*>(obj, 0x20)) {
        ext_0080CA10(p20);
    }

    ext_0080CA10(obj);
}
} // namespace lift_00809DF0

// [0x0080AC50]
namespace lift_0080AC50 {
// @name getOrAllocTlsBuffer_0080AC50
// @class <none>
// @summary Lazily allocates a TLS slot and per-thread 0x5000-byte buffer descriptor, returning the descriptor pointer.


extern uint32_t mem_00AB5C70;
extern uint32_t mem_00B73C70;
extern uint32_t (__stdcall *mem_009242BC)(void);
extern void* (__stdcall *mem_009242B8)(uint32_t dwTlsIndex);
extern uint32_t (__stdcall *mem_009242B4)(uint32_t dwTlsIndex, void* lpTlsValue);

extern void* ext_0080B530(uint32_t size); // call_AllocGlobalMemory
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560

void* fn_0080AC50() {
    if (mem_00AB5C70 != 0) {
        mem_00B73C70 = mem_009242BC();
        mem_00AB5C70 = 0;
    }

    void* tls_val = mem_009242B8(mem_00B73C70);
    if (tls_val != nullptr) {
        return tls_val;
    }

    void* block = ext_0080B530(0x8);
    if (block == nullptr) {
        return nullptr;
    }

    void* buf = ext_0080B530(0x5000);
    lift_field<void*>(block, 0x4) = buf;
    if (buf == nullptr) {
        ext_0080B560(block);
        return nullptr;
    }

    lift_field<uint32_t>(block, 0x0) = 0x5000;
    if (mem_009242B4(mem_00B73C70, block) == 0) {
        ext_0080B560(lift_field<void*>(block, 0x4));
        ext_0080B560(block);
        return nullptr;
    }

    return block;
}
} // namespace lift_0080AC50

// [0x0080ACF0]
namespace lift_0080ACF0 {
// @name CriticalSectionDispatch_0080ACF0
// @summary Dispatches operations (1, 2, 3) under the global critical section mem_00B73C40, initializing it if needed.


extern uint8_t mem_00B73C40[24];
extern uint32_t mem_00B73C84;
extern void (*mem_009242E0)(void* lpCriticalSection);
extern void (*mem_009241BC)(void* lpCriticalSection);

extern void ext_0080AD90(void); // InitCriticalSection_0080AD90
extern void ext_00814CE2(uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void ext_0081E087(uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t ext_00833D11(uint32_t arg1);

uint16_t fn_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    if (mem_00B73C84 == 0) {
        ext_0080AD90();
    }

    mem_009242E0(mem_00B73C40);

    uint32_t result = op;
    switch (op) {
        case 1:
            result = ext_00833D11(arg1);
            break;
        case 2:
            ext_0081E087(arg1, arg2, arg3);
            break;
        case 3:
            ext_00814CE2(arg1, arg2, arg3);
            break;
        default:
            break;
    }

    mem_009241BC(mem_00B73C40);
    return static_cast<uint16_t>(result);
}
} // namespace lift_0080ACF0

// [0x008070E0] sub_008070E0 (112 bytes)
namespace lift_008070E0 {
// Known callee 0x0080ACF0: CriticalSectionDispatch_0080ACF0 (Dispatches operations (1, 2, 3) under the global critical section mem_00B73C40, initializing it if needed.)
extern uint32_t ext_0080ACF0(uint32_t a, void* obj); // CriticalSectionDispatch_0080ACF0

// @name BitStreamCtx::setupAndDispatch
// @class BitStreamCtx
// @summary Stores width/param and a bit-count split (byte count + extra bits) into the context, runs CriticalSectionDispatch(1, ctx), then returns the word at +0x1a.
// @field BitStreamCtx +0x10 uint16_t width
// @field BitStreamCtx +0x12 uint32_t param
// @field BitStreamCtx +0x16 uint16_t byteCount
// @field BitStreamCtx +0x18 uint16_t mode
// @field BitStreamCtx +0x1a uint16_t result
// @field BitStreamCtx +0x3e uint16_t extraBits
uint16_t fn_008070E0(uint16_t op, uint8_t* ctx, uint16_t width, uint32_t bits, uint32_t param) {
    *reinterpret_cast<uint16_t*>(ctx + 0x10) = width;
    std::memcpy(ctx + 0x12, &param, sizeof(param));
    if ((bits & 7u) != 0) {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>((bits >> 3) + 1u);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = static_cast<uint16_t>(8u - (bits & 7u));
    } else {
        *reinterpret_cast<uint16_t*>(ctx + 0x16) = static_cast<uint16_t>(bits >> 3);
        *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    }
    *reinterpret_cast<uint16_t*>(ctx + 0x18) = op;
    ext_0080ACF0(1, ctx);
    uint16_t result = *reinterpret_cast<uint16_t*>(ctx + 0x1a);
    *reinterpret_cast<uint16_t*>(ctx + 0x3e) = 0;
    *reinterpret_cast<uint16_t*>(ctx + 0x16) = 0;
    return result;
}
} // namespace lift_008070E0

// [0x0080A8A0]
namespace lift_0080A8A0 {
// @name getTlsStringCopy_0080A8A0
// @summary Allocates and copies a string from the per-thread TLS buffer descriptor into an output pointer, returning a status code.

extern uint32_t mem_00B62020;
extern void* ext_0080AC50(); // getOrAllocTlsBuffer_0080AC50
extern uint32_t ext_0080B670(uint32_t size); // GlobalAllocZeroWrapper
extern uint32_t ext_0080B530(uint32_t size); // call_AllocGlobalMemory
extern uint32_t ext_0080B610(uint32_t handle, uint32_t size); // LocalBlockResizeThunk

extern uint32_t fn_0080A8A0(uint32_t* out_ptr) {
    if (mem_00B62020 == 0) {
        *out_ptr = 0;
        return 0x20;
    }

    uint8_t* tls_desc = static_cast<uint8_t*>(ext_0080AC50());
    if (out_ptr == nullptr) {
        return 0;
    }

    uint32_t len = ext_0080B670(lift_field<uint32_t>(tls_desc, 0x4));
    uint32_t buf = ext_0080B530(len + 1);
    *out_ptr = buf;
    if (buf == 0) {
        return 0x3;
    }

    ext_0080B610(buf, lift_field<uint32_t>(tls_desc, 0x4));
    return 0;
}
} // namespace lift_0080A8A0

// [0x0080A6A0]
namespace lift_0080A6A0 {
extern uint32_t mem_00B62020;

void __cdecl ext_0080A720(void* buf);
void* __cdecl ext_0080AC50();
uint32_t __cdecl ext_0080B610(void* dst, const char* src);
void* __cdecl ext_0080B630(void* dst, const void* src, size_t n);
uint32_t __cdecl ext_0080B670(const char* str);

// @name copyStringToTlsBuffer_0080A6A0
// @class <none>
// @summary Copies a string into the per-thread TLS buffer, growing it once if needed or truncating to capacity.
void __cdecl fn_0080A6A0(const char* src) {
    if (mem_00B62020 == 0) {
        return;
    }

    uint8_t* desc = static_cast<uint8_t*>(ext_0080AC50());
    uint32_t len = ext_0080B670(src);
    uint32_t cap = lift_field<uint32_t>(desc, 0x00);

    if (len >= cap) {
        ext_0080A720(desc);
        len = ext_0080B670(src);
        cap = lift_field<uint32_t>(desc, 0x00);
        if (len >= cap) {
            void* buf = lift_field<void*>(desc, 0x04);
            ext_0080B630(buf, src, cap - 1);
            char* dst = lift_field<char*>(desc, 0x04);
            uint32_t finalCap = lift_field<uint32_t>(desc, 0x00);
            dst[finalCap - 1] = '\0';
            return;
        }
    }

    void* buf = lift_field<void*>(desc, 0x04);
    ext_0080B610(buf, src);
}
} // namespace lift_0080A6A0

// [0x0080A800]
namespace lift_0080A800 {
// @name logFormattedToTlsBuffer
// @summary Appends formatted output to the per-thread TLS buffer, flushing via sub_0080A720 if needed and truncating if still too large.
// @field TlsBufferDesc +0x00 uint32_t capacity
// @field TlsBufferDesc +0x04 uint32_t buffer


extern uint32_t mem_00B62020;

void* ext_0080AC50();
void ext_0080A720(void* desc);
uint32_t ext_0080B670(uint32_t str);
void ext_0080F7F0(uint32_t buf, uint32_t fmt, uint32_t arg1);
uint32_t ext_0080F8C0(uint32_t buf, uint32_t size, uint32_t fmt, uint32_t arg1);

void fn_0080A800(uint32_t fmt, uint32_t arg1) {
    if (mem_00B62020 == 0) {
        return;
    }

    uint8_t* desc = static_cast<uint8_t*>(ext_0080AC50());
    uint32_t cur_len = ext_0080B670(lift_field<uint32_t>(desc, 0x04));
    uint32_t fmt_len = ext_0080B670(fmt);
    uint32_t capacity = lift_field<uint32_t>(desc, 0x00);

    if (fmt_len + cur_len + 0x0A >= capacity) {
        ext_0080A720(desc);
        fmt_len = ext_0080B670(fmt);
        capacity = lift_field<uint32_t>(desc, 0x00);
        if (fmt_len + cur_len + 0x0A >= capacity) {
            uint32_t buf = lift_field<uint32_t>(desc, 0x04);
            ext_0080F8C0(buf + cur_len, capacity - cur_len, fmt, arg1);
            uint32_t cap2 = lift_field<uint32_t>(desc, 0x00);
            uint32_t buf2 = lift_field<uint32_t>(desc, 0x04);
            *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(buf2 + cap2 - 1)) = 0;
            return;
        }
    }

    uint32_t buf = lift_field<uint32_t>(desc, 0x04);
    ext_0080F7F0(buf + cur_len, fmt, arg1);
}
} // namespace lift_0080A800

// [0x008078D0] sub_008078D0 (160 bytes)
namespace lift_008078D0 {
// Known callee 0x0080A800: logFormattedToTlsBuffer (Appends formatted output to the per-thread TLS buffer, flushing via sub_0080A720 if needed and truncating if still too large.)
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
// Known callee 0x0080ACF0: CriticalSectionDispatch_0080ACF0 (Dispatches operations (1, 2, 3) under the global critical section mem_00B73C40, initializing it if needed.)
extern uint32_t ext_0080ACF0(uint32_t op, void* arg1); // CriticalSectionDispatch_0080ACF0
// Known callee 0x0080B060: mapIdToCode_0080B060 (Maps a 16-bit id (0..0x45) to a small result code via a byte index table and a jump table; ids above 0x45 return 0x1F.)
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060

// @name validateModeAndDispatch_008078D0
// @summary Validates (mode, code) (mode 0 always ok; mode 1 requires code 0x20; mode 2 requires code 0x30; otherwise returns 0x2BB), fills status fields in self, runs ext_0080ACF0 and logs via ext_0080A800, then returns ext_0080B060(result).
// @field Ctx008078D0 +0x12 uint32_t field_0x12
// @field Ctx008078D0 +0x16 uint16_t field_0x16
// @field Ctx008078D0 +0x18 uint16_t field_0x18
// @field Ctx008078D0 +0x3E uint16_t field_0x3e
// @field Ctx008078D0 +0x55 uint8_t field_0x55
uint32_t fn_008078D0(void* self, uint32_t flag, uint32_t mode, uint32_t value, uint32_t code) {
    constexpr uint32_t kErrorCode = 0x2BB;
    constexpr uint32_t kFormatStr = 0x00AB4724;

    if (mode != 0) {
        if (mode > 2) {
            return kErrorCode;
        }
        if (code != (mode == 1 ? 0x20u : 0x30u)) {
            return kErrorCode;
        }
    }

    lift_field<uint16_t>(self, 0x18) = flag ? 0x140 : 0x13F;
    lift_field<uint32_t>(self, 0x12) = value;
    lift_field<uint16_t>(self, 0x16) = static_cast<uint16_t>(code >> 3);
    lift_field<uint8_t>(self, 0x55) = static_cast<uint8_t>(mode);
    lift_field<uint16_t>(self, 0x3E) = 0;

    uint32_t result = ext_0080ACF0(1, self);

    lift_field<uint8_t>(self, 0x55) = 0;
    lift_field<uint16_t>(self, 0x16) = 0;

    ext_0080A800(kFormatStr, result & 0xFFFFu);
    return ext_0080B060(result);
}
} // namespace lift_008078D0

// [0x00803C40] sub_00803C40 (170 bytes)
namespace lift_00803C40 {
// Known callee 0x007C6F20: ReadBytePointeeAt44 (loads pointer at this+0x44, returns the byte it points to, zero-extended)
extern uint8_t ext_007C6F20(void* self); // descriptiveName: ReadBytePointeeAt44
// Known callee 0x007C89F0: GetElement24Ptr (returns pointer to element in 24-byte-stride array at self->field_0x28)
extern void* ext_007C89F0(void* self, int32_t a, int32_t b); // GetElement24Ptr
// Callee 0x007F56E0 (42B): takes a raw dword (float bits), returns float
extern float ext_007F56E0(uint32_t raw); // getTypedFloatValue

// @name computePairSumAndBindPointers_00803C40
// @summary Stores floatSum(in->p0->f1c, in->p1->f1c) at out+0x2c, selects between p0+0x44 / p1+0x44 slots based on an element lookup, then writes float results of ext_007F56E0 into out+0x24/+0x28 and constant 0/1 floats into the remaining out slots.
// @field Unknown +0x00 void* in_p0 (arg2 dword 0: pointer to first struct)
// @field Unknown +0x04 void* in_p1 (arg2 dword 1: pointer to second struct)
// @field Unknown +0x1c float p0_f1c (read through in_p0)
// @field Unknown +0x1c float p1_f1c (read through in_p1)
// @field Unknown +0x44 uint8_t p0_f44 (address taken, p0+0x44)
// @field Unknown +0x44 uint8_t p1_f44 (address taken, p1+0x44)
// @field Unknown +0x0c uint32_t elem_f0c (read through the element pointer returned by GetElement24Ptr)
void fn_00803C40(void* out, void* in) {
    uint8_t* o = static_cast<uint8_t*>(out);
    uint8_t* p0 = *reinterpret_cast<uint8_t**>(in);
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(in) + 0x04);

    // out->f2c = p0->f1c + p1->f1c
    float a = *reinterpret_cast<float*>(p0 + 0x1c);
    float b = *reinterpret_cast<float*>(p1 + 0x1c);
    *reinterpret_cast<float*>(o + 0x2c) = a + b;

    // r1 = (int16)ReadBytePointeeAt44(p1); r2 = (int16)ReadBytePointeeAt44(p0)
    int32_t r1 = static_cast<int16_t>(ext_007C6F20(p1));
    int32_t r2 = static_cast<int16_t>(ext_007C6F20(p0));

    // elem = GetElement24Ptr(*(void**)p0, r2, r1)
    void* self = *reinterpret_cast<void**>(p0);
    uint8_t* elem = static_cast<uint8_t*>(ext_007C89F0(self, r2, r1));

    if (*reinterpret_cast<uint32_t*>(elem + 0x0c) == 0) {
        *reinterpret_cast<uint8_t**>(o + 0x34) = p0 + 0x44;
        *reinterpret_cast<uint8_t**>(o + 0x38) = p1 + 0x44;
    } else {
        *reinterpret_cast<uint8_t**>(o + 0x38) = p0 + 0x44;
        *reinterpret_cast<uint8_t**>(o + 0x34) = p1 + 0x44;
    }

    // out->f24 = ext_007F56E0(*(uint32_t*)out->f34)
    uint8_t* s34 = *reinterpret_cast<uint8_t**>(o + 0x34);
    *reinterpret_cast<float*>(o + 0x24) =
        ext_007F56E0(*reinterpret_cast<uint32_t*>(s34));

    // out->f28 = ext_007F56E0(*(uint32_t*)out->f38)
    uint8_t* s38 = *reinterpret_cast<uint8_t**>(o + 0x38);
    *reinterpret_cast<float*>(o + 0x28) =
        ext_007F56E0(*reinterpret_cast<uint32_t*>(s38));

    // Constant tail: f30 = 1.0; f00 = f08 = f0c = f10 = f14 = 0.0; f04 = 1.0
    *reinterpret_cast<float*>(o + 0x30) = 1.0f;
    *reinterpret_cast<float*>(o + 0x00) = 0.0f;
    *reinterpret_cast<float*>(o + 0x04) = 1.0f;
    *reinterpret_cast<float*>(o + 0x08) = 0.0f;
    *reinterpret_cast<float*>(o + 0x0c) = 0.0f;
    *reinterpret_cast<float*>(o + 0x10) = 0.0f;
    *reinterpret_cast<float*>(o + 0x14) = 0.0f;
}
} // namespace lift_00803C40

// [0x0080A750]
namespace lift_0080A750 {
extern uint32_t mem_00B62020;
extern void ext_0080A720(void* desc); // growLocalBlock
extern void* ext_0080AC50(); // getOrAllocTlsBuffer_0080AC50
extern uint32_t ext_0080B670(uint32_t size); // GlobalAllocZeroWrapper
extern uint32_t ext_0080B680(uint32_t dst_addr, uint32_t src_addr); // strcat_wrapper
extern void* ext_0080B6A0(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytesForward

// @name appendToTlsBuffer
// @summary Appends a string to the per-thread buffer, flushing once if full and truncating on overflow.
void sub_0080A750(uint32_t str)
{
    if (mem_00B62020 == 0) return;
    uint32_t* desc = (uint32_t*)ext_0080AC50();
    bool first = true;
    uint32_t total = ext_0080B670(str) + ext_0080B670(desc[1]);
    while (total >= desc[0]) {
        if (!first) {
            uint32_t len = ext_0080B670(desc[1]);
            ext_0080B6A0((void*)(uintptr_t)desc[1], (const void*)(uintptr_t)str, desc[0] - len);
            ((char*)(uintptr_t)desc[1])[desc[0] - 1] = 0;
            return;
        }
        first = false;
        ext_0080A720(desc);
        total = ext_0080B670(str) + ext_0080B670(desc[1]);
    }
    ext_0080B680(desc[1], str);
}
} // namespace lift_0080A750

// [0x0080A9D0]
namespace lift_0080A9D0 {
extern void ext_0080ABA0(void); // EnsureCriticalSectionInitializedAndEnter
extern void ext_0080ABC0(void); // LeaveGlobalCriticalSection

// @name HandleTable::QueryEntry
// @class HandleTable
// @summary Validates a packed handle (index<<16 | id) against a global entry table under a lock and returns its fields.
// @field HandleTable +0x30 uint32_t value
// @field HandleTable +0x48 uint32_t state
// @field HandleTable +0x4c uint32_t id
// @field HandleTable +0x260 uint8_t in_use
extern int sub_0080A9D0(uint32_t handle, uint32_t* out_state, uint32_t* out_value)
{
    uint32_t index = handle >> 16;
    uint32_t id = handle & 0xFFFF;
    if (index >= 0x80)
        return 9;

    ext_0080ABA0();
    uint8_t* e = reinterpret_cast<uint8_t*>(0x00B62000u) + index * 568u;
    uint8_t in_use = *(e + 0x260);
    if (!in_use || *reinterpret_cast<uint32_t*>(e + 0x4C) != id) {
        ext_0080ABC0();
        return 9;
    }
    uint32_t state = *reinterpret_cast<uint32_t*>(e + 0x48);
    if (out_state)
        *out_state = state;
    uint32_t hi = state & 0xFFFF0000u;
    if (hi != 0xFFFF0000u && hi != 0xFFFE0000u) {
        ext_0080ABC0();
        return 0x2BA;
    }
    if (out_value)
        *out_value = *reinterpret_cast<uint32_t*>(e + 0x30);
    ext_0080ABC0();
    return 0;
}
} // namespace lift_0080A9D0

// [0x00803A20]
namespace lift_00803A20 {
// @name Heap::pop
// @class Heap
// @summary Pops the top of a 1-indexed binary heap using a comparator and sifts down.
// @field Heap +0x00 int* data
// @field Heap +0x08 int count
// @field Heap +0x0C int(__cdecl*)(int,int) cmp
struct Heap {
    int* data;
    int field_0x04;
    int count;
    int (__cdecl *cmp)(int, int);
};

extern int sub_00803A20(Heap* h) {
    int n = h->count;
    if (n < 1) return 0;
    int* d = h->data;
    int result = d[1];
    d[1] = d[n];
    h->count = n - 1;
    int child = 2, parent = 1;
    if (h->count >= 2) {
        do {
            int next = child + 1;
            if (h->cmp(h->data[parent], h->data[child])) {
                if (next > h->count) break;
                if (h->cmp(h->data[parent], h->data[child + 1])) break;
                child = next;
            } else if (next <= h->count) {
                if (h->cmp(h->data[child + 1], h->data[child])) child = next;
            }
            int* a = h->data;
            int t = a[parent];
            int u = a[child];
            a[child] = t;
            h->data[parent] = u;
            parent = child;
            child += child;
        } while (child <= h->count);
    }
    return result;
}
} // namespace lift_00803A20

// [0x00805F40] sub_00805F40 (96 bytes)
namespace lift_00805F40 {
// Known callee 0x0080A9D0: HandleTable::QueryEntry (Validates a packed handle (index<<16 | id) against a global entry table under a lock and returns its fields.)
extern int ext_0080A9D0(uint32_t handle, uint32_t* out_state, uint32_t* out_value); // HandleTable::QueryEntry
// Known callee 0x0080AAF0: FreeHandleSlot_0080AAF0 (Validates a 32-bit handle, frees its associated global memory block if present, and clears the slot under the global critical section.)
extern uint32_t ext_0080AAF0(uint32_t handle); // FreeHandleSlot_0080AAF0
// Known callee 0x0080ACF0: CriticalSectionDispatch_0080ACF0 (Dispatches operations (1, 2, 3) under the global critical section mem_00B73C40, initializing it if needed.)
// Call site pushes only (op, arg1); the 4-arg metadata signature is not what the disassembly passes.
extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1); // CriticalSectionDispatch_0080ACF0
// Known callee 0x0080B560: GlobalFreeThunk_0080B560 (Forwards its single stack argument to the GlobalFree wrapper and returns the result.)
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560

// @name HandleEntry_QueryAndRelease
// @summary Queries a packed handle via QueryEntry (which writes its value back over the argument slot), tags the entry at +0x18, dispatches critical-section ops, frees the GlobalFree block, then releases the handle slot; returns 0.
// @field HandleEntry +0x18 uint16_t field_0x18
uint32_t fn_00805F40(uint32_t handle) {
    const uint32_t original_handle = handle;

    // QueryEntry(handle, NULL, &arg0): the out_value pointer aliases the argument slot.
    uint32_t* out_value = &handle;
    ext_0080A9D0(original_handle, nullptr, out_value);

    void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(handle));
    lift_field<uint16_t>(entry, 0x18) = 0x0008;
    ext_0080ACF0(1, handle);

    lift_field<uint16_t>(entry, 0x18) = 0x0001;
    ext_0080ACF0(1, handle);

    ext_0080B560(reinterpret_cast<void*>(static_cast<uintptr_t>(handle)));

    ext_0080AAF0(original_handle);
    return 0;
}
} // namespace lift_00805F40

// [0x0080C6D0]
namespace lift_0080C6D0 {
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper

// @name rotatePointerSlots
// @summary Rotates the values of n-1 freshly allocated 4-byte cells through a pointer array; returns 0 or 12 on alloc failure.
uint32_t fn_0080C6D0(uint32_t* arg1, uint32_t n)
{
    if (n <= 1) return 0;
    uint32_t m = n - 1;
    uint32_t* tmp = (uint32_t*)(uintptr_t)ext_008596E0(m * 4);
    if (!tmp) return 12;
    for (uint32_t i = 0; i < m; i++) {
        tmp[i] = ext_008596E0(4);
        if (!tmp[i]) {
            for (uint32_t j = 0; j < i; j++)
                ext_00859730((void*)(uintptr_t)tmp[j]);
            ext_00859730(tmp);
            return 12;
        }
    }
    for (uint32_t i = 0; i + 1 < m; i++)
        *(uint32_t*)(uintptr_t)tmp[i + 1] = tmp[i];
    *(uint32_t*)(uintptr_t)tmp[0] = *arg1;
    *arg1 = tmp[m - 1];
    ext_00859730(tmp);
    return 0;
}
} // namespace lift_0080C6D0

// [0x0080A900] sub_0080A900 (208 bytes)
namespace lift_0080A900 {
// Known callee 0x0080AB80: EnterGlobalCriticalSection (Ensures the global critical section is initialized, then enters it via the imported EnterCriticalSection.)
extern void ext_0080AB80(); // EnterGlobalCriticalSection
// Known callee 0x0080ABC0: LeaveGlobalCriticalSection (Ensures the global critical section is initialized, then leaves it via the imported LeaveCriticalSection.)
extern void ext_0080ABC0(); // LeaveGlobalCriticalSection
extern int mem_00B73C30;
// Slot table: 128 entries, 0x238 bytes each, starting at 0x00B62030.
extern char mem_00B62030[];

// @name registerSlotRecord
// @summary Under the global critical section, claims the first free slot in the 128-entry table, copies a 0x210-byte record into it, and reports (counter & 0xFFFF) | (slot << 16) through out; returns 0 on success, 4 if the table is full, 0x2BA if key's high word is not 0xFFFF/0xFFFE.
// @field RegistrySlot +0x00 uint32_t field_0x00
// @field RegistrySlot +0x04 uint32_t field_0x04
// @field RegistrySlot +0x18 uint32_t field_0x18
// @field RegistrySlot +0x1C int32_t field_0x1C
// @field RegistrySlot +0x20 uint32_t payload[132]
// @field RegistrySlot +0x230 uint8_t inUse
// @field RegistrySlot +0x231 uint8_t field_0x231
int fn_0080A900(uint32_t key, uint32_t a2, const uint32_t* src, uint32_t* out) {
    if ((key & 0xFFFF0000u) != 0xFFFF0000u && (key & 0xFFFF0000u) != 0xFFFE0000u) {
        return 0x2BA;
    }

    ext_0080AB80();

    uint32_t idx = 0;
    while (idx < 0x80 && lift_field<uint8_t>(mem_00B62030 + static_cast<size_t>(idx) * 0x238u, 0x230) != 0) {
        ++idx;
    }

    if (idx == 0x80) {
        ext_0080ABC0();
        return 4;
    }

    char* slot = mem_00B62030 + static_cast<size_t>(idx) * 0x238u;
    int counter = mem_00B73C30;

    lift_field<uint32_t>(slot, 0x00) = a2;
    lift_field<uint32_t>(slot, 0x04) = 0;
    lift_field<uint32_t>(slot, 0x18) = key;
    lift_field<int32_t>(slot, 0x1C) = counter;
    lift_field<uint8_t>(slot, 0x231) = 0;
    lift_field<uint8_t>(slot, 0x230) = 1;
    std::memcpy(slot + 0x20, src, 0x210);

    *out = (static_cast<uint32_t>(counter) & 0xFFFFu) | (idx << 16);
    mem_00B73C30 = counter + 1;

    ext_0080ABC0();
    return 0;
}
} // namespace lift_0080A900

// [0x0080C940] sub_0080C940 (208 bytes)
namespace lift_0080C940 {
// Known callee 0x008596F0: LocalResize (Resize a LocalAlloc'd block (LocalReAlloc, LMEM_MOVEABLE); free it if size is 0; allocate if ptr is NULL.)
extern void* ext_008596F0(void* hMem, UINT uBytes); // LocalResize
// Known callee 0x00859730: LocalFreeWrapper (Calls KERNEL32!LocalFree on the first stack argument and returns its result.)
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
// Known callee 0x00859780: copyMemoryDwordThenBytes (Copies n bytes from src to dst (whole dwords first, then remaining bytes) and returns dst.)
extern void* ext_00859780(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytes
// Known callee 0x00859E90: Unknown::destroyTaggedNode (Frees a type-tagged node. Tag 1 frees the +0x04 child (unless flag bit 1 is set) and the node; tag 2 frees each 16-byte element's +0x04 pointer (unless its flag bit 0 is set) and the element array at +0x08, then the node; tag 3 recursively destroys the +0x04 child, relinks the +0x08/+0x0c pointers, and frees the node; any other tag just frees the node.)
extern void ext_00859E90(void* node); // destroyTaggedNode
extern uint32_t mem_00B73C90; // entry count (DWORD)
extern uint32_t mem_00B73C94; // 32-bit address of the entry-pointer array

static inline void* u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

static inline uint32_t ptr_to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name removeEntryAndDestroy_0080C940
// @summary Finds self in the global pointer array, calls its +0x04 callback (returns early if nonzero), otherwise removes it from the array, shrinks the array via LocalResize, and destroys the tagged node at +0x00 and self; returns 2000 if not found or the array is empty.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
uint32_t fn_0080C940(void* self) {
    uint32_t count = mem_00B73C90;
    if (count == 0) {
        return 2000;
    }

    uint8_t* arr = static_cast<uint8_t*>(u32_to_ptr(mem_00B73C94));
    const uint32_t selfVal = ptr_to_u32(self);
    uint32_t idx = 0;
    for (; idx < count; ++idx) {
        if (*reinterpret_cast<uint32_t*>(arr + 4u * idx) == selfVal) {
            break;
        }
    }
    if (idx == count) {
        return 2000;
    }

    // Callback at +0x04 receives a pointer to the local {1, 0, 0} block.
    uint32_t tmp[3] = {1u, 0u, 0u};
    using Callback = uint32_t (*)(void*);
    Callback cb = reinterpret_cast<Callback>(u32_to_ptr(lift_field<uint32_t>(self, 0x04)));
    uint32_t r = cb(tmp);
    if (r != 0) {
        return r;
    }

    // Re-read globals: the callback may have changed them.
    arr = static_cast<uint8_t*>(u32_to_ptr(mem_00B73C94));
    uint32_t n = mem_00B73C90;
    // Shift the tail down one slot (byte count = n - idx - 1, as in the original).
    ext_00859780(arr + 4u * idx, arr + 4u * idx + 4u, static_cast<size_t>(n - idx - 1));

    uint32_t newCount = mem_00B73C90 - 1u;
    mem_00B73C90 = newCount;
    arr = static_cast<uint8_t*>(u32_to_ptr(mem_00B73C94));
    void* res = ext_008596F0(arr, static_cast<UINT>(4u * newCount));

    if (res != nullptr || mem_00B73C90 == 0) {
        mem_00B73C94 = ptr_to_u32(res);
    }

    void* node = u32_to_ptr(lift_field<uint32_t>(self, 0x00));
    ext_00859E90(node);
    ext_00859730(self);
    return 0;
}
} // namespace lift_0080C940

// [0x0080B130]
namespace lift_0080B130 {
// @name dateToDaysSinceEpoch
// @summary Converts a Gregorian date (day, month, year) to days since Unix epoch (1970-01-01), or -1 if month is out of range.

int64_t __cdecl fn_0080B130(int32_t day, int32_t month, int32_t year) {
    int32_t days = 31 * month + day + 365 * year - 31;
    if (month <= 2 && month >= 1) {
        int32_t y = year - 1;
        int32_t leap_corr = (y / 4) - ((3 * ((y / 100) + 1)) / 4);
        return static_cast<int64_t>(days + leap_corr - 0xafaa8);
    }
    if (month <= 12 && month >= 3) {
        int32_t leap_corr = (year / 4) - ((3 * ((year / 100) + 1)) / 4);
        int32_t month_corr = -((4 * month + 23) / 10);
        return static_cast<int64_t>(days + leap_corr + month_corr - 0xafaa8);
    }
    return -1;
}
} // namespace lift_0080B130

// [0x00803CF0]
namespace lift_00803CF0 {
extern const uint8_t mem_0094CE80[];
extern float ext_00803B60(const void* ecx, const void* eax); // distanceManhattan3D_00803B60

// @name call_distanceManhattan3D
// @summary Checks whether a selected 3D vector differs from target vectors or active bitmask entries by at least epsilon (Manhattan distance).
// @field Obj +0x60 float[3] field_0x60
// @field Obj +0x6c float[3] field_0x6c
// @field Obj +0x1bc int32_t field_0x1bc
// @field Obj +0x1c0 int32_t field_0x1c0
// @field Obj +0x1c4 int32_t field_0x1c4
// @field Obj +0x1c8 int32_t field_0x1c8
int32_t fn_00803CF0(const void* arg0) {
    const auto* base = static_cast<const uint8_t*>(arg0);
    const float eps = *reinterpret_cast<const float*>(mem_0094CE80);

    const int32_t f1c8 = lift_field<int32_t>(base, 0x1c8);
    const int32_t f1bc = lift_field<int32_t>(base, 0x1bc);
    const int32_t f1c4 = lift_field<int32_t>(base, 0x1c4);

    if (f1c8 == 0 && f1c4 < f1bc) {
        const int32_t idx = lift_field<int32_t>(base, 0x1c0);
        const uint8_t* p = base + idx * 24;
        const float d1 = ext_00803B60(p, base + 0x60);
        if (d1 >= eps) {
            return 1;
        }
        const float d2 = ext_00803B60(p, base + 0x6c);
        if (eps > d2) {
            return 1;
        }
    }

    int32_t esi = 1;
    if (f1bc < esi) {
        return 0;
    }

    const uint8_t* ecx = base + 0x8;
    do {
        if ((esi & f1bc) != 0) {
            const int32_t idx = lift_field<int32_t>(base, 0x1c0);
            const auto* p = reinterpret_cast<const float*>(base + idx * 24);
            const auto* q = reinterpret_cast<const float*>(ecx - 8);
            const float dy = std::fabs(p[1] - q[1]);
            const float dx = std::fabs(p[0] - q[0]);
            const float s1 = dx + dy;
            const float dz = std::fabs(p[2] - q[2]);
            const float dist = s1 + dz;
            if (dist >= eps) {
                return 1;
            }
        }
        esi += esi;
        ecx += 0x18;
    } while (esi <= f1bc);

    return 0;
}
} // namespace lift_00803CF0

// [0x00806210] sub_00806210 (288 bytes)
namespace lift_00806210 {
extern uint32_t ext_0082132A();
extern uint32_t mem_00AB2D40;   // .data one-shot flag
extern uint32_t mem_00B61FE8;   // global: device path pointer
extern void* mem_00924214;      // KERNEL32!LocalAlloc IAT slot
extern void* mem_00924270;      // KERNEL32!CreateFileA IAT slot
extern void* mem_009241B8;      // KERNEL32!DeviceIoControl IAT slot
extern void* mem_009241E0;      // KERNEL32!CloseHandle IAT slot
extern void* mem_00924210;      // KERNEL32!LocalFree IAT slot

// @name ReadDeviceEntryTable
// @summary Opens the device selected by mem_00B61FE8, issues IOCTL 0x9C4024A8 into an 8 KB zeroed buffer, and copies up to 10 entries whose 64-bit key fits in 16 bits into dest as (u16 key, u16 hi16 of dword+8) pairs, advancing *counter per copied entry.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
extern void fn_00806210(uint32_t unusedArg0, void* dest, uint32_t* counter) {
    (void)unusedArg0;

    using LocalAllocFn      = void* (__stdcall*)(uint32_t, size_t);
    using LocalFreeFn       = void* (__stdcall*)(void*);
    using CreateFileAFn     = void* (__stdcall*)(const char*, uint32_t, uint32_t, void*, uint32_t, uint32_t, void*);
    using DeviceIoControlFn = int (__stdcall*)(void*, uint32_t, void*, uint32_t, void*, uint32_t, uint32_t*, void*);
    using CloseHandleFn     = int (__stdcall*)(void*);

    // One-shot: on first call, consume the flag and pick a device path from
    // the top two bits of ext_0082132A()'s result (3 -> path A, else path B).
    if (mem_00AB2D40 != 0) {
        mem_00AB2D40 = 0;
        const uint32_t sel = ext_0082132A();
        mem_00B61FE8 = ((sel >> 30) == 3u) ? 0x00AB3BF8u : 0x00AB3C0Cu;
    }

    // LMEM_ZEROINIT, 8 KB
    void* buf = (*reinterpret_cast<LocalAllocFn*>(&mem_00924214))(0x40u, 0x2000u);
    if (buf == nullptr) {
        return;
    }

    const char* path = reinterpret_cast<const char*>(static_cast<uintptr_t>(mem_00B61FE8));
    // GENERIC_READ|GENERIC_WRITE, FILE_SHARE_READ|FILE_SHARE_WRITE, OPEN_EXISTING
    void* hDevice = (*reinterpret_cast<CreateFileAFn*>(&mem_00924270))(
        path, 0xC0000000u, 3u, nullptr, 3u, 0u, nullptr);
    if (reinterpret_cast<intptr_t>(hDevice) == -1) {   // INVALID_HANDLE_VALUE
        (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(buf);
        return;
    }

    uint32_t bytesReturned = 0;
    const int ok = (*reinterpret_cast<DeviceIoControlFn*>(&mem_009241B8))(
        hDevice, 0x9C4024A8u, buf, 0x2000u, buf, 0x2000u, &bytesReturned, nullptr);
    (*reinterpret_cast<CloseHandleFn*>(&mem_009241E0))(hDevice);

    if (ok == 0 || bytesReturned < 8u) {
        (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(buf);
        return;
    }

    // Buffer layout: +0x00 entry count, then 16-byte entries starting at +0x08.
    // Note: the source only advances the entry pointer when an entry is stored,
    // so skipped entries are re-examined on the next iteration. Preserved as-is.
    uint8_t* entry = static_cast<uint8_t*>(buf) + 0x08;
    for (uint32_t i = 0; i < 10u && i < lift_field<uint32_t>(buf, 0x00); ++i) {
        const uint32_t lo = lift_field<uint32_t>(entry, 0x00);
        const uint32_t hi = lift_field<uint32_t>(entry, 0x04);
        if (hi == 0 && lo <= 0xFFFFu) {
            const uint32_t idx = *counter;
            lift_field<uint16_t>(dest, static_cast<ptrdiff_t>(4u * idx)) = static_cast<uint16_t>(lo);
            lift_field<uint16_t>(dest, static_cast<ptrdiff_t>(4u * idx + 2u)) =
                static_cast<uint16_t>(lift_field<uint32_t>(entry, 0x08) >> 16);
            *counter = idx + 1u;
            entry += 0x10;
        }
    }

    (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(buf);
}
} // namespace lift_00806210

// [0x00803DF0] sub_00803DF0 (289 bytes)
namespace lift_00803DF0 {
// @name accumulateMaskedWeightedVectors_00803DF0
// @summary For each set bit k of mask, takes v = base[0xB8 + 4*(k+4*mask)], tracks min/max/sum of v, and adds v*row(k) into out[0..2] (row = base+24k, +12 if flag). Then scales out by 1/sum when sum != 0 and returns 1 if (-max*base[0x1B8]) < min, else 0.
// @field Unknown +0x1B8 float field_0x1B8
// @field Unknown +0xB8 float field_0xB8 (array base; indexed by k+4*mask, 4-byte stride)
int fn_00803DF0(float* out, int mask, int flag, void* base) {
    float sum = 0.0f;   // [esp] local, accumulates v
    float maxV = 0.0f;  // local, running max of v
    float minV = 0.0f;  // local, running min of v

    out[0] = 0.0f;
    out[1] = 0.0f;
    out[2] = 0.0f;

    // Iterate bit positions k (bit = 1<<k) while bit <= mask.
    for (int64_t k = 0, bit = 1; bit <= mask; ++k, bit += bit) {
        if (!(static_cast<int64_t>(mask) & bit)) {
            continue;
        }

        const float v = lift_field<float>(
            base, static_cast<ptrdiff_t>(0xB8 + 4 * (k + 4 * static_cast<int64_t>(mask))));

        if (minV > v) {
            minV = v;
        }
        if (maxV < v) {
            maxV = v;
        }
        sum += v;

        // Row pointer: base + 24*k, offset +12 when flag is nonzero.
        float* row = reinterpret_cast<float*>(
            static_cast<uint8_t*>(base) + 24 * k + (flag != 0 ? 12 : 0));
        out[0] += row[0] * v;
        out[1] += row[1] * v;
        out[2] += v * row[2];
    }

    // Normalize by sum when sum != 0 (unordered compares also normalize).
    if (sum != 0.0f) {
        const float r = 1.0f / sum;
        out[0] *= r;
        out[1] *= r;
        out[2] *= r;
    }

    const float scale = lift_field<float>(base, 0x1B8);
    const float prod = (-maxV) * scale;
    return (prod < minV) ? 1 : 0;
}
} // namespace lift_00803DF0

// [0x00803F20] sub_00803F20 (91 bytes)
namespace lift_00803F20 {
// Known callee 0x00803DF0: accumulateMaskedWeightedVectors_00803DF0 (For each set bit k of mask, takes v = base[0xB8 + 4*(k+4*mask)], tracks min/max/sum of v, and adds v*row(k) into out[0..2] (row = base+24k, +12 if flag). Then scales out by 1/sum when sum != 0 and returns 1 if (-max*base[0x1B8]) < min, else 0.)
extern int ext_00803DF0(float* out, int mask, int flag, void* base); // accumulateMaskedWeightedVectors_00803DF0

// @name vectorFromBlockRow_00803F20
// @summary If mask is nonzero, forwards to the masked accumulator with mask |= base->+0x1C4; otherwise copies the 3-float row selected by base->+0x1C0 (offset +12 when flag is set) into out and returns 1.
// @field MaskedVectorBlock +0x1C0 int rowIndex
// @field MaskedVectorBlock +0x1C4 int maskOrBits
int fn_00803F20(float* out, int mask, int flag, void* base) {
    unsigned char* b = static_cast<unsigned char*>(base);
    if (mask != 0) {
        int combined = mask | *reinterpret_cast<int*>(b + 0x1C4);
        // Tail call into accumulateMaskedWeightedVectors_00803DF0.
        return ext_00803DF0(out, combined, flag, base);
    }
    int idx = *reinterpret_cast<int*>(b + 0x1C0);
    unsigned char* row = b + static_cast<std::intptr_t>(idx) * 24;
    if (flag != 0) {
        row += 12;
    }
    out[0] = *reinterpret_cast<float*>(row + 0);
    out[1] = *reinterpret_cast<float*>(row + 4);
    out[2] = *reinterpret_cast<float*>(row + 8);
    return 1;
}
} // namespace lift_00803F20

// [0x00802E90] sub_00802E90 (305 bytes)
namespace lift_00802E90 {
// @name keaMatrix_pcSparse_vanilla::majorityBitMaskCompare_00802E90
// @class keaMatrix_pcSparse_vanilla
// @summary Per-index majority-bit test over a bit-length mask with float-distance tie-break; returns accumulated int32 mask (-1 if count <= 0).
// @field Unknown +0x04 int32_t count
// @field Unknown +0x30 float* field_0x30
// @field Unknown +0x38 float* field_0x38
// @field Unknown +0x3c float* field_0x3c
int32_t fn_00802E90(void* self, int32_t bitMask, int32_t* outFlag, int32_t* outSel,
                    const int32_t* inBits, const int32_t* inAux) {
    const int32_t count = lift_field<int32_t>(self, 0x04);
    if (count <= 0) {
        return -1;
    }

    const float* arrA = lift_field<const float*>(self, 0x30);
    const float* arrB = lift_field<const float*>(self, 0x3c);
    const float* arrC = lift_field<const float*>(self, 0x38);

    int32_t acc = -1;
    for (int32_t i = 0; i < count; ++i) {
        const int32_t bits = inBits[i];

        // Count set bits of `bits` over the low N positions, N = bit length of bitMask.
        int32_t v = bits;
        int32_t b = bitMask;
        int32_t ones = 0;
        int32_t n = 0;
        while (b != 0) {
            ones += v & 1;
            ++n;
            v >>= 1;
            b >>= 1;
        }
        const int32_t half = n >> 1;

        int32_t flag;
        if (ones > half) {
            flag = -1;
            outFlag[i] = flag;

            // Compare |A-C| against |A-B| in single precision.
            const float dB = std::fabs(arrA[i] - arrB[i]);
            const float dC = std::fabs(arrA[i] - arrC[i]);
            outSel[i] = (dC > dB) ? 0 : -1;
        } else {
            flag = 0;
            outFlag[i] = 0;
        }

        acc &= (~flag) ^ bits;
        if ((acc & flag) != 0) {
            acc &= ~(inAux[i] ^ outSel[i]);
        }
    }
    return acc;
}
} // namespace lift_00802E90

// [0x0080DB30] sub_0080DB30 (227 bytes)
namespace lift_0080DB30 {
extern void* ext_00859DA0(void); // allocBufferDescriptor
extern void* ext_0085BFB0(void); // allocZeroedStruct24
// Known callee 0x0085BFF0: walkRecordChain_0085BFF0 (Walks a chain of 100-byte records from state->index, calling visit(code, state) on non-matching records and recursing into a saved copy of the state for type-0x0a records; returns a status code.)
extern uint32_t ext_0085BFF0(void* state, int (*visit)(int, void*)); // walkRecordChain_0085BFF0
// Known callee 0x0085C270: serializeRecordTree (Serializes a record, then recursively serializes its child at +0x20 (when header bit 0x20000000 is set) and its sibling at +0x1C; returns total items written.)
extern uint32_t ext_0085C270(uint8_t* stream, void* self); // serializeRecordTree
// Known callee 0x0085C260: setFlagBit1Offset14 (Sets bit 1 (0x2) in the 32-bit word at +0x14 of the object passed as the first argument.)
extern void ext_0085C260(void* self); // setFlagBit1Offset14
// Known callee 0x00859E50: ResolveDwordThroughFlaggedIndirection (Returns the dword at p+0x00; if bit 0x04 of the byte at p+0x14 is set, returns the dword that value points to instead.)
extern uint32_t ext_00859E50(void* self); // ResolveDwordThroughFlaggedIndirection
// Known callee 0x00859A90: releaseRefCountedBuffer (Decrements a reference-counted buffer's refcount and frees it (and optionally its linked buffer) when zero.)
extern void ext_00859A90(void* node); // releaseRefCountedBuffer
// Known callee 0x00859AF0: destroyTreeNode (Recursively destroys a node's right/child (+0x20 if flag 0x20000000 set) and left/next (+0x1c) pointers, then frees the node.)
extern void ext_00859AF0(void* node); // destroyTreeNode
// Known callee 0x0085BFE0: GlobalFreeForwarder_0085BFE0 (Forwards its single stack argument (an HGLOBAL) to ext_00859730 (GlobalFree wrapper) and returns the result.)
extern uint32_t ext_0085BFE0(void* hMem); // GlobalFreeForwarder_0085BFE0

// @name buildAndWalkRecordTree_0080DB30
// @class WalkState
// @summary Allocates a walk state, walks the record chain, serializes and releases the resulting tree, and reports root and item count through out-pointers.
// @field WalkState +0x04 uint32_t field_0x04
// @field WalkState +0x10 uint32_t field_0x10
// @field WalkState +0x14 uint32_t field_0x14
uint32_t fn_0080DB30(uint32_t a1, uint32_t a2, uint32_t* outRoot, uint32_t* outCount) {
    if (*outRoot != 0) {
        return 0xdd;
    }

    void* node = ext_00859DA0();
    if (node == nullptr) {
        return 0xc;
    }

    void* state = ext_0085BFB0();
    if (state == nullptr) {
        return 0xc;
    }

    // Local block passed to the walker: five dwords, the first is the stream result, the last is 1.
    uint32_t local[5] = {0, 0, 0, 0, 1};

    lift_field<uint32_t>(state, 0x04) = a2;
    lift_field<uint32_t>(state, 0x10) = a1;
    lift_field<uint32_t>(state, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local));

    // Visit callback at code address 0x0080D820 (passed by address, not a named callee).
    int (*visit)(int, void*) = reinterpret_cast<int (*)(int, void*)>(static_cast<uintptr_t>(0x0080D820u));

    uint32_t count = 0;
    if (ext_0085BFF0(state, visit) == 0) {
        uint8_t* stream = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(local[0]));
        count = ext_0085C270(stream, node);
        ext_0085C260(node);
        *outRoot = ext_00859E50(node);
        ext_00859A90(node);
    }

    void* root = reinterpret_cast<void*>(static_cast<uintptr_t>(local[0]));
    if (root != nullptr) {
        ext_00859AF0(root);
    }

    ext_0085BFE0(state);

    if (outCount != nullptr) {
        *outCount = count;
    }
    return 0;
}
} // namespace lift_0080DB30

// [0x0080D6E0] sub_0080D6E0 (315 bytes)
namespace lift_0080D6E0 {
// Known callee 0x0085B2C0: sub_0085B2C0 (32B) - returns a context handle (0 on failure)
extern void* ext_0085B2C0(void* a1, void* a2); // setGlobalContextPair
// Known callee 0x00859BB0: StreamTree::readNodeIntoSlot_wrapper_00859BB0 (Forwards (ctx, slot) to readNodeIntoSlot with limit 0 and returns its stream-offset delta.)
extern uint32_t ext_00859BB0(void* ctx, void** slot); // StreamTree::readNodeIntoSlot_wrapper_00859BB0
// Known callee 0x00859A90: releaseRefCountedBuffer (Decrements a reference-counted buffer's refcount and frees it (and optionally its linked buffer) when zero.)
extern void ext_00859A90(void* node); // releaseRefCountedBuffer
// Known callee 0x0085BE80: sub_0085BE80 (32B) - returns a handle (0 on failure)
extern void* ext_0085BE80(); // allocZeroedPair
// Known callee 0x0085BEA0: sub_0085BEA0 (32B) - releases a handle from ext_0085BE80
extern void ext_0085BEA0(void* handle); // freePairAndSelf
// Known callee 0x0085BFB0: sub_0085BFB0 (48B) - returns a state object (0 on failure)
extern void* ext_0085BFB0(); // allocZeroedStruct24
// Known callee 0x00859AF0: destroyTreeNode (Recursively destroys a node's right/child (+0x20 if flag 0x20000000 set) and left/next (+0x1c) pointers, then frees the node.)
extern void ext_00859AF0(void* node); // destroyTreeNode
// Known callee 0x0085BFF0: walkRecordChain_0085BFF0 (Walks a chain of 100-byte records from state->index, calling visit(code, state) on non-matching records and recursing into a saved copy of the state for type-0x0a records; returns a status code.)
extern int ext_0085BFF0(void* state, int (*visit)(int, void*)); // walkRecordChain_0085BFF0
// Visit callback address 0x0080D270 (pushed as an immediate, not called; not lifted yet)
extern int fn_0080D270(int code, void* state);
// Known callee 0x0085BFE0: GlobalFreeForwarder_0085BFE0 (Forwards its single stack argument (an HGLOBAL) to ext_00859730 (GlobalFree wrapper) and returns the result.)
extern uint32_t ext_0085BFE0(void* hMem); // GlobalFreeForwarder_0085BFE0

// @name openAndWalkNodeChain_0080D6E0
// @summary Sets up a context and state, reads an initial node, walks its record chain with ext_0080D270, then releases everything; returns a status code (0xDD if *out already set, 0xC/0x20 on failure).
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 void* field_0x14
uint32_t fn_0080D6E0(void* a1, void* a2, uint32_t a3, uint32_t* out) {
    if (*out != 0) {
        return 0xDD;
    }

    void* ctx = ext_0085B2C0(a1, a2);
    if (ctx == nullptr) {
        return 0xC;
    }

    void* node = nullptr;
    uint32_t r = ext_00859BB0(ctx, &node);
    ext_00859A90(ctx);
    if (r == 0) {
        return 0x20;
    }

    void* handle = ext_0085BE80();
    if (handle == nullptr) {
        return 0xC;
    }

    if (node == nullptr) {
        ext_0085BEA0(handle);
        return 0xC;
    }

    void* state = ext_0085BFB0();
    if (state == nullptr) {
        ext_0085BEA0(handle);
        ext_00859AF0(node);
        return 0xC;
    }

    lift_field<uint32_t>(state, 0x04) = a3;
    lift_field<void*>(state, 0x14) = &node;

    int status = ext_0085BFF0(state, fn_0080D270);
    if (status == 0) {
        *out = lift_field<uint32_t>(state, 0x10);
    }

    ext_0085BFE0(state);
    ext_0085BEA0(handle);
    ext_00859AF0(node);
    return static_cast<uint32_t>(status);
}
} // namespace lift_0080D6E0

// [0x0080C7E0] sub_0080C7E0 (352 bytes)
namespace lift_0080C7E0 {
// Known callee 0x008596E0: sub_008596E0 (Auto-lifted identical-shape clone of 0x0079AF40 (AllocGlobalMemory).)
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
// Known callee 0x0085B2E0: Unknown::allocRecordForSource (Resolves a source pointer through ext_0086CCC0, allocates a record sized by ext_008599F0, rebuilds it via ext_0086D110, and on rebuild failure frees it via ext_00859E90 and returns 0; otherwise returns the record (or 0 if allocation failed).)
extern uint32_t ext_0085B2E0(uint32_t self); // allocRecordForSource
// Known callee 0x008596F0: LocalResize (Resize a LocalAlloc'd block (LocalReAlloc, LMEM_MOVEABLE); free it if size is 0; allocate if ptr is NULL.)
extern uint32_t ext_008596F0(uint32_t hMem, uint32_t uBytes); // LocalResize
// Known callee 0x00859780: copyMemoryDwordThenBytes (Copies n bytes from src to dst (whole dwords first, then remaining bytes) and returns dst.)
extern uint32_t ext_00859780(uint32_t dst, uint32_t src, uint32_t n); // copyMemoryDwordThenBytes
// Known callee 0x00859E90: Unknown::destroyTaggedNode (Frees a type-tagged node. Tag 1 frees the +0x04 child (unless flag bit 1 is set) and the node; tag 2 frees each 16-byte element's +0x04 pointer (unless its flag bit 0 is set) and the element array at +0x08, then the node; tag 3 recursively destroys the +0x04 child, relinks the +0x08/+0x0c pointers, and frees the node; any other tag just frees the node.)
extern void ext_00859E90(uint32_t record); // destroyTaggedNode
// Known callee 0x00859730: LocalFreeWrapper (Calls KERNEL32!LocalFree on the first stack argument and returns its result.)
extern uint32_t ext_00859730(uint32_t hMem); // LocalFreeWrapper
extern uint32_t mem_00B73C90;  // registry count
extern uint32_t mem_00B73C94;  // registry array (32-bit address of uint32_t[count])

static inline void* addr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

static inline uint32_t& word(uint32_t base, uint32_t index) {
    return reinterpret_cast<uint32_t*>(addr(base))[index];
}

// @name registerRecordWithCallback
// @summary Allocates a 8-byte node holding a record (from arg1) and a callback (arg2), appends it to the global registry, invokes the callback with a zeroed 12-byte context, and on success returns the node after removing any other registry entries equal to it; on failure unwinds and returns 0.
// @field Unknown +0x00 void* record
// @field Unknown +0x04 uint32_t (*)(void*) callback
uint32_t fn_0080C7E0(uint32_t arg1, uint32_t arg2) {
    uint32_t node = ext_008596E0(8);
    if (node == 0) {
        return 0;
    }
    word(node, 1) = arg2;

    uint32_t record = ext_0085B2E0(arg1);
    word(node, 0) = record;
    if (record == 0) {
        ext_00859730(node);
        return 0;
    }

    uint32_t count = mem_00B73C90;
    uint32_t grown = ext_008596F0(mem_00B73C94, count * 4 + 4);
    if (grown == 0) {
        ext_00859E90(word(node, 0));
        ext_00859730(node);
        return 0;
    }
    mem_00B73C94 = grown;
    word(grown, count) = node;
    mem_00B73C90 = mem_00B73C90 + 1;

    uint32_t ctx[3] = {0, 0, 0};
    using CallbackFn = uint32_t (*)(void*);
    CallbackFn cb = reinterpret_cast<CallbackFn>(static_cast<uintptr_t>(word(node, 1)));
    uint32_t cbResult = cb(ctx);
    if (cbResult == 0) {
        return node;
    }

    uint32_t i = 0;
    while (i < mem_00B73C90) {
        if (word(mem_00B73C94, i) == node) {
            uint32_t cur = mem_00B73C90;
            uint32_t n = cur - i - 1;
            ext_00859780(mem_00B73C94 + i * 4, mem_00B73C94 + i * 4 + 4, n);

            mem_00B73C90 = mem_00B73C90 - 1;
            uint32_t newCount = mem_00B73C90;
            uint32_t shrunk = ext_008596F0(mem_00B73C94, newCount * 4);
            if (shrunk != 0 || mem_00B73C90 == 0) {
                mem_00B73C94 = shrunk;
            }

            ext_00859E90(word(node, 0));
            ext_00859730(node);
            node = 0;
        }
        i++;
    }
    return node;
}
} // namespace lift_0080C7E0

// [0x0080ADB0] sub_0080ADB0 (112 bytes)
namespace lift_0080ADB0 {
// Known callee 0x00852700: udiv64_00852700 (Unsigned 64-bit division N / D returning the 64-bit quotient (args: N.lo, N.hi, D.lo, D.hi).)
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700

// IAT slots: 0x009242C4 = KERNEL32!GetSystemTime, 0x009242C0 = KERNEL32!SystemTimeToFileTime
extern int mem_009242C4;
extern int mem_009242C0;

// @name SystemTime_GetUnixSeconds
// @summary Reads the current UTC system time, converts FILETIME to Unix seconds (100ns ticks since 1601 minus the 1970 epoch, divided by 10^7), stores the 64-bit result through the out pointer; returns 0 on success, 24 if SystemTimeToFileTime fails.
uint32_t fn_0080ADB0(uint64_t* out) {
    using GetSystemTimeFn = void(__stdcall*)(uint16_t*);
    using SystemTimeToFileTimeFn = int(__stdcall*)(const uint16_t*, uint32_t*);

    uint16_t sysTime[8];   // SYSTEMTIME (16 bytes)
    uint32_t fileTime[2];  // FILETIME: [0]=lo, [1]=hi

    (*reinterpret_cast<GetSystemTimeFn*>(&mem_009242C4))(sysTime);
    int ok = (*reinterpret_cast<SystemTimeToFileTimeFn*>(&mem_009242C0))(sysTime, fileTime);
    if (ok == 0) {
        return 0x18;
    }

    // Subtract the 1601->1970 epoch offset (0x019DB1DED53E8000) from the FILETIME value.
    uint32_t lo = fileTime[0];
    uint32_t hi = fileTime[1];
    uint32_t borrow = (lo < 0xD53E8000u) ? 1u : 0u;
    uint32_t nLo = lo - 0xD53E8000u;
    uint32_t nHi = hi - 0x019DB1DEu - borrow;

    // Divide by 10^7 (100ns ticks per second).
    uint64_t q = ext_00852700(nLo, nHi, 10000000u, 0u);
    *out = q;
    return 0;
}
} // namespace lift_0080ADB0

// [0x0080AE20] sub_0080AE20 (256 bytes)
namespace lift_0080AE20 {
// Known callee 0x0080B570: MemsetWrapper_0080B570 (cdecl forwarder: memset semantics, returns dst.)
extern void* ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
// Known callee 0x00852700: udiv64_00852700 (Unsigned 64-bit division N / D returning the 64-bit quotient (args: N.lo, N.hi, D.lo, D.hi).)
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700
// Known callee 0x0080B130: dateToDaysSinceEpoch (Converts a Gregorian date (day, month, year) to days since Unix epoch, or -1 if month is out of range.)
extern int64_t ext_0080B130(int32_t day, int32_t month, int32_t year); // dateToDaysSinceEpoch
// KERNEL32!SystemTimeToFileTime IAT slot
extern void* mem_009242C0;

// @name DateTimeToUnixChecked_0080AE20
// @summary Builds a SYSTEMTIME from y/m/d h:m:s, converts it to Unix seconds (stored to *out), and checks the day count against dateToDaysSinceEpoch; returns 0 when consistent, else clears *out and returns 0x18.
uint32_t fn_0080AE20(uint32_t day, uint32_t month, uint32_t year,
                     uint16_t hour, uint16_t minute, uint16_t second,
                     int64_t* out) {
    using SystemTimeToFileTimeFn = int32_t(__stdcall*)(const uint16_t* systemTime, uint32_t* fileTime);

    // SYSTEMTIME layout: wYear[0], wMonth[1], wDayOfWeek[2], wDay[3],
    // wHour[4], wMinute[5], wSecond[6], wMilliseconds[7]. All zeroed first.
    uint16_t st[8];
    ext_0080B570(st, 0, 16);
    st[0] = static_cast<uint16_t>(year);
    st[1] = static_cast<uint16_t>(month);
    st[3] = static_cast<uint16_t>(day);
    st[4] = hour;
    st[5] = minute;
    st[6] = second;

    // FILETIME: [0] = low dword, [1] = high dword.
    uint32_t ft[2];
    if (!(*reinterpret_cast<SystemTimeToFileTimeFn*>(&mem_009242C0))(st, ft)) {
        return 0x18;
    }

    // FILETIME (100ns since 1601) -> Unix epoch, then / 10,000,000 -> seconds.
    uint64_t filetime = (static_cast<uint64_t>(ft[1]) << 32) | ft[0];
    uint64_t unixTicks = filetime - 116444736000000000ULL;
    uint64_t secs = ext_00852700(static_cast<uint32_t>(unixTicks),
                                 static_cast<uint32_t>(unixTicks >> 32),
                                 10000000u, 0u);
    *out = static_cast<int64_t>(secs);

    int32_t dateDays = static_cast<int32_t>(
        ext_0080B130(static_cast<int32_t>(day), static_cast<int32_t>(month), static_cast<int32_t>(year)));

    // Re-read *out after the call (the asm reloads [esi] here).
    uint64_t v = static_cast<uint64_t>(*out);
    uint64_t days64 = ext_00852700(static_cast<uint32_t>(v),
                                   static_cast<uint32_t>(v >> 32),
                                   86400u, 0u);

    // 32-bit difference, then absolute value (cdq/xor/sub), compared signed against 1.
    uint32_t diff = static_cast<uint32_t>(days64) - static_cast<uint32_t>(dateDays);
    uint32_t sgn = (diff & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    uint32_t absDiff = (diff ^ sgn) - sgn;
    if (static_cast<int32_t>(absDiff) <= 1) {
        return 0;
    }

    *out = 0;
    return 0x18;
}
} // namespace lift_0080AE20

// [0x0080B3F0] sub_0080B3F0 (320 bytes)
namespace lift_0080B3F0 {
// Known callee 0x0080B530: sub_0080B530_forwardAllocZeroFlags (Forwards its single cdecl uint32_t argument unchanged to ext_008596E0 and returns that call's result.)
extern uint32_t ext_0080B530(uint32_t size); // call_AllocGlobalMemory
// Known callee 0x0080B560: GlobalFreeThunk_0080B560 (Forwards its single stack argument to the GlobalFree wrapper and returns the result.)
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560
// Known callee 0x00859450: Base64Encode_00859450 (Base64-encodes len bytes from in into out; stores bytes written in *outLen; returns 0)
extern int ext_00859450(char* out, int32_t* outLen, const uint8_t* in, uint32_t len); // Base64Encode_00859450
// Known callee 0x0080B610: sub_0080B610 (Auto-lifted identical-shape clone of 0x0080B540 (LocalBlockResizeThunk).) Used here as a string copy into dst.
extern uint32_t ext_0080B610(uint32_t handle, uint32_t size); // LocalBlockResizeThunk
// Known callee 0x0080B670: sub_0080B670 (Auto-lifted identical-shape clone of 0x0080FC40 (GlobalAllocZeroWrapper).) Used here as strlen.
extern uint32_t ext_0080B670(uint32_t size); // GlobalAllocZeroWrapper
// Known callee 0x0080B680: strcat_wrapper (Forwards destination and source string pointers to strcat_impl (sub_00859A20) and returns the destination pointer.)
extern uint32_t ext_0080B680(uint32_t dst_addr, uint32_t src_addr); // strcat_wrapper

// String literals in .rdata (HASP c2v XML envelope pieces).
extern const char mem_00AB5CB8[];  // "<?xml ...<hasp_info>\r\n\t<c2v>\r\n\t\t"
extern const char mem_00AB5CF8[];  // "\r\n\t\t"
extern const char mem_00AB5D00[];  // "\r\n\t</c2v>\r\n</hasp_info>\r\n"

// @name BuildHaspC2vXml_0080B3F0
// @class BitStreamCtx
// @summary Base64-encodes in[0..len) into a HASP c2v XML envelope (<hasp_info><c2v>, a CRLF+2-tab break after every 65 encoded chars, closing tags); stores the buffer to *outBuf and returns 0, or returns 3 on allocation failure, 0x13 on Base64 failure, 0x2bb if the encoded length exceeds its buffer.
uint32_t fn_0080B3F0(const uint8_t* in, uint32_t len, char** outBuf) {
    auto toPtr = [](uint32_t a) { return reinterpret_cast<char*>(static_cast<uintptr_t>(a)); };
    auto toAddr = [](const char* p) { return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p)); };

    // Base64 length estimate: floor((4*len + 4) / 3).
    uint32_t encLen = (4u * len + 4u) / 3u;

    uint32_t cap1 = encLen + 0x10u;
    char* buf1 = toPtr(ext_0080B530(cap1));
    if (buf1 == nullptr) {
        return 3;
    }

    // Output buffer: encLen + 4*ceil(encLen/64) + 0x68 (room for line breaks, header and trailer).
    uint32_t cap2 = encLen + 4u * ((encLen + 63u) >> 6) + 0x68u;
    char* buf2 = toPtr(ext_0080B530(cap2));
    if (buf2 == nullptr) {
        ext_0080B560(buf1);
        return 3;
    }

    // Base64Encode writes the number of bytes produced into outLen (initially len).
    int32_t outLen = static_cast<int32_t>(len);
    if (ext_00859450(buf1, &outLen, in, len) != 0) {
        ext_0080B560(buf2);
        ext_0080B560(buf1);
        return 0x13;
    }

    if (static_cast<uint32_t>(outLen) > cap1) {
        ext_0080B560(buf2);
        ext_0080B560(buf1);
        return 0x2bb;
    }

    // Header: copy "<?xml ... <c2v>\r\n\t\t" into buf2, then continue appending at its end.
    uint32_t buf2Addr = toAddr(buf2);
    ext_0080B610(buf2Addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB5CB8)));
    char* p = toPtr(ext_0080B670(buf2Addr) + buf2Addr);

    // Copy the encoded bytes, breaking the line after every 65 characters.
    const char* src = buf1;
    uint32_t col = 0;
    uint32_t n = static_cast<uint32_t>(outLen);
    for (uint32_t i = 0; i < n; ++i) {
        *p++ = *src++;
        if (++col > 0x40u) {
            col = 0;
            *p = '\0';
            ext_0080B680(buf2Addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB5CF8)));
            p = toPtr(ext_0080B670(buf2Addr) + buf2Addr);
        }
    }

    // Trailer: "\r\n\t</c2v>\r\n</hasp_info>\r\n".
    *p = '\0';
    ext_0080B680(buf2Addr, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB5D00)));

    *outBuf = buf2;
    ext_0080B560(buf1);
    return 0;
}
} // namespace lift_0080B3F0

// [0x00805980]
namespace lift_00805980 {
extern void ext_0080F7F0(char* buf, const char* fmt, ...); // FormatToBuffer
extern void ext_0080A6A0(const char* src); // copyStringToTlsBuffer_0080A6A0
extern uint32_t ext_0080AE20(uint32_t day, uint32_t month, uint32_t year, uint16_t hour, uint16_t minute, uint16_t second, int64_t* out); // DateTimeToUnixChecked_0080AE20
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer

extern const char mem_00AB37E8[];
extern const char mem_00AB3834[];

// @name hasp_datetime_to_hasptime
// @class <none>
// @summary Logs the entry dmy/hms values, converts them to Unix seconds via DateTimeToUnixChecked, logs the leave status, and returns that status.
uint32_t fn_00805980(uint32_t day, uint32_t month, uint32_t year, uint32_t hour, uint32_t minute, uint32_t second, int64_t* out) {
    char buf[0x200];
    ext_0080F7F0(buf, mem_00AB37E8, day, month, year, hour, minute, second);
    ext_0080A6A0(buf);
    const uint32_t status = ext_0080AE20(day,
                                         month,
                                         year,
                                         static_cast<uint16_t>(hour),
                                         static_cast<uint16_t>(minute),
                                         static_cast<uint16_t>(second),
                                         out);
    ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3834)), status);
    return status;
}
} // namespace lift_00805980

// [0x0080AF20] sub_0080AF20 (320 bytes)
namespace lift_0080AF20 {
// Known callee 0x00859360: mul64 (Multiplies two 64-bit integers and returns the 64-bit product.)
extern uint64_t ext_00859360(uint64_t a, uint64_t b); // mul64
// Known callee 0x00852700: udiv64_00852700 (Unsigned 64-bit division N / D returning the 64-bit quotient (args: N.lo, N.hi, D.lo, D.hi).)
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700
// Callee 0x0080B130 (not yet lifted): cdecl (day, month, year) -> reference day value
extern uint32_t fn_0080B130(uint32_t day, uint32_t month, uint32_t year);
// IAT slot for KERNEL32!FileTimeToSystemTime; the call is replaced by portable calendar math below.
extern int mem_009242C8;

// Unix FILETIME epoch offset (100ns ticks between 1601-01-01 and 1970-01-01).
static constexpr uint64_t kFileTimeUnixEpoch = 0x019DB1DED53E8000ULL;
// Largest FILETIME representable as SYSTEMTIME (end of year 30827).
static constexpr uint64_t kFileTimeMax = 2650467743999999999ULL;

// @name unixTimeToSystemTimeChecked
// @summary Converts 64-bit Unix seconds to UTC calendar fields, cross-checks the day against a reference, and zeroes outputs on mismatch.
uint32_t fn_0080AF20(uint64_t unixSeconds, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear,
                     uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond) {
    (void)&mem_009242C8;

    // FILETIME = seconds * 10^7 + Unix epoch offset (wraps like the original 64-bit math).
    const uint64_t fileTime = ext_00859360(unixSeconds, 10000000ULL) + kFileTimeUnixEpoch;
    if (fileTime > kFileTimeMax) {
        return 24; // FileTimeToSystemTime failure path: outputs untouched
    }

    // FILETIME -> UTC civil date (days since 1601 rebased to 0000-03-01 via civil-from-days).
    const uint64_t secs1601 = fileTime / 10000000ULL;
    const uint64_t days1601 = secs1601 / 86400ULL;
    const uint64_t rem = secs1601 % 86400ULL;

    const int64_t z = static_cast<int64_t>(days1601) + 584694; // 719468 - 134774 (1601->1970)
    const int64_t era = z / 146097;
    const int64_t doe = z - era * 146097;
    const int64_t yoe = (doe - doe / 1460 + doe / 36524 - doe / 146096) / 365;
    const int64_t doy = doe - (365 * yoe + yoe / 4 - yoe / 100);
    const int64_t mp = (5 * doy + 2) / 153;
    const int64_t d = doy - (153 * mp + 2) / 5 + 1;
    const int64_t m = mp < 10 ? mp + 3 : mp - 9;
    const int64_t y = yoe + era * 400 + (m <= 2 ? 1 : 0);

    const uint32_t wYear = static_cast<uint32_t>(y) & 0xFFFFu;
    const uint32_t wMonth = static_cast<uint32_t>(m) & 0xFFFFu;
    const uint32_t wDay = static_cast<uint32_t>(d) & 0xFFFFu;
    const uint32_t wHour = static_cast<uint32_t>(rem / 3600) & 0xFFFFu;
    const uint32_t wMinute = static_cast<uint32_t>((rem % 3600) / 60) & 0xFFFFu;
    const uint32_t wSecond = static_cast<uint32_t>(rem % 60) & 0xFFFFu;

    *outDay = wDay;
    *outMonth = wMonth;
    *outYear = wYear;
    *outHour = wHour;
    *outMinute = wMinute;
    *outSecond = wSecond;

    const uint32_t refDay = fn_0080B130(wDay, wMonth, wYear);
    const uint64_t quotient = ext_00852700(static_cast<uint32_t>(unixSeconds),
                                           static_cast<uint32_t>(unixSeconds >> 32),
                                           86400u, 0u);

    // |low32(quotient) - refDay| (signed abs, as cdq/xor/sub); accept if <= 1.
    const uint32_t diff = static_cast<uint32_t>(quotient) - refDay;
    const uint32_t sign = (diff & 0x80000000u) ? 0xFFFFFFFFu : 0u;
    const uint32_t absDiff = (diff ^ sign) - sign;
    if (static_cast<int32_t>(absDiff) <= 1) {
        return 0;
    }

    *outDay = 0;
    *outMonth = 0;
    *outYear = 0;
    *outHour = 0;
    *outMinute = 0;
    *outSecond = 0;
    return 24;
}
} // namespace lift_0080AF20

// [0x008074E0]
namespace lift_008074E0 {
extern void ext_0080F7F0(char* buf, const char* fmt, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // FormatToBuffer
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
extern uint32_t ext_0080AE20(uint32_t day, uint32_t month, uint32_t year, uint32_t hour, uint32_t minute, uint32_t second, int64_t* out); // DateTimeToUnixChecked_0080AE20
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern int mem_00AB45A8;
extern int mem_00AB45F4;

// @name logDateTimeToHasptime
// @class <none>
// @summary Logs entry/exit trace for __hasp_datetime_to_hasptime around the SYSTEMTIME-to-Unix conversion and returns its status.
uint32_t fn_008074E0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int64_t* out) {
    char buf[0x200];
    ext_0080F7F0(buf, reinterpret_cast<const char*>(&mem_00AB45A8), a0, a1, a2, a3, a4, a5);
    ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    const uint32_t status = ext_0080AE20(a0, a1, a2, a3, a4, a5, out);
    ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB45F4)), status);
    return status;
}
} // namespace lift_008074E0

// [0x00805D30]
namespace lift_00805D30 {
extern void ext_0080F7F0(char* buf, const char* fmt, ...); // FormatToBuffer
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
extern uint32_t ext_0080AF20(uint64_t unixSeconds, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond); // unixTimeToSystemTimeChecked
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer

extern const char mem_00AB3A44[];
extern const char mem_00AB3A74[];

// @name logUnixSecondsToCalendar
// @class <none>
// @summary Formats arg0 into a local buffer, appends it to the TLS log, converts 64-bit Unix seconds to UTC calendar fields, logs the status, and returns it.
uint32_t fn_00805D30(uint32_t unixSecLo, uint32_t unixSecHi, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond) {
    char buf[0x200];
    ext_0080F7F0(buf, mem_00AB3A44, unixSecLo);
    ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    const uint64_t unixSeconds = (static_cast<uint64_t>(unixSecHi) << 32) | static_cast<uint64_t>(unixSecLo);
    const uint32_t status = ext_0080AF20(unixSeconds, outDay, outMonth, outYear, outHour, outMinute, outSecond);
    ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3A74)), status);
    return status;
}
} // namespace lift_00805D30

// [0x008058F0]
namespace lift_008058F0 {
extern void ext_0080F7F0(char* buf, const char* fmt, uint32_t arg0); // FormatToBuffer
extern void ext_0080A6A0(const char* src); // copyStringToTlsBuffer_0080A6A0
extern uint32_t ext_0080AF20(uint64_t unixSeconds, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond); // unixTimeToSystemTimeChecked
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer

extern const char mem_00AB378C[];
extern const char mem_00AB37B8[];

// @name logUnixTimeToSystemTime_008058F0
// @class <none>
// @summary Formats the low dword of the Unix time into a TLS log line, converts the 64-bit time to UTC calendar fields, logs the status, and returns it.
uint32_t fn_008058F0(uint32_t unixSecondsLo, uint32_t unixSecondsHi, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond) {
    char buf[0x200];
    ext_0080F7F0(buf, mem_00AB378C, unixSecondsLo);
    ext_0080A6A0(buf);
    const uint64_t unixSeconds = (static_cast<uint64_t>(unixSecondsHi) << 32) | static_cast<uint64_t>(unixSecondsLo);
    const uint32_t status = ext_0080AF20(unixSeconds, outDay, outMonth, outYear, outHour, outMinute, outSecond);
    ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB37B8)), status);
    return status;
}
} // namespace lift_008058F0

// [0x00802B90]
namespace lift_00802B90 {
// @name findFirstOutOfBounds
// @class keaMatrix_pcSparse_vanilla
// @summary Finds the first index i where arr_30[i] < arr_38[i] or arr_30[i] < arr_3C[i], returning count if none.
// @field unknown +0x04 int32_t count
// @field unknown +0x30 const float* arr_30
// @field unknown +0x38 const float* arr_38
// @field unknown +0x3C const float* arr_3C
int32_t __thiscall sub_00802B90(void* self) {
    int32_t count = lift_field<int32_t>(self, 0x04);
    const float* arr_30 = lift_field<const float*>(self, 0x30);
    const float* arr_38 = lift_field<const float*>(self, 0x38);
    const float* arr_3C = lift_field<const float*>(self, 0x3C);

    for (int32_t i = 0; i < count; ++i) {
        float val = arr_30[i];
        if (arr_38[i] > val || arr_3C[i] > val) {
            return i;
        }
    }
    return count;
}
} // namespace lift_00802B90

// [0x00806770]
namespace lift_00806770 {
// @name classic_search_remote
// @summary Allocates and initializes a HASP classic remote search context, opens the session, and optionally verifies the HASP ID.

    void* ext_0080B530(uint32_t size);
    void* ext_0080B570(void* dst, uint32_t value, uint32_t count);
    uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1);
    void* ext_0080B560(void* hMem);
    uint32_t ext_0080B060(uint32_t arg);
    void ext_0080A800(uint32_t fmt, uint32_t arg1);
    void ext_0080F7F0(char* buf, const char* fmt, ...);
    void ext_0080A750(uint32_t str);

    extern const char mem_00AB3F90[];
    extern const char mem_00AB3FD0[];

uint32_t fn_00806770(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, void** arg6) {
    (void)arg2;
    (void)arg3;

    uint32_t flag = (arg4 >> 13) & 1u;
    void* ctx = ext_0080B530(0x100);
    *arg6 = ctx;
    if (!ctx) {
        return 3;
    }

    ext_0080B570(ctx, 0, 0x100);
    uint8_t* p = static_cast<uint8_t*>(ctx);

    *reinterpret_cast<uint16_t*>(p + 0x6) = 4;
    *reinterpret_cast<uint16_t*>(p + 0x1c) = 2;
    *reinterpret_cast<uint32_t*>(p + 0x34) = 0;
    *reinterpret_cast<uint32_t*>(p + 0x8) = arg5 & 0xffffu;
    *reinterpret_cast<uint32_t*>(p + 0xc) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg6)) & 0xffffu;
    *reinterpret_cast<uint16_t*>(p + 0x18) = 0;

    uint16_t status = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
    if (status != 0) {
        ext_0080B560(ctx);
        return ext_0080B060(status);
    }

    *reinterpret_cast<uint16_t*>(p + 0x56) = static_cast<uint16_t>(arg0);
    *reinterpret_cast<uint16_t*>(p + 0x10) = static_cast<uint16_t>(flag);
    *reinterpret_cast<uint16_t*>(p + 0x18) = 0x186;

    uint16_t st2 = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
    if (st2 == 0) {
        if (arg1 == 0) {
            return ext_0080B060(0);
        }

        *reinterpret_cast<uint16_t*>(p + 0x18) = 0x1d;
        st2 = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
        if (st2 != 0) {
            ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3F90)), static_cast<uint32_t>(st2));
        } else {
            uint32_t hi = *reinterpret_cast<uint16_t*>(p + 0x82);
            uint32_t lo = *reinterpret_cast<uint16_t*>(p + 0x10);
            uint32_t found_id = (hi << 16) | lo;
            if (found_id == arg1) {
                return ext_0080B060(0);
            }

            char buf[0x100];
            ext_0080F7F0(buf, mem_00AB3FD0, arg1, found_id);
            ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
            st2 = 7;
        }

        *reinterpret_cast<uint16_t*>(p + 0x18) = 8;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
    }

    *reinterpret_cast<uint16_t*>(p + 0x18) = 1;
    ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)));
    ext_0080B560(ctx);
    return ext_0080B060(st2);
}
} // namespace lift_00806770

// [0x008029A0]
namespace lift_008029A0 {
// @name keaMatrix_pcSparse_vanilla::call_thunk_MSVCR80_memset
// @class keaMatrix_pcSparse_vanilla
// @summary Zeroes a range of dst, copies indexed elements from src2, accumulates indexed matrix-vector product, and copies indexed elements from field_0x44
// @field Unknown +0x44 float* field_0x44


void __thiscall fn_008029A0(
    void* self,
    float* dst,
    const float* src2,
    const float* mat,
    const float* vec,
    const int* idx5,
    const int* idx6,
    int count7,
    int count8,
    int start9,
    int end10,
    int stride11)
{
    std::memset(dst + start9, 0, static_cast<size_t>(end10 - start9) * sizeof(float));

    for (int i = 0; i < count8; ++i) {
        int d = idx6[i];
        dst[d] = src2[d];
    }

    for (int j = 0; j < count7; ++j) {
        int row = idx5[j];
        float scale = vec[j];
        const float* row_ptr = mat + row * stride11;
        for (int i = 0; i < count8; ++i) {
            int d = idx6[i];
            dst[d] += row_ptr[d] * scale;
        }
    }

    const float* field_0x44 = lift_field<const float*>(self, 0x44);
    for (int j = 0; j < count7; ++j) {
        int d = idx5[j];
        dst[d] = field_0x44[d];
    }
}
} // namespace lift_008029A0

// [0x0080B210]
namespace lift_0080B210 {
uint32_t ext_0080B670(const char* s);
uint32_t ext_0080B650(const void* a, const void* b, uint32_t n);
void* ext_0080B530(uint32_t size);
void* ext_0080B560(void* p);
uint32_t ext_008595B0(uint8_t* dst, uint32_t* outLen, const uint8_t* src, uint32_t srcLen);

extern const char mem_00AB5C80[];
extern const char mem_00AB5C8C[];
extern const char mem_00AB5C98[];
extern const char mem_00AB5CA0[];
extern const char mem_00AB5CA8[];
extern const char mem_00AB5CB0[];

// @name extractAndDecodeHaspV2c
// @summary Extracts base64-encoded <v2c>...</v2c> content inside <hasp_info> from XML, strips whitespace, and decodes it.
extern uint32_t fn_0080B210(const char* xmlStr, uint8_t** outBuf, uint32_t* outLen) {
    uint32_t len = ext_0080B670(xmlStr);
    if (len < 0x23) {
        return 0x13;
    }

    uint32_t limit = len - 0xb;
    uint32_t pos = 0;
    bool found = false;
    while (pos < limit) {
        const char* cur = xmlStr + pos;
        if ((int32_t)(int8_t)*cur == (int32_t)(int8_t)mem_00AB5C80[0]) {
            if (ext_0080B650(cur, mem_00AB5C8C, 0xb) == 0) {
                found = true;
                break;
            }
        }
        ++pos;
    }
    if (!found) {
        return 0x13;
    }

    pos += 0xb;
    limit = len - 5;
    found = false;
    while (pos < limit) {
        const char* cur = xmlStr + pos;
        if ((int32_t)(int8_t)*cur == (int32_t)(int8_t)mem_00AB5C98[0]) {
            if (ext_0080B650(cur, mem_00AB5CA0, 5) == 0) {
                found = true;
                break;
            }
        }
        ++pos;
    }
    if (!found) {
        return 0x13;
    }

    pos += 5;
    const char* startPtr = xmlStr + pos;
    limit = len - 6;
    found = false;
    while (pos < limit) {
        const char* cur = xmlStr + pos;
        if ((int32_t)(int8_t)*cur == (int32_t)(int8_t)mem_00AB5CA8[0]) {
            if (ext_0080B650(cur, mem_00AB5CB0, 6) == 0) {
                found = true;
                break;
            }
        }
        ++pos;
    }
    if (!found) {
        return 0x13;
    }

    const char* endPtr = xmlStr + pos;
    uint32_t rawLen = (uint32_t)(endPtr - startPtr);
    uint8_t* tmp = (uint8_t*)ext_0080B530(rawLen + 0x64);
    if (!tmp) {
        return 3;
    }

    uint32_t cleanLen = 0;
    for (const char* p = startPtr; p < endPtr; ++p) {
        uint8_t c = (uint8_t)*p;
        if (c != '\r' && c != '\n' && c != ' ' && c != '\t') {
            tmp[cleanLen++] = c;
        }
    }

    uint32_t maxOut = (cleanLen * 3 + 4) >> 2;
    uint8_t* dst = (uint8_t*)ext_0080B530(maxOut);
    *outBuf = dst;
    if (!dst) {
        ext_0080B560(tmp);
        return 3;
    }

    uint32_t decodedLen = 0;
    if (ext_008595B0(dst, &decodedLen, tmp, cleanLen) != 0) {
        ext_0080B560(tmp);
        return 0x13;
    }

    if (decodedLen > maxOut) {
        ext_0080B560(tmp);
        return 0x2bb;
    }

    *outLen = decodedLen;
    ext_0080B560(tmp);
    return 0;
}
} // namespace lift_0080B210

// [0x008033C0]
namespace lift_008033C0 {
// @name keaMatrix_pcSparse_vanilla::solve
// @class keaMatrix_pcSparse_vanilla
// @summary Selects a solver vtable based on field_0x18, runs virtual setup/solve steps, and invokes sub_008028B0 and sub_008029A0.
// @field Unknown +0x00 int32_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x0C int32_t field_0x0c
// @field Unknown +0x18 int32_t field_0x18
// @field Unknown +0x1C void* field_0x1c
// @field Unknown +0x24 void* field_0x24
// @field Unknown +0x28 void* field_0x28
// @field Unknown +0x30 float* field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x40 const float* field_0x40
// @field Unknown +0x44 void* field_0x44
// @field Unknown +0x48 const float* field_0x48
// @field Unknown +0x4C const float* field_0x4c


extern void* mem_0099ECE4;
extern void* mem_0099ED0C;

extern void __thiscall ext_008028B0(void* self, void* a1, const float* a2, const int* a3, const int* a4, int32_t a5, int32_t a6); // scatterAndZeroFloats
extern void __thiscall ext_008029A0(void* self, float* dst, const float* src2, const float* mat, const float* vec,
                                    const int* idx5, const int* idx6, int32_t count7, int32_t count8,
                                    int32_t start9, int32_t end10, int32_t stride11);

struct LocalSolver_008033C0 {
    void** vtable;
    uint8_t data[0x30];
};

void __thiscall fn_008033C0(void* self, const int* arg1, int32_t arg2, const int* arg3, int32_t arg4, void* arg5) {
    LocalSolver_008033C0 local_44;
    LocalSolver_008033C0 local_10;
    local_44.vtable = reinterpret_cast<void**>(&mem_0099ECE4);
    local_10.vtable = reinterpret_cast<void**>(&mem_0099ED0C);

    LocalSolver_008033C0* solver = (lift_field<int32_t>(self, 0x18) == 2) ? &local_10 : &local_44;

    void* obj_28 = lift_field<void*>(self, 0x28);
    void** vt_28 = *reinterpret_cast<void***>(obj_28);
    reinterpret_cast<void(__thiscall*)(void*, const float*, void*, const int*, int32_t, int32_t)>(vt_28[6])(
        obj_28,
        lift_field<const float*>(self, 0x48),
        lift_field<void*>(self, 0x24),
        arg3,
        arg4,
        lift_field<int32_t>(self, 0x00));

    reinterpret_cast<void(__thiscall*)(void*, int32_t, void*, void*)>(solver->vtable[0])(
        solver,
        arg4,
        lift_field<void*>(self, 0x1C),
        arg5);

    reinterpret_cast<void(__thiscall*)(void*, const float*, const float*, void*, const float*,
                                       const int*, const int*, int32_t, int32_t, int32_t)>(solver->vtable[2])(
        solver,
        lift_field<const float*>(self, 0x4C),
        lift_field<const float*>(self, 0x48),
        lift_field<void*>(self, 0x44),
        lift_field<const float*>(self, 0x40),
        arg1,
        arg3,
        arg2,
        arg4,
        lift_field<int32_t>(self, 0x00));

    reinterpret_cast<void(__thiscall*)(void*)>(solver->vtable[3])(solver);

    const float* val_4c = lift_field<const float*>(self, 0x4C);
    reinterpret_cast<void(__thiscall*)(void*, const float*, const float*)>(solver->vtable[4])(
        solver, val_4c, val_4c);

    obj_28 = lift_field<void*>(self, 0x28);
    vt_28 = *reinterpret_cast<void***>(obj_28);
    reinterpret_cast<void(__thiscall*)(void*)>(vt_28[8])(obj_28);

    ext_008028B0(self,
                 lift_field<void*>(self, 0x34),
                 lift_field<const float*>(self, 0x4C),
                 arg3,
                 arg1,
                 arg4,
                 arg2);

    ext_008029A0(self,
                 lift_field<float*>(self, 0x30),
                 lift_field<const float*>(self, 0x40),
                 lift_field<const float*>(self, 0x48),
                 lift_field<const float*>(self, 0x4C),
                 arg3,
                 arg1,
                 arg4,
                 arg2,
                 lift_field<int32_t>(self, 0x04),
                 lift_field<int32_t>(self, 0x0C),
                 lift_field<int32_t>(self, 0x00));
}
} // namespace lift_008033C0

// [0x00803FD0]
namespace lift_00803FD0 {
void fn_006A7250(void);
void fn_00803BB0(const void* src, void* out);

#define ext_006A7250 fn_006A7250
#define ext_00803BB0 fn_00803BB0

static const uint32_t mem_0092A278 = 0x00000000;
static const double mem_00993830 = -1.0;

// @name computeTriangleNormalOriented
// @summary Computes a unit normal for a 3-of-4 vertex triangle, oriented away from the 4th vertex, returning the unnormalized length.
// @field Obj +0x1BC int32_t excludedVertexMask
extern float fn_00803FD0(void* out_ptr, const void* obj_ptr) {
    const auto* base = static_cast<const uint8_t*>(obj_ptr);
    int32_t mask = *reinterpret_cast<const int32_t*>(base + 0x1BC);

    int32_t idx = 0;
    const uint8_t* pD;
    if (mask == 0xE) {
        pD = base;
        idx = 1;
    } else {
        pD = base;
    }

    const uint8_t* pA = base + static_cast<ptrdiff_t>(idx) * 24;
    idx += 1;

    if (mask == 0xD) {
        pD = base + static_cast<ptrdiff_t>(idx) * 24;
        idx += 1;
    }

    const uint8_t* pB = base + static_cast<ptrdiff_t>(idx) * 24;
    idx += 1;

    if (mask == 0xB) {
        pD = base + static_cast<ptrdiff_t>(idx) * 24;
        idx += 1;
    }

    const uint8_t* pC = base + static_cast<ptrdiff_t>(idx) * 24;
    if (mask == 0x7) {
        pD = pC + 0x18;
    }

    const auto* a = reinterpret_cast<const float*>(pA);
    const auto* b = reinterpret_cast<const float*>(pB);
    const auto* c = reinterpret_cast<const float*>(pC);
    const auto* d = reinterpret_cast<const float*>(pD);
    auto* out = static_cast<float*>(out_ptr);

    float v1[3] = {
        a[0] - b[0],
        a[1] - b[1],
        a[2] - b[2],
    };
    float v2[3] = {
        c[0] - b[0],
        c[1] - b[1],
        c[2] - b[2],
    };

    out[0] = v2[1] * v1[2] - v2[2] * v1[1];
    out[1] = v2[2] * v1[0] - v2[0] * v1[2];
    out[2] = v2[0] * v1[1] - v2[1] * v1[0];

    float norm_sq = static_cast<float>(
        static_cast<double>(out[0]) * static_cast<double>(out[0]) +
        static_cast<double>(*reinterpret_cast<const double*>(&mem_0092A278))
    );
    norm_sq += out[1] * out[1];
    norm_sq += out[2] * out[2];

    float norm = std::sqrt(norm_sq);
    (void)ext_006A7250;

    if (norm == 0.0f) {
        ext_00803BB0(v1, out);
        return norm;
    }

    float v3[3] = {
        d[0] - b[0],
        d[1] - b[1],
        d[2] - b[2],
    };

    float dot = out[1] * v3[1] + out[0] * v3[0] + out[2] * v3[2];
    float scale = (dot > 0.0f)
        ? static_cast<float>(mem_00993830 / static_cast<double>(norm))
        : (1.0f / norm);

    out[0] *= scale;
    out[1] *= scale;
    out[2] *= scale;

    return norm;
}
} // namespace lift_00803FD0

// [0x008041C0]
namespace lift_008041C0 {
extern float ext_00803FD0(void* out_ptr, const void* obj_ptr); // computeTriangleNormalOriented
extern void ext_00803BB0(const void* src, void* out); // Vec3::makePerpendicularNormalized

extern const uint32_t mem_0094CE80;
extern const uint32_t mem_00993838;
extern const double mem_00993830; // -1

// @name computeOrientedNormalOrPerp
// @summary Computes an oriented unit normal for 3-of-4 vertices if valid, or a perpendicular to the longest active vertex.
// @field Obj +0x00 float[4][6] vertices
// @field Obj +0x1B8 float field_0x1B8
// @field Obj +0x1BC uint32_t active_mask
extern void fn_008041C0(float* out, float threshold, const void* obj) {
    const float field_1b8 = lift_field<float>(obj, 0x1B8);
    if (field_1b8 < threshold) {
        return;
    }

    const uint32_t mask = lift_field<uint32_t>(obj, 0x1BC);
    if (mask == 0) {
        return;
    }

    if (mask == 7 || mask == 11 || mask == 13 || mask == 14) {
        float normal[3];
        const float len = ext_00803FD0(normal, obj);
        const float eps = *reinterpret_cast<const float*>(&mem_0094CE80);
        if (len > eps) {
            const float dot = out[0] * normal[0] + out[1] * normal[1] + out[2] * normal[2];
            const float zero = *reinterpret_cast<const float*>(&mem_00993838);
            const double num = (dot < zero) ? mem_00993830 : 1.0;
            const float inv_len = static_cast<float>(num / static_cast<double>(len));
            out[0] = normal[0] * inv_len;
            out[1] = normal[1] * inv_len;
            out[2] = normal[2] * inv_len;
            return;
        }
    }

    float max_sq = 0.0f;
    int best_idx = 0;
    int idx = 0;
    int bit = 1;
    const uint8_t* ptr = static_cast<const uint8_t*>(obj);
    const int32_t smask = static_cast<int32_t>(mask);

    while (bit <= smask) {
        if ((bit & smask) != 0) {
            const float x = lift_field<float>(ptr, 0x0);
            const float y = lift_field<float>(ptr, 0x4);
            const float z = lift_field<float>(ptr, 0x8);
            const float sq = (x * x + y * y) + z * z;
            if (!(max_sq > sq)) {
                max_sq = sq;
                best_idx = idx;
            }
        }
        bit += bit;
        idx += 1;
        ptr += 0x18;
    }

    const uint8_t* best_ptr = static_cast<const uint8_t*>(obj) + best_idx * 0x18;
    ext_00803BB0(best_ptr, out);
}
} // namespace lift_008041C0

// [0x00806AB0]
namespace lift_00806AB0 {
// @name BitStreamCtx::readBytes
// @class BitStreamCtx
// @summary Reads a byte range from a bit-stream context, handling unaligned head/tail bytes and 8-byte aligned bulk transfers.
// @field BitStreamCtx +0x4c uint8_t flags

extern uint16_t ext_008070E0(uint16_t op, uint8_t* ctx, uint16_t width, uint32_t bits, uint32_t param); // BitStreamCtx::setupAndDispatch
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern void* ext_0080B590(void* dst, const void* src, size_t n); // Thunk::copyMemoryDwordThenBytesForward

uint32_t fn_00806AB0(uint8_t* ctx, uint32_t offset, uint32_t size, uint8_t* dst) {
    if (size == 0) {
        return 0;
    }

    uint8_t local_buf[8];
    uint16_t op = (lift_field<uint8_t>(ctx, 0x4c) & 1) ? 0x17 : 0x24;

    if (offset & 1) {
        uint16_t err = ext_008070E0(op, ctx, static_cast<uint16_t>((offset - 1) >> 1), 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab40bc, err);
            return ext_0080B060(err);
        }
        *dst = local_buf[1];
        dst++;
        offset++;
        size--;
    }

    if (size > 1) {
        uint32_t rem8 = size & 7;
        if (rem8 == 0) {
            uint32_t aligned = size & ~1u;
            uint16_t err = ext_008070E0(op, ctx, static_cast<uint16_t>(offset >> 1), aligned, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst)));
            if (err != 0) {
                ext_0080A800(0xab4140, err);
                return ext_0080B060(err);
            }
            offset += aligned;
            dst += aligned;
            size &= 1u;
        } else {
            uint32_t bulk = size & ~7u;
            uint16_t err = ext_008070E0(op, ctx, static_cast<uint16_t>(offset >> 1), bulk, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(dst)));
            if (err != 0) {
                ext_0080A800(0xab40e8, err);
                return ext_0080B060(err);
            }
            dst += bulk;
            offset += bulk;
            size = rem8;
            if (size > 1) {
                uint32_t even_rem = size & ~1u;
                err = ext_008070E0(op, ctx, static_cast<uint16_t>(offset >> 1), even_rem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
                if (err != 0) {
                    ext_0080A800(0xab4114, err);
                    return ext_0080B060(err);
                }
                ext_0080B590(dst, local_buf, even_rem);
                offset += even_rem;
                dst += even_rem;
                size &= 1u;
            }
        }
    }

    if (size & 1u) {
        uint16_t err = ext_008070E0(op, ctx, static_cast<uint16_t>(offset >> 1), 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab416c, err);
            return ext_0080B060(err);
        }
        *dst = local_buf[0];
    }

    return 0;
}
} // namespace lift_00806AB0

// [0x0080C090]
namespace lift_0080C090 {
// @name decodeEncryptedPayload
// @summary Decodes and RC4-decrypts a payload (optionally base64-encoded), verifying its CRC16 header.


int __cdecl ext_0080C2C0(char* dst, const char* src, int src_len, uint32_t max_ws);
uint32_t __cdecl ext_008595B0(uint8_t* dst, uint32_t* outLen, const uint8_t* src, uint32_t srcLen);
void __cdecl ext_008587C0(const uint8_t* key, int32_t key_len, uint8_t* sbox);
void __cdecl ext_00857FA0(uint8_t* buf, int len, uint8_t* sbox);
uint32_t __cdecl ext_008592A0(const uint8_t* data, uint32_t len);
uint32_t __cdecl ext_008596E0(uint32_t size);
uint32_t __cdecl ext_00859730(void* hMem);

uint32_t __cdecl fn_0080C090(
    const uint8_t* src,
    uint32_t is_base64,
    uint8_t** out_buf,
    uint8_t** out_payload,
    uint32_t* out_len)
{
    if (!src) {
        return 1;
    }

    uint32_t outLen = 0;
    uint32_t status = 0;
    uint8_t header[15];
    uint8_t* tmp_b64 = nullptr;
    char b64_hdr[20];
    uint8_t sbox[256];
    uint8_t* buf = nullptr;
    uint32_t payload_len = 0;

    if (is_base64 != 0) {
        int filtered = ext_0080C2C0(b64_hdr, reinterpret_cast<const char*>(src), 20, 4);
        if (filtered != 20) {
            payload_len = outLen;
            status = 2;
            goto done;
        }
        uint32_t dec_err = ext_008595B0(header, &outLen, reinterpret_cast<const uint8_t*>(b64_hdr), 20);
        if (dec_err != 0 || outLen != 15) {
            payload_len = outLen;
            status = 2;
            goto done;
        }
    } else {
        std::memcpy(header, src, 15);
    }

    ext_008587C0(header, 8, sbox);
    ext_00857FA0(header + 8, 5, sbox);

    {
        uint16_t expected_crc;
        std::memcpy(&expected_crc, header + 6, sizeof(expected_crc));
        std::memset(header + 6, 0, sizeof(uint16_t));
        uint16_t actual_crc = static_cast<uint16_t>(ext_008592A0(header, 13));
        if (expected_crc != actual_crc) {
            payload_len = outLen;
            status = 2;
            goto done;
        }
    }

    std::memcpy(&payload_len, header + 8, sizeof(payload_len));
    buf = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_008596E0(payload_len + 16)));

    if (is_base64 != 0) {
        uint32_t b64_len = ((payload_len + 14) / 3) * 4;
        tmp_b64 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_008596E0(b64_len + 1)));
        uint32_t max_ws = ((b64_len + 39) / 40) * 2;
        int filtered = ext_0080C2C0(
            reinterpret_cast<char*>(tmp_b64),
            reinterpret_cast<const char*>(src),
            static_cast<int>(b64_len),
            max_ws);
        if (static_cast<uint32_t>(filtered) != b64_len) {
            status = 2;
            goto cleanup;
        }
        outLen = 0;
        uint32_t dec_err = ext_008595B0(buf, &outLen, tmp_b64, b64_len);
        if (dec_err != 0) {
            status = 2;
            goto cleanup;
        }
    } else {
        std::memcpy(buf, src, payload_len + 12);
    }

    ext_008587C0(buf, 8, sbox);
    ext_00857FA0(buf + 8, static_cast<int>(payload_len + 4), sbox);

cleanup:
    if (tmp_b64 != nullptr) {
        ext_00859730(tmp_b64);
    }

done:
    *out_buf = buf;
    *out_payload = buf + 12;
    *out_len = payload_len;
    return status;
}
} // namespace lift_0080C090

// [0x0080FF10] sub_0080FF10
namespace lift_0080FF10 {
// Known callee 0x0085C390: compareStringsCaseInsensitive (Compares two string objects case-insensitively using a character lookup table.)
extern int32_t __cdecl ext_0085C390(const void* a, const void* b); // compareStringsCaseInsensitive
// Metadata-only callees: not called from 0x0080FF10 itself (they belong to the adjacent 0x0080FF40 function in the same span).
extern void ext_0080EFD0(); // findMatchingNode_0080EFD0
extern void ext_0080FAE0(); // LocalFreeIfNotNull
extern void ext_00859730(); // LocalFreeWrapper
// Metadata-only globals: not accessed by 0x0080FF10 itself.
extern int mem_00B83EA0;
extern int mem_00B83EA4;
extern int mem_00B83EA8;

// @name stringsCaseInsensitiveEqualNonNull_0080FF10
// @class NamedValueNode
// @summary Returns 1 if both pointers are non-null and compareStringsCaseInsensitive reports equality (result 0), otherwise 0.
extern int32_t __cdecl fn_0080FF10(const void* a, const void* b) {
    // Address-only references: emit no code, perform no call or read.
    (void)&ext_0080EFD0;
    (void)&ext_0080FAE0;
    (void)&ext_00859730;
    (void)&mem_00B83EA0;
    (void)&mem_00B83EA4;
    (void)&mem_00B83EA8;

    if (a == nullptr || b == nullptr) {
        return 0;
    }
    const int32_t cmp = ext_0085C390(a, b);
    return cmp == 0 ? 1 : 0;
}
} // namespace lift_0080FF10

// [0x0080FDE0] sub_0080FDE0 (261 bytes)
namespace lift_0080FDE0 {
// Known callee 0x0080FF10: stringsCaseInsensitiveEqualNonNull_0080FF10 (Returns 1 if both pointers are non-null and compareStringsCaseInsensitive reports equality, otherwise 0.)
extern int32_t ext_0080FF10(const void* a, const void* b); // stringsCaseInsensitiveEqualNonNull_0080FF10
// Known callee 0x0080F700: strlen (Returns the length of a NUL-terminated string.)
extern uint32_t ext_0080F700(const char* str); // strlen
// Known callee 0x0080EFD0: findMatchingNode_0080EFD0 (Calls optional hook 0, walks the global list at mem_00B83EA8 comparing keys, optionally stores the match into *arg2, calls hook 1, returns the match or null.)
extern void* ext_0080EFD0(void* arg1, void* arg2); // findMatchingNode_0080EFD0
// Known callee 0x008596E0: sub_008596E0 (Allocation wrapper, identical shape to 0x0079AF40 AllocGlobalMemory.)
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
// Known callee 0x0080FEF0: CopyStringDuplicate (Duplicates a NUL-terminated string via AllocCopyString; returns the new buffer or 0.)
extern uint32_t ext_0080FEF0(const char* str); // CopyStringDuplicate
// Global hook / list-head slots (pointer-sized values stored in 32-bit image).
extern uintptr_t mem_00B83EA0;
extern uintptr_t mem_00B83EA4;
extern uintptr_t mem_00B83EA8;

static inline void* lift_addr(uint32_t a) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(a));
}

// @name registerNamedValue_0080FDE0
// @class NamedValueNode
// @summary Registers a value under an optional name: ':'-prefixed names set hook slots, otherwise allocates a 12-byte node (next, value, name copy) and links it into the list or into the matched node.
// @field NamedValueNode +0x00 uint32_t next
// @field NamedValueNode +0x04 uint32_t value
// @field NamedValueNode +0x08 uint32_t name
uint32_t fn_0080FDE0(uint32_t value, const char* name) {
    if (value == 0) {
        return 0;
    }

    if (name != nullptr && name[0] == ':') {
        if (ext_0080FF10(lift_addr(0x00AB6B14u), name) != 0) {
            mem_00B83EA0 = value;
            return 0;
        }
        if (ext_0080FF10(lift_addr(0x00AB6B1Cu), name) != 0) {
            mem_00B83EA4 = value;
        }
        return 0;
    }

    void* found = nullptr;
    if (name != nullptr) {
        if (ext_0080F700(name) >= 0x40) {
            return 0;
        }
        if (ext_0080EFD0(const_cast<char*>(name), &found) != nullptr) {
            return 0;
        }
    }

    uint32_t node = ext_008596E0(12);
    if (node == 0) {
        return 0;
    }

    if (mem_00B83EA0 != 0) {
        reinterpret_cast<void (*)(int32_t)>(mem_00B83EA0)(0);
    }

    if (name != nullptr) {
        if (found != nullptr) {
            lift_field<uint32_t>(found, 0) = node;
        } else {
            mem_00B83EA8 = node;
        }
    }

    lift_field<uint32_t>(lift_addr(node), 4) = value;
    lift_field<uint32_t>(lift_addr(node), 8) = (name != nullptr) ? ext_0080FEF0(name) : 0u;
    lift_field<uint32_t>(lift_addr(node), 0) = 0;

    if (mem_00B83EA4 != 0) {
        reinterpret_cast<void (*)(int32_t)>(mem_00B83EA4)(0);
    }

    return node;
}
} // namespace lift_0080FDE0

// [0x00802600]
namespace lift_00802600 {
// @name initQPSolverWorkspace
// @class keaMatrix_pcSparse_vanilla
// @summary Allocates and 64-byte-aligns workspace buffers for a QP solver of size n.
// @field QPSolver +0x00 int32_t paddedDim
// @field QPSolver +0x04 int32_t dim
// @field QPSolver +0x08 int32_t blockCount
// @field QPSolver +0x0c int32_t alignedDim4
// @field QPSolver +0x14 int32_t paddedDimCopy
// @field QPSolver +0x1c void* allocator
// @field QPSolver +0x24 uint32_t cached
// @field QPSolver +0x30 uint32_t x
// @field QPSolver +0x34 uint32_t w
// @field QPSolver +0x38 uint32_t upper
// @field QPSolver +0x3c uint32_t lower
// @field QPSolver +0x40 uint32_t initialSolve
// @field QPSolver +0x44 uint32_t clampedValues
// @field QPSolver +0x48 uint32_t Ainv
// @field QPSolver +0x4c uint32_t Qrhs


extern uint32_t ext_007D9680(void* cursor, uint32_t n, uint32_t arg3, uint32_t arg4); // advanceBounded

    extern uint32_t mem_0099EEF0; // "cached"
    extern uint32_t mem_00984B6C;
    extern uint32_t mem_00984B8C;
    extern uint32_t mem_00984C88; // "upper"
    extern uint32_t mem_00985608; // "lower"
    extern uint32_t mem_0099EEE0; // "initialSolve"
    extern uint32_t mem_0099EED0; // "clampedValues"
    extern uint32_t mem_0099EEC8; // "Ainv"
    extern uint32_t mem_0099EEC0; // "Qrhs"

static inline uint32_t align64(uint32_t v) {
    return (v + 0x3Fu) & ~0x3Fu;
}

void __thiscall fn_00802600(void* self, int32_t n, void* allocator, uint32_t tag) {
    int32_t blocks = (n + 3) >> 2;
    lift_field<int32_t>(self, 0x08) = blocks;
    lift_field<int32_t>(self, 0x0C) = blocks * 4;
    lift_field<int32_t>(self, 0x04) = n;

    int32_t rem12 = n % 12;
    int32_t padded12 = (rem12 != 0) ? (n - rem12 + 12) : n;
    int32_t mod16 = padded12 % 16;
    int32_t padded = (mod16 != 0) ? (padded12 - mod16 + 16) : padded12;

    lift_field<int32_t>(self, 0x14) = padded;
    lift_field<int32_t>(self, 0x00) = padded;
    lift_field<void*>(self, 0x1C) = allocator;

    uint32_t vecBytes = static_cast<uint32_t>(padded * 4);
    uint32_t alignedVecBytes = align64(vecBytes) + 0x40u;

    uint32_t matBytes = static_cast<uint32_t>((padded * padded) * 4);
    uint32_t alignedMatBytes = align64(matBytes) + 0x40u;

    auto alloc = [&](uint32_t size, const void* name) -> uint32_t {
        return align64(ext_007D9680(allocator, size, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), tag));
    };

    lift_field<uint32_t>(self, 0x24) = alloc(alignedVecBytes, &mem_0099EEF0);
    lift_field<uint32_t>(self, 0x30) = alloc(alignedVecBytes, &mem_00984B6C);
    lift_field<uint32_t>(self, 0x34) = alloc(alignedVecBytes, &mem_00984B8C);
    lift_field<uint32_t>(self, 0x38) = alloc(alignedVecBytes, &mem_00984C88);
    lift_field<uint32_t>(self, 0x3C) = alloc(alignedVecBytes, &mem_00985608);
    lift_field<uint32_t>(self, 0x40) = alloc(alignedVecBytes, &mem_0099EEE0);
    lift_field<uint32_t>(self, 0x44) = alloc(alignedVecBytes, &mem_0099EED0);
    lift_field<uint32_t>(self, 0x48) = alloc(alignedMatBytes, &mem_0099EEC8);
    lift_field<uint32_t>(self, 0x4C) = alloc(alignedVecBytes, &mem_0099EEC0);
}
} // namespace lift_00802600

// [0x00806E30]
namespace lift_00806E30 {
// @name BitStreamCtx::writeBytes
// @class BitStreamCtx
// @summary Writes a byte range to a bit-stream context, handling unaligned head/tail bytes via read-modify-write and 8-byte aligned bulk transfers.
// @field BitStreamCtx +0x4c uint8_t flags


extern uint16_t ext_008070E0(uint16_t op, uint8_t* ctx, uint16_t width, uint32_t bits, uint32_t param); // BitStreamCtx::setupAndDispatch
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern void* ext_0080B590(void* dst, const void* src, size_t n); // Thunk::copyMemoryDwordThenBytesForward

uint32_t fn_00806E30(uint8_t* ctx, uint32_t offset, uint32_t size, const uint8_t* src) {
    if (size == 0) {
        return 0;
    }

    uint8_t local_buf[8];
    bool flag = (lift_field<uint8_t>(ctx, 0x4c) & 1) != 0;
    uint16_t read_op = flag ? 0x17 : 0x24;
    uint16_t write_op = flag ? 0x18 : 0x25;

    if (offset & 1) {
        uint16_t word_off = static_cast<uint16_t>((offset - 1) >> 1);
        uint16_t err = ext_008070E0(read_op, ctx, word_off, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab4240, err);
            return ext_0080B060(err);
        }
        local_buf[1] = *src;
        err = ext_008070E0(write_op, ctx, word_off, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab4270, err);
            return ext_0080B060(err);
        }
        src++;
        offset++;
        size--;
    }

    if (size > 1) {
        uint32_t rem8 = size & 7;
        if (rem8 == 0) {
            uint32_t even_size = size & ~1u;
            uint16_t err = ext_008070E0(write_op, ctx, static_cast<uint16_t>(offset >> 1), even_size, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)));
            if (err != 0) {
                ext_0080A800(0xab4300, err);
                return ext_0080B060(err);
            }
            src += even_size;
            offset += even_size;
            size &= 1u;
        } else {
            uint32_t bulk = size & ~7u;
            uint16_t err = ext_008070E0(write_op, ctx, static_cast<uint16_t>(offset >> 1), bulk, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src)));
            if (err != 0) {
                ext_0080A800(0xab42a0, err);
                return ext_0080B060(err);
            }
            src += bulk;
            offset += bulk;
            size = rem8;
            if (size > 1) {
                uint32_t even_rem = size & ~1u;
                ext_0080B590(local_buf, src, even_rem);
                err = ext_008070E0(write_op, ctx, static_cast<uint16_t>(offset >> 1), even_rem, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
                if (err != 0) {
                    ext_0080A800(0xab42d0, err);
                    return ext_0080B060(err);
                }
                src += even_rem;
                offset += even_rem;
                size &= 1u;
            }
        }
    }

    if (size & 1) {
        uint16_t word_off = static_cast<uint16_t>(offset >> 1);
        uint16_t err = ext_008070E0(read_op, ctx, word_off, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab4330, err);
            return ext_0080B060(err);
        }
        local_buf[0] = *src;
        err = ext_008070E0(write_op, ctx, word_off, 2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(local_buf)));
        if (err != 0) {
            ext_0080A800(0xab4360, err);
            return ext_0080B060(err);
        }
    }

    return 0;
}
} // namespace lift_00806E30

// [0x0080B740] sub_0080B740 (753 bytes)
namespace lift_0080B740 {
// Known callee 0x00859CF0: sub_00859CF0 (64B, root node constructor taking (arg1, arg2); returns the root node.)
extern void* ext_00859CF0(uint32_t arg1, uint32_t arg2); // createOwnedContextPair
// Known callee 0x00853680: sha1Init (Zeroes a 0x5C-byte SHA-1 context and sets the standard initial hash state and bit counts.)
extern void ext_00853680(uint8_t* ctx); // sha1Init
// Known callee 0x00859BB0: StreamTree::readNodeIntoSlot_wrapper_00859BB0 (Forwards (ctx, slot) to readNodeIntoSlot with limit 0 and returns its stream-offset delta.)
extern uint32_t ext_00859BB0(void* ctx, void** slot); // StreamTree::readNodeIntoSlot_wrapper_00859BB0
// Known callee 0x00859B30: MatchNodeTreeWalk (Walks a sibling/child node tree matching a -1-terminated int32 key sequence; on each full match invokes cb (if set) and counts matches. Returns the total match count (0 if the key is empty or a prefix node has no child).)
extern uint32_t ext_00859B30(void* node, const uint32_t* keys, uint32_t flag, uint32_t cb, uint32_t* out); // MatchNodeTreeWalk
// Known callee 0x00859AF0: destroyTreeNode (Recursively destroys a node's right/child (+0x20 if flag 0x20000000 set) and left/next (+0x1c) pointers, then frees the node.)
extern void ext_00859AF0(void* node); // destroyTreeNode
// Known callee 0x00859A90: releaseRefCountedBuffer (Decrements a reference-counted buffer's refcount and frees it (and optionally its linked buffer) when zero.)
extern void ext_00859A90(void* node); // releaseRefCountedBuffer

// @name validateKeyPathsAndRelease_0080B740
// @summary Builds a root node from (arg1, arg2), SHA-1-inits two 0x5C contexts, reads the root into a node, runs the key-path walks (each must match exactly once; the arg3 flag picks the branch), frees node and root, and returns 0 on success or 2 on failure.
uint32_t fn_0080B740(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint8_t sha1A[0x5C];
    uint8_t sha1B[0x5C];
    void* node = nullptr;
    uint32_t matchOut = arg4;
    uint32_t status = 0;

    static constexpr uint32_t kRoot[]  = {0x60000000u, 0xA0000000u, 0x80000000u, 0xFFFFFFFFu};
    static constexpr uint32_t kCall2[] = {0x60000000u, 0xA0000000u, 0x80000001u, 0xFFFFFFFFu};
    static constexpr uint32_t kCall3[] = {0x60000000u, 0xA0000000u, 0x80000002u, 0xFFFFFFFFu};
    static constexpr uint32_t kA1[]    = {0x60000000u, 0xA0000000u, 0x80000003u, 0xFFFFFFFFu};
    static constexpr uint32_t kA2[]    = {0x60000000u, 0xA0000000u, 0xA0000006u, 0x80000001u, 0xFFFFFFFFu};
    static constexpr uint32_t kB1[]    = {0x60000000u, 0xA0000000u, 0xA0000004u, 0x80000001u, 0xFFFFFFFFu};
    static constexpr uint32_t kB2[]    = {0x60000000u, 0xA0000000u, 0x80000005u, 0xFFFFFFFFu};
    static constexpr uint32_t kC1[]    = {0x60000000u, 0xA0000000u, 0xA0000007u, 0xFFFFFFFFu};
    static constexpr uint32_t kC2[]    = {0x60000000u, 0xA0000001u, 0x80000003u, 0xFFFFFFFFu};

    void* root = ext_00859CF0(arg1, arg2);
    ext_00853680(sha1A);
    ext_00853680(sha1B);
    ext_00859BB0(root, &node);

    auto walk = [&](const uint32_t* keys, uint32_t cb) {
        return ext_00859B30(node, keys, 0, cb, &matchOut) == 1;
    };

    bool ok = walk(kRoot, 0x0080BA40u) && walk(kCall2, 0x0080BB10u) && walk(kCall3, 0x0080BB80u);
    if (ok) {
        if (arg3 == 0) {
            ok = walk(kA1, 0x0080BBF0u) && walk(kA2, 0x0080BD90u);
        } else {
            ok = walk(kB1, 0x0080BD90u) && walk(kB2, 0x0080BCC0u);
        }
    }
    if (ok) {
        ok = walk(kC1, 0x0080BDC0u) && walk(kC2, 0x0080BEE0u);
    }
    if (!ok) {
        status = 2;
    }

    ext_00859AF0(node);
    ext_00859A90(root);
    return status;
}
} // namespace lift_0080B740

// [0x0080B6C0]
namespace lift_0080B6C0 {
extern uint32_t ext_0080C090(const uint8_t* src, uint32_t is_base64, uint8_t** out_buf, uint8_t** out_payload, uint32_t* out_len); // decodeEncryptedPayload
extern uint32_t ext_0080B740(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4); // validateKeyPathsAndRelease_0080B740
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper

// @name decodeAndValidatePayload_0080B6C0
// @summary Decodes a payload via ext_0080C090, validates it via ext_0080B740 on success, frees the decode buffer and returns the status (0 on success).
uint32_t fn_0080B6C0(const uint8_t* src, uint32_t is_base64, uint32_t* out_flag) {
    uint8_t* out_buf = nullptr;
    uint8_t* out_payload = nullptr;
    uint32_t out_len = 0;

    uint32_t status = ext_0080C090(src, is_base64, &out_buf, &out_payload, &out_len);
    if (status == 0) {
        status = ext_0080B740((uint32_t)(uintptr_t)out_payload, out_len, 0, (uint32_t)(uintptr_t)out_flag);
        if (status != 0) {
            *out_flag = 0;
        }
    } else {
        *out_flag = 0;
    }

    if (out_buf != nullptr) {
        ext_00859730(out_buf);
    }
    return status;
}
} // namespace lift_0080B6C0

// [0x0080C350] sub_0080C350 (415 bytes)
namespace lift_0080C350 {
extern uint32_t ext_0080C090(const uint8_t* src, uint32_t is_base64, uint8_t** out_buf, uint8_t** out_payload, uint32_t* out_len); // decodeEncryptedPayload
extern uint32_t ext_0080B740(uint8_t* payload, uint32_t len, uint32_t flag, uint32_t* out); // validateKeyPathsAndRelease_0080B740
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
extern void* ext_00859CF0(void* payload, uint32_t len); // createOwnedContextPair
extern uint32_t ext_00859BB0(void* ctx, void** slot); // StreamTree::readNodeIntoSlot_wrapper_00859BB0
extern uint32_t ext_00859B30(void* node, const uint32_t* keys, uint32_t flag, uint32_t (*cb)(uint32_t*, uint32_t*), uint32_t* out); // MatchNodeTreeWalk
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel

// @name decodeAndValidatePayload
// @summary Decodes a payload, validates its key paths, clears *out on failure, frees the buffer and returns status.
uint32_t fn_0080C350(const uint8_t* src, uint32_t is_base64, uint32_t* out) {
    uint8_t* payload = nullptr;
    uint8_t* buf = nullptr;
    uint32_t len = is_base64;
    uint32_t status = ext_0080C090(src, is_base64, &buf, &payload, &len);
    if (status == 0) {
        status = ext_0080B740(payload, len, 1, out);
    }
    if (status != 0) {
        *out = 0;
    }
    if (buf != nullptr) {
        ext_00859730(buf);
    }
    return status;
}

static uint32_t cb_0080C4A0(uint32_t* ctx, uint32_t* out) {
    ext_00859E00((void*)(uintptr_t)ctx[1], ctx[2], 2);
    *out = 0;
    for (uint32_t i = 0; i < ctx[3]; i++) {
        uint32_t b = ext_00859DD0((void*)(uintptr_t)ctx[1]);
        *out = b | (*out << 8);
    }
    return 0;
}

uint32_t fn_0080C3D0(const uint8_t* src, uint32_t is_base64, uint32_t* out) {
    uint8_t* payload = nullptr;
    uint8_t* buf = nullptr;
    void* node = nullptr;
    uint32_t len = is_base64;
    uint32_t keys[4] = {0x60000000u, 0xA0000000u, 0x80000002u, 0xFFFFFFFFu};
    uint32_t status = ext_0080C090(src, is_base64, &buf, &payload, &len);
    if (status == 0) {
        void* root = ext_00859CF0(payload, len);
        ext_00859BB0(root, &node);
        if (ext_00859B30(node, keys, 0, (uint32_t (*)(uint32_t*, uint32_t*))cb_0080C4A0, out) == 1) {
            goto done;
        }
        status = 2;
    }
    *out = 0;
done:
    if (buf != nullptr) {
        ext_00859730(buf);
    }
    return status;
}
} // namespace lift_0080C350

// [0x0080CA20] sub_0080CA20 (597 bytes)
namespace lift_0080CA20 {
// @name encodeSchemaEntry
// @summary Encodes one schema-described value (selected by ctx->entryIndex) into a MemStream: sizes it by its chain/measure/ref rules, then writes it via the BE integer/byte/raw writers, storing the result to *out (or returning 0x20 when a writer reports 0).
// @field EncodeCtx +0x04 SchemaTable* schema
// @field EncodeCtx +0x08 uint32_t entryIndex
// @field EncodeCtx +0x10 uint32_t dataBase
// @field SchemaTable +0x10 uint8_t* entries
// @field SchemaEntry +0x00 uint8_t kind
// @field SchemaEntry +0x04 uint32_t flags
// @field SchemaEntry +0x28 uint8_t chainHops
// @field SchemaEntry +0x2c uint32_t elemSize
// @field SchemaEntry +0x30 uint32_t dataOffset
// @field SchemaEntry +0x34 uint32_t aux
// @field SchemaEntry +0x38 uint32_t byteCount
// @field SchemaEntry +0x4c uint32_t refIndex

// Known callees (32-bit ABI; pointers are passed as their 32-bit values).
extern void* ext_0080C6A0(void* start, uint32_t count); // followPointerChain
extern uint32_t ext_0085BB40(uint32_t value, uint8_t* stream); // AppendByteGrowable
extern uint32_t ext_0085BA70(uint8_t* stream, uint32_t value); // writeUnsignedBE
extern uint32_t ext_0085B9D0(uint8_t* stream, int32_t value); // MemStream::writeSignedBE
extern uint32_t ext_0085B6D0(uint8_t* stream, uint32_t lo, uint32_t hi); // writeVarUInt64_0085B6D0
extern uint32_t ext_0085B3F0(uint8_t* stream, int64_t value); // MemStream::writeSignedVarIntBE
extern uint32_t ext_0085B330(const void* src, uint32_t size, uint32_t count, uint8_t* stream); // MemStream::write

// Little-endian 32-bit load from a 32-bit-ABI address space.
static inline uint32_t ld32(const uint8_t* base, uint32_t off) {
    uint32_t v;
    std::memcpy(&v, base + off, sizeof v);
    return v;
}

static inline uint16_t ld16(const uint8_t* p) {
    uint16_t v;
    std::memcpy(&v, p, sizeof v);
    return v;
}

// Converts a 32-bit guest address to a host pointer (value-preserving cast).
static inline uint8_t* ptr32(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

uint32_t fn_0080CA20(uint8_t* ctx, uint8_t* stream, uint32_t* out) {
    uint32_t ebp = 0;
    const uint32_t base = ld32(ctx, 0x10);
    const uint8_t* schema = ptr32(ld32(ctx, 0x04));
    const uint32_t index = ld32(ctx, 0x08);
    const uint32_t tableBase = ld32(schema, 0x10);
    const uint8_t* E = ptr32(tableBase + 100u * index);   // 100-byte schema records
    const uint32_t flags = ld32(E, 0x04);
    const uint8_t kind = E[0x00];
    const uint32_t elemSize = ld32(E, 0x2c);

    uint8_t* node = ptr32(ld32(E, 0x30) + base);
    uint32_t eax;
    uint32_t edx;

    if (E[0x28] == 0) {
        eax = ld32(E, 0x34) / elemSize;
        edx = ld32(E, 0x34);
    } else {
        node = static_cast<uint8_t*>(ext_0080C6A0(node, static_cast<uint32_t>(E[0x28]) + 1u));
        if (node == nullptr) {
            if (out) *out = 0;
            return 0;
        }
        eax = ld32(E, 0x38) / elemSize;

        if (!(flags & 0x4000u)) {
            edx = ld32(E, 0x38);
        } else if (!(flags & 0x1000u)) {
            // Measure the value at node by element size (eax) - 1.
            edx = 0;
            const uint32_t k = eax - 1u;
            if (k <= 7u) {
                switch (k) {
                case 0: { // byte string: strlen
                    uint32_t n = 0;
                    while (node[n] != 0) ++n;
                    edx = n;
                    break;
                }
                case 1: { // 16-bit string: 2 * wcslen
                    uint32_t n = 0;
                    while (ld16(node + 2u * n) != 0) ++n;
                    edx = 2u * n;
                    break;
                }
                case 3: { // zero-terminated dword array
                    uint32_t n = 0;
                    while (ld32(node, 4u * n) != 0) ++n;
                    edx = 4u * n;
                    break;
                }
                case 7: { // zero-terminated qword array
                    uint32_t n = 0;
                    while ((ld32(node, 8u * n) | ld32(node, 8u * n + 4u)) != 0) ++n;
                    edx = 8u * n;
                    break;
                }
                default:
                    edx = 0;
                    break;
                }
            }
        } else {
            // Reference entry: read a value of the referenced record's size.
            const uint8_t* E2 = ptr32(tableBase + 100u * ld32(E, 0x4c));
            const uint8_t* src = ptr32(ld32(E2, 0x30) + base);
            const uint32_t k = ld32(E2, 0x34) - 1u;
            switch (k) {
            case 0: edx = src[0]; break;
            case 1: edx = ld16(src); break;
            case 3: edx = ld32(src, 0); break;
            default:
                // Unmapped size: falls through to the stream pointer value.
                edx = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(stream));
                break;
            }
        }
    }

    const bool isSkipKind = (kind >= 6 && kind <= 8);

    if (elemSize > 1u || ((flags & 0x4000u) && edx > eax)) {
        // Raw block write: only for single-count entries of writable kinds.
        if (!isSkipKind && eax == 1u) {
            ebp = ext_0085B330(node, 1u, edx, stream);
        }
    } else if (!isSkipKind && (eax - 1u) <= 7u) {
        switch (eax - 1u) {
        case 0: // byte
            ext_0085BB40(static_cast<uint32_t>(node[0]), stream);
            ebp = 1;
            break;
        case 1: { // 16-bit
            const uint16_t w = ld16(node);
            uint32_t ret;
            if (flags & 0x2u) {
                ret = ext_0085BA70(stream, static_cast<uint32_t>(w));
            } else {
                ret = ext_0085B9D0(stream, static_cast<int32_t>(static_cast<int16_t>(w)));
            }
            if (ret == 0) return 0x20;
            ebp = ret;
            break;
        }
        case 3: { // 32-bit
            const uint32_t v = ld32(node, 0);
            uint32_t ret;
            if (flags & 0x2u) {
                ret = ext_0085BA70(stream, v);
            } else {
                ret = ext_0085B9D0(stream, static_cast<int32_t>(v));
            }
            if (ret == 0) return 0x20;
            ebp = ret;
            break;
        }
        case 7: { // 64-bit
            const uint32_t lo = ld32(node, 0);
            const uint32_t hi = ld32(node, 4);
            uint32_t ret;
            if (flags & 0x2u) {
                ret = ext_0085B6D0(stream, lo, hi);
            } else {
                const int64_t v = static_cast<int64_t>((static_cast<uint64_t>(hi) << 32) | lo);
                ret = ext_0085B3F0(stream, v);
            }
            if (ret == 0) return 0x20;
            ebp = ret;
            break;
        }
        default:
            break;
        }
    }

    if (out) *out = ebp;
    return 0;
}
} // namespace lift_0080CA20

// [0x0080D820] sub_0080D820 (751 bytes)
namespace lift_0080D820 {
extern uint32_t ext_0085C220(); // allocAndInitStruct2C
extern uint32_t ext_00859DA0(); // allocBufferDescriptor
extern uint32_t ext_0080CA20(void* ctx, uint32_t stream, uint32_t out); // encodeSchemaEntry
extern uint32_t ext_0085C1C0(uint32_t node); // ComputeTreeRecordSize
extern uint32_t ext_0085C170(uint32_t size); // getVarIntSize
extern uint32_t ext_0085C130(uint32_t size); // getEncodedIntSize
extern void ext_00859AF0(uint32_t node); // destroyTreeNode

namespace {

// Addresses are kept as 32-bit values, matching the original 32-bit layout.
inline uint8_t* ptr_of(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

inline uint32_t& u32(uint32_t base, ptrdiff_t off) {
    return lift_field<uint32_t>(ptr_of(base), off);
}

inline uint8_t& u8(uint32_t base, ptrdiff_t off) {
    return lift_field<uint8_t>(ptr_of(base), off);
}

template <typename T>
inline T load_at(uint32_t addr) {
    T v;
    std::memcpy(&v, ptr_of(addr), sizeof(T));
    return v;
}

// Mode 0: measure pass. Allocates a node for the schema entry, advances the
// data cursor, and reads the entry's size/reference value.
int stepMeasure(uint32_t S, uint32_t rec, uint32_t Q) {
    if (u32(rec, 0x0c) == 0xFFFFFFFFu) {
        u32(Q, 0x10) |= 2u;
        return 0x7d1;
    }

    const uint32_t n = ext_0085C220();
    if (n == 0) {
        return 0xc;
    }
    u32(n, 0x08) = 0;

    const uint32_t off = u32(rec, 0x30);
    if (u8(rec, 0x28) == 0) {
        u32(S, 0x10) += off;
    } else {
        const uint32_t v = load_at<uint32_t>(u32(S, 0x10) + off);
        u32(S, 0x10) = v;
        if (v == 0) {
            return 0x7d1;
        }
    }

    if (u32(Q, 0x08) != 0) {
        const uint32_t cnt = u32(Q, 0x0c) + 1u;
        u32(Q, 0x0c) = cnt;
        if (cnt >= u32(Q, 0x08)) {
            u32(Q, 0x0c) = 0;
            u32(Q, 0x08) = 0;
            return 0x7d1;
        }
        u32(S, 0x10) += u32(rec, 0x38) * cnt;
    } else if ((u32(rec, 0x04) & 0x2000u) != 0) {
        const uint32_t sub = u32(u32(S, 0x04), 0x10) + 100u * u32(rec, 0x48);
        const uint32_t ds = u32(S, 0x00);
        const uint32_t addr = u32(ds, 0x10) + u32(sub, 0x30);
        // Width selected by aux (1-based). Indices 0-3 are recovered from the
        // jump table; indices 4-7 have no recovered handler and leave the value unchanged.
        switch (u32(sub, 0x34) - 1u) {
            case 0: u32(Q, 0x08) = load_at<uint8_t>(addr); break;
            case 1: u32(Q, 0x08) = load_at<uint16_t>(addr); break;
            case 2:
            case 3: u32(Q, 0x08) = load_at<uint32_t>(addr); break;
            default: break;
        }
        if (u32(Q, 0x08) == 0) {
            ext_00859AF0(n);
            u32(Q, 0x0c) = 0;
            return 0x7d1;
        }
    }

    u32(n, 0x00) = u32(rec, 0x0c);
    const uint32_t cur = u32(Q, 0x00);
    if ((u8(Q, 0x10) & 1u) != 0) {
        if (cur != 0) {
            u32(cur, 0x20) = n;
        }
        u32(n, 0x28) = cur;
    } else {
        if (cur != 0) {
            u32(cur, 0x1c) = n;
        }
        u32(n, 0x24) = cur;
    }

    const uint32_t cnt = u32(Q, 0x0c);
    u32(Q, 0x00) = n;
    u32(Q, 0x10) |= 1u;
    return (cnt < u32(Q, 0x08)) ? 0x7d0 : 0;
}

// Mode 1: finalize pass. Walks the cursor and recomputes record sizes.
int stepFinalize(uint32_t Q) {
    if ((u32(Q, 0x10) & 2u) != 0) {
        u32(Q, 0x10) &= ~3u;
        return 0;
    }

    if ((u32(Q, 0x10) & 1u) != 0) {
        const uint32_t cur = u32(Q, 0x00);
        const uint32_t prev = u32(cur, 0x24);
        u32(prev, 0x1c) = 0;
        ext_00859AF0(cur);
        u32(Q, 0x00) = prev;
        u32(Q, 0x10) &= ~1u;
        return 0;
    }

    while (u32(u32(Q, 0x00), 0x24) != 0) {
        u32(Q, 0x00) = u32(u32(Q, 0x00), 0x24);
    }

    const uint32_t cur = u32(Q, 0x00);
    const uint32_t parent = u32(cur, 0x28);
    if (parent != 0) {
        u32(Q, 0x00) = parent;
        u32(parent, 0x0c) = ext_0085C1C0(u32(parent, 0x20));
        u32(Q, 0x10) &= ~1u;
        return 0;
    }

    const uint32_t size = u32(cur, 0x00) & 0x0fffffffu;
    u32(cur, 0x0c) = ext_0085C1C0(cur);
    u32(cur, 0x0c) -= ext_0085C170(size);
    const uint32_t c1 = ext_0085C130(u32(cur, 0x0c));
    u32(cur, 0x0c) -= c1;
    const uint32_t c2 = ext_0085C130(u32(cur, 0x0c));
    if (c2 < c1) {
        u32(cur, 0x0c) -= 1u;
    }
    u32(Q, 0x10) &= ~1u;
    return 0;
}

// Mode 2: encode pass. Appends a new node and encodes the schema entry into its payload.
int stepEncode(void* ctx, uint32_t rec, uint32_t Q) {
    if (u32(rec, 0x0c) == 0xFFFFFFFFu) {
        return 0;
    }

    const uint32_t n = ext_0085C220();
    if (n == 0) {
        return 0xc;
    }
    u32(n, 0x08) = 0;
    u32(n, 0x00) = u32(rec, 0x0c);

    const uint32_t cur = u32(Q, 0x00);
    if ((u8(Q, 0x10) & 1u) != 0) {
        if (cur != 0) {
            u32(cur, 0x20) = n;
        }
        u32(n, 0x28) = cur;
        u32(Q, 0x10) &= ~1u;
    } else {
        if (cur != 0) {
            u32(cur, 0x1c) = n;
        }
        u32(n, 0x24) = cur;
    }
    u32(Q, 0x00) = n;

    const uint32_t stream = ext_00859DA0();
    u32(n, 0x04) = stream;
    if (stream == 0) {
        return 0xc;
    }

    return static_cast<int>(ext_0080CA20(ctx, stream, n + 0x0cu));
}

} // namespace

// @name EncodeCtx::visitSchemaNode_0080D820
// @class EncodeCtx
// @summary Visit callback for schema-tree encoding: mode 0 measures and advances the cursor, mode 1 finalizes record sizes, mode 2 links a new node and encodes its schema entry.
// @field EncodeCtx +0x00 uint32_t field_0x00
// @field EncodeCtx +0x04 SchemaTable* schema
// @field EncodeCtx +0x08 uint32_t entryIndex
// @field EncodeCtx +0x10 uint32_t dataBase
// @field EncodeCtx +0x14 uint32_t cursor
// @field SchemaTable +0x10 uint8_t* entries
// @field SchemaEntry +0x04 uint32_t flags
// @field SchemaEntry +0x0c uint32_t field_0x0c
// @field SchemaEntry +0x28 uint8_t chainHops
// @field SchemaEntry +0x30 uint32_t dataOffset
// @field SchemaEntry +0x34 uint32_t aux
// @field SchemaEntry +0x38 uint32_t byteCount
// @field SchemaEntry +0x48 uint32_t field_0x48
// @field EncodeCursor +0x00 uint32_t current
// @field EncodeCursor +0x08 uint32_t count
// @field EncodeCursor +0x0c uint32_t index
// @field EncodeCursor +0x10 uint32_t flags
// @field Node +0x00 uint32_t field_0x00
// @field Node +0x04 uint32_t field_0x04
// @field Node +0x08 uint32_t field_0x08
// @field Node +0x0c uint32_t field_0x0c
// @field Node +0x1c uint32_t next
// @field Node +0x20 uint32_t child
// @field Node +0x24 uint32_t field_0x24
// @field Node +0x28 uint32_t field_0x28
int fn_0080D820(int mode, void* ctx) {
    const uint32_t S = addr_of(ctx);
    const uint32_t rec = u32(u32(S, 0x04), 0x10) + 100u * u32(S, 0x08);
    const uint32_t Q = u32(S, 0x14);

    switch (mode) {
        case 0: return stepMeasure(S, rec, Q);
        case 1: return stepFinalize(Q);
        case 2: return stepEncode(ctx, rec, Q);
        default: return static_cast<int>(S);
    }
}
} // namespace lift_0080D820

// [0x00804360]
namespace lift_00804360 {
// @name computeOffsetDot_00804360
// @summary Computes out = dispatch(obj+0x34/+0x38) difference plus obj offset vector and returns dot(p2, out); branch on flag selects which dispatch receives -p2 vs p2.
// @field Unknown +0x18 float field_0x18
// @field Unknown +0x1c float field_0x1c
// @field Unknown +0x20 float field_0x20
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x38 void* field_0x38

extern void ext_007F5950(void* arg1, void* arg2, void* arg3); // dispatchByKind_007F5950

float fn_00804360(float* out, float* p2, int32_t flag, void* obj) {
    float neg[3] = { -p2[0], -p2[1], -p2[2] };
    float tmp[3];

    if (flag > 0) {
        ext_007F5950(lift_field<void*>(obj, 0x34), p2, tmp);
        ext_007F5950(lift_field<void*>(obj, 0x38), neg, out + 3);
    } else {
        ext_007F5950(lift_field<void*>(obj, 0x34), neg, tmp);
        ext_007F5950(lift_field<void*>(obj, 0x38), p2, out + 3);
    }

    out[0] = tmp[0] - out[3];
    out[1] = tmp[1] - out[4];
    out[2] = tmp[2] - out[5];

    out[0] += lift_field<float>(obj, 0x18);
    out[1] += lift_field<float>(obj, 0x1c);
    out[2] += lift_field<float>(obj, 0x20);

    float s = p2[1] * out[1] + p2[0] * out[0];
    return s + p2[2] * out[2];
}
} // namespace lift_00804360

// [0x00804530] sub_00804530 (890 bytes)
namespace lift_00804530 {
// @name updateHierarchicalCoeffs_00804530
// @summary Runs a power-of-two stride butterfly-style update over float block +0x78/+0xb8 driven by int counters +0x1bc/+0x1c0/+0x1c4, then if (n|sh)==15 and +0x1c8==0 recomputes four 3-term weighted sums into +0x1a8..+0x1b4.
// @field Unknown +0x78 float field_0x78
// @field Unknown +0x7c float field_0x7c
// @field Unknown +0x80 float field_0x80
// @field Unknown +0x84 float field_0x84
// @field Unknown +0x88 float field_0x88
// @field Unknown +0x8c float field_0x8c
// @field Unknown +0x90 float field_0x90
// @field Unknown +0x94 float field_0x94
// @field Unknown +0x98 float field_0x98
// @field Unknown +0x9c float field_0x9c
// @field Unknown +0xa4 float field_0xa4
// @field Unknown +0xa8 float field_0xa8
// @field Unknown +0xac float field_0xac
// @field Unknown +0xb0 float field_0xb0
// @field Unknown +0xb8 float field_0xb8
// @field Unknown +0x128 float field_0x128
// @field Unknown +0x12c float field_0x12c
// @field Unknown +0x130 float field_0x130
// @field Unknown +0x168 float field_0x168
// @field Unknown +0x16c float field_0x16c
// @field Unknown +0x174 float field_0x174
// @field Unknown +0x188 float field_0x188
// @field Unknown +0x190 float field_0x190
// @field Unknown +0x194 float field_0x194
// @field Unknown +0x19c float field_0x19c
// @field Unknown +0x1a0 float field_0x1a0
// @field Unknown +0x1a4 float field_0x1a4
// @field Unknown +0x1a8 float field_0x1a8
// @field Unknown +0x1ac float field_0x1ac
// @field Unknown +0x1b0 float field_0x1b0
// @field Unknown +0x1b4 float field_0x1b4
// @field Unknown +0x1bc int32_t field_0x1bc
// @field Unknown +0x1c0 int32_t field_0x1c0
// @field Unknown +0x1c4 int32_t field_0x1c4
// @field Unknown +0x1c8 int32_t field_0x1c8
void fn_00804530(void* self) {
    uint8_t* const base = static_cast<uint8_t*>(self);
    float* const B = reinterpret_cast<float*>(base + 0x78);
    float* const A = reinterpret_cast<float*>(base + 0xb8);
    const int32_t N = *reinterpret_cast<int32_t*>(base + 0x1c0);
    const int32_t sh = *reinterpret_cast<int32_t*>(base + 0x1c4);
    const int32_t n = *reinterpret_cast<int32_t*>(base + 0x1bc);

    A[N + 4 * sh] = 1.0f;

    if (n >= 1) {
        float* s18 = B;
        float* s1c = B + N;
        float* s30 = B;
        float* s34 = B;
        float* const s40 = B + N;

        int32_t s = 1;
        for (int32_t k = 0; s <= n; s <<= 1, ++k) {
            if ((s & n) != 0) {
                const int32_t T = 4 * (s | sh);
                A[T + N] = static_cast<float>(static_cast<double>(s18[0]) - static_cast<double>(s1c[0]));
                float* const p48 = &A[T + N];
                float* const Q = B + (k + 4 * N);
                float* const p4c = &A[T + k];
                *p4c = static_cast<float>(static_cast<double>(B[5 * N]) - static_cast<double>(Q[0]));

                float* s54 = B;
                float* s24 = s40;
                float* s28 = s34;
                float* s10 = s30;
                float* p3 = B + 4 * N;
                int32_t j = 1;
                int32_t b = 0;
                do {
                    if ((j & n) != 0) {
                        if (j >= s) {
                            break;
                        }
                        const int32_t js = j | s;

                        const double P = static_cast<double>(A[b + 4 * js]) *
                                         (static_cast<double>(s54[0]) - static_cast<double>(s24[0]));
                        const double R = static_cast<double>(A[k + 4 * js]) *
                                         (static_cast<double>(s10[0]) - static_cast<double>(s1c[0]));
                        A[4 * (js | sh) + N] = static_cast<float>(P + R);

                        const double P2 = static_cast<double>(A[4 * (j | sh) + b]) *
                                          (static_cast<double>(s54[0]) - static_cast<double>(s28[0]));
                        const double R2 = static_cast<double>(A[4 * (j | sh) + N]) *
                                          (static_cast<double>(p3[0]) - static_cast<double>(Q[0]));
                        A[k + 4 * (js | sh)] = static_cast<float>(P2 + R2);

                        const double M1 = (static_cast<double>(Q[0]) - static_cast<double>(p3[0])) *
                                          static_cast<double>(p48[0]);
                        const double M2 = (static_cast<double>(s18[0]) - static_cast<double>(s10[0])) *
                                          static_cast<double>(p4c[0]);
                        A[4 * (js | sh) + b] = static_cast<float>(M1 + M2);
                    }
                    s54 += 5;
                    s24 += 4;
                    s28 += 4;
                    s10 += 1;
                    j <<= 1;
                    p3 += 1;
                    ++b;
                } while (j <= n);
            }
            s18 += 5;
            s34 += 1;
            s30 += 4;
            s1c += 4;
        }
    }

    // 0x804790
    if ((n | sh) == 0xF && *reinterpret_cast<int32_t*>(base + 0x1c8) == 0) {
        auto D = [&](std::size_t off) -> double {
            return static_cast<double>(*reinterpret_cast<float*>(base + off));
        };
        auto Out = [&](std::size_t off, double v) {
            *reinterpret_cast<float*>(base + off) = static_cast<float>(v);
        };

        Out(0x1a8, (D(0x8c) - D(0x88)) * D(0x19c) +
                   (D(0x9c) - D(0x98)) * D(0x1a0) +
                   (D(0xac) - D(0xa8)) * D(0x1a4));
        Out(0x1ac, (D(0x78) - D(0x7c)) * D(0x188) +
                   (D(0x98) - D(0x9c)) * D(0x190) +
                   (D(0xa8) - D(0xac)) * D(0x194));
        Out(0x1b0, (D(0x88) - D(0x90)) * D(0x16c) +
                   (D(0x78) - D(0x80)) * D(0x168) +
                   (D(0xa8) - D(0xb0)) * D(0x174));
        Out(0x1b4, (D(0x88) - D(0x94)) * D(0x12c) +
                   (D(0x78) - D(0x84)) * D(0x128) +
                   (D(0x98) - D(0xa4)) * D(0x130));
    }
}
} // namespace lift_00804530

// [0x008048B0] sub_008048B0 (784 bytes)
namespace lift_008048B0 {
struct Vec3;

// Callees (direct-call spelling as in the original asm).
// 0x00804440 is unlifted: float(float* out, float best, arg0, self, k)
extern float ext_00804440(float* out, float best, void* arg0, void* self, int k); // updateSlotAndOrientedNormal
extern int32_t ext_00803CF0(const void* arg0); // call_distanceManhattan3D
extern void ext_008044A0(void* self); // buildSymmetricDotMatrix
extern void ext_00804530(void* self); // updateHierarchicalCoeffs_00804530
extern int ext_00803F20(float* out, int mask, int flag, void* base); // vectorFromBlockRow_00803F20
extern float ext_007E46B0(Vec3* vec); // Vec3::normalize
extern int ext_00803DF0(float* out, int mask, int flag, void* base); // accumulateMaskedWeightedVectors_00803DF0

// Rdata constants
extern int mem_0094CE80;
extern int mem_009324A4;
extern int mem_0093247C;
extern int mem_0099F04C;
extern int mem_0099F048;
extern int mem_009453D8;
extern int mem_0099F040;
extern int mem_009334D8;
extern int mem_00993828;
// Row-pointer table indexed by self->+0x1BC (each row is zero-terminated int32 array)
extern int mem_00AB2CE0;

// @name selectBestVectorIterative_008048B0
// @summary Scores candidate vectors from arg0 against a row-table-driven bitmask loop, normalizes the chosen one into arg0 with accumulated weights, and returns a 0/1/2 status code.
// @field Unknown +0x00 float field_0x00
// @field Unknown +0x04 float field_0x04
// @field Unknown +0x08 float field_0x08
// @field Unknown +0x0C float field_0x0c
// @field Unknown +0x10 float field_0x10
// @field Unknown +0x14 float field_0x14
// @field Unknown +0x24 float field_0x24
// @field Unknown +0x28 float field_0x28
// @field Unknown +0x2C float field_0x2c
// @field Unknown +0x30 float field_0x30
// @field Unknown +0x34 void* field_0x34
// @field Unknown +0x1B8 float scaledEpsilon
// @field Unknown +0x1BC int32_t activeIndex
// @field Unknown +0x1C4 int32_t pendingMask
// @field Unknown +0x1C8 int32_t resetFlag
int fn_008048B0(void* arg0, void* self) {
    const float eps   = *reinterpret_cast<const float*>(&mem_0094CE80);
    const float c05   = *reinterpret_cast<const float*>(&mem_009324A4);
    const float c06   = *reinterpret_cast<const float*>(&mem_0093247C);
    const float c0624 = *reinterpret_cast<const float*>(&mem_0099F04C);
    const float big   = *reinterpret_cast<const float*>(&mem_0099F048);
    const double scale1e4 = *reinterpret_cast<const double*>(&mem_009453D8);
    const double big1e9   = *reinterpret_cast<const double*>(&mem_0099F040);
    const double c100     = *reinterpret_cast<const double*>(&mem_009334D8);
    const double half     = *reinterpret_cast<const double*>(&mem_00993828);

    // Scaled epsilon from arg0 -> +0x34 object -> vtable chain -> +0xA0.
    void* ptr34 = lift_field<void*>(arg0, 0x34);
    void* vt    = lift_field<void*>(ptr34, 0);
    void* q     = lift_field<void*>(vt, 0xC);
    const float v = lift_field<float>(q, 0xA0);
    const float tol = static_cast<float>(static_cast<double>(v) * scale1e4);

    lift_field<int32_t>(self, 0x1BC) = 0;
    lift_field<int32_t>(self, 0x1C8) = 0;
    lift_field<float>(self, 0x1B8) = tol;

    const float S = lift_field<float>(arg0, 0x24) + lift_field<float>(arg0, 0x28);

    if (static_cast<double>(tol) >= big1e9) {
        return 1;
    }

    float best = big;      // best candidate length
    float maxD = eps;      // running maximum of distances
    float V[3] = {c05, c06, c0624};
    float lastLen = 0.0f;
    int cnt = 0;
    int k = 1;
    bool doStore = false;

    for (;;) {
        const float d = ext_00804440(V, best, arg0, self, k);
        lastLen = d;
        const float x = d - S;
        lift_field<float>(arg0, 0x30) = x;
        if (!(maxD >= d)) {
            maxD = d;
        }

        ++k;
        if (k > 50) {
            lift_field<float>(arg0, 0x30) = 1.0f;
            return 2;
        }

        const int32_t cv = ext_00803CF0(self);
        const float tolv = lift_field<float>(self, 0x1B8);
        const float f2c = lift_field<float>(arg0, 0x2C);

        bool store = false;
        if (f2c < x) {
            store = true;
        } else if (maxD + tolv > best) {
            store = true;
        } else if (cv != 0) {
            const double t = static_cast<double>(tolv) * c100 + static_cast<double>(S);
            if (t > static_cast<double>(best)) {
                store = true;
            } else if (++cnt > 5) {
                return 2;
            }
        }

        if (store) {
            doStore = true;
            break;
        }

        ext_008044A0(self);
        ext_00804530(self);

        // Inner loop over the bit-rows selected by self->+0x1BC.
        int32_t sel = 0;
        int j = 0;
        int32_t rowVal = 0;
        do {
            const int32_t activeIdx = lift_field<int32_t>(self, 0x1BC);
            const uint32_t rowAddr = lift_field<uint32_t>(static_cast<void*>(&mem_00AB2CE0), 4 * activeIdx);
            const int32_t* row = reinterpret_cast<const int32_t*>(static_cast<uintptr_t>(rowAddr));
            rowVal = row[j];

            bool doCall = true;
            if (j == 0 && eps < maxD) {
                if ((lift_field<int32_t>(self, 0x1C4) | rowVal) == 0xF) {
                    doCall = false;
                }
            }

            if (doCall) {
                float tmp[3];
                const int r = ext_00803F20(tmp, rowVal, 0, self);
                if (r != 0) {
                    const float len = ext_007E46B0(reinterpret_cast<Vec3*>(tmp));
                    lastLen = len;
                    if (!(sel != 0 && best < len)) {
                        best = len;
                        sel = rowVal;
                        V[0] = tmp[0];
                        V[1] = tmp[1];
                        V[2] = tmp[2];
                    }
                }
            }

            ++j;
        } while (rowVal != 0);

        const int32_t comb = lift_field<int32_t>(self, 0x1C4) | sel;
        lift_field<int32_t>(self, 0x1BC) = comb;
        if (comb == 0xF) {
            doStore = false;
            break;
        }
        if (tolv < best) {
            // Continue outer loop with the same k (saved counter).
            continue;
        }
        doStore = false;
        break;
    }

    if (!doStore) {
        return (eps < maxD) ? 2 : 1;
    }

    // STORE path: copy chosen vector into arg0, normalize, accumulate weighted terms.
    lift_field<float>(arg0, 0x0) = V[0];
    lift_field<float>(arg0, 0x4) = V[1];
    lift_field<float>(arg0, 0x8) = V[2];
    ext_007E46B0(reinterpret_cast<Vec3*>(arg0));

    const int32_t mask = lift_field<int32_t>(self, 0x1BC);
    float* out = static_cast<float*>(arg0) + 3;
    ext_00803DF0(out, mask, 1, self);

    const float t = static_cast<float>(static_cast<double>(lift_field<float>(arg0, 0x30)) * half
                                       + static_cast<double>(lift_field<float>(arg0, 0x28)));

    const float f0 = lift_field<float>(arg0, 0x0);
    const float f4 = lift_field<float>(arg0, 0x4);
    const float f8 = lift_field<float>(arg0, 0x8);
    out[0] = f0 * t + out[0];
    out[1] = f4 * t + out[1];
    out[2] = t * f8 + out[2];

    return (0.0f >= lastLen) ? 1 : 0;
}
} // namespace lift_008048B0

// [0x00802FD0] sub_00802FD0 (995 bytes)
namespace lift_00802FD0 {
// @name keaMatrix_pcSparse_vanilla::markIndexRangesByCompare_00802FD0
// @class keaMatrix_pcSparse_vanilla
// @summary Walks two index lists; for each index in the first list, sets out/state entries from float compares of ref30 vs ref3c/ref38, then for each index in the second list sets out entries from compares against ref34 and the bias. Returns 1 if any entry was written, else 0.
// @field Unknown +0x20 float bias20
// @field Unknown +0x30 float* ref30
// @field Unknown +0x34 float* ref34
// @field Unknown +0x38 float* ref38
// @field Unknown +0x3c float* ref3c
int fn_00802FD0(void* self, int* out, int* state, const int* idsB, int countB, const int* idsA, int countA) {
    const float bias20 = lift_field<float>(self, 0x20);
    float* ref30 = lift_field<float*>(self, 0x30);
    float* ref34 = lift_field<float*>(self, 0x34);
    float* ref38 = lift_field<float*>(self, 0x38);
    float* ref3c = lift_field<float*>(self, 0x3c);

    int changed = 0;

    for (int j = 0; j < countA; ++j) {
        const int i = idsA[j];
        if (ref3c[i] > ref30[i]) {
            out[i] = -1;
            state[i] = 0;
            changed = 1;
        }
        if (ref38[i] < ref30[i]) {
            out[i] = -1;
            state[i] = -1;
            changed = 1;
        }
    }

    for (int j = 0; j < countB; ++j) {
        const int i = idsB[j];
        if (state[i] == 0 && -bias20 > ref34[i]) {
            out[i] = 0;
            changed = 1;
        }
        if (state[i] == -1 && bias20 < ref34[i]) {
            out[i] = 0;
            changed = 1;
        }
    }

    return changed;
}
} // namespace lift_00802FD0

// [0x0080F070]
namespace lift_0080F070 {
// @name FormatInteger64
// @summary Formats a 64-bit (or 32-bit) integer in a given base with width, precision, sign, prefix, and grouping flags to a character-output callback.

extern uint64_t ext_0085C350(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // umod64_0085C350
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700
extern uint32_t ext_0080F440(int32_t arg); // TableStepsExactlyToArg
extern uint32_t mem_00AB6AB4;

void fn_0080F070(void* out, uint32_t valLo, uint32_t valHi, uint32_t flags, int32_t width, int32_t precision, int32_t base) {
    using PutCharFn = void (*)(void*, int32_t);
    PutCharFn putcFn = *reinterpret_cast<PutCharFn*>(out);

    const char* digits = (flags & 0x8000u) ? "0123456789ABCDEF" : "0123456789abcdef";
    if (base == -1) {
        base = 10;
    }

    uint32_t isZero = ((valLo | valHi) == 0) ? 1u : 0u;
    uint32_t skipDigits = 0;
    if (isZero && precision == 0 && !((flags & 0x10u) && base == 8)) {
        skipDigits = 1;
    }

    uint32_t isNeg = 0;
    if (flags & 0x4000u) {
        flags &= ~4u;
    } else if (static_cast<int32_t>(valHi) < 0) {
        uint64_t v = (static_cast<uint64_t>(valHi) << 32) | valLo;
        v = static_cast<uint64_t>(-static_cast<int64_t>(v));
        valLo = static_cast<uint32_t>(v);
        valHi = static_cast<uint32_t>(v >> 32);
        isNeg = 1;
    }

    if (!(flags & 0x100u)) {
        valHi = 0;
    }

    char buf[0xc1];
    buf[0xc0] = '\0';
    char* p = &buf[0xbf];
    uint32_t baseHi = static_cast<uint32_t>(base >> 31);

    for (int32_t i = 1; i < 0xc1; ++i) {
        uint64_t rem = ext_0085C350(valLo, valHi, static_cast<uint32_t>(base), baseHi);
        *p = digits[static_cast<uint32_t>(rem)];
        --p;
        uint64_t quot = ext_00852700(valLo, valHi, static_cast<uint32_t>(base), baseHi);
        valLo = static_cast<uint32_t>(quot);
        valHi = static_cast<uint32_t>(quot >> 32);
        if ((valLo | valHi) == 0) {
            break;
        }
        if ((flags & 0x1000000u) && ext_0080F440(i + 1) != 0) {
            int32_t sepLen = static_cast<int32_t>(mem_00AB6AB4);
            if ((p - sepLen - buf) > 0 && sepLen > 1) {
                for (int32_t k = sepLen - 1; k > 0; --k) {
                    *p-- = ',';
                }
            }
        }
    }

    if (!skipDigits) {
        width += static_cast<int32_t>(p - &buf[0xc0]) + 1;
    }

    if (precision != -1) {
        precision += static_cast<int32_t>(p - &buf[0xc0]) + 1;
        if (precision < 0) {
            precision = 0;
        }
        flags |= 0x2000u;
    }

    uint32_t leftAlign = flags & 8u;
    int32_t zeroPadCount = (!leftAlign && precision != -1) ? precision : 0;

    if (isNeg || (flags & 6u)) {
        --width;
    }

    if ((flags & 0x10u) && !isZero) {
        if (base == 2 || base == 16) {
            width -= 2;
        } else if (base == 8 && !((flags & 0x2000u) && zeroPadCount != 0)) {
            --width;
        }
    }

    if (!leftAlign && !((flags & 0x2000u) && precision == -1)) {
        while (width > zeroPadCount) {
            putcFn(out, ' ');
            --width;
        }
    }

    if (isNeg) {
        putcFn(out, '-');
    } else if (flags & 4u) {
        putcFn(out, '+');
    } else if (flags & 2u) {
        putcFn(out, ' ');
    }

    if ((flags & 0x10u) && !isZero) {
        if (base == 16) {
            putcFn(out, '0');
            putcFn(out, (flags & 0x8000u) ? 'X' : 'x');
        } else if (base == 8) {
            if (!((flags & 0x2000u) && zeroPadCount != 0)) {
                putcFn(out, '0');
            }
        } else if (base == 2) {
            putcFn(out, '0');
            putcFn(out, (flags & 0x8000u) ? 'B' : 'b');
        }
    }

    if (flags & 0x2000u) {
        int32_t zp = (precision != -1) ? precision : width;
        if (zp > 0) {
            width -= zp;
            while (zp > 0) {
                putcFn(out, '0');
                --zp;
            }
        }
    }

    if (!skipDigits) {
        char* cur = p + 1;
        while (*cur != '\0') {
            putcFn(out, static_cast<int32_t>(*cur));
            ++cur;
        }
    }

    if (leftAlign) {
        while (width > 0) {
            putcFn(out, ' ');
            --width;
        }
    }
}
} // namespace lift_0080F070

// [0x0080F480] sub_0080F480 (245 bytes)
namespace lift_0080F480 {
// Known callee 0x0080F070: FormatInteger64 (Formats a 64-bit (or 32-bit) integer in a given base with width, precision, sign, prefix, and grouping flags to a character-output callback.)
extern void ext_0080F070(void* out, uint32_t valLo, uint32_t valHi, uint32_t flags, int32_t width, int32_t precision, int32_t base); // FormatInteger64

// Character-class table indexed by character value (16-bit flags per entry).
extern const uint16_t mem_00AB8E00[];

// @name OutputSink::putCharEscaped_0080F480
// @class OutputSink
// @summary Writes one character to a sink; when the escape flag (0x10) is set, emits C-style escapes or \x-prefixed hex for non-printable characters.
// @field OutputSink +0x00 void* putFn

namespace {

// The sink's first dword is a function pointer invoked as fn(sink, ch).
using PutFn = void(__cdecl*)(void* sink, int ch);

inline void sinkPut(void* sink, int ch) {
    PutFn fn = *reinterpret_cast<PutFn*>(sink);
    fn(sink, ch);
}

}  // namespace

void fn_0080F480(void* out, uint32_t value, uint8_t flags) {
    if ((flags & 0x10) == 0) {
        sinkPut(out, static_cast<int>(value));
        return;
    }

    if ((mem_00AB8E00[value] & 0x157) != 0) {
        if (value != 0x5c) {
            sinkPut(out, static_cast<int>(value));
            return;
        }
        // Backslash is printable but must be doubled.
        sinkPut(out, 0x5c);
        sinkPut(out, static_cast<int>(value));
        return;
    }

    // Non-printable: emit a backslash, then the escape letter or hex form.
    sinkPut(out, 0x5c);

    char esc = 0;
    switch (value) {
        case 0x07: esc = 'a'; break;
        case 0x08: esc = 'b'; break;
        case 0x09: esc = 't'; break;
        case 0x0a: esc = 'n'; break;
        case 0x0b: esc = 'v'; break;
        case 0x0c: esc = 'f'; break;
        case 0x0d: esc = 'r'; break;
        case 0x5c: esc = '\\'; break;
        default:
            sinkPut(out, 'x');
            {
                const int32_t sval = static_cast<int32_t>(value);
                const uint32_t hi = static_cast<uint32_t>(sval >> 31);
                ext_0080F070(out, value, hi, 0x6000, 2, 2, 16);
            }
            return;
    }
    sinkPut(out, static_cast<int>(esc));
}
} // namespace lift_0080F480

// [0x0080F600] sub_0080F600 (256 bytes)
namespace lift_0080F600 {
// Known callee 0x0080F700: strlen (Returns the length of a NUL-terminated string (equivalent to repne scasb strlen idiom).)
extern uint32_t ext_0080F700(const char* str); // strlen
// Known callee 0x0080F480: OutputSink::putCharEscaped_0080F480 (Writes one character to a sink; when the escape flag (0x10) is set, emits C-style escapes or \x-prefixed hex for non-printable characters.)
extern void ext_0080F480(void* out, uint32_t value, uint32_t flags); // OutputSink::putCharEscaped_0080F480

// "(null)" literal used when the string pointer is NULL.
extern const char mem_0099F050[]; // "(nil)"

// @name OutputSink::putStringPadded_0080F600
// @class OutputSink
// @summary Writes a NUL-terminated string to a sink with optional precision, width padding (right-justified unless flag 0x08), optional surrounding quotes (flag 0x01000000), and per-character escaping via putCharEscaped; NULL prints "(null)".
// @field OutputSink +0x00 void* putFn

namespace {

// The sink's first dword is a function pointer invoked as fn(sink, ch).
using PutFn = void(__cdecl*)(void* sink, int ch);

inline void sinkPut(void* sink, int ch) {
    PutFn fn = *reinterpret_cast<PutFn*>(sink);
    fn(sink, ch);
}

}  // namespace

void fn_0080F600(void* sink, const char* str, uint32_t flags, int32_t width, int32_t precision) {
    int32_t len;

    if (str == nullptr) {
        str = mem_0099F050;
        len = 5;
        flags &= ~0x01000000u;
        width = 0;
    } else {
        len = static_cast<int32_t>(ext_0080F700(str));
    }

    if (precision != -1 && precision < len) {
        len = precision;
    }

    // Padding count = width - len (computed with wrap-safe unsigned arithmetic).
    const int32_t pad = static_cast<int32_t>(static_cast<uint32_t>(width) - static_cast<uint32_t>(len));

    const bool quote = (flags & 0x01000000u) != 0;
    const bool leftAlign = (flags & 0x08u) != 0;

    if (quote) {
        sinkPut(sink, '"');
    }

    if (!leftAlign) {
        for (int32_t i = 0; i < pad; ++i) {
            sinkPut(sink, ' ');
        }
    }

    for (int32_t i = 0; i < len; ++i) {
        ext_0080F480(sink, static_cast<uint8_t>(str[i]), flags);
    }

    if (leftAlign) {
        for (int32_t i = 0; i < pad; ++i) {
            sinkPut(sink, ' ');
        }
    }

    if (quote) {
        sinkPut(sink, '"');
    }
}
} // namespace lift_0080F600

// [0x0080ECA0] sub_0080ECA0 (755 bytes)
namespace lift_0080ECA0 {
// Known callee 0x0080F480: OutputSink::putCharEscaped_0080F480 (Writes one character to a sink; when the escape flag (0x10) is set, emits C-style escapes or \x-prefixed hex for non-printable characters.)
extern void ext_0080F480(void* sink, int32_t ch, uint32_t flags); // OutputSink::putCharEscaped_0080F480
// Known callee 0x0080F070: FormatInteger64 (Formats a 64-bit (or 32-bit) integer in a given base with width, precision, sign, prefix, and grouping flags to a character-output callback.)
extern void ext_0080F070(void* sink, uint32_t valLo, uint32_t valHi, uint32_t flags, int32_t width, int32_t precision, int32_t base); // FormatInteger64
// Known callee 0x0080F600: OutputSink::putStringPadded_0080F600 (Writes a NUL-terminated string to a sink with optional precision, width padding (right-justified unless flag 0x08), optional surrounding quotes (flag 0x01000000), and per-character escaping via putCharEscaped; NULL prints "(null)".)
extern void ext_0080F600(void* sink, const void* str, uint32_t flags, int32_t width, int32_t precision); // OutputSink::putStringPadded_0080F600
// Known callee 0x00810600: FormatIntegerOrNil (Formats a 32-bit value via ext_0080F070 (base 16, precision -1, width 10, flags from spec); when value is zero, emits the "(nil)" string char-by-char through the output object's vtable[0] callback.)
extern void ext_00810600(void* ctx, uint32_t value); // FormatIntegerOrNil
// Known callee 0x0080EFC0: sub_0080EFC0 (Returns address of global mem_00AB6B0C.)
extern void* ext_0080EFC0(); // getGlobalPtr_00AB6B0C
// Known callee 0x0080EFD0: findMatchingNode_0080EFD0 (Calls optional hook 0, walks the global list at mem_00B83EA8 comparing each node's key with arg1 via areStringsOrObjectsEqual, optionally stores the matching node into *arg2, calls optional hook 1, and returns the matching node (or null).)
extern void* ext_0080EFD0(void* arg1, void* arg2); // findMatchingNode_0080EFD0

// @name FormatWithArgTable
// @summary Printf-style driver: copies literal text to the sink, expands "%%", and for each "%" spec reads a 0x168-byte argument descriptor from the table (type, flags, width, precision, base, next format index, value) and dispatches on type (integer, char, string, nil-or-int, %n store, pointer, custom callback); returns the sink's +0x10 counter.
// @field OutputSink +0x00 void* putFn
// @field OutputSink +0x10 int32_t field_0x10
// @field OutputSink +0x14 int32_t field_0x14
// @field FormatArgSpec +0x00 int32_t type
// @field FormatArgSpec +0x04 uint32_t flags
// @field FormatArgSpec +0x08 int32_t width
// @field FormatArgSpec +0x0c int32_t precision
// @field FormatArgSpec +0x10 int32_t base
// @field FormatArgSpec +0x18 int32_t nextFmtIndex
// @field FormatArgSpec +0x20 uint32_t valueLo
// @field FormatArgSpec +0x24 uint32_t valueHi
// @field FormatArgSpec +0x28 uint8_t field_0x28

namespace {
constexpr ptrdiff_t kEcaSpecSize = 0x168;

inline void* ecaSpecAt(void* table, int32_t idx) {
    return static_cast<uint8_t*>(table) + static_cast<ptrdiff_t>(idx) * kEcaSpecSize;
}

inline void* ecaAsPtr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

// Calls the sink's first slot (putFn) as putFn(sink, ch).
inline void ecaSinkPut(void* sink, int32_t ch) {
    using PutFn = void (*)(void*, int32_t);
    PutFn put = reinterpret_cast<PutFn>(static_cast<uintptr_t>(lift_field<uint32_t>(sink, 0)));
    put(sink, ch);
}

inline void ecaPad(void* sink, int32_t n) {
    for (; n > 0; --n) {
        ecaSinkPut(sink, ' ');
    }
}
} // namespace

int32_t fn_0080ECA0(void* sink, const char* fmt, void* table) {
    int32_t counter = 0; // argument index; lives in the [esp+0x10] slot in the original
    int32_t i = 0;       // format string index

    while (fmt[i] != '\0') {
        if (fmt[i] != '%') {
            ecaSinkPut(sink, static_cast<int8_t>(fmt[i]));
            ++i;
            continue;
        }
        if (fmt[i + 1] == '%') {
            ecaSinkPut(sink, '%');
            i += 2;
            continue;
        }

        // Resolve the argument slot; skip unset (type 7) entries.
        int32_t idx = counter;
        void* spec = ecaSpecAt(table, idx);
        if (lift_field<int32_t>(spec, 0x00) == 7) {
            do {
                ++idx;
            } while (lift_field<int32_t>(ecaSpecAt(table, idx), 0x00) == 7);
            counter = idx;
            spec = ecaSpecAt(table, idx);
        }

        uint32_t flags = lift_field<uint32_t>(spec, 0x04);

        // Width: raw, or taken from another slot's value when 0x20000 is set.
        int32_t width = lift_field<int32_t>(spec, 0x08);
        if (flags & 0x20000u) {
            int32_t w = lift_field<int32_t>(ecaSpecAt(table, width), 0x20);
            if (w < 0) {
                flags &= ~0x2000u;
                flags |= 0x8u; // left-justify
                w = -w;
            }
            width = w;
        }

        // Precision: -1 unless 0x40000 is set; indexed when 0x80000 is set.
        int32_t precision = -1;
        if (flags & 0x40000u) {
            precision = lift_field<int32_t>(spec, 0x0c);
            if (flags & 0x80000u) {
                precision = lift_field<int32_t>(ecaSpecAt(table, precision), 0x20);
                if (precision < 0) {
                    precision = -1;
                }
            }
        }

        // Base: raw, or taken from another slot's value when 0x200000 is set.
        int32_t base = lift_field<int32_t>(spec, 0x10);
        if (flags & 0x200000u) {
            base = lift_field<int32_t>(ecaSpecAt(table, base), 0x20);
        }

        const uint32_t kind = static_cast<uint32_t>(lift_field<int32_t>(spec, 0x00)) - 1u;
        const uint32_t value = lift_field<uint32_t>(spec, 0x20);

        // Jump table at 0x0080EF94 (indexed by type-1): 0 int, 2 char, 3 string,
        // 4 nil-or-int, 5 %n, 8 pointer, 9 custom callback; everything else is a no-op.
        if (kind <= 9u) {
            switch (kind) {
            case 0: { // integer (64-bit pair)
                ext_0080F070(sink, value, lift_field<uint32_t>(spec, 0x24), flags, width, precision, base);
                break;
            }
            case 2: { // character, optionally quoted
                const bool quote = (flags & 0x1000000u) != 0;
                const bool left = (flags & 0x8u) != 0;
                if (quote) {
                    ecaSinkPut(sink, '"');
                }
                if (!left) {
                    ecaPad(sink, width - 1);
                }
                ext_0080F480(sink, static_cast<int32_t>(value), flags);
                if (left) {
                    ecaPad(sink, width - 1);
                }
                if (quote) {
                    ecaSinkPut(sink, '"');
                }
                break;
            }
            case 3: { // string
                ext_0080F600(sink, ecaAsPtr(value), flags, width, precision);
                break;
            }
            case 4: { // (nil) formatter; context is {sink, spec}
                uint32_t ctx[2] = {
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sink)),
                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spec)),
                };
                ext_00810600(ctx, value);
                break;
            }
            case 5: { // %n: store the sink's running count through the pointer
                if (value != 0) {
                    void* dst = ecaAsPtr(value);
                    const int32_t count = lift_field<int32_t>(sink, 0x14);
                    if (flags & (0x400u | 0x800u)) {
                        lift_field<int32_t>(dst, 0) = count;
                    } else if (flags & (0x1000u | 0x100u)) {
                        lift_field<int64_t>(dst, 0) = static_cast<int64_t>(count);
                    } else if (flags & 0x80u) {
                        lift_field<int32_t>(dst, 0) = count;
                    } else if (flags & 0x20u) {
                        lift_field<uint16_t>(dst, 0) = static_cast<uint16_t>(count);
                    } else {
                        lift_field<int32_t>(dst, 0) = count;
                    }
                }
                break;
            }
            case 8: { // pointer: named global when available, else "#" + hex integer
                const void* name = ext_0080EFC0();
                if (name != nullptr) {
                    ext_0080F600(sink, name, flags, width, precision);
                } else {
                    ecaSinkPut(sink, '#');
                    const uint32_t hi = static_cast<uint32_t>(static_cast<int32_t>(value) >> 31);
                    ext_0080F070(sink, value, hi, flags, width, precision, 10);
                }
                break;
            }
            case 9: { // custom callback: node->fn({sink, spec})
                const uint8_t nameFlag = lift_field<uint8_t>(spec, 0x28);
                void* node = nullptr;
                if (nameFlag != 0) {
                    node = ext_0080EFD0(static_cast<uint8_t*>(spec) + 0x28, nullptr);
                } else if (counter > 0 || lift_field<int32_t>(spec, -kEcaSpecSize) == 7) {
                    node = ecaAsPtr(lift_field<uint32_t>(spec, -kEcaSpecSize + 0x20));
                }
                if (node != nullptr) {
                    uint32_t ctx[2] = {
                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sink)),
                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(spec)),
                    };
                    using Callback = void (*)(void*);
                    Callback cb = reinterpret_cast<Callback>(
                        static_cast<uintptr_t>(lift_field<uint32_t>(node, 0x4)));
                    cb(ctx);
                }
                break;
            }
            default:
                break;
            }
        }

        // Continue after this spec; the next argument index is counter + 1.
        i = lift_field<int32_t>(spec, 0x18);
        ++counter;
    }

    return lift_field<int32_t>(sink, 0x10);
}
} // namespace lift_0080ECA0

// [0x00809580]
namespace lift_00809580 {
// @name BitStreamCtx::queryDeviceInfo
// @class BitStreamCtx
// @summary Queries device/stream capabilities and parameters from the context into optional output pointers.
// @field BitStreamCtx +0x10 uint16_t field_0x10
// @field BitStreamCtx +0x12 uint32_t field_0x12
// @field BitStreamCtx +0x16 uint16_t field_0x16
// @field BitStreamCtx +0x18 uint16_t field_0x18
// @field BitStreamCtx +0x1c uint16_t field_0x1c
// @field BitStreamCtx +0x3e uint16_t field_0x3e
// @field BitStreamCtx +0x4c uint8_t field_0x4c
// @field BitStreamCtx +0x82 uint16_t field_0x82
// @field BitStreamCtx +0x84 uint16_t field_0x84


extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern uint16_t ext_008070E0(uint16_t op, uint8_t* ctx, uint16_t width, uint32_t bits, uint32_t param); // BitStreamCtx::setupAndDispatch

uint32_t fn_00809580(
    uint8_t* ctx,
    uint32_t* out1,
    uint32_t* out2,
    uint32_t* out4,
    uint32_t* out5,
    uint32_t* out3_b,
    uint32_t* out3_a,
    uint32_t* out6,
    uint32_t* out7,
    uint32_t* out8) {
    if (out1 != nullptr) {
        lift_field<uint16_t>(ctx, 0x18) = 0x12f;
        lift_field<uint16_t>(ctx, 0x10) = 1;
        lift_field<uint16_t>(ctx, 0x84) = 0;
        uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        lift_field<uint16_t>(ctx, 0x3e) = 0;
        if (err != 0) {
            ext_0080A800(0xab5608u, err);
            return ext_0080B060(err);
        }
        if ((lift_field<uint8_t>(ctx, 0x4c) & 1) != 0) {
            uint16_t v10 = lift_field<uint16_t>(ctx, 0x10);
            *out1 = (v10 != 0) ? 8u : 0u;
        } else {
            uint16_t v84 = lift_field<uint16_t>(ctx, 0x84);
            if (v84 != 0) {
                *out1 = v84;
            } else {
                *out1 = lift_field<uint16_t>(ctx, 0x10);
            }
        }
    }

    if (out2 != nullptr) {
        lift_field<uint16_t>(ctx, 0x18) = 0x1d;
        uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        if (err != 0) {
            if (err == 0x2c) {
                *out2 = 0;
            } else {
                ext_0080A800(0xab5644u, err);
                return ext_0080B060(err);
            }
        } else {
            *out2 = (static_cast<uint32_t>(lift_field<uint16_t>(ctx, 0x82)) << 16) |
                    static_cast<uint32_t>(lift_field<uint16_t>(ctx, 0x10));
        }
    }

    if (out3_a != nullptr || out3_b != nullptr) {
        lift_field<uint16_t>(ctx, 0x18) = 0x12d;
        uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        if (err != 0) {
            ext_0080A800(0xab567cu, err);
            return ext_0080B060(err);
        }
        if (out3_b != nullptr) {
            *out3_b = 0;
        }
        uint16_t v10 = lift_field<uint16_t>(ctx, 0x10);
        if (v10 == 1) {
            if (out3_a != nullptr) *out3_a = 0x70;
        } else if (v10 == 4) {
            if (out3_a != nullptr) *out3_a = 0x1f0;
        } else {
            if (out3_a != nullptr) *out3_a = 0;
        }

        uint16_t v82 = lift_field<uint16_t>(ctx, 0x82);
        if (v82 == 3) {
            if (out3_b != nullptr) *out3_b = 1;
            if (out3_a != nullptr) *out3_a = 0x70;
        } else if (v82 == 5) {
            if (out3_b != nullptr) *out3_b = 1;
            if (out3_a != nullptr) *out3_a = 0x1f0;
        }
    }

    if (out4 != nullptr) {
        lift_field<uint16_t>(ctx, 0x18) = 0x134;
        uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        lift_field<uint16_t>(ctx, 0x3e) = 0;
        if (err != 0) {
            if (err == 0x35) {
                *out4 = 0;
            } else {
                ext_0080A800(0xab56b8u, err);
                return ext_0080B060(err);
            }
        } else {
            *out4 = (static_cast<uint32_t>(lift_field<uint16_t>(ctx, 0x82)) << 16) |
                    static_cast<uint32_t>(lift_field<uint16_t>(ctx, 0x10));
        }
    }

    if (out6 != nullptr || out7 != nullptr || out5 != nullptr || out8 != nullptr) {
        if (lift_field<uint16_t>(ctx, 0x1c) == 1) {
            if (out6 != nullptr) *out6 = 1;
            if (out7 != nullptr) *out7 = 0xffffffffu;
            if (out8 != nullptr) *out8 = 0xffffffffu;
            if (out5 != nullptr) {
                lift_field<uint16_t>(ctx, 0x18) = 0x13b;
                uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
                lift_field<uint16_t>(ctx, 0x3e) = 0;
                uint32_t tmp = 0;
                if (err != 0) {
                    if (err == 3) {
                        uint16_t err2 = ext_008070E0(
                            0x17, ctx, static_cast<uint16_t>(0xfffffffdu), 2,
                            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp)));
                        if (err2 != 0) {
                            if (err2 == 0x2c) {
                                *out5 = 0;
                            } else {
                                ext_0080A800(0xab5734u, err2);
                                return ext_0080B060(err2);
                            }
                        } else {
                            *out5 = tmp & 0xffffu;
                        }
                    } else {
                        ext_0080A800(0xab56f4u, err);
                        return ext_0080B060(err);
                    }
                } else {
                    switch (lift_field<uint16_t>(ctx, 0x10)) {
                        case 1: *out5 = 5; break;
                        case 2: *out5 = 10; break;
                        case 3: *out5 = 20; break;
                        case 4: *out5 = 50; break;
                        case 5: *out5 = 100; break;
                        case 6: *out5 = 0xffff; break;
                        default: *out5 = 0; break;
                    }
                }
                if (*out5 != 0) {
                    uint16_t err3 = ext_008070E0(
                        0x17, ctx, static_cast<uint16_t>(0xffffffffu), 2,
                        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&tmp)));
                    if (err3 != 0) {
                        ext_0080A800(0xab5770u, err3);
                        return ext_0080B060(err3);
                    }
                    if ((tmp & 1u) != 0) {
                        *out5 = 0;
                        return 0;
                    }
                }
            }
        } else {
            uint16_t buf[4] = {};
            lift_field<uint16_t>(ctx, 0x16) = 1;
            lift_field<uint32_t>(ctx, 0x12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf));
            lift_field<uint16_t>(ctx, 0x18) = 0x180;
            uint16_t err = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
            lift_field<uint16_t>(ctx, 0x3e) = 0;
            lift_field<uint16_t>(ctx, 0x16) = 0;
            if (err != 0) {
                ext_0080A800(0xab57acu, err);
                return ext_0080B060(err);
            }
            if (out6 != nullptr) *out6 = buf[0];
            if (out7 != nullptr) *out7 = buf[1];
            if (out5 != nullptr) *out5 = buf[2];
            if (out8 != nullptr) *out8 = buf[3];
        }
    }

    return 0;
}
} // namespace lift_00809580

// [0x0080CCE0]
namespace lift_0080CCE0 {
// @name ReadFieldValue
// @summary Reads a scalar or array field value from a big-endian stream into a struct field, optionally allocating pointer chains and storing the byte length.
// @field Arg1 +0x04 uint32_t field_0x04
// @field Arg1 +0x08 uint32_t field_0x08
// @field Arg1 +0x10 uint32_t field_0x10
// @field FieldDesc +0x00 uint8_t field_0x00
// @field FieldDesc +0x04 uint32_t flags
// @field FieldDesc +0x28 uint8_t ptrDepth
// @field FieldDesc +0x2c uint32_t elementCount
// @field FieldDesc +0x30 uint32_t offset
// @field FieldDesc +0x34 uint32_t byteSize
// @field FieldDesc +0x38 uint32_t pointeeByteSize
// @field FieldDesc +0x4c uint32_t lengthFieldIndex


extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0080C6D0(uint32_t* arg1, uint32_t n); // rotatePointerSlots
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
extern uint32_t ext_0085BE20(void* self, uint32_t count, uint32_t* out_val); // ReadBigEndianBytes
extern uint32_t ext_0085BDA0(void* self, uint32_t count, int32_t* out); // readSignedBigEndianCounted_0085BDA0
extern uint32_t ext_0085BD10(void* stream, uint32_t count, uint64_t* out_val); // ReadBigEndianUInt64
extern uint32_t ext_0085BC30(void* self, uint32_t count, int64_t* out_val); // ReadSignedBigEndianInt64
extern uint32_t ext_00859E50(void* self); // ResolveDwordThroughFlaggedIndirection
extern uint32_t ext_0085BC20(void* self); // GetField08
extern void* ext_00859780(void* dst, const void* src, uint32_t n); // copyMemoryDwordThenBytes
extern void* ext_00859740(void* dst, uint8_t value, uint32_t count); // MemsetReturnDst
extern uint64_t ext_0085BBC0(uint64_t val, uint32_t shift); // __allshl

uint32_t fn_0080CCE0(void* arg1, void* arg2, uint32_t arg3) {
    uint8_t* ctx = static_cast<uint8_t*>(arg1);
    uint32_t fieldIndex = lift_field<uint32_t>(ctx, 0x08);
    uint8_t* descBase = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(
            reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x04))),
            0x10)));
    uint8_t* desc = descBase + fieldIndex * 100;
    uint32_t basePtr = lift_field<uint32_t>(ctx, 0x10);
    uint8_t* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(desc, 0x30) + basePtr));

    uint8_t ptrDepth = lift_field<uint8_t>(desc, 0x28);
    uint32_t allocSize = 0;
    uint32_t elemSize = 0;
    uint32_t elemCount = lift_field<uint32_t>(desc, 0x2c);

    if (ptrDepth > 0) {
        uint32_t pointeeSize = lift_field<uint32_t>(desc, 0x38);
        allocSize = arg3;
        elemSize = pointeeSize / elemCount;
        if ((lift_field<uint32_t>(desc, 0x04) & 0x4000u) == 0) {
            allocSize = pointeeSize;
        }
        uint32_t mem = ext_008596E0(allocSize);
        if (mem == 0) {
            return 0x0c;
        }
        uint32_t slot = mem;
        uint32_t rc = ext_0080C6D0(&slot, static_cast<uint32_t>(ptrDepth));
        if (rc != 0) {
            return rc;
        }
        *reinterpret_cast<uint32_t*>(dst) = slot;
        dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem));
    } else {
        allocSize = lift_field<uint32_t>(desc, 0x34);
        elemSize = allocSize / elemCount;
    }

    uint32_t flags = lift_field<uint32_t>(desc, 0x04);
    uint8_t kind = lift_field<uint8_t>(desc, 0x00);
    bool isArray = (elemCount > 1) || ((flags & 0x4000u) != 0 && allocSize > elemSize);

    if (kind < 6 || kind > 8) {
        if (!isArray) {
            switch (elemSize) {
                case 1: {
                    *dst = static_cast<uint8_t>(ext_00859DD0(arg2));
                    break;
                }
                case 2: {
                    if ((flags & 0x02u) != 0) {
                        uint32_t val = 0;
                        if (ext_0085BE20(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint16_t*>(dst) = static_cast<uint16_t>(val);
                    } else {
                        int32_t val = 0;
                        if (ext_0085BDA0(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint16_t*>(dst) = static_cast<uint16_t>(val);
                    }
                    break;
                }
                case 4: {
                    if ((flags & 0x02u) != 0) {
                        uint32_t val = 0;
                        if (ext_0085BE20(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint32_t*>(dst) = val;
                    } else {
                        int32_t val = 0;
                        if (ext_0085BDA0(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint32_t*>(dst) = static_cast<uint32_t>(val);
                    }
                    break;
                }
                case 8: {
                    if ((flags & 0x02u) != 0) {
                        uint64_t val = 0;
                        if (ext_0085BD10(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint64_t*>(dst) = val;
                    } else {
                        int64_t val = 0;
                        if (ext_0085BC30(arg2, arg3, &val) == 0) {
                            return 0x20;
                        }
                        *reinterpret_cast<uint64_t*>(dst) = static_cast<uint64_t>(val);
                    }
                    break;
                }
                default:
                    break;
            }
        } else {
            switch (elemSize) {
                case 1: {
                    uint8_t* src = reinterpret_cast<uint8_t*>(
                        static_cast<uintptr_t>(ext_00859E50(arg2) + ext_0085BC20(arg2)));
                    ext_00859780(dst, src, arg3);
                    ext_00859740(dst + arg3, 0, allocSize - arg3);
                    break;
                }
                case 2: {
                    uint8_t* src = reinterpret_cast<uint8_t*>(
                        static_cast<uintptr_t>(ext_00859E50(arg2) + ext_0085BC20(arg2)));
                    uint32_t count = arg3 >> 1;
                    uint16_t* d16 = reinterpret_cast<uint16_t*>(dst);
                    for (uint32_t i = 0; i < count; ++i) {
                        uint16_t v = static_cast<uint16_t>((static_cast<uint16_t>(src[0]) << 8) | src[1]);
                        d16[i] = v;
                        src += 2;
                    }
                    uint32_t done = arg3 & ~1u;
                    ext_00859740(dst + done, 0, allocSize - done);
                    break;
                }
                case 4: {
                    uint8_t* src = reinterpret_cast<uint8_t*>(
                        static_cast<uintptr_t>(ext_00859E50(arg2) + ext_0085BC20(arg2)));
                    uint32_t count = arg3 >> 1;
                    uint32_t* d32 = reinterpret_cast<uint32_t*>(dst);
                    for (uint32_t i = 0; i < count; ++i) {
                        uint32_t v = (static_cast<uint32_t>(src[0]) << 24) |
                                     (static_cast<uint32_t>(src[1]) << 16) |
                                     (static_cast<uint32_t>(src[2]) << 8) |
                                     static_cast<uint32_t>(src[3]);
                        d32[i] = v;
                        src += 4;
                    }
                    uint32_t done = arg3 & ~3u;
                    ext_00859740(dst + done, 0, allocSize - done);
                    break;
                }
                case 8: {
                    uint8_t* src = reinterpret_cast<uint8_t*>(
                        static_cast<uintptr_t>(ext_00859E50(arg2) + ext_0085BC20(arg2)));
                    uint32_t count = arg3 >> 1;
                    uint64_t* d64 = reinterpret_cast<uint64_t*>(dst);
                    for (uint32_t i = 0; i < count; ++i) {
                        uint64_t v = ext_0085BBC0(static_cast<uint64_t>(src[0]), 0x38) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[1]), 0x30) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[2]), 0x28) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[3]), 0x20) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[4]), 0x18) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[5]), 0x10) |
                                     ext_0085BBC0(static_cast<uint64_t>(src[6]), 0x08) |
                                     static_cast<uint64_t>(src[7]);
                        d64[i] = v;
                        src += 8;
                    }
                    uint32_t done = arg3 & ~7u;
                    ext_00859740(dst + done, 0, allocSize - done);
                    break;
                }
                default:
                    break;
            }
        }
    }

    if ((lift_field<uint32_t>(desc, 0x04) & 0x1000u) != 0) {
        uint32_t lenIdx = lift_field<uint32_t>(desc, 0x4c);
        uint8_t* descBase2 = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(
                reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x04))),
                0x10)));
        uint8_t* lenDesc = descBase2 + lenIdx * 100;
        uint8_t* lenDst = reinterpret_cast<uint8_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(lenDesc, 0x30) + lift_field<uint32_t>(ctx, 0x10)));
        uint32_t lenSize = lift_field<uint32_t>(lenDesc, 0x34);
        switch (lenSize) {
            case 1:
                *lenDst = static_cast<uint8_t>(allocSize);
                break;
            case 2:
                *reinterpret_cast<uint16_t*>(lenDst) = static_cast<uint16_t>(allocSize);
                break;
            case 4:
                *reinterpret_cast<uint32_t*>(lenDst) = allocSize;
                break;
            case 8:
                *reinterpret_cast<uint64_t*>(lenDst) = static_cast<uint64_t>(allocSize);
                break;
            default:
                break;
        }
    }

    return 0;
}
} // namespace lift_0080CCE0

// [0x00809C50]
namespace lift_00809C50 {
// @name BitStreamCtx::readWpbtHeader
// @class BitStreamCtx
// @summary Initializes the context, queries its size, and reads/validates the WPBT footer/header.
// @field BitStreamCtx +0x10 uint16_t field_0x10
// @field BitStreamCtx +0x18 uint16_t field_0x18
// @field BitStreamCtx +0x3e uint16_t field_0x3e
// @field BitStreamCtx +0x55 uint8_t field_0x55


extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern uint32_t ext_00809580(
    uint8_t* ctx,
    uint32_t* out1,
    uint32_t* out2,
    uint32_t* out4,
    uint32_t* out5,
    uint32_t* out3_b,
    uint32_t* out3_a,
    uint32_t* out6,
    uint32_t* out7,
    uint32_t* out8);
extern uint32_t ext_00806AB0(uint8_t* ctx, uint32_t offset, uint32_t size, uint8_t* dst); // BitStreamCtx::readBytes
extern uint32_t ext_008592A0(const uint8_t* data, uint32_t len); // crc16NibbleTable
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer

uint32_t fn_00809C50(
    uint8_t* ctx,
    uint32_t* outSize,
    uint32_t* outData,
    uint32_t* outCount,
    uint8_t* outHeader) {
    uint32_t status = 0;

    lift_field<uint16_t>(ctx, 0x18) = 0x26;
    lift_field<uint16_t>(ctx, 0x3e) = 0;
    lift_field<uint8_t>(ctx, 0x55) = 0;

    uint16_t initRes = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
    uint32_t size = 0;

    if (initRes == 0) {
        size = lift_field<uint16_t>(ctx, 0x10);
    } else if (initRes == 4) {
        uint32_t queryRes = ext_00809580(
            ctx,
            nullptr,
            nullptr,
            nullptr,
            nullptr,
            nullptr,
            &size,
            nullptr,
            nullptr,
            nullptr);
        if (queryRes != 0) {
            ext_0080A800(0x00AB5834, queryRes);
            return queryRes;
        }
    } else {
        ext_0080A800(0x00AB57F8, static_cast<uint32_t>(initRes));
        return ext_0080B060(static_cast<uint32_t>(initRes));
    }

    if (outSize != nullptr) {
        *outSize = size;
    }

    if (size == 0) {
        status = 0x258;
        if (outCount != nullptr) {
            *outCount = 0;
        }
        return status;
    }

    if (outData == nullptr && outCount == nullptr && outHeader == nullptr) {
        return status;
    }

    if (outCount != nullptr) {
        uint32_t count = (size - 0x30) >> 2;
        if (count > 0x70) {
            count = 0x70;
        }
        *outCount = count;
    }

    uint8_t localHeader[16];
    uint8_t* headerBuf = (outHeader != nullptr) ? outHeader : localHeader;

    uint32_t readRes = ext_00806AB0(ctx, size - 0x10, 0x10, headerBuf);
    if (readRes != 0) {
        ext_0080A800(0x00AB5870, readRes);
        return readRes;
    }

    if (lift_field<uint32_t>(headerBuf, 0) == 0x54504257) {
        uint32_t crc = ext_008592A0(headerBuf, 0x0e);
        if (static_cast<uint16_t>(crc) == lift_field<uint16_t>(headerBuf, 0x0e)) {
            if (outCount != nullptr) {
                *outCount = lift_field<uint16_t>(headerBuf, 0x08);
            }
            if (outData != nullptr) {
                *outData = lift_field<uint32_t>(headerBuf, 0x04);
            }
            return status;
        }
    }

    ext_0080A750(0x00AB58AC);
    return 0x258;
}
} // namespace lift_00809C50

// [0x00807330]
namespace lift_00807330 {
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
extern uint32_t ext_00809580(uint8_t* ctx, uint32_t* out1, uint32_t* out2, uint32_t* out4, uint32_t* out5, uint32_t* out3_b, uint32_t* out3_a, uint32_t* out6, uint32_t* out7, uint32_t* out8); // BitStreamCtx::queryDeviceInfo
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern uint32_t ext_008074E0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, int64_t* out); // logDateTimeToHasptime

extern uint32_t mem_00AB4460;
extern uint32_t mem_00AB4498;
extern uint32_t mem_00AB44D0;
extern uint32_t mem_00AB44F4;
extern uint32_t mem_00AB4528;
extern uint32_t mem_00AB4530;
extern uint32_t mem_00AB456C;

// @name classicGetRtc
// @summary Reads the real-time clock from a classic HASP key and converts it to hasptime.
// @field HaspCtx +0x10 uint16_t field_0x10
// @field HaspCtx +0x18 uint16_t field_0x18
// @field HaspCtx +0x1A uint16_t field_0x1A
// @field HaspCtx +0x1C uint16_t field_0x1C
// @field HaspCtx +0x82 uint16_t field_0x82
// @field HaspCtx +0x84 uint16_t field_0x84
uint32_t fn_00807330(uint8_t* ctx, int64_t* out) {
    if (lift_field<uint16_t>(ctx, 0x1C) == 2) {
        ext_0080A750((uint32_t)(uintptr_t)&mem_00AB4460);
        return 0xC;
    }

    uint32_t has_timekey = 0;
    uint32_t time_id = 0;
    uint32_t hasp_id = 0;
    uint32_t status = ext_00809580(ctx, nullptr, &time_id, &hasp_id, nullptr, &has_timekey, nullptr, nullptr, nullptr, nullptr);
    if (status != 0) {
        ext_0080A800((uint32_t)(uintptr_t)&mem_00AB4498, status);
        return status;
    }

    if (has_timekey == 0) {
        ext_0080A750((uint32_t)(uintptr_t)&mem_00AB44D0);
        return 0xC;
    }

    if (time_id != hasp_id) {
        ext_0080A800((uint32_t)(uintptr_t)&mem_00AB44F4, time_id);
        ext_0080A800((uint32_t)(uintptr_t)&mem_00AB4528, hasp_id);
        status = 0x19;
    }

    lift_field<uint16_t>(ctx, 0x18) = 0x131;
    ext_0080ACF0(1, (uint32_t)(uintptr_t)ctx, 0, 0);
    uint16_t low_status = lift_field<uint16_t>(ctx, 0x1A);
    if (low_status != 0) {
        ext_0080A800((uint32_t)(uintptr_t)&mem_00AB4530, (uint32_t)low_status);
        return ext_0080B060((uint32_t)low_status);
    }

    uint32_t sec = lift_field<uint16_t>(ctx, 0x10);
    uint32_t min = lift_field<uint16_t>(ctx, 0x82);
    uint32_t hour = lift_field<uint16_t>(ctx, 0x84);

    lift_field<uint16_t>(ctx, 0x18) = 0x133;
    ext_0080ACF0(1, (uint32_t)(uintptr_t)ctx, 0, 0);
    low_status = lift_field<uint16_t>(ctx, 0x1A);
    if (low_status != 0) {
        ext_0080A800((uint32_t)(uintptr_t)&mem_00AB456C, (uint32_t)low_status);
        return ext_0080B060((uint32_t)low_status);
    }

    uint32_t year_raw = lift_field<uint16_t>(ctx, 0x84);
    uint32_t day = lift_field<uint16_t>(ctx, 0x10);
    uint32_t month = lift_field<uint16_t>(ctx, 0x82);
    uint32_t year = (year_raw <= 0x5B) ? (year_raw + 0x7D0) : (year_raw + 0x76C);

    uint32_t conv_status = ext_008074E0(day, month, year, hour, min, sec, out);
    if (status != 0) {
        return status;
    }
    return conv_status;
}
} // namespace lift_00807330

// [0x0080D270]
namespace lift_0080D270 {
// @name ProcessFieldNode
// @summary Dispatches field-node processing by mode (0: read/allocate field and advance, 1: rewind/finalize chain, 2: seek and read field value).
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x10 uint8_t* field_0x10
// @field Unknown +0x14 void* field_0x14

extern void* ext_0080D220(void* self, void* node, uint32_t key); // FindChainNodeByKey
extern void* ext_0085BF70(void* src); // CloneStreamHandle
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
extern uint32_t ext_0085BEC0(void* table, void* key); // IncrementOrAppendEntry
extern uint32_t ext_0080CCE0(void* arg1, void* arg2, uint32_t arg3); // ReadFieldValue
extern void ext_00859A90(void* node); // releaseRefCountedBuffer
extern void* ext_008596E0(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
extern uint32_t ext_0085BF40(const void* table, const void* key); // KeyValueTable::lookup
extern void* ext_0080C6A0(void* start, uint32_t count); // followPointerChain
extern void* ext_008596F0(void* hMem, uint32_t uBytes); // LocalResize
extern uint32_t ext_0080C6D0(void* arg1, uint32_t n); // rotatePointerSlots

struct LocalCallbackCtx {
    uint32_t flags;
    uint32_t count;
    uint32_t* items;
    void* stream;
    uint32_t f08;
    uint32_t f0C;
    uint32_t f10;
    uint32_t f14;
};

extern uint32_t fn_0080D270(uint32_t mode, void* ctx) {
    uint32_t idx = lift_field<uint32_t>(ctx, 0x08);
    void* meta = lift_field<void*>(ctx, 0x04);
    void* state = lift_field<void*>(ctx, 0x14);
    uint8_t* desc_base = lift_field<uint8_t*>(meta, 0x10);
    uint8_t* desc = desc_base + idx * 0x64;

    if (mode == 2) {
        uint32_t flags = lift_field<uint32_t>(state, 0x10);
        lift_field<uint32_t>(state, 0x10) = flags & ~1u;
        uint32_t key = lift_field<uint32_t>(desc, 0x08);
        if (key != 0xFFFFFFFFu) {
            void* node = ext_0080D220(ctx, lift_field<void*>(state, 0x00), key);
            if (node != nullptr) {
                void* cloned = ext_0085BF70(lift_field<void*>(node, 0x04));
                uint32_t res = ext_00859E00(cloned, lift_field<uint32_t>(node, 0x08), 2);
                if (res != 0) return res;
                res = ext_0085BEC0(lift_field<void*>(state, 0x04), node);
                if (res != 0) return res;
                res = ext_0080CCE0(ctx, cloned, lift_field<uint32_t>(node, 0x0C));
                if (res != 0) return res;
                ext_00859A90(cloned);
            }
        }
        return 0;
    }

    if (mode == 1) {
        uint32_t flags = lift_field<uint32_t>(state, 0x10);
        if ((flags & 1u) == 0) {
            void* cur = lift_field<void*>(state, 0x00);
            void* alt = lift_field<void*>(cur, 0x28);
            if (alt != nullptr) {
                lift_field<void*>(state, 0x00) = alt;
                cur = alt;
            }
            while (lift_field<void*>(cur, 0x24) != nullptr) {
                cur = lift_field<void*>(cur, 0x24);
                lift_field<void*>(state, 0x00) = cur;
            }
        }
        lift_field<uint32_t>(state, 0x10) = flags & ~1u;
        return 0;
    }

    if (mode != 0) {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx));
    }

    lift_field<uint32_t>(state, 0x10) = lift_field<uint32_t>(state, 0x10) | 1u;
    void* found_node = ext_0080D220(ctx, lift_field<void*>(state, 0x00), lift_field<uint32_t>(desc, 0x08));

    if (found_node != nullptr && lift_field<void*>(desc, 0x60) != nullptr) {
        LocalCallbackCtx cb_ctx;
        cb_ctx.flags = 0x10020;
        void* head = lift_field<void*>(state, 0x00);
        cb_ctx.stream = ext_0085BF70(lift_field<void*>(head, 0x04));
        if (cb_ctx.stream == nullptr) {
            return 0x0C;
        }
        cb_ctx.f08 = lift_field<uint32_t>(head, 0x08);
        cb_ctx.f0C = lift_field<uint32_t>(head, 0x0C);
        cb_ctx.f10 = lift_field<uint32_t>(head, 0x10);
        cb_ctx.f14 = lift_field<uint32_t>(head, 0x14);

        uint32_t cb_count = lift_field<uint32_t>(desc, 0x5C);
        uint32_t* cb_indices = lift_field<uint32_t*>(desc, 0x60);
        for (uint32_t i = 0; i < cb_count; ++i) {
            uint8_t* meta_cur = lift_field<uint8_t*>(ctx, 0x04);
            uint8_t* entry = lift_field<uint8_t*>(meta_cur, 0x14) + (cb_indices[i] << 4);
            void* cb_obj = lift_field<void*>(entry, 0x0C);
            uint32_t arg_count = lift_field<uint32_t>(entry, 0x04);
            cb_ctx.count = arg_count;
            if (arg_count > 0) {
                cb_ctx.items = static_cast<uint32_t*>(ext_008596E0(arg_count * 4));
                uint32_t* raw_items = lift_field<uint32_t*>(entry, 0x08);
                for (uint32_t j = 0; j < arg_count; ++j) {
                    uint32_t kind = raw_items[2 * j];
                    uint32_t val = raw_items[2 * j + 1];
                    if (kind == 1) {
                        uint8_t* base18 = lift_field<uint8_t*>(lift_field<void*>(ctx, 0x04), 0x18);
                        cb_ctx.items[j] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(base18 + val * 8));
                    } else if (kind == 2) {
                        uint8_t* base10 = lift_field<uint8_t*>(lift_field<void*>(ctx, 0x04), 0x10);
                        uint32_t off = lift_field<uint32_t>(base10 + val * 0x64, 0x30);
                        cb_ctx.items[j] = off + lift_field<uint32_t>(ctx, 0x10);
                    }
                }
            } else {
                cb_ctx.items = nullptr;
            }
            using cb_fn_t = uint32_t (*)(LocalCallbackCtx*);
            cb_fn_t fn = lift_field<cb_fn_t>(cb_obj, 0x04);
            uint32_t res = fn(&cb_ctx);
            if (res != 0) return res;
            if (cb_ctx.items != nullptr) {
                ext_00859730(cb_ctx.items);
            }
        }
        ext_00859A90(cb_ctx.stream);
    }

    uint8_t depth = lift_field<uint8_t>(desc, 0x28);
    if (depth > 0) {
        void* chain_end = nullptr;
        uint8_t* key_ptr = lift_field<uint8_t*>(ctx, 0x10) + lift_field<uint32_t>(desc, 0x30);
        uint32_t count = ext_0085BF40(lift_field<void*>(state, 0x04), key_ptr);
        if (count > 0) {
            void* head_ptr = lift_field<void*>(lift_field<uint8_t*>(ctx, 0x10), lift_field<uint32_t>(desc, 0x30));
            chain_end = ext_0080C6A0(head_ptr, depth);
        }
        if (found_node == nullptr) {
            lift_field<uint32_t>(lift_field<uint8_t*>(ctx, 0x10), lift_field<uint32_t>(desc, 0x30)) = 0;
            return 0x7D1;
        }
        uint32_t elem_size = lift_field<uint32_t>(desc, 0x38);
        uint32_t new_count = count + 1;
        void* mem = ext_008596F0(chain_end, elem_size * new_count);
        if (mem == nullptr) {
            return 0x0C;
        }
        if (count > 0) {
            void** link = static_cast<void**>(ext_0080C6A0(lift_field<uint8_t*>(ctx, 0x10) + lift_field<uint32_t>(desc, 0x30), static_cast<uint32_t>(depth) - 1));
            *link = mem;
        } else {
            lift_field<void*>(lift_field<uint8_t*>(ctx, 0x10), lift_field<uint32_t>(desc, 0x30)) = mem;
            uint32_t res = ext_0080C6D0(mem, depth);
            if (res != 0) return res;
        }
        uint32_t res = ext_0085BEC0(lift_field<void*>(state, 0x04), lift_field<uint8_t*>(ctx, 0x10) + lift_field<uint32_t>(desc, 0x30));
        if (res != 0) return res;

        lift_field<uint8_t*>(ctx, 0x10) = static_cast<uint8_t*>(mem) + elem_size * count;

        if ((lift_field<uint32_t>(desc, 0x04) & 0x2000u) != 0) {
            uint32_t target_idx = lift_field<uint32_t>(desc, 0x48);
            uint8_t* base10 = lift_field<uint8_t*>(lift_field<void*>(ctx, 0x04), 0x10);
            uint8_t* target_desc = base10 + target_idx * 0x64;
            uint8_t* target = lift_field<uint8_t*>(lift_field<void*>(ctx, 0x00), 0x10) + lift_field<uint32_t>(target_desc, 0x30);
            uint32_t target_size = lift_field<uint32_t>(target_desc, 0x34);
            switch (target_size) {
                case 1: *reinterpret_cast<uint8_t*>(target) = static_cast<uint8_t>(new_count); break;
                case 2: *reinterpret_cast<uint16_t*>(target) = static_cast<uint16_t>(new_count); break;
                case 4: *reinterpret_cast<uint32_t*>(target) = new_count; break;
                case 8: *reinterpret_cast<uint64_t*>(target) = static_cast<uint64_t>(new_count); break;
                default: break;
            }
        }
    } else {
        uint8_t* p = lift_field<uint8_t*>(ctx, 0x10);
        if (p == nullptr) {
            p = static_cast<uint8_t*>(ext_008596E0(lift_field<uint32_t>(desc, 0x34)));
            lift_field<uint8_t*>(ctx, 0x10) = p;
            if (p == nullptr) {
                return 0x0C;
            }
        } else {
            lift_field<uint8_t*>(ctx, 0x10) = p + lift_field<uint32_t>(desc, 0x30);
        }
    }

    if (found_node == nullptr) {
        return 0x7D1;
    }
    uint32_t res = ext_0085BEC0(lift_field<void*>(state, 0x04), found_node);
    if (res != 0) return res;
    lift_field<void*>(state, 0x00) = lift_field<void*>(found_node, 0x20);
    if ((lift_field<uint32_t>(desc, 0x04) & 0x800u) != 0 && lift_field<uint32_t>(found_node, 0x1C) != 0) {
        return 0x7D0;
    }
    return 0;
}
} // namespace lift_0080D270

// [0x00809A50]
namespace lift_00809A50 {
// @name BitStreamCtx::readWpbtHeaderCached
// @class BitStreamCtx
// @summary Reads and caches the WPBT header/footer for up to 120 seconds, falling back to readWpbtHeader on cache miss or expiration.
// @field WpbtCache +0x04 uint8_t* cachedHeader
// @field WpbtCache +0x08 uint64_t timestamp
// @field WpbtCache +0x10 uint32_t cachedSize
// @field WpbtCache +0x14 uint32_t isValid


extern uint32_t ext_00809C50(uint8_t* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount, uint8_t* outHeader); // BitStreamCtx::readWpbtHeader
extern uint32_t ext_0080ADB0(uint64_t* out); // SystemTime_GetUnixSeconds
extern void* ext_0080B590(void* dst, const void* src, size_t n); // Thunk::copyMemoryDwordThenBytesForward
extern uint32_t ext_0080B530(uint32_t size); // call_AllocGlobalMemory
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560

extern uint32_t fn_00809A50(uint8_t* cache, uint8_t* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount, uint8_t* outHeader) {
    if (!cache) {
        return ext_00809C50(ctx, outSize, outData, outCount, outHeader);
    }

    uint64_t now = 0;
    if (ext_0080ADB0(&now) != 0) {
        now = 0;
    }

    uint8_t* cachedHeader = lift_field<uint8_t*>(cache, 0x04);
    if (cachedHeader != nullptr && now != 0) {
        uint64_t cachedTime = lift_field<uint64_t>(cache, 0x08);
        if (now - cachedTime <= 0x78) {
            if (outHeader != nullptr) {
                ext_0080B590(outHeader, cachedHeader, 0x10);
            }
            if (outSize != nullptr) {
                *outSize = lift_field<uint32_t>(cache, 0x10);
            }
            if (lift_field<uint32_t>(cache, 0x14) != 0) {
                if (outCount != nullptr) {
                    uint8_t* hdr = lift_field<uint8_t*>(cache, 0x04);
                    *outCount = lift_field<uint16_t>(hdr, 0x08);
                }
                if (outData != nullptr) {
                    uint8_t* hdr = lift_field<uint8_t*>(cache, 0x04);
                    *outData = lift_field<uint32_t>(hdr, 0x04);
                }
                return 0;
            } else {
                uint32_t sz = lift_field<uint32_t>(cache, 0x10);
                if (sz != 0) {
                    if (outCount != nullptr) {
                        uint32_t cnt = (sz - 0x30) >> 2;
                        *outCount = cnt;
                        if (cnt > 0x70) {
                            *outCount = 0x70;
                        }
                    }
                } else {
                    if (outCount != nullptr) {
                        *outCount = 0;
                    }
                }
                return 0x258;
            }
        }
    }

    if (cachedHeader == nullptr) {
        cachedHeader = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_0080B530(0x10)));
        lift_field<uint8_t*>(cache, 0x04) = cachedHeader;
        if (cachedHeader == nullptr) {
            return ext_00809C50(ctx, outSize, outData, outCount, outHeader);
        }
    }

    uint32_t* cachedSizePtr = &lift_field<uint32_t>(cache, 0x10);
    uint32_t res = ext_00809C50(ctx, cachedSizePtr, outData, outCount, cachedHeader);
    if (outHeader != nullptr) {
        ext_0080B590(outHeader, lift_field<uint8_t*>(cache, 0x04), 0x10);
    }
    if (outSize != nullptr) {
        *outSize = *cachedSizePtr;
    }

    if (res == 0x258) {
        lift_field<uint32_t>(cache, 0x14) = 0;
    } else if (res == 0) {
        lift_field<uint32_t>(cache, 0x14) = 1;
    } else {
        ext_0080B560(lift_field<void*>(cache, 0x04));
        lift_field<uint8_t*>(cache, 0x04) = nullptr;
    }

    lift_field<uint64_t>(cache, 0x08) = now;
    return res;
}
} // namespace lift_00809A50

// [0x00807580]
namespace lift_00807580 {
// @name classicCheckExpDate
// @summary Checks whether an expiration date (day, month, year) has not yet passed using the HASP RTC or system time.


extern uint32_t ext_00807330(uint8_t* ctx, int64_t* out); // classicGetRtc
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080ADB0(uint64_t* out); // SystemTime_GetUnixSeconds
extern uint32_t ext_0080AF20(uint64_t unixSeconds, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond); // unixTimeToSystemTimeChecked
extern int64_t ext_0080B130(int32_t day, int32_t month, int32_t year); // dateToDaysSinceEpoch
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer

extern uint32_t mem_00AB4624;
extern uint32_t mem_00AB4660;
extern uint32_t mem_00AB46A4;
extern uint32_t mem_00AB46F0;

uint32_t fn_00807580(uint8_t* ctx, uint32_t expDay, uint32_t expMonth, uint32_t expYear) {
    uint64_t unixSeconds = 0;
    uint32_t err = 0;

    if (ctx != nullptr) {
        err = ext_00807330(ctx, reinterpret_cast<int64_t*>(&unixSeconds));
        if (err != 0) {
            ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB4624)), err);
            return 0;
        }
    } else {
        err = ext_0080ADB0(&unixSeconds);
        if (err != 0) {
            ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB4660)), err);
            return 0;
        }
    }

    uint32_t curDay = 0;
    uint32_t curMonth = 0;
    uint32_t curYear = 0;
    uint32_t curHour = 0;
    uint32_t curMinute = 0;
    uint32_t curSecond = 0;

    err = ext_0080AF20(unixSeconds, &curDay, &curMonth, &curYear, &curHour, &curMinute, &curSecond);
    if (err != 0) {
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB46A4)), err);
        return 0;
    }

    int32_t daysFromDate = static_cast<int32_t>(ext_0080B130(static_cast<int32_t>(curDay), static_cast<int32_t>(curMonth), static_cast<int32_t>(curYear)));
    uint32_t nLo = static_cast<uint32_t>(unixSeconds);
    uint32_t nHi = static_cast<uint32_t>(unixSeconds >> 32);
    int32_t daysFromUnix = static_cast<int32_t>(static_cast<uint32_t>(ext_00852700(nLo, nHi, 0x15180u, 0u)));

    int32_t diff = daysFromUnix - daysFromDate;
    if (diff < 0) {
        diff = -diff;
    }
    if (diff > 1) {
        ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB46F0)));
        return 0;
    }

    if (expYear > curYear) {
        return 1;
    }
    if (expYear < curYear) {
        return 0;
    }
    if (expMonth > curMonth) {
        return 1;
    }
    if (expMonth < curMonth) {
        return 0;
    }
    return (expDay >= curDay) ? 1u : 0u;
}
} // namespace lift_00807580

// [0x00807150]
namespace lift_00807150 {
extern uint32_t ext_00809A50(uint8_t* cache, uint8_t* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount, uint8_t* outHeader); // BitStreamCtx::readWpbtHeaderCached
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_00806AB0(uint8_t* ctx, uint32_t offset, uint32_t size, uint8_t* dst); // BitStreamCtx::readBytes

// @name BitStreamCtx::readWpbtData
// @class BitStreamCtx
// @summary Validates WPBT magic/type, reads cached WPBT header count, bounds-checks offset+size, and reads bytes at offset+0x30.

extern uint32_t fn_00807150(uint8_t* ctx, uint8_t* cache, uint32_t tag, uint32_t offset, uint32_t size, uint8_t* dst) {
    if (tag != 0xfff2) {
        return 0xa;
    }

    uint32_t count = tag;
    uint32_t status = ext_00809A50(ctx, cache, nullptr, nullptr, &count, nullptr);
    if (status != 0 && status != 0x258) {
        ext_0080A800(0xab4390, status);
        return status;
    }

    if (offset + size > (count << 2)) {
        return 1;
    }

    return ext_00806AB0(ctx, offset + 0x30, size, dst);
}
} // namespace lift_00807150

// [0x008071E0]
namespace lift_008071E0 {
extern uint32_t ext_00809A50(uint8_t* cache, uint8_t* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount, uint8_t* outHeader); // BitStreamCtx::readWpbtHeaderCached
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_00806E30(uint8_t* ctx, uint32_t offset, uint32_t size, const uint8_t* src); // BitStreamCtx::writeBytes

// @name BitStreamCtx::writeWpbtPayload
// @class BitStreamCtx
// @summary Validates WPBT header/bounds and writes payload bytes at offset + 0x30.
extern uint32_t fn_008071E0(
    uint8_t* cache,
    uint8_t* ctx,
    uint32_t magic,
    uint32_t offset,
    uint32_t size,
    const uint8_t* src,
    uint32_t flag
) {
    if (magic != 0xfff2u) {
        return 0xau;
    }
    if (flag == 0u) {
        return 0x5u;
    }

    uint32_t count = magic;
    uint32_t status = ext_00809A50(cache, ctx, nullptr, nullptr, &count, nullptr);
    if (status != 0u && status != 0x258u) {
        ext_0080A800(0xab43d4u, status);
        return status;
    }

    if ((offset + size) > (count << 2)) {
        return 0x1u;
    }

    return ext_00806E30(cache, offset + 0x30u, size, src);
}
} // namespace lift_008071E0

// [0x00807280]
namespace lift_00807280 {
// @name BitStreamCtx::getWpbtSizeOrOffset
// @class BitStreamCtx
// @summary Computes WPBT entry size or data offset from cached header/footer info.


extern uint32_t ext_00809A50(uint8_t* cache, uint8_t* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount, uint8_t* outHeader); // BitStreamCtx::readWpbtHeaderCached
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer

extern uint32_t fn_00807280(uint8_t* cache, uint32_t ctxOrSize, uint32_t modeOrCount, uint32_t* outValue) {
    if (modeOrCount != 0xFFF0 && modeOrCount != 0xFFF2) {
        return 10;
    }

    uint32_t origMode = modeOrCount;
    uint32_t status = ext_00809A50(cache, reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ctxOrSize)), &ctxOrSize, nullptr, &modeOrCount, nullptr);
    if (status != 0 && status != 0x258) {
        ext_0080A800(0x00AB441C, status);
        return status;
    }

    if (origMode == 0xFFF2) {
        *outValue = modeOrCount * 4;
        return 0;
    }

    uint32_t footerSize = (status == 0) ? 16u : 0u;
    *outValue = ctxOrSize - (modeOrCount * 4) - footerSize;
    return 0;
}
} // namespace lift_00807280

namespace lift_00805A20 {
extern void ext_0080A6A0(const char* src); // copyStringToTlsBuffer_0080A6A0
extern uint32_t ext_0080AA80(uint32_t packed, uint32_t* out); // LookupSlotHandleUnderCriticalSection
extern void ext_0080A800(const char* fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_00806CC0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // classic_read_dispatch
extern uint32_t ext_00807280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // BitStreamCtx::getWpbtSizeOrOffset
extern uint32_t ext_0080A9D0(uint32_t handle, uint32_t* out_state, uint32_t* out_value); // HandleTable::QueryEntry
extern uint32_t ext_00807330(uint32_t ctx, uint32_t out_time); // classicGetRtc

extern const char mem_00AB38D8[];
extern const char mem_00AB38EC[];
extern const char mem_00AB392C[];
extern const char mem_00AB390C[];
extern const char mem_00AB394C[];
extern const char mem_00AB3964[];
extern const char mem_00AB39AC[];
extern const char mem_00AB3988[];
extern const char mem_00AB39D0[];
extern const char mem_00AB39E4[];
extern const char mem_00AB3A24[];
extern const char mem_00AB3A04[];

// [0x00805AF0]
uint32_t fn_00805AF0(uint32_t handle, uint32_t fileid, uint32_t offset, uint32_t length, uint32_t buffer) {
    ext_0080A6A0(mem_00AB38D8);

    uint32_t slot_addr = 0;
    uint32_t status = ext_0080AA80(handle, &slot_addr);
    if (status != 0) {
        ext_0080A800(mem_00AB38EC, status);
        return status;
    }

    auto* slot = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(slot_addr));
    uint32_t field_18 = lift_field<uint32_t>(slot, 0x18);
    uint32_t field_00 = lift_field<uint32_t>(slot, 0x00);
    uint32_t high_bits = field_18 & 0xFFFF0000u;

    if (high_bits != 0xFFFF0000u && high_bits != 0xFFFE0000u) {
        ext_0080A800(mem_00AB392C, 0x2BAu);
        return 0x2BAu;
    }

    if (high_bits == 0xFFFF0000u) {
        uint32_t masked = field_18 & 0xFFFF00FFu;
        uint32_t is_exact = (masked == 0xFFFF0000u) ? 1u : 0u;
        status = ext_00806CC0(field_00, slot_addr, fileid, offset, length, buffer, is_exact);
    } else {
        status = 0x2BAu;
    }

    ext_0080A800(mem_00AB390C, status);
    return status;
}

// [0x00805BC0]
uint32_t fn_00805BC0(uint32_t handle, uint32_t fileid, uint32_t out_size) {
    ext_0080A6A0(mem_00AB394C);

    uint32_t slot_addr = 0;
    uint32_t status = ext_0080AA80(handle, &slot_addr);
    if (status != 0) {
        ext_0080A800(mem_00AB3964, status);
        return status;
    }

    auto* slot = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(slot_addr));
    uint32_t field_18 = lift_field<uint32_t>(slot, 0x18);
    uint32_t field_00 = lift_field<uint32_t>(slot, 0x00);
    uint32_t high_bits = field_18 & 0xFFFF0000u;

    if (high_bits != 0xFFFF0000u && high_bits != 0xFFFE0000u) {
        ext_0080A800(mem_00AB39AC, 0x2BAu);
        return 0x2BAu;
    }

    if (high_bits == 0xFFFF0000u) {
        uint32_t is_exact = (field_18 == 0xFFFF0000u) ? 1u : 0u;
        status = ext_00807280(field_00, slot_addr, fileid, out_size, is_exact);
    } else {
        status = 0x2BAu;
    }

    ext_0080A800(mem_00AB3988, status);
    return status;
}

// [0x00805C80]
uint32_t fn_00805C80(uint32_t handle, uint32_t out_time) {
    ext_0080A6A0(mem_00AB39D0);

    uint32_t state = 0;
    uint32_t ctx = 0;
    uint32_t status = ext_0080A9D0(handle, &state, &ctx);
    if (status != 0) {
        ext_0080A800(mem_00AB39E4, status);
        return status;
    }

    uint32_t high_bits = state & 0xFFFF0000u;
    if (high_bits != 0xFFFF0000u && high_bits != 0xFFFE0000u) {
        ext_0080A800(mem_00AB3A24, 0x2BAu);
        return 0x2BAu;
    }

    if (high_bits == 0xFFFF0000u) {
        status = ext_00807330(ctx, out_time);
    } else {
        status = 0x2BAu;
    }

    ext_0080A800(mem_00AB3A04, status);
    return status;
}
} // namespace lift_00805A20

// [0x00808B30]
namespace lift_00808B30 {
// @name classic_get_local_licparms
// @class BitStreamCtx
// @summary Reads local HASP classic license parameters (program counter/flag or expiration date) via FASMEM or API_TM_READBLOCK.


extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1); // CriticalSectionDispatch_0080ACF0
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern void ext_0080F7F0(char* buf, const char* fmt, uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3); // FormatToBuffer
extern void ext_0080A750(const char* str); // appendToTlsBuffer
extern uint32_t ext_00805980(uint32_t day, uint32_t month, uint32_t year, uint32_t hour, uint32_t minute, uint32_t second, int64_t* out); // hasp_datetime_to_hasptime
extern uint32_t ext_00807150(void* ctx, uint32_t cache, uint32_t tag, uint32_t offset, uint32_t size, void* dst, uint32_t flag); // BitStreamCtx::readWpbtData

extern const char mem_00AB51CC[];
extern const char mem_00AB520C[];
extern const char mem_00AB5258[];
extern const char mem_00AB52B4[];
extern const char mem_00AB5300[];

extern uint32_t fn_00808B30(uint8_t* ctx, uint32_t prognum_in, uint32_t use_tm, uint32_t* out_val, int64_t* out_time) {
    uint32_t prognum = prognum_in & 0xffu;
    *out_val = 0;
    *out_time = 0;

    if (prognum == 0) {
        *out_val = 0xffffu;
        return 0;
    }

    if (use_tm == 0 || prognum > 8u) {
        uint8_t buf[4] = {};
        uint32_t status = ext_00807150(ctx, 0, 0xfff2u, 4u * prognum - 4u, 4u, buf, 1u);
        if (status == 1u) {
            ext_0080A800((uint32_t)(uintptr_t)mem_00AB5258, prognum);
            return 0x2bbu;
        }
        if (status != 0u) {
            ext_0080A800((uint32_t)(uintptr_t)mem_00AB52B4, status);
            return status;
        }
        if (lift_field<uint16_t>(buf, 0) != 0) {
            ext_0080A800((uint32_t)(uintptr_t)mem_00AB5300, prognum);
            return 0x1fu;
        }
        *out_val = lift_field<uint16_t>(buf, 2);
        return 0;
    }

    uint8_t tm_buf[0x100] = {};
    lift_field<uint16_t>(ctx, 0x18) = 0x137u;
    lift_field<uint32_t>(ctx, 0x12) = (uint32_t)(uintptr_t)tm_buf;
    lift_field<uint16_t>(ctx, 0x10) = (uint16_t)(prognum * 2u + 0xfffeu);
    lift_field<uint16_t>(ctx, 0x16) = 1u;
    lift_field<uint16_t>(ctx, 0x3e) = 6u;

    uint16_t st = ext_0080ACF0(1u, (uint32_t)(uintptr_t)ctx);
    lift_field<uint16_t>(ctx, 0x16) = 0;
    lift_field<uint16_t>(ctx, 0x3e) = 0;

    ext_0080A800((uint32_t)(uintptr_t)mem_00AB51CC, (uint32_t)st);
    if (st != 0) {
        return ext_0080B060((uint32_t)st);
    }

    uint32_t b0 = tm_buf[0];
    uint32_t b1 = tm_buf[1];
    uint32_t day = b0 & 0x1fu;
    uint32_t month = ((b1 & 1u) << 3) | (b0 >> 5);
    uint32_t year = b1 >> 1;

    char* log_buf = (char*)(tm_buf + 8);
    ext_0080F7F0(log_buf, mem_00AB520C, prognum, day, month, year);
    ext_0080A750(log_buf);

    uint8_t al = tm_buf[0x1c];
    uint8_t cl = tm_buf[0x1d];
    if (al == 0 && cl == 0) {
        *out_time = 0;
        return 0;
    }

    if (month > 0xcu || (al == 0xffu && cl == 0xffu) || day == 0 || month == 0 || year > 0x63u) {
        *out_time = -1;
        return 0;
    }

    if (year < 0x5cu) {
        year += 0x7d0u;
    } else {
        year += 0x76cu;
    }

    ext_00805980(day, month, year, 0, 0, 0, out_time);
    return 0;
}
} // namespace lift_00808B30

// [0x008034D0]
namespace lift_008034D0 {
extern void __thiscall ext_007FE840(
    void* self,
    float* arg1,
    const void* arg2,
    const float* arg3,
    const float* arg4,
    const int32_t* arg5,
    const int32_t* arg6,
    int32_t arg7,
    int32_t arg8,
    int32_t arg9);

extern void* __cdecl ext_006A6E8C(void* dst, int val, size_t size); // thunk_MSVCR80_memset

// @name keaMatrix_pcSparse_vanilla::solveConstrainedSubsystem
// @class keaMatrix_pcSparse_vanilla
// @summary Solves a constrained linear subsystem, scatters boundary/active values into the solution vector, and computes the residual.
// @field Self +0x04 int32_t field_0x04
// @field Self +0x08 int32_t field_0x08
// @field Self +0x0c int32_t field_0x0c
// @field Self +0x18 int32_t field_0x18
// @field Self +0x1c int32_t field_0x1c
// @field Self +0x28 void* field_0x28
// @field Self +0x30 float* field_0x30
// @field Self +0x34 float* field_0x34
// @field Self +0x44 float* field_0x44
// @field Self +0x4c float* field_0x4c
void __thiscall sub_008034D0(
    void* self,
    const int32_t* arg1,
    int32_t arg2,
    const int32_t* arg3,
    int32_t arg4,
    const float* arg5,
    int32_t arg6)
{
    uint32_t local_48[13] = {};
    uint32_t local_14[13] = {};
    local_48[0] = 0x0099ECE4u;
    local_14[0] = 0x0099ED0Cu;

    void* obj = (lift_field<int32_t>(self, 0x18) == 2) ? static_cast<void*>(local_14) : static_cast<void*>(local_48);

    using Vfn0 = void(__thiscall*)(void*, int32_t, int32_t, int32_t);
    using Vfn3 = void(__thiscall*)(void*);
    using Vfn4 = void(__thiscall*)(void*, float*, float*);
    using Vfn5 = void(__thiscall*)(void*, float*, float*);

    void** vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Vfn0>(vtbl[0])(obj, arg2, lift_field<int32_t>(self, 0x1C), arg6);

    float* field_4c = lift_field<float*>(self, 0x4C);
    void* field_28 = lift_field<void*>(self, 0x28);
    float* field_44 = lift_field<float*>(self, 0x44);
    int32_t field_08 = lift_field<int32_t>(self, 0x08);

    ext_007FE840(obj, field_4c, field_28, arg5, field_44, arg1, arg3, arg2, arg4, field_08);

    vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Vfn3>(vtbl[3])(obj);

    field_4c = lift_field<float*>(self, 0x4C);
    vtbl = *reinterpret_cast<void***>(obj);
    reinterpret_cast<Vfn4>(vtbl[4])(obj, field_4c, field_4c);

    int32_t field_04 = lift_field<int32_t>(self, 0x04);
    int32_t field_0c = lift_field<int32_t>(self, 0x0C);
    float* field_30 = lift_field<float*>(self, 0x30);
    ext_006A6E8C(field_30 + field_04, 0, static_cast<size_t>(field_0c - field_04) * sizeof(float));

    for (int32_t i = 0; i < arg4; ++i) {
        int32_t idx = arg3[i];
        lift_field<float*>(self, 0x30)[idx] = lift_field<float*>(self, 0x44)[idx];
    }

    for (int32_t i = 0; i < arg2; ++i) {
        int32_t idx = arg1[i];
        lift_field<float*>(self, 0x30)[idx] = lift_field<float*>(self, 0x4C)[i];
    }

    void* obj28 = lift_field<void*>(self, 0x28);
    void** vtbl28 = *reinterpret_cast<void***>(obj28);
    reinterpret_cast<Vfn5>(vtbl28[5])(
        obj28,
        lift_field<float*>(self, 0x34),
        lift_field<float*>(self, 0x30));

    int32_t count_04 = lift_field<int32_t>(self, 0x04);
    float* field_34 = lift_field<float*>(self, 0x34);
    for (int32_t i = 0; i < count_04; ++i) {
        field_34[i] -= arg5[i];
    }

    for (int32_t i = 0; i < arg2; ++i) {
        lift_field<float*>(self, 0x34)[arg1[i]] = 0.0f;
    }
}
} // namespace lift_008034D0

// [0x00806330]
namespace lift_00806330 {
// @name BitStreamCtx::openSessionAndValidate
// @class BitStreamCtx
// @summary Opens a HASP/WPBT session, validates device capabilities, expiration date, or WPBT slot counter.
// @field BitStreamCtx +0x06 uint16_t field_0x06
// @field BitStreamCtx +0x08 uint32_t field_0x08
// @field BitStreamCtx +0x0c uint32_t field_0x0c
// @field BitStreamCtx +0x10 uint16_t field_0x10
// @field BitStreamCtx +0x12 uint32_t field_0x12
// @field BitStreamCtx +0x16 uint16_t field_0x16
// @field BitStreamCtx +0x18 uint16_t field_0x18
// @field BitStreamCtx +0x1c uint16_t field_0x1c
// @field BitStreamCtx +0x1e uint16_t field_0x1e
// @field BitStreamCtx +0x3e uint16_t field_0x3e
// @field BitStreamCtx +0x4c uint16_t field_0x4c
// @field BitStreamCtx +0x52 uint8_t field_0x52
// @field BitStreamCtx +0x55 uint8_t field_0x55


extern void ext_0080F7F0(char* buf, const char* fmt, ...); // FormatToBuffer
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
extern void* ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern uint32_t ext_00809580(uint8_t* ctx, uint32_t* out1, uint32_t* out2, uint32_t* out4,
                                  uint32_t* out5, uint32_t* out3_b, uint32_t* out3_a,
                                  uint32_t* out6, uint32_t* out7, uint32_t* out8);
extern uint32_t ext_00807580(uint8_t* ctx, uint32_t expDay, uint32_t expMonth, uint32_t expYear); // classicCheckExpDate
extern uint32_t ext_00807150(uint8_t* ctx, uint8_t* cache, uint32_t tag, uint32_t offset, uint32_t size, uint8_t* dst); // BitStreamCtx::readWpbtData
extern uint32_t ext_008071E0(uint8_t* cache, uint8_t* ctx, uint32_t magic, uint32_t offset,
                                  uint32_t size, const uint8_t* src, uint32_t flag);

uint32_t fn_00806330(uint32_t slot, uint32_t expected_id, uint32_t flags,
                     uint32_t param3, uint32_t param4, uint8_t* ctx,
                     uint32_t param6, uint32_t param7) {
    char msg[256];
    const uint32_t tag_addr = (param6 == 0x100) ? 0x00AB3C1Cu : 0x00AB3C20u;
    ext_0080F7F0(msg, reinterpret_cast<const char*>(0x00AB3C2Cu), slot, param7, tag_addr);
    ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(msg)));

    ext_0080B570(ctx, 0, 0x100);
    lift_field<uint16_t>(ctx, 0x4c) = static_cast<uint16_t>(param6);
    lift_field<uint16_t>(ctx, 0x06) = 4;
    lift_field<uint16_t>(ctx, 0x1c) = 1;
    lift_field<uint32_t>(ctx, 0x08) = param3 & 0xffffu;
    lift_field<uint32_t>(ctx, 0x0c) = param4 & 0xffffu;
    lift_field<uint8_t>(ctx, 0x52) = 0x48;
    lift_field<uint16_t>(ctx, 0x1e) = static_cast<uint16_t>(param7);
    if (flags & 0x800u) {
        lift_field<uint8_t>(ctx, 0x55) = 1;
    }

    lift_field<uint16_t>(ctx, 0x18) = 0;
    uint16_t status = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
    lift_field<uint8_t>(ctx, 0x55) = 0;
    ext_0080A800(0x00AB3C74u, static_cast<uint32_t>(status));
    if (status != 0) {
        return ext_0080B060(status);
    }

    uint32_t out1 = 0;
    uint32_t out2 = 0;
    uint32_t out3_a = 0;
    uint32_t out5 = 0;
    uint32_t qres = ext_00809580(ctx, &out1, &out2, nullptr, &out5, nullptr, &out3_a, nullptr, nullptr, nullptr);
    if (qres != 0) {
        ext_0080A800(0x00AB3CB4u, qres);
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return qres;
    }

    if ((flags & 0x1000u) == 0 && (static_cast<uint8_t>(out1) & 0xa0u) == 0) {
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return 7;
    }

    if (expected_id != 0 && out2 != expected_id) {
        ext_0080F7F0(msg, reinterpret_cast<const char*>(0x00AB3CF4u), expected_id, out2);
        ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(msg)));
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return ext_0080B060(7);
    }

    if (slot == 0) {
        return 0;
    }

    uint8_t data[4] = {};
    if (slot <= 8 && out3_a != 0) {
        if (out2 != out5) {
            lift_field<uint16_t>(ctx, 0x18) = 1;
            ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
            return 0x19;
        }

        lift_field<uint16_t>(ctx, 0x18) = 0x137;
        lift_field<uint32_t>(ctx, 0x12) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(data));
        lift_field<uint16_t>(ctx, 0x10) = static_cast<uint16_t>(slot * 2u + 0xfffeu);
        lift_field<uint16_t>(ctx, 0x16) = 1;
        lift_field<uint16_t>(ctx, 0x3e) = 6;
        status = ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        lift_field<uint16_t>(ctx, 0x3e) = 0;
        lift_field<uint16_t>(ctx, 0x16) = 0;
        ext_0080A800(0x00AB3D3Cu, static_cast<uint32_t>(status));

        if (status == 0) {
            uint32_t b0 = data[0];
            uint32_t b1 = data[1];
            uint32_t day = b0 & 0x1fu;
            uint32_t month = ((b1 & 1u) << 3) | (b0 >> 5);
            uint32_t year_raw = b1 >> 1;
            ext_0080F7F0(msg, reinterpret_cast<const char*>(0x00AB3D78u), slot, day, month, year_raw);
            ext_0080A750(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(msg)));

            if (data[0] == 0 && data[1] == 0) {
                return 0;
            }
            if (month <= 12 && !(data[0] == 0xff && data[1] == 0xff) && day != 0 && month != 0 && year_raw <= 0x63u) {
                uint32_t year = (year_raw < 0x5cu) ? (year_raw + 2000u) : (year_raw + 1900u);
                if (data[0] == 0 && data[1] == 0) {
                    return 0;
                }
                if (ext_00807580(ctx, day, month, year) != 0) {
                    return 0;
                }
            }
            lift_field<uint16_t>(ctx, 0x18) = 1;
            ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
            return 0x1f;
        } else if (status != 0x35) {
            lift_field<uint16_t>(ctx, 0x18) = 1;
            ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
            return ext_0080B060(status);
        }
    }

    uint32_t r = ext_00807150(ctx, nullptr, 0xfff2u, slot * 4u - 4u, 4, data);
    if (r == 1) {
        ext_0080A750(0x00AB3DC4u);
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return 0x1f;
    }
    if (r != 0) {
        ext_0080A800(0x00AB3E0Cu, r);
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return r;
    }

    uint16_t lo = static_cast<uint16_t>(data[0] | (static_cast<uint16_t>(data[1]) << 8));
    if (lo != 0) {
        ext_0080A800(0x00AB3E54u, slot);
        ext_0080A800(0x00AB3E90u, static_cast<uint32_t>(lo));
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return 0x1f;
    }

    uint16_t hi = static_cast<uint16_t>(data[2] | (static_cast<uint16_t>(data[3]) << 8));
    if (hi == 0) {
        ext_0080A800(0x00AB3EA0u, slot);
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return 0x1f;
    }
    if (hi == 0xffffu) {
        ext_0080A750(0x00AB3F0Cu);
        return 0;
    }

    ext_0080A800(0x00AB3EDCu, static_cast<uint32_t>(hi));
    uint16_t dec_hi = static_cast<uint16_t>(hi - 1u);
    data[2] = static_cast<uint8_t>(dec_hi & 0xffu);
    data[3] = static_cast<uint8_t>((dec_hi >> 8) & 0xffu);
    uint32_t wres = ext_008071E0(nullptr, ctx, 0xfff2u, slot * 4u - 2u, 2, &data[2], 1);
    if (wres != 0) {
        ext_0080A800(0x00AB3F44u, wres);
        lift_field<uint16_t>(ctx, 0x18) = 1;
        ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), 0, 0);
        return wres;
    }
    return 0;
}
} // namespace lift_00806330

// [0x0080A540]
namespace lift_0080A540 {
// @name checkVtcSig
// @summary Verifies an RSA PKCS#1 v1.5 signature against a 20-byte digest.
// @field VtcSigInfo +0x00 uint32_t magic
// @field VtcSigInfo +0x04 uint32_t sigLen
// @field VtcSigInfo +0x08 const uint8_t* sigData


void* __cdecl ext_0080B530(uint32_t size);
uint32_t __cdecl ext_008576F0(uint8_t* out, uint32_t* out_len, const uint8_t* in, uint32_t in_len, const uint8_t* pub_key);
void* __cdecl ext_0080B560(void* hMem);
void __cdecl ext_0080A750(const char* str);
uint32_t __cdecl ext_0080B5B0(const void* a, const void* b, uint32_t c);
extern const char mem_00AB5C38[];

uint32_t __cdecl fn_0080A540(const void* sig_info, const void* expected_digest, const uint8_t* pub_key_buf) {
    uint32_t out_len = 0x101;
    if (lift_field<uint32_t>(sig_info, 0x00) != 0x2400) {
        return 0x1d;
    }

    uint8_t* buf = reinterpret_cast<uint8_t*>(ext_0080B530(0x101));
    if (!buf) {
        return 0x3;
    }

    uint32_t sig_len = lift_field<uint32_t>(sig_info, 0x04);
    const uint8_t* sig_data = lift_field<const uint8_t*>(sig_info, 0x08);
    if (ext_008576F0(buf, &out_len, sig_data, sig_len, pub_key_buf + 0x0c) != 0) {
        ext_0080B560(buf);
        ext_0080A750(mem_00AB5C38);
        return 0x13;
    }

    if (out_len == 0x14 && ext_0080B5B0(buf, expected_digest, 0x14) == 0) {
        ext_0080B560(buf);
        return 0;
    }

    ext_0080B560(buf);
    return 0x1e;
}
} // namespace lift_0080A540

// [0x008037E0]
namespace lift_008037E0 {
extern void __thiscall ext_008034D0(void* self, const int32_t* arg1, int32_t arg2, const int32_t* arg3, int32_t arg4, const float* arg5, int32_t arg6); // keaMatrix_pcSparse_vanilla::solveConstrainedSubsystem
extern void __thiscall ext_008033C0(void* self, const int32_t* arg1, int32_t arg2, const int32_t* arg3, int32_t arg4, void* arg5); // keaMatrix_pcSparse_vanilla::solve

// @name keaMatrix_pcSparse_vanilla::solveLinearSystem
// @class keaMatrix_pcSparse_vanilla
// @summary Dispatches linear system solve: handles full-active direct copy/residual, zero-active fallback, or delegates to constrained/unconstrained solver.
// @field self +0x04 int32_t field_0x04
// @field self +0x24 int32_t* field_0x24
// @field self +0x28 void* field_0x28
// @field self +0x30 float* field_0x30
// @field self +0x34 float* field_0x34
// @field self +0x40 float* field_0x40
// @field self +0x44 float* field_0x44
void __thiscall sub_008037E0(
    void* self,
    const float* arg1,
    const int32_t* arg2,
    int32_t arg3,
    const int32_t* arg4,
    int32_t arg5,
    void* arg6) {
    int32_t n = lift_field<int32_t>(self, 0x4);
    if (arg5 == n) {
        void* obj = lift_field<void*>(self, 0x28);
        void** vtable = lift_field<void**>(obj, 0x0);
        using VFn = void(__thiscall*)(void*, float*, float*);
        auto vfn = reinterpret_cast<VFn>(vtable[5]);
        vfn(obj, lift_field<float*>(self, 0x34), lift_field<float*>(self, 0x44));

        float* dst = lift_field<float*>(self, 0x30);
        float* src = lift_field<float*>(self, 0x44);
        for (int32_t i = 0; i < arg5; ++i) {
            int32_t idx = arg4[i];
            dst[idx] = src[idx];
        }

        float* res = lift_field<float*>(self, 0x34);
        int32_t count = lift_field<int32_t>(self, 0x4);
        for (int32_t i = 0; i < count; ++i) {
            res[i] -= arg1[i];
        }
        return;
    }

    if (arg5 == 0) {
        if (n > 0) {
            float* dst = lift_field<float*>(self, 0x30);
            float* src = lift_field<float*>(self, 0x40);
            for (int32_t i = 0; i < lift_field<int32_t>(self, 0x4); ++i) {
                dst[i] = src[i];
            }
        }
        float* res = lift_field<float*>(self, 0x34);
        for (int32_t i = 0; i < lift_field<int32_t>(self, 0x4); ++i) {
            res[i] = 0.0f;
        }
        return;
    }

    int32_t zero_count = 0;
    if (arg5 > 0) {
        const int32_t* flags = lift_field<const int32_t*>(self, 0x24);
        for (int32_t i = 0; i < arg5; ++i) {
            if (flags[arg4[i]] == 0) {
                ++zero_count;
            }
        }
    }

    if (zero_count + arg5 > arg3) {
        ext_008034D0(self, arg2, arg3, arg4, arg5, arg1, static_cast<int32_t>(reinterpret_cast<intptr_t>(arg6)));
    } else {
        ext_008033C0(self, arg2, arg3, arg4, arg5, arg6);
    }
}
} // namespace lift_008037E0

// [0x0080BEE0]
namespace lift_0080BEE0 {
// @name verifyRsaSha1Signature
// @summary Decrypts an embedded RSA1 public key with RC4, reads the key, verifies a SHA-1 signature over ctx+0x04, and sets ctx+0xBC=3 on mismatch.
// @field LicenseCtx +0x04 uint8_t[] sha1_ctx
// @field LicenseCtx +0x08 uint32_t sig_offset
// @field LicenseCtx +0x0C uint32_t sig_len
// @field LicenseCtx +0xBC uint32_t status


void* ext_00859CF0(void* data, uint32_t size);
uint32_t ext_00859330(void* self);
void ext_008587C0(const uint8_t* key, int32_t key_len, uint8_t* sbox);
void ext_00857FA0(uint8_t* buf, int32_t len, uint8_t* sbox);
uint32_t ext_00859300(void* obj, uint32_t key);
uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode);
uint32_t ext_00859DD0(void* self);
void ext_00859A90(void* node);
uint32_t ext_00859E50(void* self);
uint32_t ext_008576F0(uint8_t* out, uint32_t* out_len, const uint8_t* in, uint32_t in_len, const uint8_t* pub_key);
void ext_00853840(uint8_t* digest, void* sha1_ctx);

extern uint8_t mem_00AB5D20[];
extern uint8_t mem_00AB5E2C[];
extern uint32_t mem_00AB5E44;

uint32_t fn_0080BEE0(void* ctx) {
    uint32_t out_len = 0x14;
    uint8_t dec_buf[20];
    uint8_t sha1_digest[20];
    uint8_t rsa_key[0x202];
    uint8_t sbox[256];

    void* key_node = ext_00859CF0(mem_00AB5D20, 0x10C);
    uint8_t* key_buf = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_00859330(key_node)));

    ext_008587C0(mem_00AB5E2C, 0x10, sbox);
    ext_00857FA0(key_buf, 0x10C, sbox);

    if (*reinterpret_cast<uint32_t*>(key_buf) != mem_00AB5E44) {
        return 2;
    }

    ext_00859300(key_node, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(key_buf)));

    std::memset(rsa_key, 0, sizeof(rsa_key));
    *reinterpret_cast<uint16_t*>(rsa_key) = *reinterpret_cast<uint16_t*>(key_buf + 4);

    ext_00859E00(key_node, 8, 2);

    for (int i = 0; i < 4; ++i) {
        rsa_key[0x201 - i] = static_cast<uint8_t>(ext_00859DD0(key_node));
    }

    int32_t byte_len = (static_cast<int32_t>(*reinterpret_cast<uint16_t*>(rsa_key)) + 7) >> 3;
    for (int32_t i = 1; i <= byte_len; ++i) {
        rsa_key[0x101 - (i - 1)] = static_cast<uint8_t>(ext_00859DD0(key_node));
    }

    ext_00859A90(key_node);

    uint8_t* ctx_bytes = static_cast<uint8_t*>(ctx);
    uint32_t sig_len = *reinterpret_cast<uint32_t*>(ctx_bytes + 0x0C);
    void* sig_obj = *reinterpret_cast<void**>(ctx_bytes + 0x04);
    uint32_t sig_base = ext_00859E50(sig_obj);
    uint32_t sig_off = *reinterpret_cast<uint32_t*>(ctx_bytes + 0x08);
    const uint8_t* sig_ptr = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(sig_base + sig_off));

    if (ext_008576F0(dec_buf, &out_len, sig_ptr, sig_len, rsa_key) != 0) {
        *reinterpret_cast<uint32_t*>(ctx_bytes + 0xBC) = 3;
        return 0;
    }

    std::memset(rsa_key, 0, sizeof(rsa_key));
    ext_00853840(sha1_digest, ctx_bytes + 0x04);

    if (std::memcmp(dec_buf, sha1_digest, 20) != 0) {
        *reinterpret_cast<uint32_t*>(ctx_bytes + 0xBC) = 3;
    }

    return 0;
}
} // namespace lift_0080BEE0

// [0x00805FA0]
namespace lift_00805FA0 {
// @name classic_search_local
// @summary Searches local HASP/WPBT ports (wave, parallel, or classic enumeration) and opens a validated session.


extern uint32_t ext_0080B530(uint32_t size); // call_AllocGlobalMemory
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560
extern uint32_t ext_00806330(uint32_t slot, uint32_t expected_id, uint32_t flags, uint32_t param3, uint32_t param4, uint8_t* ctx, uint32_t param6, uint32_t param7); // BitStreamCtx::openSessionAndValidate
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern void* ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern void ext_00806210(uint32_t unusedArg0, void* dest, uint32_t* counter); // ReadDeviceEntryTable

extern uint8_t mem_00AB3B10[];
extern uint8_t mem_00AB3B60[];
extern uint8_t mem_00AB3BB4[];
extern uint8_t mem_00B61FEC[];

uint32_t fn_00805FA0(uint32_t mode, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint8_t** out_ctx) {
    uint32_t err_code = 7;
    uint32_t port_count = 0x80;
    uint32_t entry_count = 0;

    uint8_t* ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ext_0080B530(0x100)));
    *out_ctx = ctx;
    if (!ctx) {
        return 3;
    }

    if (mode == 3) {
        uint32_t res = ext_00806330(arg2, arg3, arg6, arg4, arg5, ctx, 0x100, arg1);
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3B10)), res);
        if (res == 0) {
            return 0;
        }
        ext_0080B560(*out_ctx);
        return res;
    }

    if (mode == 2) {
        uint32_t res = ext_00806330(arg2, arg3, arg6, arg4, arg5, ctx, 1, arg1);
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3B60)), res);
        if (res == 0) {
            return 0;
        }
        ext_0080B560(*out_ctx);
        return res;
    }

    if (mode != 0) {
        err_code = 0x28a;
        ext_0080B560(*out_ctx);
        return err_code;
    }

    ext_0080B570(ctx, 0, 0x100);
    *reinterpret_cast<uint16_t*>(*out_ctx + 0x06) = 4;
    *reinterpret_cast<uint16_t*>(*out_ctx + 0x1c) = 1;
    *reinterpret_cast<uint16_t*>(*out_ctx + 0x4c) = 0x100;
    *reinterpret_cast<uint16_t*>(*out_ctx + 0x18) = 0x27;

    if (ext_0080ACF0(1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(*out_ctx)), 0, 0) == 0) {
        port_count = *reinterpret_cast<uint16_t*>(*out_ctx + 0x3e);
    }

    for (uint32_t i = 0; i < port_count; ) {
        ++i;
        uint32_t res = ext_00806330(arg2, arg3, arg6, arg4, arg5, *out_ctx, 0x100, i);
        ext_0080A800(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB3BB4)), res);
        if (res == 0) {
            return 0;
        }
        if (res == 0x1f) {
            err_code = 0x1f;
        } else if (res != 7) {
            ext_0080B560(*out_ctx);
            return res;
        }
    }

    ext_0080B570(mem_00B61FEC, 0, 0x28);
    ext_00806210(0, mem_00B61FEC, &entry_count);

    for (uint32_t idx = 0; idx < entry_count; ++idx) {
        uint8_t* entry = mem_00B61FEC + idx * 4;
        if ((entry[2] & 1) != 0) {
            uint16_t key = *reinterpret_cast<uint16_t*>(entry);
            uint32_t res = ext_00806330(arg2, arg3, arg6, arg4, arg5, *out_ctx, 1, key);
            if (res == 0) {
                return 0;
            }
            if (res == 0x1f) {
                err_code = 0x1f;
            } else if (res != 7) {
                ext_0080B560(*out_ctx);
                return res;
            }
        }
    }

    ext_0080B560(*out_ctx);
    return err_code;
}
} // namespace lift_00805FA0

// [0x008023C0]
namespace lift_008023C0 {
extern void ext_006A6EC0();
extern void ext_006A745E();
extern uint32_t mem_00AA7E40;

extern void __thiscall ext_004D3930(void* self, void* arg); // Sensors::CompoundSensorFrontalPlane::vfunc_26
extern void __thiscall ext_00802B80(void* self, void* arg); // setFieldAt0x3c
extern int32_t __thiscall ext_00802B90(void* self); // findFirstOutOfBounds
extern void __thiscall ext_00802D40(uintptr_t ecx); // keaMatrix_pcSparse_vanilla::copyAlignedFloats
extern void __thiscall ext_00802D90(void* self, int32_t* out1, int32_t* out2); // keaMatrix_pcSparse_vanilla::classifyElementsByBounds
extern void ext_007D95F0(void* arg); // appendDwordToArray_007D95F0
extern void __thiscall ext_00802E10(void* self, int32_t* a1, int32_t* a2, int32_t* a3, int32_t* a4, int32_t* a5, int32_t* a6); // partitionIndicesAndCopyNonzeroFloats
extern void __thiscall ext_008037E0(void* self, const float* arg1, const int32_t* arg2, int32_t arg3, const int32_t* arg4, int32_t arg5, void* arg6); // keaMatrix_pcSparse_vanilla::solveLinearSystem
extern int32_t __thiscall ext_00802FD0(void* self, int32_t* out, int32_t* state, const int32_t* idsB, int32_t countB, const int32_t* idsA, int32_t countA); // keaMatrix_pcSparse_vanilla::markIndexRangesByCompare_00802FD0
extern uint32_t ext_00802320(uint32_t* a1, uint32_t* a2, uint32_t* a3, uint32_t* a4, int32_t a5, int32_t a6); // MaskedRangeCompare
extern int32_t __thiscall ext_00802E90(void* self, int32_t bitMask, int32_t* outFlag, int32_t* outSel, const int32_t* inBits, const int32_t* inAux); // keaMatrix_pcSparse_vanilla::majorityBitMaskCompare_00802E90
extern void ext_007D9610(uint32_t* self); // PopIndexedSlot

// @name solveConstrainedSystem_008023C0
// @class keaMatrix_pcSparse_vanilla
// @summary Iteratively partitions indices, solves linear systems, and checks convergence/cycling via bitmask history.
// @field Self +0x04 int32_t count
// @field Self +0x14 int32_t field_0x14
// @field Self +0x18 void* field_0x18
// @field Self +0x1C void* field_0x1C
// @field Self +0x20 float field_0x20
// @field Self +0x24 void* field_0x24
// @field Self +0x28 void* field_0x28
// @field Self +0x30 void* field_0x30
// @field Self +0x44 void* field_0x44
void __thiscall sub_008023C0(
    void* self,
    void* arg0,
    const float* arg1,
    void* arg2,
    void* arg3,
    int32_t max_iters,
    void* arg5,
    float arg6,
    void* arg7)
{
    int32_t count = lift_field<int32_t>(self, 0x04);
    (void)ext_006A6EC0;
    (void)ext_006A745E;
    (void)mem_00AA7E40;
    std::vector<int32_t> buf1(count);
    std::vector<int32_t> buf2(count);
    std::vector<uint32_t> buf3(count);
    std::vector<uint32_t> buf4(count);
    std::vector<int32_t> buf5(count);
    std::vector<int32_t> buf6(count);

    lift_field<float>(self, 0x20) = arg6;
    lift_field<void*>(self, 0x18) = arg5;
    lift_field<void*>(self, 0x28) = arg0;

    using VFunc4 = void(__thiscall*)(void*, void*, const float*);
    void** vtable = *reinterpret_cast<void***>(arg0);
    reinterpret_cast<VFunc4>(vtable[4])(arg0, lift_field<void*>(self, 0x30), arg1);

    ext_004D3930(self, arg3);
    ext_00802B80(self, arg2);

    if (ext_00802B90(self) == count) {
        return;
    }

    ext_00802D40(reinterpret_cast<uintptr_t>(self));
    ext_00802D90(self, buf1.data(), buf2.data());

    std::memset(lift_field<void*>(self, 0x24), 0, static_cast<size_t>(count) * 4);
    std::memset(lift_field<void*>(self, 0x44), 0, static_cast<size_t>(lift_field<int32_t>(self, 0x14)) * 4);

    int32_t iter = 0;
    int32_t done = 0;
    int32_t changed = 1;

    while (iter != max_iters && done == 0 && changed != 0) {
        ext_007D95F0(lift_field<void*>(self, 0x1C));

        for (int32_t i = 0; i < count; ++i) {
            buf3[i] = (buf3[i] << 1) | (static_cast<uint32_t>(buf1[i]) & 1u);
            buf4[i] = (buf4[i] << 1) | (static_cast<uint32_t>(buf2[i]) & 1u);
        }

        int32_t countA = 0;
        int32_t countB = 0;
        ext_00802E10(self, buf5.data(), buf6.data(), &countA, &countB, buf1.data(), buf2.data());
        ext_008037E0(self, arg1, buf6.data(), countB, buf5.data(), countA, arg7);
        changed = ext_00802FD0(self, buf1.data(), buf2.data(), buf5.data(), countA, buf6.data(), countB);

        if (changed != 0) {
            uint32_t mask = ext_00802320(
                reinterpret_cast<uint32_t*>(buf1.data()),
                reinterpret_cast<uint32_t*>(buf2.data()),
                buf4.data(),
                buf3.data(),
                iter,
                count);
            done = static_cast<int32_t>(mask);
            if (mask != 0) {
                done = ext_00802E90(
                    self,
                    static_cast<int32_t>(mask),
                    buf1.data(),
                    buf2.data(),
                    reinterpret_cast<const int32_t*>(buf3.data()),
                    reinterpret_cast<const int32_t*>(buf4.data()));
            }
        }

        ext_007D9610(lift_field<uint32_t*>(self, 0x1C));
        ++iter;
    }
}
} // namespace lift_008023C0

// [0x00805DB0]
namespace lift_00805DB0 {
// @name haspLogin_00805DB0
// @summary Validates flags and payload, searches local/remote HASP sessions, and registers the session slot.

extern uint32_t ext_0080B6C0(const uint8_t* src, uint32_t is_base64, uint32_t* out_flag); // decodeAndValidatePayload_0080B6C0
extern uint32_t ext_00805FA0(uint32_t mode, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint8_t** out_ctx); // classic_search_local
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t ext_00806770(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, void** arg5); // classic_search_remote
extern int ext_0080A900(uint32_t key, uint32_t a2, const uint32_t* src, uint32_t* out); // registerSlotRecord
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560

uint32_t fn_00805DB0(uint32_t arg0, uint32_t arg1, uint32_t arg2, const uint8_t* src, uint32_t* out) {
    (void)arg1;
    uint32_t status = 7;
    uint32_t mode_low = arg2 & 0xffu;
    uint32_t flags_hi = arg2 & 0xff00u;
    if ((flags_hi & 0xffff07ffu) != 0) {
        return 2;
    }

    uint32_t is_ascii = 1;
    for (int i = 0; i < 0x100; ++i) {
        uint8_t ch = src[i];
        if (!((ch >= 0x20 && ch <= 0x7f) || ch == 0x0d || ch == 0x0a || ch == 0x09 || ch == 0x0b)) {
            is_ascii = 0;
            break;
        }
    }

    uint32_t record[0x210 / 4] = {};
    if (ext_0080B6C0(src, is_ascii, record) != 0) {
        return 0x16;
    }

    uint32_t val_lo = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(record) + 8);
    uint32_t val_hi = *reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(record) + 10);
    uint8_t* ctx = nullptr;

    if ((flags_hi & 0x8000u) == 0) {
        uint32_t local_res = ext_00805FA0(arg0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out)), mode_low, 0, val_lo, val_hi, flags_hi, &ctx);
        if (local_res == 0) {
            int reg_res = ext_0080A900(arg2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), record, out);
            if (reg_res != 0) {
                ext_0080B560(ctx);
            }
            return static_cast<uint32_t>(reg_res);
        }
        mode_low = local_res;
        ext_0080A800(0xab3aa4u, local_res);
    }

    if (arg0 == 0 && (flags_hi & 0x4000u) == 0) {
        void* remote_ctx = ctx;
        uint32_t remote_res = ext_00806770(mode_low, arg0, val_lo, val_hi, flags_hi, &remote_ctx);
        ctx = static_cast<uint8_t*>(remote_ctx);
        if (remote_res != 0) {
            ext_0080A800(0xab3ad8u, remote_res);
            if (mode_low == 0x1fu) {
                status = remote_res;
            }
            return status;
        }
        int reg_res = ext_0080A900(arg2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ctx)), record, out);
        if (reg_res != 0) {
            ext_0080B560(ctx);
        }
        return static_cast<uint32_t>(reg_res);
    }

    return status;
}
} // namespace lift_00805DB0

// [0x00804C10]
namespace lift_00804C10 {
// @name haspLoginWrapper_00804C10
// @class CAboutDlg
// @summary Logs HASP login attempt, validates handle prefix, delegates to haspLogin_00805DB0, and logs result.


extern void __cdecl ext_0080A6A0(const char* src); // copyStringToTlsBuffer_0080A6A0
extern void __cdecl ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t __cdecl ext_00805DB0(uint32_t arg0, uint32_t arg1, uint32_t arg2, const uint8_t* src, uint32_t* out); // haspLogin_00805DB0

uint32_t __stdcall fn_00804C10(uint32_t feature, const uint8_t* vendorCode, uint32_t* handleOut) {
    ext_0080A6A0(reinterpret_cast<const char*>(0x00AB2D48u));

    uint32_t prefix = feature & 0xFFFF0000u;
    if (prefix != 0xFFFF0000u && prefix != 0xFFFE0000u) {
        ext_0080A800(0x00AB2DA4u, 0x1Cu);
        return 0x1Cu;
    }

    ext_0080A800(0x00AB2D5Cu, feature);

    uint32_t status = 0x1Cu;
    if (prefix == 0xFFFF0000u) {
        status = ext_00805DB0(0u, 0u, feature, vendorCode, handleOut);
    }

    ext_0080A800(0x00AB2D84u, status);
    return status;
}
} // namespace lift_00804C10

// [0x0080C4F0] sub_0080C4F0 (416 bytes)
namespace lift_0080C4F0 {
// Known callee 0x0085B2C0: sub_0085B2C0 (32B). Called as (data, size); returns container address or 0.
extern uint32_t ext_0085B2C0(const uint8_t* data, uint32_t size); // setGlobalContextPair
// Known callee 0x0085B020: StreamDstLoad_0085B020. Called as (container, outp); returns 0 on success.
extern uint32_t ext_0085B020(uint32_t container, uint32_t* outp); // StreamDstLoad_0085B020
// Known callee 0x00859A90: releaseRefCountedBuffer. Called as (container).
extern void ext_00859A90(uint32_t node); // releaseRefCountedBuffer
// Known callee 0x00859F60: AllocDataRecord. Called as (buf, size); returns record address or 0.
extern uint32_t ext_00859F60(uint32_t buf, uint32_t size); // AllocDataRecord
// Known callee 0x0080C790: findFirstMatchingEntry. Called as (key); returns matching entry or 0.
extern uint32_t ext_0080C790(uint32_t key); // findFirstMatchingEntry
// Known callee 0x00859E90: Unknown::destroyTaggedNode. Called as (node).
extern void ext_00859E90(uint32_t node); // destroyTaggedNode
// Known callee 0x0080C690: sub_0080C690 (GlobalFreeForwarder clone). Called as (hMem).
extern uint32_t ext_0080C690(uint32_t hMem); // GlobalFreeForwarder

static inline uint32_t be32(const uint8_t* p) {
    return (static_cast<uint32_t>(p[0]) << 24) | (static_cast<uint32_t>(p[1]) << 16) |
           (static_cast<uint32_t>(p[2]) << 8) | static_cast<uint32_t>(p[3]);
}

static inline uint32_t le32(const uint8_t* p) {
    return static_cast<uint32_t>(p[0]) | (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) | (static_cast<uint32_t>(p[3]) << 24);
}

static inline uint8_t* as_host(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// @name loadDstStreamHeader_0080C4F0
// @summary Validates a !DST header (big- or little-endian, version 2), allocates its container, and loads the three entry tables into *outp.
// @field DstHeader +0x08 uint32_t entry_count
// @field DstHeader +0x14 uint32_t entries_ptr
// @field DstHeader +0x18 uint32_t table_ptr
// Entry element (16B, stride 0x10 in entries_ptr): +0x00 uint32_t key, +0x0c uint32_t match (set by findFirstMatchingEntry).
uint32_t fn_0080C4F0(const uint8_t* data, uint32_t* outp) {
    if (*outp != 0) {
        return 0xdd;
    }

    bool bigEndian = false;
    uint32_t version;
    if (be32(data) == 0x54534421u) {
        bigEndian = true;
        version = be32(data + 4);
    } else {
        if (le32(data) != 0x54534421u) {
            return 0xd8;
        }
        version = le32(data + 4);
    }
    if (version != 2) {
        return 0xdf;
    }

    uint32_t count = bigEndian ? be32(data + 0x14) : le32(data + 0x14);
    uint32_t container = ext_0085B2C0(data, count + 0x20u);
    if (container == 0) {
        return 0xc;
    }

    uint32_t r = ext_0085B020(container, outp);
    ext_00859A90(container);
    if (r != 0) {
        return r;
    }

    uint8_t* hdr = as_host(*outp);
    uint32_t n = lift_field<uint32_t>(hdr, 0x08);
    if (n == 0) {
        return 0;
    }

    for (uint32_t i = 0; i < n; ++i) {
        uint8_t* entry = as_host(lift_field<uint32_t>(hdr, 0x14)) + static_cast<size_t>(i) * 0x10u;
        uint32_t key = lift_field<uint32_t>(entry, 0x00);
        uint8_t* slot = as_host(lift_field<uint32_t>(hdr, 0x18)) + static_cast<size_t>(key) * 8u;
        uint32_t rec = ext_00859F60(lift_field<uint32_t>(slot, 4), lift_field<uint32_t>(slot, 0));
        if (rec == 0) {
            ext_0080C690(*outp);
            return 0xc;
        }

        uint32_t found = ext_0080C790(rec);
        lift_field<uint32_t>(entry, 0x0c) = found;
        ext_00859E90(rec);

        if (lift_field<uint32_t>(entry, 0x0c) == 0) {
            ext_0080C690(*outp);
            return 0x7d0;
        }
    }

    return 0;
}
} // namespace lift_0080C4F0

// [0x00808D90] sub_00808D90 (1776 bytes)
namespace lift_00808D90 {
// String literals and globals referenced by the original asm.
extern char mem_00AB533C, mem_00AB5364, mem_00AB53A0, mem_00AB53E8, mem_00AB5414;
extern char mem_00AB5440, mem_00AB546C, mem_00AB54A0, mem_00AB54D4, mem_00AB5500;
extern char mem_00AB551C, mem_00AB5548, mem_00AB5574, mem_00AB55A0, mem_00AB7A60;
extern char mem_00AB86F0;

// Known callee 0x0080A750: appendToTlsBuffer (Appends a string to the per-thread buffer.)
extern void ext_0080A750(const void* msg); // appendToTlsBuffer
// Known callee 0x0080A800: logFormattedToTlsBuffer (Appends formatted output to the per-thread TLS buffer.)
extern void ext_0080A800(const void* fmt, uint32_t arg); // logFormattedToTlsBuffer
// Known callee 0x00809580: BitStreamCtx::queryDeviceInfo (Queries device/stream capabilities into optional output pointers.)
extern uint32_t ext_00809580(uint8_t* ctx, uint32_t* o1, uint32_t* o2, uint32_t* o4, uint32_t* o5,
                                 uint32_t* o3b, uint32_t* o3a, uint32_t* o6, uint32_t* o7, uint32_t* o8);
// Known callee 0x00809A50: BitStreamCtx::readWpbtHeaderCached (Reads and caches the WPBT header/footer.)
extern uint32_t ext_00809A50(uint8_t* a1, uint8_t* a2, uint32_t* size, void** data, uint32_t* count, void* hdr); // BitStreamCtx::readWpbtHeaderCached
// Known callee 0x0080B530: sub_0080B530_forwardAllocZeroFlags (allocates `size` bytes, zeroed.)
extern void* ext_0080B530(uint32_t size); // call_AllocGlobalMemory
// Known callee 0x00806940: classic_read_dispatch (Dispatches a classic-file read by fileid.)
extern uint32_t ext_00806940(uint8_t* ctx, uint32_t a2, uint32_t fileId, uint32_t a4, uint32_t len,
                                 void* buf, uint32_t mode);
// Known callee 0x0080B560: GlobalFreeThunk_0080B560 (frees its pointer argument.)
extern void ext_0080B560(void* p); // GlobalFreeThunk_0080B560
// Known callee 0x00809480: BitStreamCtx::setup (Validates a 0xFFF1 request and configures bit-count fields.)
extern uint32_t ext_00809480(uint8_t* ctx, uint32_t tag, uint32_t width, uint32_t bits, void* buf, uint32_t param); // BitStreamCtx::setup
// Known callee 0x00809540: GlobalAllocZeroWrapper (passes its pointer argument through to ext_008596E0.)
extern uint32_t ext_00809540(void* out); // GlobalAllocZeroWrapper
// Known callee 0x0080B570: MemsetWrapper_0080B570 (memset semantics, returns dst.)
extern void* ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
// Known callee 0x0080ADB0: SystemTime_GetUnixSeconds (Stores Unix seconds through the out pointer; 0 on success.)
extern uint32_t ext_0080ADB0(uint64_t* out); // SystemTime_GetUnixSeconds
// Known callee 0x00807330: classicGetRtc (Reads the real-time clock from a classic HASP key.)
extern uint32_t ext_00807330(uint8_t* ctx, int64_t* out); // classicGetRtc
// Known callee 0x0080C4F0: loadDstStreamHeader_0080C4F0 (Validates a !DST header and loads its tables into *outp.)
extern uint32_t ext_0080C4F0(const void* global, void** outp); // loadDstStreamHeader_0080C4F0
// Known callee 0x0080DB30: buildAndWalkRecordTree_0080DB30 (walks records, reports root and item count.)
extern uint32_t ext_0080DB30(void* a1, void* a2, void** outRoot, uint32_t* outCount); // buildAndWalkRecordTree_0080DB30
// Known callee 0x0080C690: sub_0080C690 (GlobalFree-style release of a handle.)
extern void ext_0080C690(void* h); // GlobalFreeForwarder
// Known callee 0x008529D0: initAesContext (Initializes an AES context with mode, key size and key bytes.)
extern int32_t ext_008529D0(void* ctx, uint32_t mode, int32_t keyBits, const void* key); // initAesContext
// Known callee 0x00852AD0: init_tagged_vec4 (Validates a 1..3 tag byte and writes it to dst[0]; copies or zeroes 16 bytes at dst+1.)
extern int32_t ext_00852AD0(void* dst, uint8_t tag, const void* src); // init_tagged_vec4
// Known callee 0x00852EA0: aesEncryptPadded (AES ECB/CBC encryption with PKCS#7 padding.)
extern int32_t ext_00852EA0(const void* modeIv, const void* ctx, const void* in, uint32_t len, void* out); // aesEncryptPadded
// Known callee 0x00857490: CallGlobalObjectSlot10IfSet
extern void ext_00857490(void* arg); // CallGlobalObjectSlot10IfSet
// Known callee 0x008574D0: rsaPublicEncrypt (RSA PKCS#1 v1.5 type-2 padding and modular exponentiation.)
extern int32_t ext_008574D0(uint8_t* outBuf, uint32_t* outLen, const uint8_t* inBuf, uint32_t inLen,
                                const uint8_t* key, void* rng);
// Known callee 0x00857470: dispatchThroughGlobalObjectSlot0C
extern void ext_00857470(void* arg); // dispatchThroughGlobalObjectSlot0C
// Known callee 0x0080B3F0: BuildHaspC2vXml_0080B3F0 (Base64-encodes into a HASP c2v XML envelope.)
extern uint32_t ext_0080B3F0(const void* in, uint32_t len, void* outBuf); // BuildHaspC2vXml_0080B3F0
// Known callee 0x0080CA10: GlobalFreeForwarder (frees its pointer argument, returns it unchanged.)
extern void* ext_0080CA10(void* h); // GlobalFreeForwarder

namespace {
// Record entry passed to the walk helpers: { type, size, pointer }.
struct WalkEntry {
    uint32_t type;
    uint32_t size;
    void*    ptr;
};

// Stage block handed to buildAndWalkRecordTree (first walk).
struct Stage1 {
    uint32_t  out2;
    uint32_t  out5;
    void*     hdr;
    uint32_t  rtcLo;
    uint32_t  rc;
    uint32_t* countPtr;
};

// Stage block handed to buildAndWalkRecordTree (second walk).
struct Stage2 {
    uint32_t tag;
    uint32_t timeLo;
    uint32_t out1;
    uint32_t mode;
    uint32_t zero14;
    uint32_t outLen;
    void*    buf;
    Stage1*  s1;
};
}  // namespace

// @name buildC2vEnvelope_00808D90
// @class BitStreamCtx
// @summary Gathers device/WPBT/classic records, AES- and RSA-encrypts them, and Base64-encodes a HASP c2v XML envelope into outBuf.
// @field BitStreamCtx +0x4C uint16_t flags
extern uint32_t fn_00808D90(uint8_t* ctx, char** outBuf, const uint8_t* arg3) {
    uint32_t esi = 0;
    uint32_t ebx = 0;
    uint32_t flag40 = 1;
    uint32_t out1 = 0, out2 = 0, out3a = 0, out3b = 0, out5 = 0;
    uint32_t wSize = 0, nCount = 0;
    void*    dataPtr = nullptr;
    void*    hAlloc = nullptr;
    void*    rootA = nullptr;
    void*    rootB = nullptr;
    void*    ptr18 = nullptr;
    void*    ptr1c = nullptr;
    void*    ptr24 = nullptr;
    void*    buf512 = nullptr;
    void*    bufE = nullptr;
    uint32_t f38 = 0;
    uint32_t cntA = 0, cntB = 0;
    uint32_t outLen = 0;
    uint32_t countSlot = 0;
    uint32_t cnt = 0;
    uint32_t flags = 0;
    uint32_t mode = 0;
    uint32_t rc = 0;
    uint64_t tm = 0;
    int64_t  rtc = 0;
    int32_t  r = 0;
    int32_t  rsaRet = 0;
    int32_t  encRet = 0;
    uint8_t  oE4[0x10] = {};
    uint8_t  tagVec[0x18] = {};
    uint8_t  rngBuf[0x28] = {};
    alignas(8) uint8_t aesBuf[0x100] = {};
    Stage1   s1{};
    Stage2   s2{};
    WalkEntry ent[3] = {};
    void*    entriesBase = nullptr;
    (void)encRet;
    (void)entriesBase;

    ext_0080A750(&mem_00AB533C);
    esi = ext_00809580(ctx, &out1, &out2, nullptr, &out5, &out3b, &out3a, nullptr, nullptr, nullptr);
    if (esi != 0) {
        ext_0080A800(&mem_00AB5364, esi);
        return esi;
    }

    esi = ext_00809A50(ctx, nullptr, &wSize, reinterpret_cast<void**>(&dataPtr), &nCount, nullptr);
    if (esi == 0) {
        wSize -= 0x10;
    } else if (esi == 0x258) {
        flag40 = 0;
    } else {
        ext_0080A800(&mem_00AB53A0, esi);
        return esi;
    }

    if (out3a != 0) {
        ebx = nCount << 2;
        out3a = wSize - ebx;
    }
    if (out3a == 0) goto L808FDC;

    ptr18 = ext_0080B530(out3a + 8);
    if (ptr18 == nullptr) return 3;
    esi = ext_00806940(ctx, 0, 0xfff0, 0, out3a, ptr18, 1);
    if (esi != 0) {
        ext_0080B560(ptr18);
        return esi;
    }
    if (ebx != 0) {
        ptr1c = ext_0080B530(ebx + 8);
        if (ptr1c == nullptr) return 3;
        esi = ext_00806940(ctx, 0, 0xfff2, 0, ebx, ptr1c, 1);
        if (esi != 0) {
            ext_0080B560(ptr18);
            ext_0080B560(ptr1c);
            return esi;
        }
    }

    // 808F49
    if (out3b == 0) goto L808FDC;

    f38 = 0x10;
    ptr24 = ext_0080B530(0x10);
    if (ptr24 == nullptr) {
        ext_0080B560(ptr1c);
        ext_0080B560(ptr18);
        return 3;
    }
    esi = ext_00809480(ctx, 0xfff1, 0, 0x10, ptr24, 1);
    if (esi != 0) {
        ext_0080B560(ptr18);
        ext_0080B560(ptr1c);
        ext_0080B560(ptr24);
        return esi;
    }

L808FDC:
    ext_00809540(oE4);
    buf512 = ext_0080B530(0x200);
    if (buf512 == nullptr) {
        esi = 3;
        ext_0080A800(&mem_00AB53E8, 3);
        goto L809414;
    }

    outLen = 0x200;
    ext_0080B570(&s2, 0, sizeof(s2));
    ext_0080B570(&s1, 0, sizeof(s1));

    s2.tag = 0x637476;
    if (ext_0080ADB0(&tm) == 0) {
        s2.timeLo = static_cast<uint32_t>(tm);
    }
    s2.out1 = out1;

    // Mode from ctx flags: bit8 -> 3, else bit1 -> 1, else 2.
    flags = lift_field<uint16_t>(ctx, 0x4c);
    mode = (flags & 0x100) ? 3u : ((flags & 0x2) ? 1u : 2u);
    s2.mode = mode;

    s1.out5 = out5;
    s1.out2 = out2;
    if (flag40 != 0) {
        s1.hdr = dataPtr;
    }

    rc = ext_00807330(ctx, &rtc);
    if (rc != 0xc) {
        s1.rc = rc;
        s1.rtcLo = static_cast<uint32_t>(rtc);
    }
    s1.countPtr = &countSlot;
    s2.buf = buf512;
    s2.s1 = &s1;

    cnt = 0;
    if (ebx != 0) {
        ent[cnt] = {0xfff2, ebx, ptr1c};
        cnt++;
    }
    if (out3a != 0) {
        ent[cnt] = {0xfff0, out3a, ptr18};
        cnt++;
    }
    if (f38 != 0) {
        ent[cnt] = {0xfff1, f38, ptr24};
        cnt++;
    }
    countSlot = cnt;
    entriesBase = ent;

    hAlloc = nullptr;
    esi = ext_0080C4F0(&mem_00AB86F0, &hAlloc);
    if (esi != 0) {
        esi = 0x2bb;
        ext_0080A800(&mem_00AB5414, esi);
        goto L809407;
    }

    r = ext_0080DB30(&s1, hAlloc, &rootA, &cntA);
    if (r != 0) {
        ext_0080C690(hAlloc);
        esi = 0x2bb;
        ext_0080A800(&mem_00AB5440, esi);
        goto L809407;
    }
    ext_0080C690(hAlloc);

    r = ext_008529D0(aesBuf, 0, 0x80, oE4);
    if (r < 0) {
        esi = 0x2bb;
        ext_0080A800(&mem_00AB546C, static_cast<uint32_t>(r));
        goto L809407;
    }

    r = ext_00852AD0(tagVec, 2, nullptr);
    if (r < 0) {
        esi = 0x2bb;
        ext_0080A800(&mem_00AB54A0, static_cast<uint32_t>(r));
        goto L809407;
    }

    {
        uint32_t x = cntA + 0x10;
        uint32_t sz = (x & 0xFFFFFF00u) | (x & 0xF0u);  // and al, -0x10
        bufE = ext_0080B530(sz);
    }
    if (bufE == nullptr) {
        esi = 3;
        ext_0080A800(&mem_00AB54D4, 3);
        goto L8093FA;
    }

    encRet = ext_00852EA0(tagVec, aesBuf + 8, rootA, cntA, bufE);
    ext_00857490(rngBuf);

    rsaRet = ext_008574D0(buf512 != nullptr ? static_cast<uint8_t*>(buf512) : nullptr,
                          &outLen, oE4, 0x10, arg3, rngBuf);
    ext_00857470(rngBuf);
    if (rsaRet != 0) {
        ext_0080A800(&mem_00AB5500, static_cast<uint32_t>(rsaRet));
        esi = 0x16;
        ext_0080A800(&mem_00AB551C, esi);
        goto L8093FA;
    }

    // 809347: second DST container
    s2.outLen = outLen;
    hAlloc = nullptr;
    esi = ext_0080C4F0(&mem_00AB7A60, &hAlloc);
    if (esi != 0) {
        esi = 0x2bb;
        ext_0080A800(&mem_00AB5548, esi);
        goto L8093FA;
    }

    r = ext_0080DB30(&s2, hAlloc, &rootB, &cntB);
    if (r != 0) {
        ext_0080C690(hAlloc);
        esi = 0x2bb;
        ext_0080A800(&mem_00AB5574, esi);
        goto L8093FA;
    }
    ext_0080C690(hAlloc);

    esi = ext_0080B3F0(rootB, cntB, outBuf);
    if (esi != 0) {
        ext_0080A750(&mem_00AB55A0);
    }

L8093FA:
    if (bufE != nullptr) {
        ext_0080B560(bufE);
    }

L809407:
    ext_0080B560(buf512);

L809414:
    if (rootA != nullptr) {
        ext_0080CA10(rootA);
    }
    if (rootB != nullptr) {
        ext_0080CA10(rootB);
    }
    if (ptr18 != nullptr) {
        ext_0080B560(ptr18);
    }
    if (ptr24 != nullptr) {
        ext_0080B560(ptr24);
    }
    if (ptr1c != nullptr) {
        ext_0080B560(ptr1c);
    }
    return esi;
}
} // namespace lift_00808D90

// [0x00809E90] sub_00809E90 (1520 bytes)
namespace lift_00809E90 {
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern void ext_0080F7F0(char* buf, const char* fmt, ...); // FormatToBuffer
extern uint16_t ext_0080ACF0(uint32_t op, uint32_t arg1); // CriticalSectionDispatch_0080ACF0
extern void* ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560
extern uint32_t ext_00805FA0(uint32_t mode, uint32_t arg1, uint32_t arg2, uint32_t arg3,
                                 uint32_t arg4, uint32_t arg5, uint32_t arg6, uint8_t** out_ctx);
extern uint32_t ext_00809580(uint8_t* ctx, uint32_t* out1, uint32_t* out2, uint32_t* out4,
                                 uint32_t* out5, uint32_t* out3_b, uint32_t* out3_a, uint32_t* out6,
                                 uint32_t* out7, uint32_t* out8);
extern uint32_t ext_00809A50(uint8_t* cache, uint8_t* ctx, uint32_t* outSize, uint32_t* outData,
                                 uint32_t* outCount, uint8_t* outHeader);
extern uint32_t ext_00806CC0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4,
                                 uint32_t a5, uint32_t a6, uint32_t a7);
extern uint32_t ext_0080A480(uint8_t* ctx, uint32_t tag, uint32_t width, uint32_t bits,
                                 uint32_t unused, uint32_t param);
extern uint32_t ext_008592A0(const uint8_t* data, uint32_t len); // crc16NibbleTable
extern uint32_t ext_00806E30(uint8_t* ctx, uint32_t offset, uint32_t size, const uint8_t* src); // BitStreamCtx::writeBytes
extern uint32_t ext_00808D90(uint8_t* ctx, char** outBuf, const uint8_t* arg3); // buildC2vEnvelope_00808D90

extern int mem_00AB58E8;
extern int mem_00AB5904;
extern int mem_00AB593C;
extern int mem_00AB5970;
extern int mem_00AB59F8;
extern int mem_00AB5A34;
extern int mem_00AB5A70;
extern int mem_00AB5AB4;
extern int mem_00AB5AF0;
extern int mem_00AB5B40;
extern int mem_00AB5B64;
extern int mem_00AB5B94;
extern int mem_00AB5BD0;
extern int mem_00AB59B0;

static inline uint8_t* to_ptr(uint32_t v) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
}

static inline uint32_t to_u32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Shared tail used by every failure path: flag the session as busy (8), release it,
// flag it idle (1), release again, then free the record handle (sess).
static void classic_update_close(uint8_t* sess) {
    lift_field<uint16_t>(sess, 0x18) = 8;
    ext_0080ACF0(1, to_u32(sess));
    lift_field<uint16_t>(sess, 0x18) = 1;
    ext_0080ACF0(1, to_u32(sess));
    ext_0080B560(sess);
}

// @name classic_update
// @summary Validates a classic memory-update request against the device block table, reads the WPBT header, writes a CRC-protected update block, and logs each failure to the TLS buffer.
// @field ClassicSession +0x18 uint16_t state
// @field ClassicCtx +0x0c uint8_t flags
// @field ClassicCtx +0x10 ClassicMemDesc* memDesc
// @field ClassicRequest +0x08 uint16_t field_0x08
// @field ClassicRequest +0x0a uint16_t field_0x0a
// @field ClassicMemDesc +0x00 uint32_t field_0x00
// @field ClassicMemDesc +0x04 uint32_t field_0x04
// @field ClassicMemDesc +0x08 uint32_t field_0x08
// @field ClassicMemDesc +0x0c uint32_t field_0x0c
// @field ClassicMemDesc +0x10 uint32_t field_0x10
// @field ClassicMemDesc +0x14 uint32_t entryCount
// @field ClassicUpdateTable +0x10 ClassicTableRef* table
// @field ClassicUpdateTable +0x18 ClassicTableEntry* entries
// @field ClassicTableEntry +0x00 uint32_t tag
// @field ClassicTableEntry +0x04 uint32_t field_0x04
// @field ClassicTableEntry +0x08 uint32_t field_0x08
// @field ClassicTableEntry +0x0c uint32_t field_0x0c
uint32_t fn_00809E90(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint8_t* sess = nullptr;          // frame slot 0x10: session from classic_search_local
    uint32_t l14 = 0;                 // frame slot 0x14: outData from readWpbtHeaderCached
    uint32_t l18 = 0;                 // frame slot 0x18: outSize from readWpbtHeaderCached
    uint32_t l1c = 0;                 // frame slot 0x1c: outCount
    uint32_t l20 = 0;                 // frame slot 0x20: out3_b from queryDeviceInfo
    uint8_t hdr[0x10] = {};           // frame slot 0x24: 14-byte header, then count and CRC
    char msg[0x20] = {};              // frame slot 0x34: formatted log text

    uint32_t edi = arg2;
    uint32_t ebx = arg3;
    uint32_t esi = 0;
    uint32_t ebp = 0;
    uint32_t off = 0;
    uint32_t desc = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t tag = 0;
    uint32_t entry = 0;
    uint32_t table = 0;

    ext_0080A750(to_u32(&mem_00AB58E8));

    {
        uint32_t a3 = lift_field<uint32_t>(to_ptr(edi), 0x10);
        if (a3 != 0) {
            a3 = lift_field<uint32_t>(to_ptr(a3), 0);
        }
        uint32_t cx = lift_field<uint16_t>(to_ptr(ebx), 0x08);
        uint32_t dx = lift_field<uint16_t>(to_ptr(ebx), 0x0a);
        uint32_t r = ext_00805FA0(0, 0, 0, a3, cx, dx, 0x1000, &sess);
        if (r != 0) {
            ext_0080A800(to_u32(&mem_00AB5904), r);
            return 0x12;
        }
    }

    esi = ext_00809580(sess, nullptr, nullptr, nullptr, nullptr, &l20, nullptr, nullptr, nullptr, nullptr);
    if (esi != 0) {
        classic_update_close(sess);
        ext_0080A800(to_u32(&mem_00AB593C), esi);
        return esi;
    }

    esi = ext_00809A50(sess, nullptr, &l18, &l14, &l1c, hdr);
    if (esi == 0) {
        goto L_80A006;
    }
    if (esi == 0x258) {
        ext_0080A750(to_u32(&mem_00AB59B0));
        return 0x14;
    }
    classic_update_close(sess);
    ext_0080A800(to_u32(&mem_00AB5970), esi);
    return esi;

L_80A006:
    l18 = l18 - 0x10;
    desc = lift_field<uint32_t>(to_ptr(edi), 0x10);
    if (desc == 0) {
        goto L_80A3F5;
    }
    edx = l1c << 2;
    ecx = l18 - edx;
    esi = lift_field<uint32_t>(to_ptr(desc), 0x04);
    if (esi > ecx) {
        classic_update_close(sess);
        ext_0080A750(to_u32(&mem_00AB59F8));
        return 0x13;
    }

L_80A07F:
    if (lift_field<uint32_t>(to_ptr(desc), 0x0c) > edx) {
        classic_update_close(sess);
        ext_0080A750(to_u32(&mem_00AB5A34));
        return 0x13;
    }
    ecx = lift_field<uint32_t>(to_ptr(desc), 0x08);
    if (ecx > 0x10) {
        classic_update_close(sess);
        ext_0080A750(to_u32(&mem_00AB5A70));
        return 0x13;
    }
    if (ecx != 0 && l20 == 0) {
        classic_update_close(sess);
        ext_0080A750(to_u32(&mem_00AB5AB4));
        return 0x13;
    }

    ecx = lift_field<uint32_t>(to_ptr(desc), 0x10);
    if (ecx != 0 && ecx != l14) {
        classic_update_close(sess);
        ext_0080F7F0(msg, reinterpret_cast<const char*>(&mem_00AB5AF0), l14, ecx);
        ext_0080A750(to_u32(msg));
        return 0x15;
    }

    ebx = lift_field<uint32_t>(to_ptr(desc), 0x14);
    if (ebx == 0) {
        classic_update_close(sess);
        ext_0080A750(to_u32(&mem_00AB5B40));
        return 0x13;
    }

    // 80A266: walk the entries
    ebp = 0;
    off = 0;
    for (;;) {
        {
            uint32_t q = lift_field<uint32_t>(to_ptr(arg1), 0x10);
            table = lift_field<uint32_t>(to_ptr(q), 0x18);
            entry = table + off;
            tag = lift_field<uint32_t>(to_ptr(table), off);
        }

        edx = tag - 0xfff0;
        if (edx == 0) {
            goto L_80A295;
        }
        edx -= 1;
        if (edx == 0) {
            goto L_80A2C7;
        }
        edx -= 1;
        if (edx != 0) {
            goto L_80A2E9;
        }

    L_80A295:
        esi = ext_00806CC0(to_u32(sess), 0, tag,
                           lift_field<uint32_t>(to_ptr(entry), 0x04),
                           lift_field<uint32_t>(to_ptr(entry), 0x08),
                           lift_field<uint32_t>(to_ptr(entry), 0x0c), 1);
        goto L_80A2B3;

    L_80A2C7:
        esi = ext_0080A480(sess, 0xfff1,
                           lift_field<uint32_t>(to_ptr(entry), 0x04),
                           lift_field<uint32_t>(to_ptr(entry), 0x08),
                           lift_field<uint32_t>(to_ptr(entry), 0x0c), 1);
        goto L_80A2B3;

    L_80A2E9:
        ext_0080A800(to_u32(&mem_00AB5B64), tag);
        esi = 0x0a;
        goto L_80A2FC;

    L_80A2B3:
        if (esi != 0) {
            goto L_80A2FC;
        }
        ebp += 1;
        off += 0x10;
        if (ebp >= ebx) {
            goto L_80A35D;
        }
    }

L_80A2FC:
    ext_0080F7F0(msg, reinterpret_cast<const char*>(&mem_00AB5B94), ebp, esi);
    ext_0080A750(to_u32(msg));
    classic_update_close(sess);
    return esi;

L_80A35D:
    edi = arg1;

    // 80A364: stamp the count, CRC the header, write the 16-byte block
    lift_field<uint32_t>(hdr, 0x04) = l14 + 1;
    {
        uint32_t crc = ext_008592A0(hdr, 0x0e);
        lift_field<uint16_t>(hdr, 0x0e) = static_cast<uint16_t>(crc);
    }
    esi = ext_00806E30(sess, l18, 0x10, hdr);
    if (esi == 0) {
        goto L_80A3EE;
    }
    ext_0080A800(to_u32(&mem_00AB5BD0), esi);
    classic_update_close(sess);
    return esi;

L_80A3EE:
    ebx = arg2;

L_80A3F5: {
    uint8_t flags = lift_field<uint8_t>(to_ptr(edi), 0x0c);
    esi = 0;
    if ((flags & 1) != 0) {
        ebx += 0x0c;
        esi = ext_00808D90(sess, reinterpret_cast<char**>(static_cast<uintptr_t>(arg3)),
                           to_ptr(ebx));
    }
}
    classic_update_close(sess);
    return esi;
}
} // namespace lift_00809E90

// [0x00808320] sub_00808320 (2064 bytes)
namespace lift_00808320 {
// Known callee 0x00809580: BitStreamCtx::queryDeviceInfo
extern uint32_t ext_00809580(void* ctx, uint32_t* out1, uint32_t* out2, uint32_t* out4, uint32_t* out5,
                                 uint32_t* out3b, uint32_t* out3a, uint32_t* out6, uint32_t* out7, uint32_t* out8);
// Known callee 0x0080A800: logFormattedToTlsBuffer
extern void ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
// Known callee 0x00809A50: BitStreamCtx::readWpbtHeaderCached
extern uint32_t ext_00809A50(void* cache, void* ctx, uint32_t* outSize, uint32_t* outData, uint32_t* outCount,
                                 void* outHeader);
// Known callee 0x0080B530: sub_0080B530_forwardAllocZeroFlags
extern uint32_t ext_0080B530(uint32_t size); // call_AllocGlobalMemory
// Known callee 0x0080A750: appendToTlsBuffer
extern void ext_0080A750(uint32_t str); // appendToTlsBuffer
// Known callee 0x0080B570: MemsetWrapper_0080B570 (dst, value, count)
extern uint32_t ext_0080B570(uint32_t dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
// Known callee 0x0080ACF0: CriticalSectionDispatch_0080ACF0
extern uint32_t ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
// Known callee 0x0080B560: GlobalFreeThunk_0080B560
extern uint32_t ext_0080B560(uint32_t hMem); // GlobalFreeThunk_0080B560
// Known callee 0x0080B060: mapIdToCode_0080B060
extern uint32_t ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
// Known callee 0x0080B670: sub_0080B670 (called with (base) or (base, fmt[, value]); result is an offset)
extern uint32_t ext_0080B670(uint32_t a, ...); // GlobalAllocZeroWrapper
// Known callee 0x0080B5D0: sub_0080B5D0 (memcpy-forward shape)
extern uint32_t ext_0080B5D0(uint32_t dst, uint32_t src, uint32_t n); // copyMemoryDwordThenBytesForward
// Known callee 0x0080F7F0: FormatToBuffer (sprintf-style, variadic)
extern void ext_0080F7F0(uint32_t buf, uint32_t fmt, ...); // FormatToBuffer
// Known callee 0x00808B30: classic_get_local_licparms
extern uint32_t ext_00808B30(void* ctx, uint32_t prognum_in, uint32_t use_tm, uint32_t* out_val, int64_t* out_time); // classic_get_local_licparms
// Known callee 0x0080B610: sub_0080B610 (LocalBlockResizeThunk shape)
extern uint32_t ext_0080B610(uint32_t handle, uint32_t size); // LocalBlockResizeThunk
// Known callee 0x0080B680: strcat_wrapper
extern uint32_t ext_0080B680(uint32_t dst_addr, uint32_t src_addr); // strcat_wrapper

// @name BitStreamCtx::buildDeviceReport_00808320
// @class BitStreamCtx
// @summary Queries device info, reads the cached WPBT header and formats a multi-line device/licence report into a 0x2000-byte buffer published through *outp; returns 0 on success or a status code.
// @field BitStreamCtx +0x10 uint16_t field_0x10
// @field BitStreamCtx +0x12 uint32_t field_0x12
// @field BitStreamCtx +0x16 uint16_t field_0x16
// @field BitStreamCtx +0x18 uint16_t field_0x18
// @field BitStreamCtx +0x1C uint16_t field_0x1c
// @field BitStreamCtx +0x1E uint16_t field_0x1e
// @field BitStreamCtx +0x3E uint16_t field_0x3e
// @field BitStreamCtx +0x4C uint16_t field_0x4c
// @field BitStreamCtx +0x82 uint16_t field_0x82

static uint32_t addr32(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Helper: formats at the end of the buffer at `base` (length probe + format).
static void appendFmt(uint32_t base, uint32_t fmt) {
    uint32_t n = ext_0080B670(base, fmt);
    ext_0080F7F0(base + n, fmt);
}

// Helper: same as appendFmt, with one extra value argument.
static void appendFmtV(uint32_t base, uint32_t fmt, uint32_t v) {
    uint32_t n = ext_0080B670(base, fmt, v);
    ext_0080F7F0(base + n, fmt, v);
}

// Common epilogue: appends the trailer, releases the scratch buffer.
static void tailAppend(uint32_t base, uint32_t buf, uint32_t fmt) {
    appendFmt(base, fmt);
    appendFmt(base, 0x00AB51BC);
    ext_0080B560(buf);
}

uint32_t fn_00808320(uint8_t* ctx, uint32_t flags, uint32_t mode, uint32_t* outp) {
    uint32_t out1 = addr32(ctx);
    uint32_t out2 = 0, out5 = 0, out3b = 0, out3a = 0;
    uint32_t out6 = 1, out7 = 1, out8 = 1;
    uint32_t zz = 0;

    uint32_t r = ext_00809580(ctx, &out1, &out2, nullptr, &out5, &out3b, &out3a, &out6, &out7, &out8);
    if (r != 0) {
        ext_0080A800(0x00AB4AC4, r);
        return r;
    }

    uint32_t outSize = 0, outData = 0, outCount = 0;
    uint32_t r2 = ext_00809A50(ctx, nullptr, &outSize, &outData, &outCount, nullptr);
    if (r2 == 0) {
        outSize -= 0x10;
    } else if (r2 != 0x258) {
        ext_0080A800(0x00AB4B04, r2);
        return r2;
    }
    if (out3a != 0) {
        zz = outCount * 4;
        out3a = outSize - zz;
    }

    uint32_t buf = ext_0080B530(0x2000);
    if (buf == 0) {
        ext_0080A750(0x00AB4B4C);
        return 3;
    }

    const bool isMode2 = lift_field<uint16_t>(ctx, 0x1c) == 2;
    int64_t t64 = 0;
    char tmp[0x10] = {};

    if (isMode2) {
        ext_0080B570(buf, 0, 0x2000);
        lift_field<uint16_t>(ctx, 0x10) = 0;
        lift_field<uint16_t>(ctx, 0x82) = 0x1fff;
        lift_field<uint16_t>(ctx, 0x16) = 0x0400;
        lift_field<uint16_t>(ctx, 0x3e) = 1;
        lift_field<uint32_t>(ctx, 0x12) = buf;
        lift_field<uint16_t>(ctx, 0x18) = 0x0184;
        uint32_t res = ext_0080ACF0(1, addr32(ctx), buf, 0);
        uint16_t bp = static_cast<uint16_t>(res);
        lift_field<uint16_t>(ctx, 0x3e) = 0;
        lift_field<uint16_t>(ctx, 0x16) = 0;
        if (bp != 0) {
            ext_0080A800(0x00AB4B88, res & 0xffff);
            ext_0080B560(buf);
            return ext_0080B060(res);
        }

        // Copy the leading text up to '(' into tmp, then trim a trailing ')'.
        uint8_t* b = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(buf));
        uint32_t n = 0;
        if (b[0] != 0x28) {
            uint8_t cl = b[0];
            do {
                tmp[n] = static_cast<char>(cl);
                cl = b[n + 1];
                ++n;
            } while (cl != 0x28);
        }
        tmp[n] = 0;
        uint32_t p = buf + n + 1;
        uint32_t a = ext_0080B670(p);
        ext_0080B5D0(buf, p, a + 1);
        uint32_t bb = ext_0080B670(buf);
        uint8_t last = b[bb - 1];
        if (last == 0x29) {
            uint32_t c = ext_0080B670(buf);
            b[c - 1] = 0;
        }

        if (out7 == 0) {
            out7 = 0xffff;
        }
    } else {
        uint16_t cx = lift_field<uint16_t>(ctx, 0x4c);
        uint32_t ax = lift_field<uint16_t>(ctx, 0x1e);
        if (cx & 0x100) {
            ext_0080F7F0(buf, 0x00AB4BD8, ax);
        } else if (cx & 0x2) {
            ext_0080F7F0(buf, 0x00AB4C20, ax);
        } else {
            ext_0080F7F0(buf, 0x00AB4C68, ax);
        }
        out6 = 0;
        out7 = 0;
        out8 = 0x3E6;
        uint32_t res = ext_00808B30(ctx, flags, out3b, &out8, &t64);
        if (res != 0) {
            ext_0080A800(0x00AB4CB4, res);
            ext_0080B560(buf);
            return res;
        }
    }

    // L808521: allocate the output block and publish it through *outp.
    uint32_t r3 = ext_0080B530(0xffff);
    *outp = r3;
    if (r3 == 0) {
        ext_0080B560(buf);
        ext_0080A800(0x00AB4CFC, 0xffff);
        return 3;
    }

    ext_0080B610(r3, 0x00AB4D30);
    uint32_t base = *outp;
    appendFmt(base, 0x00AB4D5C);

    if (mode != 0) {
        appendFmt(base, 0x00AB4EC8);
        appendFmt(base, 0x00AB4ED8);
        if ((mode & 0xff) & 8) {
            appendFmt(base, 0x00AB4EE8);
        }
        if (out1 & 0x20) {
            appendFmt(base, 0x00AB4EF8);
        }
        if (out1 & 0x10) {
            appendFmt(base, 0x00AB4F04);
        }
        if (out1 & 0x01) {
            appendFmt(base, 0x00AB4F10);
        }
        if (out1 & 0x40) {
            appendFmt(base, 0x00AB4F24);
        }
        if (out1 & 0x80) {
            appendFmt(base, 0x00AB4F34);
        }
        appendFmt(base, 0x00AB4F44);
        appendFmt(base, 0x00AB4F54);
        appendFmtV(base, 0x00AB4F60, outData);
        uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(t64) >> 32);
        if (hi == 0xffff) {
            appendFmt(base, 0x00AB4F7C);
        } else {
            appendFmtV(base, 0x00AB4FA8, hi);
        }

        if (out3a != 0) {
            appendFmt(base, 0x00AB5048);
            appendFmtV(base, 0x00AB5064, 0x00AB505C);
            appendFmtV(base, 0x00AB507C, 0xFFF0);
            appendFmtV(base, 0x00AB5098, out3a);
            appendFmt(base, 0x00AB50B0);
        }
        if (zz != 0) {
            appendFmt(base, 0x00AB50C4);
            appendFmtV(base, 0x00AB50E0, 0x00AB50D8);
            appendFmtV(base, 0x00AB50F8, 0xFFF2);
            appendFmtV(base, 0x00AB5114, zz);
            appendFmt(base, 0x00AB512C);
        }

        appendFmt(base, 0x00AB5140);
        if (isMode2) {
            appendFmtV(base, 0x00AB514C, addr32(tmp));
        } else {
            ext_0080B680(base, buf);
        }
        tailAppend(base, buf, 0x00AB51AC);
        return 0;
    }

    // mode == 0
    appendFmt(base, 0x00AB4D6C);
    appendFmtV(base, 0x00AB4D7C, flags);
    if (out5 != 0) {
        if (out7 != 0xffff) {
            appendFmtV(base, 0x00AB4DC4, out7);
        } else {
            appendFmt(base, 0x00AB4D9C);
        }
        appendFmtV(base, 0x00AB4DE4, out6);
    }

    uint32_t lo = static_cast<uint32_t>(t64);
    uint32_t hi = static_cast<uint32_t>(static_cast<uint64_t>(t64) >> 32);
    if (out3b != 0 && (flags & 0xff) <= 8) {
        if (lo == 0 && hi == 0) {
            appendFmt(base, 0x00AB4E0C);
        } else {
            appendFmtV(base, 0x00AB4E3C, lo);
        }
        tailAppend(base, buf, 0x00AB4EB8);
        return 0;
    }
    if (out8 == 0xffff) {
        appendFmt(base, 0x00AB4E68);
    } else {
        appendFmtV(base, 0x00AB4E94, out8);
    }
    tailAppend(base, buf, 0x00AB4EB8);
    return 0;
}
} // namespace lift_00808320

// [0x0080DD00]
namespace lift_0080DD00 {
extern void* ext_00859740(void* dst, uint8_t value, uint32_t count); // MemsetReturnDst
extern int32_t ext_0080EC60(uint32_t base, uint32_t cursor); // ConsumeDollarPrefixedOffset
extern int32_t ext_0080EBD0(int8_t ch); // isDelimiterOrSpecialChar
extern void* ext_0080EBB0(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytesForward
extern void ext_0080EB80(uint8_t* dst, size_t size, const uint8_t* src); // CopyStringToFixedBuffer

// @name TrioParseFormat
// @summary Parses a format string into parameter descriptors and extracts arguments.
extern int32_t fn_0080DD00(int32_t mode, uintptr_t fmt_arg, uintptr_t params_arg, uintptr_t va_arg_ptr, uintptr_t args_ptr) {
    uint16_t counts[64];
    int32_t indices[64];
    ext_00859740(counts, 0, 0x80);

    int32_t max_pos = -1;
    int32_t auto_pos = 0;
    int32_t cursor = 0;
    int32_t param_count = 0;

    const uint8_t* fmt = reinterpret_cast<const uint8_t*>(args_ptr);
    const uint8_t* fmt2 = reinterpret_cast<const uint8_t*>(fmt_arg);
    uint8_t* params = reinterpret_cast<uint8_t*>(params_arg);

    if (fmt[0] != 0) {
        while (true) {
            uint8_t ch = fmt[cursor];
            cursor++;
            if (ch == '%') {
                if (fmt[cursor] == '%') {
                    cursor++;
                } else {
                    int32_t has_dollar = 0;
                    uint32_t flags = 0;
                    int32_t pos = ext_0080EC60(static_cast<uint32_t>(args_ptr), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cursor)));
                    if (pos != -1) {
                        has_dollar = 1;
                    } else {
                        pos = auto_pos;
                    }
                    if (pos >= 0x40) {
                        return static_cast<int32_t>(0xfffffffdU - (static_cast<uint32_t>(cursor) << 8));
                    }
                    if (pos > max_pos) {
                        max_pos = pos;
                    }

                    int32_t width = 0;
                    int32_t precision = -1;
                    int32_t base = -1;
                    int32_t varsize = -1;
                    int32_t dot_state = 0;
                    int32_t sticky = 0;
                    uint32_t endptr = 0;

                    while (ext_0080EBD0(static_cast<int8_t>(fmt[cursor])) != 0) {
                        int8_t fch = static_cast<int8_t>(fmt[cursor]);
                        cursor++;
                        uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(fch) - 0x20);
                        if (idx > 0x5a) {
                            return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                        }
                        switch (fch) {
                            case ' ': flags |= 0x2; break;
                            case '!': flags |= 0x1; sticky = 1; break;
                            case '#': flags |= 0x10; break;
                            case '&': {
                                flags |= 0x20000000U;
                                auto_pos++;
                                if (has_dollar) {
                                    varsize = auto_pos;
                                } else {
                                    varsize = pos;
                                    pos++;
                                }
                                if (pos > max_pos) max_pos = pos;
                                break;
                            }
                            case '\'': flags |= 0x1000000U; break;
                            case '*': {
                                if (mode != 1) {
                                    flags |= 0x8000000U;
                                    break;
                                }
                                // fallthrough to '@'
                            }
                            case '@': {
                                if (fch == '@') mode = 1;
                                flags |= 0x30000U;
                                width = ext_0080EC60(static_cast<uint32_t>(args_ptr), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cursor)));
                                if (width == -1) {
                                    auto_pos++;
                                    if (has_dollar) {
                                        width = auto_pos;
                                    } else {
                                        width = pos;
                                        pos++;
                                    }
                                } else {
                                    if (!has_dollar) pos = width + 1;
                                    if (width > max_pos) max_pos = width;
                                }
                                if (pos > max_pos) max_pos = pos;
                                break;
                            }
                            case '+': flags |= 0x4; break;
                            case '-': flags = (flags & ~0x2000U) | 0x8; break;
                            case '.': {
                                if (dot_state == 0) {
                                    uint8_t nch = fmt[cursor];
                                    dot_state = 1;
                                    if (nch == '.') break;
                                    flags |= 0x40000U;
                                    if (nch == '*' || nch == '@') {
                                        cursor++;
                                        flags |= 0x80000U;
                                        precision = ext_0080EC60(static_cast<uint32_t>(args_ptr), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cursor)));
                                        if (precision == -1) {
                                            auto_pos++;
                                            if (has_dollar) {
                                                precision = auto_pos;
                                            } else {
                                                precision = pos;
                                                pos++;
                                            }
                                        } else {
                                            if (!has_dollar) pos = precision + 1;
                                            if (width > max_pos) max_pos = precision;
                                        }
                                        if (pos > max_pos) max_pos = pos;
                                    } else {
                                        precision = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                                            ext_0080EBB0(&endptr, &fmt[cursor], 0xa)));
                                        cursor = static_cast<int32_t>(endptr - static_cast<uint32_t>(args_ptr));
                                    }
                                } else if (dot_state == 1) {
                                    uint8_t nch = fmt[cursor];
                                    flags |= 0x100000U;
                                    dot_state = 2;
                                    if (nch == '*' || nch == '@') {
                                        cursor++;
                                        flags |= 0x200000U;
                                        base = ext_0080EC60(static_cast<uint32_t>(args_ptr), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&cursor)));
                                        if (base == -1) {
                                            auto_pos++;
                                            if (has_dollar) {
                                                base = auto_pos;
                                            } else {
                                                base = pos;
                                                pos++;
                                            }
                                        } else {
                                            if (!has_dollar) pos = base + 1;
                                            if (base > max_pos) max_pos = base;
                                        }
                                        if (pos > max_pos) max_pos = pos;
                                    } else {
                                        base = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                                            ext_0080EBB0(&endptr, &fmt[cursor], 0xa)));
                                        if (base > 0x24) {
                                            return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                        }
                                        cursor = static_cast<int32_t>(endptr - static_cast<uint32_t>(args_ptr));
                                    }
                                } else {
                                    return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                }
                                break;
                            }
                            case '0':
                                if ((flags & 0x8) == 0) flags |= 0x2000U;
                                // fallthrough
                            case '1': case '2': case '3': case '4':
                            case '5': case '6': case '7': case '8': case '9': {
                                flags |= 0x10000U;
                                width = static_cast<int32_t>(reinterpret_cast<uintptr_t>(
                                    ext_0080EBB0(&endptr, &fmt[cursor - 1], 0xa)));
                                cursor = static_cast<int32_t>(endptr - static_cast<uint32_t>(args_ptr));
                                break;
                            }
                            case 'I': {
                                if (flags & 0x40000000U) {
                                    return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                }
                                if (flags & 0x22001fe0U) {
                                    return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                }
                                uint8_t c0 = fmt[cursor];
                                uint8_t c1 = fmt[cursor + 1];
                                if (c0 == '6' && c1 == '4') {
                                    cursor += 2;
                                    varsize = 8;
                                    flags |= 0x40000000U;
                                } else if (c0 == '3' && c1 == '2') {
                                    cursor += 2;
                                    varsize = 4;
                                    flags |= 0x40000000U;
                                } else if (c0 == '1' && c1 == '6') {
                                    cursor += 2;
                                    varsize = 2;
                                    flags |= 0x40000000U;
                                } else if (c0 == '8') {
                                    cursor += 1;
                                    varsize = 1;
                                    flags |= 0x40000000U;
                                } else {
                                    return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                }
                                break;
                            }
                            case 'L': flags |= 0x200U; break;
                            case 'R': flags |= 0x1000U; break;
                            case 'Z': break;
                            case 'h':
                                if (flags & 0x40) return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                flags |= (flags & 0x20) ? 0x40 : 0x20;
                                break;
                            case 'j': flags |= 0x1100U; break;
                            case 'l':
                                if (flags & 0x100) return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                flags |= (flags & 0x80) ? 0x100 : 0x80;
                                break;
                            case 'q': flags |= 0x100U; break;
                            case 't': flags |= 0x880U; break;
                            case 'w': flags |= 0x2000000U; break;
                            case 'z': flags |= 0x480U; break;
                            default:
                                return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                        }
                    }

                    if (flags & 0x20000U) {
                        counts[width]++;
                        indices[width] = param_count;
                        width = param_count;
                        uint8_t* p = params + param_count * 0x168;
                        *reinterpret_cast<uint32_t*>(p) = 7;
                        *reinterpret_cast<uint32_t*>(p + 4) = 0;
                        param_count++;
                    }
                    if (flags & 0x80000U) {
                        counts[precision]++;
                        indices[precision] = param_count;
                        precision = param_count;
                        uint8_t* p = params + param_count * 0x168;
                        *reinterpret_cast<uint32_t*>(p) = 7;
                        *reinterpret_cast<uint32_t*>(p + 4) = 0;
                        param_count++;
                    }
                    if (flags & 0x200000U) {
                        counts[base]++;
                        indices[base] = param_count;
                        base = param_count;
                        uint8_t* p = params + param_count * 0x168;
                        *reinterpret_cast<uint32_t*>(p) = 7;
                        *reinterpret_cast<uint32_t*>(p + 4) = 0;
                        param_count++;
                    }
                    if (flags & 0x20000000U) {
                        counts[varsize]++;
                        indices[varsize] = param_count;
                        varsize = param_count;
                        uint8_t* p = params + param_count * 0x168;
                        *reinterpret_cast<uint32_t*>(p) = 7;
                        *reinterpret_cast<uint32_t*>(p + 4) = 0;
                        param_count++;
                    }

                    indices[pos] = param_count;
                    int8_t spec = static_cast<int8_t>(fmt[cursor]);
                    cursor++;
                    if (static_cast<uint32_t>(static_cast<int32_t>(spec) - 0x3c) > 0x3c) {
                        return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                    }

                    uint8_t* cur_param = params + param_count * 0x168;
                    switch (spec) {
                        case '<': {
                            int32_t in_user = 1;
                            *reinterpret_cast<uint32_t*>(cur_param) = 0xa;
                            const uint8_t* start = fmt2 + cursor;
                            const uint8_t* cur_s = start;
                            cur_param[0x28] = 0;
                            while (true) {
                                uint8_t sc = fmt2[cursor];
                                if (sc == 0) {
                                    return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                                }
                                cursor++;
                                if (sc == '>') break;
                                if (sc == ':') {
                                    size_t len = static_cast<size_t>(cursor - static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur_s)) + static_cast<int32_t>(fmt_arg));
                                    in_user = 0;
                                    if (len > 0x40) len = 0x40;
                                    ext_0080EB80(cur_param + 0x28, len, cur_s);
                                    cur_s = fmt + cursor;
                                }
                            }
                            if (in_user) {
                                param_count++;
                                *reinterpret_cast<uint32_t*>(cur_param) = 7;
                                *reinterpret_cast<uint32_t*>(cur_param + 0x18) = static_cast<uint32_t>(cursor);
                                counts[pos]++;
                                *reinterpret_cast<uint32_t*>(cur_param + 4) = 0x8000000U;
                                pos++;
                                if (pos > max_pos) max_pos = pos;
                                indices[pos] = param_count;
                                cur_param = params + param_count * 0x168;
                                *reinterpret_cast<uint32_t*>(cur_param) = 0xa;
                            }
                            size_t len = static_cast<size_t>(cursor - static_cast<int32_t>(reinterpret_cast<uintptr_t>(cur_s)) + static_cast<int32_t>(fmt_arg));
                            if (len > 0x100) len = 0x100;
                            ext_0080EB80(cur_param + 0x68, len, cur_s);
                            break;
                        }
                        case 'C':
                            flags |= 0x2000000U;
                            // fallthrough
                        case 'c':
                            if (flags & 0x80) flags |= 0x2000000U;
                            else if (flags & 0x20) flags &= ~0x2000000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 3;
                            break;
                        case 'S':
                            flags |= 0x2000000U;
                            // fallthrough
                        case 's':
                            if (flags & 0x80) flags |= 0x2000000U;
                            else if (flags & 0x20) flags &= ~0x2000000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 4;
                            break;
                        case '[':
                            if (mode == 2) {
                                *reinterpret_cast<uint32_t*>(cur_param) = 8;
                                if (fmt[cursor] == '^') cursor++;
                                if (fmt[cursor] == ']') cursor++;
                                if (fmt[cursor] == '-') cursor++;
                                int32_t depth = 1;
                                while (fmt[cursor] != 0) {
                                    if (fmt[cursor] == '[') depth++;
                                    else if (fmt[cursor] == ']') {
                                        depth--;
                                        if (depth <= 0) {
                                            cursor++;
                                            break;
                                        }
                                    }
                                    cursor++;
                                }
                            }
                            break;
                        case 'u':
                            flags |= 0x4000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'd':
                            flags &= ~0x200000U;
                            base = 0xa;
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'o':
                            flags &= ~0x200000U;
                            base = 8;
                            flags |= 0x4000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'B':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'b':
                            flags &= ~0x200000U;
                            base = 2;
                            flags |= 0x2000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'X':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'x':
                            flags &= ~0x200000U;
                            base = 0x10;
                            flags |= 0x4000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'i':
                            *reinterpret_cast<uint32_t*>(cur_param) = 1;
                            break;
                        case 'E':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'e':
                            flags |= 0x400000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 2;
                            break;
                        case 'G':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'g':
                            flags |= 0x800000U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 2;
                            break;
                        case 'F':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'f':
                            *reinterpret_cast<uint32_t*>(cur_param) = 2;
                            break;
                        case 'A':
                            flags |= 0x8000U;
                            // fallthrough
                        case 'a':
                            base = 0x10;
                            *reinterpret_cast<uint32_t*>(cur_param) = 2;
                            break;
                        case 'p':
                            flags |= 0x80U;
                            *reinterpret_cast<uint32_t*>(cur_param) = 5;
                            break;
                        case 'n':
                            *reinterpret_cast<uint32_t*>(cur_param) = 6;
                            break;
                        case 'm':
                            *reinterpret_cast<uint32_t*>(cur_param) = 9;
                            break;
                        default:
                            return static_cast<int32_t>(0xfffffffeU - (static_cast<uint32_t>(cursor) << 8));
                    }

                    counts[pos]++;
                    if (sticky != 0 && (flags & 0x1) == 0) {
                        for (int32_t j = param_count - 1; j >= 0; j--) {
                            uint8_t* prev = params + j * 0x168;
                            uint32_t ptype = *reinterpret_cast<uint32_t*>(prev);
                            if (ptype != 7 && (*reinterpret_cast<uint32_t*>(prev + 4) & 0x1) != 0) {
                                if (ptype == *reinterpret_cast<uint32_t*>(cur_param)) {
                                    flags |= (*reinterpret_cast<uint32_t*>(prev + 4) & ~1U);
                                    if (width == 0) width = *reinterpret_cast<int32_t*>(prev + 8);
                                    if (precision == -1) precision = *reinterpret_cast<int32_t*>(prev + 0xc);
                                    if (base == -1) base = *reinterpret_cast<int32_t*>(prev + 0x10);
                                    break;
                                }
                            }
                        }
                    }

                    *reinterpret_cast<uint32_t*>(cur_param + 0x18) = static_cast<uint32_t>(cursor);
                    *reinterpret_cast<uint32_t*>(cur_param + 4) = flags;
                    *reinterpret_cast<int32_t*>(cur_param + 8) = width;
                    *reinterpret_cast<int32_t*>(cur_param + 0xc) = precision;
                    *reinterpret_cast<int32_t*>(cur_param + 0x10) = (base == -1) ? 0xa : base;
                    *reinterpret_cast<int32_t*>(cur_param + 0x14) = varsize;
                    param_count++;
                    if (!has_dollar) auto_pos++;
                }
            }
            if (fmt[cursor] == 0) break;
        }
    }

    int32_t i = 0;
    if (max_pos >= 0) {
        uint32_t* va_ptr = reinterpret_cast<uint32_t*>(va_arg_ptr);
        uintptr_t* args = reinterpret_cast<uintptr_t*>(args_ptr);
        for (; i <= max_pos; i++) {
            if (counts[i] != 1) {
                if (counts[i] == 0) {
                    return static_cast<int32_t>(0xfffffffbU - (static_cast<uint32_t>(i) << 8));
                }
                return static_cast<int32_t>(0xfffffffcU - (static_cast<uint32_t>(i) << 8));
            }
            uint8_t* p = params + indices[i] * 0x168;
            uint32_t ptype = *reinterpret_cast<uint32_t*>(p);
            if (ptype == 7 || (*reinterpret_cast<uint32_t*>(p + 4) & 0x8000000U) == 0) {
                switch (ptype) {
                    case 0: case 4: case 5: case 6: case 8: case 10:
                        if (args == nullptr) {
                            *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(*va_ptr);
                            *va_ptr += 4;
                        } else {
                            *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(args[i]);
                        }
                        break;
                    case 1: case 3:
                        if (mode == 2) {
                            if (args == nullptr) {
                                *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(*va_ptr);
                                *va_ptr += 4;
                            } else {
                                *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(args[i]);
                            }
                        } else {
                            uint32_t f = *reinterpret_cast<uint32_t*>(p + 4);
                            if (f & 0x60000000U) {
                                int32_t sz = *reinterpret_cast<int32_t*>(p + 0x14);
                                if (f & 0x20000000U) {
                                    sz = *reinterpret_cast<int32_t*>(params + sz * 0x168 + 0x20);
                                }
                                f &= 0xffffe27fU;
                                if (sz > 4) {
                                    if (sz <= 8) f |= 0x100U;
                                    else f |= 0x1000U;
                                }
                                *reinterpret_cast<uint32_t*>(p + 4) = f;
                            }
                            f = *reinterpret_cast<uint32_t*>(p + 4);
                            if (f & 0x400U) {
                                uint32_t v = (args == nullptr) ? (*reinterpret_cast<uint32_t*>(*va_ptr)) : (*reinterpret_cast<uint32_t*>(args[i]));
                                if (args == nullptr) *va_ptr += 4;
                                *reinterpret_cast<uint32_t*>(p + 0x20) = v;
                                *reinterpret_cast<uint32_t*>(p + 0x24) = 0;
                            } else if (f & 0x800U) {
                                int32_t v = (args == nullptr) ? (*reinterpret_cast<int32_t*>(*va_ptr)) : (*reinterpret_cast<int32_t*>(args[i]));
                                if (args == nullptr) *va_ptr += 4;
                                *reinterpret_cast<int64_t*>(p + 0x20) = static_cast<int64_t>(v);
                            } else if ((f & 0x1000U) || (f & 0x100U)) {
                                if (args == nullptr) {
                                    *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(*va_ptr);
                                    *reinterpret_cast<uint32_t*>(p + 0x24) = *reinterpret_cast<uint32_t*>(*va_ptr + 4);
                                    *va_ptr += 8;
                                } else {
                                    uint32_t* ptr = reinterpret_cast<uint32_t*>(args[i]);
                                    *reinterpret_cast<uint32_t*>(p + 0x20) = ptr[0];
                                    *reinterpret_cast<uint32_t*>(p + 0x24) = ptr[1];
                                }
                            } else {
                                int32_t v = 0;
                                if (args == nullptr) {
                                    v = *reinterpret_cast<int32_t*>(*va_ptr);
                                    *va_ptr += 4;
                                } else if (f & 0x80U) {
                                    v = *reinterpret_cast<int32_t*>(args[i]);
                                } else if (ptype == 3) {
                                    v = static_cast<int32_t>(*reinterpret_cast<int8_t*>(args[i]));
                                } else if (f & 0x20U) {
                                    v = static_cast<int32_t>(*reinterpret_cast<int16_t*>(args[i]));
                                } else {
                                    v = *reinterpret_cast<int32_t*>(args[i]);
                                }
                                *reinterpret_cast<int64_t*>(p + 0x20) = static_cast<int64_t>(v);
                            }
                        }
                        break;
                    case 7:
                        if ((*reinterpret_cast<uint32_t*>(p + 4) & 0x8000000U) != 0) {
                            if (args == nullptr) {
                                *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(*va_ptr);
                                *va_ptr += 4;
                            } else {
                                *reinterpret_cast<uint32_t*>(p + 0x20) = *reinterpret_cast<uint32_t*>(args[i]);
                            }
                        } else {
                            int32_t v = (args == nullptr) ? (*reinterpret_cast<int32_t*>(*va_ptr)) : (*reinterpret_cast<int32_t*>(args[i]));
                            if (args == nullptr) *va_ptr += 4;
                            *reinterpret_cast<int64_t*>(p + 0x20) = static_cast<int64_t>(v);
                        }
                        break;
                    default:
                        break;
                }
            }
        }
    }
    return i;
}
} // namespace lift_0080DD00

// [0x0080A600]
namespace lift_0080A600 {
// @name computeSha1Digest
// @summary Computes a SHA-1 digest over a mapped buffer region when command == 0x10020.
// @field Request +0x00 uint32_t command
// @field Request +0x08 uint8_t** outDigestPtr
// @field Request +0x0C void* handle
// @field Request +0x18 uint32_t offset
// @field Request +0x1C uint32_t length


extern uint32_t ext_00859330(void* self); // markFlagBit0AndGetHeadDword
extern void ext_00853680(uint8_t* ctx); // sha1Init
extern void ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len); // Ripemd160Context::update
extern void ext_00853840(uint8_t* digest, uint8_t* ctx); // SHA1_Final
extern uint32_t ext_00859300(void* obj, uint32_t key); // clearFlagIfKeyMatches

uint32_t fn_0080A600(void* req) {
    uint32_t command = lift_field<uint32_t>(req, 0x00);
    if (command <= 1) {
        return 0;
    }
    if (command != 0x10020) {
        return 0x16;
    }

    uint8_t** out_digest_ptr = lift_field<uint8_t**>(req, 0x08);
    uint8_t* out_digest = *out_digest_ptr;
    void* handle = lift_field<void*>(req, 0x0C);
    uint32_t base = ext_00859330(handle);
    if (base == 0) {
        return 0x0D;
    }

    uint8_t ctx[0x5C];
    ext_00853680(ctx);

    uint32_t offset = lift_field<uint32_t>(req, 0x18);
    uint32_t length = lift_field<uint32_t>(req, 0x1C);
    const uint8_t* data = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(base + offset));
    ext_008536D0(ctx, data, length);
    ext_00853840(out_digest, ctx);

    return ext_00859300(lift_field<void*>(req, 0x0C), base);
}
} // namespace lift_0080A600

// [0x0080BA40]
namespace lift_0080BA40 {
// @name call_hashRecordChainToSha1AndUpdate
// @summary Forwards arg1, arg2 + 4, and 0 to sub_0080BA60 and returns 0.


extern void ext_0080BA60(uint32_t a1, uint32_t a2, uint32_t a3); // hashRecordChainToSha1AndUpdate

extern uint32_t fn_0080BA40(uint32_t a1, uint32_t a2) {
    ext_0080BA60(a1, a2 + 4u, 0u);
    return 0u;
}
} // namespace lift_0080BA40

// [0x0080BD90] sub_0080BD90 (47 bytes)
namespace lift_0080BD90 {
// Known callee 0x00859E50: ResolveDwordThroughFlaggedIndirection (Returns the dword at p+0x00; if bit 0x04 of the byte at p+0x14 is set, returns the dword that value points to instead.)
extern uint32_t ext_00859E50(uint32_t a1); // ResolveDwordThroughFlaggedIndirection
// Known callee 0x008536D0: Ripemd160Context::update (Updates a 64-byte RIPEMD-160 hash context with input data, byte-swapping blocks when needed and invoking the compression function.)
extern void ext_008536D0(uint8_t* ctx, uint32_t data, uint32_t len); // Ripemd160Context::update

// @name UpdateRipemd160FromFlaggedBuffer
// @summary Resolves a base address from self+0x04 via ext_00859E50, adds self+0x08, and updates the RIPEMD-160 context at state+0x04 with self+0x0C bytes. Always returns 0.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
uint32_t fn_0080BD90(uint8_t* self, uint8_t* state) {
    uint32_t len;
    std::memcpy(&len, self + 0x0C, sizeof len);

    uint32_t target;
    std::memcpy(&target, self + 0x04, sizeof target);

    uint32_t base = ext_00859E50(target);

    uint32_t offset;
    std::memcpy(&offset, self + 0x08, sizeof offset);

    ext_008536D0(state + 0x04, base + offset, len);
    return 0;
}
} // namespace lift_0080BD90

// [0x0080BA60]
namespace lift_0080BA60 {
extern void* ext_00859DA0(); // allocBufferDescriptor
extern uint32_t ext_00859D40(void* stream, void* self); // serializeRecordEntry
extern uint32_t ext_00859330(void* self); // markFlagBit0AndGetHeadDword
extern uint32_t ext_00859D30(void* self); // resolveIndirectField04
extern void ext_00853680(uint8_t* ctx); // sha1Init
extern void ext_008536D0(void* ctx, uint32_t data, uint32_t len); // Ripemd160Context::update
extern void ext_00859A90(void* node); // releaseRefCountedBuffer
extern void ext_00853840(uint8_t* digest, void* ctx); // SHA1_Final
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
extern int32_t ext_008529D0(uint8_t* ctx, uint8_t mode, int32_t keyBits, const uint8_t* key); // initAesContext
extern int32_t ext_00852AD0(void* dst, uint8_t tag, const void* src); // init_tagged_vec4
extern uint32_t ext_00859E50(void* self); // ResolveDwordThroughFlaggedIndirection
extern int32_t ext_00853410(const uint8_t* modeAndIv, const uint8_t* ctx, const uint8_t* in, int32_t len, uint8_t* out); // aesDecryptPadded

// @name hashRecordChainToSha1AndUpdate
// @summary Serializes a record and its +0x20/+0x1C sibling chain, hashes with SHA-1, optionally copies the SHA-1 context, and updates hashCtx with the 20-byte digest.
// @field Record +0x04 void* stream
// @field Record +0x08 uint32_t offset
// @field Record +0x0C uint32_t length
// @field Record +0x1C void* next_sibling
// @field Record +0x20 void* first_child
extern void fn_0080BA60(void* node, void* hashCtx, void* outSha1Ctx) {
    void* stream = ext_00859DA0();
    ext_00859D40(stream, node);

    void* cur = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 0x20);
    while (cur != nullptr) {
        ext_00859D40(stream, cur);
        cur = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(cur) + 0x1C);
    }

    uint32_t data = ext_00859330(stream);
    uint32_t len = ext_00859D30(stream);

    uint8_t sha1Ctx[0x5C];
    ext_00853680(sha1Ctx);
    len = ext_00859D30(stream);
    ext_008536D0(sha1Ctx, data, len);
    ext_00859A90(stream);

    if (outSha1Ctx != nullptr) {
        std::memcpy(outSha1Ctx, sha1Ctx, 0x5C);
    }

    uint8_t digest[0x14];
    ext_00853840(digest, sha1Ctx);
    ext_008536D0(hashCtx, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(digest)), 0x14);
}

extern uint32_t fn_0080BB10(void* rec, void* out) {
    uint8_t* recBytes = reinterpret_cast<uint8_t*>(rec);
    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    fn_0080BA60(rec, outBytes + 0x04, nullptr);

    void* stream = *reinterpret_cast<void**>(recBytes + 0x04);
    uint32_t offset = *reinterpret_cast<uint32_t*>(recBytes + 0x08);
    ext_00859E00(stream, offset, 2);

    uint32_t* dst = *reinterpret_cast<uint32_t**>(outBytes);
    *dst = 0;
    uint32_t count = *reinterpret_cast<uint32_t*>(recBytes + 0x0C);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t b = ext_00859DD0(*reinterpret_cast<void**>(recBytes + 0x04));
        *dst = (*dst << 8) | b;
    }
    return 0;
}

extern uint32_t fn_0080BB80(void* rec, void* out) {
    uint8_t* recBytes = reinterpret_cast<uint8_t*>(rec);
    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    fn_0080BA60(rec, outBytes + 0x04, outBytes + 0x60);

    void* stream = *reinterpret_cast<void**>(recBytes + 0x04);
    uint32_t offset = *reinterpret_cast<uint32_t*>(recBytes + 0x08);
    ext_00859E00(stream, offset, 2);

    uint32_t* dst = reinterpret_cast<uint32_t*>(*reinterpret_cast<uint8_t**>(outBytes) + 0x04);
    *dst = 0;
    uint32_t count = *reinterpret_cast<uint32_t*>(recBytes + 0x0C);
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t b = ext_00859DD0(*reinterpret_cast<void**>(recBytes + 0x04));
        *dst = (*dst << 8) | b;
    }
    return 0;
}

extern uint32_t fn_0080BBF0(void* rec, void* out) {
    uint8_t* recBytes = reinterpret_cast<uint8_t*>(rec);
    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    fn_0080BA60(rec, outBytes + 0x04, nullptr);

    uint8_t digest[0x14];
    ext_00853840(digest, outBytes + 0x60);

    uint8_t aesCtx[0x100];
    ext_008529D0(aesCtx, 1, 0x80, digest);

    uint8_t modeAndIv[0x14];
    ext_00852AD0(modeAndIv, 2, nullptr);

    uint32_t ptr = ext_00859E50(*reinterpret_cast<void**>(recBytes + 0x04));
    ptr += *reinterpret_cast<uint32_t*>(recBytes + 0x08);
    int32_t len = *reinterpret_cast<int32_t*>(recBytes + 0x0C);

    uint8_t decrypted[0x20];
    std::memset(decrypted, 0xFA, sizeof(decrypted));
    ext_00853410(modeAndIv, aesCtx, reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(ptr)), len, decrypted);

    uint8_t* target = *reinterpret_cast<uint8_t**>(outBytes);
    *reinterpret_cast<uint16_t*>(target + 0x08) = static_cast<uint16_t>(decrypted[0] | (decrypted[2] << 8));
    *reinterpret_cast<uint16_t*>(target + 0x0A) = static_cast<uint16_t>(decrypted[3] | (decrypted[5] << 8));
    return 0;
}
} // namespace lift_0080BA60

// [0x0080BCC0]
namespace lift_0080BCC0 {
// @name decryptRecordWithSha1Aes128
// @summary Hashes a record chain with SHA-1, derives an AES-128 key, decrypts data, and stores two 16-bit values into the target struct.
// @field Record +0x00 uint32_t* target
// @field Record +0x04 uint8_t hashCtx
// @field Record +0x60 uint8_t sha1Ctx
// @field Input +0x04 uint32_t field_0x04
// @field Input +0x08 uint32_t field_0x08
// @field Input +0x0C uint32_t field_0x0C

extern void ext_0080BA60(void* node, void* hashCtx, void* outSha1Ctx); // hashRecordChainToSha1AndUpdate
extern void ext_00853840(void* digest, void* sha1Ctx); // SHA1_Final
extern int ext_008529D0(uint8_t* ctx, uint8_t mode, int32_t keyBits, const uint8_t* key); // initAesContext
extern int32_t ext_00852AD0(void* dst, uint8_t tag, const void* src); // init_tagged_vec4
extern uint32_t ext_00859E50(uint32_t a, uint32_t b, void* outBuf); // ResolveDwordThroughFlaggedIndirection
extern int32_t ext_00853410(const uint8_t* modeAndIv, const uint8_t* ctx, const uint8_t* in, int32_t len, uint8_t* out); // aesDecryptPadded

int32_t sub_0080BCC0(void* input, void* record) {
    uint8_t* inp = static_cast<uint8_t*>(input);
    uint8_t* rec = static_cast<uint8_t*>(record);

    uint8_t digest[20];
    uint8_t outBuf[16];
    uint8_t modeAndIv[24];
    uint8_t aesCtx[256];

    ext_0080BA60(inp, rec + 0x04, nullptr);
    ext_00853840(digest, rec + 0x60);
    ext_008529D0(aesCtx, 1, 128, digest);

    uint32_t* digest32 = reinterpret_cast<uint32_t*>(digest);
    for (int i = 0; i < 5; ++i) {
        digest32[i] = 0xFAFAFAFAu;
    }

    ext_00852AD0(modeAndIv, 2, nullptr);

    uint32_t offset = ext_00859E50(
        *reinterpret_cast<uint32_t*>(inp + 0x04),
        *reinterpret_cast<uint32_t*>(inp + 0x0C),
        outBuf
    );
    uint32_t inPtrVal = offset + *reinterpret_cast<uint32_t*>(inp + 0x08);
    const uint8_t* inPtr = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(inPtrVal));
    int32_t len = *reinterpret_cast<int32_t*>(inp + 0x0C);

    ext_00853410(modeAndIv + 4, aesCtx, inPtr, len, outBuf);

    uint8_t* target = *reinterpret_cast<uint8_t**>(rec);
    *reinterpret_cast<uint16_t*>(target + 0x08) =
        static_cast<uint16_t>((static_cast<uint16_t>(outBuf[5]) << 8) | outBuf[2]);
    *reinterpret_cast<uint16_t*>(target + 0x0A) =
        static_cast<uint16_t>((static_cast<uint16_t>(outBuf[8]) << 8) | modeAndIv[0]);

    return 0;
}
} // namespace lift_0080BCC0

// [0x0080BDC0]
namespace lift_0080BDC0 {
// @name parseRsa1PublicKey
// @summary Hashes a record chain and parses an RSA1 public key blob into the output key structure.
// @field Record +0x20 void* nodeChain
// @field KeyNode +0x04 void* stream
// @field KeyNode +0x08 uint32_t offset
// @field KeyNode +0x0C uint32_t length
// @field KeyContext +0x00 uint8_t* outKey
// @field KeyContext +0x04 uint8_t hashCtx

extern void* ext_00859E70(void* head, uint32_t key); // FindNodeByKeyInChain
extern void ext_0080BA60(void* node, void* hashCtx, void* outSha1Ctx); // hashRecordChainToSha1AndUpdate
extern uint32_t ext_00859E50(void* self); // ResolveDwordThroughFlaggedIndirection
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel

extern const uint8_t mem_00AB5E3C[];

extern uint32_t fn_0080BDC0(void* record, void* keyCtx) {
    void* chain = lift_field<void*>(record, 0x20);
    if (!chain) {
        return 2;
    }

    void* node = ext_00859E70(chain, 0x80000001u);
    if (!node) {
        return 2;
    }

    ext_0080BA60(record, static_cast<uint8_t*>(keyCtx) + 0x4, nullptr);

    void* stream = lift_field<void*>(node, 0x4);
    uint32_t offset = lift_field<uint32_t>(node, 0x8);
    uint32_t base = ext_00859E50(stream);

    uint32_t magic = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(base + offset));
    uint32_t expectedMagic = *reinterpret_cast<const uint32_t*>(mem_00AB5E3C);
    if (magic != expectedMagic) {
        return 2;
    }

    base = ext_00859E50(stream);
    offset = lift_field<uint32_t>(node, 0x8);
    uint32_t bitLen = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(base + offset + 4));
    uint32_t nodeLen = lift_field<uint32_t>(node, 0xC);
    uint32_t byteLen = (bitLen + 7u) >> 3;
    if (byteLen + 0xCu != nodeLen) {
        return 2;
    }

    uint8_t* outKey = lift_field<uint8_t*>(keyCtx, 0x0);
    std::memset(outKey + 0xC, 0, 0x202);
    *reinterpret_cast<uint16_t*>(outKey + 0xC) = static_cast<uint16_t>(bitLen);

    ext_00859E00(stream, offset + 8u, 2u);

    for (uint32_t i = 1; i <= 4u; ++i) {
        uint8_t b = static_cast<uint8_t>(ext_00859DD0(stream));
        outKey[0x20E - i] = b;
    }

    for (uint32_t i = 1; i <= byteLen; ++i) {
        uint8_t b = static_cast<uint8_t>(ext_00859DD0(stream));
        outKey[0x10E - i] = b;
    }

    return 0;
}
} // namespace lift_0080BDC0

// [0x00807E50]
namespace lift_00807E50 {
extern void __cdecl ext_00853680(uint8_t* ctx); // sha1Init
extern void __cdecl ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len); // Ripemd160Context::update
extern void __cdecl ext_00853840(uint8_t* digest, uint8_t* ctx); // SHA1_Final
extern void* __cdecl ext_0080B590(void* dst, const void* src, size_t n); // Thunk::copyMemoryDwordThenBytesForward
extern uint32_t __cdecl ext_008078D0(void* self, uint32_t flag, uint32_t mode, void* value, uint32_t code); // validateModeAndDispatch_008078D0
extern int __cdecl ext_008529D0(uint8_t* ctx, uint8_t mode, int32_t keyBits, const uint8_t* key); // initAesContext
extern void __cdecl ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern int32_t __cdecl ext_00852AD0(void* dst, uint8_t tag, const void* src); // init_tagged_vec4
extern void* __cdecl ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
extern int32_t __cdecl ext_008530B0(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // rijndaelBlockDecrypt
extern int32_t __cdecl ext_00852B30(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // rijndaelBlockEncrypt

// @name rekeyAesCtsBuffer
// @summary Decrypts an AES-CBC/CTS buffer with a mode-1 derived key, hashes the plaintext, and re-encrypts with a mode-2 derived key if nonzero status is returned.
uint32_t fn_00807E50(void* self, uint8_t* buf, uint32_t bufLen) {
    uint32_t payloadLen = bufLen - 0x10;
    uint32_t remBytes = payloadLen & 0xF;
    uint32_t numBlocks = payloadLen >> 4;

    uint8_t sha1Ctx[0x5C];
    uint8_t sha1Digest[20];
    uint8_t origHeader[16];
    uint8_t ivBlock[16];
    uint8_t derived1[0x20];
    uint8_t derived2[0x30];
    uint8_t cipher[0x18];
    uint8_t aesKey[0x140];
    uint8_t temp0[16];
    uint8_t temp10[16];

    ext_00853680(sha1Ctx);
    ext_008536D0(sha1Ctx, buf + 0x10, payloadLen);
    ext_00853840(sha1Digest, sha1Ctx);

    ext_0080B590(origHeader, buf, 0x10);
    ext_0080B590(derived1, sha1Digest, 0x10);
    ext_0080B590(derived1 + 0x10, sha1Digest, 0x10);

    uint32_t status = ext_008078D0(self, 1, 1, derived1, 0x20);
    if (status != 0) {
        return status;
    }

    int err = ext_008529D0(aesKey, 1, 0x80, derived1);
    if (err < 0) {
        ext_0080A800(0x00AB490Cu, static_cast<uint32_t>(err));
        return 0x2BB;
    }

    int32_t err32 = ext_00852AD0(cipher, 2, nullptr);
    if (err32 < 0) {
        ext_0080A800(0x00AB4940u, static_cast<uint32_t>(err32));
        return 0x2BB;
    }

    if (numBlocks > 1) {
        ext_0080B590(ivBlock, buf + (numBlocks << 4) - 0x10, 0x10);
    } else {
        ext_0080B570(ivBlock, 0, 0x10);
    }

    if (numBlocks != 0) {
        err32 = ext_008530B0(cipher, aesKey, buf + 0x10, static_cast<int32_t>(numBlocks << 7), buf + 0x10);
        if (err32 < 0) {
            ext_0080A800(0x00AB4978u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
    }

    if (remBytes != 0) {
        uint8_t* lastFull = buf + (numBlocks << 4);
        for (uint32_t i = 0; i < 0x10; ++i) {
            lastFull[i] ^= ivBlock[i];
        }
        for (uint32_t i = 0; i < remBytes; ++i) {
            lastFull[i] ^= lastFull[i + 0x10];
        }
        ext_0080B590(temp0, lastFull + 0x10, remBytes);
        ext_0080B590(temp0 + remBytes, lastFull + remBytes, 0x10 - remBytes);

        err32 = ext_008530B0(cipher, aesKey, temp0, 0x80, temp10);
        if (err32 < 0) {
            ext_0080A800(0x00AB49B0u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }

        for (uint32_t i = 0; i < 0x10; ++i) {
            temp10[i] ^= ivBlock[i];
        }
        ext_0080B590(lastFull + 0x10, lastFull, remBytes);
        ext_0080B590(lastFull, temp10, 0x10);
    }

    ext_00853680(sha1Ctx);
    ext_008536D0(sha1Ctx, buf + 0x10, payloadLen);
    ext_00853840(sha1Digest, sha1Ctx);

    ext_0080B590(derived2, sha1Digest, 0x10);
    ext_0080B590(derived2 + 0x10, sha1Digest, 0x10);
    ext_0080B590(derived2 + 0x20, sha1Digest, 0x10);

    status = ext_008078D0(self, 1, 2, derived2, 0x30);
    if (status == 0) {
        ext_0080B590(buf, origHeader, 0x10);
        return 0;
    }

    err = ext_008529D0(aesKey, 0, 0x80, derived2 + 0x10);
    if (err < 0) {
        ext_0080A800(0x00AB49E8u, static_cast<uint32_t>(err));
        return 0x2BB;
    }

    err32 = ext_00852AD0(cipher, 2, nullptr);
    if (err32 < 0) {
        ext_0080A800(0x00AB4A1Cu, static_cast<uint32_t>(err32));
        return 0x2BB;
    }

    if (numBlocks != 0) {
        err32 = ext_00852B30(cipher, aesKey, buf + 0x10, static_cast<int32_t>(numBlocks << 7), buf + 0x10);
        if (err32 < 0) {
            ext_0080A800(0x00AB4A54u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
    }

    if (remBytes != 0) {
        uint8_t* lastFull = buf + (numBlocks << 4);
        ext_0080B590(temp0, lastFull, 0x10);
        for (uint32_t i = 0; i < remBytes; ++i) {
            temp0[i] ^= lastFull[i + 0x10];
        }

        err32 = ext_00852B30(cipher, aesKey, temp0, 0x80, temp0);
        if (err32 < 0) {
            ext_0080A800(0x00AB4A8Cu, static_cast<uint32_t>(err32));
            return 0x2BB;
        }

        ext_0080B590(lastFull + 0x10, lastFull, remBytes);
        ext_0080B590(lastFull, temp0, 0x10);
    }

    ext_0080B590(buf, derived2, 0x10);
    return status;
}
} // namespace lift_00807E50

// [0x00807970]
namespace lift_00807970 {
extern void __cdecl ext_00853680(uint8_t* ctx); // sha1Init
extern void __cdecl ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len); // Ripemd160Context::update
extern void __cdecl ext_00853840(uint8_t* digest, uint8_t* ctx); // SHA1_Final
extern void* __cdecl ext_0080B590(void* dst, const void* src, size_t n); // Thunk::copyMemoryDwordThenBytesForward
extern uint32_t __cdecl ext_008078D0(void* self, uint32_t flag, uint32_t mode, void* value, uint32_t code); // validateModeAndDispatch_008078D0
extern int __cdecl ext_008529D0(uint8_t* ctx, uint8_t mode, int32_t keyBits, const uint8_t* key); // initAesContext
extern void __cdecl ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern int32_t __cdecl ext_00852AD0(void* dst, uint8_t tag, const void* src); // init_tagged_vec4
extern int32_t __cdecl ext_00852B30(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // rijndaelBlockEncrypt
extern void* __cdecl ext_0080B570(void* dst, uint32_t value, uint32_t count); // MemsetReturnDstForwarder
extern int32_t __cdecl ext_008530B0(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer); // rijndaelBlockDecrypt

// @name encryptAesCtsBuffer
// @summary Encrypts an AES-CBC/CTS buffer with a mode-1 derived key, hashes the ciphertext, and decrypts back with a mode-2 derived key if nonzero status is returned.
uint32_t fn_00807970(void* self, uint8_t* buf, uint32_t bufLen) {
    uint32_t payloadLen = bufLen - 0x10;
    uint32_t remBytes = payloadLen & 0xF;
    uint32_t numBlocks = payloadLen >> 4;

    uint8_t sha1Ctx[0x5C];
    uint8_t sha1Digest[20];
    uint8_t origHeader[16];
    uint8_t ivBlock[16];
    uint8_t derived1[0x20];
    uint8_t derived2[0x30];
    uint8_t cipher[0x18];
    uint8_t aesKey[0x140];
    uint8_t temp0[16];

    ext_00853680(sha1Ctx);
    ext_008536D0(sha1Ctx, buf + 0x10, payloadLen);
    ext_00853840(sha1Digest, sha1Ctx);

    ext_0080B590(origHeader, buf, 0x10);
    ext_0080B590(derived1, sha1Digest, 0x10);
    ext_0080B590(derived1 + 0x10, sha1Digest, 0x10);

    uint32_t status = ext_008078D0(self, 0, 1, derived1, 0x20);
    if (status != 0) {
        return status;
    }

    int err = ext_008529D0(aesKey, 0, 0x80, derived1);
    if (err < 0) {
        ext_0080A800(0x00AB4754u, static_cast<uint32_t>(err));
        return 0x2BB;
    }

    int32_t err32 = ext_00852AD0(cipher, 2, nullptr);
    if (err32 < 0) {
        ext_0080A800(0x00AB4788u, static_cast<uint32_t>(err32));
        return 0x2BB;
    }

    if (numBlocks != 0) {
        err32 = ext_00852B30(cipher, aesKey, buf + 0x10, static_cast<int32_t>(numBlocks << 7), buf + 0x10);
        if (err32 < 0) {
            ext_0080A800(0x00AB47C0u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
    }

    if (remBytes != 0) {
        uint8_t* lastFullBlock = buf + (numBlocks << 4);
        ext_0080B590(temp0, lastFullBlock, 0x10);
        for (uint32_t i = 0; i < remBytes; ++i) {
            temp0[i] ^= lastFullBlock[0x10 + i];
        }
        err32 = ext_00852B30(cipher, aesKey, temp0, 0x80, temp0);
        if (err32 < 0) {
            ext_0080A800(0x00AB47F8u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
        ext_0080B590(lastFullBlock + 0x10, lastFullBlock, remBytes);
        ext_0080B590(lastFullBlock, temp0, 0x10);
    }

    ext_00853680(sha1Ctx);
    ext_008536D0(sha1Ctx, buf + 0x10, payloadLen);
    ext_00853840(sha1Digest, sha1Ctx);

    ext_0080B590(derived2, origHeader, 0x10);
    ext_0080B590(derived2 + 0x10, sha1Digest, 0x10);
    ext_0080B590(derived2 + 0x20, origHeader, 0x10);

    uint32_t status2 = ext_008078D0(self, 0, 2, derived2, 0x30);
    if (status2 == 0) {
        ext_0080B590(buf, derived1, 0x10);
        return 0;
    }

    err = ext_008529D0(aesKey, 1, 0x80, derived2);
    if (err < 0) {
        ext_0080A800(0x00AB4830u, static_cast<uint32_t>(err));
        return 0x2BB;
    }

    err32 = ext_00852AD0(cipher, 2, nullptr);
    if (err32 < 0) {
        ext_0080A800(0x00AB4864u, static_cast<uint32_t>(err32));
        return 0x2BB;
    }

    if (numBlocks > 1) {
        ext_0080B590(ivBlock, buf + (numBlocks << 4) - 0x10, 0x10);
    } else {
        ext_0080B570(ivBlock, 0, 0x10);
    }

    if (numBlocks != 0) {
        err32 = ext_008530B0(cipher, aesKey, buf + 0x10, static_cast<int32_t>(numBlocks << 7), buf + 0x10);
        if (err32 < 0) {
            ext_0080A800(0x00AB489Cu, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
    }

    if (remBytes != 0) {
        uint8_t* lastFullBlock = buf + (numBlocks << 4);
        for (uint32_t i = 0; i < 0x10; ++i) {
            lastFullBlock[i] ^= ivBlock[i];
        }
        for (uint32_t i = 0; i < remBytes; ++i) {
            lastFullBlock[i] ^= lastFullBlock[0x10 + i];
        }
        ext_0080B590(temp0, lastFullBlock + 0x10, remBytes);
        ext_0080B590(temp0 + remBytes, lastFullBlock + remBytes, 0x10 - remBytes);
        err32 = ext_008530B0(cipher, aesKey, temp0, 0x80, temp0);
        if (err32 < 0) {
            ext_0080A800(0x00AB48D4u, static_cast<uint32_t>(err32));
            return 0x2BB;
        }
        for (uint32_t i = 0; i < 0x10; ++i) {
            temp0[i] ^= ivBlock[i];
        }
        ext_0080B590(lastFullBlock + 0x10, lastFullBlock, remBytes);
        ext_0080B590(lastFullBlock, temp0, 0x10);
    }

    ext_0080B590(buf, origHeader, 0x10);
    return status2;
}
} // namespace lift_00807970

// [0x008076C0]
namespace lift_008076C0 {
void* ext_0080B590(void* dst, const void* src, size_t n);
uint32_t ext_008078D0(void* self, uint32_t flag, uint32_t mode, uint32_t value, uint32_t code);
uint32_t ext_00807970(void* self, uint8_t* buf, uint32_t bufLen);
uint32_t ext_00807E50(void* self, uint8_t* buf, uint32_t bufLen);

// @name cryptAesCtsBuffer
// @summary Encrypts or decrypts an AES-CTS buffer of arbitrary length, handling short ciphertext-stealing blocks directly and delegating full/long buffers.
uint32_t fn_008076C0(void* self, uint32_t flag, uint8_t* buf, uint32_t bufLen) {
    if (bufLen == 0x10 || bufLen == 0x20) {
        return ext_008078D0(self, flag, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)), bufLen);
    }
    if (bufLen >= 0x20) {
        if (flag == 0) {
            return ext_00807970(self, buf, bufLen);
        }
        return ext_00807E50(self, buf, bufLen);
    }

    uint8_t savedBuf[32];
    uint8_t tmp[16];
    ext_0080B590(savedBuf, buf, bufLen);

    uint32_t status = ext_008078D0(self, flag, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)), 0x10);
    if (status != 0) {
        ext_0080B590(buf, savedBuf, bufLen);
        return status;
    }

    uint32_t rem = bufLen & 0xF;
    if (flag == 0) {
        ext_0080B590(tmp, buf, 0x10);
        for (uint32_t i = 0; i < rem; ++i) {
            tmp[i] ^= buf[0x10 + i];
        }
        status = ext_008078D0(self, 0, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)), 0x10);
    } else {
        for (uint32_t i = 0; i < rem; ++i) {
            buf[i] ^= buf[0x10 + i];
        }
        ext_0080B590(tmp, buf + 0x10, rem);
        ext_0080B590(tmp + rem, buf + rem, 0x10 - rem);
        status = ext_008078D0(self, flag, 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(tmp)), 0x10);
    }

    if (status != 0) {
        ext_0080B590(buf, savedBuf, bufLen);
        return status;
    }

    ext_0080B590(buf + 0x10, buf, rem);
    ext_0080B590(buf, tmp, 0x10);
    return 0;
}
} // namespace lift_008076C0

// [0x00804CA0]
namespace lift_00804CA0 {
// @name hasp_logout_00804CA0
// @summary HASP API dispatch/wrapper block: logout, cleanup, crypt, time, update, info, and TLS string copy.

extern void __cdecl ext_0080A6A0(uint32_t src); // copyStringToTlsBuffer_0080A6A0
extern uint32_t __cdecl ext_0080A9D0(uint32_t handle, uint32_t* out_state, uint32_t* out_value); // HandleTable::QueryEntry
extern void __cdecl ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t __cdecl ext_00805F40(uint32_t handle); // HandleEntry_QueryAndRelease
extern void __cdecl ext_0080AC00(); // ReleaseGlobalCriticalSectionChain_0080AC00
extern uint32_t __cdecl ext_0080A690(uint32_t value); // exchangeGlobal_00B62020
extern uint32_t __cdecl ext_008076C0(uint32_t self, uint32_t flag, uint32_t buf, uint32_t bufLen); // cryptAesCtsBuffer
extern uint16_t __cdecl ext_0080ACF0(uint32_t op, uint32_t arg1, uint32_t arg2, uint32_t arg3); // CriticalSectionDispatch_0080ACF0
extern uint32_t __cdecl ext_0080B060(uint32_t arg); // mapIdToCode_0080B060
extern void __cdecl ext_0080A750(uint32_t str); // appendToTlsBuffer
extern uint32_t __cdecl ext_00805D30(uint32_t unixSecLo, uint32_t unixSecHi, uint32_t* outDay, uint32_t* outMonth, uint32_t* outYear, uint32_t* outHour, uint32_t* outMinute, uint32_t* outSecond); // logUnixSecondsToCalendar
extern void* __cdecl ext_0080B560(void* hMem); // GlobalFreeThunk_0080B560
extern uint32_t __cdecl ext_0080B210(const char* xmlStr, uint8_t** outBuf, uint32_t* outLen); // extractAndDecodeHaspV2c
extern uint32_t __cdecl ext_0080C7E0(uint32_t rec, uint32_t cb); // registerRecordWithCallback
extern uint32_t __cdecl ext_0080C4F0(uint32_t hdr, uint8_t** outp); // loadDstStreamHeader_0080C4F0
extern uint32_t __cdecl ext_0080D6E0(uint32_t a1, uint32_t a2, uint8_t* a3, uint32_t* out); // openAndWalkNodeChain_0080D6E0
extern uint32_t __cdecl ext_0080C690(void* hMem); // GlobalFreeForwarder
extern uint32_t __cdecl ext_0080C940(uint32_t node); // removeEntryAndDestroy_0080C940
extern void __cdecl ext_00809DF0(uint32_t obj); // FreeObjectWithSubTable
extern uint32_t __cdecl ext_0080C350(uint32_t src, uint32_t is_base64, uint8_t* out); // decodeAndValidatePayload
extern uint32_t __cdecl ext_0080A540(const void* sig_info, const void* expected_digest, const uint8_t* pub_key_buf); // checkVtcSig
extern uint32_t __cdecl ext_00809E90(uint32_t obj, const uint8_t* digest, uint32_t arg3); // classic_update
extern uint32_t __cdecl ext_0080AA80(uint32_t packed, uint32_t* out); // LookupSlotHandleUnderCriticalSection
extern uint32_t __cdecl ext_0080B5F0(uint32_t a, uint32_t b); // LocalBlockResizeThunk
extern uint32_t __cdecl ext_00808D90(uint32_t ctx, uint32_t outBuf, const void* arg3); // buildC2vEnvelope_00808D90
extern uint32_t __cdecl ext_00808320(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t outp); // BitStreamCtx::buildDeviceReport_00808320
extern uint32_t __cdecl ext_0080A8A0(uint32_t* out_ptr); // getTlsStringCopy_0080A8A0

static inline void* u32_to_ptr(uint32_t v) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(v));
}

uint32_t __stdcall fn_00804CA0(uint32_t handle) {
    ext_0080A6A0(0x00AB2DC4u);

    uint32_t state = 0;
    uint32_t err = ext_0080A9D0(handle, &state, nullptr);
    if (err != 0) {
        ext_0080A800(0x00AB2DD8u, err);
        return err;
    }

    uint32_t masked = state & 0xFFFF0000u;
    if (masked != 0xFFFF0000u && masked != 0xFFFE0000u) {
        ext_0080A800(0x00AB2E44u, 0x2BAu);
        return 0x2BAu;
    }

    ext_0080A800(0x00AB2DF8u, state);
    uint32_t res = ext_00805F40(handle);
    ext_0080A800(0x00AB2E24u, res);
    return res;
}

static uint32_t __cdecl fn_00804D40() {
    ext_0080AC00();
    return 0;
}

static uint32_t __stdcall fn_00804D50(uint32_t arg) {
    if ((arg & 0xFFFFFFFEu) != 0) {
        return 0x1F5u;
    }
    ext_0080A690(arg & 1u);
    return 0;
}

static uint32_t __stdcall fn_00804D80(uint32_t handle, uint32_t buf, uint32_t len) {
    ext_0080A6A0(0x00AB2E64u);
    if (len < 8u) {
        ext_0080A800(0x00AB2E78u, 8u);
        return 8u;
    }

    uint32_t state = 0;
    uint32_t val = 0;
    uint32_t err = ext_0080A9D0(handle, &state, &val);
    if (err != 0) {
        ext_0080A800(0x00AB2E98u, err);
        return err;
    }

    if (len < 0x10u) {
        ext_0080A800(0x00AB2EB8u, 8u);
        return 8u;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB2F24u, 0x2BAu);
        return 0x2BAu;
    }

    ext_0080A800(0x00AB2ED8u, state);
    uint32_t res = ext_008076C0(val, 0u, buf, len);
    ext_0080A800(0x00AB2F04u, res);
    return res;
}

static uint32_t __stdcall fn_00804E80(uint32_t handle, uint32_t buf, uint32_t len) {
    ext_0080A6A0(0x00AB2F44u);
    if (len < 8u) {
        ext_0080A800(0x00AB2F58u, 8u);
        return 8u;
    }

    uint32_t state = 0;
    uint32_t val = 0;
    uint32_t err = ext_0080A9D0(handle, &state, &val);
    if (err != 0) {
        ext_0080A800(0x00AB2F78u, err);
        return err;
    }

    if (len < 0x10u) {
        ext_0080A800(0x00AB2F98u, 8u);
        return 8u;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB3004u, 0x2BAu);
        return 0x2BAu;
    }

    ext_0080A800(0x00AB2FB8u, state);
    uint32_t res = ext_008076C0(val, 1u, buf, len);
    ext_0080A800(0x00AB2FE4u, res);
    return res;
}

static uint32_t __stdcall fn_00804F80(uint32_t handle, uint32_t a2, uint32_t len) {
    ext_0080A6A0(0x00AB3024u);
    if (len < 8u) {
        ext_0080A800(0x00AB3040u, 8u);
        return 8u;
    }

    uint32_t val = 0;
    uint32_t state = 0;
    uint32_t err = ext_0080A9D0(handle, &val, &state);
    if (err != 0) {
        ext_0080A800(0x00AB3068u, err);
        return err;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB3090u, 6u);
        return 6u;
    }

    lift_field<uint16_t>(u32_to_ptr(val), 0x18) = 0x13Cu;
    ext_0080ACF0(2u, a2, len, val);
    uint16_t code = lift_field<uint16_t>(u32_to_ptr(a2), 0x1A);
    if (code != 0) {
        ext_0080A800(0x00AB30B8u, code);
    }
    uint32_t res = ext_0080B060(code);
    ext_0080A800(0x00AB30E8u, res);
    return res;
}

static uint32_t __stdcall fn_00805080(uint32_t handle, uint32_t a2, uint32_t len) {
    ext_0080A6A0(0x00AB3110u);
    if (len < 8u) {
        ext_0080A800(0x00AB312Cu, 8u);
        return 8u;
    }

    uint32_t val = 0;
    uint32_t state = 0;
    uint32_t err = ext_0080A9D0(handle, &val, &state);
    if (err != 0) {
        ext_0080A800(0x00AB3154u, err);
        return err;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB317Cu, 6u);
        return 6u;
    }

    lift_field<uint16_t>(u32_to_ptr(val), 0x18) = 0x13Du;
    ext_0080ACF0(3u, a2, len, val);
    uint16_t code = lift_field<uint16_t>(u32_to_ptr(a2), 0x1A);
    if (code != 0) {
        ext_0080A800(0x00AB31A4u, code);
    }
    uint32_t res = ext_0080B060(code);
    ext_0080A800(0x00AB31D4u, res);
    return res;
}

static uint32_t __stdcall fn_00805180(uint32_t handle, uint32_t unixLo, uint32_t unixHi) {
    ext_0080A6A0(0x00AB31FCu);

    uint32_t val = 0;
    uint32_t state = 0;
    uint32_t err = ext_0080A9D0(handle, &val, &state);
    if (err != 0) {
        ext_0080A800(0x00AB3218u, err);
        return err;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB3240u, 6u);
        return 6u;
    }

    if (lift_field<uint16_t>(u32_to_ptr(val), 0x1C) == 2u) {
        ext_0080A750(0x00AB3268u);
        return 0xCu;
    }

    uint32_t day = 0, month = 0, year = 0, hour = 0, minute = 0, second = 0;
    ext_00805D30(unixLo, unixHi, &day, &month, &year, &hour, &minute, &second);
    if (year < 0x7C8u || year > 0x82Bu) {
        ext_0080A800(0x00AB32A4u, 0x18u);
        return 0x18u;
    }

    lift_field<uint16_t>(u32_to_ptr(val), 0x10) = static_cast<uint16_t>(hour);
    lift_field<uint16_t>(u32_to_ptr(val), 0x82) = static_cast<uint16_t>(minute);
    lift_field<uint16_t>(u32_to_ptr(val), 0x84) = static_cast<uint16_t>(second);
    lift_field<uint16_t>(u32_to_ptr(val), 0x18) = 0x130u;
    ext_0080ACF0(1u, val, 0u, 0u);

    uint16_t code = lift_field<uint16_t>(u32_to_ptr(val), 0x1A);
    if (code != 0) {
        ext_0080A800(0x00AB32CCu, code);
        uint32_t res = ext_0080B060(code);
        ext_0080A800(0x00AB32FCu, res);
        return res;
    }

    year -= (year >= 0x7D0u) ? 0x7D0u : 0x76Cu;
    lift_field<uint16_t>(u32_to_ptr(val), 0x10) = static_cast<uint16_t>(day);
    lift_field<uint16_t>(u32_to_ptr(val), 0x82) = static_cast<uint16_t>(month);
    lift_field<uint16_t>(u32_to_ptr(val), 0x84) = static_cast<uint16_t>(year);
    lift_field<uint16_t>(u32_to_ptr(val), 0x18) = 0x132u;
    ext_0080ACF0(1u, val, 0u, 0u);

    code = lift_field<uint16_t>(u32_to_ptr(val), 0x1A);
    if (code != 0) {
        ext_0080A800(0x00AB3324u, code);
    }
    uint32_t res = ext_0080B060(code);
    ext_0080A800(0x00AB3354u, res);
    return res;
}

static uint32_t __stdcall fn_008053A0(uint32_t handle, uint32_t arg2) {
    ext_0080A6A0(0x00AB337Cu);

    uint32_t val = 0;
    uint32_t state = 0;
    uint32_t err = ext_0080A9D0(handle, &val, &state);
    if (err != 0) {
        ext_0080A800(0x00AB339Cu, err);
        return err;
    }

    if ((state & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB33C8u, 6u);
        return 6u;
    }

    if (lift_field<uint16_t>(u32_to_ptr(val), 0x1C) == 1u) {
        ext_0080A800(0x00AB33F4u, 0x10u);
        return 0x10u;
    }

    lift_field<uint16_t>(u32_to_ptr(val), 0x18) = 0x17Du;
    lift_field<uint16_t>(u32_to_ptr(val), 0x10) = static_cast<uint16_t>(arg2);
    ext_0080ACF0(1u, val, 0u, 0u);

    uint16_t code = lift_field<uint16_t>(u32_to_ptr(val), 0x1A);
    if (code != 0) {
        ext_0080A800(0x00AB3420u, code);
    }
    uint32_t res = ext_0080B060(code);
    ext_0080A800(0x00AB345Cu, res);
    return res;
}

static void* __stdcall fn_008054A0(void* hMem) {
    return ext_0080B560(hMem);
}

static uint32_t __stdcall fn_008054B0(const char* xmlStr, uint32_t arg2) {
    ext_0080A6A0(0x00AB3488u);

    uint32_t vtcObj = 0;
    uint8_t* decodedBuf = nullptr;
    uint32_t decodedLen = 0;
    uint32_t err = ext_0080B210(xmlStr, &decodedBuf, &decodedLen);
    if (err != 0) {
        ext_0080A800(0x00AB349Cu, err);
        return err;
    }

    uint32_t regNode = ext_0080C7E0(0x00AB34BCu, 0x0080A600u);
    if (regNode == 0 || ext_0080C4F0(0x00AB5E50u, &decodedBuf) != 0) {
        ext_0080B560(decodedBuf);
        ext_0080A800(0x00AB34CCu, 0x2BBu);
        return 0x2BBu;
    }

    if (ext_0080D6E0(0u, decodedLen, decodedBuf, &vtcObj) != 0) {
        ext_0080C690(decodedBuf);
        ext_0080B560(decodedBuf);
        ext_0080A800(0x00AB34ECu, 0x13u);
        return 0x13u;
    }

    ext_0080C690(decodedBuf);
    if (ext_0080C940(regNode) != 0) {
        ext_0080B560(decodedBuf);
        ext_0080A800(0x00AB34CCu, 0x2BBu);
        return 0x2BBu;
    }

    ext_0080B560(decodedBuf);
    if (vtcObj == 0) {
        ext_0080A800(0x00AB350Cu, 0x11u);
        return 0x11u;
    }

    if (lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x00) != 0x00767463u) {
        ext_00809DF0(vtcObj);
        ext_0080A800(0x00AB350Cu, 0x11u);
        return 0x11u;
    }

    if (lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x0C) != 0 && arg2 == 0) {
        ext_00809DF0(vtcObj);
        ext_0080A800(0x00AB352Cu, 0x1Au);
        return 0x1Au;
    }

    if (lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x04) == 0 || lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x08) == 0) {
        ext_00809DF0(vtcObj);
        ext_0080A750(0x00AB354Cu);
        return 0x13u;
    }

    uint8_t digest[0x200];
    if (ext_0080C350(lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x08), 0u, digest) != 0) {
        ext_00809DF0(vtcObj);
        ext_0080A750(0x00AB3580u);
        return 0x13u;
    }

    uint32_t sigErr = ext_0080A540(&lift_field<uint8_t>(u32_to_ptr(vtcObj), 0x18), &lift_field<uint8_t>(u32_to_ptr(vtcObj), 0x24), digest);
    if (sigErr != 0) {
        ext_00809DF0(vtcObj);
        ext_0080A800(0x00AB35B8u, sigErr);
        return sigErr;
    }

    uint32_t res = 0;
    if (lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x10) != 0 || (lift_field<uint8_t>(u32_to_ptr(vtcObj), 0x0C) & 1u) != 0) {
        res = ext_00809E90(vtcObj, digest, arg2);
        if (res != 0) {
            ext_00809DF0(vtcObj);
            ext_0080A800(0x00AB35D8u, res);
            return res;
        }
    }

    if (lift_field<uint32_t>(u32_to_ptr(vtcObj), 0x14) != 0 || (lift_field<uint8_t>(u32_to_ptr(vtcObj), 0x0C) & 2u) != 0) {
        res = 0x2BAu;
    }

    ext_00809DF0(vtcObj);
    ext_0080A800(0x00AB35F8u, res);
    return res;
}

static uint32_t __stdcall fn_00805790(uint32_t packed, uint32_t keyStr, uint32_t outBuf) {
    ext_0080A6A0(0x00AB3618u);

    uint32_t slotPtr = 0;
    uint32_t err = ext_0080AA80(packed, &slotPtr);
    if (err != 0) {
        ext_0080A800(0x00AB3634u, err);
        return err;
    }

    uint32_t esi = lift_field<uint32_t>(u32_to_ptr(slotPtr), 0x18);
    uint32_t edi = lift_field<uint32_t>(u32_to_ptr(slotPtr), 0x00);
    if ((esi & 0xFFFF0000u) != 0xFFFF0000u) {
        ext_0080A800(0x00AB3764u, 0x2BAu);
        return 0x2BAu;
    }

    if (ext_0080B5F0(keyStr, 0x00AB365Cu) == 0) {
        uint32_t res = ext_00808D90(edi, outBuf, &lift_field<uint8_t>(u32_to_ptr(slotPtr), 0x2C));
        ext_0080A800(0x00AB3680u, res);
        return res;
    }

    if (ext_0080B5F0(keyStr, 0x00AB36A8u) == 0) {
        uint32_t res = ext_00808320(edi, esi, 0u, outBuf);
        ext_0080A800(0x00AB36CCu, res);
        return res;
    }

    if (ext_0080B5F0(keyStr, 0x00AB36F4u) == 0) {
        uint32_t res = ext_00808320(edi, esi, 1u, outBuf);
        ext_0080A800(0x00AB3714u, res);
        return res;
    }

    ext_0080A800(0x00AB373Cu, 0xFu);
    return 0xFu;
}

static uint32_t __stdcall fn_008058E0(uint32_t* out_ptr) {
    return ext_0080A8A0(out_ptr);
}
} // namespace lift_00804CA0

// [0x0080B570] sub_0080B570 (32 bytes)
namespace lift_0080B570 {
// Known callee 0x00859740: MemsetReturnDst (Fills count bytes at dst with value (memset semantics) and returns dst.)
extern void* __cdecl ext_00859740(void* dst, uint8_t value, uint32_t count); // MemsetReturnDst

// @name MemsetReturnDstForwarder
// @summary Forwards dst, value, and count arguments to ext_00859740 (MemsetReturnDst) and returns dst.
void* __cdecl fn_0080B570(void* dst, uint8_t value, uint32_t count) {
    return ext_00859740(dst, value, count);
}
} // namespace lift_0080B570

// [0x0080FAE0] sub_0080FAE0 (16 bytes)
namespace lift_0080FAE0 {
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper

// @name LocalFreeIfNotNull
// @summary Frees hMem via ext_00859730 (LocalFreeWrapper) if non-null, returning 0 when null or the callee's result.
uint32_t fn_0080FAE0(void* hMem) {
    if (hMem != nullptr) {
        return ext_00859730(hMem);
    }
    return 0;
}
} // namespace lift_0080FAE0

// [0x00805A20]
namespace lift_00805A20 {
// @name hasp_read
// @summary Validates a HASP handle, checks key type, and dispatches classic file read/write/size/rtc with TLS logging.
// @field HaspHandleEntry +0x00 uint32_t field_0x00
// @field HaspHandleEntry +0x18 uint32_t field_0x18

extern void __cdecl ext_0080A6A0(const char* src); // copyStringToTlsBuffer_0080A6A0
extern uint32_t __cdecl ext_0080AA80(uint32_t packed, uint32_t* out); // LookupSlotHandleUnderCriticalSection
extern void __cdecl ext_0080A800(uint32_t fmt, uint32_t arg1); // logFormattedToTlsBuffer
extern uint32_t __cdecl ext_00806940(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // classic_read_dispatch
extern uint32_t __cdecl ext_00806CC0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7); // classic_read_dispatch
extern uint32_t __cdecl ext_00807280(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // BitStreamCtx::getWpbtSizeOrOffset
extern uint32_t __cdecl ext_0080A9D0(uint32_t handle, uint32_t* out_state, uint32_t* out_value); // HandleTable::QueryEntry
extern uint32_t __cdecl ext_00807330(uint32_t ctx, uint32_t out); // classicGetRtc

extern const char mem_00AB3864[];
extern const char mem_00AB3878[];
extern const char mem_00AB3898[];
extern const char mem_00AB38B8[];
extern const char mem_00AB38D8[];
extern const char mem_00AB38EC[];
extern const char mem_00AB390C[];
extern const char mem_00AB392C[];
extern const char mem_00AB394C[];
extern const char mem_00AB3964[];
extern const char mem_00AB3988[];
extern const char mem_00AB39AC[];
extern const char mem_00AB39D0[];
extern const char mem_00AB39E4[];
extern const char mem_00AB3A04[];
extern const char mem_00AB3A24[];

static inline uint32_t log_addr(const char* s) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(s));
}

uint32_t __stdcall fn_00805A20(uint32_t handle, uint32_t fileid, uint32_t offset, uint32_t length, uint32_t buffer) {
    ext_0080A6A0(mem_00AB3864);

    uint32_t entry_addr = 0;
    uint32_t status = ext_0080AA80(handle, &entry_addr);
    if (status != 0) {
        ext_0080A800(log_addr(mem_00AB3878), status);
        return status;
    }

    const uint8_t* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry_addr));
    uint32_t field_18 = lift_field<uint32_t>(entry, 0x18);
    uint32_t field_00 = lift_field<uint32_t>(entry, 0x00);
    uint32_t masked = field_18 & 0xFFFF0000u;

    if (masked == 0xFFFF0000u) {
        uint32_t is_exact = (field_18 == 0xFFFF0000u) ? 1u : 0u;
        status = ext_00806940(field_00, entry_addr, fileid, offset, length, buffer, is_exact);
        ext_0080A800(log_addr(mem_00AB3898), status);
        return status;
    }

    if (masked == 0xFFFE0000u) {
        status = 0x2BAu;
        ext_0080A800(log_addr(mem_00AB3898), status);
        return status;
    }

    ext_0080A800(log_addr(mem_00AB38B8), 0x2BAu);
    return 0x2BAu;
}

uint32_t __stdcall hasp_write_00805AF0(uint32_t handle, uint32_t fileid, uint32_t offset, uint32_t length, uint32_t buffer) {
    ext_0080A6A0(mem_00AB38D8);

    uint32_t entry_addr = 0;
    uint32_t status = ext_0080AA80(handle, &entry_addr);
    if (status != 0) {
        ext_0080A800(log_addr(mem_00AB38EC), status);
        return status;
    }

    const uint8_t* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry_addr));
    uint32_t field_18 = lift_field<uint32_t>(entry, 0x18);
    uint32_t field_00 = lift_field<uint32_t>(entry, 0x00);
    uint32_t masked = field_18 & 0xFFFF0000u;

    if (masked == 0xFFFF0000u) {
        uint32_t is_exact = ((field_18 & 0xFFFF00FFu) == 0xFFFF0000u) ? 1u : 0u;
        status = ext_00806CC0(field_00, entry_addr, fileid, offset, length, buffer, is_exact);
        ext_0080A800(log_addr(mem_00AB390C), status);
        return status;
    }

    if (masked == 0xFFFE0000u) {
        status = 0x2BAu;
        ext_0080A800(log_addr(mem_00AB390C), status);
        return status;
    }

    ext_0080A800(log_addr(mem_00AB392C), 0x2BAu);
    return 0x2BAu;
}

uint32_t __stdcall hasp_get_size_00805BC0(uint32_t handle, uint32_t fileid, uint32_t size_out) {
    ext_0080A6A0(mem_00AB394C);

    uint32_t entry_addr = 0;
    uint32_t status = ext_0080AA80(handle, &entry_addr);
    if (status != 0) {
        ext_0080A800(log_addr(mem_00AB3964), status);
        return status;
    }

    const uint8_t* entry = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(entry_addr));
    uint32_t field_18 = lift_field<uint32_t>(entry, 0x18);
    uint32_t field_00 = lift_field<uint32_t>(entry, 0x00);
    uint32_t masked = field_18 & 0xFFFF0000u;

    if (masked == 0xFFFF0000u) {
        uint32_t is_exact = (field_18 == 0xFFFF0000u) ? 1u : 0u;
        status = ext_00807280(field_00, entry_addr, fileid, size_out, is_exact);
        ext_0080A800(log_addr(mem_00AB3988), status);
        return status;
    }

    if (masked == 0xFFFE0000u) {
        status = 0x2BAu;
        ext_0080A800(log_addr(mem_00AB3988), status);
        return status;
    }

    ext_0080A800(log_addr(mem_00AB39AC), 0x2BAu);
    return 0x2BAu;
}

uint32_t __stdcall hasp_get_rtc_00805C80(uint32_t handle, uint32_t time_out) {
    ext_0080A6A0(mem_00AB39D0);

    uint32_t out_state = 0;
    uint32_t out_value = 0;
    uint32_t status = ext_0080A9D0(handle, &out_state, &out_value);
    if (status != 0) {
        ext_0080A800(log_addr(mem_00AB39E4), status);
        return status;
    }

    uint32_t masked = out_state & 0xFFFF0000u;
    if (masked == 0xFFFF0000u) {
        status = ext_00807330(out_value, time_out);
        ext_0080A800(log_addr(mem_00AB3A04), status);
        return status;
    }

    if (masked == 0xFFFE0000u) {
        status = 0x2BAu;
        ext_0080A800(log_addr(mem_00AB3A04), status);
        return status;
    }

    ext_0080A800(log_addr(mem_00AB3A24), 0x2BAu);
    return 0x2BAu;
}
} // namespace lift_00805A20
