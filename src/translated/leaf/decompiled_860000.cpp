// Translated C++20 unit: src/translated/leaf/decompiled_860000.cpp
#include "lift_compat.h"
#include <bit>
#include <cpuid.h>
#include <cstdint>
#include <cstring>

// [0x0086086B] sub_0086086B (5 bytes)
// @name nopAddEaxZero
// @summary No-op: "add eax, 0" (eax unchanged; only flags are touched)
void fn_0086086B(void) {
    // add eax, 0x0 (05 00 00 00 00) leaves eax unchanged. Its only effect is
    // on the flags, which portable C++ cannot observe, so there is nothing to emit.
}

// [0x0086F15B] sub_0086F15B (5 bytes)
// @name nopAddEaxZero
// @summary No-op: `add eax, 0` (opcode 05 with imm32 0), which leaves eax unchanged; only flags are touched.
void fn_0086F15B(void) {
    // Single instruction `add eax, 0x0` (05 00 00 00 00). Adding zero to eax
    // does not change any value, so there is no portable C++ statement with a
    // visible effect. Kept as an empty function to preserve the address slot.
}

// [0x00860E8B] sub_00860E8B (5 bytes)
// @name nopAddEaxZero
// @summary No-op: "add eax, 0" (eax unchanged; only flags are touched)
void fn_00860E8B(void) {
    // add eax, 0x0 (05 00 00 00 00) leaves eax unchanged. Its only effect is
    // on the flags, which portable C++ cannot observe, so there is nothing to emit.
}

// [0x008607F4] sub_008607F4 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_008607F4(void) {
    // No-op stub (add eax, 0x0).
}

// [0x008609F4] sub_008609F4 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_008609F4(void) {
    // No-op stub (add eax, 0x0).
}

// [0x008683E4] sub_008683E4 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_008683E4(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0086C014] sub_0086C014 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0086C014(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0086CA64] sub_0086CA64 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0086CA64(void) {
    // No-op stub (add eax, 0x0).
}

// [0x00862976]
namespace lift_00862976 {
// @name alignmentPadding_00862976
// @summary Multi-byte alignment NOP padding (lea ecx, [ecx]; lea esp, [esp])


void sub_00862976() {
}
} // namespace lift_00862976

// [0x00869310]
namespace lift_00869310 {
// @name CopyBytesForward
// @summary Forward byte-by-byte copy of `count` bytes from src to dst; no-op when count is zero.

void CopyBytesForward(uint8_t* dst, const uint8_t* src, uint32_t count) {
    while (count != 0) {
        *dst = *src;
        ++dst;
        ++src;
        --count;
    }
}
} // namespace lift_00869310

// [0x008692F0] sub_008692F0 (32 bytes)
namespace lift_008692F0 {
// @name fillBytes
// @summary Writes the low byte of a value to `count` consecutive bytes starting at `dst` (cdecl, memset-like; no-op when count is 0).
extern void __cdecl fn_008692F0(uint8_t* dst, uint32_t value, uint32_t count) {
    const uint8_t byte = static_cast<uint8_t>(value);
    while (count != 0) {
        *dst++ = byte;
        --count;
    }
}
} // namespace lift_008692F0

// [0x00869F30] sub_00869F30 (32 bytes)
namespace lift_00869F30 {
// @name ZeroDwordRange
// @summary Zeroes `count` consecutive 32-bit words starting at `dst`; does nothing when count is 0.
void ZeroDwordRange(uint32_t* dst, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = 0;
    }
}
} // namespace lift_00869F30

// [0x0086CCC0] sub_0086CCC0 (32 bytes)
namespace lift_0086CCC0 {
extern uint8_t __cdecl ext_0086CCE0(void* arg); // getTagIndexIfFE

// @name ReturnSelfOrChainedPtrIfCheckPasses
// @summary Calls ext_0086CCE0(self); if it returns 1, returns the pointer stored at self+0x04, otherwise returns self.
// @field field_0x04 +0x04 uint32_t field_0x04 (pointer-sized value loaded when the check passes)
extern void* __cdecl fn_0086CCC0(void* self) {
    uint8_t ok = ext_0086CCE0(self);
    if (ok == 1) {
        uint32_t next = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x04);
        return reinterpret_cast<void*>(static_cast<uintptr_t>(next));
    }
    return self;
}
} // namespace lift_0086CCC0

// [0x0086F000] sub_0086F000 (32 bytes)
namespace lift_0086F000 {
// @name ZeroDwordArray20
// @summary Zeroes the 20 DWORD entries (indices 0..19) of the array passed by pointer, highest index first.
void fn_0086F000(DWORD* dst) {
    for (int i = 19; i >= 0; --i) {
        dst[i] = 0;
    }
}
} // namespace lift_0086F000

// [0x0086CF90] sub_0086CF90 (32 bytes)
namespace lift_0086CF90 {
extern uint32_t mem_00924214;

// @name AllocZeroedProduct
// @summary Allocates a zero-initialised block of count*size bytes via LocalAlloc(LMEM_ZEROINIT, count*size).
void* fn_0086CF90(uint32_t count, uint32_t size) {
    using LocalAllocFn = void* (*)(uint32_t flags, uint32_t bytes);
    const uint32_t kLmemZeroinit = 0x40;
    auto local_alloc = reinterpret_cast<LocalAllocFn>(static_cast<uintptr_t>(mem_00924214));
    return local_alloc(kLmemZeroinit, count * size);
}
} // namespace lift_0086CF90

// [0x00869380] sub_00869380 (48 bytes)
namespace lift_00869380 {
// @name MD5Context::init
// @class MD5Context
// @summary Resets an MD5 context: zeroes the 64-bit bit count and loads the four standard MD5 initial state words.
// @field MD5Context +0x00 uint32_t field_0x00
// @field MD5Context +0x04 uint32_t field_0x04
// @field MD5Context +0x08 uint32_t field_0x08
// @field MD5Context +0x0C uint32_t field_0x0C
// @field MD5Context +0x10 uint32_t field_0x10
// @field MD5Context +0x14 uint32_t field_0x14
void fn_00869380(void* self) {
    lift_field<uint32_t>(self, 0x14) = 0u;
    lift_field<uint32_t>(self, 0x10) = 0u;
    lift_field<uint32_t>(self, 0x00) = 0x67452301u;
    lift_field<uint32_t>(self, 0x04) = 0xefcdab89u;
    lift_field<uint32_t>(self, 0x08) = 0x98badcfeu;
    lift_field<uint32_t>(self, 0x0C) = 0x10325476u;
}
} // namespace lift_00869380

// [0x0086EFD0] sub_0086EFD0 (48 bytes)
namespace lift_0086EFD0 {
// @name noopAddEaxZero
// @summary Fills five 32-bit slots with 0xFFFFFFFF, then clears bits 30..31 of slot 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
void fn_0086EFD0(void* self) {
    uint32_t* slots = static_cast<uint32_t*>(self);
    for (int i = 0; i < 5; ++i) {
        slots[i] = 0xFFFFFFFFu;
    }
    slots[0] &= 0x3FFFFFFFu;
}
} // namespace lift_0086EFD0

// [0x0086AF00]
namespace lift_0086AF00 {
// @name AllDwordsZero
// @summary Returns 1 if all `count` DWORDs starting at `data` are zero (or count is zero), otherwise 0.
// (free function, no @class)

extern uint32_t __cdecl fn_0086AF00(const uint32_t* data, uint32_t count) {
    if (count == 0) {
        return 1;
    }
    for (uint32_t i = 0; i < count; ++i) {
        if (data[i] != 0) {
            return 0;
        }
    }
    return 1;
}
} // namespace lift_0086AF00

// [0x0086F020] sub_0086F020 (48 bytes)
namespace lift_0086F020 {
// @name CopyDwordBlock20Reverse
// @summary Copies 20 DWORDs from src to dst, walking indices 19 down to 0.
void fn_0086F020(const DWORD* src, DWORD* dst) {
    for (int i = 19; i >= 0; --i) {
        dst[i] = src[i];
    }
}
} // namespace lift_0086F020

// [0x0086AF50]
namespace lift_0086AF50 {
// @name TrimTrailingZeroDwords
// @summary Returns the length of the `count` DWORD array at `data` after stripping trailing zero DWORDs (0 if all are zero).
// (free function, no @class)

extern uint32_t __cdecl fn_0086AF50(const uint32_t* data, uint32_t count) {
    while (count != 0 && data[count - 1] == 0) {
        --count;
    }
    return count;
}
} // namespace lift_0086AF50

// [0x0086F120] sub_0086F120 (59 bytes)
namespace lift_0086F120 {
// @name addLimbArrays20
// @summary Adds two 20-entry arrays of 16-bit limbs (stored as dwords) with carry propagation from index 19 down to 0; writes the low 16 bits of each result limb to out.
void fn_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out) {
    uint32_t carry = 0;
    for (int i = 19; i >= 0; --i) {
        carry = (carry >> 16) + (a[i] + b[i]);
        out[i] = carry & 0xFFFFu;
    }
}
} // namespace lift_0086F120

// [0x0086F0E0] sub_0086F0E0 (61 bytes)
namespace lift_0086F0E0 {
// @name NegateLimbs20
// @summary Two's-complement negates a 20-limb number of 16-bit limbs (stored in 32-bit slots) in place; limb 19 is least significant.
void fn_0086F0E0(DWORD* limbs) {
    // Pass 1: one's complement of each 16-bit limb, from limb 19 down to limb 0.
    for (int i = 19; i >= 0; --i) {
        limbs[i] = (~limbs[i]) & 0xFFFFu;
    }

    // Pass 2: add 1 with carry propagating toward limb 0.
    // Stop at the first limb whose low 16 bits are nonzero after the increment;
    // limbs that wrapped to zero are cleared and the carry moves on.
    for (int i = 19; i >= 0; --i) {
        DWORD v = limbs[i] + 1;
        limbs[i] = v;
        if ((v & 0xFFFFu) != 0) {
            break;
        }
        limbs[i] = 0;
    }
}
} // namespace lift_0086F0E0

// [0x0086F160] sub_0086F160 (58 bytes)
namespace lift_0086F160 {
// Known callee 0x0086F020: CopyDwordBlock20Reverse (Copies 20 DWORDs from src to dst, walking indices 19 down to 0.)
extern void ext_0086F020(const DWORD* src, DWORD* dst); // CopyDwordBlock20Reverse
// Known callee 0x0086F0E0: NegateLimbs20 (Two's-complement negates a 20-limb number of 16-bit limbs (stored in 32-bit slots) in place; limb 19 is least significant.)
extern void ext_0086F0E0(DWORD* limbs); // NegateLimbs20
// Known callee 0x0086F120: addLimbArrays20 (Adds two 20-entry arrays of 16-bit limbs (stored as dwords) with carry propagation from index 19 down to 0; writes the low 16 bits of each result limb to out.)
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20

// @name SubtractLimbArrays20
// @summary out = a - b for 20-limb 16-bit-limb numbers: copies b into a temporary, two's-complement negates it, then adds it to a.
void fn_0086F160(const DWORD* a, const DWORD* b, DWORD* out) {
    DWORD negated[20];
    ext_0086F020(b, negated);
    ext_0086F0E0(negated);
    ext_0086F120(a, negated, out);
}
} // namespace lift_0086F160

// [0x0086B180] sub_0086B180 (63 bytes)
namespace lift_0086B180 {
// @name ShiftLeft5DwordsCarryBit29
// @summary Shifts a 5-DWORD value at self left by one bit (word 4 is LSB end, word 0 is MSB end), feeding bit 29 of word 0 into word 4, then clears bits 30-31 of word 0.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x04 DWORD field_0x04
// @field Unknown +0x08 DWORD field_0x08
// @field Unknown +0x0C DWORD field_0x0C
// @field Unknown +0x10 DWORD field_0x10
void fn_0086B180(void* self) {
    DWORD* w = static_cast<DWORD*>(self);

    // Carry-in is bit 29 of word 0, taken before any modification.
    DWORD carry = (w[0] >> 29) & 1u;

    // Process words 4, 3, 2, 1, 0 in that order, propagating the top bit upward.
    for (int i = 4; i >= 0; --i) {
        DWORD v = w[i];
        DWORD next_carry = v >> 31;
        w[i] = (v << 1) | carry;
        carry = next_carry;
    }

    // Clear bits 30 and 31 of word 0.
    w[0] &= 0x3FFFFFFFu;
}
} // namespace lift_0086B180

// [0x00868140]
namespace lift_00868140 {
// @name strstr_impl
// @summary Searches for the first occurrence of a null-terminated substring in a null-terminated string.


const char* __cdecl sub_00868140(const char* haystack, const char* needle) {
    if (*needle == '\0') {
        return haystack;
    }
    if (*haystack == '\0') {
        return nullptr;
    }

    while (*haystack != '\0') {
        const char* s1 = haystack;
        const char* s2 = needle;
        while (*s1 != '\0' && *s2 != '\0' && *s1 == *s2) {
            ++s1;
            ++s2;
        }
        if (*s2 == '\0') {
            return haystack;
        }
        ++haystack;
    }

    return nullptr;
}
} // namespace lift_00868140

// [0x00869F50]
namespace lift_00869F50 {
// @name bitsetZeroAndSetBit
// @summary Zeroes a bitset array of uint32_t words and sets a single bit if within bounds.

void __cdecl sub_00869F50(uint32_t* bitset, uint32_t bitIndex, uint32_t wordCount) {
    for (uint32_t i = 0; i < wordCount; ++i) {
        bitset[i] = 0;
    }
    if (bitIndex < (wordCount << 5)) {
        bitset[bitIndex >> 5] = 1u << (bitIndex & 0x1Fu);
    }
}
} // namespace lift_00869F50

// [0x0086F0A0]
namespace lift_0086F0A0 {
// @name pack_u16_pairs_to_u32
// @summary Packs five pairs of 32-bit values (starting at index 10) into five 32-bit values by shifting the first element left by 16 and ORing with the second.

void sub_0086F0A0(const uint32_t* src, uint32_t* dst) {
    for (int16_t i = 0; i < 5; ++i) {
        int32_t idx = static_cast<int16_t>(2 * i + 10);
        dst[i] = src[idx + 1] | (src[idx] << 16);
    }
}
} // namespace lift_0086F0A0

// [0x0086F8F0]
namespace lift_0086F8F0 {
// @name shiftRight1_20
// @summary Right-shifts a 20-element 32-bit limb array (16-bit limbs) by 1 bit.
void sub_0086F8F0(uint32_t* arr) {
    for (int16_t i = 0x13; i >= 0; --i) {
        uint32_t carry = (i != 0) ? ((arr[i - 1] & 1u) << 16) : 0u;
        arr[i] = (arr[i] | carry) >> 1;
    }
}
} // namespace lift_0086F8F0

// [0x0086FFF0] sub_0086FFF0 (72 bytes)
namespace lift_0086FFF0 {
// @name StoreBigEndianQword
// @summary Copies two little-endian dwords from src into dst as big-endian bytes (8 bytes total).
void fn_0086FFF0(uint8_t* dst, const uint8_t* src) {
    // Read both dwords as they are laid out in memory (little-endian host layout).
    uint32_t w0;
    uint32_t w1;
    std::memcpy(&w0, src + 0, sizeof(w0));
    std::memcpy(&w1, src + 4, sizeof(w1));

    // Emit each dword most-significant byte first.
    dst[0] = static_cast<uint8_t>(w0 >> 24);
    dst[1] = static_cast<uint8_t>(w0 >> 16);
    dst[2] = static_cast<uint8_t>(w0 >> 8);
    dst[3] = static_cast<uint8_t>(w0);
    dst[4] = static_cast<uint8_t>(w1 >> 24);
    dst[5] = static_cast<uint8_t>(w1 >> 16);
    dst[6] = static_cast<uint8_t>(w1 >> 8);
    dst[7] = static_cast<uint8_t>(w1);
}
} // namespace lift_0086FFF0

// [0x00868690] sub_00868690 (80 bytes)
namespace lift_00868690 {
// @name _aullshr (unsigned 64-bit logical shift right)
// @summary Shifts the unsigned 64-bit value (hi:lo) right by n bits (n >= 64 yields 0).
// @field none (no struct field accesses)
uint64_t fn_00868690(uint32_t lo, uint32_t hi, uint32_t n) {
    if (n == 0) {
        return (static_cast<uint64_t>(hi) << 32) | lo;
    }
    if (n >= 64) {
        return 0;
    }
    if (n >= 32) {
        // Whole low word is shifted out; result is hi >> (n - 32) in the low word.
        return static_cast<uint64_t>(hi >> (n - 32));
    }
    uint32_t newLo = (lo >> n) | (hi << (32 - n));
    uint32_t newHi = hi >> n;
    return (static_cast<uint64_t>(newHi) << 32) | newLo;
}
} // namespace lift_00868690

// [0x00860330] sub_00860330 (80 bytes)
namespace lift_00860330 {
// @name ClampedDivmodPair
// @summary Clamps two ints (a to [1,60], b to [1,30]), takes max(a,b) and writes b and max(a,b)/b to out params.
// @field none (no struct field accesses; operates on plain stack arguments and out pointers)
void fn_00860330(int32_t a, int32_t b, int32_t* out_divisor, int32_t* out_quotient) {
    if (b < 1) b = 1;
    if (b > 30) b = 30;
    if (a < 1) a = 1;
    if (a > 60) a = 60;
    int32_t n = a;
    if (b > n) n = b;
    *out_divisor = b;
    *out_quotient = n / b;
}
} // namespace lift_00860330

// [0x00869330] sub_00869330 (80 bytes)
namespace lift_00869330 {
// @name memcmp_diff
// @summary Compares up to n bytes of two buffers; returns the unsigned byte difference at the first mismatch, or 0 if n is 0 or all bytes match.
int fn_00869330(const unsigned char* s1, const unsigned char* s2, unsigned int n) {
    if (n == 0) {
        return 0;
    }
    for (unsigned int i = 0; i < n; ++i) {
        if (s1[i] != s2[i]) {
            return static_cast<int>(s1[i]) - static_cast<int>(s2[i]);
        }
    }
    return 0;
}
} // namespace lift_00869330

// [0x00869F90]
namespace lift_00869F90 {
// @name subtractWithBorrow
// @summary Word-wise subtract-with-borrow over a uint32 array; returns final borrow flag (0/1). Returns 0 when count == 0.

uint32_t sub_00869F90(uint32_t* dst, const uint32_t* src1, const uint32_t* src2, uint32_t count) {
    uint32_t prev = 0;
    if (count == 0) {
        return 0;
    }
    do {
        uint32_t a = *src1++;
        uint32_t t = a - prev;
        uint32_t result;
        if (t == 0xFFFFFFFFu) {
            uint32_t b = *src2;
            result = t - b;
            // prev unchanged on this path
        } else {
            uint32_t b = *src2;
            result = t - b;
            uint32_t nb = 0xFFFFFFFFu - b;
            prev = (nb < result) ? 1u : 0u;
        }
        *dst++ = result;
        ++src2;
        --count;
    } while (count != 0);
    return prev;
}
} // namespace lift_00869F90

// [0x0086AEB0] sub_0086AEB0 (80 bytes)
namespace lift_0086AEB0 {
// @name CompareDwordArraysReverse
// @summary Compares two dword arrays from the last element backwards; returns 1 if a is greater, -1 if less, 0 if equal or count is zero. The second array base and the count are both taken from arg2 (the same stack slot is loaded as both count and base pointer in the original).
int32_t fn_0086AEB0(const uint32_t* a, uint32_t arg2) {
    const uint32_t count = arg2;
    if (count == 0) {
        return 0;
    }

    const uint32_t* b = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(arg2));
    for (uint32_t i = count; i-- > 0;) {
        const uint32_t x = a[i];
        const uint32_t y = b[i];
        if (x > y) {
            return 1;
        }
        if (x < y) {
            return -1;
        }
    }
    return 0;
}
} // namespace lift_0086AEB0

// [0x0086F8A0]
namespace lift_0086F8A0 {
// @name ReadFiveDwordsMasked
// @summary Reads 5 dwords through the read callback into out[0..4], then clears the top two bits of out[0].
// @field out +0x00 u32 field_0x00
// @field out +0x04 u32 field_0x04
// @field out +0x08 u32 field_0x08
// @field out +0x0C u32 field_0x0C
// @field out +0x10 u32 field_0x10

extern void (*mem_00AC4A94)(void* dst, uint32_t size);

void ReadFiveDwordsMasked(uint32_t* out) {
    uint32_t tmp = 0;
    for (int16_t i = 0; i < 5; ++i) {
        if (mem_00AC4A94 != nullptr) {
            mem_00AC4A94(&tmp, 4);
        }
        out[i] = tmp;
    }
    out[0] &= 0x3fffffffu;
}
} // namespace lift_0086F8A0

// [0x0086D110]
namespace lift_0086D110 {
// @name Buffer::RebuildIfFlagged
// @class Buffer
// @summary If flag bit 0 at +0xC is set, allocates a zeroed block of +0x8 bytes, copies the old block into it, stores the new pointer at +0x4 and toggles the flag bit; returns 0, or -2 if allocation fails.
// @field Buffer +0x04 uint32_t field_0x04
// @field Buffer +0x08 uint32_t field_0x08
// @field Buffer +0x0C uint32_t field_0x0C

// GlobalAllocZeroFlags clone: allocates zeroed memory of `size` bytes, returns handle/pointer or 0.
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
// copyMemoryDwordThenBytes: copies n bytes (dwords first, then remainder) and returns dst.
extern void* ext_00859780(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytes

int32_t Buffer_RebuildIfFlagged(void* self) {
    if ((lift_field<uint32_t>(self, 0x0C) & 1u) == 0) {
        return 0;
    }

    uint32_t newBlock = ext_008596E0(lift_field<uint32_t>(self, 0x08));
    if (newBlock == 0) {
        return -2;
    }

    ext_00859780(reinterpret_cast<void*>(static_cast<uintptr_t>(newBlock)),
                 reinterpret_cast<const void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))),
                 lift_field<uint32_t>(self, 0x08));

    uint32_t flags = lift_field<uint32_t>(self, 0x0C);
    flags ^= 1u;
    lift_field<uint32_t>(self, 0x04) = newBlock;
    lift_field<uint32_t>(self, 0x0C) = flags;
    return 0;
}
} // namespace lift_0086D110

// [0x0086AF80] sub_0086AF80 (80 bytes)
namespace lift_0086AF80 {
// @name AddDwordArrayWithCarry
// @summary Adds two uint32 arrays element-wise with a rippling carry (dst[i] = a[i] + b[i] + carry); returns the final carry (0 or 1), or 0 when count is 0.
uint32_t fn_0086AF80(uint32_t* dst, const uint32_t* a, const uint32_t* b, uint32_t count) {
    uint32_t carry = 0;
    if (count == 0) {
        return 0;
    }
    for (uint32_t i = 0; i < count; ++i) {
        uint32_t sum = a[i] + carry;
        if (sum < carry) {
            // a[i] + carry overflowed (a[i] == 0xFFFFFFFF, carry == 1); the
            // result is just b[i] and the carry out stays set.
            dst[i] = b[i];
            carry = 1;
        } else {
            uint32_t total = sum + b[i];
            carry = (total < b[i]) ? 1u : 0u;
            dst[i] = total;
        }
    }
    return carry;
}
} // namespace lift_0086AF80

// [0x0086AE50] sub_0086AE50 (81 bytes)
namespace lift_0086AE50 {
// @name BitsetBitLength
// @summary Returns 1 + index of the highest set bit in a uint32 word array (0 if count==0 or all words are zero).
uint32_t fn_0086AE50(const uint32_t* words, uint32_t count) {
    if (count == 0) {
        return 0;
    }

    // Scan down from the top word for the highest nonzero word.
    uint32_t k = count;
    while (k > 0 && words[k - 1] == 0) {
        --k;
    }
    if (k == 0) {
        return 0;
    }

    // Bit length of the top nonzero word (number of bits up to and including its MSB).
    uint32_t top = words[k - 1];
    uint32_t bits = static_cast<uint32_t>(std::bit_width(top));

    return (k - 1) * 32u + bits;
}
} // namespace lift_0086AE50

// [0x0086A1E0] sub_0086A1E0 (93 bytes)
namespace lift_0086A1E0 {
// @name MultiWordShiftLeft
// @summary Shifts a little-endian array of uint32 words left by 0..31 bits in place (or to dst), returning the bits shifted out of the top word.
// (no member class; no fields accessed)
uint32_t fn_0086A1E0(uint32_t* dst, const uint32_t* src, uint32_t shift, uint32_t count) {
    if (shift >= 32 || count == 0) {
        return 0;
    }
    uint32_t carry = 0;
    for (uint32_t i = 0; i < count; ++i) {
        const uint32_t word = src[i];
        dst[i] = (word << shift) | carry;
        carry = (shift != 0) ? (word >> (32 - shift)) : 0;
    }
    return carry;
}
} // namespace lift_0086A1E0

// [0x0086FF80]
namespace lift_0086FF80 {
// @name ReadBigEndianPairToDwords
// @summary Reads 8 bytes from src and stores them as two big-endian uint32 values at dst[0] and dst[1]; returns dst + 1.
uint32_t* __cdecl ReadBigEndianPairToDwords(uint32_t* dst, const uint8_t* src) {
    uint32_t hi = (static_cast<uint32_t>(src[0]) << 24) |
                  (static_cast<uint32_t>(src[1]) << 16) |
                  (static_cast<uint32_t>(src[2]) << 8) |
                  static_cast<uint32_t>(src[3]);
    dst[0] = hi;

    uint32_t lo = (static_cast<uint32_t>(src[4]) << 24) |
                  (static_cast<uint32_t>(src[5]) << 16) |
                  (static_cast<uint32_t>(src[6]) << 8) |
                  static_cast<uint32_t>(src[7]);
    dst[1] = lo;

    return dst + 1;
}
} // namespace lift_0086FF80

// [0x00860E90]
namespace lift_00860E90 {
extern const char* mem_00AB9650;

// @name bytesToHex
// @summary Converts a byte buffer of given length into a null-terminated hex string.
void __cdecl sub_00860E90(char* dst, const uint8_t* src, int32_t len) {
    int32_t out_idx = 0;
    if (len > 0) {
        for (int32_t i = 0; i < len; ++i) {
            uint8_t byte = src[i];
            const char* hex_table = mem_00AB9650;
            dst[out_idx] = hex_table[(byte >> 4) & 0xF];
            dst[out_idx + 1] = hex_table[byte & 0xF];
            out_idx += 2;
        }
    }
    dst[out_idx] = '\0';
}
} // namespace lift_00860E90

// [0x00860EF0]
namespace lift_00860EF0 {
// @name appendDecimalU8
// @summary Appends the decimal text of an unsigned byte (no leading zeros, "0" for zero) to dst via strcat; returns dst.

extern char* ext_0085E9E0(char* dst, const char* src); // strcat

char* fn_00860EF0(char* dst, std::uint8_t value) {
    char buf[4];
    unsigned v = value;
    int n = 0;

    unsigned hundreds = v / 100u;
    if (hundreds != 0) {
        buf[n++] = static_cast<char>('0' + hundreds);
        v %= 100u;
    }

    unsigned tens = v / 10u;
    if (tens != 0 || n != 0) {
        buf[n++] = static_cast<char>('0' + tens);
    }

    buf[n++] = static_cast<char>('0' + v % 10u);
    buf[n] = '\0';

    return ext_0085E9E0(dst, buf);
}
} // namespace lift_00860EF0

// [0x00862904] sub_00862904 (108 bytes)
namespace lift_00862904 {
// @name switchCaseIndexTable_00862904
// @summary 108-byte lookup table, not code; entry for index 0x00..0x5F selects the case slot in the jump table at 0x008628B4. Bytes 0x60..0x6B are alignment padding.

static const uint8_t kSwitchCaseIndexTable[108] = {
    // 0x00
    0x00, 0x01, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x02, 0x03,
    // 0x10
    0x13, 0x04, 0x04, 0x13, 0x13, 0x13, 0x13, 0x13,
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    // 0x20
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    // 0x30
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    // 0x40
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x13,
    0x13, 0x13, 0x13, 0x13, 0x13, 0x13, 0x05, 0x06,
    // 0x50
    0x07, 0x08, 0x09, 0x0a, 0x0b, 0x13, 0x0c, 0x0d,
    0x0e, 0x0f, 0x10, 0x11, 0x13, 0x13, 0x13, 0x12,
    // 0x60 (padding)
    0x05, 0x00, 0x00, 0x00, 0x00, 0x8d, 0xa4, 0x24,
    0x00, 0x00, 0x00, 0x00,
};

static_assert(sizeof(kSwitchCaseIndexTable) == 108, "table must match 108-byte VA range");

// Returns the table entry for `index`. The original caller guards with
// `cmp edx, 0x5f; ja <default>`, so only 0x00..0x5F are reachable.
uint8_t fn_00862904(uint32_t index) {
    if (index >= sizeof(kSwitchCaseIndexTable)) {
        return 0x13;
    }
    return kSwitchCaseIndexTable[index];
}
} // namespace lift_00862904

// [0x0086A240]
namespace lift_0086A240 {
// @name shiftRightWords
// @summary Right-shifts an array of 32-bit words by 0..31 bits and returns the bits shifted out.
uint32_t sub_0086A240(uint32_t* dst, const uint32_t* src, uint32_t shift, uint32_t count) {
    if (shift >= 32 || count == 0) {
        return 0;
    }

    uint32_t carry = 0;
    uint32_t inv_shift = 32 - shift;
    for (uint32_t i = count; i > 0; --i) {
        uint32_t val = src[i - 1];
        dst[i - 1] = (val >> shift) | carry;
        carry = (shift != 0) ? (val << inv_shift) : 0;
    }
    return carry;
}
} // namespace lift_0086A240

// [0x00860800]
namespace lift_00860800 {
// @name configureBroadcastNonBlockingSocket
// @summary Enable broadcast and non-blocking mode on a socket, closing it on failure.


extern uint32_t mem_00BC70C0; // setsockopt
extern uint32_t mem_00BC7100; // closesocket
extern uint32_t mem_00BC672C; // ioctlsocket
extern uint32_t mem_00AB9608;
extern uint32_t mem_00AB960C;

using FnSetSockOpt = int32_t(__stdcall*)(uint32_t s, int32_t level, int32_t optname, const void* optval, int32_t optlen);
using FnCloseSocket = int32_t(__stdcall*)(uint32_t s);
using FnIoctlSocket = int32_t(__stdcall*)(uint32_t s, uint32_t cmd, uint32_t* argp);

uint32_t sub_00860800(uint32_t s) {
    uint32_t optval = 1;
    auto setsockopt_fn = reinterpret_cast<FnSetSockOpt>(static_cast<uintptr_t>(mem_00BC70C0));
    if (setsockopt_fn(s, 0xffff, 0x20, &optval, 4) == -1) {
        auto closesocket_fn = reinterpret_cast<FnCloseSocket>(static_cast<uintptr_t>(mem_00BC7100));
        closesocket_fn(s);
        return 1;
    }

    auto ioctlsocket_fn = reinterpret_cast<FnIoctlSocket>(static_cast<uintptr_t>(mem_00BC672C));
    ioctlsocket_fn(s, 0x8004667eu, &mem_00AB9608);
    setsockopt_fn(s, 0x3e8, 0x4000, &mem_00AB960C, 4);
    return 0;
}
} // namespace lift_00860800

// [0x008671C0]
namespace lift_008671C0 {
extern void* ext_0085D560(uint32_t uBytes); // AllocLocalMemory
extern uintptr_t mem_00924224;

// @name GetEnvironmentVariableAllocA
// @summary Queries the length of an environment variable, allocates a buffer via LocalAlloc, and retrieves its value.
char* fn_008671C0(const char* name) {
    using GetEnvironmentVariableAFn = uint32_t(__stdcall*)(const char* lpName, char* lpBuffer, uint32_t nSize);
    auto get_env_var = reinterpret_cast<GetEnvironmentVariableAFn>(mem_00924224);

    char dummy = 0;
    uint32_t len = get_env_var(name, &dummy, 0);
    if (len == 0) {
        return nullptr;
    }

    uint32_t size = len + 1;
    char* buf = static_cast<char*>(ext_0085D560(size));
    if (buf == nullptr) {
        return nullptr;
    }

    if (get_env_var(name, buf, size) == 0) {
        return nullptr;
    }

    return buf;
}
} // namespace lift_008671C0

// [0x00865960]
namespace lift_00865960 {
// @name blockCipherEncrypt
// @summary Applies a 12-round 64-bit block cipher transform using a 26-word key schedule.


void __cdecl sub_00865960(uint32_t* state, const uint32_t* key) {
    state[1] += key[0];
    state[0] += key[1];

    const uint32_t* k = key + 2;
    for (int round = 12; round != 0; --round) {
        uint32_t s1 = (state[0] >> 4) & 0x1fu;
        uint32_t t1 = std::rotl(state[1] ^ state[0], static_cast<int>(s1)) - k[0];
        state[1] = t1;

        uint32_t s2 = (t1 >> 7) & 0x1fu;
        uint32_t t0 = std::rotl(state[0] ^ t1, static_cast<int>(s2)) + k[1];
        state[0] = t0;

        k += 2;
    }
}
} // namespace lift_00865960

// [0x00869EC0]
namespace lift_00869EC0 {
// @name uint32ArrayToBigEndianBytes
// @summary Converts an array of uint32_t words (little-endian word order) into a big-endian byte buffer, zero-padding leading bytes.


void sub_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count) {
    int32_t idx = dst_len - 1;
    uint32_t word_idx = 0;

    if (src_count > 0) {
        while (idx >= 0) {
            uint32_t val = src[word_idx];
            for (uint32_t shift = 0; shift < 32; shift += 8) {
                uint8_t byte = static_cast<uint8_t>(val >> shift);
                dst[idx] = byte;
                idx--;
                if (idx < 0) {
                    break;
                }
            }
            word_idx++;
            if (word_idx >= src_count) {
                break;
            }
        }
    }

    while (idx >= 0) {
        dst[idx] = 0;
        idx--;
    }
}
} // namespace lift_00869EC0

// [0x0086D0A0]
namespace lift_0086D0A0 {
extern void* ext_00859780(void* dst, const void* src, uint32_t n); // copyMemoryDwordThenBytes

// @name memStreamRead
// @summary Reads up to count elements of size elemSize from a memory stream into dst, clamping to available bytes and advancing stream position.
// @field MemStream +0x00 uint8_t* data (or MemStream* indirect descriptor when flags & 0x4)
// @field MemStream +0x04 uint32_t size
// @field MemStream +0x08 uint32_t pos
// @field MemStream +0x14 uint8_t flags
uint32_t fn_0086D0A0(void* dst, uint32_t elemSize, uint32_t count, void* stream) {
    uint8_t* s = static_cast<uint8_t*>(stream);
    uint8_t* bufDesc = s;
    if ((s[0x14] & 0x4) != 0) {
        bufDesc = *reinterpret_cast<uint8_t**>(s);
    }

    uint32_t pos = *reinterpret_cast<uint32_t*>(s + 0x08);
    uint32_t remaining = *reinterpret_cast<uint32_t*>(bufDesc + 0x04) - pos;
    uint32_t requestedBytes = elemSize * count;
    uint32_t actualCount = count;
    if (requestedBytes > remaining) {
        actualCount = remaining / elemSize;
    }

    uint32_t bytesToCopy = actualCount * elemSize;
    uint8_t* src = *reinterpret_cast<uint8_t**>(bufDesc) + pos;
    ext_00859780(dst, src, bytesToCopy);
    *reinterpret_cast<uint32_t*>(s + 0x08) = pos + bytesToCopy;

    return actualCount;
}
} // namespace lift_0086D0A0

// [0x008665CC] sub_008665CC (20 bytes)
namespace lift_008665CC {
// @name DataBlock_008665CC
// @summary 20-byte constant data block (misdecoded as code); no executable semantics recovered
// Original bytes: 00 01 04 04 04 04 04 02 04 04 04 04 04 03 8D 64 24 00
// Disassembly is a sequence of "add al, imm8" pairs followed by an "lea esp,[esp]" nop,
// which is the signature of a data table, not a function body.
static const uint8_t kDataBlock_008665CC[20] = {
    0x00, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x02,
    0x04, 0x04, 0x04, 0x04, 0x04, 0x03, 0x8D, 0x64,
    0x24, 0x00, 0x00, 0x00,
};

// Accessor for the 20-byte block; the only behavior the original bytes support.
const uint8_t* fn_008665CC() {
    return kDataBlock_008665CC;
}
} // namespace lift_008665CC

// [0x0086AF30]
namespace lift_0086AF30 {
// @name copyDwords
// @summary Copies count 32-bit dwords from src to dst.



extern void __cdecl fn_0086AF30(uint32_t* dst, const uint32_t* src, uint32_t count) {
    while (count != 0) {
        *dst++ = *src++;
        --count;
    }
}
} // namespace lift_0086AF30

// [0x00864F30]
namespace lift_00864F30 {
// @name initStatusRecordAndClearGlobal
// @summary Initializes an 8-byte status record with 0xCF and clears mem_00AB98EC, returning 0.


extern uint32_t mem_00AB98EC;

uint32_t fn_00864F30(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint16_t* outRecord) {
    (void)arg1;
    (void)arg2;
    (void)arg3;
    (void)arg4;

    outRecord[0] = 0x00CF;
    outRecord[1] = 0;
    outRecord[2] = 0;
    outRecord[3] = 0;
    mem_00AB98EC = 0;
    return 0;
}
} // namespace lift_00864F30

// [0x00867360]
namespace lift_00867360 {
extern const uint32_t mem_00AC4A94; // 0x00AC4A94 (.data u32 0x0086F870)

// @name ParseDecimalPrefix_00867360
// @summary Parses leading ASCII decimal digits of a string into a uint32; stops at the first non-digit.
uint32_t ParseDecimalPrefix_00867360(const char* s) {
    (void)&mem_00AC4A94; // original asm lists this global; the code never reads it
    uint32_t result = 0;
    const uint8_t* p = reinterpret_cast<const uint8_t*>(s);
    uint8_t c = p[0];
    while (c >= '0' && c <= '9') {
        result = result * 10u + static_cast<uint32_t>(c - '0');
        ++p;
        c = *p;
    }
    return result;
}
} // namespace lift_00867360

// [0x0086BF40]
namespace lift_0086BF40 {
// @name checkEmptyArrayAndFlag
// @summary Checks that all 19 dword entries at +0x00 are zero and field_0x4c equals 1
// @field Unknown +0x00 uint32_t[19] entries
// @field Unknown +0x4c uint32_t flag


extern uint16_t sub_0086BF40(const uint8_t* obj) {
    uint32_t flag = lift_field<uint32_t>(obj, 0x4c);
    if (flag > 1) {
        return 0;
    }

    for (int16_t i = 0; i < 0x13; ++i) {
        if (lift_field<uint32_t>(obj, static_cast<size_t>(i) * 4) != 0) {
            return 0;
        }
    }

    return flag == 1 ? 1 : 0;
}
} // namespace lift_0086BF40

// [0x0086B1C0]
namespace lift_0086B1C0 {
extern uint32_t mem_00924248;
extern uint32_t mem_00924210;
extern uint32_t mem_00BC70E0;
extern uint32_t mem_00BC70BC;
extern uint32_t mem_00BC70F4;
extern uint32_t mem_00BC6410;
extern uint32_t mem_00BC6578;

// @name RotateRight157Bit
// @summary Rotates a 5-dword big-endian-ordered value right by one bit; the bit shifted out of the last dword is reinserted at bit 29 of the first dword.
// @field uint32_t +0x00 uint32_t word0
// @field uint32_t +0x04 uint32_t word1
// @field uint32_t +0x08 uint32_t word2
// @field uint32_t +0x0C uint32_t word3
// @field uint32_t +0x10 uint32_t word4
void sub_0086B1C0(uint32_t* p)
{
    // References kept from the original symbol map; not used by this routine's logic.
    (void)&mem_00924248; (void)&mem_00924210; (void)&mem_00BC70E0;
    (void)&mem_00BC70BC; (void)&mem_00BC70F4; (void)&mem_00BC6410; (void)&mem_00BC6578;
    uint32_t carry = p[0] & 1u;
    p[0] >>= 1;
    for (int i = 1; i < 5; ++i) {
        uint32_t next = p[i] & 1u;
        p[i] = (p[i] >> 1) | (carry << 31);
        carry = next;
    }
    if (carry) {
        p[0] |= 0x20000000u;
    }
}
} // namespace lift_0086B1C0

// [0x0086CFB0]
namespace lift_0086CFB0 {
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory

// @name AllocFlaggedRecord
// @summary Allocates a 16-byte record, tags it (0xFE, 1), zeroes two dwords, and sets +0xC to 1 if the argument is 0 else 0; returns the pointer or 0 on allocation failure.
// @field Unknown +0x00 uint8_t field_0x00
// @field Unknown +0x01 uint8_t field_0x01
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
uint32_t AllocFlaggedRecord(uint32_t arg) {
    uint32_t eax = ext_008596E0(0x10);
    if (eax == 0) {
        return 0;
    }

    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(eax));
    *reinterpret_cast<uint8_t*>(base + 0x00) = 0xFE;
    *reinterpret_cast<uint8_t*>(base + 0x01) = 1;
    *reinterpret_cast<uint32_t*>(base + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x08) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x0C) = (arg == 0) ? 1u : 0u;
    return eax;
}
} // namespace lift_0086CFB0

// [0x0086D210] sub_0086D210 (64 bytes)
namespace lift_0086D210 {
// Known callee 0x0085C170: sub_0085C170 (takes one 32-bit key, returns a 32-bit value)
extern uint32_t ext_0085C170(uint32_t key); // getVarIntSize
// Known callee 0x0085C130: sub_0085C130 (takes one 32-bit value, returns a 32-bit value)
extern uint32_t ext_0085C130(uint32_t value); // getEncodedIntSize

// @name ComputeRecordSize
// @summary Returns ext_0085C170(low 28 bits of the first dword) plus a tail term; when the tail dword at +0x0C is -1 the result is that base plus 3, otherwise it is base + ext_0085C130(tail) + tail.
// @field Unknown +0x00 uint32_t header_word
// @field Unknown +0x0C int32_t tail_value
extern uint32_t fn_0086D210(void* self) {
    const uint8_t* obj = static_cast<const uint8_t*>(self);
    const uint32_t header_word = *reinterpret_cast<const uint32_t*>(obj + 0x00);
    const int32_t tail_value = *reinterpret_cast<const int32_t*>(obj + 0x0C);

    uint32_t base = ext_0085C170(header_word & 0x0FFFFFFFu);

    if (tail_value == -1) {
        return base + 3u;
    }

    uint32_t extra = ext_0085C130(static_cast<uint32_t>(tail_value));
    return base + extra + static_cast<uint32_t>(tail_value);
}
} // namespace lift_0086D210

// [0x0086F050]
namespace lift_0086F050 {
extern void fn_0086F000(DWORD* dst);

// @name UnpackDwords5ToLimbs16
// @summary Zeroes a 20-DWORD destination array and unpacks 5 source DWORDs into 16-bit limbs at indices 10..19 (high 16 bits first, low 16 bits second).
void __cdecl fn_0086F050(const DWORD* src, DWORD* dst) {
    fn_0086F000(dst);
    for (int16_t i = 4; i >= 0; --i) {
        int32_t idx = i;
        DWORD val = src[idx];
        int16_t outIdx = static_cast<int16_t>(2 * i + 11);
        dst[outIdx] = val & 0xFFFFu;
        --outIdx;
        dst[outIdx] = val >> 16;
    }
}
} // namespace lift_0086F050

// [0x0086CDB0]
namespace lift_0086CDB0 {
// @name ensureOwnedBuffer
// @summary Ensures a buffer descriptor owns a dynamically allocated copy of its data, returning 0 on success or 0xC on allocation failure.
// @field Buffer +0x00 void* data
// @field Buffer +0x04 uint32_t size
// @field Buffer +0x0C uint32_t capacity
// @field Buffer +0x10 uint32_t extraSize
// @field Buffer +0x14 uint32_t flags


extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
extern void* ext_00859780(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytes

uint32_t fn_0086CDB0(void* buf) {
    uint8_t* desc = static_cast<uint8_t*>(buf);
    if (lift_field<uint8_t>(desc, 0x14) & 0x4) {
        desc = *reinterpret_cast<uint8_t**>(desc);
    }

    if (!(lift_field<uint8_t>(desc, 0x14) & 0x2)) {
        return 0;
    }

    uint32_t size = lift_field<uint32_t>(desc, 0x4);
    uint32_t extra = lift_field<uint32_t>(desc, 0x10);
    void* new_buf = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_008596E0(size + extra)));
    if (!new_buf) {
        return 0xC;
    }

    size = lift_field<uint32_t>(desc, 0x4);
    extra = lift_field<uint32_t>(desc, 0x10);
    void* old_buf = *reinterpret_cast<void**>(desc);
    lift_field<uint32_t>(desc, 0xC) = extra + size;
    ext_00859780(new_buf, old_buf, size);

    uint32_t flags = lift_field<uint32_t>(desc, 0x14);
    flags &= ~0x2u;
    *reinterpret_cast<void**>(desc) = new_buf;
    lift_field<uint32_t>(desc, 0x14) = flags;
    return 0;
}
} // namespace lift_0086CDB0

// [0x00869E50] sub_00869E50 (112 bytes)
namespace lift_00869E50 {
// @name PackBytesDescendingToDwords
// @summary Packs a byte buffer into dwords, reading up to four bytes per output dword from the end backwards (little-endian shift order); once the source is exhausted, zero-fills the remaining outputs.
void fn_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len) {
    int32_t idx = len - 1;  // eax
    for (uint32_t i = 0; i < count; ++i) {
        if (idx < 0) {
            // Source exhausted: zero-fill out[i..count).
            for (uint32_t j = i; j < count; ++j) {
                out[j] = 0;
            }
            return;
        }
        uint32_t packed = 0;  // esi
        uint32_t shift = 0;   // ecx
        do {
            uint32_t byte = src[idx];  // mov bl, [eax+edi]
            packed |= byte << shift;
            shift += 8;
            --idx;
        } while (idx >= 0 && shift < 32);
        out[i] = packed;
    }
}
} // namespace lift_00869E50

// [0x008685C0]
namespace lift_008685C0 {
// @name isGenuineIntelWithFeatureBit30
// @summary Checks CPUID support, GenuineIntel vendor string, and CPUID leaf 1 EDX bit 30.


#if (defined(__GNUC__) || defined(__clang__)) && (defined(__i386__) || defined(__x86_64__))
#endif

extern uint32_t sub_008685C0() {
#if (defined(__GNUC__) || defined(__clang__)) && (defined(__i386__) || defined(__x86_64__))
    unsigned int eax = 0, ebx = 0, ecx = 0, edx = 0;
    if (!__get_cpuid(0, &eax, &ebx, &ecx, &edx)) {
        return 0;
    }
    if (ebx != 0x756e6547u || edx != 0x49656e69u || ecx != 0x6c65746eu) {
        return 0;
    }
    if (!__get_cpuid(1, &eax, &ebx, &ecx, &edx)) {
        return 0;
    }
    return (edx & 0x40000000u) ? 1u : 0u;
#else
    return 0;
#endif
}
} // namespace lift_008685C0

// [0x00865C00] sub_00865C00 (122 bytes)
namespace lift_00865C00 {
// @name mixPairWithTable12Rounds
// @summary Runs 12 rounds of a rotate/xor/add mix over a (x,y) pair at arg1, reading 32-bit words from the table at arg2 (walking backward by 8 bytes per round), then subtracts the table's +0x04/+0x00 words from x/y and returns arg2.
// @field Unknown +0x00 uint32_t field_0x00 (arg1 pair x; also arg2 table word, final subtract source for y)
// @field Unknown +0x04 uint32_t field_0x04 (arg1 pair y; also arg2 table word, final subtract source for x)
// @field Unknown +0x08 uint32_t field_0x08 (arg2 table word)
// @field Unknown +0x0c uint32_t field_0x0c (arg2 table word)
// @field Unknown +0x10 uint32_t field_0x10 (arg2 table word)
// @field Unknown +0x14 uint32_t field_0x14 (arg2 table word)
// @field Unknown +0x18 uint32_t field_0x18 (arg2 table word)
// @field Unknown +0x1c uint32_t field_0x1c (arg2 table word)
// @field Unknown +0x20 uint32_t field_0x20 (arg2 table word)
// @field Unknown +0x24 uint32_t field_0x24 (arg2 table word)
// @field Unknown +0x28 uint32_t field_0x28 (arg2 table word)
// @field Unknown +0x2c uint32_t field_0x2c (arg2 table word)
// @field Unknown +0x30 uint32_t field_0x30 (arg2 table word)
// @field Unknown +0x34 uint32_t field_0x34 (arg2 table word)
// @field Unknown +0x38 uint32_t field_0x38 (arg2 table word)
// @field Unknown +0x3c uint32_t field_0x3c (arg2 table word)
// @field Unknown +0x40 uint32_t field_0x40 (arg2 table word)
// @field Unknown +0x44 uint32_t field_0x44 (arg2 table word)
// @field Unknown +0x48 uint32_t field_0x48 (arg2 table word)
// @field Unknown +0x4c uint32_t field_0x4c (arg2 table word)
// @field Unknown +0x50 uint32_t field_0x50 (arg2 table word)
// @field Unknown +0x54 uint32_t field_0x54 (arg2 table word)
// @field Unknown +0x58 uint32_t field_0x58 (arg2 table word)
// @field Unknown +0x5c uint32_t field_0x5c (arg2 table word)
// @field Unknown +0x60 uint32_t field_0x60 (arg2 table word)
// @field Unknown +0x64 uint32_t field_0x64 (arg2 table word, first round base)
void* fn_00865C00(void* pair, void* table) {
    // Round k (0..11): table base P_k = table + 0x64 - 8k.
    // Original loop: ebp = [pair] - [P_k]; t = rotr(ebp, y>>7 & 31) ^ y; [pair] = t;
    //                ebx = [P_k - 4] + y;  y' = rotr(ebx, (t>>4) & 31) ^ t; [pair+4] = y'.
    for (int k = 0; k < 12; ++k) {
        const ptrdiff_t p = 0x64 - 8 * static_cast<ptrdiff_t>(k);

        const uint32_t y  = lift_field<uint32_t>(pair, 0x04);
        const uint32_t s1 = (y >> 7) & 0x1Fu;
        const uint32_t a  = lift_field<uint32_t>(pair, 0x00) - lift_field<uint32_t>(table, p);
        const uint32_t t  = std::rotr(a, static_cast<int>(s1)) ^ y;
        lift_field<uint32_t>(pair, 0x00) = t;

        const uint32_t s2 = (t >> 4) & 0x1Fu;
        const uint32_t b  = lift_field<uint32_t>(table, p - 4) + y;
        const uint32_t ny = std::rotr(b, static_cast<int>(s2)) ^ t;
        lift_field<uint32_t>(pair, 0x04) = ny;
    }

    // Final: [pair+0] -= [table+4]; [pair+4] -= [table+0]; return table in eax.
    lift_field<uint32_t>(pair, 0x00) -= lift_field<uint32_t>(table, 0x04);
    lift_field<uint32_t>(pair, 0x04) -= lift_field<uint32_t>(table, 0x00);
    return table;
}
} // namespace lift_00865C00

// [0x0086B220] sub_0086B220 (128 bytes)
namespace lift_0086B220 {
// @name CopyFiveDwords
// @summary Copies five consecutive 32-bit words from src to dst (offsets 0x00..0x10).
void fn_0086B220(void* src, void* dst) {
    const auto* s = static_cast<const std::uint32_t*>(src);
    auto* d = static_cast<std::uint32_t*>(dst);
    for (int i = 0; i < 5; ++i) {
        d[i] = s[i];
    }
}
} // namespace lift_0086B220

// [0x008635C0]
namespace lift_008635C0 {
// @name AppendUniqueRecord13
// @summary Scan the 13-byte record table (count at mem_00AB9F38, records from mem_00AB9F40); if the 13-byte input matches an existing record return 0, otherwise copy it into the next slot, bump the count (capped at 99), and return 1.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x00 uint8_t records

extern int32_t mem_00AB9F38;
extern uint8_t mem_00AB9F40[];

extern int32_t ext_0085F7B0(const void* buf1, const void* buf2, uint32_t count); // memcmp
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward

int32_t __cdecl sub_008635C0(const uint8_t* rec) {
    const int32_t count = mem_00AB9F38;

    for (int32_t i = 0; i < count; ++i) {
        const uint8_t* entry = mem_00AB9F40 + i * 13;
        if (ext_0085F7B0(rec, entry, 13) == 0) {
            return 0;
        }
    }

    ext_0085D530(mem_00AB9F40 + count * 13, rec, 13);

    if (mem_00AB9F38 < 0x63) {
        mem_00AB9F38 = mem_00AB9F38 + 1;
    }
    return 1;
}
} // namespace lift_008635C0

// [0x0086EE30] sub_0086EE30 (48 bytes)
namespace lift_0086EE30 {
// Known callee 0x0086B220: CopyFiveDwords (Copies five consecutive 32-bit words from src to dst (offsets 0x00..0x10).)
extern void ext_0086B220(void* src, void* dst); // CopyFiveDwords

// @name CopyTwoFiveDwordBlocks
// @summary Copy two 20-byte blocks (five dwords each) from src to dst: the block at offset 0x00 and the block at offset 0x14.
void fn_0086EE30(void* src, void* dst) {
    auto* s = static_cast<std::uint8_t*>(src);
    auto* d = static_cast<std::uint8_t*>(dst);
    ext_0086B220(s, d);
    ext_0086B220(s + 0x14, d + 0x14);
}
} // namespace lift_0086EE30

// [0x00860210]
namespace lift_00860210 {
// @name XorBufferThenRotateBitstream
// @summary XOR every buffer byte with a key, then rotate the buffer right (bit-serial, carry chained) (key & 0xF)+1 times; returns 0.
uint16_t fn_00860210(uint8_t key, uint8_t* buf, uint32_t len) {
    // Pass 1: XOR the key into each byte (16-bit index, loop while index < len)
    if (len != 0) {
        uint16_t i = 0;
        do {
            buf[i] ^= key;
            i++;
        } while ((uint32_t)i < len);
    }

    uint16_t len16 = (uint16_t)len;
    uint16_t passes = key & 0xF;

    // Pass 2: rotate-right-through-carry over the whole buffer, repeated 'passes'+1 times
    do {
        uint8_t carry = 0;
        if (len16 != 0) {
            uint16_t cnt = len16 - 1;
            uint8_t* p = buf;
            uint16_t bp;
            do {
                bp = cnt;
                cnt--;
                uint8_t b = *p;
                uint8_t out = (uint8_t)((b >> 1) | (carry << 7));
                carry = b & 1;
                *p = out;
                p++;
            } while (bp != 0);
        }
        if (carry) {
            buf[0] |= 0x80;
        }

        uint16_t cur = passes;
        passes--;
        if (cur == 0) {
            break;
        }
    } while (true);

    return 0;
}
} // namespace lift_00860210

// [0x008680B0]
namespace lift_008680B0 {
extern uint32_t ext_0085E1F0(const char* str); // strlen
extern uint8_t ext_0085E690(uint8_t ch); // ToUpperAscii
extern const char* ext_00868140(const char* haystack, const char* needle); // strstr_impl

extern const char mem_00AC0668[];
extern const char mem_00AC0670[];

// @name IsIpBeforeNetbios
// @summary Uppercases a string in-place and checks whether "IP" (not "IPX") is absent/before "NETBIOS".
uint32_t __cdecl fn_008680B0(char* str) {
    uint16_t i = 0;
    if (ext_0085E1F0(str) != 0) {
        do {
            char* p = str + i;
            i = static_cast<uint16_t>(i + 1);
            *p = static_cast<char>(ext_0085E690(static_cast<uint8_t>(*p)));
        } while (ext_0085E1F0(str) > static_cast<uint32_t>(i));
    }

    const char* netbios = ext_00868140(str, mem_00AC0668);
    const char* ip = ext_00868140(str, mem_00AC0670);
    if (ip == nullptr) {
        return netbios == nullptr ? 1u : 0u;
    }

    if (ip[2] == 'X') {
        return 0u;
    }
    if (netbios == nullptr || ip < netbios) {
        return 1u;
    }
    return 0u;
}
} // namespace lift_008680B0

// [0x008602A0]
namespace lift_008602A0 {
// @name GetModeDivmodPair
// @summary Selects a pair of global constants based on a mode byte and writes clamped divmod results to two output pointers.
// @field Mode +0x00 uint8_t mode


extern void ext_00860330(int32_t a, int32_t b, int32_t* out_divisor, int32_t* out_quotient); // ClampedDivmodPair

extern int32_t mem_00AB990C;
extern int32_t mem_00AB9910;
extern int32_t mem_00AB9B20;
extern int32_t mem_00AB9B24;
extern int32_t mem_00AB9F30;
extern int32_t mem_00AB9F34;

void fn_008602A0(const uint8_t* mode_ptr, int32_t* out_quotient, int32_t* out_divisor) {
    int32_t local_quotient = 0;
    int32_t local_divisor = 0;

    int32_t a;
    int32_t b;
    uint8_t mode = *mode_ptr;
    if (mode == 1) {
        a = mem_00AB9B20;
        b = mem_00AB9B24;
    } else if (mode == 4 || mode == 8) {
        a = mem_00AB9F30;
        b = mem_00AB9F34;
    } else {
        a = mem_00AB990C;
        b = mem_00AB9910;
    }

    ext_00860330(a, b, &local_divisor, &local_quotient);
    *out_quotient = local_quotient;
    *out_divisor = local_divisor;
}
} // namespace lift_008602A0

// [0x00864B80] sub_00864B80 (144 bytes)
namespace lift_00864B80 {
// @name chunkedRangeDispatch
// @summary Auto-lifted identical-shape clone of 0x00864AF0 (chunkedRangeDispatch).
extern int32_t ext_00864790(uint32_t, uint32_t, uint32_t, uint32_t,
                                uint32_t, uint32_t, uint32_t, uint32_t);
extern int mem_00AB98EC;

int32_t fn_00864B80(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3,
                    uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    mem_00AB98EC = 0;

    uint16_t remaining = static_cast<uint16_t>(a5);
    if (remaining == 0) {
        return 0;
    }

    uint16_t offset = static_cast<uint16_t>(a4);
    uint32_t cursor = a6;

    for (;;) {
        uint16_t chunk = remaining;
        if (chunk > 0x30) {
            chunk = 0x30;
        }
        uint16_t half = static_cast<uint16_t>(chunk >> 1);

        int32_t rc = ext_00864790(a0, a1, a2, a3,
                                  static_cast<uint32_t>(offset),
                                  static_cast<uint32_t>(half),
                                  cursor, a7);
        if (rc != 0) {
            return rc;
        }

        offset = static_cast<uint16_t>(offset + half);
        cursor += chunk;
        remaining = static_cast<uint16_t>(remaining - chunk);
        if (remaining == 0) {
            break;
        }
    }
    return 0;
}
} // namespace lift_00864B80

// [0x0086F1A0]
namespace lift_0086F1A0 {
// @name mulLimbArrays20
// @summary Multiplies two 20-entry 16-bit limb arrays (indices 10..19) into a 20-entry output limb array.


extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20

void fn_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out) {
    uint32_t tmp[20];
    ext_0086F000(out);

    for (int32_t i = 19; i > 9; --i) {
        uint32_t ai = a[i];
        ext_0086F000(tmp);

        for (int32_t j = 19; j > 9; --j) {
            int32_t idx = i + j - 19;
            uint32_t prod = b[j] * ai + tmp[idx];
            tmp[idx] = prod & 0xFFFFu;
            tmp[idx - 1] = prod >> 16;
        }

        ext_0086F120(tmp, out, out);
    }
}
} // namespace lift_0086F1A0

// [0x0086FE40]
namespace lift_0086FE40 {
extern uint32_t ext_0085BC20(void* self); // GetField08
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel

// @name ReadVarLengthUInt32
// @summary Reads a variable-length big-endian uint32 (or -1 for 0x80) from the stream and returns bytes consumed.
extern uint32_t fn_0086FE40(void* stream, uint32_t* out_value) {
    uint32_t start_pos = ext_0085BC20(stream);
    uint32_t first_byte = ext_00859DD0(stream);

    if (first_byte != 0xFF00u) {
        if (static_cast<int32_t>(first_byte) < 0x80) {
            *out_value = first_byte;
        } else if (first_byte == 0x80u) {
            *out_value = 0xFFFFFFFFu;
        } else {
            int32_t count = static_cast<int32_t>(first_byte & 0x7Fu);
            *out_value = 0;
            while (count > 0) {
                uint32_t next_byte = ext_00859DD0(stream);
                if (next_byte == 0xFF00u) {
                    break;
                }
                *out_value = (*out_value << 8) | next_byte;
                --count;
            }
        }
    }

    return ext_0085BC20(stream) - start_pos;
}
} // namespace lift_0086FE40

// [0x0086FEE0]
namespace lift_0086FEE0 {
uint32_t ext_0085BC20(void* self);
uint32_t ext_00859DD0(void* self);

// @name ReadTaggedVarInt
// @summary Decodes a 3-bit-tagged variable-length integer from a byte stream into out_value and returns bytes consumed.
extern uint32_t fn_0086FEE0(void* stream, uint32_t* out_value) {
    uint32_t start_pos = ext_0085BC20(stream);
    uint32_t byte_val = ext_00859DD0(stream);
    if (byte_val == 0xFF00) {
        return ext_0085BC20(stream) - start_pos;
    }

    uint8_t top_bits = static_cast<uint8_t>(byte_val) & 0xE0;
    uint32_t value = byte_val & 0x1F;

    if (value == 0x1F) {
        value = 0;
        for (;;) {
            byte_val = ext_00859DD0(stream);
            if (byte_val == 0xFF00) {
                return ext_0085BC20(stream) - start_pos;
            }
            value = (value << 7) | (byte_val & 0x7F);
            if ((byte_val & 0x80) == 0) {
                break;
            }
        }
    }

    *out_value = (static_cast<uint32_t>(top_bits) << 24) | (value & 0x0FFFFFFFu);
    return ext_0085BC20(stream) - start_pos;
}
} // namespace lift_0086FEE0

// [0x0086CD20] sub_0086CD20 (144 bytes)
namespace lift_0086CD20 {
// Known callee 0x0085BC20: GetField08 (Returns the 32-bit value at offset +0x08 of the object pointed to by the first stack argument.)
extern uint32_t ext_0085BC20(uint32_t self_ptr); // GetField08
// Known callee 0x0085BF70: CloneStreamHandle (Allocates a stream handle, optionally dereferences the source's inner buffer, increments its refcount, and initializes the clone's fields.)
extern void* ext_0085BF70(void* src); // CloneStreamHandle
// Known callee 0x00859E00: streamSeek (Seeks within a stream or buffer object using mode 0 (relative to current), 1 (relative to end), or 2 (absolute), returning 0 on success or 0x1d if out of bounds.)
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
// Known callee 0x0086FEE0: ReadTaggedVarInt (Decodes a 3-bit-tagged variable-length integer from a byte stream into out_value and returns bytes consumed.)
extern uint32_t ext_0086FEE0(void* stream, uint32_t* out_value); // ReadTaggedVarInt
// Known callee 0x0086FE40: ReadVarLengthUInt32 (Reads a variable-length big-endian uint32 (or -1 for 0x80) from the stream and returns bytes consumed.)
extern uint32_t ext_0086FE40(void* stream, uint32_t* out_value); // ReadVarLengthUInt32

// Guest (32-bit) address of a host pointer, used for values stored into guest-layout fields.
static inline uint32_t addr_of(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// @name StreamState::initFromSource
// @class StreamState
// @summary Fills a stream-state record from a source stream: clones the handle, reads a tagged int and a varint, seeks if the flag bit is clear, and returns the GetField08 delta from entry.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18
uint32_t fn_0086CD20(void* src, uint32_t arg2, uint32_t arg3, void* out) {
    (void)arg2;
    (void)arg3;

    const uint32_t base = ext_0085BC20(addr_of(src));
    void* clone = ext_0085BF70(src);
    lift_field<uint32_t>(out, 0x04) = addr_of(clone);

    if (clone != nullptr) {
        lift_field<uint32_t>(out, 0x10) = ext_0085BC20(addr_of(src));
        ext_0086FEE0(src, reinterpret_cast<uint32_t*>(out));
        ext_0086FE40(src, &lift_field<uint32_t>(out, 0x0c));
        lift_field<uint32_t>(out, 0x08) = ext_0085BC20(addr_of(src));
        lift_field<uint32_t>(out, 0x18) |= 1u;

        // Bit 0x20 of the top byte of field_0x00 suppresses the seek.
        if (((lift_field<uint32_t>(out, 0x00) >> 24) & 0x20u) == 0) {
            ext_00859E00(src, lift_field<uint32_t>(out, 0x0c), 0);
        }

        const uint32_t cur = ext_0085BC20(addr_of(src));
        const uint32_t delta = lift_field<uint32_t>(out, 0x0c) - lift_field<uint32_t>(out, 0x10);
        lift_field<uint32_t>(out, 0x14) = cur + delta;
    }

    return ext_0085BC20(addr_of(src)) - base;
}
} // namespace lift_0086CD20

// [0x00868510] sub_00868510 (174 bytes)
namespace lift_00868510 {
// Known callee 0x0085D560: AllocLocalMemory (Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).)
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory

// Win32 IAT slots (KERNEL32): called through the slot contents.
extern int mem_00924248;  // IAT: KERNEL32!Sleep
extern int mem_00924210;  // IAT: KERNEL32!LocalFree

// Globals: mem_00BC70E0 is read as a value; mem_00BC6410 / mem_00BC6578 are passed by address.
extern int mem_00BC70E0;
extern int mem_00BC6410;
extern int mem_00BC6578;

// Function-pointer globals used as dispatch targets.
extern int mem_00BC70BC;  // 5-arg stdcall dispatch
extern int mem_00BC70F4;  // 6-arg stdcall dispatch

using SleepFn    = void(__stdcall*)(uint32_t);
using LocalFreeFn = void*(__stdcall*)(void*);
using Dispatch5Fn = uint32_t(__stdcall*)(uint32_t, void*, uint32_t, uint32_t, void*);
using Dispatch6Fn = uint32_t(__stdcall*)(uint32_t, void*, uint32_t, uint32_t, void*, void*);

// @name AllocAndPumpLocalBlock_00868510
// @summary Allocates a 2000-byte local block (retrying once after Sleep(5)), then runs up to 100 dispatch rounds against it and frees the block.
void fn_00868510() {
    void* block = ext_0085D560(2000);
    if (block == nullptr) {
        (*reinterpret_cast<SleepFn*>(&mem_00924248))(5);
        block = ext_0085D560(2000);
        if (block == nullptr) {
            return;
        }
    }

    uint32_t remaining = 100;
    do {
        remaining--;

        const uint32_t g1 = static_cast<uint32_t>(mem_00BC70E0);
        uint32_t local10[2] = {0, 1};
        uint32_t local18[2] = {1, g1};

        const uint32_t ok = (*reinterpret_cast<Dispatch5Fn*>(&mem_00BC70BC))(
            g1 + 1, local18, 0, 0, local10);
        if (ok == 0) {
            break;
        }

        // Global is re-read after the first dispatch, as the original does.
        const uint32_t g2 = static_cast<uint32_t>(mem_00BC70E0);
        (*reinterpret_cast<Dispatch6Fn*>(&mem_00BC70F4))(
            g2,
            block,
            0x5fa,
            0,
            reinterpret_cast<void*>(&mem_00BC6578),
            reinterpret_cast<void*>(&mem_00BC6410));
    } while (remaining != 0);

    (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(block);
}
} // namespace lift_00868510

// [0x0086D160]
namespace lift_0086D160 {
// @name allshr64
// @summary 64-bit arithmetic shift right (CRT __allshr style) of a lo/hi pair by a count.
uint64_t sub_0086D160(uint32_t lo, uint32_t hi, uint32_t count)
{
    if (count == 0)
        return ((uint64_t)hi << 32) | lo;

    if (hi & 0x80000000u) {
        if (count >= 64)
            return 0xFFFFFFFFFFFFFFFFull;
        if (count > 31) {
            uint32_t rlo = hi >> (count - 32);
            if (count == 32)
                return 0xFFFFFFFF00000000ull | rlo;
            rlo |= 0xFFFFFFFFu << (64 - count);
            return 0xFFFFFFFF00000000ull | rlo;
        }
        uint32_t rhi = (uint32_t)((int32_t)hi >> count);
        uint32_t rlo = (hi << (32 - count)) | (lo >> count);
        return ((uint64_t)rhi << 32) | rlo;
    }

    if (count >= 64)
        return 0;
    if (count > 31)
        return hi >> (count - 32);
    uint32_t rhi = (uint32_t)((int32_t)hi >> count);
    uint32_t rlo = (lo >> count) | (hi << (32 - count));
    return ((uint64_t)rhi << 32) | rlo;
}
} // namespace lift_0086D160

// [0x0086CFF0]
namespace lift_0086CFF0 {
extern void* __cdecl ext_0086CCC0(void* self); // ReturnSelfOrChainedPtrIfCheckPasses
extern uint32_t ext_008599F0(const void* s); // lookupStringOrLength

// @name compareStringsN
// @summary Bounded strcmp-like comparison of two string objects; returns <0, 0, >0.
int __cdecl sub_0086CFF0(void* a, void* b, uint32_t n)
{
    if (a == b) return 0;
    const signed char* p1 = (const signed char*)ext_0086CCC0(a);
    const signed char* p2 = (const signed char*)ext_0086CCC0(b);
    uint32_t la = ext_008599F0(a);
    uint32_t lb = ext_008599F0(b);
    uint32_t m = n;
    if (m > la) m = la;
    if (m > lb) m = lb;
    int diff = 0;
    uint32_t i = 0;
    while (i < m) {
        diff = (int)p1[i] - (int)p2[i];
        if (diff != 0) return diff;
        i++;
    }
    if (i < n) {
        if (la < lb) return -1;
        if (la > lb) return 1;
    }
    return diff;
}
} // namespace lift_0086CFF0

// [0x00867640]
namespace lift_00867640 {
extern void* __cdecl ext_0085D560(uint32_t size); // AllocLocalMemory
extern void (__stdcall *mem_00924248)(uint32_t ms);
extern void (__stdcall *mem_00924210)(void* h);
extern uint32_t mem_00BC63C8;
extern uint32_t (__stdcall *mem_00BC70BC)(uint32_t a, void* b, uint32_t c, uint32_t d, void* e);
extern void (__stdcall *mem_00BC70F4)(uint32_t a, void* b, uint32_t c, uint32_t d, void* e, void* f);
extern uint8_t mem_00BC64E0[];
extern uint8_t mem_00BC6568[];

// @name PumpRequestWithScratchBuffer
// @summary Allocates a 0x7D0-byte scratch buffer (retrying once after Sleep(5)), then up to 99 times issues the mem_00BC70BC request and, on success, the mem_00BC70F4 call; frees the buffer.
extern void __cdecl fn_00867640() {
    void* buf = ext_0085D560(0x7D0);
    if (!buf) {
        mem_00924248(5);
        buf = ext_0085D560(0x7D0);
        if (!buf) return;
    }
    uint32_t edi = 0x64;
    do {
        --edi;
        uint32_t a[2];
        uint32_t b[2];
        a[0] = 0;
        a[1] = mem_00BC63C8;
        b[0] = 0;
        a[0]++;
        b[1] = 1;
        if (!mem_00BC70BC(mem_00BC63C8 + 1, a, 0, 0, b)) break;
        mem_00BC70F4(mem_00BC63C8, buf, 0x5FA, 0, mem_00BC6568, mem_00BC64E0);
    } while (edi != 0);
    mem_00924210(buf);
}
} // namespace lift_00867640

// [0x0086C210] sub_0086C210 (189 bytes)
namespace lift_0086C210 {
// Known callee 0x0086B200: ZeroDwordArray5 (Zeroes five consecutive DWORD slots starting at the target buffer.)
extern void ext_0086B200(void* self); // ZeroDwordArray5
// Known callee 0x0086F050: UnpackDwords5ToLimbs16 (Zeroes a 20-DWORD destination array and unpacks 5 source DWORDs into 16-bit limbs at indices 10..19 (high 16 bits first, low 16 bits second).)
extern void ext_0086F050(const DWORD* src, DWORD* dst); // UnpackDwords5ToLimbs16

// @name packBytes20ToLimbs16_0086C210
// @summary Packs up to 20 source bytes into five little-endian DWORD accumulators, zeroes the first five buffer slots, reverses the accumulators into them, masks the top two bits of the first word, and unpacks the result into 16-bit limbs.
void fn_0086C210(const BYTE* src, int count, DWORD* dst) {
    // buf[0..4]: scratch overwritten by ext_0086B200 and the reversed copy.
    // buf[5..9]: packing accumulators (five words), zeroed before packing.
    DWORD buf[10];

    if (count > 20) {
        count = 20;
    }

    for (int i = 0; i < 5; ++i) {
        buf[5 + i] = 0;
    }

    // Shift each source byte into the top of its accumulator word.
    // After four bytes the word holds them little-endian.
    for (int dx = 0; dx < count; ++dx) {
        DWORD& acc = buf[5 + (dx >> 2)];
        acc = (static_cast<DWORD>(src[dx]) << 24) | (acc >> 8);
    }

    ext_0086B200(buf);

    // Reverse-copy accumulators buf[5..9] into buf[0..4].
    for (int i = 0; i < 5; ++i) {
        buf[i] = buf[9 - i];
    }

    buf[0] &= 0x3fffffffu;

    ext_0086F050(buf, dst);
}
} // namespace lift_0086C210

// [0x0086CEE0]
namespace lift_0086CEE0 {
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

// @name MemStream::writeVarUInt
// @summary Encodes a 32-bit value as a header byte plus 7-bit continuation groups and writes it to a memory stream via MemStream::write.
extern unsigned sub_0086CEE0(unsigned char* stream, unsigned value)
{
    unsigned char buf[8];
    unsigned ecx = value & 0x0FFFFFFFu;
    unsigned char al = static_cast<unsigned char>((value >> 24) & 0xE0u);
    unsigned edx;
    unsigned esi;
    unsigned count;

    if (ecx < 0x1Fu) {
        buf[0] = static_cast<unsigned char>(al | static_cast<unsigned char>(ecx));
        count = 1;
    } else {
        buf[0] = static_cast<unsigned char>(al | 0x1Fu);
        if (ecx > 0x0FFFFFFFu) {
            edx = 5;
        } else if (ecx > 0x1FFFFFu) {
            edx = 4;
        } else if (ecx > 0x3FFFu) {
            edx = 3;
        } else {
            edx = (ecx > 0x7Fu) ? 2u : 1u;
        }
        count = edx + 1;
        esi = edx;
        while (esi != 0) {
            if (ecx == 0) {
                break;
            }
            unsigned char b = static_cast<unsigned char>(ecx & 0x7Fu);
            if (esi < edx) {
                b = static_cast<unsigned char>(b | 0x80u);
            }
            buf[esi] = b;
            ecx >>= 7;
            --esi;
        }
    }

    return ext_0085B330(buf, 1, count, stream);
}
} // namespace lift_0086CEE0

// [0x0086CE10] sub_0086CE10 (207 bytes)
namespace lift_0086CE10 {
// Known callee 0x0085B330: MemStream::write (fwrite-style write of count items into a growable/fixed memory stream; returns items written.)
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

// @name writeCompactUInt32
// @summary Encodes an unsigned value as a 1-5 byte tagged integer (tag 0x80-0x84 selects width; big-endian payload) and writes it to the stream; returns the stream write result.
unsigned fn_0086CE10(unsigned char* stream, unsigned value) {
    uint8_t buf[5];
    unsigned len;

    if (value < 0x80u) {
        buf[0] = static_cast<uint8_t>(value);
        len = 1;
    } else if (value == 0xFFFFFFFFu) {
        buf[0] = 0x80;
        len = 1;
    } else if (value <= 0xFFu) {
        buf[0] = 0x81;
        buf[1] = static_cast<uint8_t>(value);
        len = 2;
    } else if (value <= 0xFFFFu) {
        buf[0] = 0x82;
        buf[1] = static_cast<uint8_t>(value >> 8);
        buf[2] = static_cast<uint8_t>(value);
        len = 3;
    } else if (value <= 0xFFFFFFu) {
        buf[0] = 0x83;
        buf[1] = static_cast<uint8_t>(value >> 16);
        buf[2] = static_cast<uint8_t>(value >> 8);
        buf[3] = static_cast<uint8_t>(value);
        len = 4;
    } else {
        buf[0] = 0x84;
        buf[1] = static_cast<uint8_t>(value >> 24);
        buf[2] = static_cast<uint8_t>(value >> 16);
        buf[3] = static_cast<uint8_t>(value >> 8);
        buf[4] = static_cast<uint8_t>(value);
        len = 5;
    }

    return ext_0085B330(buf, 1, len, stream);
}
} // namespace lift_0086CE10

// [0x00866E50] sub_00866E50 (208 bytes)
namespace lift_00866E50 {
// Known callee 0x0085E030: strcpy_impl (Copies a null-terminated C string from src to dst and returns dst.)
extern char* ext_0085E030(char* dst, const char* src); // strcpy_impl
// Known callee 0x0085E1F0: strlen (Returns the length of a NUL-terminated byte string (equivalent to C strlen).)
extern uint32_t ext_0085E1F0(const char* str); // strlen
// Known callee 0x0085E690: ToUpperAscii (Converts an ASCII lowercase letter (a-z) to uppercase; other values are returned unchanged. Result is in AL.)
extern uint8_t ext_0085E690(uint8_t ch); // ToUpperAscii
// Known callee 0x0085F1F0: ParseUInt32Radix16OrGeneric (Parses str as hex digits when mode == 0x10 (stops at the first non-hex char, sets *endptr if non-null); otherwise delegates to ParseUInt32.)
extern uint32_t ext_0085F1F0(const char* str, const char** endptr, uint32_t mode); // ParseUInt32Radix16OrGeneric
// Global input string (parsed by this function).
extern char mem_00BC67B8[];
// Global result table and its element count.
extern uint32_t mem_00AB9658[];
extern uint32_t mem_00AB9860;
// Global per-token callback (stdcall-style indirect call through a data slot).
extern uint32_t (*mem_00BC6730)(uint32_t value);

// @name ParseCommaSeparatedHexTokens
// @summary Tokenizes the global string mem_00BC67B8 on ',' and spaces, uppercases token characters, parses each token as hex, passes the value through mem_00BC6730 and appends the result to mem_00AB9658 (count in mem_00AB9860).
void fn_00866E50(void* self) {
    (void)self;

    // Stack frame: out = frame+4 (token being built), tok = frame+0x68 (copy for parsing).
    char frame[0xcc];
    char* out = frame + 4;
    char* tok = frame + 0x68;
    const char* endp = nullptr;

    mem_00AB9860 = 0;
    out[0] = 0;

    const char* input = mem_00BC67B8;
    if (static_cast<int32_t>(ext_0085E1F0(input)) < 0)
        return;

    uint32_t i = 0;
    for (;;) {
        const unsigned char ch = static_cast<unsigned char>(input[i]);
        if (ch == 0 || ch == ',') {
            ext_0085E030(tok, out);
            const uint32_t value = ext_0085F1F0(tok, &endp, 0x10);
            out[0] = 0;
            const uint32_t result = mem_00BC6730(value);
            const uint32_t idx = mem_00AB9860;
            mem_00AB9860 = idx + 1;
            mem_00AB9658[idx] = result;
        } else if (ch != ' ') {
            const uint32_t n = ext_0085E1F0(out);
            out[n] = static_cast<char>(ext_0085E690(ch));
            out[n + 1] = 0;
        }
        i++;
        if (static_cast<int32_t>(ext_0085E1F0(input)) < static_cast<int32_t>(i))
            break;
    }
}
} // namespace lift_00866E50

// [0x00861DF0] sub_00861DF0 (209 bytes)
namespace lift_00861DF0 {
// Data tables referenced by the original asm (not code, so no ext_ stubs).
// mem_00861F60: byte index table, indexed by (arg + 0x0D), valid range 0x00..0xAC.
// mem_00861EC4: jump table of dword code addresses, indexed by the byte value.
extern const uint8_t  mem_00861F60[0xAD];
extern const uint32_t mem_00861EC4[256];

// @name lookupCode_00861DF0
// @summary Maps (arg + 0x0D) through a byte index table and a dword jump table to a 16-bit code; returns the low word of arg when out of range or when the case leaves AX unchanged.
uint16_t fn_00861DF0(uint32_t arg) {
    const uint16_t orig = static_cast<uint16_t>(arg);

    // lea ecx, [eax+0xd]; cmp ecx, 0xac; ja -> ret with AX unchanged
    const uint32_t idx = arg + 0x0Du;
    if (idx > 0xACu) {
        return orig;
    }

    // xor edx, edx; mov dl, byte ptr [ecx+0x861f60]; jmp dword ptr [4*edx+0x861ec4]
    const uint32_t k = mem_00861F60[idx];
    const uint32_t target = mem_00861EC4[k];

    // Each case block in the original is "mov ax, imm16; ret" (or a bare "ret").
    switch (target) {
        case 0x00861E12u: return orig;     // ret (AX unchanged)
        case 0x00861E13u: return 0x000Bu;
        case 0x00861E18u: return 0x000Au;
        case 0x00861E1Du: return 0x002Eu;
        case 0x00861E22u: return 0x0007u;
        case 0x00861E27u: return 0x0018u;
        case 0x00861E2Cu: return 0x0000u;  // xor ax, ax
        case 0x00861E30u: return 0x0008u;
        case 0x00861E35u: return 0x0007u;
        case 0x00861E3Au: return 0x0040u;
        case 0x00861E3Fu: return 0x0008u;
        case 0x00861E44u: return 0x0007u;
        case 0x00861E49u: return 0x0001u;
        case 0x00861E4Eu: return 0x0008u;
        case 0x00861E53u: return 0x0007u;
        case 0x00861E58u: return 0x0041u;
        case 0x00861E5Du: return 0x003Fu;
        case 0x00861E62u: return 0x002Bu;
        case 0x00861E67u: return 0x0042u;
        case 0x00861E6Cu: return 0x0008u;
        case 0x00861E71u: return 0x003Cu;
        case 0x00861E76u: return 0x0007u;
        case 0x00861E7Bu: return 0x001Bu;
        case 0x00861E80u: return 0x0043u;
        case 0x00861E85u: return 0x002Du;
        case 0x00861E8Au: return 0x0007u;
        case 0x00861E8Fu: return 0x0004u;
        case 0x00861E94u: return 0x0041u;
        case 0x00861E99u: return 0x0007u;
        case 0x00861E9Eu: return 0x0041u;
        case 0x00861EA3u: return 0x0042u;
        case 0x00861EA8u: return 0x000Bu;
        case 0x00861EADu: return 0x0007u;
        case 0x00861EB2u: return 0x0018u;
        case 0x00861EB7u: return 0x0044u;
        case 0x00861EBCu: return 0x0045u;
        default:          return orig;     // target not a known block; no value written
    }
}
} // namespace lift_00861DF0

// [0x00860870]
namespace lift_00860870 {
// @name initBroadcastSocket
// @summary Initializes a UDP broadcast socket, binds it to any port, records the assigned port, and enables SO_BROADCAST.


extern uint32_t mem_00AB987C;
extern uint32_t mem_00AB9880;
extern uint32_t mem_00AB9884;
extern uint32_t mem_00BC5C20;
extern uint16_t mem_00BC63E0;
extern uint16_t mem_00BC63E2;
extern uint32_t mem_00BC63E4;

using fn_socket_t = int32_t(__stdcall*)(int32_t af, int32_t type, int32_t protocol);
using fn_bind_t = int32_t(__stdcall*)(int32_t s, const void* name, int32_t namelen);
using fn_getsockname_t = int32_t(__stdcall*)(int32_t s, void* name, int32_t* namelen);
using fn_ntohs_t = uint16_t(__stdcall*)(uint16_t netshort);
using fn_setsockopt_t = int32_t(__stdcall*)(int32_t s, int32_t level, int32_t optname, const void* optval, int32_t optlen);

extern uint32_t mem_00BC70E4; // socket
extern uint32_t mem_00BC6724; // bind
extern uint32_t mem_00BC70EC; // getsockname
extern uint32_t mem_00BC6728; // ntohs
extern uint32_t mem_00BC70C0; // setsockopt

int32_t sub_00860870() {
    int32_t optval = 1;
    if (mem_00AB987C != 0) {
        return 1;
    }

    mem_00AB9880 = 0;

    auto p_socket = reinterpret_cast<fn_socket_t>(static_cast<uintptr_t>(mem_00BC70E4));
    int32_t sock = p_socket(2, 2, 0);
    mem_00BC5C20 = static_cast<uint32_t>(sock);
    if (sock == -1) {
        return 0;
    }

    mem_00BC63E2 = 0;
    mem_00BC5C20 = static_cast<uint32_t>(sock);
    mem_00BC63E0 = 2;
    mem_00BC63E4 = 0;

    auto p_bind = reinterpret_cast<fn_bind_t>(static_cast<uintptr_t>(mem_00BC6724));
    if (p_bind(sock, &mem_00BC63E0, 16) == -1) {
        return 0;
    }

    uint8_t name[16] = {};
    int32_t namelen = 16;
    auto p_getsockname = reinterpret_cast<fn_getsockname_t>(static_cast<uintptr_t>(mem_00BC70EC));
    p_getsockname(static_cast<int32_t>(mem_00BC5C20), name, &namelen);

    uint16_t net_port = *reinterpret_cast<uint16_t*>(name + 2);
    auto p_ntohs = reinterpret_cast<fn_ntohs_t>(static_cast<uintptr_t>(mem_00BC6728));
    *reinterpret_cast<uint16_t*>(&mem_00AB9884) = p_ntohs(net_port);

    auto p_setsockopt = reinterpret_cast<fn_setsockopt_t>(static_cast<uintptr_t>(mem_00BC70C0));
    p_setsockopt(static_cast<int32_t>(mem_00BC5C20), 0xFFFF, 0x20, &optval, 4);

    mem_00AB9880 = 1;
    mem_00AB987C = 1;
    return 1;
}
} // namespace lift_00860870

// [0x00860950]
namespace lift_00860950 {
// @name initPacketBuffers
// @summary Clears two global packet buffers and populates header and payload fields from arguments and sequence state.


extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes

extern uint8_t mem_00BC6670[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint32_t mem_00AB98E0;
extern uint32_t mem_00AB98B0;
extern uint32_t mem_00BC66B5;
extern uint16_t mem_00BC66B3;
extern uint16_t mem_00BC66AD;
extern uint16_t mem_00BC6672;
extern uint16_t mem_00BC6674;
extern uint8_t mem_00BC6671;
extern uint8_t mem_00BC6678;
extern uint16_t mem_00BC66F8;
extern uint16_t mem_00BC6676;

void __cdecl sub_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5) {
    ext_0085D510(mem_00BC6670, 0, 0xA5);
    ext_0085D510(mem_00BC6388, 0, 0x3E);

    uint32_t val = mem_00AB98E0;
    uint32_t seq = (mem_00AB98B0 + 0x11) & 0xFF;

    mem_00BC66B5 = val;
    mem_00BC6389 = 0x8;
    mem_00BC66B3 = 0x206C;
    mem_00BC66AD = 0x2332;
    mem_00BC6672 = a2;
    mem_00AB98B0 = seq;
    mem_00BC6670[0] = static_cast<uint8_t>(val ^ seq);
    mem_00BC6674 = a3;
    mem_00BC6671 = a1;
    mem_00BC6678 = a5;
    mem_00BC66F8 = 0x1BBC;
    mem_00BC6676 = a4;
}
} // namespace lift_00860950

// [0x00860700]
namespace lift_00860700 {
void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
uint32_t __cdecl ext_00860800(uint32_t s);

extern uint32_t mem_00AB9894;
extern uint32_t mem_00AB98A4;
extern uint32_t mem_00BC70E4;
extern uint32_t mem_00BC6720;
extern uint8_t mem_00BC6648[16];
extern uint32_t mem_00BC6724;
extern uint32_t mem_00BC7100;
extern uint8_t mem_00BC6588[16];
extern uint32_t mem_00BC70EC;
extern uint16_t mem_00BC6594;
extern uint32_t mem_00BC6728;
extern uint16_t mem_00BC70DC;

// @name initIpxSocket
// @summary Initializes, binds, and configures a non-blocking broadcast IPX socket if not already initialized.
uint32_t __cdecl sub_00860700(void) {
    uint32_t addrlen = 0x10;
    if (mem_00AB9894 != 0) {
        return 1;
    }

    using SocketFn = uint32_t(__stdcall*)(int32_t, int32_t, int32_t);
    using BindFn = int32_t(__stdcall*)(uint32_t, void*, int32_t);
    using CloseSocketFn = int32_t(__stdcall*)(uint32_t);
    using GetSockNameFn = int32_t(__stdcall*)(uint32_t, void*, uint32_t*);
    using NtohsFn = uint16_t(__stdcall*)(uint16_t);

    uint32_t s = reinterpret_cast<SocketFn>(mem_00BC70E4)(6, 2, 0x3e8);
    mem_00BC6720 = s;
    if (s == 0xFFFFFFFFu) {
        return 0;
    }

    ext_0085D510(mem_00BC6648, 0, 0x0e);
    *reinterpret_cast<uint16_t*>(mem_00BC6648) = 6;

    if (reinterpret_cast<BindFn>(mem_00BC6724)(mem_00BC6720, mem_00BC6648, 0x10) == -1) {
        reinterpret_cast<CloseSocketFn>(mem_00BC7100)(mem_00BC6720);
        return 0;
    }

    addrlen = 0x10;
    if (reinterpret_cast<GetSockNameFn>(mem_00BC70EC)(mem_00BC6720, mem_00BC6588, &addrlen) == -1) {
        reinterpret_cast<CloseSocketFn>(mem_00BC7100)(mem_00BC6720);
        return 0;
    }

    mem_00BC70DC = reinterpret_cast<NtohsFn>(mem_00BC6728)(mem_00BC6594);

    if (ext_00860800(mem_00BC6720) != 0) {
        return 0;
    }

    mem_00AB98A4 = 1;
    mem_00AB9894 = 1;
    return 1;
}
} // namespace lift_00860700

// [0x008688E0] sub_008688E0 (272 bytes)
namespace lift_008688E0 {
// @name applyTTableRoundBlocks_008688E0
// @summary For each 16-byte block after the first 16 bytes of a buffer, applies a table-driven byte-mix (four 256-entry uint32 T-tables) in place; returns 0.

extern const uint32_t mem_00AC2880[256];
extern const uint32_t mem_00AC2C80[256];
extern const uint32_t mem_00AC3080[256];
extern const uint32_t mem_00AC3480[256];

// state: byte buffer; blockCount: number of 16-byte blocks to process (<= 1 is a no-op).
// Processes n-1 blocks starting at state + 0x10, stride 16.
int __cdecl fn_008688E0(uint8_t* state, int32_t blockCount)
{
    if (blockCount <= 1) {
        return 0;
    }

    uint8_t* block = state + 0x10;
    for (int32_t remaining = blockCount - 1; remaining != 0; --remaining, block += 16) {
        uint8_t s[16];
        memcpy(s, block, sizeof(s));

        const uint32_t w0 = mem_00AC3480[s[3]]  ^ mem_00AC3080[s[2]]  ^ mem_00AC2C80[s[1]]  ^ mem_00AC2880[s[0]];
        const uint32_t w1 = mem_00AC3480[s[7]]  ^ mem_00AC3080[s[6]]  ^ mem_00AC2C80[s[5]]  ^ mem_00AC2880[s[4]];
        const uint32_t w2 = mem_00AC3480[s[11]] ^ mem_00AC3080[s[10]] ^ mem_00AC2C80[s[9]]  ^ mem_00AC2880[s[8]];
        const uint32_t w3 = mem_00AC3480[s[15]] ^ mem_00AC3080[s[14]] ^ mem_00AC2C80[s[13]] ^ mem_00AC2880[s[12]];

        memcpy(block + 0,  &w0, sizeof(uint32_t));
        memcpy(block + 4,  &w1, sizeof(uint32_t));
        memcpy(block + 8,  &w2, sizeof(uint32_t));
        memcpy(block + 12, &w3, sizeof(uint32_t));
    }

    return 0;
}
} // namespace lift_008688E0

// [0x008683F0] sub_008683F0 (288 bytes)
namespace lift_008683F0 {
// Known callee 0x00867850: clampInt32InPlace (Clamps a signed 32-bit integer in-place to the inclusive range [min_val, max_val].)
extern void ext_00867850(int32_t* val, int32_t min_val, int32_t max_val); // clampInt32InPlace
extern int32_t mem_00BC70E0;
extern uint32_t mem_00AB9624;
extern void* mem_00BC70BC;
extern int32_t mem_00BC6578;
extern void* mem_00BC70F4;

// @name retryTaggedObjectQuery
// @summary Clamps arg3 to [1,5], queries a buffer of 200000*n bytes through two IAT calls, and returns 1 when obj's tag at +0x00 is 0x802A, +0xDA equals w, and +0x22 <= 0x16 (retrying otherwise); returns 0 on failure.
// @field Object +0x00 uint16_t field_0x00
// @field Object +0x22 uint16_t field_0x22
// @field Object +0x26 uint16_t field_0x26
// @field Object +0x2A uint16_t field_0x2A
// @field Object +0xDA uint16_t field_0xDA
int32_t __cdecl fn_008683F0(void* obj, uint16_t w, int32_t p3, [[maybe_unused]] int32_t p4,
                            [[maybe_unused]] int32_t p5, int32_t n) {
    using StdcallCall5 = int32_t(__stdcall*)(int32_t, void*, int32_t, int32_t, void*);
    using StdcallCall6 = int32_t(__stdcall*)(int32_t, void*, int32_t, int32_t, void*, void*);

    lift_field<uint16_t>(obj, 0x26) = 8;
    lift_field<uint16_t>(obj, 0x2A) = 0;

    for (;;) {
        // Stack slots used as out-parameters by the IAT calls below.
        int32_t a14 = 0;
        int32_t size18 = 0;
        int32_t cnt1C = 1;
        int32_t out10 = 0;

        ext_00867850(&p3, 1, 5);

        size18 = static_cast<int32_t>(static_cast<uint32_t>(mem_00AB9624) *
                                      static_cast<uint32_t>(n) * 1000u);

        const int32_t r2 = (*reinterpret_cast<StdcallCall5*>(&mem_00BC70BC))(
            mem_00BC70E0 + 1, &cnt1C, 0, 0, &a14);
        if (r2 == 0) {
            return 0;
        }
        (void)size18;

        const int32_t r = (*reinterpret_cast<StdcallCall6*>(&mem_00BC70F4))(
            mem_00BC70E0, obj, 0x5FA, 0, &mem_00BC6578, &out10);

        // Upper 16 bits of r must be zero; -1 also has them set, so it returns 0 here too.
        if ((static_cast<uint32_t>(r) & 0xFFFF0000u) != 0) {
            return 0;
        }

        if (lift_field<uint16_t>(obj, 0x00) == 0x802A &&
            lift_field<uint16_t>(obj, 0xDA) == w &&
            lift_field<uint16_t>(obj, 0x22) <= 0x16) {
            return 1;
        }
        // Otherwise retry the whole sequence.
    }
}
} // namespace lift_008683F0

// [0x00867230] sub_00867230 (304 bytes)
namespace lift_00867230 {
// Known callee 0x0085E030: strcpy_impl (Copies a null-terminated C string from src to dst and returns dst.)
extern char* ext_0085E030(char* dst, const char* src); // strcpy_impl
// Known callee 0x0085E1F0: strlen (Returns the length of a NUL-terminated byte string (equivalent to C strlen).)
extern uint32_t ext_0085E1F0(const char* str); // strlen
// Known callee 0x00867360: ParseDecimalPrefix_00867360 (Parses leading ASCII decimal digits of a string into a uint32; stops at the first non-digit.)
extern uint32_t ext_00867360(const char* s); // ParseDecimalPrefix_00867360
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward

extern uint32_t (*mem_00BC6658)(void* s);
extern void* (*mem_00BC671C)(void* s);
extern const char* (*mem_00BC6734)(uint32_t v);
extern uint32_t mem_00AB9638;
extern uint8_t mem_00BC68B8[];
extern uint16_t mem_00BC6738[];

// @name ParseTaggedEntry_00867230
// @summary Splits "prefix:value" text, parses the value's leading decimal digits, resolves the prefix via lookup slots, and appends an entry (32-byte stride) with a u16 companion.
void fn_00867230(const char* src) {
    // Stack frame of 0xCC bytes; offsets below mirror the original ESP-relative accesses.
    uint8_t frame[0xCC];
    char* buf = reinterpret_cast<char*>(frame + 0x04);
    char* out = reinterpret_cast<char*>(frame + 0x00);
    char* val = reinterpret_cast<char*>(frame + 0x68);

    uint16_t si = 0x0BE7;
    uint16_t di = 0;

    ext_0085E030(buf, src);

    bool found = false;
    if (ext_0085E1F0(buf) != 0) {
        for (;;) {
            if (buf[di] == ':') {
                found = true;
                break;
            }
            ++di;
            if (ext_0085E1F0(buf) <= di) {
                break;
            }
        }
    }

    if (found) {
        ext_0085E030(val, buf + di + 1);
        uint32_t parsed = ext_00867360(val);
        buf[di] = 0;
        si = static_cast<uint16_t>(parsed);
    }

    uint32_t v = mem_00BC6658(buf);
    if (v == 0xFFFFFFFFu) {
        void* p = mem_00BC671C(buf);
        if (p != nullptr) {
            uint8_t* q = lift_field<uint8_t*>(p, 0x0C);
            uint32_t n = lift_field<uint32_t>(q, 0x00);
            if (n != 0) {
                ext_0085D530(reinterpret_cast<uint8_t*>(frame), reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(n)), 4);
                uint32_t value = lift_field<uint32_t>(frame, 0x00);
                const char* resolved = mem_00BC6734(value);
                ext_0085E030(out, resolved);
            }
        }
    }

    uint32_t v2 = mem_00BC6658(buf);
    if (v2 != 0xFFFFFFFFu) {
        mem_00AB9638 += 1;
        uint32_t idx = mem_00AB9638;
        ext_0085E030(reinterpret_cast<char*>(mem_00BC68B8 + idx * 32u), buf);
        if (si == 0) {
            si = 0x0BE7;
        }
        mem_00BC6738[idx] = si;
    }
}
} // namespace lift_00867230

// [0x0086B3D0]
namespace lift_0086B3D0 {
// @name buildWeightTables_0086B3D0
// @summary Fills global 16-bit tables by stepping powers of 2 mod 317, then stores and returns bitMaskWeightSearch(157).

extern uint16_t mem_00BC7110[];
extern uint16_t mem_00BC7390[];
extern uint16_t mem_00BC760A;
extern uint16_t mem_00BC7884;
extern uint16_t fn_0086B2A0(uint32_t edi);

uint16_t fn_0086B3D0(void) {
    // dx walks 2^n mod 317 (the original idiv leaves the remainder in dx).
    auto advance = [](int16_t v) -> int16_t {
        return static_cast<int16_t>((2 * static_cast<int32_t>(v)) % 317);
    };

    int16_t dx = 1;
    uint16_t si = 0;

    // Phase 1: table1[2^n mod 317] = n for n in [0, 158)
    do {
        mem_00BC7110[dx] = si;
        ++si;
        dx = advance(dx);
    } while (si < 0x9E);

    if (dx != 1) {
        // Phase 2a: continue the same walk for n in [158, 316)
        si = 0x9E;
        do {
            mem_00BC7110[dx] = si;
            ++si;
            dx = advance(dx);
        } while (si < 0x13C);
    } else {
        // Phase 2b: restart at dx = 316 for n in [0, 158)
        dx = 0x13C;
        si = 0;
        do {
            mem_00BC7110[dx] = si;
            ++si;
            dx = advance(dx);
        } while (si < 0x9E);
    }

    mem_00BC760A = 0xFFFF;

    dx = 1;
    int16_t cx = dx;
    mem_00BC7390[0] = static_cast<uint16_t>(dx);

    // Phase 3: for each column cx in [1, 158), gather four candidates from
    // table1 around r = 2^cx mod 317 and keep the first two that are < 158.
    do {
        dx = advance(dx);
        const int32_t r = dx;

        int16_t L[4] = {
            static_cast<int16_t>(mem_00BC7110[318 - r]),
            static_cast<int16_t>(mem_00BC7110[317 - r]),
            static_cast<int16_t>(mem_00BC7110[r - 1]),
            static_cast<int16_t>(mem_00BC7110[r + 1]),
        };

        int16_t m = 0;
        for (int k = 0; k < 4 && m < 2; ++k) {
            if (L[k] < 0x9E) {
                const int32_t row = m;
                ++m;
                mem_00BC7390[317 * row + cx] = static_cast<uint16_t>(L[k]);
            }
        }

        ++cx;
    } while (cx < 0x9E);

    const uint16_t result = fn_0086B2A0(0x9D);
    mem_00BC7884 = result;
    return result;
}
} // namespace lift_0086B3D0

// [0x0086BE10] sub_0086BE10 (304 bytes)
namespace lift_0086BE10 {
// Known callee 0x0086B3D0: buildWeightTables_0086B3D0 (Fills global 16-bit tables by stepping powers of 2 mod 317, then stores and returns bitMaskWeightSearch(157).)
extern void ext_0086B3D0(); // buildWeightTables_0086B3D0

// Globals written/read by this function (addresses in .data/.bss).
extern uint8_t mem_00BC7D80[];  // uint16_t[158], indexed by 2*i
extern uint8_t mem_00BC7EBC[];  // uint16_t[158], indexed by 2*i
extern uint8_t mem_00BC7888[];  // uint32_t[158], indexed by 4*i
extern uint8_t mem_00BC7B00[];  // uint32_t[158], indexed by 4*i
extern uint8_t mem_00BC7FF8[];  // uint16_t
extern uint8_t mem_00BC7D78[];  // uint32_t
extern uint8_t mem_00BC8000[];  // uint8_t[256] bit-count table
extern uint8_t mem_00BC8800[];  // uint8_t[256] parity-flag table

// @name initBitMaskTables_0086BE10
// @summary Calls buildWeightTables, fills 158-entry mod-317 power-of-2 shift/weight tables, then builds 256-entry bit-count and parity tables.
void fn_0086BE10(void) {
    ext_0086B3D0();

    // Phase 1: step d = 2^i mod 317 (d starts at 1) and derive per-index tables.
    uint32_t d = 1;
    for (uint32_t i = 0; i < 158; ++i) {
        lift_field<uint16_t>(mem_00BC7D80, 2 * i) = static_cast<uint16_t>(9 - (d >> 5));
        lift_field<uint32_t>(mem_00BC7888, 4 * i) = 1u << (d & 31);
        lift_field<uint16_t>(mem_00BC7EBC, 2 * i) = static_cast<uint16_t>(9 - ((317 - d) >> 5));
        lift_field<uint32_t>(mem_00BC7B00, 4 * i) = 1u << (static_cast<uint8_t>(0xFD - d) & 0x1F);
        d = (2 * d) % 317;
    }

    // Seed the single-slot mirrors from entry 0.
    lift_field<uint16_t>(mem_00BC7FF8, 0) = lift_field<uint16_t>(mem_00BC7D80, 0);
    lift_field<uint32_t>(mem_00BC7D78, 0) = lift_field<uint32_t>(mem_00BC7888, 0);

    // Phase 2: 256-entry bit-count table at mem_00BC8000.
    std::memset(mem_00BC8000 + 1, 0, 255);
    mem_00BC8000[0] = 1;
    for (uint16_t cx = 2; cx < 256; cx = static_cast<uint16_t>(cx * 2)) {
        uint16_t x = 0;
        do {
            uint16_t idx = x;
            x = static_cast<uint16_t>(x + cx);
            mem_00BC8000[idx]++;
        } while (x < 256);
    }

    // Phase 3: 256-entry table at mem_00BC8800 (toggled per power-of-2 bit).
    std::memset(mem_00BC8800, 0, 256);
    for (uint16_t cx = 1; cx < 256; cx = static_cast<uint16_t>(cx * 2)) {
        for (uint16_t x = cx; x < 256; ++x) {
            if (x & cx) {
                mem_00BC8800[x] ^= 1;
            }
        }
    }
}
} // namespace lift_0086BE10

// [0x0086B700]
namespace lift_0086B700 {
// @name copyOrRepackWords_0086B700
// @summary If mode == 0x13D copy 10 dwords src->dst; otherwise pack src[0..9] into a 21-dword scratch shifted by (mode & 31) and write dst[0..9] = scratch[i+11] ^ mask, with dst[0] masked to 0x0FFFFFFF.
// cdecl: arg0 = src (uint32[10]), arg1 = mode, arg2 = dst (uint32[10])
void copyOrRepackWords_0086B700(const uint32_t* src, uint32_t mode, uint32_t* dst) {
    if (mode == 0x13Du) {
        for (int i = 0; i <= 9; ++i) {
            dst[i] = src[i];
        }
        return;
    }

    uint32_t L[21];
    for (int i = 0; i <= 20; ++i) {
        L[i] = 0;
    }

    const uint16_t q = static_cast<uint16_t>(mode >> 5);
    const uint32_t r = mode & 0x1Fu;
    const int s0 = static_cast<int16_t>(20 - static_cast<int>(q));

    if (r != 0) {
        // Bit-shift path: each src word spills into two adjacent scratch slots.
        int s = s0;
        for (int k = 9; k >= 0; --k) {
            const int idx = s;
            s = s - 1;
            L[idx] |= src[k] << r;
            L[s] |= src[k] >> (32u - r);
        }
    } else {
        // Word-aligned path: plain copy of src[9..0] downward from s0.
        int s = s0;
        for (int k = 9; k >= 0; --k) {
            L[s] |= src[k];
            s = s - 1;
        }
    }

    // Tail: combine scratch entries with a 3-bit left shift / 29-bit right shift.
    const int qs = static_cast<int16_t>(q);
    const uint32_t cnt = 20u - static_cast<uint32_t>(qs);
    if (cnt <= 20u) {
        int s = 20;
        int d = 11;
        do {
            const int s_old = s;
            const int d_old = d;
            const uint32_t v = (L[d_old] >> 29) | L[s_old];
            L[s_old] = (L[d_old - 1] << 3) | v;
            s = s_old - 1;
            d = d_old - 1;
        } while (static_cast<uint32_t>(s) >= cnt);
    }

    // Output: dst[i] = scratch[i + 11] XOR mask, mask = all-ones if bit 28 of scratch[11] is set.
    const uint32_t mask = (L[11] & 0x10000000u) ? 0xFFFFFFFFu : 0u;
    for (int i = 0; i <= 9; ++i) {
        dst[i] = L[i + 11] ^ mask;
    }
    dst[0] &= 0x0FFFFFFFu;
}
} // namespace lift_0086B700

// [0x00860380] sub_00860380 (348 bytes)
namespace lift_00860380 {
// Known callee 0x0085D530: copyBytesForward (forward byte-by-byte copy, cdecl, no return value).
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Known callee 0x0085E210: sub_0085E210 (empty function, returns immediately).
extern void ext_0085E210(void); // noop

// Globals (data/IAT slots) touched by this function.
extern int mem_00BC6720;      // counter/handle value, read as dword
extern void* mem_00BC70BC;    // IAT slot: stdcall probe (5 args, returns int)
extern void* mem_00BC70F4;    // IAT slot: stdcall read (6 args, returns status)
extern int mem_00AB9890;      // failure counter (header mismatch)
extern int mem_00AB98B4;      // expected 16-bit tag (low word used)
extern int mem_00AB988C;      // failure counter (tag mismatch)
extern int mem_00BC70C8;      // destination block for 14-byte copy

typedef int(__stdcall* ProbeFn)(int g_plus_1, int* count, uint32_t zero_a, uint32_t zero_b, int* mode);
typedef int(__stdcall* ReadFn)(int g, uint8_t* src, uint32_t id16, uint32_t zero, uint8_t* buf, uint32_t* buf_size);

// @name readRecordHeaderChecked_00860380
// @summary Probes a mode-clamped record via IAT probe, reads a 16-byte record, validates a 0x3101 magic and a global 16-bit tag, then fills out-record (flag, 10-byte payload, 16-bit tail) and a 14-byte global block.
// @field RecordOut +0x00 uint8_t valid
// @field RecordOut +0x01 uint8_t payload[10]
// @field RecordOut +0x0b uint16_t tail
int fn_00860380(uint8_t* src, uint32_t id, uint8_t* out, int32_t mode) {
    out[0] = 0;

    // Clamp mode into [1, 0x1e].
    int32_t clamped = mode;
    if (clamped < 1) clamped = 1;
    if (clamped > 0x1e) clamped = 0x1e;

    int32_t g = mem_00BC6720;
    int32_t count = 1;
    int32_t mode_slot = clamped;

    ProbeFn probe = *reinterpret_cast<ProbeFn*>(&mem_00BC70BC);
    int32_t probed = probe(g + 1, &count, 0, 0, &mode_slot);
    if (probed == 0) {
        return 0;
    }

    uint8_t buf[16];
    uint32_t buf_size = 0x10;
    ReadFn read = *reinterpret_cast<ReadFn*>(&mem_00BC70F4);
    int32_t status = read(g, src, id & 0xffff, 0, buf, &buf_size);

    if (status != 0x3e) {
        if (status != 0x46) {
            return 0;
        }
        // Validate 4-byte header at src: magic 0x3101 (little-endian bytes 01 31) and a tag.
        uint8_t hdr[4];
        ext_0085D530(hdr, src, 4);
        uint16_t magic = static_cast<uint16_t>(hdr[0] | (hdr[1] << 8));
        if (magic != 0x3101) {
            mem_00AB9890 += 1;
            return 0;
        }
        uint16_t tag = static_cast<uint16_t>(hdr[2] | (hdr[3] << 8));
        if (tag != static_cast<uint16_t>(mem_00AB98B4)) {
            mem_00AB988C += 1;
            return 0;
        }
    }

    // Success path (status 0x3e directly, or 0x46 with a valid header).
    out[0] = 1;
    ext_0085D530(out + 1, buf + 2, 10);

    uint16_t tail = static_cast<uint16_t>(buf[12] | (buf[13] << 8));
    out[0x0b] = static_cast<uint8_t>(tail & 0xff);
    out[0x0c] = static_cast<uint8_t>(tail >> 8);

    ext_0085D530(reinterpret_cast<uint8_t*>(&mem_00BC70C8), buf, 14);
    ext_0085E210();

    return status;
}
} // namespace lift_00860380

// [0x008676F0] sub_008676F0 (348 bytes)
namespace lift_008676F0 {
// Known callee 0x00867850: clampInt32InPlace (Clamps a signed 32-bit integer in-place to the inclusive range [min_val, max_val].)
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst.)
extern void ext_00867850(int32_t* val, int32_t min_val, int32_t max_val); // clampInt32InPlace
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern uint32_t mem_00BC63C8;
extern uint32_t mem_00AB962C;
extern void* mem_00BC70BC;
extern void* mem_00BC70F4;

// @name queryTaggedObjectWithCopy
// @class Object
// @summary Clamps arg3 to [1,3], runs two IAT query calls, and returns 1 when obj's tag at +0x00 is 0x802A, +0xDA equals w, and +0x22 <= 0x16 (copying 4 bytes to +0xFA for selected +0x24 kinds); returns 0 on IAT failure and retries otherwise.
// @field Object +0x00 uint16_t field_0x00
// @field Object +0x22 uint16_t field_0x22
// @field Object +0x24 uint16_t field_0x24
// @field Object +0x26 uint16_t field_0x26
// @field Object +0x2A uint16_t field_0x2A
// @field Object +0xDA uint16_t field_0xDA
// @field Object +0xFA uint8_t field_0xFA
int32_t __cdecl fn_008676F0(void* obj, uint16_t w, int32_t n) {
    using StdcallCall5 = int32_t(__stdcall*)(uint32_t, void*, uint32_t, uint32_t, void*);
    using StdcallCall6 = int32_t(__stdcall*)(uint32_t, void*, uint32_t, uint32_t, void*, void*);

    lift_field<uint16_t>(obj, 0x26) = 8;
    lift_field<uint16_t>(obj, 0x2A) = 0;

    for (;;) {
        // Stack slots used as out-parameters by the IAT calls below.
        uint32_t cntOut = 0;     // first call arg5 (asm never writes it before the call)
        uint32_t outA = 0;       // first call arg2
        uint8_t out14[16] = {};  // second call arg5; bytes [4..8) are the copy source
        uint32_t cb = 0x10;      // second call arg6 (in/out buffer size)

        ext_00867850(&n, 1, 3);

        // Dead store in the asm (never read afterwards); kept for fidelity.
        [[maybe_unused]] const uint32_t size =
            static_cast<uint32_t>(n) * mem_00AB962C * 1000u;

        const int32_t r2 = (*reinterpret_cast<StdcallCall5*>(&mem_00BC70BC))(
            mem_00BC63C8 + 1u, &outA, 0, 0, &cntOut);
        if (r2 < 1) {
            return 0;
        }

        const int32_t r = (*reinterpret_cast<StdcallCall6*>(&mem_00BC70F4))(
            mem_00BC63C8, obj, 0x5FAu, 0, out14, &cb);

        // Upper 16 bits of r must be zero; -1 also has them set, so it returns 0 here too.
        if ((static_cast<uint32_t>(r) & 0xFFFF0000u) != 0) {
            return 0;
        }

        if (lift_field<uint16_t>(obj, 0x00) == 0x802A &&
            lift_field<uint16_t>(obj, 0xDA) == w &&
            lift_field<uint16_t>(obj, 0x22) <= 0x16) {
            const uint16_t kind = lift_field<uint16_t>(obj, 0x24);
            if (kind == 0x0000 || kind == 0x0041 || kind == 0x0100 ||
                kind == 0x011F || kind == 0x0028 || kind == 0x0046) {
                ext_0085D530(static_cast<uint8_t*>(obj) + 0xFA, out14 + 4, 4);
            }
            return 1;
        }
        // Otherwise retry the whole sequence.
    }
}
} // namespace lift_008676F0

// [0x008604E0]
namespace lift_008604E0 {
// @name recvPacketWithTimeout
// @summary Polls a socket with select() up to 11 retries and receives a validated packet via recvfrom().

extern void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void __cdecl ext_0085E210(void* ctx); // noop

extern uint32_t mem_00BC5C20;
extern uint32_t mem_00BC70BC;
extern uint32_t mem_00BC70F4;
extern uint32_t mem_00AB9890;
extern uint16_t mem_00AB98B4;
extern uint32_t mem_00AB988C;

using select_fn_t = int32_t(__stdcall*)(int32_t, void*, void*, void*, void*);
using recvfrom_fn_t = int32_t(__stdcall*)(uint32_t, uint8_t*, int32_t, int32_t, void*, int32_t*);

struct FdSetSingle {
    uint32_t fd_count;
    uint32_t fd_array[64];
};

struct TimeVal {
    int32_t tv_sec;
    int32_t tv_usec;
};

extern int32_t __cdecl fn_008604E0(uint8_t* buf, uint32_t max_len, uint8_t* out_info, int32_t timeout_sec) {
    int32_t clamped_timeout = timeout_sec;
    if (clamped_timeout < 1) {
        clamped_timeout = 1;
    }
    if (clamped_timeout > 0x1E) {
        clamped_timeout = 0x1E;
    }

    int32_t retry = 0;
    int32_t recv_len = 0;
    uint8_t sockaddr_buf[16];
    FdSetSingle readfds;

    while (true) {
        int32_t fromlen = 0x10;
        readfds.fd_count = 0;
        readfds.fd_array[0] = mem_00BC5C20;
        readfds.fd_count++;

        TimeVal tv;
        tv.tv_sec = clamped_timeout;
        tv.tv_usec = 0;

        auto select_fn = reinterpret_cast<select_fn_t>(static_cast<uintptr_t>(mem_00BC70BC));
        int32_t sel_ret = select_fn(static_cast<int32_t>(mem_00BC5C20 + 1), &readfds, nullptr, nullptr, &tv);
        if (sel_ret == 0) {
            return 0;
        }

        fromlen = 0x10;
        auto recvfrom_fn = reinterpret_cast<recvfrom_fn_t>(static_cast<uintptr_t>(mem_00BC70F4));
        recv_len = recvfrom_fn(mem_00BC5C20, buf, static_cast<int32_t>(max_len & 0xFFFFu), 0, sockaddr_buf, &fromlen);
        if (recv_len != -1) {
            break;
        }

        if (retry >= 0x0A) {
            return 0;
        }
        retry++;
    }

    if (recv_len != 0x3E) {
        if (recv_len < 8 || recv_len > 0x1AC) {
            return 0;
        }

        uint8_t header[4];
        ext_0085D530(header, buf, 4);
        if (*reinterpret_cast<uint16_t*>(header) != 0x3101) {
            mem_00AB9890++;
            return 0;
        }
        if (*reinterpret_cast<uint16_t*>(header + 2) != mem_00AB98B4) {
            mem_00AB988C++;
            return 0;
        }
    }

    ext_0085D510(out_info + 1, 0, 0x0A);
    ext_0085D530(out_info + 1, reinterpret_cast<const uint8_t*>(&readfds), 4);
    uint16_t port = *reinterpret_cast<uint16_t*>(sockaddr_buf + 2);
    *reinterpret_cast<uint16_t*>(out_info + 0x0B) = port;
    out_info[0] = 8;
    ext_0085E210(out_info);

    return recv_len;
}
} // namespace lift_008604E0

// [0x00860CB0]
namespace lift_00860CB0 {
char* ext_0085E030(char* dst, const char* src);
void ext_00860E90(char* dst, const uint8_t* src, int32_t len);
char* ext_00860EF0(char* dst, uint8_t value);
char* ext_0085E9E0(char* dst, const char* src);
uint32_t ext_0085E1F0(const char* str);

extern uint8_t mem_00AB98B8;
extern uint8_t mem_00AB98B9;
extern uint8_t mem_00AB98BA;
extern uint8_t mem_00AB98BB;
extern uint8_t mem_00AB98BC;
extern uint8_t mem_00AB98BD;
extern int32_t mem_00AB98EC;
extern const char mem_00AC0570[];
extern const char mem_00AC057C[];
extern const char mem_00AC0580[];
extern const char mem_00AC0584[];
extern const char mem_00AC0588[];

// @name formatNetworkAddress
// @summary Formats the global IPX or IP network address into a caller-provided buffer.
int32_t __cdecl fn_00860CB0(char* outBuf, int32_t flag, int32_t maxLen, uint16_t* outLen) {
    *outLen = 0;
    if (mem_00AB98B8 == 0) {
        mem_00AB98EC = 10;
        return 10;
    }
    if (flag != 0) {
        mem_00AB98EC = -12;
        return -12;
    }

    char buf[256];
    ext_0085E030(buf, mem_00AC0570);

    uint8_t addrType = mem_00AB98B8;
    if (addrType == 1) {
        buf[0] = 'I';
        buf[1] = 'P';
        buf[2] = 'X';
        buf[3] = '(';
        ext_00860E90(buf + 4, &mem_00AB98B9, 4);
        buf[12] = ':';
        ext_00860E90(buf + 13, &mem_00AB98BD, 6);
        buf[25] = ')';
        buf[26] = '\0';
    } else if (addrType == 8) {
        buf[0] = 'I';
        buf[1] = 'P';
        buf[2] = '(';
        buf[3] = '\0';
        ext_00860EF0(buf, mem_00AB98B9);
        ext_0085E9E0(buf, mem_00AC057C);
        ext_00860EF0(buf, mem_00AB98BA);
        ext_0085E9E0(buf, mem_00AC0580);
        ext_00860EF0(buf, mem_00AB98BB);
        ext_0085E9E0(buf, mem_00AC0584);
        ext_00860EF0(buf, mem_00AB98BC);
        ext_0085E9E0(buf, mem_00AC0588);
    }

    uint16_t len = static_cast<uint16_t>(ext_0085E1F0(buf));
    *outLen = len;
    if (static_cast<int32_t>(len) > maxLen) {
        *outLen = 0;
        mem_00AB98EC = 0x9d;
        return 0x9d;
    }

    ext_0085E030(outBuf, buf);
    mem_00AB98EC = 0;
    return 0;
}
} // namespace lift_00860CB0

// [0x0086B510]
namespace lift_0086B510 {
// @name gf2_onb_mul_158
// @summary Multiplies two 158-bit GF(2^158) optimal normal basis elements

extern uint8_t mem_00BC7390[];
extern uint8_t mem_00BC760A[];

static void ror_158(uint32_t* x) {
    uint32_t carry = 0;
    for (int i = 0; i < 5; ++i) {
        uint32_t val = x[i];
        uint32_t next_carry = val & 1u;
        x[i] = (val >> 1) | (carry << 31);
        carry = next_carry;
    }
    if (carry) {
        x[0] |= 0x20000000u;
    }
}

void sub_0086B510(const uint32_t* a, const uint32_t* b, uint32_t* out) {
    uint32_t v[5];
    uint32_t table[0x9e][5];

    for (int i = 0; i < 5; ++i) {
        out[i] = 0;
        v[i] = b[i];
        table[0][i] = a[i];
    }

    for (int16_t i = 1; i < 0x9e; ++i) {
        for (int j = 0; j < 5; ++j) {
            table[i][j] = table[i - 1][j];
        }
        ror_158(table[i]);
    }

    const int16_t* tbl1 = reinterpret_cast<const int16_t*>(mem_00BC7390);
    const int16_t* tbl2 = reinterpret_cast<const int16_t*>(mem_00BC760A);

    int16_t idx0 = tbl1[0];
    for (int i = 0; i < 5; ++i) {
        out[i] = table[idx0][i] & v[i];
    }

    for (int16_t i = 1; i < 0x9e; ++i) {
        ror_158(v);
        int16_t idx1 = tbl1[i];
        int16_t idx2 = tbl2[i];
        for (int j = 0; j < 5; ++j) {
            out[j] ^= (table[idx2][j] ^ table[idx1][j]) & v[j];
        }
    }
}
} // namespace lift_0086B510

// [0x0086EA60]
namespace lift_0086EA60 {
// @name gf2_158_curve_eval_rhs
// @summary Evaluates x^3 + a2*x^2 + a6 on a GF(2^158) elliptic curve
// @field Curve158 +0x00 uint16_t has_a2
// @field Curve158 +0x02 uint32_t[5] a2
// @field Curve158 +0x16 uint32_t[5] a6


extern void ext_0086B220(const void* src, void* dst); // CopyFiveDwords
extern void ext_0086B180(void* self); // ShiftLeft5DwordsCarryBit29
extern void ext_0086B510(const void* a, const void* b, void* out); // gf2_onb_mul_158
extern void ext_0086B200(void* self); // ZeroDwordArray5

void fn_0086EA60(const void* x, const void* curve, void* out) {
    uint32_t x_sq[5];
    uint32_t x_cube[5];

    ext_0086B220(x, x_sq);
    ext_0086B180(x_sq);
    ext_0086B510(x, x_sq, x_cube);

    const uint8_t* curve_bytes = static_cast<const uint8_t*>(curve);
    if (*reinterpret_cast<const uint16_t*>(curve_bytes) != 0) {
        ext_0086B510(x_sq, curve_bytes + 0x02, out);
    } else {
        ext_0086B200(out);
    }

    uint32_t* out_words = static_cast<uint32_t*>(out);
    const uint32_t* a6_words = reinterpret_cast<const uint32_t*>(curve_bytes + 0x16);
    for (int i = 0; i < 5; ++i) {
        out_words[i] ^= a6_words[i] ^ x_cube[i];
    }
}
} // namespace lift_0086EA60

// [0x00869FE0]
namespace lift_00869FE0 {
// @name bigint_mul
// @class BitStreamCtx
// @summary Multiplies two n-limb unsigned 32-bit big integers into a 2n-limb result.

void sub_00869FE0(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n) {
    uint32_t buf[128];
    uint32_t out_len = n * 2;
    for (uint32_t i = 0; i < out_len; ++i) {
        buf[i] = 0;
    }

    uint32_t len_a = 0;
    uint32_t len_b = 0;
    if (n != 0) {
        uint32_t i = n;
        while (i > 0 && a[i - 1] == 0) {
            --i;
        }
        len_a = i;

        uint32_t j = n;
        while (j > 0 && b[j - 1] == 0) {
            --j;
        }
        len_b = j;
    }

    for (uint32_t i = 0; i < len_a; ++i) {
        uint32_t ai = a[i];
        uint32_t carry = 0;
        if (ai != 0 && len_b > 0) {
            for (uint32_t j = 0; j < len_b; ++j) {
                uint64_t prod = static_cast<uint64_t>(ai) * static_cast<uint64_t>(b[j]);
                uint64_t sum = static_cast<uint64_t>(buf[i + j]) + carry + prod;
                buf[i + j] = static_cast<uint32_t>(sum);
                carry = static_cast<uint32_t>(sum >> 32);
            }
        }
        buf[i + len_b] += carry;
    }

    for (uint32_t i = 0; i < out_len; ++i) {
        out[i] = buf[i];
    }
}
} // namespace lift_00869FE0

// [0x008686E0]
namespace lift_008686E0 {
// @name aesKeySchedule
// @summary Expands an AES cipher key into round keys using the S-box and Rcon tables.


extern const uint8_t mem_ac0680[];
extern const uint8_t mem_ac3880[];

int __cdecl sub_008686E0(const uint32_t* key, uint32_t* rk, int rounds) {
    int nk = rounds - 6;
    uint32_t tk[8];
    for (int i = 0; i < nk; ++i) {
        tk[i] = key[i];
    }

    int t = 0;
    int j = 0;
    int i = 0;
    int total_rounds = rounds + 1;

    while (i < nk && t < total_rounds) {
        while (i < nk && j < 4) {
            rk[t * 4 + j] = tk[i];
            ++i;
            ++j;
        }
        if (j == 4) {
            ++t;
            j = 0;
        }
    }

    const uint8_t* rcon = mem_ac3880;
    while (t < total_rounds) {
        uint8_t* tk_bytes = reinterpret_cast<uint8_t*>(tk);
        const uint8_t* last = tk_bytes + (nk - 1) * 4;
        tk_bytes[0] ^= mem_ac0680[last[1]] ^ *rcon;
        tk_bytes[1] ^= mem_ac0680[last[2]];
        tk_bytes[2] ^= mem_ac0680[last[3]];
        tk_bytes[3] ^= mem_ac0680[last[0]];
        rcon += 4;

        if (nk != 8) {
            for (int k = 1; k < nk; ++k) {
                tk[k] ^= tk[k - 1];
            }
        } else {
            for (int k = 1; k < 4; ++k) {
                tk[k] ^= tk[k - 1];
            }
            tk_bytes[16] ^= mem_ac0680[tk_bytes[12]];
            tk_bytes[17] ^= mem_ac0680[tk_bytes[13]];
            tk_bytes[18] ^= mem_ac0680[tk_bytes[14]];
            tk_bytes[19] ^= mem_ac0680[tk_bytes[15]];
            for (int k = 5; k < 8; ++k) {
                tk[k] ^= tk[k - 1];
            }
        }

        i = 0;
        while (i < nk && t < total_rounds) {
            while (i < nk && j < 4) {
                rk[t * 4 + j] = tk[i];
                ++i;
                ++j;
            }
            if (j == 4) {
                ++t;
                j = 0;
            }
        }
    }

    return 0;
}
} // namespace lift_008686E0

// [0x0086D250]
namespace lift_0086D250 {
extern const uint8_t mem_00AB8E00[];
extern const uint8_t mem_00AC4AA0[];

// @name parseUint32
// @summary Parse an unsigned 32-bit integer from a string with optional sign and base (2..36 or auto-detect).
uint32_t sub_0086D250(const char* nptr, char** endptr, int32_t base) {
    const char* p = nptr;
    const uint16_t* ctype = reinterpret_cast<const uint16_t*>(mem_00AB8E00);
    const int8_t* digit_map = reinterpret_cast<const int8_t*>(mem_00AC4AA0);

    while (ctype[static_cast<int8_t>(*p)] & 0x08) {
        ++p;
    }

    int32_t neg = 0;
    if (*p == '-') {
        neg = 1;
        ++p;
    } else if (*p == '+') {
        ++p;
    }

    uint32_t acc = 0;
    int32_t any_digit = 0;
    int32_t overflow = 0;

    if (base == 0) {
        if (*p == '0') {
            char next = p[1];
            ++p;
            if (next == 'x' || next == 'X') {
                ++p;
                base = 16;
            } else if (next == 'b' || next == 'B') {
                ++p;
                base = 2;
            } else {
                any_digit = 1;
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16) {
        if (p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) {
            p += 2;
        }
    } else if (base == 2) {
        if (p[0] == '0' && (p[1] == 'b' || p[1] == 'B')) {
            p += 2;
        }
    }

    if (base == 16) {
        for (;;) {
            uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(*p)) - 0x30);
            if (idx > 0x4Au) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            uint32_t d = static_cast<uint32_t>(static_cast<int32_t>(digit_map[idx]));
            if (d > 0x0Fu) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            if (acc > 0x0FFFFFFFu) {
                overflow = 1;
            }
            acc <<= 4;
            if (d > 0xFFFFFFFFu - acc) {
                overflow = 1;
            }
            acc += d;
            ++p;
            any_digit = 1;
        }
    } else if (base == 8) {
        for (;;) {
            uint32_t d = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(*p)) - 0x30);
            if (d > 7u) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            if (acc > 0x1FFFFFFFu) {
                overflow = 1;
            }
            acc <<= 3;
            if (d > 0xFFFFFFFFu - acc) {
                overflow = 1;
            }
            acc += d;
            ++p;
            any_digit = 1;
        }
    } else if (base == 10) {
        for (;;) {
            uint32_t d = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(*p)) - 0x30);
            if (d > 9u) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            if (acc > 0x19999999u) {
                overflow = 1;
            }
            acc *= 10u;
            if (d > 0xFFFFFFFFu - acc) {
                overflow = 1;
            }
            acc += d;
            ++p;
            any_digit = 1;
        }
    } else if (base >= 2 && base <= 36) {
        uint32_t ubase = static_cast<uint32_t>(base);
        uint32_t cutoff = 0xFFFFFFFFu / ubase;
        for (;;) {
            uint32_t idx = static_cast<uint32_t>(static_cast<int32_t>(static_cast<int8_t>(*p)) - 0x30);
            if (idx > 0x4Au) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            uint32_t d = static_cast<uint32_t>(static_cast<int32_t>(digit_map[idx]));
            if (d >= ubase) {
                if (!any_digit) {
                    p = nptr;
                }
                break;
            }
            if (acc > cutoff) {
                overflow = 1;
            }
            acc *= ubase;
            if (d > 0xFFFFFFFFu - acc) {
                overflow = 1;
            }
            acc += d;
            ++p;
            any_digit = 1;
        }
    } else {
        p = nptr;
    }

    if (endptr != nullptr) {
        *endptr = const_cast<char*>(p);
    }
    if (neg != 0) {
        acc = static_cast<uint32_t>(-static_cast<int32_t>(acc));
    }
    if (overflow != 0) {
        return 0xFFFFFFFFu;
    }
    return acc;
}
} // namespace lift_0086D250

// [0x00868180]
namespace lift_00868180 {
extern uint32_t ext_0085D5F0(); // initDynamicLibrary
extern uint32_t mem_00AB9878;
extern uint32_t mem_00AB964C;

// @name initDynamicModule
// @summary Initializes a dynamic library and invokes its startup function with version 0x101, returning 1 on success or if already initialized.
uint32_t sub_00868180() {
    if (mem_00AB9878 != 0) {
        return 1;
    }

    if (mem_00AB964C == 0) {
        if (ext_0085D5F0() != 0) {
            return 1;
        }
    }

    uint8_t buf[0x190];
    using startup_fn_t = uint32_t (*)(uint32_t, void*);
    auto startup_fn = reinterpret_cast<startup_fn_t>(static_cast<uintptr_t>(mem_00AB964C));
    if (startup_fn(0x101, buf) != 0) {
        return 0;
    }

    mem_00AB9878 = 1;
    return 1;
}
} // namespace lift_00868180

// [0x00867FC0] sub_00867FC0 (240 bytes)
namespace lift_00867FC0 {

// Known callee 0x0085D510: memsetBytes (Fills a memory buffer with a byte value for a given count.)
extern void __cdecl sub_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
// Known callee 0x00868180: initDynamicModule (Initializes a dynamic library and invokes its startup function with version 0x101, returning 1 on success or if already initialized.)
extern uint32_t __cdecl sub_00868180();

using SocketFn = uint32_t(__stdcall*)(int32_t af, int32_t type, int32_t protocol);
using BindFn = int32_t(__stdcall*)(uint32_t s, const void* name, int32_t namelen);
using GetsocknameFn = int32_t(__stdcall*)(uint32_t s, void* name, int32_t* namelen);
using ClosesocketFn = int32_t(__stdcall*)(uint32_t s);
using SetsockoptFn = int32_t(__stdcall*)(uint32_t s, int32_t level, int32_t optname, const void* optval, int32_t optlen);
using IoctlsocketFn = int32_t(__stdcall*)(uint32_t s, uint32_t cmd, uint32_t* argp);

extern SocketFn mem_00BC70E4;
extern BindFn mem_00BC6724;
extern GetsocknameFn mem_00BC70EC;
extern ClosesocketFn mem_00BC7100;
extern SetsockoptFn mem_00BC70C0;
extern IoctlsocketFn mem_00BC672C;

extern uint8_t mem_00BC63D0[16];
extern uint16_t mem_00BC63DC;
extern uint8_t mem_00BC63F0[16];
extern uint32_t mem_00AB960C;
extern uint32_t mem_00AB9608;

// @name initIpxDatagramSocket
// @summary Initializes Winsock, creates and binds a non-blocking IPX datagram socket, queries its bound address, sets the IPX packet type option, and outputs the socket handle.
int32_t __cdecl fn_00867FC0(uint32_t* outSocket) {
    int32_t addrLen = 0x10;

    if (sub_00868180() == 0) {
        return 1;
    }

    uint32_t sock = mem_00BC70E4(6, 2, 0x3e8);
    if (sock == 0xFFFFFFFFu) {
        return 1;
    }

    sub_0085D510(mem_00BC63D0, 0, 0x0e);
    *reinterpret_cast<uint16_t*>(mem_00BC63D0) = 6;
    mem_00BC63DC = 0;

    if (mem_00BC6724(sock, mem_00BC63D0, 0x10) == -1) {
        mem_00BC7100(sock);
        return 1;
    }

    if (mem_00BC70EC(sock, mem_00BC63F0, &addrLen) == -1) {
        mem_00BC7100(sock);
        return 1;
    }

    mem_00BC70C0(sock, 0x3e8, 0x4000, &mem_00AB960C, 4);
    *outSocket = sock;
    mem_00BC672C(sock, 0x8004667Eu, &mem_00AB9608);
    return 0;
}

} // namespace lift_00867FC0

// [0x00867E30]
namespace lift_00867E30 {
// @name initHardlockNetwork
// @summary Initializes Hardlock network transport, IPX broadcast socket, and HLS_*/HL_SEARCH environment settings.

extern uint32_t ext_0082132A();
extern uint32_t ext_0085D5F0(); // initDynamicLibrary
extern int32_t ext_00867FC0(uint32_t* outSocket); // initIpxDatagramSocket
extern uint32_t ext_00860800(uint32_t s); // configureBroadcastNonBlockingSocket
extern char* ext_008671C0(const char* name); // GetEnvironmentVariableAllocA
extern uint32_t ext_00867360(const char* s); // ParseDecimalPrefix_00867360
extern void ext_00867850(int32_t* val, int32_t min_val, int32_t max_val); // clampInt32InPlace
extern char* ext_0085E030(char* dst, const char* src); // strcpy_impl
extern uint32_t ext_008680B0(char* str); // IsIpBeforeNetbios

extern uint32_t mem_00AB9620;
extern uint32_t mem_00AB9644;
extern uint32_t mem_00AB9648;
extern uint32_t mem_00AB9614;
extern uint32_t mem_00BC70E0;
extern const char mem_00AC0630[];
extern uint32_t mem_00AB9628;
extern uint32_t mem_00AB9630;
extern uint32_t mem_00AB9624;
extern uint32_t mem_00AB962C;
extern const char mem_00AC063C[];
extern char mem_00BC67B8[];
extern const char mem_00AC0648[];
extern uint32_t mem_00AB9634;
extern const char mem_00AC065C[];
extern uint32_t mem_00AB9618;

uint32_t __cdecl fn_00867E30() {
    if (mem_00AB9620 != 0) {
        return 0;
    }
    mem_00AB9620 = 1;

    if (mem_00AB9644 == 0) {
        mem_00AB9644 = 1;
        uint32_t version = ext_0082132A();
        if ((version & 0x80000000u) != 0 && (version & 0x40000000u) == 0) {
            mem_00AB9648 = 1;
            return 0;
        }
    }

    if (ext_0085D5F0() != 0) {
        return 1;
    }

    mem_00AB9614 = 1;
    if (ext_00867FC0(&mem_00BC70E0) != 0 || ext_00860800(mem_00BC70E0) != 0) {
        mem_00AB9614 = 0;
    }

    mem_00AB9628 = 4;
    mem_00AB9630 = 4;
    mem_00AB9648 = 0;
    mem_00AB9624 = 200;
    mem_00AB962C = 1000;

    char* waitEnv = ext_008671C0(mem_00AC0630);
    if (waitEnv != nullptr) {
        mem_00AB9624 = ext_00867360(waitEnv);
        ext_00867850(reinterpret_cast<int32_t*>(&mem_00AB9624), 2, 30000);
        mem_00AB962C = mem_00AB9624;
    }

    char* retriesEnv = ext_008671C0(mem_00AC063C);
    if (retriesEnv != nullptr) {
        mem_00AB9628 = ext_00867360(retriesEnv);
        ext_00867850(reinterpret_cast<int32_t*>(&mem_00AB9628), 2, 30);
        mem_00AB9630 = mem_00AB9628;
    }

    mem_00BC67B8[0] = '\0';
    char* excludeEnv = ext_008671C0(mem_00AC0648);
    if (excludeEnv != nullptr) {
        ext_0085E030(mem_00BC67B8, excludeEnv);
    }

    mem_00AB9634 = 1;
    char* searchEnv = ext_008671C0(mem_00AC065C);
    if (searchEnv != nullptr) {
        mem_00AB9634 = ext_008680B0(searchEnv);
    }

    mem_00AB9618 = 1;
    return 0;
}
} // namespace lift_00867E30

// [0x008681F0] sub_008681F0 (500 bytes)
namespace lift_008681F0 {
// Known callee 0x00867E30: initHardlockNetwork (Initializes Hardlock network transport, IPX broadcast socket, and HLS_*/HL_SEARCH environment settings.)
extern uint32_t ext_00867E30(); // initHardlockNetwork
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Known callee 0x0085D560: AllocLocalMemory (Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).)
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
// Known callee 0x0085D510: memsetBytes (Fills a memory buffer with a byte value for a given count.)
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
// Known callee 0x0085DC90: decryptWordsXor0x55 (Decrypts/deobfuscates an 88-word buffer in-place using a 16-bit key schedule.)
extern void ext_0085DC90(uint8_t* buf, uint16_t key); // decryptWordsXor0x55
// Known callee 0x00868510: AllocAndPumpLocalBlock_00868510 (Allocates a 2000-byte local block (retrying once after Sleep(5)), then runs up to 100 dispatch rounds against it and frees the block.)
extern void ext_00868510(); // AllocAndPumpLocalBlock_00868510
// Known callee 0x008683F0: retryTaggedObjectQuery (Clamps arg3 to [1,5], queries a buffer of 200000*n bytes through two IAT calls, and returns 1 when obj's tag at +0x00 is 0x802A, +0xDA equals w, and +0x22 <= 0x16 (retrying otherwise); returns 0 on failure.)
extern int32_t ext_008683F0(void* obj, uint16_t w, int32_t n); // retryTaggedObjectQuery
extern int mem_00AB9604;
extern int mem_00BC666C;
extern int mem_00AB9610;
extern int mem_00BC6660;
extern int mem_00AB961C;
extern int mem_00AB9628;
extern int mem_00BC70E0;
extern int mem_00BC70D8;
extern int mem_00924210;

// WinSock 6-argument import called through IAT slot mem_00BC70D8 (stdcall, args: s, buf, len, flags, to, tolen).
using SendFn = int32_t(__stdcall*)(uint32_t s, const void* buf, int32_t len, int32_t flags, const void* to, int32_t tolen);
// KERNEL32 LocalFree through IAT slot mem_00924210 (stdcall, one argument).
using LocalFreeFn = void*(__stdcall*)(void* mem);

// @name initHardlockPacketAndSend_008681F0
// @class HardlockRequest
// @summary Initializes Hardlock network, builds a 0x1C4-byte request packet and a 0x668-byte object, sends it via WinSock retrying up to 100 times until the object is validated, then frees both blocks and returns the status word at +0x1A.
// @field HardlockRequest +0x12 uint32_t dataPtr
// @field HardlockRequest +0x16 uint16_t slotCount
// @field HardlockRequest +0x18 uint16_t typeCode
// @field HardlockRequest +0x1A uint16_t status
// @field HardlockRequest +0xCE uint16_t sequenceId
uint32_t fn_008681F0(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    if (ext_00867E30() != 0) {
        return 1;
    }

    // Stash 10 bytes of the request header into the global header buffer.
    ext_0085D530(reinterpret_cast<uint8_t*>(&mem_00BC6660) + 2, base + 0xEE, 10);
    lift_field<uint16_t>(&mem_00BC666C, 0) = lift_field<uint16_t>(&mem_00AB9604, 0);
    lift_field<uint32_t>(&mem_00AB9610, 0) = 0x1C4;
    lift_field<uint16_t>(&mem_00BC6660, 0) = 6;

    uint8_t* block = static_cast<uint8_t*>(ext_0085D560(0x1C4));
    ext_0085D510(block, 0, 0x1C4);
    uint8_t* obj = static_cast<uint8_t*>(ext_0085D560(0x668));
    lift_field<uint16_t>(block, 0) = 0x20A;

    // Clamp slot count to 0x16 and snapshot the two fields we will restore later.
    if (lift_field<uint16_t>(self, 0x16) > 0x16) {
        lift_field<uint16_t>(self, 0x16) = 0x16;
    }
    uint16_t savedSlots = lift_field<uint16_t>(self, 0x16);
    uint32_t savedData = lift_field<uint32_t>(self, 0x12);

    uint16_t& counter = lift_field<uint16_t>(&mem_00AB961C, 0);
    ++counter;
    uint16_t seq = counter;

    uint32_t typeFlag = 1;
    if (lift_field<uint16_t>(self, 0x18) == 0x110) {
        typeFlag = 3;
    }
    lift_field<uint16_t>(self, 0xCE) = seq;

    ext_0085D530(block + 0x0C, base, 0x100);
    if (lift_field<uint16_t>(self, 0x16) != 0) {
        uint32_t count = static_cast<uint32_t>(lift_field<uint16_t>(self, 0x16)) << 3;
        ext_0085D530(block + 0x10C,
                     reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x12))),
                     count);
        ext_0085DC90(block + 0x10C, lift_field<uint16_t>(block, 0xDA));
    }

    // Retry loop: up to 'remaining' rounds of dispatch + send + validate.
    uint32_t remaining = lift_field<uint32_t>(&mem_00AB9628, 0);
    uint32_t found = 0;
    for (;;) {
        uint32_t t = remaining;
        remaining--;
        if (t == 0) {
            break;
        }
        ext_00868510();

        SendFn sendFn = reinterpret_cast<SendFn>(static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00BC70D8, 0)));
        sendFn(lift_field<uint32_t>(&mem_00BC70E0, 0),
               block,
               static_cast<int32_t>(lift_field<uint32_t>(&mem_00AB9610, 0)),
               0,
               &mem_00BC6660,
               0x10);

        found = static_cast<uint32_t>(ext_008683F0(obj, lift_field<uint16_t>(self, 0xCE), static_cast<int32_t>(typeFlag)));
        if (found != 0) {
            break;
        }
    }

    if (found != 0) {
        ext_0085D530(base, obj + 0x0C, 0x100);
        lift_field<uint16_t>(self, 0x16) = savedSlots;
        lift_field<uint32_t>(self, 0x12) = savedData;
        if (savedSlots != 0) {
            ext_0085DC90(obj + 0x10C, lift_field<uint16_t>(obj, 0xDA));
            ext_0085D530(obj + 0x10C,
                         reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(savedData)),
                         static_cast<uint32_t>(savedSlots) << 3);
        }
    } else {
        lift_field<uint16_t>(self, 0x1A) = 7;
    }

    LocalFreeFn localFree = reinterpret_cast<LocalFreeFn>(static_cast<uintptr_t>(lift_field<uint32_t>(&mem_00924210, 0)));
    localFree(obj);
    localFree(block);

    return lift_field<uint16_t>(self, 0x1A);
}
} // namespace lift_008681F0

// [0x00867CA0] sub_00867CA0 (397 bytes)
namespace lift_00867CA0 {
// Known callee 0x00867E30: initHardlockNetwork (Initializes Hardlock network transport, IPX broadcast socket, and HLS_*/HL_SEARCH environment settings.)
extern uint32_t ext_00867E30(); // initHardlockNetwork
// Known callee 0x0085D560: AllocLocalMemory (Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).)
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Known callee 0x0085D510: memsetBytes (Fills a memory buffer with a byte value for a given count.)
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
// Known callee 0x008681F0: initHardlockPacketAndSend_008681F0 (Initializes Hardlock network, builds a 0x1C4-byte request packet and a 0x668-byte object, sends it via WinSock retrying up to 100 times until the object is validated, then frees both blocks and returns the status word at +0x1A.)
extern uint32_t ext_008681F0(void* self); // initHardlockPacketAndSend_008681F0
// Known callee 0x00868510: AllocAndPumpLocalBlock_00868510 (Allocates a 2000-byte local block (retrying once after Sleep(5)), then runs up to 100 dispatch rounds against it and frees the block.)
extern void ext_00868510(); // AllocAndPumpLocalBlock_00868510
extern int mem_00924210;

using LocalFreeFn = void*(__stdcall*)(void* hMem);

// @name initHardlockAndSync_00867CA0
// @summary Initializes Hardlock network, exchanges 0x100-byte session blocks with fn_008681F0 (retry loops), copies the block back, frees it and stores accumulated fields at +0x22/+0x38.
// @field Unknown +0x18 uint16_t field_0x18
// @field Unknown +0x1A uint16_t field_0x1A
// @field Unknown +0x22 uint16_t field_0x22
// @field Unknown +0x38 uint16_t field_0x38
// @field Unknown +0xEE uint8_t[4] field_0xEE
// @field Unknown +0xF2 uint8_t[6] field_0xF2

uint32_t fn_00867CA0(void* self) {
    if (ext_00867E30() != 0) {
        return 8;
    }

    uint8_t* buf = static_cast<uint8_t*>(ext_0085D560(0x100));
    ext_0085D530(buf, static_cast<const uint8_t*>(self), 0x100);

    uint16_t sumField22 = 0;
    uint16_t sumField38 = 0;
    uint8_t* base = static_cast<uint8_t*>(self);

    // Phase 1: up to 4 attempts with code 0x3E.
    uint32_t status = 0;
    uint32_t remaining = 4;
    do {
        --remaining;
        ext_0085D510(base + 0xEE, 0, 4);
        ext_0085D510(base + 0xF2, 0xFF, 6);
        lift_field<uint16_t>(self, 0x18) = 0x3E;
        status = ext_008681F0(self);
        if (status != 0) {
            break;
        }
    } while (remaining != 0);

    if (status == 0) {
        // Phase 2: up to 64 attempts with code 0x09, accumulating fields on the fallback path.
        uint32_t ebp = 0;
        uint32_t remaining2 = 0x40;
        do {
            ext_0085D510(base + 0xEE, 0, 4);
            ext_0085D510(base + 0xF2, 0xFF, 6);
            lift_field<uint16_t>(self, 0x18) = 0x09;
            ebp = ext_008681F0(self);
            if (ebp == 0) {
                uint16_t ax = lift_field<uint16_t>(self, 0x22);
                lift_field<uint16_t>(self, 0x18) = 0x3D;
                sumField38 = static_cast<uint16_t>(sumField38 + lift_field<uint16_t>(self, 0x38));
                sumField22 = static_cast<uint16_t>(sumField22 + ax);
                ext_008681F0(self);
            }
            --remaining2;
            if (ebp != 0) {
                break;
            }
        } while (remaining2 != 0);

        // Phase 3: up to 4 attempts with code 0x3E (same as phase 1).
        remaining = 4;
        do {
            --remaining;
            ext_0085D510(base + 0xEE, 0, 4);
            ext_0085D510(base + 0xF2, 0xFF, 6);
            lift_field<uint16_t>(self, 0x18) = 0x3E;
            status = ext_008681F0(self);
            if (status != 0) {
                break;
            }
        } while (remaining != 0);
    }

    // Copy the session block back, free the temporary buffer, and store results.
    ext_0085D530(static_cast<uint8_t*>(self), buf, 0x100);
    (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(buf);

    lift_field<uint16_t>(self, 0x22) = sumField22;
    lift_field<uint16_t>(self, 0x38) = sumField38;
    if (sumField38 != 0) {
        lift_field<uint16_t>(self, 0x1A) = 0;
    }

    ext_00868510();
    return 0;
}
} // namespace lift_00867CA0

// [0x00866F20]
namespace lift_00866F20 {
// @name InitHlsNetwork_00866F20
// @summary Initializes HLS UDP socket, parses HLS_IPADDR tagged entries, and resolves HLSERVER host/port.


char* ext_008671C0(const char* name);
uint32_t ext_0085E1F0(const char* str);
char* ext_0085E030(char* dst, const char* src);
void ext_00867230(const char* src);
void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);

extern uint32_t mem_00AB963C;
extern uint32_t mem_00AB9618;
extern uint32_t mem_00AB9638;
extern char mem_00AC05F8[];
extern uint32_t mem_00BC63C8;
extern uint32_t mem_00BC70E4;
extern uint16_t mem_00BC63E0;
extern uint16_t mem_00BC63E2;
extern uint32_t mem_00BC63E4;
extern uint32_t mem_00BC6724;
extern uint32_t mem_00BC70C0;
extern char mem_00AC0604[];
extern uint32_t mem_00BC671C;
extern uint32_t mem_00BC6734;
extern char mem_00BC68D8[];
extern uint16_t mem_00BC673A;
extern char mem_00AC0610[];
extern char mem_00AC0614[];
extern uint32_t mem_00BC70E8;
extern uint32_t mem_00BC6728;
extern char mem_00AC0620[];
extern uint16_t mem_00BC6400;
extern uint16_t mem_00BC6402;
extern uint32_t mem_00BC6404;
extern uint32_t mem_00BC70F8;
extern uint32_t mem_00BC6658;

uint32_t sub_00866F20() {
    uint32_t optval = 1;
    if (mem_00AB963C != 0) {
        return 1;
    }
    mem_00AB963C = 1;
    mem_00AB9618 = 0;
    mem_00AB9638 = 0;

    char* envVal = ext_008671C0(mem_00AC05F8);
    if (envVal != nullptr) {
        if (ext_0085E1F0(envVal) > 0x63) {
            envVal[0x63] = '\0';
        }
        char envCopy[100];
        ext_0085E030(envCopy, envVal);
        if (ext_0085E1F0(envCopy) != 0) {
            char token[100];
            token[0] = '\0';
            uint32_t envLen = ext_0085E1F0(envCopy);
            if (envLen != 0) {
                uint32_t idx = 0;
                do {
                    char ch = envCopy[idx];
                    if (ch == '\0' || ch == ',') {
                        ext_00867230(token);
                        token[4] = '\0';
                    } else if (ch != ' ') {
                        uint32_t tokLen = ext_0085E1F0(token);
                        if (tokLen < 0x63) {
                            token[tokLen] = ch;
                            token[tokLen + 1] = '\0';
                        }
                    }
                    idx++;
                    envLen = ext_0085E1F0(envCopy);
                } while (envLen > idx);
            }
            ext_00867230(token);
        }
    }

    ext_0085D510(reinterpret_cast<uint8_t*>(&mem_00BC63C8), 0, 4);
    using SocketFn = uint32_t(__stdcall*)(int32_t, int32_t, int32_t);
    uint32_t sock = reinterpret_cast<SocketFn>(mem_00BC70E4)(2, 2, 0);
    mem_00BC63C8 = sock;
    if (sock == 0xFFFFFFFFu) {
        return 0;
    }

    mem_00BC63E2 = 0;
    mem_00BC63E4 = 0;
    mem_00BC63E0 = 2;
    using BindFn = int32_t(__stdcall*)(uint32_t, const void*, int32_t);
    if (reinterpret_cast<BindFn>(mem_00BC6724)(sock, &mem_00BC63E0, 0x10) == -1) {
        return 0;
    }

    using SetSockOptFn = int32_t(__stdcall*)(uint32_t, int32_t, int32_t, const void*, int32_t);
    reinterpret_cast<SetSockOptFn>(mem_00BC70C0)(mem_00BC63C8, 0xFFFF, 0x20, &optval, 4);

    if (mem_00AB9638 == 0) {
        using GetHostByNameFn = void*(__stdcall*)(const char*);
        void* hostent = reinterpret_cast<GetHostByNameFn>(mem_00BC671C)(mem_00AC0604);
        if (hostent != nullptr) {
            mem_00AB9638 = 1;
            uint8_t** addrList = *reinterpret_cast<uint8_t***>(static_cast<uint8_t*>(hostent) + 0x0C);
            uint32_t inAddr = 0;
            ext_0085D530(reinterpret_cast<uint8_t*>(&inAddr), addrList[0], 4);
            using InetNtoaFn = const char*(__stdcall*)(uint32_t);
            const char* ipStr = reinterpret_cast<InetNtoaFn>(mem_00BC6734)(inAddr);
            ext_0085E030(mem_00BC68D8, ipStr);
            mem_00BC673A = 0x0BE7;

            using GetServByNameFn = void*(__stdcall*)(const char*, const char*);
            void* servent = reinterpret_cast<GetServByNameFn>(mem_00BC70E8)(mem_00AC0614, mem_00AC0610);
            if (servent != nullptr) {
                uint16_t netPort = *reinterpret_cast<uint16_t*>(static_cast<uint8_t*>(servent) + 0x08);
                using NtohsFn = uint16_t(__stdcall*)(uint16_t);
                mem_00BC673A = reinterpret_cast<NtohsFn>(mem_00BC6728)(netPort);
            }
        }
        if (mem_00AB9638 == 0) {
            mem_00AB9638 = 1;
            ext_0085E030(mem_00BC68D8, mem_00AC0620);
            mem_00BC673A = 0x0BE7;
        }
    }

    ext_0085D510(reinterpret_cast<uint8_t*>(&mem_00BC6400), 0, 0x10);
    mem_00BC6400 = 2;
    using HtonsFn = uint16_t(__stdcall*)(uint16_t);
    mem_00BC6402 = reinterpret_cast<HtonsFn>(mem_00BC70F8)(mem_00BC673A);
    using InetAddrFn = uint32_t(__stdcall*)(const char*);
    mem_00BC6404 = reinterpret_cast<InetAddrFn>(mem_00BC6658)(mem_00BC68D8);
    mem_00AB9618 = 1;
    return 1;
}
} // namespace lift_00866F20

// [0x00865470]
namespace lift_00865470 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC05C4[];

extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendAndReceiveNetworkResponse
// @summary Sends a network packet, waits for a matching 62- or 70-byte response, and maps the response status code to mem_00AB98EC.
int32_t fn_00865470() {
    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05C4);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }
    ext_0085F740(mem_00BC6388);

    uint8_t code = mem_00BC6389;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }
    return static_cast<int32_t>(code);
}
} // namespace lift_00865470

// [0x00862DD0]
namespace lift_00862DD0 {
// @name sendAndReceivePacketWithRetry
// @summary Initializes packet buffers, sends a packet, and retries receiving a response until a valid reply arrives or retries are exhausted.

extern uint32_t mem_00ABAA3C;
extern uint16_t mem_00AB98A8;
extern uint8_t mem_00BC6389;
extern uint32_t mem_00AB9864;
extern uint8_t mem_00ABA9D8[];
extern uint8_t mem_00BC667D[];
extern uint8_t mem_00AC059C[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00AB98B8[];

extern void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5); // initPacketBuffers
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void ext_008602A0(const uint8_t* mode_ptr, int32_t* out_quotient, int32_t* out_divisor); // GetModeDivmodPair
extern int32_t ext_0085F7E0(const uint8_t* dest_info, int32_t flag); // sendNetworkPacket
extern int32_t ext_0085FF80(const uint8_t* mode_ptr, uint8_t* out_info, int32_t retry_on_timeout); // receiveAndDecryptPacket
extern void ext_0085E720(const char* src, int len); // BuildPrintable16Ring
extern void ext_0085F700(void* self); // call_noop
extern uint32_t ext_0085F740(uint32_t self); // readByteAt1Preserve

int32_t sub_00862DD0(uint32_t arg1, uint16_t arg2, uint16_t arg3, const uint8_t* arg4, uint8_t arg5) {
    (void)arg1;
    uint8_t local_info[13] = {};

    if (mem_00ABAA3C == 0) {
        mem_00AB98A8 = 0x81;
        return 0x81;
    }

    ext_00860950(0x60, arg2, arg3, static_cast<uint16_t>(reinterpret_cast<uintptr_t>(arg4)), arg5);
    ext_0085D530(mem_00BC667D, mem_00ABA9D8, 0x30);

    uint8_t dest_info[13];
    for (int i = 0; i < 13; ++i) {
        dest_info[i] = arg4[i];
    }

    uint8_t mode_buf[4] = {};
    int32_t retry_count = 0;
    ext_008602A0(mode_buf, &retry_count, reinterpret_cast<int32_t*>(dest_info + 4));

    if (retry_count < 1) {
        retry_count = 1;
    }
    if (retry_count > 0x1e) {
        retry_count = 0x1e;
    }

    int32_t got_reply = 0;
    retry_count++;
    if (retry_count != 0) {
        do {
            if (got_reply != 0) {
                break;
            }
            int32_t send_res = ext_0085F7E0(dest_info, 1);
            if (send_res != 0) {
                return send_res;
            }
            if (got_reply == 0) {
                while (got_reply == 0) {
                    int32_t recv_len = ext_0085FF80(mode_buf, local_info, 0);
                    if (recv_len == 0x3e || recv_len == 0x46) {
                        if (mem_00AB98A8 == 0) {
                            mem_00AB98A8 = static_cast<uint16_t>(mem_00BC6389);
                        }
                        if (mem_00BC6389 == 0) {
                            got_reply = 1;
                        }
                    }
                }
            }
            retry_count--;
        } while (retry_count != 0);
    }

    if (got_reply == 0) {
        mem_00BC6389 = 0x81;
        return 0x81;
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(reinterpret_cast<const char*>(mem_00BC6388), 0x3e);
        if (mem_00AB9864 != 0) {
            ext_0085F700(mem_00BC6388);
        } else {
            ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
        }
    } else {
        ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
    }

    for (int i = 0; i < 13; ++i) {
        mem_00AB98B8[i] = local_info[i];
    }

    return 0;
}
} // namespace lift_00862DD0

// [0x00863640]
namespace lift_00863640 {
// @name sendAndReceivePacketAlt
// @summary Initializes packet buffers based on global state, sends a packet, and retries receiving a 62-byte response until valid or retries are exhausted.

extern uint32_t mem_00ABAA3C;
extern uint32_t mem_00ABA9D4;
extern uint8_t mem_00ABA9D8[];
extern uint8_t mem_00ABA970[];
extern uint8_t mem_00BC667D[];
extern uint8_t mem_00BC5C28[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389[];
extern uint8_t mem_00BC63C4[];
extern uint16_t mem_00AB98E4;
extern uint16_t mem_00AB98A8;
extern uint32_t mem_00AB9908;
extern uint32_t mem_00AB9864;
extern uint8_t mem_00AB98B8[];

extern void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5); // initPacketBuffers
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void ext_008602A0(const uint8_t* mode_ptr, int32_t* out_quotient, int32_t* out_divisor); // GetModeDivmodPair
extern int32_t ext_0085F7E0(const uint8_t* dest_info, int32_t flag); // sendNetworkPacket
extern int32_t ext_0085FF80(const uint8_t* mode_ptr, uint8_t* out_info, int32_t retry_on_timeout); // receiveAndDecryptPacket
extern uint16_t ext_00860210(uint8_t key, uint8_t* buf, uint32_t len); // XorBufferThenRotateBitstream
extern void ext_0085E720(const char* src, int len); // BuildPrintable16Ring
extern void ext_0085F700(void* self); // call_noop
extern uint32_t ext_0085F740(uint32_t self); // readByteAt1Preserve

int32_t sub_00863640(const uint8_t* arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint8_t arg5) {
    uint8_t local_info[13] = {};

    if (mem_00ABAA3C != 0) {
        ext_00860950(0x62, arg2, arg3, arg4, arg5);
        ext_0085D530(mem_00BC667D, mem_00ABA9D8, 0x30);
    } else if (mem_00ABA9D4 != 0) {
        ext_00860950(0x62, arg2, arg3, arg4, arg5);
        ext_0085D530(mem_00BC667D, mem_00ABA970, 0x30);
    } else {
        ext_00860950(0x31, arg2, arg3, arg4, arg5);
    }

    uint8_t dest_info[13];
    for (int i = 0; i < 13; ++i) {
        dest_info[i] = arg1[i];
    }

    uint8_t mode_buf[4] = {};
    int32_t retry_count = 0;
    int32_t dummy_divisor = 0;
    ext_008602A0(mode_buf, &retry_count, &dummy_divisor);

    if (retry_count < 1) {
        retry_count = 1;
    }
    if (retry_count > 0x1e) {
        retry_count = 0x1e;
    }

    int32_t got_reply = 0;
    retry_count++;
    if (retry_count != 0) {
        do {
            if (got_reply != 0) {
                break;
            }
            int32_t send_res = ext_0085F7E0(dest_info, 1);
            if (send_res != 0) {
                return send_res;
            }
            int32_t recv_len = 1;
            while (got_reply == 0 && recv_len != 0) {
                recv_len = ext_0085FF80(dest_info, local_info, 0);
                if (recv_len == 0x3e) {
                    ext_0085D530(mem_00BC6388, mem_00BC5C28, 0x3e);
                    ext_00860210(mem_00BC6388[0], mem_00BC6389, 0x3d);
                    uint16_t val = *reinterpret_cast<uint16_t*>(mem_00BC63C4);
                    mem_00AB98E4 = val;
                    if (val < 0x206c) {
                        mem_00BC6389[0] = 0x1b;
                    }
                    if (mem_00AB98A8 == 0) {
                        mem_00AB98A8 = mem_00BC6389[0];
                    }
                    if (mem_00BC6389[0] == 0) {
                        got_reply = 1;
                    }
                    if (mem_00AB9908 != 0) {
                        break;
                    }
                }
            }
            retry_count--;
        } while (retry_count != 0);
    }

    if (got_reply == 0) {
        mem_00BC6389[0] = 3;
        return 3;
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(reinterpret_cast<const char*>(mem_00BC6388), 0x3e);
        if (mem_00AB9864 != 0) {
            ext_0085F700(mem_00BC6388);
        } else {
            ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
        }
    } else {
        ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
    }

    for (int i = 0; i < 13; ++i) {
        mem_00AB98B8[i] = local_info[i];
    }

    return 0;
}
} // namespace lift_00863640

// [0x008638A0]
namespace lift_008638A0 {
// @name broadcastAndReceivePacket
// @summary Broadcasts a packet to all registered destinations and retries receiving a valid reply.


extern int32_t mem_00ABA454;
extern uint32_t mem_00ABAA3C;
extern uint32_t mem_00ABA9D4;
extern uint32_t mem_00AB9908;
extern uint32_t mem_00AB9864;
extern uint16_t mem_00BC63C4;
extern uint16_t mem_00AB98E4;
extern uint16_t mem_00AB98A8;
extern uint8_t mem_00ABA9D8[];
extern uint8_t mem_00ABA970[];
extern uint8_t mem_00BC667D[];
extern uint8_t mem_00ABA458[];
extern uint8_t mem_00BC5C28[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389[];
extern uint8_t mem_00AB98B8[];

extern void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5); // initPacketBuffers
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void ext_008602A0(const uint8_t* mode_ptr, int32_t* out_quotient, int32_t* out_divisor); // GetModeDivmodPair
extern void ext_0085FCE0(); // AllocScratchAndPoll
extern int32_t ext_0085F7E0(const uint8_t* dest_info, int32_t flag); // sendNetworkPacket
extern int32_t ext_0085FF80(const uint8_t* mode_ptr, uint8_t* out_info, int32_t retry_on_timeout); // receiveAndDecryptPacket
extern uint16_t ext_00860210(uint8_t key, uint8_t* buf, uint32_t len); // XorBufferThenRotateBitstream
extern void ext_0085E720(const char* src, int len); // BuildPrintable16Ring
extern void ext_0085F700(void* self); // call_noop
extern uint32_t ext_0085F740(uint32_t self); // readByteAt1Preserve

int32_t sub_008638A0(uint16_t arg1, uint16_t arg2, uint16_t arg3, uint8_t arg4) {
    if (mem_00ABA454 == 0) {
        return 1;
    }

    if (mem_00ABAA3C != 0) {
        ext_00860950(0x62, arg1, arg2, arg3, arg4);
        ext_0085D530(mem_00BC667D, mem_00ABA9D8, 0x30);
    } else if (mem_00ABA9D4 != 0) {
        ext_00860950(0x62, arg1, arg2, arg3, arg4);
        ext_0085D530(mem_00BC667D, mem_00ABA970, 0x30);
    } else {
        ext_00860950(0x31, arg1, arg2, arg3, arg4);
    }

    int32_t retry_count = 0;
    int32_t local_div = 0;
    ext_008602A0(mem_00ABA458, &retry_count, &local_div);

    if (retry_count < 1) {
        retry_count = 1;
    }
    if (retry_count > 0x1e) {
        retry_count = 0x1e;
    }

    int32_t got_reply = 0;
    retry_count++;
    ext_0085FCE0();

    uint8_t dest_info[13] = {};
    uint8_t local_info[16] = {};

    while (retry_count != 0) {
        if (got_reply != 0) {
            break;
        }

        for (int32_t i = 0; i < mem_00ABA454; ++i) {
            const uint8_t* src = mem_00ABA458 + i * 13;
            for (int j = 0; j < 13; ++j) {
                dest_info[j] = src[j];
            }
            int32_t send_res = ext_0085F7E0(dest_info, 0);
            if (send_res != 0) {
                return send_res;
            }
        }

        int32_t recv_len = 1;
        bool break_outer = false;
        while (got_reply == 0 && recv_len != 0) {
            dest_info[0] = 8;
            recv_len = ext_0085FF80(dest_info, local_info, 0);
            if (recv_len == 0x3e) {
                ext_0085D530(mem_00BC6388, mem_00BC5C28, 0x3e);
                ext_00860210(mem_00BC6388[0], mem_00BC6389, 0x3d);

                uint16_t status = mem_00BC63C4;
                mem_00AB98E4 = status;
                uint32_t flag_9908 = mem_00AB9908;
                uint16_t err = mem_00AB98A8;

                if (status < 0x206c) {
                    mem_00BC6389[0] = 0x1b;
                }
                if (err == 0) {
                    mem_00AB98A8 = static_cast<uint16_t>(mem_00BC6389[0]);
                }
                if (mem_00BC6389[0] == 0) {
                    got_reply = 1;
                }
                if (flag_9908 != 0) {
                    break_outer = true;
                    break;
                }
            }
        }

        if (break_outer) {
            break;
        }
        retry_count--;
    }

    if (got_reply == 0) {
        mem_00BC6389[0] = 3;
        return 3;
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(reinterpret_cast<const char*>(mem_00BC6388), 0x3e);
        if (mem_00AB9864 != 0) {
            ext_0085F700(mem_00BC6388);
        } else {
            ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
        }
    } else {
        ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC6388)));
    }

    for (int i = 0; i < 13; ++i) {
        mem_00AB98B8[i] = local_info[i];
    }

    return 0;
}
} // namespace lift_008638A0

// [0x008658B0] sub_008658B0 (176 bytes)
namespace lift_008658B0 {
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Known callee 0x00865470: sendAndReceiveNetworkResponse (Sends a network packet, waits for a matching 62- or 70-byte response, and maps the response status code to mem_00AB98EC.)
extern int32_t ext_00865470(void); // sendAndReceiveNetworkResponse
extern uint16_t mem_00BC667B;
extern uint16_t mem_00BC6679;
extern uint8_t mem_00BC667D[8];
extern uint8_t mem_00BC6685[8];
extern uint8_t mem_00BC6396[8];
extern uint8_t mem_00BC639E[8];
extern uint32_t mem_00AB98EC;

// @name prepareAndSendNetworkRequest
// @summary Stages 8-byte payload blocks, sends a request via ext_00865470, and if mem_00AB98EC is zero stages a second pair of blocks.
void fn_008658B0(const uint8_t* src, const uint8_t* alt) {
    if (alt != nullptr) {
        ext_0085D530(mem_00BC667D, src, 8);
        ext_0085D530(mem_00BC6685, alt, 8);
        mem_00BC667B = 0x10;
    } else {
        ext_0085D530(mem_00BC667D, src, 8);
        mem_00BC667B = 0x8;
    }
    mem_00BC6679 = 0;

    // The asm maps the status (0x18 -> 0x98, 0x19 -> 0x99) into eax, but then
    // overwrites eax with mem_00AB98EC, so the mapping is dead and omitted.
    (void)ext_00865470();

    uint32_t status = mem_00AB98EC;
    mem_00AB98EC = status;
    if (status != 0) {
        return;
    }

    ext_0085D530(mem_00BC6396, src, 8);
    if (alt != nullptr) {
        ext_0085D530(mem_00BC639E, alt, 8);
    }
}
} // namespace lift_008658B0

// [0x00867390]
namespace lift_00867390 {
// @name sendAndReceiveEncryptedPacket
// @summary Allocates a 0x604-byte packet buffer, encrypts payload, sends via socket/transport with retries, and decrypts response.
// @field PacketArg +0x12 uint32_t payloadPtr
// @field PacketArg +0x16 uint16_t payloadCount
// @field PacketArg +0x18 uint16_t commandType
// @field PacketArg +0x1a uint16_t status
// @field PacketArg +0xce uint16_t sequenceId
// @field PacketArg +0xee uint8_t targetAddr

void* __cdecl ext_0085D560(uint32_t size);
void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
void __cdecl ext_0085DC90(uint16_t* buf, uint16_t key);
void __cdecl ext_00867640();
int32_t __cdecl ext_008676F0(void* obj, uint16_t w, int32_t n);

extern uint16_t mem_00AB961C;
extern uint32_t mem_00AB9640;
extern uint32_t mem_00BC6404;
extern uint32_t mem_00AB9630;
extern uintptr_t mem_00924248;
extern uint32_t mem_00BC63C8;
extern uintptr_t mem_00BC70D8;
extern uint32_t mem_00AB9638;
extern uintptr_t mem_00BC6658;
extern uintptr_t mem_00BC70F8;
extern uint16_t mem_00BC6402;
extern uintptr_t mem_00924210;
extern uint8_t mem_00BC6400[];
extern uint16_t mem_00BC673A[];
extern uint8_t mem_00BC68D8[];

uint32_t __cdecl fn_00867390(uint8_t* arg1) {
    int32_t found = 0;
    uint8_t* buf = (uint8_t*)ext_0085D560(0x604);
    if (!buf) {
        lift_field<uint16_t>(arg1, 0x1a) = 0xc;
        return 0xc;
    }

    ext_0085D510(buf, 0, 0x604);
    mem_00AB961C++;
    mem_00AB9640++;

    uint8_t* addrPtr = arg1 + 0xee;
    uint32_t hasAddr = (*addrPtr >= 1) ? 1u : 0u;
    if (hasAddr != 0) {
        ext_0085D530((uint8_t*)&mem_00BC6404, addrPtr, 4);
    }

    lift_field<uint16_t>(buf, 0x0) = 0x20e;
    lift_field<uint16_t>(arg1, 0xce) = mem_00AB961C;
    if (lift_field<uint16_t>(arg1, 0x16) > 0x16) {
        lift_field<uint16_t>(arg1, 0x16) = 0x16;
    }

    ext_0085D530(buf + 0xc, arg1, 0x100);

    uint16_t savedCount = lift_field<uint16_t>(arg1, 0x16);
    uint32_t savedPtr = lift_field<uint32_t>(arg1, 0x12);
    if (savedCount != 0) {
        ext_0085D530(buf + 0x10c, (const uint8_t*)(uintptr_t)savedPtr, (uint32_t)savedCount << 3);
        ext_0085DC90((uint16_t*)(buf + 0x10c), lift_field<uint16_t>(buf, 0xda));
    }

    int32_t queryMode = 1;
    if (lift_field<uint16_t>(arg1, 0x18) == 0x110) {
        queryMode = 3;
    }

    uint32_t retries = mem_00AB9630;
    while (retries != 0) {
        ext_00867640();
        ((void(__stdcall*)(uint32_t))mem_00924248)(0);

        if (hasAddr != 0) {
            retries--;
            int32_t sendRes = ((int32_t(__stdcall*)(uint32_t, uint8_t*, uint32_t, uint32_t, uint8_t*, uint32_t))mem_00BC70D8)(
                mem_00BC63C8, buf, 0x1c4, 0, mem_00BC6400, 0x10);
            if (sendRes == -1) {
                lift_field<uint16_t>(arg1, 0x1a) = 8;
                return 8;
            }
        } else {
            found = 1;
            retries--;
            if ((int32_t)mem_00AB9638 >= found) {
                uint16_t* portPtr = mem_00BC673A;
                uint8_t* hostPtr = mem_00BC68D8;
                do {
                    mem_00BC6404 = ((uint32_t(__stdcall*)(uint8_t*))mem_00BC6658)(hostPtr);
                    mem_00BC6402 = ((uint16_t(__stdcall*)(uint32_t))mem_00BC70F8)((uint32_t)(*portPtr));
                    int32_t sendRes = ((int32_t(__stdcall*)(uint32_t, uint8_t*, uint32_t, uint32_t, uint8_t*, uint32_t))mem_00BC70D8)(
                        mem_00BC63C8, buf, 0x1c4, 0, mem_00BC6400, 0x10);
                    if (sendRes == -1) {
                        lift_field<uint16_t>(arg1, 0x1a) = 8;
                        return 8;
                    }
                    portPtr += 1;
                    hostPtr += 0x20;
                    found++;
                } while (found <= (int32_t)mem_00AB9638);
            }
        }

        found = ext_008676F0(buf, mem_00AB961C, queryMode);
        if (found != 0) {
            retries = 0;
        }
    }

    lift_field<uint16_t>(arg1, 0x1a) = 7;
    if (found != 0) {
        ext_0085D530(arg1, buf + 0xc, 0x100);
        lift_field<uint16_t>(arg1, 0x16) = savedCount;
        lift_field<uint32_t>(arg1, 0x12) = savedPtr;
        if (savedCount != 0) {
            ext_0085DC90((uint16_t*)(buf + 0x10c), lift_field<uint16_t>(buf, 0xda));
            ext_0085D530((uint8_t*)(uintptr_t)(lift_field<uint32_t>(arg1, 0x12)), buf + 0x10c, (uint32_t)(lift_field<uint16_t>(arg1, 0x16)) << 3);
        }
    }

    ((void(__stdcall*)(void*))mem_00924210)(buf);
    return lift_field<uint16_t>(arg1, 0x1a);
}
} // namespace lift_00867390

// [0x008656E0]
namespace lift_008656E0 {
void ext_008658B0(const uint8_t* src, uint8_t* alt, int32_t flag);
void ext_00865960(uint32_t* state, const uint32_t* key);
extern uint32_t mem_00AB98EC;

// @name encryptBufferCBC
// @summary Encrypts a buffer using a 64-bit block cipher in CBC mode with ciphertext stealing and a 26-word key schedule.
void fn_008656E0(uint8_t* data, uint32_t len) {
    uint32_t num_blocks = (len + 7) >> 3;
    uint32_t rem = len & 7;
    if (rem == 0) {
        rem = 8;
    }

    uint32_t state[2] = {0, 0};
    uint32_t tmp_key[2] = {0, 0};
    uint32_t key_sched[26] = {};

    uint32_t i = 0;
    uint32_t limit = num_blocks - 1;
    uint8_t* esi = data;

    if (limit != 0) {
        do {
            reinterpret_cast<uint32_t*>(esi)[0] ^= state[0];
            reinterpret_cast<uint32_t*>(esi)[1] ^= state[1];

            if (i == 0) {
                if (num_blocks <= 2) {
                    ext_008658B0(esi, nullptr, 0);
                    if (mem_00AB98EC != 0) {
                        return;
                    }
                } else {
                    ext_008658B0(esi, reinterpret_cast<uint8_t*>(tmp_key), 0);
                    if (mem_00AB98EC != 0) {
                        return;
                    }
                    key_sched[0] = tmp_key[0];
                    for (uint32_t k = 0; k < 0x19; ++k) {
                        key_sched[k + 1] = key_sched[k] + tmp_key[1];
                        uint32_t rot = key_sched[k] & 0x1f;
                        key_sched[1] ^= std::rotr(tmp_key[0], static_cast<int>(rot));
                    }
                }
            } else {
                ext_00865960(reinterpret_cast<uint32_t*>(esi), key_sched);
            }

            state[0] = reinterpret_cast<uint32_t*>(esi)[0];
            state[1] = reinterpret_cast<uint32_t*>(esi)[1];
            esi += 8;
            ++i;
        } while (i < limit);
    }

    uint8_t* state_bytes = reinterpret_cast<uint8_t*>(state);
    for (uint32_t k = 0; k < rem; ++k) {
        state_bytes[k] ^= esi[k];
    }

    if (num_blocks > 2) {
        ext_00865960(state, key_sched);
    } else {
        if (num_blocks == 1) {
            state[0] = reinterpret_cast<uint32_t*>(esi)[0];
            state[1] = reinterpret_cast<uint32_t*>(esi)[1];
        }
        ext_008658B0(state_bytes, nullptr, 0);
    }

    if (num_blocks > 1) {
        for (uint32_t k = 0; k < rem; ++k) {
            esi[k] = esi[k - 8];
        }
        reinterpret_cast<uint32_t*>(esi - 8)[0] = state[0];
        reinterpret_cast<uint32_t*>(esi - 8)[1] = state[1];
    } else {
        reinterpret_cast<uint32_t*>(esi)[0] = state[0];
        reinterpret_cast<uint32_t*>(esi)[1] = state[1];
    }
}
} // namespace lift_008656E0

// [0x008659D0]
namespace lift_008659D0 {
// @name decryptCbcWithCiphertextStealing
// @summary Decrypts a buffer in CBC mode with ciphertext stealing using a 12-round block cipher.


extern uint32_t mem_00AB98EC;
extern void ext_008658B0(const uint8_t* src, const uint8_t* alt); // prepareAndSendNetworkRequest
extern void* ext_00865C00(void* pair, void* table); // mixPairWithTable12Rounds

void fn_008659D0(uint8_t* buf, uint32_t len) {
    uint32_t numBlocks = (len + 7) >> 3;
    uint32_t rem = len & 7;
    if (rem == 0) {
        rem = 8;
    }

    uint32_t prev[2] = {0, 0};
    uint32_t saved[2] = {0, 0};
    uint32_t tmp[2] = {0, 0};
    uint32_t table[26] = {};

    if (numBlocks > 1) {
        uint32_t limit = numBlocks - 2;
        if (limit != 0) {
            for (uint32_t i = 0; i < limit; ++i) {
                std::memcpy(saved, buf, 8);
                if (i == 0) {
                    ext_008658B0(buf, reinterpret_cast<const uint8_t*>(tmp));
                    if (mem_00AB98EC != 0) {
                        return;
                    }
                    table[0] = tmp[0];
                    for (uint32_t j = 0; j < 25; ++j) {
                        table[j + 1] = table[j] + tmp[1];
                        uint8_t shift = static_cast<uint8_t>(table[j] & 0x1F);
                        table[1] ^= std::rotr(tmp[0], shift);
                    }
                } else {
                    ext_00865C00(buf, table);
                }

                uint32_t blk[2];
                std::memcpy(blk, buf, 8);
                blk[0] ^= prev[0];
                blk[1] ^= prev[1];
                std::memcpy(buf, blk, 8);

                buf += 8;
                prev[0] = saved[0];
                prev[1] = saved[1];
            }
        }
    }

    prev[0] = 0;
    prev[1] = 0;
    if (rem != 0) {
        std::memcpy(prev, buf + 8, rem);
    }

    if (numBlocks == 1 || numBlocks == 2) {
        ext_008658B0(buf, nullptr);
        if (mem_00AB98EC != 0) {
            return;
        }
    } else {
        ext_00865C00(buf, table);
    }

    if (numBlocks > 1) {
        uint32_t blk[2];
        std::memcpy(blk, buf, 8);
        prev[0] ^= blk[0];
        prev[1] ^= blk[1];

        const uint8_t* prevBytes = reinterpret_cast<const uint8_t*>(prev);
        for (uint32_t i = 0; i < rem; ++i) {
            buf[i] = buf[i + 8];
            buf[i + 8] = prevBytes[i];
        }

        if (numBlocks == 2) {
            ext_008658B0(buf, nullptr);
            if (mem_00AB98EC != 0) {
                return;
            }
        } else {
            ext_00865C00(buf, table);
        }
    }

    uint32_t blk[2];
    std::memcpy(blk, buf, 8);
    blk[0] ^= saved[0];
    blk[1] ^= saved[1];
    std::memcpy(buf, blk, 8);
}
} // namespace lift_008659D0

// [0x008689F0]
namespace lift_008689F0 {
// @name aesEncryptBlock
// @summary Encrypts a 16-byte block using AES T-tables and round keys.


extern const uint32_t mem_00ac0780[];
extern const uint32_t mem_00ac0b80[];
extern const uint32_t mem_00ac0f80[];
extern const uint32_t mem_00ac1380[];

static inline void aes_t_round(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t* out) {
    out[0] = mem_00ac0780[s0 & 0xff] ^
             mem_00ac0b80[(s1 >> 8) & 0xff] ^
             mem_00ac0f80[(s2 >> 16) & 0xff] ^
             mem_00ac1380[(s3 >> 24) & 0xff];
    out[1] = mem_00ac0780[s1 & 0xff] ^
             mem_00ac0b80[(s2 >> 8) & 0xff] ^
             mem_00ac0f80[(s3 >> 16) & 0xff] ^
             mem_00ac1380[(s0 >> 24) & 0xff];
    out[2] = mem_00ac0780[s2 & 0xff] ^
             mem_00ac0b80[(s3 >> 8) & 0xff] ^
             mem_00ac0f80[(s0 >> 16) & 0xff] ^
             mem_00ac1380[(s1 >> 24) & 0xff];
    out[3] = mem_00ac0780[s3 & 0xff] ^
             mem_00ac0b80[(s0 >> 8) & 0xff] ^
             mem_00ac0f80[(s1 >> 16) & 0xff] ^
             mem_00ac1380[(s2 >> 24) & 0xff];
}

int32_t sub_008689F0(const uint32_t* in, uint32_t* out, const uint32_t* round_keys, int32_t rounds) {
    uint32_t s0 = in[0] ^ round_keys[0];
    uint32_t s1 = in[1] ^ round_keys[1];
    uint32_t s2 = in[2] ^ round_keys[2];
    uint32_t s3 = in[3] ^ round_keys[3];

    aes_t_round(s0, s1, s2, s3, out);

    int32_t rem = rounds - 1;
    if (rem > 1) {
        const uint32_t* rk = round_keys + 4;
        int32_t count = rem - 1;
        do {
            s0 = out[0] ^ rk[0];
            s1 = out[1] ^ rk[1];
            s2 = out[2] ^ rk[2];
            s3 = out[3] ^ rk[3];
            aes_t_round(s0, s1, s2, s3, out);
            rk += 4;
            count--;
        } while (count != 0);
    }

    const uint32_t* final_rk = round_keys + rounds * 4;
    s0 = out[0] ^ final_rk[-4];
    s1 = out[1] ^ final_rk[-3];
    s2 = out[2] ^ final_rk[-2];
    s3 = out[3] ^ final_rk[-1];

    const uint8_t* sbox_base = reinterpret_cast<const uint8_t*>(mem_00ac0780);
    auto sbox = [sbox_base](uint32_t idx) -> uint8_t {
        return sbox_base[4 * (idx & 0xff) + 1];
    };

    uint8_t* out_b = reinterpret_cast<uint8_t*>(out);
    out_b[0]  = sbox(s0);
    out_b[1]  = sbox(s1 >> 8);
    out_b[2]  = sbox(s2 >> 16);
    out_b[3]  = sbox(s3 >> 24);
    out_b[4]  = sbox(s1);
    out_b[5]  = sbox(s2 >> 8);
    out_b[6]  = sbox(s3 >> 16);
    out_b[7]  = sbox(s0 >> 24);
    out_b[8]  = sbox(s2);
    out_b[9]  = sbox(s3 >> 8);
    out_b[10] = sbox(s0 >> 16);
    out_b[11] = sbox(s1 >> 24);
    out_b[12] = sbox(s3);
    out_b[13] = sbox(s0 >> 8);
    out_b[14] = sbox(s1 >> 16);
    out_b[15] = sbox(s2 >> 24);

    out[0] ^= final_rk[0];
    out[1] ^= final_rk[1];
    out[2] ^= final_rk[2];
    out[3] ^= final_rk[3];

    return 0;
}
} // namespace lift_008689F0

// [0x00868E70]
namespace lift_00868E70 {
// @name aesDecryptBlock
// @summary Decrypts a single 16-byte AES block using T-tables and inverse S-box.


extern uint32_t mem_00AC1780[];
extern uint32_t mem_00AC1B80[];
extern uint32_t mem_00AC1F80[];
extern uint32_t mem_00AC2380[];
extern uint8_t mem_00AC2780[];

static inline void aesInvRound(uint32_t* out, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3) {
    out[0] = mem_00AC1780[s0 & 0xFF] ^ mem_00AC1B80[(s3 >> 8) & 0xFF] ^ mem_00AC1F80[(s2 >> 16) & 0xFF] ^ mem_00AC2380[(s1 >> 24) & 0xFF];
    out[1] = mem_00AC1780[s1 & 0xFF] ^ mem_00AC1B80[(s0 >> 8) & 0xFF] ^ mem_00AC1F80[(s3 >> 16) & 0xFF] ^ mem_00AC2380[(s2 >> 24) & 0xFF];
    out[2] = mem_00AC1780[s2 & 0xFF] ^ mem_00AC1B80[(s1 >> 8) & 0xFF] ^ mem_00AC1F80[(s0 >> 16) & 0xFF] ^ mem_00AC2380[(s3 >> 24) & 0xFF];
    out[3] = mem_00AC1780[s3 & 0xFF] ^ mem_00AC1B80[(s2 >> 8) & 0xFF] ^ mem_00AC1F80[(s1 >> 16) & 0xFF] ^ mem_00AC2380[(s0 >> 24) & 0xFF];
}

int32_t sub_00868E70(const uint32_t* in, uint32_t* out, const uint32_t* rk, int32_t rounds) {
    const uint32_t* key = rk + (rounds * 4);
    uint32_t s0 = in[0] ^ key[0];
    uint32_t s1 = in[1] ^ key[1];
    uint32_t s2 = in[2] ^ key[2];
    uint32_t s3 = in[3] ^ key[3];

    aesInvRound(out, s0, s1, s2, s3);

    int32_t rem = rounds - 1;
    if (rem > 1) {
        const uint32_t* rkPtr = rk + (rem * 4);
        int32_t count = rem - 1;
        do {
            s0 = out[0] ^ rkPtr[0];
            s1 = out[1] ^ rkPtr[1];
            s2 = out[2] ^ rkPtr[2];
            s3 = out[3] ^ rkPtr[3];
            aesInvRound(out, s0, s1, s2, s3);
            rkPtr -= 4;
            --count;
        } while (count != 0);
    }

    s0 = out[0] ^ rk[4];
    s1 = out[1] ^ rk[5];
    s2 = out[2] ^ rk[6];
    s3 = out[3] ^ rk[7];

    uint8_t* outBytes = reinterpret_cast<uint8_t*>(out);
    outBytes[0]  = mem_00AC2780[s0 & 0xFF];
    outBytes[1]  = mem_00AC2780[(s3 >> 8) & 0xFF];
    outBytes[2]  = mem_00AC2780[(s2 >> 16) & 0xFF];
    outBytes[3]  = mem_00AC2780[(s1 >> 24) & 0xFF];
    outBytes[4]  = mem_00AC2780[s1 & 0xFF];
    outBytes[5]  = mem_00AC2780[(s0 >> 8) & 0xFF];
    outBytes[6]  = mem_00AC2780[(s3 >> 16) & 0xFF];
    outBytes[7]  = mem_00AC2780[(s2 >> 24) & 0xFF];
    outBytes[8]  = mem_00AC2780[s2 & 0xFF];
    outBytes[9]  = mem_00AC2780[(s1 >> 8) & 0xFF];
    outBytes[10] = mem_00AC2780[(s0 >> 16) & 0xFF];
    outBytes[11] = mem_00AC2780[(s3 >> 24) & 0xFF];
    outBytes[12] = mem_00AC2780[s3 & 0xFF];
    outBytes[13] = mem_00AC2780[(s2 >> 8) & 0xFF];
    outBytes[14] = mem_00AC2780[(s1 >> 16) & 0xFF];
    outBytes[15] = mem_00AC2780[(s0 >> 24) & 0xFF];

    out[0] ^= rk[0];
    out[1] ^= rk[1];
    out[2] ^= rk[2];
    out[3] ^= rk[3];

    return 0;
}
} // namespace lift_00868E70

// [0x0086DF60]
namespace lift_0086DF60 {
// @name Blowfish_Decrypt
// @summary Decrypts an 8-byte block in-place using Blowfish with optional endianness byte-swapping.
// @field BlowfishCtx +0x00 uint32_t[18] P
// @field BlowfishCtx +0x48 uint32_t[4][256] S

extern uint8_t mem_00AC4A88[];

static inline uint32_t bswap32_portable(uint32_t v) {
    uint32_t t = (v >> 16) | (v << 16);
    return ((t >> 8) & 0x00FF00FFu) | ((t & 0x00FF00FFu) << 8);
}

static inline uint32_t blowfish_f(const uint32_t* s, uint32_t x) {
    uint32_t a = (x >> 24) & 0xFFu;
    uint32_t b = (x >> 16) & 0xFFu;
    uint32_t c = (x >> 8) & 0xFFu;
    uint32_t d = x & 0xFFu;
    uint32_t s0 = s[a];
    uint32_t s1 = s[256 + b];
    uint32_t s2 = s[512 + c];
    uint32_t s3 = s[768 + d];
    return ((s0 + s1) ^ s2) + s3;
}

extern uint32_t sub_0086DF60(void* ctx, uint32_t* block) {
    const uint32_t* p = reinterpret_cast<const uint32_t*>(ctx);
    const uint32_t* s = p + 18;

    uint32_t flag = *reinterpret_cast<const uint32_t*>(mem_00AC4A88);
    if ((flag & 0xFF00u) != 0x2300u) {
        block[0] = bswap32_portable(block[0]);
        block[1] = bswap32_portable(block[1]);
    }

    uint32_t l = block[0] ^ p[17];
    uint32_t r = block[1];

    for (int i = 16; i >= 2; i -= 2) {
        r ^= blowfish_f(s, l) ^ p[i];
        l ^= blowfish_f(s, r) ^ p[i - 1];
    }

    // Note: loop above handles i=16,15 down to i=2,1.
    // After i=1, l is updated with p[1], and r is final.
    // Wait: let's double check!
    // i=16: r ^= F(l) ^ p[16]; l ^= F(r) ^ p[15];
    // ...
    // i=2:  r ^= F(l) ^ p[2];  l ^= F(r) ^ p[1];
    // Then:
    uint32_t out0 = p[0] ^ r;
    uint32_t out1 = l;

    block[0] = out0;
    block[1] = out1;

    uint32_t flag2 = *reinterpret_cast<const uint32_t*>(mem_00AC4A88);
    if ((flag2 & 0xFF00u) != 0x2300u) {
        block[0] = bswap32_portable(block[0]);
        block[1] = bswap32_portable(block[1]);
    }

    return out0;
}
} // namespace lift_0086DF60

// [0x0086DA90]
namespace lift_0086DA90 {
// @name blowfishEncryptBlock
// @summary Encrypts an 8-byte block in place using Blowfish with endianness-aware byte swapping.
// @field BlowfishCtx +0x00 uint32_t[18] p
// @field BlowfishCtx +0x48 uint32_t[256] s0
// @field BlowfishCtx +0x448 uint32_t[256] s1
// @field BlowfishCtx +0x848 uint32_t[256] s2
// @field BlowfishCtx +0xc48 uint32_t[256] s3

extern uint32_t mem_00AC4A88;

static inline uint32_t bswap32_u(uint32_t v) {
    return ((v >> 24) & 0xffu) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | ((v << 24) & 0xff000000u);
}

static inline uint32_t blowfish_f(const uint32_t* ctx, uint32_t x) {
    uint32_t s0 = ctx[0x48 / 4 + ((x >> 24) & 0xffu)];
    uint32_t s1 = ctx[0x448 / 4 + ((x >> 16) & 0xffu)];
    uint32_t s2 = ctx[0x848 / 4 + ((x >> 8) & 0xffu)];
    uint32_t s3 = ctx[0xc48 / 4 + (x & 0xffu)];
    return ((s1 + s0) ^ s2) + s3;
}

void __cdecl sub_0086DA90(void* ctx_ptr, uint32_t* block) {
    const uint32_t* ctx = static_cast<const uint32_t*>(ctx_ptr);

    if ((mem_00AC4A88 & 0xff00u) != 0x2300u) {
        block[0] = bswap32_u(block[0]);
        block[1] = bswap32_u(block[1]);
    }

    uint32_t l = block[0] ^ ctx[0];
    uint32_t r = block[1] ^ blowfish_f(ctx, l) ^ ctx[1];

    for (int i = 2; i <= 14; i += 2) {
        l ^= blowfish_f(ctx, r) ^ ctx[i];
        r ^= blowfish_f(ctx, l) ^ ctx[i + 1];
    }
    l ^= blowfish_f(ctx, r) ^ ctx[16];

    block[0] = ctx[17] ^ r;
    block[1] = l;

    if ((mem_00AC4A88 & 0xff00u) != 0x2300u) {
        block[0] = bswap32_u(block[0]);
        block[1] = bswap32_u(block[1]);
    }
}
} // namespace lift_0086DA90

// [0x0086D4D0]
namespace lift_0086D4D0 {
// @name Blowfish_CBC
// @class BlowfishContext
// @summary Processes data in 8-byte blocks using Blowfish CBC mode (encrypt or decrypt) with IV update.
// @field BlowfishContext +0x1048 uint32_t iv0
// @field BlowfishContext +0x104c uint32_t iv1
// @field BlowfishContext +0x1058 uint32_t mode


extern void __cdecl ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern void __cdecl ext_0086DF60(void* ctx, void* block); // Blowfish_Decrypt
extern void __cdecl ext_0086DA90(void* ctx, void* block); // blowfishEncryptBlock
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

extern uint32_t __cdecl fn_0086D4D0(void* ctx, uint8_t* dst, const uint8_t* src, uint32_t size) {
    uint32_t bufA[2];
    uint32_t bufB[2];

    if ((size & 0x7u) != 0) {
        return 0x406u;
    }

    uint32_t blocks = size >> 3;
    if (blocks != 0) {
        uint8_t* dst_ptr = dst;
        const uint8_t* src_ptr = src;
        do {
            ext_00869310(reinterpret_cast<uint8_t*>(bufB), src_ptr, 8);
            uint32_t mode = lift_field<uint32_t>(ctx, 0x1058);
            if (mode == 0) {
                bufA[0] = bufB[0];
                bufA[1] = bufB[1];
                ext_0086DF60(ctx, bufA);
                uint32_t iv0 = lift_field<uint32_t>(ctx, 0x1048);
                uint32_t iv1 = lift_field<uint32_t>(ctx, 0x104c);
                bufA[0] ^= iv0;
                bufA[1] ^= iv1;
                lift_field<uint32_t>(ctx, 0x104c) = bufB[1];
                lift_field<uint32_t>(ctx, 0x1048) = bufB[0];
            } else {
                uint32_t iv0 = lift_field<uint32_t>(ctx, 0x1048);
                uint32_t iv1 = lift_field<uint32_t>(ctx, 0x104c);
                bufA[0] = iv0 ^ bufB[0];
                bufA[1] = iv1 ^ bufB[1];
                ext_0086DA90(ctx, bufA);
                lift_field<uint32_t>(ctx, 0x1048) = bufA[0];
                lift_field<uint32_t>(ctx, 0x104c) = bufA[1];
            }
            ext_00869310(dst_ptr, reinterpret_cast<const uint8_t*>(bufA), 8);
            dst_ptr += 8;
            src_ptr += 8;
            blocks--;
        } while (blocks != 0);
    }

    ext_008692F0(reinterpret_cast<uint8_t*>(bufA), 0, 8);
    ext_008692F0(reinterpret_cast<uint8_t*>(bufB), 0, 8);
    return 0;
}
} // namespace lift_0086D4D0

// [0x0086D620]
namespace lift_0086D620 {
// @name blowfishInit
// @summary Initializes Blowfish P-array and S-boxes from constant tables and a key.
// @field BlowfishCtx +0x00 uint32_t[18] P
// @field BlowfishCtx +0x48 uint32_t[256] S0
// @field BlowfishCtx +0x448 uint32_t[256] S1
// @field BlowfishCtx +0x848 uint32_t[256] S2
// @field BlowfishCtx +0xc48 uint32_t[256] S3


extern void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern void ext_0086DA90(void* ctx, uint32_t* block); // blowfishEncryptBlock

extern const uint8_t mem_00AC3A40[];
extern const uint8_t mem_00AC3A88[];
extern const uint8_t mem_00AC3E88[];
extern const uint8_t mem_00AC4288[];
extern const uint8_t mem_00AC4688[];
extern const uint8_t mem_00AC4A88[];

static inline uint32_t bswap32_local(uint32_t v) {
    return ((v & 0x000000FFu) << 24) |
           ((v & 0x0000FF00u) << 8) |
           ((v & 0x00FF0000u) >> 8) |
           ((v & 0xFF000000u) >> 24);
}

static inline void swapBlockIfNeeded(uint32_t block[2]) {
    uint32_t tag = *reinterpret_cast<const uint32_t*>(mem_00AC4A88);
    if ((tag & 0xFF00u) != 0x2300u) {
        block[0] = bswap32_local(block[0]);
        block[1] = bswap32_local(block[1]);
    }
}

static void encryptPairTable(void* ctx, uint32_t block[2], uint32_t* dst, uint32_t pairCount) {
    for (uint32_t i = 0; i < pairCount; ++i) {
        swapBlockIfNeeded(block);
        ext_0086DA90(ctx, block);
        swapBlockIfNeeded(block);
        dst[i * 2] = block[0];
        dst[i * 2 + 1] = block[1];
    }
}

void fn_0086D620(uint8_t* ctx, const uint8_t* key, int32_t keyLen) {
    ext_00869310(ctx, mem_00AC3A40, 0x48u);
    ext_00869310(ctx + 0x48, mem_00AC3A88, 0x400u);
    ext_00869310(ctx + 0x448, mem_00AC3E88, 0x400u);
    ext_00869310(ctx + 0x848, mem_00AC4288, 0x400u);
    ext_00869310(ctx + 0xc48, mem_00AC4688, 0x400u);

    uint32_t* pArray = reinterpret_cast<uint32_t*>(ctx);
    int32_t keyIdx = 0;
    for (uint32_t i = 0; i < 18; ++i) {
        uint32_t word = 0;
        for (uint32_t b = 0; b < 4; ++b) {
            word = (word << 8) | static_cast<uint32_t>(key[keyIdx]);
            keyIdx = (keyIdx + 1) % keyLen;
        }
        pArray[i] ^= word;
    }

    uint32_t block[2] = {0, 0};
    encryptPairTable(ctx, block, reinterpret_cast<uint32_t*>(ctx), 9);
    encryptPairTable(ctx, block, reinterpret_cast<uint32_t*>(ctx + 0x48), 128);
    encryptPairTable(ctx, block, reinterpret_cast<uint32_t*>(ctx + 0x448), 128);
    encryptPairTable(ctx, block, reinterpret_cast<uint32_t*>(ctx + 0x848), 128);
    encryptPairTable(ctx, block, reinterpret_cast<uint32_t*>(ctx + 0xc48), 128);
}
} // namespace lift_0086D620

// [0x0086D480] sub_0086D480 (80 bytes)
namespace lift_0086D480 {
// @name BlowfishContext::initWithIV
// @class BlowfishContext
// @summary Initializes a Blowfish context with mode/flags, two big-endian IV/block pairs from src, and key schedule.
// @field BlowfishContext +0x1048 uint32_t[2] iv1
// @field BlowfishContext +0x1050 uint32_t[2] iv2
// @field BlowfishContext +0x1058 uint32_t mode


extern uint32_t* __cdecl ext_0086FF80(uint32_t* dst, const uint8_t* src); // ReadBigEndianPairToDwords
extern void __cdecl ext_0086D620(void* ctx, const void* key, uint32_t keyLen); // blowfishInit

void __cdecl fn_0086D480(void* ctx, const void* key, uint32_t keyLen, const uint8_t* ivSrc, uint32_t mode) {
    lift_field<uint32_t>(ctx, 0x1058) = mode;
    ext_0086FF80(&lift_field<uint32_t>(ctx, 0x1048), ivSrc);
    ext_0086FF80(&lift_field<uint32_t>(ctx, 0x1050), ivSrc);
    ext_0086D620(ctx, key, keyLen);
}
} // namespace lift_0086D480

// [0x0086A2B0]
namespace lift_0086A2B0 {
// @name big_uint_divmod
// @summary Multi-precision unsigned integer division with quotient and remainder (Knuth Algorithm D)


void __cdecl sub_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len) {
    if (v_len == 0) {
        return;
    }

    uint32_t n = v_len;
    while (n > 0 && v[n - 1] == 0) {
        n--;
    }
    if (n == 0) {
        return;
    }

    uint32_t top = v[n - 1];
    uint32_t bits = 0;
    while (top != 0 && bits < 32) {
        bits++;
        top >>= 1;
    }
    uint32_t s = 32 - bits;

    uint32_t u_norm[128];
    uint32_t v_norm[64];

    for (uint32_t i = 0; i < n; i++) {
        u_norm[i] = 0;
    }

    uint32_t carry = 0;
    if (s < 32 && u_len != 0) {
        for (uint32_t i = 0; i < u_len; i++) {
            uint32_t d = u[i];
            u_norm[i] = (d << s) | carry;
            carry = (s != 0) ? (d >> (32 - s)) : 0;
        }
    }
    u_norm[u_len] = carry;

    carry = 0;
    if (s < 32) {
        for (uint32_t i = 0; i < n; i++) {
            uint32_t d = v[i];
            v_norm[i] = (d << s) | carry;
            carry = (s != 0) ? (d >> (32 - s)) : 0;
        }
    }

    uint32_t v_top = v_norm[n - 1];
    for (uint32_t i = 0; i < u_len; i++) {
        q[i] = 0;
    }

    if (u_len >= n) {
        int32_t j_count = (int32_t)(u_len - n) + 1;
        for (int32_t j = (int32_t)(u_len - n); j >= 0; j--) {
            uint32_t q_hat;
            if (v_top == 0xFFFFFFFFu) {
                q_hat = u_norm[j + n];
            } else {
                uint32_t rem_lo = u_norm[j + n - 1];
                uint32_t rem_hi = u_norm[j + n];
                uint32_t v1 = v_top + 1;
                uint32_t v1_hi = v1 >> 16;
                uint32_t v1_lo = v1 & 0xFFFFu;

                uint32_t q_hi;
                if (v1_hi == 0xFFFFu) {
                    q_hi = rem_hi >> 16;
                } else {
                    q_hi = rem_hi / (v1_hi + 1);
                }

                uint32_t p_lo = (q_hi & 0xFFFFu) * v1_lo;
                uint32_t p_hi = (q_hi & 0xFFFFu) * v1_hi;
                uint32_t p_lo_sh = p_lo << 16;
                if (rem_lo < p_lo_sh) {
                    rem_hi--;
                }
                rem_lo -= p_lo_sh;
                rem_hi -= (p_lo >> 16) + p_hi;

                while (rem_hi > v1_hi || (rem_hi == v1_hi && rem_lo >= (v1_lo << 16))) {
                    uint32_t sub_lo = v1_lo << 16;
                    if (rem_lo < sub_lo) {
                        rem_hi--;
                    }
                    rem_lo -= sub_lo;
                    rem_hi -= v1_hi;
                    q_hi++;
                }

                uint32_t q_lo;
                if (v1_hi == 0xFFFFu) {
                    q_lo = rem_hi;
                } else {
                    uint32_t num = (rem_hi << 16) + (rem_lo >> 16);
                    q_lo = num / (v1_hi + 1);
                }

                uint32_t q_lo_m = q_lo & 0xFFFFu;
                uint32_t p2_hi = q_lo_m * v1_hi;
                uint32_t p2_lo = q_lo_m * v1_lo;
                if (rem_lo < p2_lo) {
                    rem_hi--;
                }
                rem_lo -= p2_lo;
                uint32_t p2_hi_sh = p2_hi << 16;
                if (rem_lo < p2_hi_sh) {
                    rem_hi--;
                }
                rem_lo -= p2_hi_sh;
                rem_hi -= (p2_hi >> 16);

                while (rem_hi > 0 || rem_lo >= v1) {
                    if (rem_lo < v1) {
                        rem_hi--;
                    }
                    rem_lo -= v1;
                    q_lo++;
                }

                q_hat = ((q_hi & 0xFFFFu) << 16) + (q_lo & 0xFFFFu);
            }

            uint32_t borrow = 0;
            if (q_hat != 0 && n > 0) {
                uint32_t q_lo = q_hat & 0xFFFFu;
                uint32_t q_hi = (q_hat >> 16) & 0xFFFFu;
                for (uint32_t k = 0; k < n; k++) {
                    uint32_t vk = v_norm[k];
                    uint32_t vk_lo = vk & 0xFFFFu;
                    uint32_t vk_hi = (vk >> 16) & 0xFFFFu;

                    uint32_t lo = q_lo * vk_lo;
                    uint32_t hi = q_hi * vk_hi;
                    uint32_t mid1 = q_lo * vk_hi;
                    uint32_t mid2 = q_hi * vk_lo;
                    uint32_t mid = mid1 + mid2;
                    uint32_t mid_carry = (mid < mid1) ? 0x10000u : 0u;

                    uint32_t mid_sh = mid << 16;
                    lo += mid_sh;
                    if (lo < mid_sh) {
                        mid_carry++;
                    }
                    hi += (mid >> 16) + mid_carry;

                    uint32_t uk = u_norm[j + k];
                    uint32_t next_borrow = (uk < borrow) ? 1u : 0u;
                    uk -= borrow;
                    if (uk < lo) {
                        next_borrow++;
                    }
                    uk -= lo;
                    u_norm[j + k] = uk;
                    borrow = hi + next_borrow;
                }
            }

            u_norm[j + n] -= borrow;

            while (true) {
                bool need_add = false;
                if (u_norm[j + n] != 0) {
                    need_add = true;
                } else {
                    for (int32_t k = (int32_t)n - 1; k >= 0; k--) {
                        if (u_norm[j + k] > v_norm[k]) {
                            need_add = true;
                            break;
                        }
                        if (u_norm[j + k] < v_norm[k]) {
                            break;
                        }
                    }
                }
                if (!need_add) {
                    break;
                }

                q_hat++;
                uint32_t sub_borrow = 0;
                for (uint32_t k = 0; k < n; k++) {
                    uint32_t uk = u_norm[j + k];
                    uint32_t vk = v_norm[k];
                    uint32_t diff = uk - sub_borrow;
                    if (uk < sub_borrow) {
                        sub_borrow = 1;
                    } else {
                        sub_borrow = 0;
                    }
                    if (diff < vk) {
                        sub_borrow++;
                    }
                    u_norm[j + k] = diff - vk;
                }
                u_norm[j + n] -= sub_borrow;
            }

            q[j] = q_hat;
        }
        (void)j_count;
    }

    for (uint32_t i = 0; i < v_len; i++) {
        r[i] = 0;
    }

    uint32_t r_carry = 0;
    if (s < 32) {
        for (int32_t i = (int32_t)n - 1; i >= 0; i--) {
            uint32_t d = u_norm[i];
            r[i] = (d >> s) | r_carry;
            r_carry = (s != 0) ? (d << (32 - s)) : 0;
        }
    }
}
} // namespace lift_0086A2B0

// [0x0086B850]
namespace lift_0086B850 {
void ext_0086B700(const uint32_t* src, uint32_t mode, uint32_t* dst);
void ext_0086EFD0(uint32_t* dst);

extern int16_t mem_00BC7D80[];
extern uint32_t mem_00BC7888[];
extern int16_t mem_00BC7EBC[];
extern uint32_t mem_00BC7B00[];
extern uint8_t mem_00BC8000[];

// @name gf2Inv317_0086B850
// @summary Computes modular inverse in GF(2^317) using binary extended GCD and packs result into 5 dwords.
void fn_0086B850(const uint32_t* src, uint32_t* dst) {
    uint32_t u[10];
    uint32_t m[10];
    uint32_t a[10];
    uint32_t b[10];

    m[0] = 0x1fffffffu;
    for (int i = 1; i <= 9; ++i) {
        m[i] = 0xffffffffu;
    }
    for (int i = 0; i <= 9; ++i) {
        u[i] = 0;
    }

    int16_t dx = 0;
    for (int16_t si = 4; si >= 0; --si) {
        int16_t di = (si > 0) ? 0x20 : 0x1e;
        uint32_t ebx = src[si];
        while (di > 0) {
            if (ebx & 1u) {
                int32_t idx = dx;
                u[mem_00BC7D80[idx]] |= mem_00BC7888[idx];
                u[mem_00BC7EBC[idx]] |= mem_00BC7B00[idx];
            }
            ebx >>= 1;
            ++dx;
            --di;
        }
    }

    for (int i = 0; i <= 9; ++i) {
        b[i] = 0;
        a[i] = 0;
    }
    a[9] = 1;

    int16_t v_idx = 9;
    int16_t shift_acc = 0;
    int16_t u_idx = 0;

    uint8_t dl;
    do {
        dl = mem_00BC8000[u[9] & 0xffu];
        shift_acc += dl;
        uint8_t shl_amt = (uint8_t)(0x20 - dl);
        uint16_t cx = 0;
        for (int16_t di = 0; di <= 9; ++di) {
            uint32_t eax = u[di];
            uint32_t esi = ((uint32_t)(int32_t)(int16_t)cx << (shl_amt & 31u)) | (eax >> (dl & 31u));
            cx = (uint16_t)eax;
            u[di] = esi;
        }
    } while (dl == 8 && (u[9] & 1u) == 0);

    {
        int16_t cx = 0;
        while (cx < 9 && u[cx] == 0) {
            ++cx;
        }
        if (cx >= 9 && u[9] == 1u) {
            goto done_gcd;
        }
    }

loop_u_ge_m:
    while (u[u_idx] == 0 && m[u_idx] == 0) {
        ++u_idx;
    }
    if (u[u_idx] < m[u_idx]) {
        goto L_bbbf;
    }

L_ba01:
    {
        int16_t tmp18 = u_idx;
        int32_t tmp1c = u_idx;
        for (int16_t i = u_idx; i <= 9; ++i) {
            u[i] ^= m[i];
        }
        for (int16_t i = v_idx; i <= 9; ++i) {
            a[i] ^= b[i];
        }
        do {
            int16_t si = 9;
            uint16_t carry = 0;
            dl = mem_00BC8000[u[9] & 0xffu];
            shift_acc += dl;
            if (v_idx <= si) {
                uint8_t bl = (uint8_t)(0x20 - dl);
                while (v_idx <= si) {
                    uint32_t eax = b[si];
                    uint32_t ebp = (eax << (dl & 31u)) | (uint32_t)(int32_t)(int16_t)carry;
                    carry = (uint16_t)(eax >> (bl & 31u));
                    b[si] = ebp;
                    --si;
                }
            }
            if (carry != 0) {
                v_idx = si;
                b[si] = (uint32_t)(int32_t)(int16_t)carry;
            }
            if (tmp1c <= 9) {
                uint16_t cx = 0;
                uint8_t bl = (uint8_t)(0x20 - dl);
                for (int16_t si2 = u_idx; si2 <= 9; ++si2) {
                    uint32_t ebp = u[si2];
                    uint32_t eax = ((uint32_t)(int32_t)(int16_t)cx << (bl & 31u)) | (ebp >> (dl & 31u));
                    cx = (uint16_t)ebp;
                    u[si2] = eax;
                }
            }
        } while (dl == 8 && (u[9] & 1u) == 0);

        tmp18 = u_idx;
        if (tmp1c < 9) {
            while (tmp18 < 9 && u[tmp18] == 0) {
                ++tmp18;
            }
        }
        if (tmp18 < 9 || u[9] != 1u) {
            goto loop_u_ge_m;
        }
        if (tmp18 > 0) {
            goto done_gcd;
        }
    }

L_bb80:
    while (m[u_idx] == 0 && u[u_idx] == 0) {
        ++u_idx;
    }
    if (u[u_idx] > m[u_idx]) {
        goto L_ba01;
    }

L_bbbf:
    {
        int16_t tmp18 = u_idx;
        int32_t tmp1c = u_idx;
        for (int16_t i = u_idx; i <= 9; ++i) {
            m[i] ^= u[i];
        }
        for (int16_t i = v_idx; i <= 9; ++i) {
            b[i] ^= a[i];
        }
        do {
            int16_t si = 9;
            uint16_t carry = 0;
            dl = mem_00BC8000[m[9] & 0xffu];
            shift_acc += dl;
            if (v_idx <= si) {
                uint8_t bl = (uint8_t)(0x20 - dl);
                while (v_idx <= si) {
                    uint32_t eax = a[si];
                    uint32_t ebp = (eax << (dl & 31u)) | (uint32_t)(int32_t)(int16_t)carry;
                    carry = (uint16_t)(eax >> (bl & 31u));
                    a[si] = ebp;
                    --si;
                }
            }
            if (carry != 0) {
                v_idx = si;
                a[si] = (uint32_t)(int32_t)(int16_t)carry;
            }
            if (tmp1c <= 9) {
                uint16_t cx = 0;
                uint8_t bl = (uint8_t)(0x20 - dl);
                for (int16_t si2 = u_idx; si2 <= 9; ++si2) {
                    uint32_t ebp = m[si2];
                    uint32_t eax = ((uint32_t)(int32_t)(int16_t)cx << (bl & 31u)) | (ebp >> (dl & 31u));
                    cx = (uint16_t)ebp;
                    m[si2] = eax;
                }
            }
        } while (dl == 8 && (m[9] & 1u) == 0);

        tmp18 = u_idx;
        if (tmp1c < 9) {
            while (tmp18 < 9 && m[tmp18] == 0) {
                ++tmp18;
            }
        }
        if (tmp18 < 9 || m[9] != 1u) {
            goto L_bb80;
        }
        for (int i = 0; i <= 9; ++i) {
            a[i] = b[i];
        }
    }

done_gcd:
    {
        int32_t mode = 0x13d - (int32_t)(int16_t)(shift_acc % 0x13d);
        ext_0086B700(a, (uint32_t)mode, a);
    }

    if (a[9] & 1u) {
        ext_0086EFD0(dst);
    } else {
        for (int i = 0; i < 5; ++i) {
            dst[i] = 0;
        }
    }

    int16_t di = 0;
    for (int16_t bx = 4; bx >= 0; --bx) {
        uint32_t esi = 0;
        uint32_t eax = 1;
        uint32_t ecx = (bx > 0) ? 0xffffffffu : 0x3fffffffu;
        do {
            int16_t bp_idx = mem_00BC7D80[di];
            uint32_t bp_val = a[bp_idx];
            if (mem_00BC7888[di] & bp_val) {
                esi ^= eax;
            }
            ++di;
            eax += eax;
        } while ((eax & ecx) != 0);
        dst[bx] ^= esi;
    }
}
} // namespace lift_0086B850

// [0x0086A800]
namespace lift_0086A800 {
extern void ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod

// @name big_uint_mod
// @summary Computes multi-precision unsigned integer remainder by delegating to big_uint_divmod with a stack-allocated scratch quotient buffer.
void fn_0086A800(uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len) {
    uint32_t q[130];
    ext_0086A2B0(q, r, u, u_len, v, v_len);
}
} // namespace lift_0086A800

// [0x0086A840]
namespace lift_0086A840 {
extern void __cdecl ext_00869FE0(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n); // bigint_mul
extern void __cdecl ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod

// @name bigint_mulmod
// @summary Computes (a * b) mod m for n-limb unsigned 32-bit big integers.
void __cdecl sub_0086A840(uint32_t* out, const uint32_t* a, const uint32_t* b, const uint32_t* m, uint32_t n) {
    uint32_t prod[130];
    uint32_t q[130];
    ext_00869FE0(prod, a, b, n);
    ext_0086A2B0(q, out, prod, 2 * n, m, n);
}
} // namespace lift_0086A840

// [0x0086AD30]
namespace lift_0086AD30 {
// @name big_uint_gcd
// @summary Computes the greatest common divisor of two multi-precision unsigned integers using Euclidean algorithm


extern void ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod

void __cdecl sub_0086AD30(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t len) {
    uint32_t buf[4][65];

    for (uint32_t i = 0; i < len; ++i) {
        buf[0][i] = b[i];
    }
    for (uint32_t i = 0; i < len; ++i) {
        buf[1][i] = a[i];
    }

    int16_t idx = 1;
    for (;;) {
        int32_t cur = idx;
        bool nonzero = false;
        for (uint32_t i = 0; i < len; ++i) {
            if (buf[cur][i] != 0) {
                nonzero = true;
                break;
            }
        }
        if (!nonzero) {
            break;
        }

        int32_t prev = (idx == 0) ? 2 : (cur - 1);
        int32_t next = (idx == 2) ? 0 : (cur + 1);

        ext_0086A2B0(buf[3], buf[next], buf[prev], len, buf[cur], len);

        idx = (idx == 2) ? 0 : static_cast<int16_t>(cur + 1);
    }

    int32_t res_idx = (idx == 0) ? 2 : (static_cast<int32_t>(idx) - 1);
    for (uint32_t i = 0; i < len; ++i) {
        out[i] = buf[res_idx][i];
    }
}
} // namespace lift_0086AD30

// [0x0086EC60]
namespace lift_0086EC60 {
extern void ext_0086B850(const uint32_t* src, uint32_t* dst); // gf2Inv317_0086B850
extern void ext_0086B510(const uint32_t* a, const uint32_t* b, uint32_t* dst); // gf2_onb_mul_158
extern void ext_0086B220(const void* src, void* dst); // CopyFiveDwords
extern void ext_0086B180(void* self); // ShiftLeft5DwordsCarryBit29

// @name gf2_ec_double_158
// @summary Performs elliptic curve point doubling over GF(2^158) using ONB arithmetic.
void fn_0086EC60(const uint32_t* arg0, uint32_t* arg1, uint32_t arg2, const void* arg3) {
    (void)arg2;
    uint32_t buf_0c[5];
    uint32_t buf_20[5];
    uint32_t buf_34[5];
    uint32_t buf_48[5];
    uint32_t buf_5c[5];

    ext_0086B850(arg0, buf_34);
    ext_0086B510(buf_34, arg0 + 5, buf_0c);

    for (int i = 0; i < 5; ++i) {
        buf_20[i] = arg0[i] ^ buf_0c[i];
    }

    ext_0086B220(buf_20, buf_48);
    ext_0086B180(buf_48);

    if (*reinterpret_cast<const uint16_t*>(arg3) != 0) {
        for (int i = 0; i < 5; ++i) {
            arg1[i] = lift_field<uint32_t>(arg3, 2 + i * 4) ^ buf_20[i] ^ buf_48[i];
        }
    } else {
        for (int i = 0; i < 5; ++i) {
            arg1[i] = buf_20[i] ^ buf_48[i];
        }
    }

    for (int i = 0; i < 5; ++i) {
        buf_0c[i] = 0xFFFFFFFFu;
    }
    buf_0c[0] &= 0x3FFFFFFFu;

    for (int i = 0; i < 5; ++i) {
        buf_0c[i] ^= buf_20[i];
    }

    ext_0086B510(buf_0c, arg1, buf_5c);
    ext_0086B220(arg0, buf_34);
    ext_0086B180(buf_34);

    for (int i = 0; i < 5; ++i) {
        arg1[5 + i] = buf_5c[i] ^ buf_34[i];
    }
}
} // namespace lift_0086EC60

// [0x0086EAF0]
namespace lift_0086EAF0 {
void ext_0086B200(void* self);
void ext_0086B850(const void* src, void* dst);
void ext_0086B510(void* a, void* b, void* c);
void ext_0086B220(void* src, void* dst);
void ext_0086B180(void* self);

// @name ec_gf2_point_add_0086EAF0
// @summary Adds two GF(2^158) elliptic curve points in affine coordinates (x, y) using a curve parameter.

void fn_0086EAF0(const void* arg1, void* arg2, const void* arg3) {
    alignas(4) uint8_t buf[0x64];
    auto* dw = reinterpret_cast<uint32_t*>(buf);
    const auto* p1 = reinterpret_cast<const uint32_t*>(arg1);
    auto* p2 = reinterpret_cast<uint32_t*>(arg2);
    const auto* curve = reinterpret_cast<const uint8_t*>(arg3);

    ext_0086B200(buf + 0x28);
    ext_0086B200(buf + 0x40);

    for (int i = 0; i < 5; ++i) {
        dw[10 + i] = p2[i] ^ p1[i];
        dw[15 + i] = p2[5 + i] ^ p1[5 + i];
    }

    ext_0086B850(buf + 0x28, buf + 0x50);
    ext_0086B510(buf + 0x58, buf + 0x44, buf + 0x1c);
    ext_0086B220(buf + 0x20, buf + 0x0c);
    ext_0086B180(buf + 0x08);

    if (*reinterpret_cast<const uint16_t*>(curve) != 0) {
        for (int i = 0; i < 5; ++i) {
            uint32_t c = *reinterpret_cast<const uint32_t*>(curve + 2 + 4 * i);
            p2[i] = c ^ p2[i] ^ p1[i] ^ dw[0 + i] ^ dw[5 + i];
        }
    } else {
        for (int i = 0; i < 5; ++i) {
            p2[i] = p2[i] ^ p1[i] ^ dw[0 + i] ^ dw[5 + i];
        }
    }

    for (int i = 0; i < 5; ++i) {
        dw[10 + i] = p2[i] ^ p1[i];
    }

    ext_0086B510(buf + 0x28, buf + 0x14, buf + 0x00);

    for (int i = 0; i < 5; ++i) {
        p2[5 + i] = p1[5 + i] ^ dw[0 + i] ^ p2[i];
    }
}
} // namespace lift_0086EAF0

// [0x0086E880]
namespace lift_0086E880 {
// @name SolveQuadraticGF2_158
// @summary Solves x^2 + x = arg1/arg0^2 in GF(2^158) ONB, outputting roots to arg2[0..4] and arg2[5..9].

extern void ext_0086B220(const void* src, void* dst); // CopyFiveDwords
extern void ext_0086B1C0(uint32_t* p); // RotateRight157Bit
extern void ext_0086B850(const uint32_t* src, uint32_t* dst); // gf2Inv317_0086B850
extern void ext_0086B180(void* self); // ShiftLeft5DwordsCarryBit29
extern void ext_0086B510(const void* a, const void* b, void* dst); // gf2_onb_mul_158
extern void ext_0086B200(void* self); // ZeroDwordArray5

int fn_0086E880(const uint32_t* arg0, const uint32_t* arg1, uint32_t* arg2) {
    uint32_t or_acc = 0;
    for (int i = 0; i < 5; ++i) {
        or_acc |= arg0[i];
    }

    if (or_acc == 0) {
        ext_0086B220(arg1, arg2);
        ext_0086B1C0(arg2);
        ext_0086B220(arg2, arg2 + 5);
        return 0;
    }

    uint32_t buf3[5];
    uint32_t buf2[5];
    ext_0086B850(arg0, buf3);
    ext_0086B180(buf3);
    ext_0086B510(arg1, buf3, buf2);
    ext_0086B1C0(buf2);

    uint32_t parity = 0;
    for (int i = 0; i < 5; ++i) {
        parity ^= buf2[i];
    }

    for (int shift = 16; shift > 0; shift >>= 1) {
        uint32_t mask = 0xFFFFFFFFu >> shift;
        parity = (parity & mask) ^ (parity >> shift);
    }

    if (parity != 0) {
        ext_0086B200(arg2);
        ext_0086B200(arg2 + 5);
        return 1;
    }

    uint32_t buf1[5];
    ext_0086B200(buf1);

    uint32_t mask = 1;
    for (int i = 0; i < 0x9E; ++i) {
        int word_idx = 4 - (i >> 5);
        int next_word_idx = 4 - ((i + 1) >> 5);
        uint32_t bit = (buf2[word_idx] ^ buf1[word_idx]) & mask;
        if (next_word_idx == word_idx) {
            bit <<= 1;
            mask <<= 1;
            buf1[next_word_idx] |= bit;
        } else {
            mask = 1;
            if (bit != 0) {
                buf1[next_word_idx] = 1;
            }
        }
    }

    if (((buf2[0] ^ buf1[0]) & 0x20000000u) != 0) {
        ext_0086B200(arg2);
        ext_0086B200(arg2 + 5);
        return 2;
    }

    ext_0086B510(arg0, buf1, arg2);
    ext_0086B200(arg2 + 5);
    for (int i = 0; i < 5; ++i) {
        arg2[i + 5] = arg0[i] ^ arg2[i];
    }

    return 0;
}
} // namespace lift_0086E880

// [0x0086AB00]
namespace lift_0086AB00 {
// @name bigint_modinv
// @summary Computes the modular multiplicative inverse a^-1 mod b for n-limb unsigned big integers using the extended Euclidean algorithm.


extern void ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod
extern void ext_00869FE0(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n); // bigint_mul

void sub_0086AB00(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n) {
    uint32_t t1[130];
    uint32_t t2[130];
    uint32_t u[130];
    uint32_t v[130];
    uint32_t t3[130];
    uint32_t r[130];
    uint32_t q[130];
    uint32_t prod[260];

    for (uint32_t i = 0; i < n; ++i) {
        t1[i] = 0;
        t2[i] = 0;
        u[i] = a[i];
        v[i] = b[i];
    }
    t1[0] = 1;

    int32_t sign = 1;

    while (true) {
        bool v_nonzero = false;
        for (uint32_t i = 0; i < n; ++i) {
            if (v[i] != 0) {
                v_nonzero = true;
                break;
            }
        }
        if (!v_nonzero) {
            break;
        }

        ext_0086A2B0(q, r, u, n, v, n);
        ext_00869FE0(prod, q, t2, n);

        uint32_t carry = 0;
        for (uint32_t i = 0; i < n; ++i) {
            uint64_t sum = static_cast<uint64_t>(t1[i]) + prod[i] + carry;
            t3[i] = static_cast<uint32_t>(sum);
            carry = static_cast<uint32_t>(sum >> 32);
        }

        for (uint32_t i = 0; i < n; ++i) {
            t1[i] = t2[i];
            t2[i] = t3[i];
            u[i] = v[i];
            v[i] = r[i];
        }

        sign = -sign;
    }

    if (sign < 0) {
        uint32_t borrow = 0;
        for (uint32_t i = 0; i < n; ++i) {
            uint64_t diff = static_cast<uint64_t>(b[i]) - t1[i] - borrow;
            out[i] = static_cast<uint32_t>(diff);
            borrow = (diff >> 63) & 1;
        }
    } else {
        for (uint32_t i = 0; i < n; ++i) {
            out[i] = t1[i];
        }
    }
}
} // namespace lift_0086AB00

// [0x0086A8A0]
namespace lift_0086A8A0 {
extern void* __cdecl ext_0081CEBA(uint32_t size);
extern void __cdecl ext_00869FE0(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n); // bigint_mul
extern void __cdecl ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod
extern void __cdecl ext_0084D8E8(void* ptr);

// @name big_uint_powmod
// @class BitStreamCtx
// @summary Computes modular exponentiation (a^e mod m) for n-limb unsigned 32-bit big integers using 2-bit windowed exponentiation.
void __cdecl sub_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n) {
    uint32_t* acc = static_cast<uint32_t*>(ext_0081CEBA(0x104));
    if (!acc) {
        return;
    }

    uint32_t table[4][65];
    uint32_t prod[130];
    uint32_t q[130];

    for (uint32_t i = 0; i < n; ++i) {
        table[1][i] = a[i];
    }

    uint32_t nn = n + n;
    ext_00869FE0(prod, a, a, n);
    ext_0086A2B0(q, table[2], prod, nn, m, n);

    ext_00869FE0(prod, table[2], a, n);
    ext_0086A2B0(q, table[3], prod, nn, m, n);

    for (uint32_t i = 0; i < n; ++i) {
        acc[i] = 0;
    }
    acc[0] = 1;

    uint32_t top = e_len;
    if (top != 0) {
        while (top > 0 && e[top - 1] == 0) {
            --top;
        }
    }

    int32_t idx = static_cast<int32_t>(top) - 1;
    for (int32_t k = idx; k >= 0; --k) {
        uint32_t word = e[k];
        uint32_t bits = 32;
        if (k == idx) {
            while ((word & 0xc0000000u) == 0) {
                word <<= 2;
                bits -= 2;
            }
        }
        uint32_t count = (bits + 1) >> 1;
        for (uint32_t j = 0; j < count; ++j) {
            ext_00869FE0(prod, acc, acc, n);
            ext_0086A2B0(q, acc, prod, nn, m, n);

            ext_00869FE0(prod, acc, acc, n);
            ext_0086A2B0(q, acc, prod, nn, m, n);

            uint32_t digit = word >> 30;
            if (digit != 0) {
                ext_00869FE0(prod, acc, table[digit], n);
                ext_0086A2B0(q, acc, prod, nn, m, n);
            }
            word <<= 2;
        }
    }

    for (uint32_t i = 0; i < n; ++i) {
        out[i] = acc[i];
    }

    ext_0084D8E8(acc);
}
} // namespace lift_0086A8A0

// [0x0086EDC0]
namespace lift_0086EDC0 {
// @name ec_gf2_point_negate_add_0086EDC0
// @summary Negates a GF(2^158) elliptic curve point (y' = x ^ y) and adds it to another point.


extern void ext_0086B220(void* src, void* dst); // CopyFiveDwords
extern void ext_0086B200(void* self); // ZeroDwordArray5
extern void ext_0086EAF0(const void* arg1, void* arg2, const void* arg3, const void* arg4); // ec_gf2_point_add_0086EAF0

void fn_0086EDC0(const void* arg0, const void* arg1, const void* arg2, const void* arg3) {
    uint32_t local[10];
    ext_0086B220(const_cast<void*>(arg1), &local[0]);
    ext_0086B200(&local[5]);

    const uint32_t* p1 = reinterpret_cast<const uint32_t*>(arg1);
    for (int16_t i = 0; i < 5; ++i) {
        local[5 + i] = p1[5 + i] ^ p1[i];
    }

    ext_0086EAF0(arg0, &local[0], arg2, arg3);
}
} // namespace lift_0086EDC0

// [0x0086E670]
namespace lift_0086E670 {
extern void __cdecl ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t __cdecl ext_0086AF50(const uint32_t* data, uint32_t count); // TrimTrailingZeroDwords
extern int __cdecl ext_00857440(int a1, int a2, int a3); // dispatchViaGlobalSlot18
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void __cdecl ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name rsaModExpWithKey
// @summary Validates input via global slot +0x18 and computes big-integer modular exponentiation using key modulus and exponent.
// @field RsaKey +0x00 const uint8_t* modulus_bytes
// @field RsaKey +0x04 int32_t modulus_len
// @field RsaKey +0x08 const uint8_t* exponent_bytes
// @field RsaKey +0x0c int32_t exponent_len

extern int __cdecl fn_0086E670(uint8_t* out_buf, const uint8_t* in_buf, int32_t in_len, const void* key, int a3) {
    uint32_t modulus[0x41];
    uint32_t exponent[0x41];
    uint32_t input_limbs[0x41];
    uint32_t out_limbs[0x41];

    const uint8_t* modulus_bytes = lift_field<const uint8_t*>(key, 0x00);
    int32_t modulus_len = lift_field<int32_t>(key, 0x04);
    ext_00869E50(modulus, 0x41, modulus_bytes, modulus_len);
    uint32_t n = ext_0086AF50(modulus, 0x41);

    const uint8_t* exponent_bytes = lift_field<const uint8_t*>(key, 0x08);
    int32_t exponent_len = lift_field<int32_t>(key, 0x0c);
    ext_00869E50(exponent, n, exponent_bytes, exponent_len);

    int check = ext_00857440(static_cast<int>(reinterpret_cast<uintptr_t>(in_buf)), in_len, a3);
    if (check != 0) {
        return check;
    }

    ext_00869E50(input_limbs, n, in_buf, in_len);
    uint32_t e_len = ext_0086AF50(input_limbs, n);
    ext_0086A8A0(out_limbs, exponent, input_limbs, e_len, modulus, n);

    ext_00869EC0(out_buf, lift_field<int32_t>(key, 0x04), out_limbs, n);
    ext_008692F0(reinterpret_cast<uint8_t*>(input_limbs), 0, 0x104);
    return 0;
}
} // namespace lift_0086E670

// [0x0086E760]
namespace lift_0086E760 {
extern void __cdecl ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t __cdecl ext_0086AF50(const uint32_t* data, uint32_t count); // TrimTrailingZeroDwords
extern int32_t __cdecl ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count); // CompareDwordArraysReverse
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void __cdecl ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name rsaModExpBytes
// @summary Performs big-integer modular exponentiation (a^e mod m) on big-endian byte arrays, returning 0x401 if a >= m or 0 on success.
// @field Modulus +0x00 const uint8_t* data
// @field Modulus +0x04 int32_t len
int32_t __cdecl fn_0086E760(uint8_t* out, const uint8_t* a_bytes, const uint8_t* e_bytes, int32_t e_len, const void* modulus) {
    uint32_t e_buf[0x41];
    uint32_t m_buf[0x41];
    uint32_t a_buf[0x41];
    uint32_t out_buf[0x41];

    const uint8_t* m_bytes = lift_field<const uint8_t*>(modulus, 0x0);
    int32_t m_len = lift_field<int32_t>(modulus, 0x4);

    ext_00869E50(m_buf, 0x41, m_bytes, m_len);
    uint32_t m_words = ext_0086AF50(m_buf, 0x41);

    ext_00869E50(e_buf, m_words, e_bytes, e_len);
    ext_00869E50(a_buf, m_words, a_bytes, m_len);
    uint32_t e_words = ext_0086AF50(e_buf, m_words);

    if (ext_0086AEB0(a_buf, m_buf, m_words) >= 0) {
        return 0x401;
    }

    ext_0086A8A0(out_buf, a_buf, e_buf, e_words, m_buf, m_words);
    ext_00869EC0(out, m_len, out_buf, m_words);
    ext_008692F0(reinterpret_cast<uint8_t*>(e_buf), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(out_buf), 0, 0x104);

    return 0;
}
} // namespace lift_0086E760

// [0x0086EE60]
namespace lift_0086EE60 {
// @name ec_gf2_scalar_mul_naf
// @summary Performs elliptic curve scalar multiplication over GF(2^158) using Non-Adjacent Form (NAF) representation.


void ext_0086B220(const void* src, void* dst);
void ext_0086B200(void* dst);
void ext_0086B1C0(uint32_t* p);
void ext_0086EE30(const void* src, void* dst);
void ext_0086EC60(const void* pt, void* out, const void* curve);
void ext_0086EDC0(const void* pt1, const void* pt2, void* out, const void* curve);
void ext_0086EAF0(const void* pt1, const void* pt2, void* out, const void* curve);

void fn_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve) {
    uint32_t scalar[5];
    uint32_t temp_pt[10];
    int8_t naf[160];

    ext_0086B220(scalar_ptr, scalar);

    uint32_t nz = 0;
    for (int16_t i = 0; i < 5; ++i) {
        nz |= scalar[i];
    }

    if (nz == 0) {
        ext_0086B200(out_pt);
        ext_0086B200(static_cast<uint8_t*>(out_pt) + 0x14);
        return;
    }

    int16_t len = 0;
    while (nz != 0) {
        if ((scalar[4] & 1u) != 0) {
            int8_t digit = static_cast<int8_t>(2 - static_cast<int8_t>(scalar[4] & 3u));
            naf[len] = digit;
            if (digit < 0) {
                for (int16_t k = 4; k >= 0; --k) {
                    uint32_t v = scalar[k] + 1u;
                    scalar[k] = v;
                    if (v != 0) {
                        break;
                    }
                }
            }
        } else {
            naf[len] = 0;
        }

        ++len;
        scalar[4] &= 0xfffffffeu;
        ext_0086B1C0(scalar);

        nz = 0;
        for (int16_t i = 0; i < 5; ++i) {
            nz |= scalar[i];
        }
    }

    --len;
    ext_0086EE30(base_pt, out_pt);

    if (len <= 0) {
        return;
    }

    while (len != 0) {
        --len;
        ext_0086EC60(out_pt, temp_pt, curve);

        int8_t digit = naf[len];
        if (digit == -1) {
            ext_0086EDC0(temp_pt, base_pt, out_pt, curve);
        } else if (digit == 0) {
            ext_0086EE30(temp_pt, out_pt);
        } else if (digit == 1) {
            ext_0086EAF0(base_pt, temp_pt, out_pt, curve);
        }
    }
}
} // namespace lift_0086EE60

// [0x0086E430]
namespace lift_0086E430 {
// @name generateDHParameters
// @summary Generates a prime p, subgroup prime q, and generator g = 2^((p-1)/q) mod p, writing p and g as big-endian bytes.
// @field DHParams +0x00 uint8_t* p_buf
// @field DHParams +0x04 uint32_t p_len
// @field DHParams +0x08 uint8_t* g_buf
// @field DHParams +0x0c uint32_t g_len

extern void __cdecl ext_00869F50(uint32_t* bitset, uint32_t bitIndex, uint32_t wordCount); // bitsetZeroAndSetBit
extern void __cdecl ext_0086AF30(uint32_t* dst, const uint32_t* src, uint32_t count); // copyDwords
extern void __cdecl ext_00869F30(uint32_t* dst, uint32_t count); // ZeroDwordRange
extern uint32_t __cdecl ext_00869F90(uint32_t* dst, const uint32_t* src1, const uint32_t* src2, uint32_t count); // subtractWithBorrow
extern uint32_t __cdecl ext_0086AF80(uint32_t* dst, const uint32_t* a, const uint32_t* b, uint32_t count); // AddDwordArrayWithCarry
extern int __cdecl ext_00870040(uint32_t* out, const uint32_t* min_val, const uint32_t* max_val, const uint32_t* mod_val, uint32_t n, uint32_t rng_arg); // generateRandomPrimeInRange
extern uint32_t __cdecl ext_0086A1E0(uint32_t* dst, const uint32_t* src, uint32_t shift, uint32_t count); // MultiWordShiftLeft
extern void __cdecl ext_0086A2B0(uint32_t* q, uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len); // big_uint_divmod
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void __cdecl ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes

struct DHParams {
    uint8_t* p_buf;
    uint32_t p_len;
    uint8_t* g_buf;
    uint32_t g_len;
};

int __cdecl fn_0086E430(DHParams* out, uint32_t p_bits, uint32_t q_bits, uint32_t unused1, uint32_t unused2, uint32_t rng_arg) {
    (void)unused1;
    (void)unused2;

    uint32_t tmp[65];
    uint32_t min_val[65];
    uint32_t max_val[65];
    uint32_t g[65];
    uint32_t p[65];
    uint32_t q[65];

    uint32_t n = (p_bits + 31) >> 5;

    ext_00869F50(min_val, q_bits - 1, n);
    ext_0086AF30(max_val, min_val, n);
    ext_00869F30(tmp, n);
    tmp[0] = 1;
    ext_00869F90(tmp, min_val, tmp, n);
    ext_0086AF80(max_val, max_val, tmp, n);

    ext_00869F30(tmp, n);
    tmp[0] = 2;
    int err = ext_00870040(q, min_val, max_val, tmp, n, rng_arg);
    if (err != 0) {
        return err;
    }

    ext_00869F50(min_val, p_bits - 1, n);
    ext_0086AF30(max_val, min_val, n);
    ext_00869F30(tmp, n);
    tmp[0] = 1;
    ext_00869F90(tmp, min_val, tmp, n);
    ext_0086AF80(max_val, max_val, tmp, n);

    ext_0086A1E0(tmp, q, 1, n);
    err = ext_00870040(p, min_val, max_val, tmp, n, rng_arg);
    if (err != 0) {
        return err;
    }

    ext_00869F30(g, n);
    g[0] = 2;
    ext_0086A2B0(min_val, max_val, p, n, q, n);
    ext_0086A8A0(g, g, min_val, n, p, n);

    uint32_t p_bytes = (p_bits + 7) >> 3;
    out->p_len = p_bytes;
    out->g_len = p_bytes;
    ext_00869EC0(out->p_buf, static_cast<int32_t>(p_bytes), p, n);
    ext_00869EC0(out->g_buf, static_cast<int32_t>(out->g_len), g, n);

    return 0;
}
} // namespace lift_0086E430

// [0x0086F240]
namespace lift_0086F240 {
extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20
extern void ext_0086F020(const uint32_t* src, uint32_t* dst); // CopyDwordBlock20Reverse
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086F160(const uint32_t* a, const uint32_t* b, uint32_t* out); // SubtractLimbArrays20
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_00857490(uint32_t arg); // CallGlobalObjectSlot10IfSet
extern int ext_00857440(int a1, int a2, int a3); // dispatchViaGlobalSlot18

extern uint16_t mem_00AC4A90;
extern uint16_t mem_00BC8100;
extern uint16_t mem_00BC8102;
extern uint16_t mem_00BC8104;
extern uint16_t mem_00BC8106;
extern uint16_t mem_00BC8108;
extern uint16_t mem_00BC810A;
extern uint16_t mem_00BC810C;
extern uint16_t mem_00BC810E;
extern uint16_t mem_00BC8110;
extern uint16_t mem_00BC8112;
extern uint16_t mem_00BC8118;
extern uint16_t mem_00BC811A;
extern uint16_t mem_00BC811C;
extern uint16_t mem_00BC811E;
extern uint16_t mem_00BC8120;
extern uint16_t mem_00BC8122;
extern uint16_t mem_00BC8124;
extern uint16_t mem_00BC8126;
extern uint16_t mem_00BC8128;
extern uint16_t mem_00BC812A;

// @name divModLimbArrays20
// @summary Divides two 20-limb 16-bit-limb numbers, producing quotient and remainder 20-limb arrays.
void fn_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder) {
    uint32_t rem[20];
    uint32_t div[20];

    ext_0086F020(dividend, rem);
    ext_0086F020(divisor, div);

    int16_t rem_bits = 320;
    int16_t idx = 0;
    while (idx <= 19 && rem[idx] == 0) {
        rem_bits -= 16;
        idx++;
    }
    if (idx <= 19) {
        uint32_t mask = 0x8000;
        for (int16_t b = 0; b < 16; b++) {
            if ((rem[idx] & mask) != 0) {
                break;
            }
            mask >>= 1;
            rem_bits--;
        }
    }

    int16_t div_bits = 320;
    int16_t didx = 0;
    while (didx <= 19 && div[didx] == 0) {
        div_bits -= 16;
        didx++;
    }
    if (didx <= 19) {
        uint32_t mask = 0x8000;
        for (int16_t b = 0; b < 16; b++) {
            if ((div[didx] & mask) != 0) {
                break;
            }
            mask >>= 1;
            div_bits--;
        }
    }

    if (div_bits == 0) {
        ext_0086F020(dividend, quotient);
        ext_0086F000(remainder);
        return;
    }

    if (div_bits > rem_bits || rem_bits < 1) {
        ext_0086F000(quotient);
        ext_0086F020(dividend, remainder);
        return;
    }

    int16_t shift = rem_bits - div_bits;
    int16_t rem_shift = shift;
    while (static_cast<uint32_t>(static_cast<int32_t>(rem_shift)) > 16u) {
        for (int16_t i = 0; i < 19; i++) {
            div[i] = div[i + 1];
        }
        div[19] = 0;
        rem_shift -= 16;
    }

    if (rem_shift > 0) {
        while (rem_shift != 0) {
            uint32_t carry = 0;
            for (int16_t i = 19; i >= 0; i--) {
                uint32_t val = (div[i] << 1) | carry;
                carry = (val & 0x10000u) >> 16;
                div[i] = val & 0xffffu;
            }
            rem_shift--;
        }
    }

    ext_0086F000(quotient);

    while (shift >= 0) {
        int16_t cmp_idx = 19 - static_cast<int16_t>(static_cast<uint32_t>(static_cast<int32_t>(rem_bits)) >> 4);
        int16_t q_idx = 19 - static_cast<int16_t>(static_cast<uint32_t>(static_cast<int32_t>(shift)) >> 4);

        while (cmp_idx < 19 && div[cmp_idx] == rem[cmp_idx]) {
            cmp_idx++;
        }

        if (div[cmp_idx] <= rem[cmp_idx]) {
            ext_0086F160(rem, div, rem);
            quotient[q_idx] |= (1u << (shift & 0xf));
        }

        for (int16_t i = 19; i >= 0; i--) {
            uint32_t borrow = (i != 0) ? ((div[i - 1] & 1u) << 16) : 0u;
            div[i] = (div[i] | borrow) >> 1;
        }

        shift--;
        rem_bits--;
    }

    ext_0086F020(rem, remainder);
}

static void parseDecimalToLimbArray20(const char* str, uint32_t* out) {
    uint32_t ten[20];
    uint32_t digit[20];
    ext_0086F000(ten);
    ten[19] = 10;
    ext_0086F000(digit);
    ext_0086F000(out);

    while (*str != '\0') {
        uint32_t ch = static_cast<uint32_t>(static_cast<int32_t>(*str)) & 0xfu;
        str++;
        digit[19] = ch;
        ext_0086F1A0(out, digit, ten);
        if (digit[18] <= 9u) {
            ext_0086F120(ten, digit, out);
        }
    }
}

static void formatLimbArray20ToDecimal(const uint32_t* val, char* buf) {
    uint32_t cur[20];
    uint32_t ten[20];
    uint32_t quot[20];
    uint32_t rem[20];

    ext_0086F020(val, cur);
    ext_0086F000(ten);
    ten[19] = 10;

    for (int i = 0; i < 0x35; i++) {
        buf[i] = ' ';
    }
    buf[0x34] = '\0';

    char* p = buf + 0x32;
    uint32_t nonzero;
    do {
        p--;
        fn_0086F240(cur, ten, quot, rem);
        p[1] = static_cast<char>(rem[19] | 0x30u);
        nonzero = 0;
        for (int i = 19; i >= 0; i--) {
            nonzero |= quot[i];
        }
        ext_0086F020(quot, cur);
    } while (nonzero != 0);
}

static uint32_t nextPrng32(uint32_t* seed) {
    if (mem_00AC4A90 != 0) {
        uint16_t* dst = &mem_00BC8118;
        uint32_t s = *seed & 0x7fffffffu;
        uint16_t low = static_cast<uint16_t>(*seed);
        for (int16_t i = 0x11; i != 0; i--) {
            uint32_t hi = s >> 16;
            uint32_t next = hi + static_cast<uint32_t>(low) * 0x41a7u;
            *dst = static_cast<uint16_t>(next);
            dst++;
            low = static_cast<uint16_t>(next);
            if (i == 9) {
                dst = &mem_00BC8100;
            }
            s = static_cast<uint32_t>(low);
        }
        mem_00AC4A90 = 0;
        mem_00BC8118 &= 0x7fffu;
        mem_00BC8100 &= 0x7fffu;
    }

    uint16_t* arr1 = &mem_00BC8118;
    uint16_t* arr0 = &mem_00BC8100;
    for (int16_t i = 8; i > 0; i--) {
        arr1[i + 1] = arr1[i];
        arr0[i + 1] = arr0[i];
    }

    int32_t d = static_cast<int32_t>(static_cast<int16_t>(mem_00BC8124)) * 372
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8128)) * 1066
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC812A)) * 16569
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC811C)) * 1728
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC811E)) * 1860
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8122)) * 1776
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8120)) * 5544
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8126)) * 11682
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8118));

    int32_t s = (static_cast<int32_t>(static_cast<int16_t>(mem_00BC8108)) + static_cast<int32_t>(static_cast<int16_t>(mem_00BC810E)) * 2) * 3
              + (static_cast<int32_t>(static_cast<int16_t>(mem_00BC8106)) + static_cast<int32_t>(static_cast<int16_t>(mem_00BC810A)) * 2) * 2
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC810C)) * 5
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8110)) * 7
              + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8104));
    s = s * 1111 + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8112)) * 9656
      + static_cast<int32_t>(static_cast<int16_t>(mem_00BC8100));

    mem_00BC8118 = static_cast<uint16_t>(static_cast<uint32_t>(d) >> 16);
    mem_00BC8100 = static_cast<uint16_t>(static_cast<uint32_t>(s) >> 16);
    mem_00BC811A = static_cast<uint16_t>(d);
    mem_00BC8102 = static_cast<uint16_t>(s);

    uint32_t res = (static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(d))) << 16)
                 + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(s)));
    *seed = res;
    return res;
}

static int dispatchGlobalSlot18WithArg(int a1, int a2) {
    uint8_t buf[0x28];
    ext_00857490(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    return ext_00857440(a1, a2, static_cast<int>(reinterpret_cast<uintptr_t>(buf)));
}
} // namespace lift_0086F240

// [0x00860670]
namespace lift_00860670 {
// @name initNethaspNetwork
// @summary Initializes NetHASP configuration and UDP/IPX broadcast sockets, returning 1 if at least one transport is active.

    extern int32_t mem_00AB9878;
    extern int32_t mem_00AB9880;
    extern int32_t mem_00AB98A4;
    extern int32_t mem_00AB98AC;
    extern int32_t mem_00AB98EC;
    extern const char mem_00ABAA40[];

    void ext_0085DE10(void);
    int32_t ext_0085DF30(const char* filename);
    void ext_0085DE20(void);
    int32_t ext_00860870(void);
    uint32_t ext_00860700(void);

extern int32_t fn_00860670(void) {
    if (mem_00AB9878 == 0) {
        mem_00AB9880 = 0;
        mem_00AB98A4 = 0;
    }

    mem_00AB98EC = 1;
    ext_0085DE10();

    if (mem_00AB9878 == 0) {
        return 0;
    }

    if (mem_00AB98AC == 0) {
        ext_0085DF30(mem_00ABAA40);
        if (mem_00AB98EC == 0x13) {
            return 0;
        }
        ext_0085DE20();
        mem_00AB98AC = 1;
    }

    ext_00860870();
    ext_00860700();

    if ((mem_00AB9880 + mem_00AB98A4) == 0) {
        return 0;
    }

    mem_00AB98EC = 0;
    return 1;
}
} // namespace lift_00860670

// [0x0086AFD0]
namespace lift_0086AFD0 {
extern void ext_0086B220(const void* src, void* dst); // CopyFiveDwords
extern void ext_0086EA60(const void* x, const void* curve, void* out); // gf2_158_curve_eval_rhs
extern int ext_0086E880(const uint32_t* arg0, const uint32_t* arg1, uint32_t* arg2); // SolveQuadraticGF2_158
extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf
extern void ext_0086EAF0(const void* arg1, void* arg2, const void* arg3); // ec_gf2_point_add_0086EAF0
extern const uint8_t mem_00BC8900[];

// @name ec_gf2_find_point_from_x
// @summary Finds a valid GF(2^158) elliptic curve point from an x-coordinate by incrementing a word until a quadratic root exists, then selects y.
void fn_0086AFD0(const void* x_in, const void* curve, int16_t word_idx, int16_t y_sel, void* out_pt) {
    if (word_idx < 0 || word_idx > 4) {
        word_idx = 0;
    }

    uint32_t* out_words = reinterpret_cast<uint32_t*>(out_pt);
    ext_0086B220(x_in, out_words);

    uint32_t rhs[5];
    uint32_t roots[10];

    ext_0086EA60(out_words, curve, rhs);
    if (ext_0086E880(out_words, rhs, roots) != 0) {
        uint32_t* target_word = &out_words[word_idx];
        do {
            (*target_word)++;
            ext_0086EA60(out_words, curve, rhs);
        } while (ext_0086E880(out_words, rhs, roots) != 0);
    }

    ext_0086B220(&roots[(y_sel & 1) * 5], out_words + 5);
}

[[maybe_unused]] static void sub_0086B080(const void* a0, const void* a1, const void* a2, const void* a3, const void* a4, void* a5) {
    uint8_t tmp1[0x28];
    uint8_t tmp2[0x28];
    uint8_t tmp3[0x28];
    ext_0086EE60(a2, a2, tmp1, mem_00BC8900);
    ext_0086EE60(a4, tmp2, tmp3, mem_00BC8900);
    ext_0086EAF0(a4, tmp3, mem_00BC8900);
    ext_0086EE60(a0, tmp1, tmp2, mem_00BC8900);
    ext_0086EE60(a1, tmp2, tmp3, mem_00BC8900);
    ext_0086EE60(a3, tmp3, tmp2, mem_00BC8900);
    ext_0086EE60(a2, tmp1, tmp3, mem_00BC8900);
    ext_0086EAF0(tmp2, tmp3, a5);
}
} // namespace lift_0086AFD0

// [0x00865370]
namespace lift_00865370 {
// @name haspEncryptOrDecryptPacket
// @summary Initializes NetHASP network, validates command/length, builds packet buffers, and encrypts or decrypts payload via CBC.


    int32_t ext_00860670(void);
    void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
    uint32_t ext_0085F740(uint32_t self);
    void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5);
    void ext_008656E0(uint8_t* data, uint32_t len);
    void ext_008659D0(uint8_t* buf, uint32_t len);

    extern uint32_t mem_00AB98EC;
    extern uint8_t mem_00BC6388;
    extern uint8_t mem_00BC6389;

extern int32_t fn_00865370(
    uint8_t cmd,
    uint16_t a2,
    uint16_t a3,
    uint16_t a4,
    uint8_t a5,
    uint8_t* buf,
    uint32_t len,
    uint32_t flag)
{
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xFFFFFEF2u);
    }

    if (cmd != 0x58 && cmd != 0x59) {
        ext_0085D510(&mem_00BC6388, 0, 0x3E);
        mem_00BC6389 = 0x0A;
        ext_0085F740(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00BC6388)));
        mem_00AB98EC = 0x8D;
        return 0x0A;
    }

    if (flag != 0) {
        mem_00AB98EC = 0x18;
        return 0x0A;
    }

    if (len < 8) {
        mem_00AB98EC = 0x9D;
        return 0x18;
    }

    ext_00860950(cmd, a2, a3, a4, a5);

    if (cmd == 0x58) {
        ext_008656E0(buf, len);
    } else if (cmd == 0x59) {
        ext_008659D0(buf, len);
    }

    return (mem_00AB98EC == 0) ? 0 : 0x19;
}
} // namespace lift_00865370

// [0x0086BF80]
namespace lift_0086BF80 {
// @name ec_gf2_generate_keypair
// @summary Generates a random scalar modulo the curve order and computes the corresponding public key point on the GF(2^158) elliptic curve.

void __cdecl ext_0086F8A0(uint32_t* out);
void __cdecl ext_0086F050(const uint32_t* src, uint32_t* dst);
void __cdecl ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder);
void __cdecl ext_0086F0A0(const uint32_t* src, uint32_t* dst);
void __cdecl ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve);

void __cdecl fn_0086BF80(const void* curve, void* out_keypair) {
    uint32_t rand_dwords[5];
    uint32_t divisor[20];
    uint32_t dividend[20];
    uint32_t remainder[20];
    uint32_t quotient[20];

    ext_0086F8A0(rand_dwords);
    ext_0086F050(rand_dwords, dividend);
    ext_0086F050(reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(curve) + 0x52), divisor);
    ext_0086F240(dividend, divisor, quotient, remainder);
    ext_0086F0A0(remainder, static_cast<uint32_t*>(out_keypair));
    ext_0086EE60(
        out_keypair,
        static_cast<const uint8_t*>(curve) + 0x2a,
        static_cast<uint8_t*>(out_keypair) + 0x14,
        curve
    );
}
} // namespace lift_0086BF80

// [0x00865240]
namespace lift_00865240 {
extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5); // initPacketBuffers
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern int32_t ext_00865470(void); // sendAndReceiveNetworkResponse

extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6389;
extern uint16_t mem_00BC667B;
extern uint16_t mem_00BC6679;

// @name sendNethaspCryptPacket
// @summary Validates parameters, initializes packet buffers, sends a NetHASP crypt/decrypt request, and copies the response payload.
extern int32_t fn_00865240(uint8_t a1, uint16_t a2, uint16_t a3, uint16_t a4, uint8_t a5, uint8_t* a6, uint32_t a7) {
    mem_00AB98EC = 0;
    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xFFFFFEF2u);
    }

    if (a1 != 0x58 && a1 != 0x59) {
        ext_0085D510(reinterpret_cast<uint8_t*>(0x00BC6388), 0, 0x3E);
        mem_00AB98EC = 0x8D;
        mem_00BC6389 = 0x0A;
        return 0x0A;
    }

    if (a7 == 0) {
        mem_00AB98EC = 0x9D;
        mem_00BC6389 = 0x18;
        return 0x18;
    }

    if (a7 > 0x30) {
        mem_00AB98EC = 0x18;
        mem_00BC6389 = 0x0A;
        return 0x0A;
    }

    ext_00860950(a1, a2, a3, a4, a5);
    ext_0085D530(reinterpret_cast<uint8_t*>(0x00BC667D), a6, a7);
    mem_00BC667B = static_cast<uint16_t>(a7);
    mem_00BC6679 = 0;

    int32_t res = ext_00865470();
    int32_t ret = res;
    uint32_t status;
    if (res == 0x18) {
        ret = 0x98;
        status = 0x98;
        mem_00AB98EC = status;
    } else if (res == 0x19) {
        ret = 0x99;
        status = 0x99;
        mem_00AB98EC = status;
    } else {
        status = mem_00AB98EC;
        mem_00AB98EC = status;
    }

    if (status == 0) {
        ext_0085D530(a6, reinterpret_cast<const uint8_t*>(0x00BC6396), a7);
    }

    return ret;
}
} // namespace lift_00865240

// [0x00863380]
namespace lift_00863380 {
// @name DiscoverIpxNethaspServers
// @summary Broadcasts IPX NetHASP discovery packets and collects unique server responses.


extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern void ext_00868510(void); // AllocAndPumpLocalBlock_00868510
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern int32_t ext_008635C0(const uint8_t* rec); // AppendUniqueRecord13

extern uint8_t mem_00BC6660[];
extern uint32_t mem_00BC70F8;
extern uint8_t mem_00BC666C[];
extern uint32_t mem_00AB9610;
extern uint32_t mem_00924210;
extern uint32_t mem_00924248;
extern uint32_t mem_00BC6720;
extern uint32_t mem_00BC70D8;
extern uint32_t mem_00BC70BC;
extern uint8_t mem_00BC6578[];
extern uint32_t mem_00BC70F4;

struct LiftFdSet {
    uint32_t fd_count;
    uint32_t fd_array[1];
};

struct LiftTimeval {
    int32_t tv_sec;
    int32_t tv_usec;
};

int32_t __cdecl fn_00863380(void) {
    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xFFFFFEF2);
    }

    ext_0085D510(mem_00BC6660 + 2, 0, 4);
    ext_0085D510(mem_00BC6660 + 6, 0xFF, 6);
    *reinterpret_cast<uint16_t*>(mem_00BC6660) = 6;

    using HtonsFn = uint16_t (__stdcall *)(uint16_t);
    auto htons_fn = reinterpret_cast<HtonsFn>(static_cast<uintptr_t>(mem_00BC70F8));
    *reinterpret_cast<uint16_t*>(mem_00BC666C) = htons_fn(0x452);

    uint8_t* recv_buf = static_cast<uint8_t*>(ext_0085D560(0x604));
    if (recv_buf == nullptr) {
        return 1;
    }

    mem_00AB9610 = 4;
    uint8_t* send_buf = static_cast<uint8_t*>(ext_0085D560(4));

    using LocalFreeFn = void* (__stdcall *)(void*);
    auto local_free = reinterpret_cast<LocalFreeFn>(static_cast<uintptr_t>(mem_00924210));

    if (send_buf == nullptr) {
        local_free(recv_buf);
        return 1;
    }

    *reinterpret_cast<uint16_t*>(send_buf) = htons_fn(1);
    *reinterpret_cast<uint16_t*>(send_buf + 2) = htons_fn(0x142);

    ext_00868510();

    using SleepFn = void (__stdcall *)(uint32_t);
    auto sleep_fn = reinterpret_cast<SleepFn>(static_cast<uintptr_t>(mem_00924248));

    using SendtoFn = int32_t (__stdcall *)(uint32_t, const void*, int32_t, int32_t, const void*, int32_t);
    auto sendto_fn = reinterpret_cast<SendtoFn>(static_cast<uintptr_t>(mem_00BC70D8));

    using SelectFn = int32_t (__stdcall *)(int32_t, LiftFdSet*, void*, void*, const LiftTimeval*);
    auto select_fn = reinterpret_cast<SelectFn>(static_cast<uintptr_t>(mem_00BC70BC));

    using RecvfromFn = int32_t (__stdcall *)(uint32_t, void*, int32_t, int32_t, void*, int32_t*);
    auto recvfrom_fn = reinterpret_cast<RecvfromFn>(static_cast<uintptr_t>(mem_00BC70F4));

    int32_t from_len = 0x10;
    int32_t retry = 3;

    do {
        sleep_fn(0);
        sendto_fn(mem_00BC6720, send_buf, 4, 0, mem_00BC6660, 0x10);

        for (;;) {
            LiftFdSet readfds{};
            readfds.fd_count = 1;
            readfds.fd_array[0] = mem_00BC6720;

            LiftTimeval tv{};
            tv.tv_sec = 0;
            tv.tv_usec = 0x61A80;

            int32_t sel_ret = select_fn(static_cast<int32_t>(mem_00BC6720 + 1), &readfds, nullptr, nullptr, &tv);
            if (sel_ret <= 0) {
                break;
            }

            int32_t recv_len = recvfrom_fn(mem_00BC6720, recv_buf, 0x5FA, 0, mem_00BC6578, &from_len);
            if (recv_len <= 0 || recv_len >= 0x5FA) {
                break;
            }

            int32_t count = (recv_len - 2) >> 6;
            if (count != 0) {
                uint8_t* ptr = recv_buf + (count << 6) + 0x33;
                while (count != 0) {
                    *(ptr - 0x40) = 0;
                    ptr -= 0x40;
                    --count;
                    if (*(ptr - 0x2F) == 0x4E) {
                        uint8_t rec[13];
                        ext_0085D510(rec, 0, 13);
                        rec[0] = 1;
                        ext_0085D530(rec + 1, ptr + 1, 12);
                        ext_008635C0(rec);
                    }
                }
            }
        }
    } while (--retry != 0);

    if (send_buf != nullptr) {
        local_free(send_buf);
    }
    if (recv_buf != nullptr) {
        local_free(recv_buf);
    }

    return 0;
}
} // namespace lift_00863380

// [0x0086C4B0]
namespace lift_0086C4B0 {
// @name ec_gf2_verify_sig_0086C4B0
// @summary Verifies an ECDSA-like signature over GF(2^158) by comparing reduced point x-coordinate difference against hashed message.
// @field EcCurve +0x2A uint8_t[] base_point
// @field EcCurve +0x52 uint32_t[5] order
// @field EcSig +0x00 uint32_t[5] r
// @field EcSig +0x14 uint32_t[5] s

extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf
extern void ext_0086EAF0(const void* arg1, void* arg2, const void* arg3, const void* curve); // ec_gf2_point_add_0086EAF0
extern void ext_0086F050(const uint32_t* src, uint32_t* dst); // UnpackDwords5ToLimbs16
extern void ext_0086F160(const uint32_t* a, const uint32_t* b, uint32_t* out); // SubtractLimbArrays20
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086C210(const uint8_t* src, int count, uint32_t* dst); // packBytes20ToLimbs16_0086C210
extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20

int __cdecl fn_0086C4B0(const uint8_t* msg, int msg_len, const void* curve, const void* pub_key, const void* sig) {
    uint8_t pt1[40];
    uint8_t pt2[40];
    uint8_t pt_sum[40];
    uint32_t x_limbs[20];
    uint32_t r_limbs[20];
    uint32_t order_limbs[20];
    uint32_t tmp_limbs[20];
    uint32_t quot[20];
    uint32_t rem1[20];
    uint32_t rem2[20];

    const uint8_t* curve_bytes = reinterpret_cast<const uint8_t*>(curve);
    const uint8_t* sig_bytes = reinterpret_cast<const uint8_t*>(sig);

    ext_0086EE60(sig_bytes + 0x14, curve_bytes + 0x2A, pt1, curve);
    ext_0086EE60(sig_bytes, pub_key, pt2, curve);
    ext_0086EAF0(pt1, pt2, pt_sum, curve);

    ext_0086F050(reinterpret_cast<const uint32_t*>(pt_sum), x_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(sig_bytes), r_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(curve_bytes + 0x52), order_limbs);

    ext_0086F160(r_limbs, x_limbs, tmp_limbs);
    while ((tmp_limbs[0] & 0x8000u) != 0) {
        ext_0086F120(order_limbs, tmp_limbs, tmp_limbs);
    }

    ext_0086F240(tmp_limbs, order_limbs, quot, rem1);

    ext_0086C210(msg, msg_len, tmp_limbs);
    ext_0086F240(tmp_limbs, order_limbs, quot, rem2);

    ext_0086F000(tmp_limbs);
    ext_0086F160(rem2, rem1, tmp_limbs);
    while ((tmp_limbs[0] & 0x8000u) != 0) {
        ext_0086F120(order_limbs, tmp_limbs, tmp_limbs);
    }

    for (int i = 19; i >= 0; --i) {
        if (tmp_limbs[i] != 0) {
            return 0;
        }
    }
    return 1;
}
} // namespace lift_0086C4B0

// [0x0086C680]
namespace lift_0086C680 {
// @name ec_gf2_derive_shared_secret
// @summary Computes an elliptic curve shared secret / point operation over GF(2^158) using scalar multiplication and modular arithmetic.
// @field CurveParams +0x52 uint32_t[5] order_or_modulus


void ext_0086B220(const void* src, void* dst);
void ext_0086F050(const uint32_t* src, uint32_t* dst);
void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out);
void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out);
void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder);
void ext_0086F0A0(const uint32_t* src, uint32_t* dst);
void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve);
void ext_0086EAF0(const void* pt1, const void* pt2, void* out_pt, const void* curve);

void fn_0086C680(
    const void* curve,
    const uint32_t* arg2,
    const uint32_t* arg3,
    const void* base_pt,
    const void* pt_in,
    void* out_secret)
{
    uint32_t scalar_a[5];
    uint32_t scalar_b[5];
    uint8_t pt_tmp1[40];
    uint8_t pt_tmp2[40];
    uint32_t packed_rem[5];

    uint32_t limbs_a[20];
    uint32_t limbs_b[20];
    uint32_t limbs_c[20];
    uint32_t limbs_mod[20];
    uint32_t limbs_prod[20];
    uint32_t limbs_quot[20];
    uint32_t limbs_rem[20];

    ext_0086B220(reinterpret_cast<const uint8_t*>(arg3) + 0x14, scalar_a);
    for (int i = 0; i < 3; ++i) {
        scalar_a[i] = 0;
    }
    scalar_a[3] = (scalar_a[3] & 0x7FFFU) | 0x8000U;
    ext_0086F050(scalar_a, limbs_a);

    ext_0086B220(pt_in, scalar_b);
    for (int i = 0; i < 3; ++i) {
        scalar_b[i] = 0;
    }
    scalar_b[3] = (scalar_b[3] & 0x7FFFU) | 0x8000U;

    ext_0086F050(arg2, limbs_b);
    ext_0086F050(arg3, limbs_c);
    ext_0086F050(reinterpret_cast<const uint32_t*>(reinterpret_cast<const uint8_t*>(curve) + 0x52), limbs_mod);

    ext_0086F1A0(limbs_a, limbs_b, limbs_prod);
    ext_0086F120(limbs_prod, limbs_c, limbs_prod);
    ext_0086F240(limbs_prod, limbs_mod, limbs_quot, limbs_rem);
    ext_0086F0A0(limbs_rem, packed_rem);

    ext_0086EE60(scalar_b, base_pt, pt_tmp1, curve);
    ext_0086EAF0(pt_in, pt_tmp1, pt_tmp2, curve);
    ext_0086EE60(packed_rem, pt_tmp2, pt_tmp1, curve);
    ext_0086B220(pt_tmp1, out_secret);
}
} // namespace lift_0086C680

// [0x0086C2D0]
namespace lift_0086C2D0 {
// @name ec_gf2_sign
// @summary Generates an elliptic curve signature (r, s) over GF(2^158) from a message, private key, and curve parameters.
// @field EcGf2Curve +0x2a uint8_t[40] base_point
// @field EcGf2Curve +0x52 uint32_t[5] order

extern void ext_0086C210(const uint8_t* src, int count, uint32_t* dst); // packBytes20ToLimbs16_0086C210
extern void ext_0086F050(const uint32_t* src, uint32_t* dst); // UnpackDwords5ToLimbs16
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086F8A0(uint32_t* out); // ReadFiveDwordsMasked
extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086F0A0(const uint32_t* src, uint32_t* dst); // pack_u16_pairs_to_u32
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F160(const uint32_t* a, const uint32_t* b, uint32_t* out); // SubtractLimbArrays20

void __cdecl fn_0086C2D0(const uint8_t* msg, int msg_len, const uint8_t* curve, const uint32_t* priv_key, uint32_t* sig) {
    uint32_t msg_limbs[20];
    uint32_t order_limbs[20];
    uint32_t quot[20];
    uint32_t rem[20];
    uint32_t k_dwords[5];
    uint8_t kG_pt[40];
    uint32_t kG_x_limbs[20];
    uint32_t r_limbs[20];
    uint32_t k_limbs[20];
    uint32_t priv_limbs[20];
    uint32_t s_limbs[20];

    ext_0086C210(msg, msg_len, msg_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(curve + 0x52), order_limbs);
    ext_0086F240(msg_limbs, order_limbs, quot, rem);

    ext_0086F8A0(k_dwords);
    ext_0086EE60(k_dwords, curve + 0x2a, kG_pt, curve);

    ext_0086F050(reinterpret_cast<const uint32_t*>(kG_pt), kG_x_limbs);
    ext_0086F120(kG_x_limbs, rem, msg_limbs);
    ext_0086F240(msg_limbs, order_limbs, quot, r_limbs);
    ext_0086F0A0(r_limbs, sig);

    ext_0086F050(k_dwords, k_limbs);
    ext_0086F050(priv_key, priv_limbs);
    ext_0086F1A0(priv_limbs, r_limbs, msg_limbs);
    ext_0086F240(msg_limbs, order_limbs, quot, r_limbs);
    ext_0086F160(k_limbs, r_limbs, r_limbs);

    while ((r_limbs[0] & 0x8000u) != 0) {
        ext_0086F120(order_limbs, r_limbs, r_limbs);
    }

    ext_0086F240(r_limbs, order_limbs, quot, s_limbs);
    ext_0086F0A0(s_limbs, sig + 5);
}
} // namespace lift_0086C2D0

// [0x0086FC60]
namespace lift_0086FC60 {
// @name modInverseLimbArrays20
// @summary Computes the modular multiplicative inverse of a 20-limb number modulo another 20-limb number using the extended Euclidean algorithm.


extern void ext_0086F020(const DWORD* src, DWORD* dst); // CopyDwordBlock20Reverse
extern void ext_0086F000(DWORD* dst); // ZeroDwordArray20
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086F160(const DWORD* a, const DWORD* b, DWORD* out); // SubtractLimbArrays20

void fn_0086FC60(const uint32_t* a, const uint32_t* modulus, uint32_t* out) {
    uint32_t arr_08[20];
    uint32_t arr_58[20];
    uint32_t arr_a8[20];
    uint32_t arr_f8[20];
    uint32_t arr_148[20];
    uint32_t arr_198[20];
    uint32_t arr_1e8[20];
    uint32_t arr_238[20];
    uint32_t arr_288[20];

    int16_t sign = 1;

    ext_0086F020(modulus, arr_148);
    ext_0086F020(a, arr_58);
    ext_0086F000(arr_08);

    ext_0086F240(arr_148, arr_58, arr_a8, arr_f8);
    ext_0086F020(arr_a8, arr_1e8);

    uint32_t nz = 0;
    for (int16_t i = 19; i >= 0; --i) {
        nz |= arr_f8[i];
    }

    while (nz != 0) {
        ext_0086F020(arr_58, arr_148);
        ext_0086F020(arr_f8, arr_58);
        sign = static_cast<int16_t>(-sign);

        ext_0086F240(arr_148, arr_58, arr_1e8, arr_f8);
        ext_0086F1A0(arr_1e8, arr_a8, arr_198);
        ext_0086F120(arr_198, arr_08, arr_198);
        ext_0086F240(arr_198, modulus, arr_288, arr_238);

        ext_0086F020(arr_a8, arr_08);
        ext_0086F020(arr_238, arr_a8);

        nz = 0;
        for (int16_t i = 19; i >= 0; --i) {
            nz |= arr_f8[i];
        }
    }

    if (sign < 0) {
        ext_0086F160(modulus, arr_08, out);
    } else {
        ext_0086F020(arr_08, out);
    }
}
} // namespace lift_0086FC60

// [0x00864180]
namespace lift_00864180 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC05B0[];

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name initAndSendNethaspQuery
// @summary Initializes NetHASP network, sends a 0x2b query packet, waits for a matching 62- or 70-byte response, and maps the status code to mem_00AB98EC.
int32_t fn_00864180(uint16_t a1, uint16_t a2, uint8_t a3) {
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xfffffef2);
    }

    ext_00860950(0x2b, a1, a2, 1, a3);

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05B0);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    } else {
        ext_0085F740(mem_00BC6388);
    }

    uint32_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(code);
}
} // namespace lift_00864180

// [0x00860A00]
namespace lift_00860A00 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC056C[];

extern int32_t ext_00860670(); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name initAndExchangeNetHaspPacket
// @summary Initializes NetHASP network, builds a 0x30 packet, sends it, waits for a matching 62- or 70-byte response, and maps the status code to mem_00AB98EC.
int32_t fn_00860A00(uint16_t a1, uint16_t a2, uint16_t a3, uint8_t a4) {
    mem_00AB98EC = 0;
    if (ext_00860670() == 0) {
        return -270;
    }

    ext_00860950(0x30, a1, a2, a3, a4);

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC056C);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }
    ext_0085F740(mem_00BC6388);

    uint8_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(code);
}
} // namespace lift_00860A00

// [0x00861440]
namespace lift_00861440 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC0590[];
extern uint16_t mem_00BC667F;
extern uint16_t mem_00BC6681;
extern uint16_t mem_00BC6398;
extern uint16_t mem_00BC639C;

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNetworkRequestAndDecodeStatus
// @summary Initializes transport, sends a request built from the arguments, waits for a matching 62- or 70-byte reply, copies reply words to the out-pointers, and maps the reply status byte to mem_00AB98EC (0x81-0x9C); returns the status byte or a negative error.
int32_t fn_00861440(uint32_t arg04, uint32_t arg08, uint32_t arg0c, uint32_t arg10,
                    uint16_t arg14, uint16_t* arg18, uint16_t* arg1c,
                    uint32_t arg20, uint16_t arg24) {
    (void)arg10;
    (void)arg20;

    mem_00AB98EC = 0;
    *arg18 = 0;
    *arg1c = 0;

    if (ext_00860670() == 0) {
        return -270; // 0xFFFFFEF2
    }

    ext_00860950(0xec, static_cast<uint16_t>(arg04), static_cast<uint16_t>(arg08), 0,
                 static_cast<uint8_t>(arg0c));
    mem_00BC667F = arg24;
    mem_00BC6681 = arg14;

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC0590);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }

    *arg18 = mem_00BC6398;
    *arg1c = mem_00BC639C;
    ext_0085F740(mem_00BC6388);

    uint8_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x0f: mem_00AB98EC = 0x94; break;
        case 0x10: mem_00AB98EC = 0x98; break;
        case 0x11: mem_00AB98EC = 0x99; break;
        case 0x12: mem_00AB98EC = 0x9b; break;
        case 0x13: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(code);
}
} // namespace lift_00861440

// [0x00864F50]
namespace lift_00864F50 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint32_t mem_00BC638A;
extern uint8_t mem_00AC05C0[];

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNetworkRequestAndDecodeStatusDword
// @summary Initializes transport, sends a 0x2E request built from the arguments, waits for a matching 62- or 70-byte reply, copies a reply dword to the out-pointer, and maps the reply status byte to mem_00AB98EC; returns the status byte or a negative error.
int32_t fn_00864F50(uint32_t arg04, uint32_t arg08, uint32_t arg0c, uint32_t arg10, uint32_t* arg14) {
    *arg14 = 0;
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return -270; // 0xFFFFFEF2
    }

    ext_00860950(0x2e, static_cast<uint16_t>(arg04), static_cast<uint16_t>(arg08),
                 static_cast<uint16_t>(arg0c), static_cast<uint8_t>(arg10));

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05C0);
        if (mem_00AB9864 != 0) {
            ext_0085F700(mem_00BC6388);
        }
    }

    if (mem_00BC6389 == 0) {
        *arg14 = mem_00BC638A;
    }

    ext_0085F740(mem_00BC6388);

    uint32_t status = mem_00BC6389;
    mem_00AB98EC = 0;

    switch (status) {
        case 1:  mem_00AB98EC = 0x81; break;
        case 2:  mem_00AB98EC = 0x82; break;
        case 3:  mem_00AB98EC = 0x83; break;
        case 4:  mem_00AB98EC = 0x84; break;
        case 5:  mem_00AB98EC = 0x85; break;
        case 6:  mem_00AB98EC = 0x86; break;
        case 7:  mem_00AB98EC = 0x87; break;
        case 8:  mem_00AB98EC = 0x88; break;
        case 9:  mem_00AB98EC = 0x89; break;
        case 10: mem_00AB98EC = 0x8a; break;
        case 11: mem_00AB98EC = 0x0a; break;
        case 12: mem_00AB98EC = 0x8c; break;
        case 13: mem_00AB98EC = 0x8d; break;
        case 14: mem_00AB98EC = 0x8e; break;
        case 20: mem_00AB98EC = 0x94; break;
        case 24: mem_00AB98EC = 0x98; break;
        case 25: mem_00AB98EC = 0x99; break;
        case 27: mem_00AB98EC = 0x9b; break;
        case 28: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(status);
}
} // namespace lift_00864F50

// [0x00863EA0]
namespace lift_00863EA0 {
extern uint32_t mem_00AB98EC;
extern uint16_t mem_00AB98A8;
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB98BC;
extern uint32_t mem_00AB9864;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC05AC[];

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name initAndSendNethaspPacket
// @summary Initializes NetHASP network, sends a 0x2a packet, waits for a matching 62- or 70-byte response, and maps the status code to mem_00AB98EC.
int32_t fn_00863EA0(uint16_t a1, uint16_t a2, uint16_t a3, uint8_t a4) {
    mem_00AB98EC = 0;
    mem_00AB98A8 = 0;

    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xfffffef2);
    }

    ext_00860950(0x2a, a1, a2, a3, a4);

    uint8_t local_buf[16]{};
    *reinterpret_cast<uint32_t*>(local_buf) = *reinterpret_cast<uint32_t*>(mem_00AB98B8);
    *reinterpret_cast<uint32_t*>(local_buf + 4) = mem_00AB98BC;
    *reinterpret_cast<uint32_t*>(local_buf + 8) = *reinterpret_cast<uint32_t*>(mem_00AB98B8 + 8);
    local_buf[12] = mem_00AB98B8[12];

    int32_t err = ext_0085F7E0(local_buf, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(local_buf, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05AC);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    } else {
        ext_0085F740(mem_00BC6388);
    }

    uint32_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 1: mem_00AB98EC = 0x81; break;
        case 2: mem_00AB98EC = 0x82; break;
        case 3: mem_00AB98EC = 0x83; break;
        case 4: mem_00AB98EC = 0x84; break;
        case 5: mem_00AB98EC = 0x85; break;
        case 6: mem_00AB98EC = 0x86; break;
        case 7: mem_00AB98EC = 0x87; break;
        case 8: mem_00AB98EC = 0x88; break;
        case 9: mem_00AB98EC = 0x89; break;
        case 10: mem_00AB98EC = 0x8a; break;
        case 11: mem_00AB98EC = 0x0a; break;
        case 12: mem_00AB98EC = 0x8c; break;
        case 13: mem_00AB98EC = 0x8d; break;
        case 14: mem_00AB98EC = 0x8e; break;
        case 15: mem_00AB98EC = 0x94; break;
        case 16: mem_00AB98EC = 0x98; break;
        case 17: mem_00AB98EC = 0x99; break;
        case 18: mem_00AB98EC = 0x9b; break;
        case 19: mem_00AB98EC = 0x9c; break;
        default: break;
    }
    return static_cast<int32_t>(code);
}
} // namespace lift_00863EA0

// [0x00861AF0]
namespace lift_00861AF0 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC0598[];
extern uint16_t mem_00BC667F;
extern uint16_t mem_00BC6683;
extern uint16_t mem_00BC6398;

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNetworkRequest0xEFAndDecodeStatus
// @summary Initializes transport, sends a 0xEF request built from the arguments, waits for a matching 62- or 70-byte reply, copies reply word to arg18, and maps the reply status byte to mem_00AB98EC; returns the status byte or a negative error.
int32_t fn_00861AF0(uint32_t arg04, uint32_t arg08, uint32_t arg0c,
                    uint16_t arg10, uint32_t arg14, uint16_t* arg18) {
    mem_00AB98EC = 0;
    *arg18 = 0;

    if (ext_00860670() == 0) {
        return -270; // 0xFFFFFEF2
    }

    ext_00860950(0xef, static_cast<uint16_t>(arg04), static_cast<uint16_t>(arg08), 0,
                 static_cast<uint8_t>(arg0c));
    mem_00BC667F = arg10;
    mem_00BC6683 = static_cast<uint16_t>(static_cast<uint8_t>(arg14));

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC0598);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }

    *arg18 = mem_00BC6398;
    ext_0085F740(mem_00BC6388);

    uint8_t status = mem_00BC6389;
    mem_00AB98EC = 0;

    switch (status) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(status);
}
} // namespace lift_00861AF0

// [0x00864C10]
namespace lift_00864C10 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint16_t mem_00BC638A;
extern uint16_t mem_00BC638C;
extern uint16_t mem_00BC638E;
extern uint16_t mem_00BC6390;
extern uint8_t mem_00AC05BC[];

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNethaspRequest4Words
// @summary Initializes transport, sends a 0x29 request, waits for a matching 62- or 70-byte reply, copies 4 reply words to the out-pointer, and maps the reply status byte to mem_00AB98EC.
int32_t fn_00864C10(uint32_t arg04, uint32_t arg08, uint32_t arg0c, uint32_t arg10, uint16_t* arg14) {
    arg14[1] = 0;
    arg14[2] = 0;
    arg14[3] = 0;
    arg14[0] = 0;
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return -270;
    }

    ext_00860950(0x29, static_cast<uint16_t>(arg04), static_cast<uint16_t>(arg08),
                 static_cast<uint16_t>(arg0c), static_cast<uint8_t>(arg10));

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = 1;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05BC);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }

    if (mem_00BC6389 == 0) {
        arg14[0] = mem_00BC638A;
        arg14[1] = mem_00BC638C;
        arg14[2] = mem_00BC638E;
        arg14[3] = mem_00BC6390;
    }

    ext_0085F740(mem_00BC6388);
    uint32_t status = mem_00BC6389;
    mem_00AB98EC = 0;

    switch (status) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0A: mem_00AB98EC = 0x8a; break;
        case 0x0B: mem_00AB98EC = 0x0a; break;
        case 0x0C: mem_00AB98EC = 0x8c; break;
        case 0x0D: mem_00AB98EC = 0x8d; break;
        case 0x0E: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1B: mem_00AB98EC = 0x9b; break;
        case 0x1C: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    return static_cast<int32_t>(status);
}
} // namespace lift_00864C10

// [0x00863B40] sub_00863B40 (741 bytes)
namespace lift_00863B40 {
// Callees (direct calls; arg order follows the original pushes).
extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t a1, uint16_t a2, uint16_t a3, uint32_t a4, uint8_t a5); // initPacketBuffers
extern int32_t ext_0085F7E0(void* dst, int32_t kind); // sendNetworkPacket
extern int32_t ext_0085FF80(const uint8_t* mode_ptr, uint8_t* out_info, int32_t retry_on_timeout); // receiveAndDecryptPacket
extern int32_t ext_0085F750(const uint8_t* a, const uint8_t* b); // compare_tagged_payload
extern void ext_0085E720(const char* src, int32_t len, const char* extra); // BuildPrintable16Ring
extern void ext_0085F700(void* self); // call_noop
extern uint32_t ext_0085F740(uint32_t self); // readByteAt1Preserve
extern int32_t ext_0085D9D0(uint16_t a1, uint16_t a2, uint16_t a3, uint32_t a4); // findOrFirstFreeEntry
extern void ext_0085DB40(uint16_t a0, uint16_t a1, uint16_t a2, uint32_t a3, uint8_t* out); // obfuscateSeedAndWriteTokenBytes

// Globals.
extern uint16_t mem_00AB98A8;
extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98B8;
extern uint32_t mem_00AB98BC;
extern uint32_t mem_00AB9864;
extern uint8_t mem_00BC6389;
extern uint32_t mem_00AB98E0;
extern uint32_t mem_009242DC; // IAT slot: CreateSemaphoreA
extern uint32_t mem_00924274; // IAT slot: WaitForSingleObject

namespace {

template <typename T>
inline T* va(uintptr_t addr) {
    return reinterpret_cast<T*>(addr);
}

using CreateSemaphoreAFn = void*(__stdcall*)(void*, int32_t, int32_t, const char*);
using WaitForSingleObjectFn = uint32_t(__stdcall*)(void*, uint32_t);

// Maps a jump-table target (case label VA in the original) to the edx value it sets.
// Any other target (the default path) leaves edx at 0.
uint32_t caseCodeForTarget(uint32_t target) {
    switch (target) {
    case 0x00863CB0: return 0x81;
    case 0x00863CB7: return 0x82;
    case 0x00863CBE: return 0x83;
    case 0x00863CC5: return 0x84;
    case 0x00863CCC: return 0x85;
    case 0x00863CD3: return 0x86;
    case 0x00863CDA: return 0x87;
    case 0x00863CE1: return 0x88;
    case 0x00863CE8: return 0x89;
    case 0x00863CEF: return 0x8A;
    case 0x00863CF6: return 0x0A;
    case 0x00863CFD: return 0x8C;
    case 0x00863D04: return 0x8D;
    case 0x00863D0B: return 0x8E;
    case 0x00863D12: return 0x94;
    case 0x00863D19: return 0x98;
    case 0x00863D20: return 0x99;
    case 0x00863D27: return 0x9B;
    case 0x00863D2E: return 0x9C;
    default: return 0;
    }
}

} // namespace

// @name NetHaspSendAndAwaitReply_00863B40
// @summary Initializes the NetHASP transport, sends a request built from the arguments and shared state, then retries receives until a 62- or 70-byte reply matches; registers the reply in a 1000-entry handle table with a semaphore and returns the case-selected code byte (-1 or -270 on failure).
int32_t fn_00863B40(uint16_t a1, uint16_t a2, uint32_t a3, uint8_t a4) {
    mem_00AB98A8 = 0;
    mem_00AB98EC = 0;
    if (ext_00860670() == 0) return -270; // 0xFFFFFEF2

    ext_00860950(0x2A, a1, a2, a3, a4);

    // Frame scratch: offsets match the original esp-relative offsets from the frame base.
    alignas(8) uint8_t frame[0x80] = {};

    // Copy the 13-byte header block from the globals into frame+0x10.
    lift_field<uint32_t>(frame, 0x10) = mem_00AB98B8;
    lift_field<uint32_t>(frame, 0x14) = mem_00AB98BC;
    lift_field<uint32_t>(frame, 0x18) = lift_field<uint32_t>(&mem_00AB98B8, 8);
    lift_field<uint8_t>(frame, 0x1C) = lift_field<uint8_t>(&mem_00AB98B8, 0xC);

    {
        int32_t sent = ext_0085F7E0(frame + 0x10, 1);
        if (sent != 0) return sent;
    }

    // Receive loop: retry until a 62- or 70-byte reply matches the stored header.
    for (;;) {
        int32_t n = ext_0085FF80(frame + 0x10, frame + 0x20, 1);
        if (n == 0) return -1;
        if (n == 0x3E || n == 0x46) {
            if (ext_0085F750(frame + 0x20, reinterpret_cast<const uint8_t*>(&mem_00AB98B8)) != 0) {
                break;
            }
        }
    }

    // Byte buffer at 0x00BC6388; mem_00BC6389 is its +1 byte.
    const uintptr_t kByteBuf = 0x00BC6388;
    if (mem_00AB9864 != 0) {
        ext_0085E720(reinterpret_cast<const char*>(kByteBuf), 0x3E, reinterpret_cast<const char*>(uintptr_t{0x00AC05A8}));
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(reinterpret_cast<void*>(kByteBuf));
    } else {
        ext_0085F740(static_cast<uint32_t>(kByteBuf));
    }

    // Selector: sel = byte - 1; if sel <= 0x1B, index table -> jump slot -> edx code.
    mem_00AB98EC = 0;
    uint32_t code = 0;
    const uint32_t sel = static_cast<uint32_t>(mem_00BC6389) - 1u;
    if (sel <= 0x1B) {
        const uint8_t slot = va<const uint8_t>(0x00863E78)[sel];
        const uint32_t target = va<const uint32_t>(0x00863E28)[slot];
        code = caseCodeForTarget(target);
    }
    mem_00AB98EC = code;
    if (code != 0) return static_cast<int32_t>(mem_00BC6389);

    // Entry table: 1000 records of 20 bytes at 0x00ABB360 + 20*n (n is 1-based).
    uint8_t* const table = va<uint8_t>(0x00ABB360);
    const int32_t idx = ext_0085D9D0(a1, a2, static_cast<uint16_t>(a4), mem_00AB98E0);
    if (idx >= 0) {
        ++lift_field<uint32_t>(table, 20 * static_cast<ptrdiff_t>(idx) + 0xC);
    } else {
        const int32_t n = -idx;
        if (n > 0 && n <= 1000) {
            uint8_t* const e = table + 20 * static_cast<ptrdiff_t>(n);
            lift_field<uint16_t>(e, 0) = a1;
            lift_field<uint16_t>(e, 2) = a2;
            lift_field<uint16_t>(e, 4) = static_cast<uint16_t>(a4);
            lift_field<uint32_t>(e, 8) = mem_00AB98E0;
            lift_field<uint32_t>(e, 0xC) = 1;
            lift_field<uint32_t>(e, 0x10) = 0;

            ext_0085DB40(a1, a2, static_cast<uint16_t>(a4), mem_00AB98E0, frame + 0x30);

            auto create = reinterpret_cast<CreateSemaphoreAFn>(static_cast<uintptr_t>(mem_009242DC));
            void* handle = create(nullptr, 0x3E7, 0x3E8, reinterpret_cast<const char*>(frame + 0x30));
            lift_field<uint32_t>(e, 0x10) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(handle));
            if (handle != nullptr) {
                auto wait = reinterpret_cast<WaitForSingleObjectFn>(static_cast<uintptr_t>(mem_00924274));
                wait(handle, 0);
            }
        }
    }
    return static_cast<int32_t>(mem_00BC6389);
}
} // namespace lift_00863B40

// [0x0086C840]
namespace lift_0086C840 {
// @name ec_gf2_sign_random_k_0086C840
// @summary Generates an EC signature pair (r, s) over GF(2^158) using a fresh random nonce k; writes r to sig[0..4] and s to sig[5..9].
// @field EcGf2Curve +0x2a uint8_t[40] base_point
// @field EcGf2Curve +0x52 uint32_t[5] order

extern void ext_0086C210(const uint8_t* src, int count, uint32_t* dst); // packBytes20ToLimbs16_0086C210
extern void ext_0086F8A0(uint32_t* out); // ReadFiveDwordsMasked
extern void ext_0086F050(const uint32_t* src, uint32_t* dst); // UnpackDwords5ToLimbs16
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086F0A0(const uint32_t* src, uint32_t* dst); // pack_u16_pairs_to_u32
extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086FC60(const uint32_t* a, const uint32_t* modulus, uint32_t* out); // modInverseLimbArrays20

void __cdecl fn_0086C840(const uint8_t* msg, int msg_len, const uint8_t* curve, const uint32_t* priv_key, uint32_t* sig) {
    uint32_t work[20];          // general 20-limb scratch (asm: frame +0x000)
    uint32_t k_dwords[5];       // random nonce k, 5 dwords (asm: +0x050)
    uint32_t k_mod_n_packed[5]; // packed (k mod n) (asm: +0x064)
    uint8_t kG_pt[40];          // point k*G (asm: +0x078)
    uint32_t ord_limbs[20];     // order limbs (asm: +0x190)
    uint32_t k_limbs[20];       // k as 20 limbs (asm: +0x1e0)
    uint32_t k_mod_n[20];       // k mod n (asm: +0x230)
    uint32_t ord2_limbs[20];    // order limbs, second unpack (asm: +0x0a0)
    uint32_t kG_x_limbs[20];    // limbs of kG x-coordinate (asm: +0x280)
    uint32_t q2[20];            // quotient scratch (asm: +0x140)
    uint32_t r2[20];            // remainder scratch, r mod n (asm: +0x0f0)
    uint32_t msg_limbs[20];     // message limbs (asm: +0x320)
    uint32_t priv_limbs[20];    // private key limbs (asm: +0x2d0)
    uint32_t q1[20];           // quotient scratch (asm: +0x460)
    uint32_t rem3[20];          // remainder scratch (asm: +0x370)
    uint32_t inv[20];           // modular inverse (asm: +0x3c0)
    uint32_t rem4[20];          // remainder for s (asm: +0x410)

    const uint32_t* order_src = reinterpret_cast<const uint32_t*>(curve + 0x52);

    ext_0086C210(msg, msg_len, msg_limbs);
    ext_0086F8A0(k_dwords);
    ext_0086F050(k_dwords, k_limbs);
    ext_0086F050(order_src, ord_limbs);
    ext_0086F240(k_limbs, ord_limbs, q1, k_mod_n);
    ext_0086F0A0(k_mod_n, k_mod_n_packed);
    ext_0086EE60(k_mod_n_packed, curve + 0x2a, kG_pt, curve);
    ext_0086F050(order_src, ord2_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(kG_pt), kG_x_limbs);
    ext_0086F240(kG_x_limbs, ord2_limbs, q2, r2);
    ext_0086F0A0(r2, sig);

    ext_0086F050(priv_key, priv_limbs);
    ext_0086F1A0(priv_limbs, r2, work);
    ext_0086F120(work, msg_limbs, work);
    ext_0086F240(work, ord2_limbs, q2, rem3);
    ext_0086F050(k_mod_n_packed, work);
    ext_0086FC60(work, ord2_limbs, inv);
    ext_0086F1A0(inv, rem3, work);
    ext_0086F240(work, ord2_limbs, q2, rem4);
    ext_0086F0A0(rem4, sig + 5);
}
} // namespace lift_0086C840

// [0x0086CA70]
namespace lift_0086CA70 {
// @name ec_gf2_verify_sig_0086CA70
// @summary Verifies a GF(2^158) signature variant: reduces the point-sum x-coordinate and message hash modulo the curve order and returns 1 when the reduced difference is zero.
// @field EcCurve +0x2A uint8_t[] base_point
// @field EcCurve +0x52 uint32_t[5] order
// @field EcSig +0x00 uint32_t[5] r
// @field EcSig +0x14 uint32_t[5] s

extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf
extern void ext_0086EAF0(const void* arg1, void* arg2, const void* arg3, const void* curve); // ec_gf2_point_add_0086EAF0
extern void ext_0086F050(const uint32_t* src, uint32_t* dst); // UnpackDwords5ToLimbs16
extern void ext_0086F0A0(const uint32_t* src, uint32_t* dst); // pack_u16_pairs_to_u32
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086F160(const uint32_t* a, const uint32_t* b, uint32_t* out); // SubtractLimbArrays20
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086FC60(const uint32_t* a, const uint32_t* modulus, uint32_t* out); // modInverseLimbArrays20
extern void ext_0086C210(const uint8_t* src, int count, uint32_t* dst); // packBytes20ToLimbs16_0086C210
extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20

int __cdecl fn_0086CA70(const uint8_t* msg, int msg_len, const void* curve, const void* pub_key, const void* sig) {
    const uint8_t* curve_bytes = reinterpret_cast<const uint8_t*>(curve);
    const uint8_t* sig_bytes = reinterpret_cast<const uint8_t*>(sig);

    uint32_t order_limbs[20];
    uint32_t work[20];      // scratch: s limbs, then hash*inv, then inv*r, then x limbs, then final tmp
    uint32_t s_inv[20];
    uint32_t hash_limbs[20];
    uint32_t quot[20];
    uint32_t r_limbs[20];
    uint32_t rem1[20];
    uint32_t rem2[20];
    uint32_t rem3[20];
    uint32_t pack1[5];
    uint32_t pack2[5];
    uint8_t pt1[40];
    uint8_t pt2[40];
    uint8_t pt_sum[40];

    ext_0086F050(reinterpret_cast<const uint32_t*>(curve_bytes + 0x52), order_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(sig_bytes + 0x14), work);
    ext_0086FC60(work, order_limbs, s_inv);
    ext_0086C210(msg, msg_len, hash_limbs);
    ext_0086F1A0(hash_limbs, s_inv, work);
    ext_0086F240(work, order_limbs, quot, rem1);
    ext_0086F0A0(rem1, pack1);

    ext_0086F050(reinterpret_cast<const uint32_t*>(sig_bytes), r_limbs);
    ext_0086F1A0(s_inv, r_limbs, work);
    ext_0086F240(work, order_limbs, quot, rem2);
    ext_0086F0A0(rem2, pack2);

    ext_0086EE60(pack1, curve_bytes + 0x2A, pt1, curve);
    ext_0086EE60(pack2, pub_key, pt2, curve);
    ext_0086EAF0(pt1, pt2, pt_sum, curve);

    ext_0086F050(reinterpret_cast<const uint32_t*>(pt_sum), work);
    ext_0086F240(work, order_limbs, quot, rem3);
    ext_0086F000(work);
    ext_0086F160(r_limbs, rem3, work);

    while ((work[0] & 0x8000u) != 0) {
        ext_0086F120(order_limbs, work, work);
    }

    for (int i = 19; i >= 0; --i) {
        if (work[i] != 0) {
            return 0;
        }
    }
    return 1;
}
} // namespace lift_0086CA70

// [0x00864790]
namespace lift_00864790 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint16_t mem_00BC6679;
extern uint16_t mem_00BC667B;
extern uint8_t mem_00BC667D[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00AC05B8[];

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern void ext_0085D530(void*, const void*, uint32_t); // copyBytesForward
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name exchangeNetHaspPacketChecked
// @summary Validates the request length and flags, copies the payload into the global request buffer, sends it, waits for a matching 62- or 70-byte reply, and maps the reply status code to mem_00AB98EC.
int32_t fn_00864790(uint16_t a0, uint16_t a1, uint16_t a2, uint8_t a3,
                    uint16_t a4, uint16_t a5, const uint8_t* a6, uint32_t a7) {
    mem_00AB98EC = 0;

    if (a5 == 0 || a5 > 0x18) {
        mem_00AB98EC = 0x17;
        return 1;
    }
    if (a7 == 0 && a4 > 0xf7) {
        mem_00AB98EC = 0x17;
        return 0x2b;
    }

    if (ext_00860670() == 0) {
        return -270;
    }

    const uint8_t cl = (a7 != 0) ? 0xf2 : 0x35;
    ext_00860950(cl, a0, a1, a2, a3);

    mem_00BC6679 = a4;
    mem_00BC667B = a5;
    ext_0085D530(mem_00BC667D, a6, static_cast<uint32_t>(a5) * 2u);

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if ((len == 0x3e || len == 0x46) && ext_0085F750(out_info, mem_00AB98B8) != 0) {
            matched = 1;
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05B8);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }
    ext_0085F740(mem_00BC6388);

    const uint8_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }

    if (code == 3 || code == 4) {
        return 0x2b;
    }
    return static_cast<int32_t>(code);
}
} // namespace lift_00864790

// [0x00864430]
namespace lift_00864430 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00AC05B4[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00BC6396[];
extern uint16_t mem_00BC6679;
extern uint16_t mem_00BC667B;

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern void ext_0085D530(void*, void*, uint32_t); // copyBytesForward
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNetworkRequestWithReplyStatus
// @summary Validates a 16-bit length and flags, initializes transport, sends a request, waits for a matching 62- or 70-byte reply, copies the reply payload into the caller buffer when a flag is clear, and maps the reply status byte to mem_00AB98EC (0x81-0x92, 0x0A); returns 0x2B for status bytes 3 and 4, otherwise the status byte, or a negative error.
int32_t fn_00864430(uint32_t arg04, uint32_t arg08, uint32_t arg0c, uint32_t arg10,
                    uint16_t arg14, uint16_t arg18, uint8_t* arg1c, uint32_t arg20) {
    // Reject a zero or oversized (> 0x18) count.
    if (arg18 == 0 || arg18 > 0x18) {
        mem_00AB98EC = 0x17;
        return 1;
    }
    // Without the arg20 flag, arg14 must not exceed 0xF7.
    if (arg20 == 0 && arg14 > 0xf7) {
        mem_00AB98EC = 0x17;
        return 0x2b;
    }

    mem_00AB98EC = 0;
    if (ext_00860670() == 0) {
        return -270; // 0xFFFFFEF2
    }

    const uint8_t mode_byte = (arg20 == 0) ? static_cast<uint8_t>(0x34)
                                           : static_cast<uint8_t>(0xf1);
    ext_00860950(mode_byte,
                 static_cast<uint16_t>(arg04),
                 static_cast<uint16_t>(arg08),
                 static_cast<uint16_t>(arg0c),
                 static_cast<uint8_t>(arg10));
    mem_00BC6679 = arg14;
    mem_00BC667B = arg18;

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    int32_t matched = 0;
    uint8_t out_info[16]{};
    while (matched == 0) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            mem_00AB98EC = 0xf;
            return -1;
        }
        if (len != 0x3e && len != 0x46) {
            return -272; // 0xFFFFFEF0
        }
        if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
            matched = 1;
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC05B4);
        if (mem_00AB9864 != 0) {
            ext_0085F700(mem_00BC6388);
        }
    }

    if (mem_00BC6389 == 0) {
        const uint32_t count = static_cast<uint32_t>(arg18) * 2u;
        ext_0085D530(arg1c, mem_00BC6396, count);
    }

    (void)ext_0085F740(mem_00BC6388);

    const uint8_t reply_status = mem_00BC6389;
    mem_00AB98EC = 0;

    // Map reply status byte (1..18) to the stored status code.
    // Mapping inferred from case-label order; the jump-table index bytes
    // at 0x00864774 are not decodable, so verify with differential tests.
    static constexpr uint8_t kStatusForReply[18] = {
        0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89,
        0x8a, 0x0a, 0x8c, 0x8d, 0x8e, 0x8f, 0x90, 0x91, 0x92,
    };
    if (reply_status >= 1 && reply_status <= 18) {
        mem_00AB98EC = kStatusForReply[reply_status - 1];
    }

    if (reply_status == 3 || reply_status == 4) {
        return 0x2b;
    }
    return static_cast<int32_t>(reply_status);
}
} // namespace lift_00864430

// [0x00861760] sub_00861760 (800 bytes)
namespace lift_00861760 {
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint8_t mem_00AC0594[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6396[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00BC667D[];
extern uint16_t mem_00BC667B;
extern uint8_t mem_00BC66B9;

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern void ext_0085D530(void*, const void*, uint32_t); // copyBytesForward
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name sendNetHaspPacketAndDecodeReply
// @summary Initializes NetHASP, sends a 0x13F/0x140 request built from the caller's arguments, waits for a 62- or 70-byte reply whose tag matches, copies up to 6 entries of 8 bytes, and maps the reply status byte to mem_00AB98EC.
int32_t fn_00861760(uint16_t a1, uint16_t a2, uint16_t a3, uint8_t a4, uint8_t* a5, uint16_t a6, uint8_t a7) {
    mem_00AB98EC = 0;
    if (ext_00860670() == 0) {
        return -270;
    }

    if (a1 == 0x13f) {
        ext_00860950(0xed, a2, a3, 0, a4);
    } else if (a1 == 0x140) {
        ext_00860950(0xee, a2, a3, 0, a4);
    } else {
        mem_00AB98EC = 0x8d;
        return 0xd;
    }

    if (a6 == 0 || a6 > 6) {
        mem_00AB98EC = 0x18;
        return 0xa;
    }

    mem_00BC667B = a6;
    uint32_t count = static_cast<uint32_t>(a6) * 8u;
    ext_0085D530(mem_00BC667D, a5, count);
    mem_00BC66B9 = a7;

    int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    bool matched = false;
    uint8_t out_info[16]{};
    while (!matched) {
        int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if (len == 0x3e || len == 0x46) {
            if (ext_0085F750(out_info, mem_00AB98B8) != 0) {
                matched = true;
            }
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC0594);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }
    ext_0085D530(a5, mem_00BC6396, count);
    ext_0085F740(mem_00BC6388);

    uint8_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }
    return code;
}
} // namespace lift_00861760

// [0x00862FA0] sub_00862FA0 (863 bytes)
namespace lift_00862FA0 {
// @name initAndSendNetHaspRequests
// @summary Initializes NetHASP transports and default port, optionally broadcasts a request, sends a request to each registered NetHASP record (discovering IPX servers first), then maps the status word to an error code.
// @field NetHASPEntry +0x00 uint32_t field_0x00
// @field NetHASPEntry +0x04 uint32_t field_0x04
// @field NetHASPEntry +0x08 uint32_t field_0x08
// @field NetHASPEntry +0x0C uint8_t field_0x0C

extern int32_t ext_00860670(void); // initNethaspNetwork
extern void ext_0085E470(uint32_t key, uint16_t value); // RegisterKeyIfAbsent
extern int32_t ext_008638A0(uint16_t arg1, uint16_t arg2, uint16_t arg3, uint8_t arg4); // broadcastAndReceivePacket
extern int32_t ext_00863640(const uint8_t* arg1, uint16_t arg2, uint16_t arg3, uint16_t arg4, uint8_t arg5); // sendAndReceivePacketAlt
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern int32_t ext_00863380(void); // DiscoverIpxNethaspServers

extern uint16_t mem_00AB98A8;
extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98AC;
extern uint32_t mem_00AB9880;
extern uint32_t mem_00AB98FC;
extern uint16_t mem_00AB9F28;
extern uint32_t mem_00AB9F2C;
extern uint32_t mem_00AB98A4;
extern uint32_t mem_00AB98F8;
extern int32_t mem_00AB9F38;
extern uint8_t mem_00AB9F40[];   // NetHASPEntry[], 13-byte stride
extern uint32_t mem_00AB9914;
extern uint32_t mem_00AB9904;
extern void* mem_00BC70F8;       // IAT slot: 16-bit byte-order import

int32_t fn_00862FA0(uint16_t arg1, uint16_t arg2, uint32_t arg3, uint32_t arg4) {
    static constexpr uint32_t kCodeForStatus[30] = {
        // UNVERIFIED: jump table at 0x00863300 is unreadable; index->code
        // mapping is inferred from case-block layout (codes in address order).
        0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8A,
        0x8B, 0x8C, 0x8D, 0x8E, 0x94, 0x98, 0x99, 0x9B, 0x9C, 0x9E,
        0x9F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F, 0x0F,
    };
    using ImportU16 = uint16_t (*)(uint16_t);

    mem_00AB98A8 = 0;
    mem_00AB98EC = 0;
    mem_00AB98AC = 0;

    if (ext_00860670() == 0) {
        return -270;
    }

    if (mem_00AB9880 != 0 && mem_00AB98FC != 0) {
        uint16_t port = mem_00AB9F28;
        if (port == 0) {
            port = 0x1DB;
        }
        mem_00AB9F28 = port;
        if (mem_00AB9F2C != 0) {
            ext_0085E470(0x0100007Fu, mem_00AB9F28);
            ext_0085E470(0xFFFFFFFFu, mem_00AB9F28);
        }
        if (ext_008638A0(arg1, arg2, static_cast<uint16_t>(arg3), static_cast<uint8_t>(arg4)) == 0) {
            mem_00AB98EC = 0;
            return 0;
        }
    }

    if (mem_00AB98A4 != 0 && mem_00AB98F8 != 0) {
        uint8_t buf[13];

        for (int32_t i = 0; i < mem_00AB9F38; ++i) {
            std::memcpy(buf, mem_00AB9F40 + static_cast<size_t>(i) * 13, 13);
            if (ext_00863640(buf, arg1, arg2, static_cast<uint16_t>(arg3), static_cast<uint8_t>(arg4)) == 0) {
                mem_00AB98EC = 0;
                return 0;
            }
        }

        if (mem_00AB9914 != 0) {
            ext_0085D510(buf, 0, 13);
            buf[0] = 1;
            uint16_t w = reinterpret_cast<ImportU16>(mem_00BC70F8)(0x7483);
            std::memcpy(buf + 11, &w, 2);
            buf[5] = 0xFF;
            buf[6] = 0xFF;
            buf[7] = 0xFF;
            buf[8] = 0xFF;
            buf[9] = 0xFF;
            buf[10] = 0xFF;
            if (ext_00863640(buf, arg1, arg2, static_cast<uint16_t>(arg3), static_cast<uint8_t>(arg4)) == 0) {
                mem_00AB98EC = 0;
                return 0;
            }
        }

        if (mem_00AB9904 != 0) {
            int32_t oldCount = mem_00AB9F38;
            ext_00863380();
            for (int32_t i = oldCount; i < mem_00AB9F38; ++i) {
                std::memcpy(buf, mem_00AB9F40 + static_cast<size_t>(i) * 13, 13);
                if (ext_00863640(buf, arg1, arg2, static_cast<uint16_t>(arg3), static_cast<uint8_t>(arg4)) == 0) {
                    mem_00AB98EC = 0;
                    return 0;
                }
            }
        }
    }

    uint32_t idx = static_cast<uint32_t>(mem_00AB98A8) - 1u;
    if (idx > 0x1D) {
        mem_00AB98EC = 0x0F;
        return -1;
    }
    mem_00AB98EC = kCodeForStatus[idx];
    return -1;
}
} // namespace lift_00862FA0

// [0x00862980] sub_00862980 (878 bytes)
namespace lift_00862980 {
// Known callee 0x00860670: initNethaspNetwork (Initializes NetHASP configuration and UDP/IPX broadcast sockets, returning 1 if at least one transport is active.)
extern int32_t ext_00860670(void); // initNethaspNetwork
// Known callee 0x00862DD0: sendAndReceivePacketWithRetry (Initializes packet buffers, sends a packet, and retries receiving a response until a valid reply arrives or retries are exhausted.)
extern int32_t ext_00862DD0(uint32_t arg1, uint16_t arg2, uint16_t arg3, uint32_t arg4, uint32_t arg5); // sendAndReceivePacketWithRetry
// Known callee 0x0085D510: memsetBytes (Fills a memory buffer with a byte value for a given count.)
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes

extern uint32_t mem_00AB98A8;
extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98AC;
extern uint32_t mem_00AB9880;
extern uint32_t mem_00AB98FC;
extern uint32_t mem_00AB9F28;
extern uint32_t mem_00ABA454;
extern uint32_t mem_00ABA458;
extern uint32_t mem_00BC70F8;
extern uint32_t mem_00AB9F2C;
extern uint32_t mem_00AB98A4;
extern uint32_t mem_00AB98F8;
extern uint32_t mem_00AB9F38;
extern uint32_t mem_00AB9F40;
extern uint32_t mem_00AB9914;

namespace {

// Views a 32-bit global as its 16-bit word (the asm uses word-sized accesses).
inline uint16_t& word_ref(uint32_t& g) {
    return *reinterpret_cast<uint16_t*>(&g);
}

inline void store_u16(uint8_t* p, uint16_t v) {
    std::memcpy(p, &v, sizeof v);
}

// Indirect call through the IAT slot mem_00BC70F8 (stdcall, one word argument, word result).
uint16_t call_slot_word(uint16_t arg) {
    using Fn = uint16_t (*)(uint16_t);
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(mem_00BC70F8))(arg);
}

// Status code reported for each switch case (handler order by address).
constexpr uint32_t kStatusCodes[19] = {
    0x81, 0x82, 0x83, 0x84, 0x85, 0x86, 0x87, 0x88, 0x89, 0x8a,
    0x8b, 0x8c, 0x8d, 0x94, 0x98, 0x99, 0x9b, 0x9c, 0x96,
};

} // namespace

// @name nethaspRunSendQueuesAndReportStatus
// @summary Initializes NetHASP transport, sends the queued request tables (0xAB9F40 / 0xABA458 / 0xAB9914), and maps the current state word to a status code (0x81..0x9C, default 0x0F).
int32_t fn_00862980(uint16_t arg1, uint16_t arg2, uint32_t arg3, uint32_t arg4) {
    // Shared 13-byte request record (same stack slot in every stage of the original).
    uint8_t rec[13] = {};

    word_ref(mem_00AB98A8) = 0;
    mem_00AB98EC = 0;
    mem_00AB98AC = 0;

    if (ext_00860670() == 0) {
        return -270;
    }

    if (mem_00AB9880 != 0 && mem_00AB98FC != 0) {
        if (word_ref(mem_00AB9F28) == 0) {
            word_ref(mem_00AB9F28) = 0x1db;
        }

        const uint8_t* table = reinterpret_cast<const uint8_t*>(&mem_00ABA458);
        const int32_t count = static_cast<int32_t>(mem_00ABA454);
        for (int32_t i = 0; i < count; ++i) {
            const uint8_t* src = table + static_cast<size_t>(i) * 13;
            for (size_t k = 0; k < 13; ++k) {
                rec[k] = src[k];
            }
            store_u16(rec + 11, call_slot_word(word_ref(mem_00AB9F28)));

            if (ext_00862DD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec + 4)),
                             arg1, arg2, arg3, arg4) == 0) {
                mem_00AB98EC = 0;
                return 0;
            }
        }

        if (mem_00AB9F2C != 0) {
            ext_0085D510(rec, 0, 0x0d);
            rec[12] = 0x08;
            store_u16(rec + 11, call_slot_word(word_ref(mem_00AB9F28)));
            rec[4] = 0xff;
            rec[3] = 0xff;
            rec[2] = 0xff;
            rec[1] = 0xff;

            if (ext_00862DD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec)),
                             arg1, arg2, arg3, arg4) == 0) {
                mem_00AB98EC = 0;
                return 0;
            }
        }
    }

    if (mem_00AB98A4 != 0 && mem_00AB98F8 != 0) {
        const uint8_t* table = reinterpret_cast<const uint8_t*>(&mem_00AB9F40);
        const int32_t count = static_cast<int32_t>(mem_00AB9F38);
        for (int32_t i = 0; i < count; ++i) {
            const uint8_t* src = table + static_cast<size_t>(i) * 13;
            for (size_t k = 0; k < 13; ++k) {
                rec[k] = src[k];
            }

            if (ext_00862DD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec)),
                             arg1, arg2, arg3, arg4) == 0) {
                mem_00AB98EC = 0;
                return 0;
            }
        }
    }

    if (mem_00AB9914 != 0) {
        ext_0085D510(rec, 0, 0x0d);
        rec[12] = 0x01;
        store_u16(rec + 11, call_slot_word(0x7483));
        rec[10] = 0xff;
        rec[9] = 0xff;
        rec[8] = 0xff;
        rec[7] = 0xff;
        rec[6] = 0xff;
        rec[5] = 0xff;

        if (ext_00862DD0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(rec)),
                         arg1, arg2, arg3, arg4) == 0) {
            mem_00AB98EC = 0;
            return 0;
        }
    }

    // Dispatch on the state word (ax - 1). Out-of-range states report 0x0F.
    const uint32_t state = static_cast<uint32_t>(word_ref(mem_00AB98A8)) - 1;
    if (state > 0x80) {
        mem_00AB98EC = 0x0f;
    } else {
        const uint32_t idx = state < 19 ? state : 18;
        mem_00AB98EC = kStatusCodes[idx];
    }
    return -1;
}
} // namespace lift_00862980

// [0x00860FD0]
namespace lift_00860FD0 {
// @name consumeNethaspSlotAndSendRequest
// @summary Drops one reference on a NetHASP slot (releasing/closing its semaphore when the last reference goes), then either bails out or sends a request via the packet layer, waits for a matching 62- or 70-byte reply, and maps the status byte to mem_00AB98EC.

extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98E0;
extern uint8_t mem_00ABB36C[];   // slot table base; 1-based entry r is 20 bytes at +20*r; refcount is at +0
extern uint8_t mem_00ABB370[];   // same table, +4 within each entry: semaphore handle (address = 0xABB370 + 20*r)
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint8_t mem_00AC058C[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_009242D8[];   // IAT slot: KERNEL32 ReleaseSemaphore
extern uint8_t mem_009241E0[];   // IAT slot: KERNEL32 CloseHandle
extern uint8_t mem_009242D4[];   // IAT slot: KERNEL32 OpenSemaphoreA

extern int32_t ext_00860670(void); // initNethaspNetwork
extern int32_t ext_0085D9D0(uint16_t, uint16_t, uint16_t, uint32_t); // findOrFirstFreeEntry
extern void ext_0085DB40(uint16_t, uint16_t, uint16_t, uint32_t, uint8_t*); // obfuscateSeedAndWriteTokenBytes
extern void ext_00860950(uint8_t, uint16_t, uint16_t, uint16_t, uint8_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

using ReleaseSemaphoreFn = int32_t (*)(uint32_t hSemaphore, int32_t lReleaseCount, uint32_t* lpPreviousCount);
using CloseHandleFn = int32_t (*)(uint32_t hObject);
using OpenSemaphoreAFn = uint32_t (*)(uint32_t dwDesiredAccess, int32_t bInheritHandle, const char* lpName);

int32_t fn_00860FD0(uint16_t a1, uint32_t a2, uint32_t a3, uint8_t a4) {
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xfffffef2u);
    }

    bool needOpenPath = false;
    const int32_t slot = ext_0085D9D0(a1, static_cast<uint16_t>(a3), static_cast<uint16_t>(a4), mem_00AB98E0);
    if (slot <= 0 || slot > 1000) {
        needOpenPath = true;
    } else {
        const ptrdiff_t entry = static_cast<ptrdiff_t>(slot) * 20;
        uint32_t count = lift_field<uint32_t>(mem_00ABB36C, entry);
        if (count == 0) {
            needOpenPath = true;
        } else {
            --count;
            lift_field<uint32_t>(mem_00ABB36C, entry) = count;
            if (count != 0) {
                mem_00AB98EC = 0;
                return 0;
            }
            const uint32_t handle = lift_field<uint32_t>(mem_00ABB370, entry);
            if (handle != 0) {
                uint32_t prev = 0;
                reinterpret_cast<ReleaseSemaphoreFn>(lift_field<uintptr_t>(mem_009242D8, 0))(handle, 1, &prev);
                if (static_cast<int32_t>(prev) >= 0x3e6) {
                    reinterpret_cast<CloseHandleFn>(lift_field<uintptr_t>(mem_009241E0, 0))(handle);
                    lift_field<uint32_t>(mem_00ABB370, entry) = 0;
                } else {
                    mem_00AB98EC = 0;
                    return 0;
                }
            }
        }
    }

    if (needOpenPath) {
        uint8_t out[0x40]{};
        ext_0085DB40(a1, static_cast<uint16_t>(a2), static_cast<uint16_t>(a4), mem_00AB98E0, out);
        const uint32_t sem = reinterpret_cast<OpenSemaphoreAFn>(lift_field<uintptr_t>(mem_009242D4, 0))(
            0x1f0003u, 0, reinterpret_cast<const char*>(out + 0x14));
        if (sem != 0) {
            reinterpret_cast<CloseHandleFn>(lift_field<uintptr_t>(mem_009241E0, 0))(sem);
            mem_00AB98EC = 0x87;
            return 0;
        }
    }

    ext_00860950(0x2b, a1, static_cast<uint16_t>(a2), 1, static_cast<uint8_t>(a3));
    const int32_t err = ext_0085F7E0(mem_00AB98B8, 1);
    if (err != 0) {
        return err;
    }

    uint8_t out_info[16]{};
    bool matched = false;
    while (!matched) {
        const int32_t len = ext_0085FF80(mem_00AB98B8, out_info, 1);
        if (len == 0) {
            return -1;
        }
        if ((len == 0x3e || len == 0x46) && ext_0085F750(out_info, mem_00AB98B8) != 0) {
            matched = true;
        }
    }

    if (mem_00AB9864 != 0) {
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC058C);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    } else {
        ext_0085F740(mem_00BC6388);
    }

    const uint32_t code = mem_00BC6389;
    mem_00AB98EC = 0;
    if (code - 1u > 0x1bu) {
        return static_cast<int32_t>(code);
    }

    switch (code) {
        case 0x01: mem_00AB98EC = 0x81; break;
        case 0x02: mem_00AB98EC = 0x82; break;
        case 0x03: mem_00AB98EC = 0x83; break;
        case 0x04: mem_00AB98EC = 0x84; break;
        case 0x05: mem_00AB98EC = 0x85; break;
        case 0x06: mem_00AB98EC = 0x86; break;
        case 0x07: mem_00AB98EC = 0x87; break;
        case 0x08: mem_00AB98EC = 0x88; break;
        case 0x09: mem_00AB98EC = 0x89; break;
        case 0x0a: mem_00AB98EC = 0x8a; break;
        case 0x0b: mem_00AB98EC = 0x0a; break;
        case 0x0c: mem_00AB98EC = 0x8c; break;
        case 0x0d: mem_00AB98EC = 0x8d; break;
        case 0x0e: mem_00AB98EC = 0x8e; break;
        case 0x14: mem_00AB98EC = 0x94; break;
        case 0x18: mem_00AB98EC = 0x98; break;
        case 0x19: mem_00AB98EC = 0x99; break;
        case 0x1b: mem_00AB98EC = 0x9b; break;
        case 0x1c: mem_00AB98EC = 0x9c; break;
        default: break;
    }
    return static_cast<int32_t>(code);
}
} // namespace lift_00860FD0

// [0x0086C020]
namespace lift_0086C020 {
// @name ec_gf2_sign_rs_0086C020
// @summary Computes signature components r and s over GF(2^158) from the curve order and a nonce, writing each as five packed dwords.
// @field EcGf2Curve +0x52 uint32_t[5] order
// @field EcGf2Curve +0x66 uint32_t[5] field_0x66

extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20
extern void ext_0086F050(const uint32_t* src, uint32_t* dst); // UnpackDwords5ToLimbs16
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F8A0(uint32_t* out); // ReadFiveDwordsMasked
extern void ext_0086F930(const uint32_t* a1, const uint32_t* a2, uint32_t* out); // gcdLimbArrays20
extern uint16_t ext_0086BF40(const uint8_t* obj); // checkEmptyArrayAndFlag
extern void ext_0086F120(const uint32_t* a, const uint32_t* b, uint32_t* out); // addLimbArrays20
extern void ext_0086FC60(const uint32_t* a, const uint32_t* modulus, uint32_t* out); // modInverseLimbArrays20
extern void ext_0086F0A0(const uint32_t* src, uint32_t* dst); // pack_u16_pairs_to_u32

void __cdecl fn_0086C020(const uint8_t* curve, uint32_t* r_out, uint32_t* s_out) {
    uint32_t k_dwords[5];
    uint32_t acc[20];
    uint32_t tmp[20];
    uint32_t mod_limbs[20];
    uint32_t zero_limbs[20];
    uint32_t order_limbs[20];
    uint32_t field_limbs[20];
    uint32_t inv_limbs[20];

    ext_0086F000(zero_limbs);
    zero_limbs[19] = 2;

    ext_0086F050(reinterpret_cast<const uint32_t*>(curve + 0x52), order_limbs);
    ext_0086F050(reinterpret_cast<const uint32_t*>(curve + 0x66), field_limbs);
    ext_0086F1A0(field_limbs, order_limbs, mod_limbs);

    ext_0086F8A0(k_dwords);
    k_dwords[4] |= 1;
    ext_0086F050(k_dwords, acc);
    ext_0086F930(acc, mod_limbs, tmp);

    if (ext_0086BF40(reinterpret_cast<const uint8_t*>(tmp)) == 0) {
        do {
            ext_0086F120(zero_limbs, acc, acc);
            ext_0086F930(acc, mod_limbs, tmp);
        } while (ext_0086BF40(reinterpret_cast<const uint8_t*>(tmp)) == 0);
    }

    ext_0086FC60(acc, mod_limbs, inv_limbs);
    ext_0086F0A0(acc, r_out);
    ext_0086F0A0(inv_limbs, s_out);
}
} // namespace lift_0086C020

// [0x0086C1D0]
namespace lift_0086C1D0 {
extern void __cdecl ext_0086C020(const uint8_t* curve, uint32_t* r_out, uint32_t* s_out); // ec_gf2_sign_rs_0086C020
extern void __cdecl ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf

// @name ec_gf2_sign_and_mul_0086C1D0
// @summary Computes signature component r over GF(2^158) (r stored as five dwords in a local buffer), writes s to s_out, then scalar-multiplies base_pt by r into out_pt.
void __cdecl sub_0086C1D0(const uint8_t* curve, const void* base_pt, void* out_pt, uint32_t* s_out) {
    uint32_t r[5];
    ext_0086C020(curve, r, s_out);
    ext_0086EE60(r, base_pt, out_pt, curve);
}
} // namespace lift_0086C1D0

// [0x0086C180] sub_0086C180 (79 bytes)
namespace lift_0086C180 {
// Known callee 0x0086AFD0: ec_gf2_find_point_from_x (Finds a valid GF(2^158) elliptic curve point from an x-coordinate by incrementing a word until a quadratic root exists, then selects y.)
extern void ext_0086AFD0(const void* x_in, const void* curve, int16_t word_idx, int16_t y_sel, void* out_pt); // ec_gf2_find_point_from_x
// Known callee 0x0086C020: ec_gf2_sign_rs_0086C020 (Computes signature components r and s over GF(2^158) from the curve order and a nonce, writing each as five packed dwords.)
extern void ext_0086C020(const uint8_t* curve, uint32_t* r_out, uint32_t* s_out); // ec_gf2_sign_rs_0086C020
// Known callee 0x0086EE60: ec_gf2_scalar_mul_naf (Performs elliptic curve scalar multiplication over GF(2^158) using Non-Adjacent Form (NAF) representation.)
extern void ext_0086EE60(const void* scalar_ptr, const void* base_pt, void* out_pt, const void* curve); // ec_gf2_scalar_mul_naf

// @name ec_gf2_sign_and_mul_0086C180
// @summary Derives a GF(2^158) point from x_in, signs with r/s (s written to caller buffer), then multiplies the point by r into out_pt.
void fn_0086C180(const uint8_t* curve, const void* x_in, void* out_pt, uint32_t* s_out) {
    uint32_t r[5];     // frame +0x00..+0x13
    uint32_t pt[10];   // frame +0x14..+0x3B
    ext_0086AFD0(x_in, curve, 0, 0, pt);
    ext_0086C020(curve, r, s_out);
    ext_0086EE60(r, pt, out_pt, curve);
}
} // namespace lift_0086C180

// [0x00860F60] sub_00860F60 (105 bytes)
namespace lift_00860F60 {
// Known callee 0x00860FD0: consumeNethaspSlotAndSendRequest (Drops one reference on a NetHASP slot (releasing/closing its semaphore when the last reference goes), then either bails out or sends a request via the packet layer, waits for a matching 62- or 70-byte reply, and maps the status byte to mem_00AB98EC.)
// Caller pushes only 3 args (a1=dx, a2=cx, a3=ax); the callee's 4th param is not passed here.
extern int32_t ext_00860FD0(uint16_t a1, uint32_t a2, uint32_t a3); // consumeNethaspSlotAndSendRequest
extern uint32_t mem_00AB98C8;
extern uint32_t mem_00AB98EC;
// NetHASP slot table in .data: 20-byte records; record 0 starts at 0x00ABB374.
extern uint8_t mem_00ABB374[];

// @name serviceNethaspSlotTable
// @summary Walks the NetHASP slot table (0x00ABB380..0x00AC018C, stride 0x14); for each live slot calls consumeNethaspSlotAndSendRequest until its marker field (+0x0C) clears, returning the count of calls that changed the marker; sets mem_00AB98C8=1 and mem_00AB98EC=0 on exit.
// @field NethaspSlot +0x00 uint16_t field_0x00
// @field NethaspSlot +0x02 uint16_t field_0x02
// @field NethaspSlot +0x04 uint16_t field_0x04
// @field NethaspSlot +0x0C uint32_t field_0x0C
uint32_t fn_00860F60() {
    uint32_t edi = 0; // count of unreleased iterations (returned in eax)
    // ebx in the original is only incremented and never read/returned; omitted.

    // ebp = record + 0x0C; loop while ebp <= 0x00AC018C (record offset <= 0x4E0C).
    for (ptrdiff_t off = 0; off <= 0x4E0C; off += 0x14) {
        uint8_t* rec = mem_00ABB374 + off;
        if (lift_field<uint32_t>(rec, 0x0C) == 0) {
            continue;
        }
        while (lift_field<uint32_t>(rec, 0x0C) != 0) {
            uint16_t dx = lift_field<uint16_t>(rec, 0x00);
            uint16_t cx = lift_field<uint16_t>(rec, 0x02);
            uint16_t ax = lift_field<uint16_t>(rec, 0x04);
            uint32_t esi = lift_field<uint32_t>(rec, 0x0C);

            ext_00860FD0(dx, cx, ax);

            if (lift_field<uint32_t>(rec, 0x0C) == esi) {
                lift_field<uint32_t>(rec, 0x0C) = 0;
            } else {
                edi++;
            }
        }
    }

    mem_00AB98C8 = 1;
    mem_00AB98EC = 0;
    return edi;
}
} // namespace lift_00860F60

// [0x00862010]
namespace lift_00862010 {
// @name dispatchNetHaspService
// @summary Dispatches NetHASP service commands from a request struct, invoking transport/packet handlers and mapping status codes.
// @field NetHaspRequest +0x08 uint32_t field_0x08
// @field NetHaspRequest +0x0C uint32_t field_0x0c
// @field NetHaspRequest +0x10 uint16_t field_0x10
// @field NetHaspRequest +0x12 uint32_t field_0x12
// @field NetHaspRequest +0x16 uint16_t field_0x16
// @field NetHaspRequest +0x18 uint16_t command
// @field NetHaspRequest +0x1A uint16_t mappedStatus
// @field NetHaspRequest +0x34 uint32_t field_0x34
// @field NetHaspRequest +0x3E uint16_t field_0x3e
// @field NetHaspRequest +0x55 uint8_t field_0x55
// @field NetHaspRequest +0x56 uint16_t field_0x56
// @field NetHaspRequest +0x82 uint16_t field_0x82
// @field NetHaspRequest +0x84 uint16_t field_0x84
// @field NetHaspRequest +0xEE uint8_t[13] field_0xee
// @field NetHaspRequest +0xFE uint8_t field_0xfe


extern uint32_t mem_00AB98B8;
extern uint32_t mem_00AB98C8;
extern uint32_t mem_00AB98E0;
extern uint32_t mem_00AB98E8;
extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98F0;
extern uint32_t mem_00AB98F4;

int32_t ext_0083DC86(uint32_t* out);
int32_t ext_00862FA0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
int32_t ext_00863B40(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
uint32_t ext_0085DA60(void);
int32_t ext_00860FD0(uint32_t a1, uint32_t a2, uint32_t a3);
int32_t ext_00864430(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t* a7, uint32_t a8);
int32_t ext_00864790(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint8_t* a7, uint32_t a8);
int32_t ext_00864AF0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
int32_t ext_00864B80(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
int32_t ext_00864F50(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t* a5);
int32_t ext_00861AF0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint16_t* a6);
int32_t ext_00864C10(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t ext_00861440(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint16_t* a6, uint16_t* a7);
int32_t ext_00865240(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int32_t ext_00861760(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);
int32_t ext_00860A00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t ext_0085DD70(uint32_t a1, uint32_t a2);
int32_t ext_0085F310(uint32_t a1, uint32_t a2);
void ext_00862980(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t ext_0085F3B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
int32_t ext_00865370(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
void ext_00860CB0(uint32_t a1, uint32_t a2, uint32_t a3, uint16_t* a4);
uint32_t ext_00862970(void);
int32_t ext_00864F30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
int32_t ext_00864180(uint32_t a1, uint32_t a2, uint32_t a3);
void ext_0085DA40(void);
int32_t ext_00863EA0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);
void ext_00860F60(void);
uint16_t ext_00861DF0(int32_t arg);

int32_t fn_00862010(uint8_t* req) {
    uint16_t cmd = lift_field<uint16_t>(req, 0x18);
    if (cmd == 0x183) {
        lift_field<uint16_t>(req, 0x10) = static_cast<uint16_t>(mem_00AB98EC);
        lift_field<uint16_t>(req, 0x82) = static_cast<uint16_t>(mem_00AB98F0);
        lift_field<uint16_t>(req, 0x1A) = 0;
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98F4);
        return 0;
    }

    int32_t result = 0;
    mem_00AB98EC = 0;
    mem_00AB98F0 = 0;
    mem_00AB98F4 = 0;

    bool write_global_status = false;

    switch (cmd) {
    case 0x00:
        lift_field<uint8_t>(req, 0xFE) = 0xFF;
        result = 0;
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;

    case 0x01:
        result = 0;
        lift_field<uint8_t>(req, 0xFE) = 0;
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;

    case 0x07: {
        mem_00AB98E0 = 0;
        if (ext_0083DC86(&mem_00AB98E8) != 0) {
            mem_00AB98E0 = mem_00AB98E8;
        }
        result = 0;
        if (mem_00AB98C8 != 0) {
            result = ext_00862FA0(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
        }
        if (result == 0) {
            ext_0085D530(req + 0xEE, reinterpret_cast<const uint8_t*>(&mem_00AB98B8), 0x0D);
            result = ext_00863B40(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
        }
        mem_00AB98C8 = ext_0085DA60();
        write_global_status = true;
        break;
    }

    case 0x08:
        result = ext_00860FD0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56));
        mem_00AB98C8 = ext_0085DA60();
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x14: {
        uint16_t tmp = 0;
        result = ext_00864430(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            1,
            reinterpret_cast<uint8_t*>(&tmp),
            0);
        lift_field<uint16_t>(req, 0x82) = tmp;
        write_global_status = true;
        break;
    }

    case 0x15:
        result = ext_00864790(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            1,
            req + 0x82,
            0);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x17: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00864AF0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            count,
            lift_field<uint32_t>(req, 0x12),
            0);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;
    }

    case 0x18: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00864B80(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            count,
            lift_field<uint32_t>(req, 0x12),
            0);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;
    }

    case 0x1D: {
        uint32_t val = 0;
        result = ext_00864F50(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            &val);
        lift_field<uint16_t>(req, 0x10) = static_cast<uint16_t>(val);
        lift_field<uint16_t>(req, 0x82) = static_cast<uint16_t>(val >> 16);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;
    }

    case 0x24: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00864AF0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            count,
            lift_field<uint32_t>(req, 0x12),
            1);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;
    }

    case 0x25: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00864B80(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            count,
            lift_field<uint32_t>(req, 0x12),
            1);
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;
    }

    case 0x26:
        ext_00861AF0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x3E),
            lift_field<uint8_t>(req, 0x55),
            reinterpret_cast<uint16_t*>(req + 0x10));
        result = static_cast<int32_t>(mem_00AB98EC);
        break;

    case 0x12D:
        result = 0;
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x10) = 4;
        lift_field<uint16_t>(req, 0x82) = 1;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;

    case 0x12E:
        result = ext_00864C10(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x10),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12));
        break;

    case 0x12F:
        mem_00AB98EC = 0;
        ext_00861440(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint16_t>(req, 0x10),
            lift_field<uint16_t>(req, 0x82),
            reinterpret_cast<uint16_t*>(req + 0x10),
            reinterpret_cast<uint16_t*>(req + 0x84));
        result = static_cast<int32_t>(mem_00AB98EC);
        break;

    case 0x13C: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00865240(
            0x58,
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12),
            count);
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;
    }

    case 0x13D: {
        uint16_t count = static_cast<uint16_t>((lift_field<uint16_t>(req, 0x16) << 3) - lift_field<uint16_t>(req, 0x3E));
        result = ext_00865240(
            0x59,
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12),
            count);
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;
    }

    case 0x13F:
    case 0x140:
        ext_00861760(
            cmd,
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x16),
            lift_field<uint8_t>(req, 0x55));
        result = static_cast<int32_t>(mem_00AB98EC);
        break;

    case 0x17C:
        result = ext_00864F50(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            reinterpret_cast<uint32_t*>(req + 0x34));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x17D:
        result = ext_00860A00(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x10),
            lift_field<uint16_t>(req, 0x56));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x17E:
        result = ext_0085DD70(
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x82));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x17F:
        result = ext_0085F310(
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x82));
        if (mem_00AB98EC == 0) {
            ext_00862980(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
            if (mem_00AB98EC == 0) {
                mem_00AB98C8 = 0;
            }
        }
        write_global_status = true;
        break;

    case 0x180:
        result = ext_0085F3B0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12));
        break;

    case 0x181:
        result = ext_00865370(
            0x58,
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x3E),
            lift_field<uint16_t>(req, 0x10));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x182:
        result = ext_00865370(
            0x59,
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x3E),
            lift_field<uint16_t>(req, 0x10));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x184:
        ext_00860CB0(
            lift_field<uint32_t>(req, 0x12),
            lift_field<uint16_t>(req, 0x10),
            lift_field<uint16_t>(req, 0x82),
            reinterpret_cast<uint16_t*>(req + 0x82));
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x185:
        result = 0;
        mem_00AB98EC = 0;
        lift_field<uint16_t>(req, 0x84) = 0;
        break;

    case 0x186:
        mem_00AB98E0 = 0;
        if (ext_0083DC86(&mem_00AB98E8) != 0) {
            mem_00AB98E0 = mem_00AB98E8;
        }
        if (lift_field<uint16_t>(req, 0x10) != 0) {
            mem_00AB98E0 = ext_00862970();
        }
        result = 0;
        if (mem_00AB98C8 != 0) {
            result = ext_00862FA0(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
        }
        if (result == 0) {
            ext_0085D530(req + 0xEE, reinterpret_cast<const uint8_t*>(&mem_00AB98B8), 0x0D);
            result = ext_00863B40(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
        }
        mem_00AB98C8 = ext_0085DA60();
        write_global_status = true;
        break;

    case 0x187:
        result = ext_00864F30(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x10),
            lift_field<uint16_t>(req, 0x56),
            lift_field<uint32_t>(req, 0x12));
        break;

    case 0x188:
        result = ext_00864180(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            lift_field<uint16_t>(req, 0x56));
        mem_00AB98C8 = 1;
        ext_0085DA40();
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
        break;

    case 0x189:
        mem_00AB98E0 = 0;
        if (ext_0083DC86(&mem_00AB98E8) != 0) {
            mem_00AB98E0 = mem_00AB98E8;
        }
        if (lift_field<uint16_t>(req, 0x10) != 0) {
            mem_00AB98E0 = ext_00862970();
        }
        result = ext_00862FA0(
            lift_field<uint32_t>(req, 0x08),
            lift_field<uint32_t>(req, 0x0C),
            1,
            lift_field<uint16_t>(req, 0x56));
        if (result == 0) {
            ext_0085D530(req + 0xEE, reinterpret_cast<const uint8_t*>(&mem_00AB98B8), 0x0D);
            result = ext_00863EA0(
                lift_field<uint32_t>(req, 0x08),
                lift_field<uint32_t>(req, 0x0C),
                1,
                lift_field<uint16_t>(req, 0x56));
        }
        write_global_status = true;
        break;

    case 0x18D:
        mem_00AB98EC = 0;
        ext_00860F60();
        mem_00AB98C8 = 1;
        write_global_status = true;
        break;

    default:
        result = 4;
        mem_00AB98EC = 0x0D;
        write_global_status = true;
        break;
    }

    if (write_global_status) {
        lift_field<uint16_t>(req, 0x84) = static_cast<uint16_t>(mem_00AB98EC);
    }

    lift_field<uint16_t>(req, 0x1A) = ext_00861DF0(result);
    return result;
}
} // namespace lift_00862010

// [0x00869530]
namespace lift_00869530 {
// @name md5Transform
// @summary Performs the MD5 compression function on a 64-byte block and updates the 128-bit state.


extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

static inline uint32_t rotl32(uint32_t x, uint32_t n) {
    return (x << n) | (x >> (32 - n));
}

static inline void md5_ff(uint32_t& a, uint32_t b, uint32_t c, uint32_t d, uint32_t x, uint32_t s, uint32_t ac) {
    a += ((b & c) | ((~b) & d)) + x + ac;
    a = rotl32(a, s) + b;
}

static inline void md5_gg(uint32_t& a, uint32_t b, uint32_t c, uint32_t d, uint32_t x, uint32_t s, uint32_t ac) {
    a += ((b & d) | (c & (~d))) + x + ac;
    a = rotl32(a, s) + b;
}

static inline void md5_hh(uint32_t& a, uint32_t b, uint32_t c, uint32_t d, uint32_t x, uint32_t s, uint32_t ac) {
    a += (b ^ c ^ d) + x + ac;
    a = rotl32(a, s) + b;
}

static inline void md5_ii(uint32_t& a, uint32_t b, uint32_t c, uint32_t d, uint32_t x, uint32_t s, uint32_t ac) {
    a += (c ^ (b | (~d))) + x + ac;
    a = rotl32(a, s) + b;
}

extern void __cdecl fn_00869530(uint32_t* state, const uint8_t* block) {
    uint32_t x[16];
    for (int i = 0; i < 16; ++i) {
        const uint8_t* p = block + i * 4;
        x[i] = static_cast<uint32_t>(p[0]) |
               (static_cast<uint32_t>(p[1]) << 8) |
               (static_cast<uint32_t>(p[2]) << 16) |
               (static_cast<uint32_t>(p[3]) << 24);
    }

    uint32_t a = state[0];
    uint32_t b = state[1];
    uint32_t c = state[2];
    uint32_t d = state[3];

    // Round 1
    md5_ff(a, b, c, d, x[ 0],  7, 0xd76aa478u);
    md5_ff(d, a, b, c, x[ 1], 12, 0xe8c7b756u);
    md5_ff(c, d, a, b, x[ 2], 17, 0x242070dbu);
    md5_ff(b, c, d, a, x[ 3], 22, 0xc1bdceeeu);
    md5_ff(a, b, c, d, x[ 4],  7, 0xf57c0fafu);
    md5_ff(d, a, b, c, x[ 5], 12, 0x4787c62au);
    md5_ff(c, d, a, b, x[ 6], 17, 0xa8304613u);
    md5_ff(b, c, d, a, x[ 7], 22, 0xfd469501u);
    md5_ff(a, b, c, d, x[ 8],  7, 0x698098d8u);
    md5_ff(d, a, b, c, x[ 9], 12, 0x8b44f7afu);
    md5_ff(c, d, a, b, x[10], 17, 0xffff5bb1u);
    md5_ff(b, c, d, a, x[11], 22, 0x895cd7beu);
    md5_ff(a, b, c, d, x[12],  7, 0x6b901122u);
    md5_ff(d, a, b, c, x[13], 12, 0xfd987193u);
    md5_ff(c, d, a, b, x[14], 17, 0xa679438eu);
    md5_ff(b, c, d, a, x[15], 22, 0x49b40821u);

    // Round 2
    md5_gg(a, b, c, d, x[ 1],  5, 0xf61e2562u);
    md5_gg(d, a, b, c, x[ 6],  9, 0xc040b340u);
    md5_gg(c, d, a, b, x[11], 14, 0x265e5a51u);
    md5_gg(b, c, d, a, x[ 0], 20, 0xe9b6c7aau);
    md5_gg(a, b, c, d, x[ 5],  5, 0xd62f105du);
    md5_gg(d, a, b, c, x[10],  9, 0x02441453u);
    md5_gg(c, d, a, b, x[15], 14, 0xd8a1e681u);
    md5_gg(b, c, d, a, x[ 4], 20, 0xe7d3fbc8u);
    md5_gg(a, b, c, d, x[ 9],  5, 0x21e1cde6u);
    md5_gg(d, a, b, c, x[14],  9, 0xc33707d6u);
    md5_gg(c, d, a, b, x[ 3], 14, 0xf4d50d87u);
    md5_gg(b, c, d, a, x[ 8], 20, 0x455a14edu);
    md5_gg(a, b, c, d, x[13],  5, 0xa9e3e905u);
    md5_gg(d, a, b, c, x[ 2],  9, 0xfcefa3f8u);
    md5_gg(c, d, a, b, x[ 7], 14, 0x676f02d9u);
    md5_gg(b, c, d, a, x[12], 20, 0x8d2a4c8au);

    // Round 3
    md5_hh(a, b, c, d, x[ 5],  4, 0xfffa3942u);
    md5_hh(d, a, b, c, x[ 8], 11, 0x8771f681u);
    md5_hh(c, d, a, b, x[11], 16, 0x6d9d6122u);
    md5_hh(b, c, d, a, x[14], 23, 0xfde5380cu);
    md5_hh(a, b, c, d, x[ 1],  4, 0xa4beea44u);
    md5_hh(d, a, b, c, x[ 4], 11, 0x4bdecfa9u);
    md5_hh(c, d, a, b, x[ 7], 16, 0xf6bb4b60u);
    md5_hh(b, c, d, a, x[10], 23, 0xbebfbc70u);
    md5_hh(a, b, c, d, x[13],  4, 0x289b7ec6u);
    md5_hh(d, a, b, c, x[ 0], 11, 0xeaa127fau);
    md5_hh(c, d, a, b, x[ 3], 16, 0xd4ef3085u);
    md5_hh(b, c, d, a, x[ 6], 23, 0x04881d05u);
    md5_hh(a, b, c, d, x[ 9],  4, 0xd9d4d039u);
    md5_hh(d, a, b, c, x[12], 11, 0xe6db99e5u);
    md5_hh(c, d, a, b, x[15], 16, 0x1fa27cf8u);
    md5_hh(b, c, d, a, x[ 2], 23, 0xc4ac5665u);

    // Round 4
    md5_ii(a, b, c, d, x[ 0],  6, 0xf4292244u);
    md5_ii(d, a, b, c, x[ 7], 10, 0x432aff97u);
    md5_ii(c, d, a, b, x[14], 15, 0xab9423a7u);
    md5_ii(b, c, d, a, x[ 5], 21, 0xfc93a039u);
    md5_ii(a, b, c, d, x[12],  6, 0x655b59c3u);
    md5_ii(d, a, b, c, x[ 3], 10, 0x8f0ccc92u);
    md5_ii(c, d, a, b, x[10], 15, 0xffeff47du);
    md5_ii(b, c, d, a, x[ 1], 21, 0x85845dd1u);
    md5_ii(a, b, c, d, x[ 8],  6, 0x6fa87e4fu);
    md5_ii(d, a, b, c, x[15], 10, 0xfe2ce6e0u);
    md5_ii(c, d, a, b, x[ 6], 15, 0xa3014314u);
    md5_ii(b, c, d, a, x[13], 21, 0x4e0811a1u);
    md5_ii(a, b, c, d, x[ 4],  6, 0xf7537e82u);
    md5_ii(d, a, b, c, x[11], 10, 0xbd3af235u);
    md5_ii(c, d, a, b, x[ 2], 15, 0x2ad7d2bbu);
    md5_ii(b, c, d, a, x[ 9], 21, 0xeb86d391u);

    state[0] += a;
    state[1] += b;
    state[2] += c;
    state[3] += d;

    ext_008692F0(reinterpret_cast<uint8_t*>(x), 0, 0x40);
}
} // namespace lift_00869530

// [0x008693B0] sub_008693B0 (176 bytes)
namespace lift_008693B0 {
// Known callee 0x00869310: CopyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst; no-op when count is zero.)
extern void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
// Known callee 0x00869530: md5Transform (MD5 compression of one 64-byte block into the 128-bit state.)
extern void ext_00869530(uint32_t* state, const uint8_t* block); // md5Transform

// @name MD5Context::update_008693B0
// @class MD5Context
// @summary Feeds `len` bytes into an MD5 context: updates the 64-bit bit count, fills and transforms the pending 64-byte block, then buffers the remainder.
// @field MD5Context +0x10 uint32_t bitCountLo
// @field MD5Context +0x14 uint32_t bitCountHi
// @field MD5Context +0x18 uint8_t buffer[64]
void fn_008693B0(void* self, const uint8_t* data, uint32_t len) {
    uint32_t& bitCountLo = lift_field<uint32_t>(self, 0x10);
    uint32_t& bitCountHi = lift_field<uint32_t>(self, 0x14);
    uint8_t* buffer = &lift_field<uint8_t>(self, 0x18);
    uint32_t* state = static_cast<uint32_t*>(self);

    uint32_t index = (bitCountLo >> 3) & 0x3f;
    uint32_t bits = len << 3;
    uint32_t newLo = bitCountLo + bits;
    bitCountLo = newLo;
    if (newLo < bits) {
        ++bitCountHi;
    }
    bitCountHi += len >> 29;

    uint32_t fill = 64 - index;
    uint32_t off = 0;
    if (len >= fill) {
        ext_00869310(buffer + index, data, fill);
        ext_00869530(state, buffer);
        for (off = fill; off + 64 <= len; off += 64) {
            ext_00869530(state, data + off);
        }
        index = 0;
    }

    ext_00869310(buffer + index, data + off, len - off);
}
} // namespace lift_008693B0

// [0x00869460] sub_00869460 (208 bytes)
namespace lift_00869460 {
// Known callee 0x008693B0: MD5Context::update_008693B0 (Feeds `len` bytes into an MD5 context: updates the 64-bit bit count, fills and transforms the pending 64-byte block, then buffers the remainder.)
extern void ext_008693B0(void* self, const uint8_t* data, uint32_t len); // MD5Context::update_008693B0
// Known callee 0x008692F0: fillBytes (Writes the low byte of a value to `count` consecutive bytes starting at `dst` (cdecl, memset-like; no-op when count is 0).)
extern void ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
// RDATA padding block (0x80 followed by zeros), 0x00AC3900
extern int mem_00AC3900;

namespace {
inline uint32_t read_u32_le(const uint8_t* p) {
    return static_cast<uint32_t>(p[0]) | (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) | (static_cast<uint32_t>(p[3]) << 24);
}
}  // namespace

// @name MD5Context::final_00869460
// @class MD5Context
// @summary Finalizes an MD5 context: encodes the bit count, pads to 56 mod 64, appends the count, writes the 16-byte digest, and zeroes the 88-byte context.
// @field MD5Context +0x00 uint32_t state0
// @field MD5Context +0x04 uint32_t state1
// @field MD5Context +0x08 uint32_t state2
// @field MD5Context +0x0C uint32_t state3
// @field MD5Context +0x10 uint32_t count0
// @field MD5Context +0x14 uint32_t count1
void fn_00869460(uint8_t* digest, void* ctx) {
    uint8_t* c = static_cast<uint8_t*>(ctx);

    // Encode the 64-bit bit count (count0 then count1, little-endian) into bits[8].
    uint8_t bits[8];
    uint32_t count0 = read_u32_le(c + 0x10);
    uint32_t count1 = read_u32_le(c + 0x14);
    for (int i = 0; i < 4; ++i) {
        bits[i]     = static_cast<uint8_t>(count0 >> (8 * i));
        bits[4 + i] = static_cast<uint8_t>(count1 >> (8 * i));
    }

    // Pad so that the message length is 56 mod 64.
    uint32_t index = (count0 >> 3) & 0x3F;
    uint32_t padLen = (index < 0x38) ? (0x38 - index) : (0x78 - index);
    ext_008693B0(ctx, reinterpret_cast<const uint8_t*>(&mem_00AC3900), padLen);

    // Append the encoded bit count.
    ext_008693B0(ctx, bits, 8);

    // Write the digest: state words 0..3, each little-endian, into digest[0..15].
    for (int w = 0; w < 4; ++w) {
        uint32_t v = read_u32_le(c + 4 * w);
        digest[4 * w + 0] = static_cast<uint8_t>(v);
        digest[4 * w + 1] = static_cast<uint8_t>(v >> 8);
        digest[4 * w + 2] = static_cast<uint8_t>(v >> 16);
        digest[4 * w + 3] = static_cast<uint8_t>(v >> 24);
    }

    // Zero the 88-byte context.
    ext_008692F0(c, 0, 0x58);
}
} // namespace lift_00869460

// [0x00867870]
namespace lift_00867870 {
// @name DiscoverHardlockServers
// @summary Broadcasts IPX discovery packets for Hardlock servers, collects unique server addresses, and queries each server.
// @field HardlockCtx +0x18 uint16_t field_0x18
// @field HardlockCtx +0x1a uint16_t field_0x1a
// @field HardlockCtx +0x1c uint16_t field_0x1c
// @field HardlockCtx +0x22 uint16_t field_0x22
// @field HardlockCtx +0x38 uint16_t field_0x38
// @field HardlockCtx +0x42 uint16_t field_0x42
// @field HardlockCtx +0xee uint8_t[10] field_0xee
// @field HardlockCtx +0xfe uint8_t field_0xfe


extern uint32_t ext_00867E30(); // initHardlockNetwork
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void ext_00868510(); // AllocAndPumpLocalBlock_00868510
extern void ext_00866E50(); // ParseCommaSeparatedHexTokens
extern int32_t ext_0085F7B0(const void* buf1, const void* buf2, uint32_t count); // memcmp
extern void ext_008665E0(void* arg0); // DispatchHardlockCommand

extern uint16_t mem_00BC6660;
extern uint8_t mem_00BC6662[];
extern uint8_t mem_00BC6666[];
extern uint16_t mem_00BC666C;
extern uint32_t mem_00AB9610;
extern uint32_t mem_00AB9624;
extern uint32_t mem_00AB9658[];
extern int32_t mem_00AB9860;
extern uint8_t mem_00AB95A0[];
extern uint8_t mem_00BC6578[];
extern uint8_t mem_00BC657A[];
extern uint32_t mem_00BC657C;
extern uint8_t mem_00BC657E[];
extern uint32_t mem_00BC6580;
extern uint8_t mem_00BC6584[];
extern uint32_t mem_00BC70E0;
extern uint16_t (__stdcall *mem_00BC70F8)(uint16_t);
extern int32_t (__stdcall *mem_00BC70D8)(uint32_t, const void*, int32_t, int32_t, const void*, int32_t);
extern int32_t (__stdcall *mem_00BC70BC)(int32_t, void*, void*, void*, void*);
extern int32_t (__stdcall *mem_00BC70F4)(uint32_t, void*, int32_t, int32_t, void*, int32_t*);
extern void (__stdcall *mem_00924248)(uint32_t);
extern void (__stdcall *mem_00924210)(void*);

uint32_t fn_00867870(void* arg0) {
    if (ext_00867E30() != 0) {
        return 8;
    }

    uint8_t* saved_arg0 = (uint8_t*)ext_0085D560(0x100);
    ext_0085D530(saved_arg0, (const uint8_t*)arg0, 0x100);

    mem_00BC6660 = 6;
    mem_00BC666C = mem_00BC70F8(0x452);
    ext_0085D510(mem_00BC6662, 0, 4);
    ext_0085D510(mem_00BC6666, 0xFF, 6);

    uint8_t* recv_buf = (uint8_t*)ext_0085D560(0x604);
    if (recv_buf == nullptr) {
        return 1;
    }

    mem_00AB9610 = 4;
    uint16_t* send_pkt = (uint16_t*)ext_0085D560(4);
    send_pkt[0] = 0x0100;
    send_pkt[1] = 0x4201;

    int32_t found_count = 0;
    uint8_t entries[0x71C];
    ext_0085D510(entries, 0, 0x71C);

    ext_00868510();

    int32_t retries = 4;
    int32_t from_len = 0x10;

    do {
        ext_00866E50();
        mem_00924248(0);

        mem_00BC70D8(mem_00BC70E0, send_pkt, 4, 0, &mem_00BC6660, 0x10);

        struct {
            uint32_t fd_count;
            uint32_t fd_array[1];
        } readfds;
        readfds.fd_count = 1;
        readfds.fd_array[0] = mem_00BC70E0;

        struct {
            int32_t tv_sec;
            int32_t tv_usec;
        } timeout;
        timeout.tv_sec = 0;
        timeout.tv_usec = (int32_t)(mem_00AB9624 * 1000);

        mem_00BC70BC((int32_t)(mem_00BC70E0 + 1), &readfds, nullptr, nullptr, &timeout);

        while (true) {
            int32_t recv_len = mem_00BC70F4(mem_00BC70E0, recv_buf, 0x5FA, 0, mem_00BC6578, &from_len);
            bool ok = ((uint32_t)(recv_len & 0xFFFF0000) == 0);
            if (ok) {
                ok = ((uint32_t)ext_0085F7B0(recv_buf + 4, mem_00AB95A0, 8) == 0);
            }
            if (!ok) {
                break;
            }

            int32_t num_entries = (recv_len - 2) >> 6;
            while (num_entries > 0) {
                uint8_t* src_entry = recv_buf + (num_entries << 6) + 0x34 - 0x40;
                num_entries--;
                ext_0085D530(mem_00BC657A, src_entry, 0xC);
                src_entry[-1] = 0;

                bool duplicate = false;
                if (found_count > 0) {
                    for (int32_t i = 0; i < found_count; i++) {
                        uint8_t* e = entries + i * 0xE + 2;
                        if (ext_0085F7B0(e, mem_00BC657A, 4) == 0 &&
                            ext_0085F7B0(e + 4, mem_00BC657E, 6) == 0 &&
                            ext_0085F7B0(e + 10, mem_00BC6584, 2) == 0) {
                            duplicate = true;
                            break;
                        }
                    }
                }

                for (int32_t i = 0; i < mem_00AB9860; i++) {
                    if (ext_0085F7B0(mem_00BC657A, &mem_00AB9658[i], 4) == 0) {
                        duplicate = true;
                        break;
                    }
                }

                if (!duplicate) {
                    uint8_t* dst = entries + found_count * 0xE;
                    *(uint32_t*)(dst + 0x0) = *(uint32_t*)mem_00BC6578;
                    *(uint32_t*)(dst + 0x4) = mem_00BC657C;
                    *(uint32_t*)(dst + 0x8) = mem_00BC6580;
                    *(uint16_t*)(dst + 0xC) = *(uint16_t*)mem_00BC6584;
                    if (found_count < 31) {
                        found_count++;
                    }
                }
            }
        }

        mem_00924248(0xC8);
    } while (--retries != 0);

    mem_00924210(send_pkt);
    mem_00924210(recv_buf);

    uint16_t sum_22 = 0;
    uint16_t sum_38 = 0;

    for (int32_t i = 0; i < found_count; i++) {
        uint8_t* e = entries + i * 0xE + 2;
        ext_0085D530((uint8_t*)arg0 + 0xEE, e, 0xA);
        lift_field<uint16_t>(arg0, 0x18) = 0x3F;
        lift_field<uint8_t>(arg0, 0xFE) = 0xFF;
        lift_field<uint16_t>(arg0, 0x42) = 1;
        lift_field<uint16_t>(arg0, 0x1C) = 2;
        ext_008665E0(arg0);
        if (lift_field<uint16_t>(arg0, 0x1A) == 0) {
            sum_22 += lift_field<uint16_t>(arg0, 0x22);
            sum_38 += lift_field<uint16_t>(arg0, 0x38);
        }
    }

    ext_0085D530((uint8_t*)arg0, saved_arg0, 0x100);
    mem_00924210(saved_arg0);

    lift_field<uint16_t>(arg0, 0x22) = sum_22;
    lift_field<uint16_t>(arg0, 0x38) = sum_38;
    if (sum_38 != 0) {
        lift_field<uint16_t>(arg0, 0x1A) = 0;
    }

    ext_00868510();
    return 0;
}
} // namespace lift_00867870

// [0x008665E0]
namespace lift_008665E0 {
// @name DispatchHardlockCommand
// @summary Dispatches a Hardlock API command across local, IPX, and HLS/UDP transports.
// @field HardlockContext +0x18 uint16_t command
// @field HardlockContext +0x1A uint16_t status
// @field HardlockContext +0x38 uint16_t field_0x38
// @field HardlockContext +0x42 uint16_t transportFlags
// @field HardlockContext +0x4F uint8_t field_0x4F
// @field HardlockContext +0x53 uint16_t field_0x53
// @field HardlockContext +0xEE uint8_t[16] addressBuffer


extern uint32_t ext_00868180(); // initDynamicModule
extern uint32_t ext_00867E30(); // initHardlockNetwork
extern uint32_t ext_008147F9(void* arg0);
extern uint32_t ext_00867870(void* arg0); // DiscoverHardlockServers
extern uint32_t ext_00866F20(); // InitHlsNetwork_00866F20
extern uint32_t ext_00867390(uint8_t* arg1); // sendAndReceiveEncryptedPacket
extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern uint32_t ext_008681F0(void* self); // initHardlockPacketAndSend_008681F0
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern uint32_t ext_008669D0(void* arg0);
extern uint32_t ext_00867CA0(void* self); // initHardlockAndSync_00867CA0
extern int32_t ext_0085F7B0(const void* buf1, const void* buf2, uint32_t count); // memcmp
extern void ext_00866E50(void* self); // ParseCommaSeparatedHexTokens
extern void ext_00868510(); // AllocAndPumpLocalBlock_00868510

extern uint32_t mem_00AB9648;
extern uint32_t mem_00AB9634;
extern uint32_t mem_00AB9618;
extern uint32_t mem_00AB9614;
extern uint32_t mem_00AB9610;
extern uint32_t mem_00AB9860;
extern uint16_t mem_00BC6400;
extern uint16_t mem_00BC6402;
extern uint32_t mem_00BC6404;
extern uint32_t mem_00BC6578;
extern uint32_t mem_00BC657C;
extern uint32_t mem_00BC6580;
extern uint16_t mem_00BC6660;
extern uint16_t mem_00BC666C;
extern uint32_t mem_00BC6658;
extern uint16_t mem_00BC673A;
extern uint8_t mem_00BC68D8;
extern uint32_t mem_00BC70BC;
extern uint32_t mem_00BC70D8;
extern uint32_t mem_00BC70E0;
extern uint32_t mem_00BC70F4;
extern uint32_t mem_00BC70F8;
extern uint32_t mem_00924210;
extern uint32_t mem_00924248;

[[maybe_unused]] static void ref_008669D0_symbols() {
    (void)ext_0085F7B0(nullptr, nullptr, 0);
    ext_00866E50(nullptr);
    ext_00868510();
    (void)mem_00924248;
    (void)mem_00AB9610;
    (void)mem_00AB9860;
    (void)mem_00BC6578;
    (void)mem_00BC657C;
    (void)mem_00BC6580;
    (void)mem_00BC6660;
    (void)mem_00BC666C;
    (void)mem_00BC70BC;
    (void)mem_00BC70D8;
    (void)mem_00BC70E0;
    (void)mem_00BC70F4;
}

uint32_t fn_008665E0(void* arg0) {
    uint8_t* esi = reinterpret_cast<uint8_t*>(arg0);
    uint16_t cmd = *reinterpret_cast<uint16_t*>(esi + 0x18);
    uint16_t* flags_ptr = reinterpret_cast<uint16_t*>(esi + 0x42);

    if (cmd == 0x29 || (cmd >= 0x44 && cmd <= 0x45)) {
        *flags_ptr = *reinterpret_cast<uint16_t*>(esi + 0x53);
    } else if (*flags_ptr == 0) {
        *flags_ptr = 0xFFFF;
    }

    if (*flags_ptr == 2) {
        *reinterpret_cast<uint16_t*>(esi + 0x1A) = 7;
        return 7;
    }

    if (ext_00868180() == 0) {
        *reinterpret_cast<uint16_t*>(esi + 0x1A) = 8;
        return 8;
    }

    if (ext_00867E30() != 0) {
        *reinterpret_cast<uint16_t*>(esi + 0x1A) = 8;
        return 8;
    }

    if (mem_00AB9648 != 0) {
        return ext_008147F9(esi);
    }

    *reinterpret_cast<uint16_t*>(esi + 0x1A) = 7;
    uint32_t edi = 7;
    if ((esi[0x4F] & 0x80) != 0) {
        mem_00AB9634 = 1;
    }

    if (mem_00AB9634 == 0 && (*reinterpret_cast<uint8_t*>(flags_ptr) & 1) != 0 &&
        *reinterpret_cast<uint16_t*>(esi + 0x18) == 9) {
        edi = ext_00867870(esi);
        if (edi == 0) {
            return edi;
        }
    }

    uint32_t ebx = 0;
    if (mem_00AB9618 != 0 && (*reinterpret_cast<uint8_t*>(flags_ptr) & 8) != 0) {
        ext_00866F20();
        if (mem_00AB9618 != 0) {
            ext_00867390(esi);
            edi = *reinterpret_cast<uint16_t*>(esi + 0x1A);
            if (edi == 0) {
                ebx = 1;
            }
            uint16_t cur_cmd = *reinterpret_cast<uint16_t*>(esi + 0x18);
            if (cur_cmd == 1 || cur_cmd == 0x1F || cur_cmd == 0x32 || cur_cmd == 0x33) {
                ext_0085D510(esi + 0xEE, 0, 0x10);
                ext_0085D510(reinterpret_cast<uint8_t*>(&mem_00BC6400), 0, 0x10);
                mem_00BC6400 = 2;
                auto pfn_inet_addr = reinterpret_cast<uint32_t(__stdcall*)(void*)>(mem_00BC6658);
                mem_00BC6404 = pfn_inet_addr(&mem_00BC68D8);
                auto pfn_htons = reinterpret_cast<uint16_t(__stdcall*)(uint32_t)>(mem_00BC70F8);
                mem_00BC6402 = pfn_htons(mem_00BC673A);
            }
        }
    }

    if (mem_00AB9614 != 0 && ebx == 0 && (*reinterpret_cast<uint8_t*>(flags_ptr) & 1) != 0) {
        uint16_t cur_cmd = *reinterpret_cast<uint16_t*>(esi + 0x18);
        if (cur_cmd == 9) {
            edi = ext_00867870(esi);
            if (*reinterpret_cast<uint16_t*>(esi + 0x38) == 0) {
                edi = ext_00867CA0(esi);
            }
            return edi;
        }
        if (cur_cmd == 0 || cur_cmd == 0x28 || cur_cmd == 0x29 ||
            cur_cmd == 0x44 || cur_cmd == 0x45 || cur_cmd == 0x100) {
            void* saved = ext_0085D560(0x100);
            ext_0085D530(reinterpret_cast<uint8_t*>(saved), esi, 0x100);
            ext_0085D510(esi + 0xEE, 0, 4);
            ext_0085D510(esi + 0xF2, 0xFF, 6);
            edi = ext_008669D0(esi);
            if (edi != 0) {
                ext_0085D530(esi, reinterpret_cast<const uint8_t*>(saved), 0x100);
                ext_0085D510(esi + 0xEE, 0, 4);
                ext_0085D510(esi + 0xF2, 0xFF, 6);
                edi = ext_008681F0(esi);
            }
            auto pfn_local_free = reinterpret_cast<void(__stdcall*)(void*)>(mem_00924210);
            pfn_local_free(saved);
            if (edi != 0) {
                edi = 7;
            }
            *reinterpret_cast<uint16_t*>(esi + 0x1A) = static_cast<uint16_t>(edi);
            return edi;
        }
        ext_008681F0(esi);
        edi = *reinterpret_cast<uint16_t*>(esi + 0x1A);
        return edi;
    }

    return edi;
}
} // namespace lift_008665E0

// [0x00865C80]
namespace lift_00865C80 {
int32_t ext_008665E0(uint8_t* ctx);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
char* ext_0085E030(char* dst, const char* src);
void ext_00860E90(char* dst, const uint8_t* src, int32_t len);
char* ext_00860EF0(char* dst, uint8_t value);
char* ext_0085E9E0(char* dst, const char* src);
uint32_t ext_0085E1F0(const char* str);
void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void ext_00857490(uint32_t arg);
int ext_0086E670(uint8_t* out_buf, const uint8_t* in_buf, int32_t in_len, const void* key, int a3);
int32_t ext_0086E760(uint8_t* out, const uint8_t* a_bytes, const uint8_t* e_bytes, int32_t e_len, const void* modulus);
uint32_t ext_0085D390(const uint8_t* src, uint32_t srcLen, uint8_t* dst, uint32_t* outLen, const void* key);

extern uint8_t mem_00BC6660[];
extern uint8_t mem_00BC6400[];
extern uint8_t mem_00AC05C8[];
extern uint8_t mem_00AC05D4[];
extern uint8_t mem_00AC05E0[];
extern uint8_t mem_00AC05E4[];
extern uint8_t mem_00AC05E8[];
extern uint8_t mem_00AC05EC[];
extern uint8_t mem_00AC05F0[];
extern uint8_t mem_00BC8D80[];
extern uint8_t mem_00BC91A0[];
extern uint8_t mem_00BC8B80[];
extern uint8_t mem_00BC8980[];
extern uint8_t mem_00BC8940[];
extern uint8_t mem_00BC93A0[];
extern uint8_t mem_00BC8FA0[];
extern uint8_t mem_00BC8DA0[];

// @name dispatchNetworkCryptoCommand
// @summary Dispatches and processes network/crypto command operations on a session context.
// @field SessionCtx +0x12 uint8_t* data_ptr
// @field SessionCtx +0x16 uint16_t data_len_blocks
// @field SessionCtx +0x18 uint16_t cmd
// @field SessionCtx +0x1a uint16_t status
// @field SessionCtx +0x24 uint8_t[16] state_buf
// @field SessionCtx +0x28 int32_t byte_count
// @field SessionCtx +0x2c uint16_t block_index
// @field SessionCtx +0x2e uint16_t sub_cmd
// @field SessionCtx +0x30 uint16_t flags_word
// @field SessionCtx +0x3e uint16_t buf_len
// @field SessionCtx +0x42 uint16_t addr_type
// @field SessionCtx +0x55 uint8_t flags
// @field SessionCtx +0x60 uint8_t* key_ptr
// @field SessionCtx +0x64 uint32_t key_flag
// @field SessionCtx +0xee uint8_t[4] addr_bytes_hi
// @field SessionCtx +0xf2 uint8_t[6] addr_bytes_lo
int32_t __cdecl fn_00865C80(uint8_t* ctx) {
    uint8_t frame[0x400] = {};
    uint16_t cmd = lift_field<uint16_t>(ctx, 0x18);

    switch (cmd) {
    case 0x29: {
        lift_field<uint16_t>(ctx, 0x18) = 0x44;
        int32_t res = ext_008665E0(ctx);
        if (res != 0) {
            return res;
        }
        lift_field<uint16_t>(ctx, 0x18) = 0x45;
        if (ext_008665E0(ctx) == 7) {
            return 0x12;
        }
        return 6;
    }

    case 0x6c: {
        lift_field<uint16_t>(ctx, 0x1a) = 0;
        uint16_t addr_type = lift_field<uint16_t>(ctx, 0x42);
        if (addr_type == 1) {
            if (lift_field<uint16_t>(ctx, 0x3e) < 0xe) {
                lift_field<uint16_t>(ctx, 0x3e) = 0;
                lift_field<uint16_t>(ctx, 0x1a) = 0x18;
                return 0x18;
            }
            lift_field<uint16_t>(ctx, 0x3e) = 0xe;
            ext_0085D530(lift_field<uint8_t*>(ctx, 0x12), mem_00BC6660, 0xe);
            return 0;
        }
        if (addr_type == 8) {
            if (lift_field<uint16_t>(ctx, 0x3e) < 0x10) {
                lift_field<uint16_t>(ctx, 0x3e) = 0;
                lift_field<uint16_t>(ctx, 0x1a) = 0x18;
                return 0x18;
            }
            lift_field<uint16_t>(ctx, 0x3e) = 0x10;
            ext_0085D530(lift_field<uint8_t*>(ctx, 0x12), mem_00BC6400, 0x10);
            return 0;
        }
        lift_field<uint16_t>(ctx, 0x1a) = 0x17;
        return 0x17;
    }

    case 0x6d: {
        char* str_buf = reinterpret_cast<char*>(frame + 0x30);
        ext_0085E030(str_buf, reinterpret_cast<const char*>(mem_00AC05C8));
        uint16_t addr_type = lift_field<uint16_t>(ctx, 0x42);
        switch (addr_type) {
        case 1:
            str_buf[0] = 'I';
            str_buf[1] = 'P';
            str_buf[2] = 'X';
            str_buf[3] = '(';
            ext_00860E90(str_buf + 4, ctx + 0xee, 4);
            str_buf[12] = ':';
            ext_00860E90(str_buf + 13, ctx + 0xf2, 6);
            str_buf[25] = ')';
            str_buf[26] = '\0';
            break;
        case 2:
            ext_0085E030(str_buf, reinterpret_cast<const char*>(mem_00AC05D4));
            break;
        case 8:
            str_buf[0] = 'I';
            str_buf[1] = 'P';
            str_buf[2] = '(';
            str_buf[3] = '\0';
            ext_00860EF0(str_buf, ctx[0xee]);
            ext_0085E9E0(str_buf, reinterpret_cast<const char*>(mem_00AC05E0));
            ext_00860EF0(str_buf, ctx[0xef]);
            ext_0085E9E0(str_buf, reinterpret_cast<const char*>(mem_00AC05E4));
            ext_00860EF0(str_buf, ctx[0xf0]);
            ext_0085E9E0(str_buf, reinterpret_cast<const char*>(mem_00AC05E8));
            ext_00860EF0(str_buf, ctx[0xf1]);
            ext_0085E9E0(str_buf, reinterpret_cast<const char*>(mem_00AC05EC));
            break;
        case 16:
            ext_0085E030(str_buf, reinterpret_cast<const char*>(mem_00AC05F0));
            break;
        default:
            break;
        }

        uint32_t needed = ext_0085E1F0(str_buf) + 1;
        if (needed > lift_field<uint16_t>(ctx, 0x3e)) {
            lift_field<uint16_t>(ctx, 0x3e) = 0;
            lift_field<uint16_t>(ctx, 0x1a) = 0x18;
            return 0x18;
        }
        uint16_t copy_len = static_cast<uint16_t>(ext_0085E1F0(str_buf) + 1);
        lift_field<uint16_t>(ctx, 0x3e) = copy_len;
        ext_0085D530(lift_field<uint8_t*>(ctx, 0x12), reinterpret_cast<const uint8_t*>(str_buf), copy_len);
        lift_field<uint16_t>(ctx, 0x1a) = 0;
        return 0;
    }

    case 0x102: {
        ext_0085D510(frame + 0x2ec, 0, 0x100);
        uint8_t* key_ptr = lift_field<uint8_t*>(ctx, 0x60);
        if (key_ptr != nullptr || lift_field<uint32_t>(ctx, 0x64) != 0) {
            ext_0085D530(frame + 0x2ec, key_ptr, 0x60);
        }
        ext_0085D510(mem_00BC8D80, 0, 0x10);
        lift_field<uint16_t>(ctx, 0x18) = 0x10e;
        lift_field<uint8_t*>(ctx, 0x12) = frame + 0xec;
        lift_field<uint16_t>(ctx, 0x16) = 0x10;
        ext_008665E0(ctx);
        if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
            return lift_field<uint16_t>(ctx, 0x1a);
        }

        ext_0085D530(mem_00BC91A0, frame + 0xe0, 0x40);
        ext_0085D530(mem_00BC8B80, frame + 0x12c, 0x40);
        lift_field<uint16_t>(ctx, 0x18) = 0x10f;
        lift_field<uint8_t*>(ctx, 0x12) = frame + 0xec;
        lift_field<uint16_t>(ctx, 0x16) = 0x10;
        ext_008665E0(ctx);
        if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
            return lift_field<uint16_t>(ctx, 0x1a);
        }

        ext_0085D530(mem_00BC8980, frame + 0xe0, 0x40);
        lift_field<uint32_t>(mem_00BC8D80, 4) = 0x40;
        lift_field<uint32_t>(mem_00BC8D80, 0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC8B80));
        lift_field<uint32_t>(mem_00BC8D80, 0xc) = 0x40;
        lift_field<uint32_t>(mem_00BC8D80, 8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC91A0));
        ext_00857490(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00BC8940)));
        ext_0086E670(mem_00BC8FA0, mem_00BC93A0, 0x200, mem_00BC8D80, static_cast<int>(reinterpret_cast<uintptr_t>(mem_00BC8940)));
        ext_0086E760(mem_00BC8DA0, mem_00BC8980, mem_00BC93A0, 0x200, mem_00BC8D80);

        lift_field<uint32_t>(frame, 0x30) = 0x70;
        ext_0085D390(frame + 0x300, 0x60, frame + 0x134, reinterpret_cast<uint32_t*>(frame + 0x30), mem_00BC8DA0);
        ext_0085D530(frame + 0xf4, mem_00BC8FA0, 0x40);
        lift_field<uint16_t>(ctx, 0x18) = 0x110;
        lift_field<uint8_t*>(ctx, 0x12) = frame + 0xec;
        lift_field<uint16_t>(ctx, 0x16) = 0x16;
        ext_008665E0(ctx);
        if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
            return lift_field<uint16_t>(ctx, 0x1a);
        }
        lift_field<uint16_t>(ctx, 0x16) = 0;
        lift_field<uint16_t>(ctx, 0x18) = 0x102;
        return lift_field<uint16_t>(ctx, 0x1a);
    }

    case 0x103: {
        uint8_t* saved_ptr = lift_field<uint8_t*>(ctx, 0x12);
        uint32_t saved_blocks = lift_field<uint16_t>(ctx, 0x16);
        if (saved_ptr == nullptr && saved_blocks != 0) {
            lift_field<uint16_t>(ctx, 0x1a) = 0xa;
        } else {
            lift_field<uint16_t>(ctx, 0x16) = 0;
            ext_008665E0(ctx);
            lift_field<uint16_t>(ctx, 0x16) = static_cast<uint16_t>(saved_blocks);
            if (lift_field<uint16_t>(ctx, 0x1a) == 0 && saved_blocks != 0) {
                int32_t remaining = lift_field<uint16_t>(ctx, 0x3e);
                if (static_cast<int32_t>(saved_blocks) < remaining) {
                    lift_field<uint16_t>(ctx, 0x1a) = 0x18;
                } else {
                    uint32_t offset = 0;
                    if (remaining > 0) {
                        uint8_t* cur_ptr = saved_ptr;
                        do {
                            lift_field<uint16_t>(ctx, 0x18) = 0x121;
                            lift_field<uint16_t>(ctx, 0x16) = (remaining > 0x16) ? 0x16 : static_cast<uint16_t>(remaining);
                            lift_field<uint16_t>(ctx, 0x3e) = static_cast<uint16_t>(offset);
                            remaining -= lift_field<uint16_t>(ctx, 0x16);
                            lift_field<uint8_t*>(ctx, 0x12) = cur_ptr;
                            ext_008665E0(ctx);
                            if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
                                break;
                            }
                            cur_ptr += 0xb0;
                            offset += 0x16;
                        } while (remaining > 0);
                    }
                }
            }
        }
        lift_field<uint16_t>(ctx, 0x16) = static_cast<uint16_t>(saved_blocks);
        lift_field<uint8_t*>(ctx, 0x12) = saved_ptr;
        return lift_field<uint16_t>(ctx, 0x1a);
    }

    case 0x10b: {
        ext_0085D530(frame + 0x20, ctx + 0x24, 0x10);
        if ((ctx[0x55] & 1) != 0) {
            lift_field<uint16_t>(ctx, 0x1a) = 0;
        } else {
            uint8_t* base_ptr = lift_field<uint8_t*>(ctx, 0x12);
            int32_t total_bytes = (static_cast<int32_t>(lift_field<uint16_t>(ctx, 0x16)) << 3) - lift_field<uint16_t>(ctx, 0x3e);
            ext_0085D510(ctx + 0x24, 0, 0x10);
            lift_field<int32_t>(ctx, 0x28) = total_bytes;
            lift_field<uint16_t>(ctx, 0x2e) = 0x10b;
            lift_field<uint16_t>(ctx, 0x30) = ctx[0x55];
            lift_field<uint16_t>(ctx, 0x16) = 0;
            lift_field<uint16_t>(ctx, 0x18) = 0x11b;
            ext_008665E0(ctx);
            if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
                ext_0085D530(ctx + 0x24, frame + 0x20, 0x10);
                lift_field<uint16_t>(ctx, 0x18) = 0x10b;
                return lift_field<uint16_t>(ctx, 0x1a);
            }
            while (total_bytes > 0) {
                uint16_t blk = lift_field<uint16_t>(ctx, 0x2c);
                uint8_t* blk_ptr = base_ptr + (static_cast<uint32_t>(blk) * 0xb0);
                lift_field<uint16_t>(ctx, 0x18) = 0x11c;
                if (total_bytes >= 0xb0) {
                    lift_field<uint8_t*>(ctx, 0x12) = blk_ptr;
                } else {
                    ext_0085D530(frame + 0x30, blk_ptr, static_cast<uint32_t>(total_bytes));
                    lift_field<uint8_t*>(ctx, 0x12) = frame + 0x30;
                }
                lift_field<uint16_t>(ctx, 0x16) = 0x16;
                ext_008665E0(ctx);
                if (total_bytes < 0xb0) {
                    ext_0085D530(blk_ptr, frame + 0x30, static_cast<uint32_t>(total_bytes));
                }
                if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
                    ext_0085D530(ctx + 0x24, frame + 0x20, 0x10);
                    lift_field<uint16_t>(ctx, 0x18) = 0x10b;
                    return lift_field<uint16_t>(ctx, 0x1a);
                }
                lift_field<uint16_t>(ctx, 0x2c) = blk + 1;
                total_bytes -= 0xb0;
            }
            lift_field<uint16_t>(ctx, 0x16) = 0;
            lift_field<uint16_t>(ctx, 0x18) = 0x11d;
            ext_008665E0(ctx);
        }
        ext_0085D530(ctx + 0x24, frame + 0x20, 0x10);
        lift_field<uint16_t>(ctx, 0x18) = 0x10b;
        return lift_field<uint16_t>(ctx, 0x1a);
    }

    case 0x10d: {
        ext_0085D530(frame + 0x20, ctx + 0x24, 0x10);
        int32_t saved_blocks = lift_field<uint16_t>(ctx, 0x16);
        uint8_t* base_ptr = lift_field<uint8_t*>(ctx, 0x12);
        ext_0085D510(ctx + 0x24, 0, 0x10);
        lift_field<uint16_t>(ctx, 0x2e) = 0x10d;
        lift_field<uint16_t>(ctx, 0x30) = ctx[0x55];
        lift_field<uint16_t>(ctx, 0x16) = 0;
        lift_field<uint16_t>(ctx, 0x18) = 0x118;
        ext_008665E0(ctx);
        if (lift_field<uint16_t>(ctx, 0x1a) == 0) {
            int32_t byte_count = lift_field<int32_t>(ctx, 0x28);
            int32_t needed_blocks = byte_count >> 3;
            if ((byte_count & 7) != 0) {
                needed_blocks += 1;
            }
            if (needed_blocks > saved_blocks) {
                lift_field<uint16_t>(ctx, 0x16) = 0;
                lift_field<uint16_t>(ctx, 0x18) = 0x11a;
                ext_008665E0(ctx);
                lift_field<uint16_t>(ctx, 0x3e) = static_cast<uint16_t>(needed_blocks);
                lift_field<uint16_t>(ctx, 0x1a) = 0x18;
            } else {
                lift_field<uint16_t>(ctx, 0x2c) = 0;
                while (byte_count > 0) {
                    uint16_t blk = lift_field<uint16_t>(ctx, 0x2c);
                    uint8_t* blk_ptr = base_ptr + (static_cast<uint32_t>(blk) * 0xb0);
                    lift_field<uint16_t>(ctx, 0x18) = 0x119;
                    if (byte_count >= 0xb0) {
                        lift_field<uint8_t*>(ctx, 0x12) = blk_ptr;
                    } else {
                        lift_field<uint8_t*>(ctx, 0x12) = frame + 0x30;
                    }
                    lift_field<uint16_t>(ctx, 0x16) = 0x16;
                    ext_008665E0(ctx);
                    if (byte_count < 0xb0) {
                        ext_0085D530(blk_ptr, frame + 0x30, static_cast<uint32_t>(byte_count));
                    }
                    if (lift_field<uint16_t>(ctx, 0x1a) != 0) {
                        goto done_10d;
                    }
                    lift_field<uint16_t>(ctx, 0x2c) = blk + 1;
                    byte_count -= 0xb0;
                }
                lift_field<uint16_t>(ctx, 0x16) = 0;
                lift_field<uint16_t>(ctx, 0x18) = 0x11a;
                ext_008665E0(ctx);
                uint16_t rem = static_cast<uint16_t>(saved_blocks << 3) - static_cast<uint16_t>(lift_field<int32_t>(ctx, 0x28));
                lift_field<uint16_t>(ctx, 0x3e) = rem;
            }
        }
    done_10d:
        ext_0085D530(ctx + 0x24, frame + 0x20, 0x10);
        lift_field<uint16_t>(ctx, 0x18) = 0x10d;
        lift_field<uint16_t>(ctx, 0x16) = static_cast<uint16_t>(saved_blocks);
        return lift_field<uint16_t>(ctx, 0x1a);
    }

    default:
        return ext_008665E0(ctx);
    }
}
} // namespace lift_00865C80

// [0x0086B2A0] sub_0086B2A0 (303 bytes)
namespace lift_0086B2A0 {
extern uint16_t ext_0086B2A0(uint32_t value); // floorLog2_u32
extern int mem_00BC7110;
extern int mem_00BC7390;
extern int mem_00BC760A;
extern int mem_00BC760C;
extern int mem_00BC7746;
extern int mem_00BC724E;
extern int mem_00BC7884;

// @name floorLog2_u32
// @summary Computes the 0-based index of the highest set bit (floor(log2)) of a 32-bit integer, returning 0 for 0.
uint16_t fn_0086B2A0(uint32_t value) {
    int16_t step = 0x10;
    uint32_t mask = 0xFFFF0000u;
    uint16_t result = 0;
    uint32_t cur = value;
    do {
        uint32_t masked = mask & cur;
        if (masked != 0) {
            result = static_cast<uint16_t>(result + static_cast<uint16_t>(step));
            cur = masked;
        }
        step = static_cast<int16_t>(step / 2);
        mask ^= (mask >> static_cast<uint8_t>(step));
    } while (step != 0);
    return result;
}

// Trailing function at 0x0086B2E0 in the same disassembly range: initializes mod-317 lookup tables.
static void fn_0086B2E0_initMod317Tables() {
    auto* log2Table = reinterpret_cast<int16_t*>(&mem_00BC7110);
    auto* mod158Table = reinterpret_cast<int16_t*>(&mem_00BC7390);
    auto* pairTable = reinterpret_cast<int16_t*>(&mem_00BC760A);

    for (int16_t i = 0; i < 0x13D; ++i) {
        log2Table[i] = -1;
    }

    int16_t power = 1;
    for (int16_t exp = 0; exp < 0x13D; ++exp) {
        log2Table[power] = exp;
        power = static_cast<int16_t>((static_cast<int32_t>(power) * 2) % 0x13D);
    }

    mod158Table[0] = 0x9E;
    for (int16_t i = 1; i < 0x13D; ++i) {
        mod158Table[i] = static_cast<int16_t>((static_cast<int32_t>(mod158Table[i - 1]) + 1) % 0x9E);
    }

    *reinterpret_cast<int16_t*>(&mem_00BC760A) = -1;
    *reinterpret_cast<int16_t*>(&mem_00BC760C) = 0x9E;
    *reinterpret_cast<int16_t*>(&mem_00BC7746) = 1;

    for (int16_t d = 2; d <= 0x9E; ++d) {
        int16_t a = log2Table[d];
        int16_t b = log2Table[0x13E - d];
        pairTable[a] = b;
        pairTable[b] = a;
    }

    int16_t mid = *reinterpret_cast<int16_t*>(&mem_00BC724E);
    pairTable[mid] = mid;
    *reinterpret_cast<int16_t*>(&mem_00BC7884) = static_cast<int16_t>(ext_0086B2A0(0x9Du));
}
} // namespace lift_0086B2A0

// [0x0086F930]
namespace lift_0086F930 {
extern void ext_0086F000(uint32_t* dst); // ZeroDwordArray20
extern void ext_0086F020(const uint32_t* src, uint32_t* dst); // CopyDwordBlock20Reverse
extern void ext_0086F0E0(uint32_t* limbs); // NegateLimbs20
extern void ext_0086F160(const uint32_t* a, const uint32_t* b, uint32_t* out); // SubtractLimbArrays20
extern void ext_0086F1A0(const uint32_t* a, const uint32_t* b, uint32_t* out); // mulLimbArrays20
extern void ext_0086F240(const uint32_t* dividend, const uint32_t* divisor, uint32_t* quotient, uint32_t* remainder); // divModLimbArrays20
extern void ext_0086F8F0(uint32_t* arr); // shiftRight1_20

// @name gcdLimbArrays20
// @summary Computes the greatest common divisor of two 20-limb 16-bit-limb numbers using binary GCD (Stein's algorithm).
void fn_0086F930(const uint32_t* a, const uint32_t* b, uint32_t* out) {
    uint32_t t[20];
    uint32_t u[20];
    uint32_t v[20];

    ext_0086F020(a, u);
    int16_t shift = 0;
    ext_0086F020(b, v);

    while ((u[19] & 1u) == 0u && (v[19] & 1u) == 0u) {
        ++shift;
        ext_0086F8F0(u);
        ext_0086F8F0(v);
    }

    int16_t sign;
    if ((u[19] & 1u) != 0u) {
        sign = -1;
        ext_0086F020(v, t);
    } else {
        sign = 1;
        ext_0086F020(u, t);
    }

    auto is_nonzero = [](const uint32_t* arr) -> bool {
        uint32_t acc = 0;
        for (int i = 19; i >= 0; --i) {
            acc |= arr[i];
        }
        return acc != 0;
    };

    while (is_nonzero(t)) {
        while ((t[19] & 1u) == 0u) {
            ext_0086F8F0(t);
        }

        if (sign > 0) {
            ext_0086F020(t, u);
        } else {
            ext_0086F020(t, v);
        }

        sign = 1;
        ext_0086F160(u, v, t);
        if ((t[0] & 0x8000u) != 0u) {
            sign = -1;
            ext_0086F0E0(t);
        }
    }

    ext_0086F020(u, out);

    while (static_cast<uint32_t>(static_cast<int32_t>(shift)) > 16u) {
        for (int i = 0; i < 19; ++i) {
            out[i] = out[i + 1];
        }
        out[19] = 0;
        shift = static_cast<int16_t>(shift - 16);
    }

    uint32_t carry = 0;
    while (shift > 0) {
        for (int i = 19; i >= 0; --i) {
            uint32_t val = (out[i] << 1) | carry;
            carry = (val & 0x10000u) >> 16;
            out[i] = val & 0xFFFFu;
        }
        --shift;
    }
}

// Trailing adjacent function in the disassembled range [0x0086FB20..0x0086FC54]:
// Modular exponentiation (base^exp mod modulus) for 20-limb 16-bit-limb numbers.
void fn_0086FB20(const uint32_t* base, const uint32_t* exp, const uint32_t* modulus, uint32_t* out) {
    uint32_t b[20];
    uint32_t e[20];
    uint32_t res[20];
    uint32_t prod[20];
    uint32_t quot[20];

    ext_0086F020(exp, e);
    ext_0086F000(res);
    res[19] = 1;
    ext_0086F020(base, b);

    auto is_nonzero = [](const uint32_t* arr) -> bool {
        uint32_t acc = 0;
        for (int i = 19; i >= 0; --i) {
            acc |= arr[i];
        }
        return acc != 0;
    };

    while (is_nonzero(e)) {
        if ((e[19] & 1u) != 0u) {
            ext_0086F1A0(res, b, prod);
            ext_0086F240(prod, modulus, quot, res);
        }
        ext_0086F8F0(e);
        ext_0086F1A0(b, b, prod);
        ext_0086F240(prod, modulus, quot, b);
    }

    ext_0086F020(res, out);
}
} // namespace lift_0086F930
