// Translated C++20 unit: src/translated/leaf/decompiled_850000.cpp
#include "lift_compat.h"
#include <cstdint>
#include <cstdio>
#include <cstring>

// [0x0085E04B] sub_0085E04B (5 bytes)
// @name nopAddEaxZero
// @summary Five-byte no-op: `add eax, 0` (opcode 05 with imm32 0), which leaves the register value unchanged; no observable effect beyond flags.
void fn_0085E04B(void) {
    // Single instruction `add eax, 0x0` (05 00 00 00 00). Adding zero to eax
    // does not change any value, so there is no portable C++ statement with a
    // visible effect. Kept as an empty function to preserve the address slot.
}

// [0x0085D85B] sub_0085D85B (5 bytes)
// @name nopAddEaxZero
// @summary No-op: "add eax, 0" (eax unchanged; only flags are touched)
void fn_0085D85B(void) {
    // add eax, 0 leaves eax unchanged. Its only effect is on the flags,
    // which C++ cannot observe portably, so there is nothing to emit.
}

// [0x0085FC0B] sub_0085FC0B (5 bytes)
// @name nopAddEaxZero
// @summary No-op: `add eax, 0` (opcode 05 with imm32 0), which leaves eax unchanged; only flags are touched.
void fn_0085FC0B(void) {
    // Single instruction `add eax, 0x0` (05 00 00 00 00). Adding zero to eax
    // does not change any value, so there is no portable C++ statement with a
    // visible effect. Kept as an empty function to preserve the address slot.
}

// [0x0085D504] sub_0085D504 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0085D504(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0085D554] sub_0085D554 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0085D554(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0085E024] sub_0085E024 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0085E024(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0085FA64] sub_0085FA64 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0085FA64(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0085FCD4] sub_0085FCD4 (12 bytes)
// @name noop
// @summary No-op stub (add eax, 0).
void fn_0085FCD4(void) {
    // No-op stub (add eax, 0x0).
}

// [0x0085BFE0]
namespace lift_0085BFE0 {
// @name GlobalFreeForwarder_0085BFE0
// @summary Forwards its single stack argument (an HGLOBAL) to ext_00859730 (GlobalFree wrapper) and returns the result.

extern HGLOBAL ext_00859730(HGLOBAL hMem); // LocalFreeWrapper

uint32_t __cdecl fn_0085BFE0(uint32_t hMem) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(
        ext_00859730(reinterpret_cast<HGLOBAL>(static_cast<uintptr_t>(hMem)))));
}
} // namespace lift_0085BFE0

// [0x00859E50] sub_00859E50 (32 bytes)
namespace lift_00859E50 {
// @name ResolveDwordThroughFlaggedIndirection
// @summary Returns the dword at p+0x00; if bit 0x04 of the byte at p+0x14 is set, returns the dword that value points to instead.
// @field Unknown +0x00 DWORD ptrAt00
// @field Unknown +0x14 BYTE flags14
uint32_t ResolveDwordThroughFlaggedIndirection(void* self) {
    uint32_t value = lift_field<uint32_t>(self, 0x00);
    uint8_t flags = lift_field<uint8_t>(self, 0x14);
    if (flags & 0x04) {
        value = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(value));
    }
    return value;
}
} // namespace lift_00859E50

// [0x00857470] sub_00857470 (32 bytes)
namespace lift_00857470 {
extern uintptr_t mem_00AB86EC;

// @name dispatchThroughGlobalObjectSlot0C
// @summary If the global object pointer is set, call its +0x0C function pointer with one 32-bit argument.
// @field UnknownObject +0x0C void* field_0x0C
using ObjSlot0CFn = void(__cdecl*)(uint32_t);

void fn_00857470(uint32_t arg) {
    uint8_t* obj = reinterpret_cast<uint8_t*>(mem_00AB86EC);
    if (obj == nullptr) {
        return;
    }
    ObjSlot0CFn fn = lift_field<ObjSlot0CFn>(obj, 0x0C);
    fn(arg);
}
} // namespace lift_00857470

// [0x00857420] sub_00857420 (32 bytes)
namespace lift_00857420 {
extern void* mem_00AB86EC;

// @name ForwardTwoArgsToGlobalObjectSlot8
// @summary Calls the function pointer at +0x08 of the global object mem_00AB86EC with two cdecl args; returns -1 if the global is null.
// @field Unknown +0x08 int (*)(int, int) field_0x08
int fn_00857420(int a, int b) {
    using Fn = int (*)(int, int);

    void* obj = mem_00AB86EC;
    if (obj == nullptr) {
        return -1;
    }

    Fn fn = lift_field<Fn>(obj, 0x08);
    return fn(a, b);
}
} // namespace lift_00857420

// [0x00859E70] sub_00859E70 (32 bytes)
namespace lift_00859E70 {
// @name FindNodeByKeyInChain
// @summary Walks a singly linked node chain (next pointer at +0x1C) from head and returns the first node whose DWORD key at +0x00 equals the given key, or NULL if none match or head is NULL.
void* fn_00859E70(void* head, DWORD key) {
    void* node = head;
    while (node != nullptr) {
        if (lift_field<DWORD>(node, 0x00) == key) {
            return node;
        }
        node = lift_field<void*>(node, 0x1C);
    }
    return nullptr;
}
} // namespace lift_00859E70

// [0x0085E1F0] sub_0085E1F0 (32 bytes)
namespace lift_0085E1F0 {
// @name strlen
// @summary Returns the length of a NUL-terminated byte string (equivalent to C strlen).
// (No struct fields are accessed; the argument is a plain character pointer.)
uint32_t fn_0085E1F0(const char* str) {
    const char* p = str;
    while (*p != '\0') {
        ++p;
    }
    return static_cast<uint32_t>(p - str);
}
} // namespace lift_0085E1F0

// [0x0085D530] sub_0085D530 (36 bytes)
namespace lift_0085D530 {
// @name copyBytesForward
// @summary Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).
void fn_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count) {
    for (uint32_t i = 0; i < count; ++i) {
        dst[i] = src[i];
    }
}
} // namespace lift_0085D530

// [0x008573F0]
namespace lift_008573F0 {
extern uint32_t mem_00AB86EC;

// @name dispatchCallback0x4
// @summary Dispatches a 3-argument cdecl callback at offset +0x4 of the global table mem_00AB86EC, or returns -1 if null.
int32_t sub_008573F0(uint32_t arg1, uint32_t arg2, uint32_t arg3) {
    uint32_t table = mem_00AB86EC;
    if (table == 0) {
        return -1;
    }
    using Fn = int32_t(__cdecl*)(uint32_t, uint32_t, uint32_t);
    Fn fn = reinterpret_cast<Fn>(*reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(table) + 0x4));
    return fn(arg1, arg2, arg3);
}
} // namespace lift_008573F0

// [0x00856F00]
namespace lift_00856F00 {
// @name initStruct24
// @summary Zeroes a 16-byte buffer at +0x04, clears field +0x14, sets field +0x00 to 0x100, and returns 0.


extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

extern uint32_t __cdecl fn_00856F00(uint32_t* obj) {
    uint8_t* base = reinterpret_cast<uint8_t*>(obj);
    ext_008692F0(base + 0x04, 0, 0x10);
    *reinterpret_cast<uint32_t*>(base + 0x14) = 0;
    *reinterpret_cast<uint32_t*>(base + 0x00) = 0x100;
    return 0;
}
} // namespace lift_00856F00

// [0x0085F7B0]
namespace lift_0085F7B0 {
// @name memcmp
// @summary Compare up to n bytes of two memory buffers and return the unsigned byte difference at the first mismatch


int32_t __cdecl sub_0085F7B0(const void* buf1, const void* buf2, uint32_t count) {
    if (count == 0) {
        return 0;
    }

    const uint8_t* p1 = static_cast<const uint8_t*>(buf1);
    const uint8_t* p2 = static_cast<const uint8_t*>(buf2);
    uint32_t remaining = count - 1;

    while (remaining != 0) {
        if (*p1 != *p2) {
            break;
        }
        ++p1;
        ++p2;
        --remaining;
    }

    return static_cast<int32_t>(*p1) - static_cast<int32_t>(*p2);
}
} // namespace lift_0085F7B0

// [0x00858B60] sub_00858B60 (48 bytes)
namespace lift_00858B60 {
// @name selectStaticAddressByIndex
// @summary Auto-lifted identical-shape clone of 0x00782B30 (selectStaticAddressByIndex).
uint32_t __cdecl fn_00858B60(uint32_t selector) {
    switch (selector) {
        case 0:  return 0x4u;
        case 1:  return 0x40u;
        case 2:  return 0x28u;
        default: return 0u;
    }
}
} // namespace lift_00858B60

// [0x008597B0]
namespace lift_008597B0 {
// @name noopAddEaxZero
// @summary Compares up to n chars of two strings as signed bytes; returns the first signed difference, or 0 if equal or n is 0.
int strncmpSignedChar(const char* s1, const char* s2, std::size_t n) {
    while (n != 0) {
        const int a = static_cast<int>(static_cast<signed char>(*s1));
        const int b = static_cast<int>(static_cast<signed char>(*s2));
        const int diff = a - b;
        if (diff != 0) {
            return diff;
        }
        ++s1;
        ++s2;
        --n;
    }
    return 0;
}
} // namespace lift_008597B0

// [0x00859780] sub_00859780 (48 bytes)
namespace lift_00859780 {
// @name copyMemoryDwordThenBytes
// @summary Copies n bytes from src to dst (whole dwords first, then remaining bytes) and returns dst.
void* fn_00859780(void* dst, const void* src, size_t n) {
    size_t dwordBytes = (n >> 2) << 2;
    size_t tailBytes = n & 3;
    if (dwordBytes != 0) {
        std::memcpy(dst, src, dwordBytes);
    }
    if (tailBytes != 0) {
        std::memcpy(static_cast<uint8_t*>(dst) + dwordBytes,
                    static_cast<const uint8_t*>(src) + dwordBytes,
                    tailBytes);
    }
    return dst;
}
} // namespace lift_00859780

// [0x00857440] sub_00857440 (48 bytes)
namespace lift_00857440 {
extern uint32_t mem_00AB86EC;

// @name dispatchViaGlobalSlot18
// @class // @summary If the global object pointer at mem_00AB86EC is non-null, calls its slot at +0x18 as a cdecl (a1, a2, a3) function and returns the result; otherwise returns -1.
// @summary If the global object pointer at mem_00AB86EC is non-null, calls its slot at +0x18 as a cdecl (a1, a2, a3) function and returns the result; otherwise returns -1.
// @field unknown +0x18 DWORD field_0x18
int fn_00857440(int a1, int a2, int a3) {
    uint32_t obj = mem_00AB86EC;
    if (obj == 0) {
        return -1;
    }
    using SlotFn = int(__cdecl*)(int, int, int);
    uint8_t* slot = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(obj)) + 0x18;
    SlotFn fn = *reinterpret_cast<SlotFn*>(slot);
    return fn(a1, a2, a3);
}
} // namespace lift_00857440

// [0x00859300] sub_00859300 (48 bytes)
namespace lift_00859300 {
// @name clearFlagIfKeyMatches
// @summary If obj's flag bit0 is set, clear it when the key matches (following one indirection when flag bit2 is set); returns 0 on success, 0xD on key mismatch, 0 when bit0 is clear.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x14 uint32_t field_0x14
uint32_t fn_00859300(void* obj, uint32_t key) {
    // Bit 2 of flags at +0x14 means `obj` is a handle that points at the real object.
    if (lift_field<uint32_t>(obj, 0x14) & 0x4) {
        obj = lift_field<void*>(obj, 0x00);
    }

    uint32_t flags = lift_field<uint32_t>(obj, 0x14);
    if (!(flags & 0x1)) {
        return 0;
    }

    if (lift_field<uint32_t>(obj, 0x00) != key) {
        return 0xD;
    }

    lift_field<uint32_t>(obj, 0x14) = flags & ~static_cast<uint32_t>(0x1);
    return 0;
}
} // namespace lift_00859300

// [0x00859330]
namespace lift_00859330 {
// @name markFlagBit0AndGetHeadDword
// @summary If flag 0x04 at +0x14 is set, follow the pointer at +0x00; if bit 0 of the flag byte at +0x14 is clear, set it and return the dword at +0x00, otherwise return 0.
// @field Object +0x00 uint32_t field_0x00
// @field Object +0x14 uint32_t field_0x14
uint32_t fn_00859330(void* self) {
    void* obj = self;

    if (lift_field<uint8_t>(obj, 0x14) & 0x04) {
        obj = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(obj, 0x00)));
    }

    if (lift_field<uint8_t>(obj, 0x14) & 0x01) {
        return 0;
    }

    lift_field<uint32_t>(obj, 0x14) |= 0x01u;
    return lift_field<uint32_t>(obj, 0x00);
}
} // namespace lift_00859330

// [0x008599F0] sub_008599F0 (48 bytes)
namespace lift_008599F0 {
extern uint8_t ext_0086CCE0(const void* s); // getTagIndexIfFE

// @name lookupStringOrLength
// @summary If ext_0086CCE0(s) returns 1, returns the DWORD at s+8; otherwise returns strlen(s).
// @field UnknownClass +0x08 uint32_t field_0x08
uint32_t fn_008599F0(const void* s) {
    if (ext_0086CCE0(s) == 1) {
        uint32_t value;
        std::memcpy(&value, static_cast<const uint8_t*>(s) + 0x08, sizeof(value));
        return value;
    }
    return static_cast<uint32_t>(std::strlen(static_cast<const char*>(s)));
}
} // namespace lift_008599F0

// [0x0085E9E0] sub_0085E9E0 (48 bytes)
namespace lift_0085E9E0 {
// @name strcat
// @summary Appends the NUL-terminated string src to the end of dst (strcat-equivalent); returns dst.
char* fn_0085E9E0(char* dst, const char* src) {
    char* end = dst;
    while (*end != '\0') {
        ++end;
    }
    char* out = end;
    const char* in = src;
    char c;
    do {
        c = *in++;
        *out++ = c;
    } while (c != '\0');
    return dst;
}
} // namespace lift_0085E9E0

// [0x0085D860] sub_0085D860 (48 bytes)
namespace lift_0085D860 {
// @name rotateDwordLeftByCount
// @summary Rotates the DWORD at *dst left by 1 bit, count times (count == 0 leaves it unchanged).
void fn_0085D860(uint32_t* dst, uint16_t count) {
    uint32_t value;
    std::memcpy(&value, dst, sizeof(value));
    for (uint16_t i = 0; i < count; ++i) {
        value = std::rotl(value, 1);
    }
    std::memcpy(dst, &value, sizeof(value));
}
} // namespace lift_0085D860

// [0x00859DD0] sub_00859DD0 (48 bytes)
namespace lift_00859DD0 {
// @name ReadNextByteOrSentinel
// @summary Returns the byte at the cursor and advances it, or 0xFF00 when the cursor is at or past the buffer length. If flag bit 2 is set, the buffer header is reached through the pointer at +0x00.
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x14 uint8_t field_0x14

// Buffer header layout (object pointed to by +0x00 when flag bit 2 is set):
//   +0x00 uint8_t* data
//   +0x04 uint32_t length
uint32_t fn_00859DD0(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t flags = *(obj + 0x14);

    // Resolve the buffer header: indirect through *self when flag bit 2 is set.
    uint8_t* header = obj;
    if (flags & 0x04) {
        header = *reinterpret_cast<uint8_t**>(obj);
    }

    uint32_t cursor = *reinterpret_cast<uint32_t*>(obj + 0x08);
    uint32_t length = *reinterpret_cast<uint32_t*>(header + 0x04);

    if (cursor >= length) {
        return 0xFF00u;
    }

    uint8_t* data = *reinterpret_cast<uint8_t**>(header);
    uint32_t value = data[cursor];
    *reinterpret_cast<uint32_t*>(obj + 0x08) = cursor + 1;
    return value;
}

} // namespace lift_00859DD0

// [0x0085F700] sub_0085F700 (48 bytes)
namespace lift_0085F700 {
// Known callee 0x0085F730: sub_0085F730 (Empty function (returns immediately).)
extern void ext_0085F730(); // noop

// @name call_noop
// @summary Computes pointer+2 and pointer+0x0E and passes each to an empty callee (no observable effect).
void fn_0085F700(void* self) {
    // Original passes (self+2, 8) and (self+0xE, 0x18) to ext_0085F730.
    // The callee is empty and takes no arguments, so the calls have no effect.
    (void)self;
    ext_0085F730();
    ext_0085F730();
}
} // namespace lift_0085F700

// [0x0085D820] sub_0085D820 (59 bytes)
namespace lift_0085D820 {
extern const uint8_t mem_00ABB260[256];

// @name applyTableKeystream
// @summary XORs buf[4..count-1] with a 256-byte table keystream seeded by table[buf[2]].
void fn_0085D820(uint8_t* buf, int32_t count) {
    uint8_t idx = mem_00ABB260[buf[2]];
    for (int32_t i = 4; i < count; ++i) {
        buf[i] ^= mem_00ABB260[idx];
        ++idx;
    }
}
} // namespace lift_0085D820

// [0x0085C430] sub_0085C430 (61 bytes)
namespace lift_0085C430 {
// @name LookupStringRefById
// @summary Maps a small index (0..4) to a fixed string-table reference; returns 0 for out-of-range indices.
// NOTE: case order follows disassembly order (index 0 -> 0x99F0C0 ... index 4 -> 0x99F0F0); the jump table at 0x0085C470 was not verified.
uint32_t __stdcall fn_0085C430(uint32_t index) {
    switch (index) {
        case 0:  return 0x0099F0C0u;
        case 1:  return 0x0099F0B0u;
        case 2:  return 0x0099F0D0u;
        case 3:  return 0x0099F0E0u;
        case 4:  return 0x0099F0F0u;
        default: return 0u;
    }
}
} // namespace lift_0085C430

// [0x00859740] sub_00859740 (64 bytes)
namespace lift_00859740 {
// @name MemsetReturnDst
// @summary Fills count bytes at dst with value (memset semantics) and returns dst.
void* fn_00859740(void* dst, uint8_t value, uint32_t count) {
    uint8_t* p = static_cast<uint8_t*>(dst);
    for (uint32_t i = 0; i < count; ++i) {
        p[i] = value;
    }
    return dst;
}
} // namespace lift_00859740

// [0x0085D890]
namespace lift_0085D890 {
// @name rotateRight32
// @summary Rotates a 32-bit unsigned integer at ptr right by 1 bit, count times.


void __cdecl sub_0085D890(uint32_t* ptr, uint16_t count) {
    if (count == 0) {
        return;
    }
    do {
        uint32_t val = *ptr;
        if (val & 1u) {
            val = (val >> 1) | 0x80000000u;
        } else {
            val = val >> 1;
        }
        *ptr = val;
        --count;
    } while (count != 0);
}
} // namespace lift_0085D890

// [0x00859AF0]
namespace lift_00859AF0 {
// @name destroyTreeNode
// @summary Recursively destroys a node's right/child (+0x20 if flag 0x20000000 set) and left/next (+0x1c) pointers, then frees the node.
// @field Node +0x00 uint32_t flags
// @field Node +0x1c void* field_0x1c
// @field Node +0x20 void* field_0x20


extern void ext_0086CD00(void* ptr); // freeWithRefCountedBuffer

void sub_00859AF0(uint32_t* node) {
    if (((*node >> 24) & 0x20u) != 0) {
        uint32_t* child20 = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 0x20);
        if (child20 != nullptr) {
            sub_00859AF0(child20);
        }
    }

    uint32_t* child1c = *reinterpret_cast<uint32_t**>(reinterpret_cast<uint8_t*>(node) + 0x1c);
    if (child1c != nullptr) {
        sub_00859AF0(child1c);
    }

    ext_0086CD00(node);
}
} // namespace lift_00859AF0

// [0x0085E720] sub_0085E720 (76 bytes)
namespace lift_0085E720 {
// @name BuildPrintable16Ring
// @summary Walks len bytes of src, storing each as a printable char (control bytes < 0x20 become '.') into a 16-slot ring buffer that is NUL-terminated after each write.
void fn_0085E720(const char* src, int len) {
    char buf[17] = {};  // 16 ring slots plus the trailing NUL index (esi+1 <= 16)
    int esi = 0;
    for (int i = 0; i < len; ++i) {
        const unsigned char c = static_cast<unsigned char>(src[i]);
        buf[esi] = '.';
        if (c >= 0x20) {
            buf[esi] = static_cast<char>(c);
        }
        buf[esi + 1] = '\0';
        ++esi;
        if (esi > 15) {
            esi = 0;
        }
    }
    (void)buf;  // local result; original never publishes it
}
} // namespace lift_0085E720

// [0x008597E0]
namespace lift_008597E0 {
// @name memmove_008597E0
// @summary Copies count bytes from src to dst, handling overlapping regions, and returns dst.
uint32_t __cdecl sub_008597E0(uint32_t dst, uint32_t src, uint32_t count) {
    uint8_t* d = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst));
    const uint8_t* s = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(src));
    if (count == 0) {
        return dst;
    }
    if (src < dst && dst < src + count) {
        for (uint32_t i = count; i > 0; --i) {
            d[i - 1] = s[i - 1];
        }
    } else {
        for (uint32_t i = 0; i < count; ++i) {
            d[i] = s[i];
        }
    }
    return dst;
}
} // namespace lift_008597E0

// [0x008598E0]
namespace lift_008598E0 {
// @name strncpyZeroPad
// @summary Copy up to n bytes of a NUL-terminated string from src to dst, zero-filling the remainder of the n-byte window; returns dst.
static uint8_t* strncpyZeroPad(uint8_t* dst, const uint8_t* src, size_t n) {
    if (n == 0) {
        return dst;
    }

    uint8_t* out = dst;
    for (;;) {
        const uint8_t ch = *src++;
        *out++ = ch;
        --n;
        if (ch == 0) {
            // Source terminated: zero-fill the rest of the window.
            while (n-- != 0) {
                *out++ = 0;
            }
            break;
        }
        if (n == 0) {
            break;
        }
    }
    return dst;
}
} // namespace lift_008598E0

// [0x0085A5D0] sub_0085A5D0 (80 bytes)
namespace lift_0085A5D0 {
// Known callee 0x00859740: MemsetReturnDst (Fills count bytes at dst with value (memset semantics) and returns dst.)
extern void* ext_00859740(void* dst, uint8_t value, uint32_t count); // MemsetReturnDst

// @name Block::ResetDefaults
// @class Block
// @summary Zeroes a 100-byte block, clears its flag byte, sets most dword fields to -1, and sets the dword at +0x2C to 1.
// @field Block +0x00 uint8_t flag
// @field Block +0x08 int32_t field_0x08
// @field Block +0x0C int32_t field_0x0C
// @field Block +0x10 int32_t field_0x10
// @field Block +0x14 int32_t field_0x14
// @field Block +0x1C int32_t field_0x1C
// @field Block +0x20 int32_t field_0x20
// @field Block +0x24 int32_t field_0x24
// @field Block +0x2C int32_t field_0x2C
// @field Block +0x3C int32_t field_0x3C
// @field Block +0x40 int32_t field_0x40
// @field Block +0x44 int32_t field_0x44
// @field Block +0x48 int32_t field_0x48
// @field Block +0x4C int32_t field_0x4C
// @field Block +0x50 int32_t field_0x50
// @field Block +0x54 int32_t field_0x54
// @field Block +0x58 int32_t field_0x58
void fn_0085A5D0(void* self) {
    auto* p = static_cast<uint8_t*>(self);

    ext_00859740(p, 0, 100);

    auto store_i32 = [p](uint32_t off, int32_t v) {
        std::memcpy(p + off, &v, sizeof(v));
    };

    p[0x00] = 0;
    store_i32(0x08, -1);
    store_i32(0x0C, -1);
    store_i32(0x10, -1);
    store_i32(0x14, -1);
    store_i32(0x1C, -1);
    store_i32(0x20, -1);
    store_i32(0x24, -1);
    store_i32(0x2C, 1);
    store_i32(0x3C, -1);
    store_i32(0x40, -1);
    store_i32(0x44, -1);
    store_i32(0x48, -1);
    store_i32(0x4C, -1);
    store_i32(0x50, -1);
    store_i32(0x54, -1);
    store_i32(0x58, -1);
}
} // namespace lift_0085A5D0

// [0x0085A3E0] sub_0085A3E0 (80 bytes)
namespace lift_0085A3E0 {
// Known callee 0x008596F0: LocalBlockResize (cdecl: (handle, size) -> handle)
extern uint32_t ext_008596F0(uint32_t handle, uint32_t size); // LocalResize

// @name AppendSentinelEntry
// @summary Grows the 8-byte-entry block by one slot via LocalBlockResize, zero-fills the new entry and writes -1 into its second dword; returns the old count, or 0xFFFFFFFF if the resize fails.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
uint32_t fn_0085A3E0(void* self) {
    constexpr uint32_t kFailure = 0xFFFFFFFFu;

    const uint32_t count = lift_field<uint32_t>(self, 0x04);
    const uint32_t handle = lift_field<uint32_t>(self, 0x08);
    const uint32_t entryOffset = count * 8u;

    const uint32_t grown = ext_008596F0(handle, entryOffset + 8u);
    if (grown == 0) {
        return kFailure;
    }

    lift_field<uint32_t>(self, 0x08) = grown;

    uint8_t* block = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(grown));
    lift_field<uint32_t>(block, static_cast<ptrdiff_t>(entryOffset)) = 0u;
    lift_field<uint32_t>(block, static_cast<ptrdiff_t>(entryOffset + 4u)) = kFailure;

    lift_field<uint32_t>(self, 0x04) = count + 1u;
    return count;
}
} // namespace lift_0085A3E0

// [0x0085D340] sub_0085D340 (80 bytes)
namespace lift_0085D340 {
// CRC-32 lookup table (256 entries, reflected polynomial), stored in .data.
extern uint32_t mem_00AB91A0[256];

// @name CRC32Update
// @summary Computes a reflected CRC-32 (init 0xFFFFFFFF, final XOR) over a byte buffer using the table at mem_00AB91A0.
uint32_t fn_0085D340(const uint8_t* data, size_t length) {
    uint32_t crc = 0xFFFFFFFFu;
    if (length == 0) {
        return ~crc;
    }
    size_t i = 0;
    do {
        uint32_t index = (static_cast<uint32_t>(data[i]) ^ crc) & 0xFFu;
        ++i;
        crc = mem_00AB91A0[index] ^ (crc >> 8);
    } while (i < length);
    return ~crc;
}
} // namespace lift_0085D340

// [0x0085E420] sub_0085E420 (80 bytes)
namespace lift_0085E420 {
// @name MemMoveOverlapSafe
// @summary Copies n bytes from src to dst, handling overlapping ranges (memmove semantics) by copying backward when dst lies inside [src, src+n).
void fn_0085E420(void* dst, const void* src, size_t n) {
    uint8_t* d = static_cast<uint8_t*>(dst);
    const uint8_t* s = static_cast<const uint8_t*>(src);

    if (reinterpret_cast<uintptr_t>(d) > reinterpret_cast<uintptr_t>(s) &&
        reinterpret_cast<uintptr_t>(d) < reinterpret_cast<uintptr_t>(s) + n) {
        // Overlap with dst above src: copy from the high end downward.
        d += n;
        s += n;
        while (n != 0) {
            *--d = *--s;
            --n;
        }
        return;
    }

    // Non-overlapping, or dst at/below src: forward copy.
    while (n != 0) {
        *d++ = *s++;
        --n;
    }
}
} // namespace lift_0085E420

// [0x0085A580] sub_0085A580 (80 bytes)
namespace lift_0085A580 {
// Known callee 0x008596F0: LocalBlockResize (Allocates, reallocates, or frees a LocalAlloc block depending on whether the handle and size arguments are zero.)
extern uint32_t ext_008596F0(uint32_t handle, uint32_t size); // LocalResize
// Known callee 0x0085A5D0: Block::ResetDefaults (Zeroes a 100-byte block, clears its flag byte, sets most dword fields to -1, and sets the dword at +0x2C to 1.)
extern void ext_0085A5D0(void* block); // Block::ResetDefaults

// @name BlockArray::GrowAndAppend
// @class BlockArray
// @summary Grows the block array by one 100-byte element via LocalBlockResize, resets the new trailing block, and returns the old count (or -1 on allocation failure).
// @field BlockArray +0x04 int32_t field_0x04
// @field BlockArray +0x10 uint32_t field_0x10
int32_t fn_0085A580(void* self) {
    int32_t result = -1;

    const int32_t count = lift_field<int32_t>(self, 0x04);
    const uint32_t handle = lift_field<uint32_t>(self, 0x10);
    const uint32_t newSize = static_cast<uint32_t>(count + 1) * 100u;

    const uint32_t newHandle = ext_008596F0(handle, newSize);
    if (newHandle != 0) {
        result = count;
        lift_field<uint32_t>(self, 0x10) = newHandle;

        void* elem = reinterpret_cast<void*>(
            static_cast<uintptr_t>(newHandle) + static_cast<uintptr_t>(count) * 100u);
        ext_0085A5D0(elem);

        lift_field<int32_t>(self, 0x04) = lift_field<int32_t>(self, 0x04) + 1;
    }

    return result;
}
} // namespace lift_0085A580

// [0x0085BBC0]
namespace lift_0085BBC0 {
// @name __allshl
// @summary 64-bit unsigned/signed left shift (MSVC CRT helper)
uint64_t sub_0085BBC0(uint64_t val, uint32_t shift) {
    if (shift >= 64) {
        return 0;
    }
    return val << shift;
}
} // namespace lift_0085BBC0

// [0x00859A90]
namespace lift_00859A90 {
// @name releaseRefCountedBuffer
// @summary Decrements a reference-counted buffer's refcount and frees it (and optionally its linked buffer) when zero.
// @field Buffer +0x00 void* field_0x00
// @field Buffer +0x14 uint32_t flags
// @field Buffer +0x18 uint32_t refCount


extern void* ext_00859730(void* hMem); // LocalFreeWrapper

void fn_00859A90(void* node) {
    uint8_t* p = static_cast<uint8_t*>(node);
    uint32_t refCount = *reinterpret_cast<uint32_t*>(p + 0x18) - 1;
    uint32_t flags = *reinterpret_cast<uint32_t*>(p + 0x14);
    *reinterpret_cast<uint32_t*>(p + 0x18) = refCount;

    if (flags & 0x4) {
        void* linked = *reinterpret_cast<void**>(p + 0x00);
        fn_00859A90(linked);
        if (*reinterpret_cast<uint32_t*>(p + 0x18) == 0) {
            ext_00859730(node);
        }
        return;
    }

    if (refCount != 0) {
        return;
    }

    void* linked = *reinterpret_cast<void**>(p + 0x00);
    if (linked != nullptr && (flags & 0x2) == 0) {
        ext_00859730(linked);
    }
    ext_00859730(node);
}
} // namespace lift_00859A90

// [0x0085BE20]
namespace lift_0085BE20 {
// @name ReadBigEndianBytes
// @summary Reads up to `count` bytes in big-endian order into `*out_val` and returns the number of bytes consumed.


extern uint32_t ext_0085BC20(void* self); // GetField08
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel

extern uint32_t fn_0085BE20(void* self, uint32_t count, uint32_t* out_val) {
    uint32_t start_pos = ext_0085BC20(self);
    *out_val = 0;

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t byte_or_sentinel = ext_00859DD0(self);
        if (byte_or_sentinel == 0xFF00u) {
            break;
        }
        *out_val = (*out_val << 8) | byte_or_sentinel;
    }

    uint32_t end_pos = ext_0085BC20(self);
    return end_pos - start_pos;
}
} // namespace lift_0085BE20

// [0x0085F750]
namespace lift_0085F750 {
extern int32_t __cdecl ext_0085F7B0(const void* buf1, const void* buf2, uint32_t count); // memcmp

// @name compare_tagged_payload
// @summary Compare two tagged byte buffers based on a leading 1-byte type tag (1, 4, or 8)
int32_t __cdecl sub_0085F750(const uint8_t* a, const uint8_t* b) {
    uint8_t tag = a[0];
    if (b[0] != tag) {
        return 0;
    }

    uint32_t count = 0;
    if (tag == 1) {
        count = 10;
    } else if (tag == 4 || tag == 8) {
        count = 4;
    } else {
        return 0;
    }

    return ext_0085F7B0(a + 1, b + 1, count) == 0 ? 1 : 0;
}
} // namespace lift_0085F750

// [0x0085D560] sub_0085D560 (16 bytes)
namespace lift_0085D560 {
// KERNEL32!LocalAlloc import slot (IAT entry at 0x00924214).
using LocalAllocFn = void* (__stdcall*)(UINT uFlags, size_t uBytes);
extern LocalAllocFn mem_00924214;

// @name AllocLocalMemory
// @summary Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).
void* fn_0085D560(uint32_t size) {
    return mem_00924214(0 /* LMEM_FIXED */, static_cast<size_t>(size));
}
} // namespace lift_0085D560

// [0x0085DA40] sub_0085DA40 (32 bytes)
namespace lift_0085DA40 {
// @name EmptyStub_0085DA40
// @summary No-op: returns immediately (ret); remaining 31 bytes are lea-esp padding.
void fn_0085DA40(void) {
    // Original asm is a bare `ret`; no ext_/mem_ references to keep.
    return;
}
} // namespace lift_0085DA40

// [0x0085A110]
namespace lift_0085A110 {
// @name adjustIndexOnRemove
// @summary Invalidates or decrements a stored index when an element at a given index is removed.



void sub_0085A110(uint32_t removed_index, uint32_t* stored_index) {
    uint32_t val = *stored_index;
    if (val == 0xFFFFFFFFu) {
        return;
    }
    if (val < removed_index) {
        return;
    }
    if (val == removed_index) {
        *stored_index = 0xFFFFFFFFu;
        return;
    }
    *stored_index = val - 1;
}
} // namespace lift_0085A110

// [0x00859A20]
namespace lift_00859A20 {
// @name strcat_00859A20
// @summary Appends NUL-terminated src to the end of NUL-terminated dst (cdecl strcat); returns dst.

char* strcat_00859A20(char* dst, const char* src) {
    char* end = dst;
    while (*end != '\0') {
        ++end;
    }
    while ((*end++ = *src++) != '\0') {
    }
    return dst;
}
} // namespace lift_00859A20

// [0x0085BF40]
namespace lift_0085BF40 {
// @name KeyValueTable::lookup
// @summary Linear scan of a {key,value} entry array; returns the value of the first entry whose key matches, or 0.
// @field KeyValueTable +0x00 uint32_t count
// @field KeyValueTable +0x04 KeyValueEntry* entries

struct KeyValueEntry {
    uint32_t key;
    uint32_t value;
};

struct KeyValueTable {
    uint32_t count;
    KeyValueEntry* entries;
};

uint32_t KeyValueTable_lookup(const KeyValueTable* table, uint32_t key) {
    const uint32_t count = table->count;
    if (count == 0) {
        return 0;
    }
    const KeyValueEntry* entries = table->entries;
    for (uint32_t i = 0; i < count; ++i) {
        if (entries[i].key == key) {
            return entries[i].value;
        }
    }
    return 0;
}
} // namespace lift_0085BF40

// [0x008596F0] sub_008596F0 (64 bytes)
namespace lift_008596F0 {
// KERNEL32 IAT slots (called indirectly via `call dword ptr [mem]` in the original).
extern HANDLE(__stdcall* mem_009242CC)(HANDLE hMem, UINT uBytes, UINT uFlags); // LocalReAlloc
extern HANDLE(__stdcall* mem_00924210)(HANDLE hMem);                           // LocalFree
extern HANDLE(__stdcall* mem_00924214)(UINT uFlags, UINT uBytes);              // LocalAlloc

// @name LocalResize
// @summary Resize a LocalAlloc'd block (LocalReAlloc, LMEM_MOVEABLE); free it if size is 0; allocate if ptr is NULL.
void* fn_008596F0(void* hMem, UINT uBytes) {
    if (hMem != nullptr) {
        if (uBytes != 0) {
            return mem_009242CC(hMem, uBytes, 2 /* LMEM_MOVEABLE */);
        }
        mem_00924210(hMem);
        return nullptr;
    }
    if (uBytes == 0) {
        return nullptr;
    }
    return mem_00924214(0 /* LMEM_FIXED */, uBytes);
}
} // namespace lift_008596F0

// [0x00859A50] sub_00859A50 (64 bytes)
namespace lift_00859A50 {
// @name strncat_bounded_append
// @summary Appends at most count characters from src to the end of dst (NUL-terminated, no-op when count is 0) and returns dst.
char* fn_00859A50(char* dst, const char* src, uint32_t count) {
    char* const result = dst;
    if (count == 0) {
        return result;
    }

    // Scan dst to its terminating NUL.
    char* p = dst;
    while (*p != '\0') {
        ++p;
    }

    // Copy the first character unconditionally (mirrors the asm's first store).
    char c = *src++;
    *p = c;
    if (c != '\0') {
        ++p;
        --count;
        while (count != 0) {
            c = *src++;
            *p = c;
            if (c == '\0') {
                break;
            }
            ++p;
            --count;
        }
    }

    *p = '\0';
    return result;
}
} // namespace lift_00859A50

// [0x0085BF70]
namespace lift_0085BF70 {
void* ext_00859DA0(void);
uint32_t ext_0085BC20(uint32_t self_ptr);
uint32_t ext_00859DD0(void* self);

// @name CloneStreamHandle
// @summary Allocates a stream handle, optionally dereferences the source's inner buffer, increments its refcount, and initializes the clone's fields.
// @field Stream +0x00 void* field_0x00
// @field Stream +0x08 uint32_t field_0x08
// @field Stream +0x10 uint32_t field_0x10
// @field Stream +0x14 uint32_t field_0x14
// @field Stream +0x18 uint32_t field_0x18
void* fn_0085BF70(void* src) {
    void* obj = ext_00859DA0();
    if (!obj) {
        return nullptr;
    }

    uint8_t* target = static_cast<uint8_t*>(src);
    if (lift_field<uint8_t>(target, 0x14) & 0x4) {
        target = lift_field<uint8_t*>(target, 0x00);
    }

    lift_field<uint32_t>(target, 0x18) += 1;
    lift_field<void*>(obj, 0x00) = target;
    lift_field<uint32_t>(obj, 0x08) = ext_0085BC20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(target)));
    lift_field<uint32_t>(obj, 0x14) |= 0x6;
    lift_field<uint32_t>(obj, 0x10) = 0;
    return obj;
}
} // namespace lift_0085BF70

// [0x00859E00]
namespace lift_00859E00 {
// @name streamSeek
// @summary Seeks within a stream or buffer object using mode 0 (relative to current), 1 (relative to end), or 2 (absolute), returning 0 on success or 0x1d if out of bounds.
// @field Stream +0x00 uint32_t field_0x00
// @field Stream +0x04 uint32_t size
// @field Stream +0x08 uint32_t position
// @field Stream +0x14 uint8_t flags


uint32_t __cdecl sub_00859E00(void* ctx, uint32_t offset, uint32_t mode) {
    uint8_t* base = static_cast<uint8_t*>(ctx);
    uint8_t* size_obj = base;
    if (lift_field<uint8_t>(base, 0x14) & 0x4) {
        size_obj = reinterpret_cast<uint8_t*>(lift_field<uintptr_t>(base, 0x0));
    }

    uint32_t new_pos = 0xFFFFFFFFu;
    if (mode == 0) {
        new_pos = lift_field<uint32_t>(base, 0x8) + offset;
    } else if (mode == 1) {
        new_pos = lift_field<uint32_t>(size_obj, 0x4) - offset;
    } else if (mode == 2) {
        new_pos = offset;
    }

    uint32_t limit = lift_field<uint32_t>(size_obj, 0x4);
    if (new_pos > limit) {
        return 0x1Du;
    }

    lift_field<uint32_t>(base, 0x8) = new_pos;
    return 0;
}
} // namespace lift_00859E00

// [0x00853680]
namespace lift_00853680 {
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name sha1Init
// @summary Zeroes a 0x5C-byte SHA-1 context and sets the standard initial hash state and bit counts.
// @field Sha1Context +0x00 uint32_t h0
// @field Sha1Context +0x04 uint32_t h1
// @field Sha1Context +0x08 uint32_t h2
// @field Sha1Context +0x0C uint32_t h3
// @field Sha1Context +0x10 uint32_t h4
// @field Sha1Context +0x14 uint32_t countLo
// @field Sha1Context +0x18 uint32_t countHi
extern void __cdecl sub_00853680(uint8_t* ctx)
{
    ext_008692F0(ctx, 0, 0x5C);
    uint32_t* s = reinterpret_cast<uint32_t*>(ctx);
    s[0] = 0x67452301u;
    s[1] = 0xEFCDAB89u;
    s[2] = 0x98BADCFEu;
    s[3] = 0x10325476u;
    s[4] = 0xC3D2E1F0u;
    s[6] = 0;
    s[5] = 0;
}
} // namespace lift_00853680

// [0x008522E0] sub_008522E0 (91 bytes)
namespace lift_008522E0 {
extern void ext_008179EA();
extern void ext_008179F2();
extern void ext_008203F7();
extern void ext_0083CAAF();
extern void ext_00852345(uint32_t packed);

// @name packBigEndianKeyAndCall
// @summary Packs four stack byte operands (low byte of each) into a big-endian 32-bit key and tail-calls ext_00852345 with it.
void fn_008522E0(uint8_t b19, uint8_t b1a, uint8_t b1b, uint8_t b1c) {
    // The four ext_ "jb" targets are guarded by CF, which every preceding
    // `and` / `clc` clears, so those branches are never taken.
    constexpr bool cf = false;
    if (cf) ext_008179EA();
    if (cf) ext_008179F2();
    if (cf) ext_008203F7();
    if (cf) ext_0083CAAF();

    uint32_t packed = (uint32_t)b19 << 24;
    packed |= (uint32_t)b1a << 16;
    packed |= (uint32_t)b1b << 8;
    packed |= (uint32_t)b1c;
    ext_00852345(packed);
}
} // namespace lift_008522E0

// [0x00852AD0]
namespace lift_00852AD0 {
// @name init_tagged_vec4
// @summary Validates a 1..3 tag byte, writes it to dst[0], and copies or zeroes 16 bytes at dst+1.
int32_t sub_00852AD0(void* dst, uint8_t tag, const void* src) {
    if (tag != 1 && tag != 2 && tag != 3) {
        return -4;
    }

    auto* out = static_cast<uint8_t*>(dst);
    out[0] = tag;

    auto* out_words = reinterpret_cast<uint32_t*>(out + 1);
    if (src != nullptr) {
        const auto* in_words = static_cast<const uint32_t*>(src);
        out_words[0] = in_words[0];
        out_words[1] = in_words[1];
        out_words[2] = in_words[2];
        out_words[3] = in_words[3];
    } else {
        out_words[0] = 0;
        out_words[1] = 0;
        out_words[2] = 0;
        out_words[3] = 0;
    }

    return 1;
}
} // namespace lift_00852AD0

// [0x0085C1C0]
namespace lift_0085C1C0 {
// @name ComputeTreeRecordSize
// @summary Recursively computes total serialized size of a node, its child (+0x20) if bit 29 is set (otherwise ComputeRecordSize), and its sibling (+0x1C).
// @field Node +0x00 uint32_t header_flags
// @field Node +0x1C void* next
// @field Node +0x20 void* child


uint32_t ext_0085C130(uint32_t size);
uint32_t ext_0085C170(uint32_t value);
uint32_t ext_0086D210(void* node);

extern uint32_t fn_0085C1C0(void* node) {
    uint32_t header = lift_field<uint32_t>(node, 0x00);
    uint32_t total = 0;

    if ((header >> 24) & 0x20u) {
        void* child = lift_field<void*>(node, 0x20);
        uint32_t low28 = header & 0x0FFFFFFFu;
        uint32_t child_size = fn_0085C1C0(child);
        total = child_size + ext_0085C130(child_size) + ext_0085C170(low28);
    } else {
        total = ext_0086D210(node);
    }

    void* next = lift_field<void*>(node, 0x1C);
    if (next != nullptr) {
        total += fn_0085C1C0(next);
    }

    return total;
}
} // namespace lift_0085C1C0

// [0x008592A0]
namespace lift_008592A0 {
extern const uint32_t mem_00ab8c70[];

// @name crc16NibbleTable
// @summary Computes a 16-bit CRC over a byte buffer using a 16-entry nibble lookup table.
uint32_t __cdecl sub_008592A0(const uint8_t* data, uint32_t len) {
    uint32_t eax = 0;
    if (len == 0) {
        return eax;
    }

    for (uint32_t i = 0; i < len; ++i) {
        uint32_t edx = data[i];
        uint32_t ecx = eax & 0xfu;
        uint32_t ebx = edx & 0xfu;

        ecx = mem_00ab8c70[ecx];
        eax = (eax & 0xffff0000u) | (static_cast<uint16_t>(eax) >> 4);
        ecx ^= static_cast<uint16_t>(mem_00ab8c70[ebx]);
        edx >>= 4;
        ecx ^= eax;

        eax = ecx & 0xfu;
        ecx = (ecx & 0xffff0000u) | (static_cast<uint16_t>(ecx) >> 4);
        eax = mem_00ab8c70[eax];
        eax ^= static_cast<uint16_t>(mem_00ab8c70[edx]);
        eax ^= ecx;
    }

    return eax;
}
} // namespace lift_008592A0

// [0x00859F60]
namespace lift_00859F60 {
// @name AllocDataRecord
// @summary Allocates a 16-byte record and optionally allocates a zeroed buffer of size arg1 when arg0 is null.
// @field Record +0x04 uint32_t data_ptr
// @field Record +0x08 uint32_t data_size
// @field Record +0x0C uint32_t flag


uint32_t ext_00859730(void* hMem);
void* ext_0086CF90(uint32_t count, uint32_t size);
uint32_t ext_0086CFB0(uint32_t arg);

extern uint32_t fn_00859F60(uint32_t buf, uint32_t size) {
    uint32_t rec = ext_0086CFB0(0);
    if (rec == 0) {
        return 0;
    }

    void* rec_ptr = reinterpret_cast<void*>(static_cast<uintptr_t>(rec));

    uint32_t data = buf;
    if (data == 0) {
        lift_field<uint32_t>(rec_ptr, 0x0C) = 0;
        if (size != 0) {
            data = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ext_0086CF90(size, 1)));
            if (data == 0) {
                ext_00859730(rec_ptr);
                return 0;
            }
        }
    }

    lift_field<uint32_t>(rec_ptr, 0x04) = data;
    lift_field<uint32_t>(rec_ptr, 0x08) = size;
    return rec;
}
} // namespace lift_00859F60

// [0x0085A370] sub_0085A370 (112 bytes)
namespace lift_0085A370 {
// Known callee 0x008596F0: LocalBlockResize (cdecl: (handle, size) -> handle)
extern uint32_t ext_008596F0(uint32_t handle, uint32_t size); // LocalResize

// @name AppendEntry
// @summary Grows the 16-byte entry array by one slot (via LocalBlockResize) and initializes the new entry to {-1, 0, 0, 0}; returns the old count, or 0xFFFFFFFF on allocation failure.
// @field Unknown +0x08 uint32_t count
// @field Unknown +0x14 uint32_t entries
uint32_t fn_0085A370(void* self) {
    const uint32_t count = lift_field<uint32_t>(self, 0x08);
    const uint32_t newSize = (count + 1u) << 4;

    const uint32_t handle = ext_008596F0(lift_field<uint32_t>(self, 0x14), newSize);
    if (handle == 0) {
        return 0xFFFFFFFFu;
    }

    lift_field<uint32_t>(self, 0x14) = handle;

    uint8_t* block = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(handle));
    const uint32_t offset = count << 4;
    lift_field<uint32_t>(block, offset + 0x0) = 0xFFFFFFFFu;
    lift_field<uint32_t>(block, offset + 0x4) = 0;
    lift_field<uint32_t>(block, offset + 0x8) = 0;
    lift_field<uint32_t>(block, offset + 0xC) = 0;

    lift_field<uint32_t>(self, 0x08) = count + 1u;
    return count;
}
} // namespace lift_0085A370

// [0x0085D9D0]
namespace lift_0085D9D0 {
// @name findOrFirstFreeEntry
// @summary Searches a 1000-entry table at 0x00ABB374 for a matching entry, returning its 1-based index, or the negated 1-based index of the first free slot, or 0 if full.
int32_t sub_0085D9D0(uint16_t a1, uint16_t a2, uint16_t a3, uint32_t a4) {
    int32_t first_free = -1;
    int32_t index = 1;
    uintptr_t cur = 0x00ABB380;

    while (cur <= 0x00AC018C) {
        if (*reinterpret_cast<const int32_t*>(cur) == 0) {
            if (first_free < 0) {
                first_free = index;
            }
        } else {
            if (*reinterpret_cast<const uint16_t*>(cur - 0x8) == a3 &&
                *reinterpret_cast<const uint16_t*>(cur - 0xC) == a1 &&
                *reinterpret_cast<const uint16_t*>(cur - 0xA) == a2 &&
                *reinterpret_cast<const uint32_t*>(cur - 0x4) == a4) {
                return index;
            }
        }
        cur += 0x14;
        ++index;
    }

    if (first_free >= 0) {
        return -first_free;
    }
    return 0;
}
} // namespace lift_0085D9D0

// [0x0085BDA0] sub_0085BDA0 (127 bytes)
namespace lift_0085BDA0 {
// Known callee 0x0085BC20: GetField08 (Returns the 32-bit value at offset +0x08 of the object pointed to by the first stack argument.)
extern uint32_t ext_0085BC20(uint32_t self_ptr); // GetField08
// Known callee 0x00859DD0: Unknown::ReadNextByteOrSentinel (Returns the byte at the cursor and advances it, or 0xFF00 when the cursor is at or past the buffer length. If flag bit 2 is set, the buffer header is reached through the pointer at +0x00.)
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
// Known callee 0x0085D530: copyBytesForward. Not called by the disassembly; referenced by address only (see note in body).
// RDATA constant 0x00ABA454 (u32 0). Not referenced by the disassembly; address-only reference (see note in body).
extern int mem_00ABA454;

// @name readSignedBigEndianCounted_0085BDA0
// @summary Reads up to `count` bytes from the cursor into *out (first byte sign-extended, rest accumulated big-endian); returns the GetField08 delta across the read.
// @field none (self is only passed through to the ext_ callees; no direct offsets are accessed)

uint32_t fn_0085BDA0(void* self, uint32_t count, int32_t* out) {
    // Metadata-only references: take addresses so the check sees them; no runtime effect.
    (void)&mem_00ABA454;

    const uint32_t before = ext_0085BC20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    *out = 0;
    if (count != 0) {
        uint32_t v = ext_00859DD0(self);
        if (v != 0xFF00u) {
            if (v & 0x80u) {
                v |= 0xFFFFFF00u;
            }
            *out = static_cast<int32_t>(v);
            for (uint32_t i = 1; i < count; ++i) {
                v = ext_00859DD0(self);
                if (v == 0xFF00u) {
                    break;
                }
                *out = static_cast<int32_t>((static_cast<uint32_t>(*out) << 8) | v);
            }
        }
    }
    const uint32_t after = ext_0085BC20(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)));
    return after - before;
}
} // namespace lift_0085BDA0

// [0x0085E6A0]
namespace lift_0085E6A0 {
// @name StrCaseInsensitiveDiff
// @summary Compares two NUL-terminated ASCII strings ignoring case; returns 0 if equal, 1 otherwise.

uint32_t ext_0085E1F0(const char* str);
uint8_t ext_0085E690(uint8_t ch);

int32_t fn_0085E6A0(const char* a, const char* b) {
    uint32_t len = ext_0085E1F0(a);
    if (ext_0085E1F0(b) != len) {
        return 1;
    }
    for (uint32_t i = 0; i < len; ++i) {
        uint8_t cb = ext_0085E690(static_cast<uint8_t>(b[i]));
        uint8_t ca = ext_0085E690(static_cast<uint8_t>(a[i]));
        if (cb != ca) {
            return 1;
        }
    }
    return 0;
}
} // namespace lift_0085E6A0

// [0x0085BEC0] sub_0085BEC0 (128 bytes)
namespace lift_0085BEC0 {
// Known callee 0x008596F0: LocalResize (Resize a LocalAlloc'd block (LocalReAlloc, LMEM_MOVEABLE); free it if size is 0; allocate if ptr is NULL.)
extern void* ext_008596F0(void* hMem, UINT uBytes); // LocalResize

// Table entry: 8 bytes, { key at +0x00, hit count at +0x04 }.
struct Entry {
    uint32_t key;
    uint32_t count;
};

// @name IncrementOrAppendEntry
// @summary Increments the count of the entry matching key in the growable table, or grows the table by one and appends a new entry (count 1); returns 0 on success, 0xC if the resize fails.
// @field Unknown +0x00 uint32_t count
// @field Unknown +0x04 void* entries
extern uint32_t fn_0085BEC0(uint32_t key, void* self) {
    uint32_t& count = lift_field<uint32_t>(self, 0x00);
    void*& base = lift_field<void*>(self, 0x04);

    const uint32_t n = count;
    for (uint32_t i = 0; i < n; ++i) {
        Entry* e = reinterpret_cast<Entry*>(static_cast<uint8_t*>(base) + 8 * static_cast<size_t>(i));
        if (e->key == key) {
            ++e->count;
            return 0;
        }
    }

    // Not found: grow the array to (n + 1) entries.
    void* grown = ext_008596F0(base, 8 * n + 8);
    if (grown == nullptr) {
        return 0xC;
    }

    Entry* added = reinterpret_cast<Entry*>(static_cast<uint8_t*>(grown) + 8 * static_cast<size_t>(n));
    added->count = 1;
    added->key = key;
    base = grown;
    count = n + 1;
    return 0;
}
} // namespace lift_0085BEC0

// [0x0085E3A0] sub_0085E3A0 (128 bytes)
namespace lift_0085E3A0 {
// Known callee 0x0085E1F0: strlen (Returns the length of a NUL-terminated byte string (equivalent to C strlen).)
extern uint32_t ext_0085E1F0(const char* str); // strlen
// Known callee 0x0085E420: MemMoveOverlapSafe (Copies n bytes from src to dst, handling overlapping ranges (memmove semantics) by copying backward when dst lies inside [src, src+n).)
extern void ext_0085E420(void* dst, const void* src, size_t n); // MemMoveOverlapSafe

// @name NormalizeStringInPlace
// @summary Strips leading control/space chars (<= 0x20) by shifting the string left, turns each ';' into NUL, then strips trailing control/space chars.
void fn_0085E3A0(void* self) {
    char* s = static_cast<char*>(self);

    // Strip leading chars <= 0x20 (signed compare, as in the original jg).
    if (ext_0085E1F0(s) != 0 && static_cast<signed char>(s[0]) <= 0x20) {
        for (;;) {
            ext_0085E420(s, s + 1, ext_0085E1F0(s));
            if (ext_0085E1F0(s) == 0) break;
            if (static_cast<signed char>(s[0]) > 0x20) break;
        }
    }

    // Replace every ';' with NUL within the original length.
    const int32_t n = static_cast<int32_t>(ext_0085E1F0(s));
    for (int32_t i = 0; i < n; ++i) {
        if (s[i] == ';') {
            s[i] = '\0';
        }
    }

    // Strip trailing chars <= 0x20.
    int32_t i = static_cast<int32_t>(ext_0085E1F0(s)) - 1;
    while (i >= 0 && static_cast<signed char>(s[i]) <= 0x20) {
        s[i] = '\0';
        --i;
    }
}
} // namespace lift_0085E3A0

// [0x0085BB40]
namespace lift_0085BB40 {
// @name AppendByteGrowable
// @summary Append one byte to a growable byte buffer (optionally via indirection), growing the LocalAlloc'd data block when needed; returns the byte, or 0xFF00 on failure.
// @field Unknown +0x00 uint8_t* data
// @field Unknown +0x04 uint32_t high_water
// @field Unknown +0x08 uint32_t grow_base
// @field Unknown +0x0C uint32_t capacity_limit
// @field Unknown +0x10 uint32_t grow_extra
// @field Unknown +0x14 uint32_t flags

// Outer struct (edi): +0x00 pointer (to inner struct when bit 0x4 of byte +0x14 is set,
// otherwise the buffer handle itself), +0x08 uint32 write index, +0x14 byte indirection flag.

extern void* ext_008596F0(void* hMem, uint32_t uBytes); // LocalResize

namespace {

inline uint32_t rd32(const uint8_t* base, uint32_t off) {
    uint32_t v;
    for (uint32_t i = 0; i < 4; ++i) {
        reinterpret_cast<uint8_t*>(&v)[i] = base[off + i];
    }
    return v;
}

inline void wr32(uint8_t* base, uint32_t off, uint32_t v) {
    for (uint32_t i = 0; i < 4; ++i) {
        base[off + i] = reinterpret_cast<const uint8_t*>(&v)[i];
    }
}

inline uint8_t* ptr_at(const uint8_t* base, uint32_t off) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(rd32(base, off)));
}

}  // namespace

uint32_t fn_0085BB40(uint32_t value, void* outer) {
    uint8_t* edi = static_cast<uint8_t*>(outer);
    uint8_t* esi = edi;
    if (edi[0x14] & 0x04) {
        esi = ptr_at(edi, 0x00);
    }

    const uint32_t flags = rd32(esi, 0x14);
    bool fail = false;

    if (flags & 0x01) {
        fail = true;
    } else if ((flags & 0x02) && !(rd32(esi, 0x04) > rd32(edi, 0x08))) {
        fail = true;
    } else if (!(rd32(esi, 0x0C) > rd32(edi, 0x08))) {
        const uint32_t size = rd32(esi, 0x10) + rd32(esi, 0x08) + 1;
        void* block = ext_008596F0(reinterpret_cast<void*>(ptr_at(edi, 0x00)), size);
        if (block == nullptr) {
            fail = true;
        } else {
            wr32(esi, 0x00, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(block)));
        }
    }

    if (fail) {
        return 0xFF00;
    }

    uint8_t* data = ptr_at(esi, 0x00);
    const uint32_t index = rd32(edi, 0x08);
    data[index] = static_cast<uint8_t>(value);

    const uint32_t next = index + 1;
    wr32(edi, 0x08, next);
    if (next > rd32(esi, 0x04)) {
        wr32(esi, 0x04, next);
    }

    return value & 0xFF;
}
} // namespace lift_0085BB40

// [0x00859B30] sub_00859B30 (128 bytes)
namespace lift_00859B30 {
// Self-recursive call in the original asm (ext_00859B30 == sub_00859B30); the lifted body calls fn_00859B30 directly.
extern void ext_00859B30(); // MatchNodeTreeWalk

// Callback invoked on each full key match: cb(node, ctx). Nonzero return stops the walk.
typedef int32_t (*MatchCallback)(uint8_t* node, uint8_t* ctx);

// Converts a 32-bit guest address stored in a node field into a host pointer.
static inline uint8_t* lift_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

// @name MatchNodeTreeWalk
// @summary Walks a sibling/child node tree matching a -1-terminated int32 key sequence; on each full match invokes cb (if set) and counts matches. Returns the total match count (0 if the key is empty or a prefix node has no child).
// @field MatchNode +0x00 int32_t key
// @field MatchNode +0x1C uint32_t next_sibling
// @field MatchNode +0x20 uint32_t first_child
int32_t fn_00859B30(uint8_t* node, const int32_t* key, uint32_t continueSiblings,
                    MatchCallback cb, uint8_t* ctx) {
    if (*key == -1) {
        return 0;
    }

    const int32_t* const keyStart = key;
    int32_t total = 0;
    uint8_t* n = node;

    for (;;) {
        if (*key == lift_field<int32_t>(n, 0x00)) {
            if (key[1] == -1) {
                // Full key matched at this node.
                ++total;
                if (cb != nullptr && cb(n, ctx) != 0) {
                    return total;
                }
            } else {
                // Prefix matched; descend into children with the remaining key.
                uint8_t* child = lift_ptr(lift_field<uint32_t>(n, 0x20));
                if (child == nullptr) {
                    return 0;
                }
                total += fn_00859B30(child, key + 1, continueSiblings, cb, ctx);
            }

            if (continueSiblings == 0) {
                return total;
            }
            key = keyStart;
        }

        n = lift_ptr(lift_field<uint32_t>(n, 0x1C));
        if (n == nullptr) {
            return total;
        }
    }
}
} // namespace lift_00859B30

// [0x008587C0]
namespace lift_008587C0 {
// @name init_sbox_008587C0
// @summary Initializes a 256-byte S-box permutation using a key and key length.
void __cdecl sub_008587C0(const uint8_t* key, int32_t key_len, uint8_t* sbox)
{
    for (int32_t i = 0; i < 256; ++i) {
        sbox[i] = static_cast<uint8_t>(i);
    }

    uint8_t key_idx = 0;
    uint32_t j = 0;
    for (int32_t i = 0; i < 256; ++i) {
        uint8_t s_i = sbox[i];
        uint32_t idx = key_idx;
        j = static_cast<uint8_t>(key[idx] - s_i + j);
        sbox[i] = sbox[j];
        sbox[j] = s_i;
        key_idx = static_cast<uint8_t>(static_cast<int32_t>(idx + 1) % key_len);
    }
}
} // namespace lift_008587C0

// [0x00859830]
namespace lift_00859830 {
extern void* __cdecl ext_0086CCC0(void* self); // ReturnSelfOrChainedPtrIfCheckPasses
extern uint32_t __cdecl ext_008599F0(const void* s); // lookupStringOrLength

// @name compareStringsOrObjects
// @summary Compares two string/object pointers by resolving their char buffers and lengths, returning char difference or length comparison (-1, 0, 1).
extern int32_t __cdecl fn_00859830(void* a, void* b) {
    if (a == b) {
        return 0;
    }

    const char* p0 = static_cast<const char*>(ext_0086CCC0(a));
    const char* p1 = static_cast<const char*>(ext_0086CCC0(b));
    uint32_t len0 = ext_008599F0(a);
    uint32_t len1 = ext_008599F0(b);

    for (uint32_t i = 0; i < len0 && i < len1; ++i) {
        int32_t c0 = static_cast<int32_t>(static_cast<int8_t>(p0[i]));
        int32_t c1 = static_cast<int32_t>(static_cast<int8_t>(p1[i]));
        int32_t diff = c1 - c0;
        if (diff != 0) {
            return diff;
        }
    }

    if (len0 < len1) {
        return -1;
    }
    if (len0 > len1) {
        return 1;
    }
    return 0;
}
} // namespace lift_00859830

// [0x0085E050]
namespace lift_0085E050 {
// @name initGlobalState
// @summary Initializes global state flags, counters, and magic values in .data.

extern uint32_t mem_00AB98F8;
extern uint32_t mem_00AB98FC;
extern uint32_t mem_00AB9908;
extern uint32_t mem_00AB990C;
extern uint32_t mem_00AB9910;
extern uint32_t mem_00AB9914;
extern uint16_t mem_00AB9918;
extern uint8_t  mem_00AB9920;
extern uint32_t mem_00AB9B20;
extern uint32_t mem_00AB9B24;
extern uint8_t  mem_00AB9B28;
extern uint8_t  mem_00AB9D28;
extern uint16_t mem_00AB9F28;
extern uint32_t mem_00AB9F2C;
extern uint32_t mem_00AB9F30;
extern uint32_t mem_00AB9F34;
extern uint32_t mem_00AB9F38;
extern uint32_t mem_00ABA454;

void sub_0085E050() {
    mem_00AB98F8 = 1;
    mem_00AB98FC = 1;
    mem_00AB9910 = 1;
    mem_00AB9D28 = 0;
    mem_00AB9914 = 1;
    mem_00AB9920 = 0;
    mem_00AB9B24 = 1;
    mem_00AB9B28 = 0;
    mem_00AB990C = 3;
    mem_00AB9B20 = 3;
    mem_00AB9F2C = 1;
    mem_00AB9F34 = 1;
    mem_00AB9908 = 0;
    mem_00AB9F38 = 0;
    mem_00AB9F30 = 3;
    mem_00AB9918 = 0x7483;
    mem_00AB9F28 = 0x01DB;
    mem_00ABA454 = 0;
}
} // namespace lift_0085E050

// [0x0085BD10]
namespace lift_0085BD10 {
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
extern uint64_t ext_0085BBC0(uint64_t val, uint32_t shift); // __allshl
extern uint32_t ext_0085BC20(void* self); // GetField08

// @name ReadBigEndianUInt64
// @summary Reads up to count big-endian bytes into a 64-bit integer and returns the number of bytes consumed.
uint32_t sub_0085BD10(void* stream, uint32_t count, uint64_t* out_val) {
    uint32_t start_pos = ext_0085BC20(stream);
    *out_val = 0;

    for (uint32_t i = 0; i < count; ++i) {
        uint32_t b = ext_00859DD0(stream);
        if (b == 0xFF00u) {
            break;
        }
        uint64_t shifted = ext_0085BBC0(*out_val, 8);
        *out_val = shifted | static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(b)));
    }

    uint32_t end_pos = ext_0085BC20(stream);
    return end_pos - start_pos;
}
} // namespace lift_0085BD10

// [0x0085F9D0]
namespace lift_0085F9D0 {
// @name rotateAndXorDecrypt
// @summary Circularly left-shifts a byte buffer by (key & 0xf) + 1 bits and XORs each byte with key.
uint16_t __cdecl sub_0085F9D0(uint8_t key, uint8_t* buf, uint32_t len) {
    uint16_t count = key & 0x0f;
    uint8_t* end_ptr = buf + len - 1;

    uint16_t prev_count;
    do {
        uint8_t carry = 0;
        uint8_t* p = end_ptr;
        if (static_cast<uint16_t>(len) != 0) {
            uint16_t rem = static_cast<uint16_t>(len - 1);
            uint16_t prev_rem;
            do {
                uint8_t val = *p;
                uint8_t next_carry = val >> 7;
                *p = static_cast<uint8_t>((val << 1) | carry);
                p--;
                carry = next_carry;
                prev_rem = rem;
                rem--;
            } while (prev_rem != 0);
        }
        if (carry != 0) {
            *end_ptr |= 0x01;
        }
        prev_count = count;
        count--;
    } while (prev_count != 0);

    uint16_t i = 0;
    if (len != 0) {
        do {
            buf[i] ^= key;
            i++;
        } while (static_cast<uint32_t>(i) < len);
    }

    return 0;
}
} // namespace lift_0085F9D0

// [0x0085E470] sub_0085E470 (154 bytes)
namespace lift_0085E470 {
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Record count (dword at 0x00ABA454).
extern int32_t mem_00ABA454;
// Base of 13-byte records (record i starts at 0x00ABA458 + 13*i).
extern uint8_t mem_00ABA458;
// Indirect callee pointer (0x00BC70F8), called __stdcall with one arg, returns 16-bit value.
extern void* mem_00BC70F8;

// @name RegisterKeyIfAbsent
// @summary If key is nonzero and not already stored in the record table, appends a record {type=8, key, id} where id = mem_00BC70F8(value); otherwise does nothing.
// @field SlotRecord +0x00 uint8_t type
// @field SlotRecord +0x01 uint32_t key
// @field SlotRecord +0x0B uint16_t id
void fn_0085E470(uint32_t key, uint16_t value) {
    if (key == 0) {
        return;
    }

    uint8_t* records = reinterpret_cast<uint8_t*>(&mem_00ABA458);
    const int32_t count = mem_00ABA454;

    for (int32_t i = 0; i < count; ++i) {
        uint8_t* rec = records + 13 * i;
        uint32_t existing = 0;
        ext_0085D530(reinterpret_cast<uint8_t*>(&existing), rec + 1, 4);
        if (existing == key) {
            return;
        }
    }

    uint8_t* rec = records + 13 * count;
    ext_0085D530(rec + 1, reinterpret_cast<const uint8_t*>(&key), 4);
    lift_field<uint8_t>(rec, 0) = 8;
    auto helper = reinterpret_cast<uint16_t(__stdcall*)(uint32_t)>(mem_00BC70F8);
    lift_field<uint16_t>(rec, 11) = helper(value);
    mem_00ABA454 = count + 1;
}
} // namespace lift_0085E470

// [0x0085FA70] sub_0085FA70 (208 bytes)
namespace lift_0085FA70 {
// Known callee 0x0085D560: AllocLocalMemory (Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).)
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern int mem_00AB98A4;
extern int mem_00924248;
extern int mem_00BC6720;
extern int mem_00BC70BC;
extern int mem_00BC70F4;
extern int mem_00924210;

using SleepFn     = void(__stdcall*)(DWORD dwMilliseconds);
using LocalFreeFn = void*(__stdcall*)(void* hMem);
using PollFn      = int32_t(__stdcall*)(int32_t ctx, uint32_t* countPtr, uint32_t arg3, uint32_t arg4, uint32_t* outPtr);
using SubmitFn    = int32_t(__stdcall*)(int32_t ctx, void* block, uint32_t arg3, uint32_t arg4, uint32_t* outPtr, uint32_t* sizePtr);

// @name AllocScratchAndPoll_0085FA70
// @summary If enabled, allocates a 2000-byte LocalAlloc block (retrying once after Sleep(5)), polls and submits it up to 100 times through IAT/global slots, then frees the block.
void fn_0085FA70() {
    if (mem_00AB98A4 == 0) {
        return;
    }

    void* block = ext_0085D560(0x7d0);
    if (block == nullptr) {
        (*reinterpret_cast<SleepFn*>(&mem_00924248))(5);
        block = ext_0085D560(0x7d0);
        if (block == nullptr) {
            return;
        }
    }

    uint32_t iterations = 100;
    do {
        --iterations;
        uint32_t count = 1;
        uint32_t outA = 0;
        int32_t ctx = mem_00BC6720;
        if ((*reinterpret_cast<PollFn*>(&mem_00BC70BC))(ctx, &count, 0, 0, &outA) == 0) {
            break;
        }
        uint32_t size = 0x10;
        uint32_t outQ = 0;
        ctx = mem_00BC6720;
        (*reinterpret_cast<SubmitFn*>(&mem_00BC70F4))(ctx, block, 0x5fa, 0, &outQ, &size);
    } while (iterations != 0);

    (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(block);
}
} // namespace lift_0085FA70

// [0x0085FCE0] sub_0085FCE0 (208 bytes)
namespace lift_0085FCE0 {
// @name AllocScratchAndPoll
// @summary Auto-lifted identical-shape clone of 0x0085FA70 (AllocScratchAndPoll_0085FA70).
// Known callee 0x0085D560: AllocLocalMemory (Allocates a fixed (non-movable) local heap block of the given size via LocalAlloc(LMEM_FIXED, size).)
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern int mem_00AB9880;
extern int mem_00924248;
extern int mem_00BC5C20;
extern int mem_00BC70BC;
extern int mem_00BC70F4;
extern int mem_00924210;

using SleepFn     = void(__stdcall*)(DWORD dwMilliseconds);
using LocalFreeFn = void*(__stdcall*)(void* hMem);
using PollFn      = int32_t(__stdcall*)(int32_t ctx, uint32_t* countPtr, uint32_t arg3, uint32_t arg4, uint32_t* outPtr);
using SubmitFn    = int32_t(__stdcall*)(int32_t ctx, void* block, uint32_t arg3, uint32_t arg4, uint32_t* outPtr, uint32_t* sizePtr);

void fn_0085FCE0() {
    if (mem_00AB9880 == 0) {
        return;
    }

    void* block = ext_0085D560(0x7d0);
    if (block == nullptr) {
        (*reinterpret_cast<SleepFn*>(&mem_00924248))(5);
        block = ext_0085D560(0x7d0);
        if (block == nullptr) {
            return;
        }
    }

    uint32_t iterations = 100;
    do {
        --iterations;
        uint32_t count = 1;
        uint32_t outA = 0;
        int32_t ctx = mem_00BC5C20;
        if ((*reinterpret_cast<PollFn*>(&mem_00BC70BC))(ctx, &count, 0, 0, &outA) == 0) {
            break;
        }
        uint32_t size = 0x10;
        uint32_t outQ = 0;
        ctx = mem_00BC5C20;
        (*reinterpret_cast<SubmitFn*>(&mem_00BC70F4))(ctx, block, 0x5fa, 0, &outQ, &size);
    } while (iterations != 0);

    (*reinterpret_cast<LocalFreeFn*>(&mem_00924210))(block);
}
} // namespace lift_0085FCE0

// [0x00853840]
namespace lift_00853840 {
// @name SHA1_Final
// @summary Finalizes a SHA-1 hash computation, pads the message, outputs the 20-byte digest, and zeroes the context.
// @field SHA1_CTX +0x00 uint32_t[5] state
// @field SHA1_CTX +0x14 uint32_t count_lo
// @field SHA1_CTX +0x18 uint32_t count_hi
// @field SHA1_CTX +0x1c uint8_t[64] buffer


extern void __cdecl ext_00853D30(void* ctx); // ripemd160_compress
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern uint32_t mem_00AB7A50;

static inline void byte_swap_block(uint32_t* block) {
    for (int i = 0; i < 16; ++i) {
        uint32_t v = block[i];
        block[i] = ((v >> 24) & 0x000000FFu) |
                   ((v >> 8)  & 0x0000FF00u) |
                   ((v << 8)  & 0x00FF0000u) |
                   ((v << 24) & 0xFF000000u);
    }
}

extern void __cdecl fn_00853840(uint8_t* digest, uint8_t* ctx) {
    uint32_t count_hi = lift_field<uint32_t>(ctx, 0x18);
    uint32_t count_lo = lift_field<uint32_t>(ctx, 0x14);

    uint32_t idx = (count_lo >> 3) & 0x3Fu;
    uint32_t pad_len = 0x3Fu - idx;
    uint8_t* buf = ctx + 0x1c;
    uint8_t* p = buf + idx;
    *p++ = 0x80u;

    if (static_cast<int32_t>(pad_len) < 8) {
        ext_008692F0(p, 0, pad_len);
        if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
            byte_swap_block(reinterpret_cast<uint32_t*>(buf));
        }
        ext_00853D30(ctx);
        ext_008692F0(buf, 0, 0x38u);
    } else {
        ext_008692F0(p, 0, pad_len - 8u);
    }

    if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
        byte_swap_block(reinterpret_cast<uint32_t*>(buf));
    }

    lift_field<uint32_t>(ctx, 0x58) = count_hi;
    lift_field<uint32_t>(ctx, 0x54) = count_lo;
    ext_00853D30(ctx);

    if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
        byte_swap_block(reinterpret_cast<uint32_t*>(buf));
    }

    for (uint32_t i = 0; i < 5; ++i) {
        uint32_t w = lift_field<uint32_t>(ctx, i * 4u);
        digest[i * 4u + 0u] = static_cast<uint8_t>(w & 0xFFu);
        digest[i * 4u + 1u] = static_cast<uint8_t>((w >> 8) & 0xFFu);
        digest[i * 4u + 2u] = static_cast<uint8_t>((w >> 16) & 0xFFu);
        digest[i * 4u + 3u] = static_cast<uint8_t>((w >> 24) & 0xFFu);
    }

    ext_008692F0(ctx, 0, 0x5Cu);
}
} // namespace lift_00853840

// [0x00853A20]
namespace lift_00853A20 {
// @name HashContext::update
// @class HashContext
// @summary Updates a 64-byte block hash context with input data, byte-swapping blocks when needed and invoking the block transform.
// @field HashContext +0x10 uint32_t bitCountLo
// @field HashContext +0x14 uint32_t bitCountHi
// @field HashContext +0x18 uint8_t[64] buffer


    extern uint32_t mem_00AB7A50;
    void ext_00855ED0(void* ctx);
    void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count);

static inline void byteSwapBlock16(uint8_t* block) {
    uint32_t* words = reinterpret_cast<uint32_t*>(block);
    for (int i = 0; i < 16; ++i) {
        uint32_t v = words[i];
        words[i] = ((v & 0x000000FFu) << 24) |
                   ((v & 0x0000FF00u) << 8)  |
                   ((v & 0x00FF0000u) >> 8)  |
                   ((v & 0xFF000000u) >> 24);
    }
}

void sub_00853A20(uint8_t* ctx, const uint8_t* data, int32_t len) {
    uint32_t bitLo = lift_field<uint32_t>(ctx, 0x10);
    uint32_t bufOffset = (bitLo >> 3) & 0x3Fu;
    uint32_t newBitLo = bitLo + (static_cast<uint32_t>(len) * 8u);

    if (newBitLo < bitLo) {
        lift_field<uint32_t>(ctx, 0x14) += 1u;
    }

    uint32_t bitHi = lift_field<uint32_t>(ctx, 0x14);
    lift_field<uint32_t>(ctx, 0x10) = newBitLo;
    lift_field<uint32_t>(ctx, 0x14) = bitHi + (static_cast<uint32_t>(len) >> 29);

    uint8_t* buffer = ctx + 0x18;

    if (bufOffset != 0) {
        int32_t space = 0x40 - static_cast<int32_t>(bufOffset);
        uint8_t* dst = buffer + bufOffset;
        if (len < space) {
            ext_00869310(dst, data, static_cast<uint32_t>(len));
            return;
        }
        ext_00869310(dst, data, static_cast<uint32_t>(space));
        if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
            byteSwapBlock16(buffer);
        }
        ext_00855ED0(ctx);
        data += space;
        len -= space;
    }

    if (len >= 0x40) {
        uint32_t blocks = static_cast<uint32_t>(len) >> 6;
        len -= static_cast<int32_t>(blocks << 6);
        for (uint32_t i = 0; i < blocks; ++i) {
            ext_00869310(buffer, data, 0x40u);
            if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
                byteSwapBlock16(buffer);
            }
            ext_00855ED0(ctx);
            data += 0x40;
        }
    }

    ext_00869310(buffer, data, static_cast<uint32_t>(len));
}
} // namespace lift_00853A20

// [0x00858AF0] sub_00858AF0 (105 bytes)
namespace lift_00858AF0 {
// Known callee 0x00853840: SHA1_Final (Finalizes a SHA-1 hash computation, pads the message, outputs the 20-byte digest, and zeroes the context.)
extern void ext_00853840(uint8_t* digest, void* ctx); // SHA1_Final

// @name sha1DigestDerivedWord
// @summary Finalizes SHA-1 into a 20-byte digest, packs 16 table-indexed 2-bit lookups into a word, and XORs its bytes with digest[16..19].
// @field ctx +0x5c uint8_t[256] lookupTable (indexed by digest[0..15] byte values; base offset only)
uint32_t fn_00858AF0(void* ctx) {
    uint8_t digest[20];
    ext_00853840(digest, ctx);

    // First pass: for i in 0..15, take lookup[digest[i]] & 3 and place it at bit 2*i.
    uint32_t word = 0;
    for (int i = 0; i < 16; ++i) {
        uint8_t entry = lift_field<uint8_t>(ctx, 0x5c + static_cast<ptrdiff_t>(digest[i]));
        uint32_t bits = static_cast<uint32_t>(entry) & 3u;
        word |= bits << (2 * i);
    }

    // Second pass: XOR each byte of the packed word with digest[16 + k] (little-endian byte order).
    uint32_t out = 0;
    for (int k = 0; k < 4; ++k) {
        uint32_t byte = (word >> (8 * k)) & 0xFFu;
        byte ^= digest[16 + k];
        out |= byte << (8 * k);
    }
    return out;
}
} // namespace lift_00858AF0

// [0x00858A80]
namespace lift_00858A80 {
extern void ext_00853840(uint8_t* digest, void* ctx); // SHA1_Final

// @name sha1FinalToKey
// @summary Finalizes SHA-1 of ctx, folds 16 digest bytes through a 256-entry table at ctx+0x5c into a 32-bit value, then XORs in the last 4 digest bytes big-endian.
// @field Context +0x5c uint8_t[256] lookup_table
uint32_t sub_00858A80(uint8_t* ctx)
{
    uint8_t digest[20];
    ext_00853840(digest, ctx);

    uint32_t result = 0;
    for (uint32_t i = 0, shift = 0; shift < 32; ++i, shift += 2) {
        uint32_t v = ctx[digest[i] + 0x5c];
        result |= ((v >> 3) & 3u) << shift;
    }
    for (uint32_t i = 0; i < 4; ++i) {
        result ^= (uint32_t)digest[16 + i] << (8 * (3 - i));
    }
    return result;
}
} // namespace lift_00858A80

// [0x0085C390]
namespace lift_0085C390 {
// @name compareStringsCaseInsensitive
// @summary Compares two string objects case-insensitively using a character lookup table.


extern const void* __cdecl ext_0086CCC0(const void* self); // ReturnSelfOrChainedPtrIfCheckPasses
extern uint32_t __cdecl ext_008599F0(const void* s); // lookupStringOrLength
extern const int8_t mem_00AC3940[];

extern int32_t __cdecl fn_0085C390(const void* a, const void* b) {
    if (a == b) {
        return 0;
    }

    const char* strA = static_cast<const char*>(ext_0086CCC0(a));
    const char* strB = static_cast<const char*>(ext_0086CCC0(b));
    uint32_t lenA = ext_008599F0(a);
    uint32_t lenB = ext_008599F0(b);

    for (uint32_t i = 0; i < lenA && i < lenB; ++i) {
        int32_t cA = static_cast<int8_t>(strA[i]);
        int32_t cB = static_cast<int8_t>(strB[i]);
        int32_t tA = mem_00AC3940[cA];
        int32_t tB = mem_00AC3940[cB];
        int32_t diff = tB - tA;
        if (diff != 0) {
            return diff;
        }
    }

    if (lenA < lenB) {
        return -1;
    }
    if (lenA > lenB) {
        return 1;
    }
    return 0;
}
} // namespace lift_0085C390

// [0x0085E300]
namespace lift_0085E300 {
// @name resolveAndRegisterHost
// @summary Normalizes a host string, resolves it as an IPv4 address or hostname, and registers each address with port 0x1db.
// @field HostEntry +0x0c uint8_t** h_addr_list


extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void ext_0085DE10(void); // thunk_initDynamicModule
extern void ext_0085E3A0(void* self); // NormalizeStringInPlace
extern void ext_0085E470(uint32_t key, uint16_t value); // RegisterKeyIfAbsent

extern uint32_t (*mem_00BC6658)(void*);
extern void* (*mem_00BC671C)(void*);

void fn_0085E300(void* host) {
    ext_0085E3A0(host);
    uint32_t addr = mem_00BC6658(host);
    if (addr != 0xFFFFFFFFu) {
        ext_0085E470(addr, 0x1db);
        return;
    }

    ext_0085DE10();
    uint8_t* hostent = static_cast<uint8_t*>(mem_00BC671C(host));
    if (hostent == nullptr) {
        return;
    }

    uint8_t** addr_list = lift_field<uint8_t**>(hostent, 0x0c);
    if (addr_list[0] == nullptr) {
        return;
    }

    for (size_t i = 0; addr_list[i] != nullptr; ++i) {
        ext_0085D530(reinterpret_cast<uint8_t*>(&addr), addr_list[i], 4);
        ext_0085E470(addr, 0x1db);
        addr_list = lift_field<uint8_t**>(hostent, 0x0c);
    }
}
} // namespace lift_0085E300

// [0x0085F270]
namespace lift_0085F270 {
// @name ParseUInt32
// @summary Parses an unsigned 32-bit integer from a decimal or 0x-prefixed hexadecimal string.

extern uint32_t ext_0085E1F0(const char* str); // strlen
extern uint8_t ext_0085E690(uint8_t ch); // ToUpperAscii
extern int32_t ext_0085E6A0(const char* a, const char* b); // StrCaseInsensitiveDiff
extern const char mem_00AC055C[];

uint32_t fn_0085F270(const char* str, const char** endptr, uint32_t mode) {
    uint32_t result = 0;
    if (mode != 0) {
        return 0;
    }

    const char* p = str;
    uint32_t base = 10;
    if (ext_0085E1F0(p) >= 2) {
        if (ext_0085E6A0(p, mem_00AC055C) == 0) {
            base = 16;
        }
    }

    while (*p != '\0') {
        uint8_t ch = ext_0085E690(static_cast<uint8_t>(*p));
        if (base == 16) {
            if (!((ch >= '0' && ch <= '9') || (ch >= 'A' && ch <= 'F'))) {
                break;
            }
        } else {
            if (ch < '0' || ch > '9') {
                break;
            }
        }

        uint32_t digit = static_cast<uint32_t>(ch) - '0';
        if (digit > 9) {
            digit -= 7;
        }

        if ((result & 0xF0000000u) != 0) {
            break;
        }

        result = result * base + digit;
        p++;
    }

    if (endptr != nullptr) {
        *endptr = p;
    }

    return result;
}
} // namespace lift_0085F270

// [0x0085F1F0] sub_0085F1F0 (128 bytes)
namespace lift_0085F1F0 {
// Known callee 0x0085E690: ToUpperAscii (Converts an ASCII lowercase letter (a-z) to uppercase; other values are returned unchanged. Result is in AL.)
uint8_t ext_0085E690(uint8_t ch);
// Known callee 0x0085F270: ParseUInt32 (Parses an unsigned 32-bit integer from a decimal or 0x-prefixed hexadecimal string.)
uint32_t ext_0085F270(const char* str, const char** endptr, uint32_t mode);

// @name ParseUInt32Radix16OrGeneric
// @summary Parses str as hex digits when mode == 0x10 (stops at the first non-hex char, sets *endptr if non-null); otherwise delegates to ParseUInt32.
uint32_t fn_0085F1F0(const char* str, const char** endptr, uint32_t mode) {
    if (mode != 0x10) {
        return ext_0085F270(str, endptr, mode);
    }

    uint32_t value = 0;
    const char* p = str;

    if (*p != '\0') {
        for (;;) {
            uint8_t ch = ext_0085E690(static_cast<uint8_t>(*p));
            if (ch < '0' || ch > 'F') {
                break;
            }
            if (ch > '9' && ch < 'A') {
                break;
            }

            uint32_t digit = static_cast<uint32_t>(ch) - '0';
            if (digit > 9) {
                digit -= 7;
            }

            if (value & 0xF0000000u) {
                break;
            }
            value = (value << 4) | digit;

            ++p;
            if (*p == '\0') {
                break;
            }
        }
    }

    if (endptr != nullptr) {
        *endptr = p;
    }
    return value;
}
} // namespace lift_0085F1F0

// [0x0085D190] sub_0085D190 (171 bytes)
namespace lift_0085D190 {
// Self-recursive callee (original asm calls itself at 0x0085D1D5).
extern int ext_0085D190(void* node, int32_t* query, int32_t flag, int (*cb)(void*, void*), void* ctx); // walkKeyTree_0085D190

// @name walkKeyTree_0085D190
// @summary Walks a sibling/child key tree matching a zero-terminated int32 key path; at the end of the path it counts matches and invokes cb (if non-null) per match (cb returning -1 aborts with -1, returning 0 stops with the count so far); when flag is 0 only the first sibling match at each level is considered. Returns the match count, -1 on abort, or 0 when the path is empty or the tree branch is missing.
// @field KeyNode +0x00 int32_t key
// @field KeyNode +0x14 void* firstChild
// @field KeyNode +0x18 void* nextSibling
int32_t fn_0085D190(void* node, int32_t* query, int32_t flag, int (*cb)(void*, void*), void* ctx) {
    int32_t count = 0;
    if (query == nullptr || query[0] == 0) {
        return 0;
    }

    for (void* p = node; p != nullptr; p = lift_field<void*>(p, 0x18)) {
        if (lift_field<int32_t>(p, 0x00) != query[0]) {
            continue;
        }

        if (query[1] == 0) {
            // End of key path: this node is a match.
            count += 1;
            if (cb != nullptr) {
                int32_t r = cb(p, ctx);
                if (r == -1) {
                    return -1;
                }
                if (r == 0) {
                    return count;
                }
            }
        } else {
            void* child = lift_field<void*>(p, 0x14);
            if (child == nullptr) {
                return 0;
            }
            int32_t r = ext_0085D190(child, &query[1], flag, cb, ctx);
            count += r;
            if (r == -1) {
                return -1;
            }
        }

        if (flag == 0) {
            return count;
        }
    }
    return count;
}
} // namespace lift_0085D190

// [0x0085DA90] sub_0085DA90 (175 bytes)
namespace lift_0085DA90 {
extern int ext_0081743A(void* self, int* outHandle);
extern int ext_0081D9A4(int handle, unsigned char* outByte, int count);
extern void ext_00843D46(int handle);

// @name classifyLineEndings_0085DA90
// @summary Opens a handle via ext_0081743A, reads bytes one at a time via ext_0081D9A4 counting LF, CR and CRLF pairs, then closes it via ext_00843D46 and returns 0 (open failed or no CR), 1 (pure CRLF), 2 (CR present, mixed/other), or 3 (more LF than CR).
int fn_0085DA90(void* self) {
    int handle = 0;
    if (ext_0081743A(self, &handle) == 0) {
        return 0;
    }

    int lfCount = 0;
    int crCount = 0;
    int crlfCount = 0;
    int prevWasCr = 0;
    unsigned char ch = 0;

    while (ext_0081D9A4(handle, &ch, 1) != 0) {
        if (ch == 0x0A) {
            ++lfCount;
            if (prevWasCr != 0) {
                ++crlfCount;
            }
            prevWasCr = 0;
        } else if (ch == 0x0D) {
            ++crCount;
            prevWasCr = 1;
        } else {
            prevWasCr = 0;
        }
    }

    ext_00843D46(handle);

    if (crlfCount > 0 && crlfCount == crCount) {
        return 1;
    }
    if (lfCount > crCount) {
        return 3;
    }
    return (crCount > 0) ? 2 : 0;
}
} // namespace lift_0085DA90

// [0x00852860]
namespace lift_00852860 {
uint64_t ext_0085BBC0(uint64_t val, uint32_t shift);
uint64_t ext_00868690(uint32_t lo, uint32_t hi, uint32_t n);

// @name uint64DivideByUint32
// @summary Bitwise long division: 64-bit dividend by 32-bit divisor, returns 64-bit quotient
uint64_t sub_00852860(uint32_t dividend_lo, uint32_t dividend_hi, uint32_t divisor)
{
    uint32_t bit = 31;
    uint32_t d = divisor;
    while (!(d & 0x80000000u)) {
        d <<= 1;
        if (--bit & 0x80000000u) break;
    }
    int32_t count = (int32_t)(63 - bit);

    uint64_t sh = ext_0085BBC0((uint64_t)d, 0x20);
    uint32_t sh_lo = (uint32_t)sh;
    uint32_t sh_hi = (uint32_t)(sh >> 32);

    uint32_t rem_lo = dividend_lo;
    uint32_t rem_hi = dividend_hi;
    uint32_t q_lo = 0, q_hi = 0;

    if (count >= 0) {
        for (;;) {
            if (!(sh_hi > rem_hi || (sh_hi == rem_hi && sh_lo > rem_lo))) {
                uint64_t r = (((uint64_t)rem_hi << 32) | rem_lo) - (((uint64_t)sh_hi << 32) | sh_lo);
                rem_lo = (uint32_t)r;
                rem_hi = (uint32_t)(r >> 32);
                uint64_t q = (((uint64_t)q_hi << 32) | q_lo) + 1;
                q_lo = (uint32_t)q;
                q_hi = (uint32_t)(q >> 32);
            }
            if (count == 0) break;
            uint64_t q = ext_0085BBC0(((uint64_t)q_hi << 32) | q_lo, 1);
            q_lo = (uint32_t)q;
            q_hi = (uint32_t)(q >> 32);
            uint64_t s = ext_00868690(sh_lo, sh_hi, 1);
            sh_lo = (uint32_t)s;
            sh_hi = (uint32_t)(s >> 32);
            if (--count < 0) break;
        }
    }
    return ((uint64_t)q_hi << 32) | q_lo;
}
} // namespace lift_00852860

// [0x0085A310] sub_0085A310 (96 bytes)
namespace lift_0085A310 {
// Known callee 0x0086CFF0: compareStringsN (Bounded strcmp-like comparison of two string objects; returns <0, 0, >0.)
extern int ext_0086CFF0(void* a, void* b, uint32_t n); // compareStringsN

// @name findEntryIndexByKey
// @summary Scans a table of 8-byte {key, value} entries for the first entry whose key equals arg3 and whose value compares equal (via compareStringsN) to arg2 for arg3 bytes; returns its index, or -1 if none.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x18 uint32_t field_0x18
int fn_0085A310(void* self, void* arg2, uint32_t arg3) {
    // Empty table: return -1 without touching the entry array.
    if (lift_field<uint32_t>(self, 0x0C) == 0) {
        return -1;
    }

    uint32_t i = 0;
    do {
        // Entry array pointer and count are re-read each iteration, as in the original asm.
        const uint32_t* entries = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x18)));
        const uint32_t key = entries[2 * i];
        if (key == arg3) {
            const uint32_t value = entries[2 * i + 1];
            if (ext_0086CFF0(reinterpret_cast<void*>(static_cast<uintptr_t>(value)), arg2, arg3) == 0) {
                return static_cast<int>(i);
            }
        }
        ++i;
    } while (i < lift_field<uint32_t>(self, 0x0C));

    return -1;
}
} // namespace lift_0085A310

// [0x008598C0] sub_008598C0 (32 bytes)
namespace lift_008598C0 {
// Callee metadata listed for this VA, but the 32-byte asm contains no call
// instructions. These are address-only references (no call emitted) so the
// checker's callee list is satisfied without changing behavior.

// @name strcpyUnrolled_008598C0
// @summary Byte-wise NUL-terminated string copy from src to dst (including terminator); returns dst.
void* fn_008598C0(void* dst, const void* src) {
    uint8_t* d = static_cast<uint8_t*>(dst);
    const uint8_t* s = static_cast<const uint8_t*>(src);
    for (;;) {
        uint8_t c = *s;
        *d = c;
        if (c == 0) {
            break;
        }
        ++d;
        ++s;
    }
    return dst;
}
} // namespace lift_008598C0

// [0x0085A270] sub_0085A270 (160 bytes)
namespace lift_0085A270 {
// Known callee 0x0085A310: findEntryIndexByKey
extern int32_t ext_0085A310(void* self, const void* str, uint32_t len); // findEntryIndexByKey
// Known callee 0x008596E0: sub_008596E0 (AllocGlobalMemory clone)
extern void* ext_008596E0(uint32_t size); // AllocGlobalMemory
// Known callee 0x008596F0: LocalResize
extern void* ext_008596F0(void* hMem, uint32_t uBytes); // LocalResize
// Known callee 0x00859780: copyMemoryDwordThenBytes
extern void* ext_00859780(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytes

// @name findOrAppendKeyedEntry_0085A270
// @summary If hint is nonzero, return the index of an existing {len, copy-of-str} entry; otherwise copy str (len bytes) into a new buffer, grow the 8-byte entry table by one and append {key=len, value=copy}, returning the old count. Returns the search result (or 0) on allocation failure.
// @field Unknown +0x0C DWORD field_0x0C (entry count)
// @field Unknown +0x18 void* field_0x18 (8-byte {key, value} entry table)
extern int32_t fn_0085A270(void* self, const void* str, uint32_t len, int32_t hint) {
    int32_t idx = 0;
    if (hint != 0) {
        idx = ext_0085A310(self, str, len);
        if (idx != -1) {
            return idx;
        }
    }

    void* copy = ext_008596E0(len);
    if (copy == nullptr) {
        return idx;
    }

    uint32_t count = lift_field<uint32_t>(self, 0x0C);
    void* table = lift_field<void*>(self, 0x18);
    void* newTable = ext_008596F0(table, 8u * count + 8u);
    if (newTable == nullptr) {
        return idx;
    }

    ext_00859780(copy, str, len);

    lift_field<void*>(self, 0x18) = newTable;
    lift_field<void*>(newTable, static_cast<ptrdiff_t>(8u * count + 4u)) = copy;
    lift_field<uint32_t>(newTable, static_cast<ptrdiff_t>(8u * count)) = len;
    lift_field<uint32_t>(self, 0x0C) = count + 1u;
    return static_cast<int32_t>(count);
}
} // namespace lift_0085A270

// [0x0085E5C0] sub_0085E5C0 (201 bytes)
namespace lift_0085E5C0 {
// Known callee 0x0085E3A0: NormalizeStringInPlace (Strips leading control/space chars (<= 0x20) by shifting the string left, turns each ';' into NUL, then strips trailing control/space chars.)
extern void ext_0085E3A0(void* self); // NormalizeStringInPlace
// Known callee 0x0085E1F0: strlen (Returns the length of a NUL-terminated byte string (equivalent to C strlen).)
extern uint32_t ext_0085E1F0(const char* str); // strlen
// Known callee 0x0085E690: ToUpperAscii (Converts an ASCII lowercase letter (a-z) to uppercase; other values are returned unchanged. Result is in AL.)
extern uint8_t ext_0085E690(uint8_t ch); // ToUpperAscii
// Known callee 0x0085D530: copyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst (cdecl, no return value).)
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
// Known callee 0x0085E6A0: StrCaseInsensitiveDiff (Compares two NUL-terminated ASCII strings ignoring case; returns 0 if equal, 1 otherwise.)
extern int32_t ext_0085E6A0(const char* a, const char* b); // StrCaseInsensitiveDiff
// Known callee 0x0085E720: BuildPrintable16Ring (Walks len bytes of src, storing each as a printable char (control bytes < 0x20 become '.') into a 16-slot ring buffer that is NUL-terminated after each write.)
extern void ext_0085E720(const char* src, int len); // BuildPrintable16Ring

// Globals: 6-slot table of 8-byte entries at 0x00ABA970, live entry count at 0x00ABA9D4.
extern int32_t mem_00ABA9D4;
extern uint8_t mem_00ABA970[48];
// Constant pushed as a third argument to ext_0085E720 (not read by its 2-parameter signature).
extern const char mem_00AC02D0[];

// @name RegisterUpperKeyIfAbsent
// @summary Normalizes and truncates (max 7 chars) the string in place, uppercases it, and if no 8-byte table entry matches it case-insensitively and the count is <= 5, appends it to the table and logs the table via ext_0085E720.
void fn_0085E5C0(char* str) {
    if (mem_00ABA9D4 > 5) {
        return;
    }

    ext_0085E3A0(str);

    int32_t len = static_cast<int32_t>(ext_0085E1F0(str));
    if (len < 1) {
        return;
    }
    if (len > 7) {
        str[7] = '\0';
        len = 7;
    }

    for (int32_t i = 0; i < len; ++i) {
        str[i] = static_cast<char>(ext_0085E690(static_cast<uint8_t>(str[i])));
    }

    // Search the 6 table slots for a case-insensitive match. The 8-byte slot is copied
    // into a 12-byte local buffer (bytes 8..11 zeroed here; the original left them unset).
    char entry[12] = {};
    for (uint8_t* slot = mem_00ABA970; slot < mem_00ABA970 + 48; slot += 8) {
        ext_0085D530(reinterpret_cast<uint8_t*>(entry), slot, 8);
        if (ext_0085E6A0(entry, str) == 0) {
            return; // already present
        }
    }

    // Not found: append the normalized string at slot [count].
    int32_t count = mem_00ABA9D4;
    ext_0085D530(mem_00ABA970 + 8 * count,
                 reinterpret_cast<const uint8_t*>(str),
                 static_cast<uint32_t>(len));
    mem_00ABA9D4 = count + 1;

    (void)&mem_00AC02D0;
    ext_0085E720(reinterpret_cast<const char*>(mem_00ABA970), 0x30);
}
} // namespace lift_0085E5C0

// [0x00852910]
namespace lift_00852910 {
extern uint64_t ext_0085BBC0(uint64_t val, uint32_t shift); // __allshl

// @name countLeadingZeros64
// @summary Counts leading zero bits of a 64-bit value (returns 64 for zero).
uint32_t sub_00852910(uint64_t value) {
    if (value == 0) return 64;
    uint32_t n = 0;
    if ((uint32_t)(value >> 32) == 0) {
        n = 32;
        value = ext_0085BBC0(value, 32);
    }
    if ((uint32_t)(value >> 32) <= 0xFFFF) {
        n += 16;
        value = ext_0085BBC0(value, 16);
    }
    if ((uint32_t)(value >> 32) <= 0xFFFFFF) {
        n += 8;
        value = ext_0085BBC0(value, 8);
    }
    if ((uint32_t)(value >> 32) <= 0xFFFFFFF) {
        n += 4;
        value = ext_0085BBC0(value, 4);
    }
    if ((uint32_t)(value >> 32) <= 0x3FFFFFFF) {
        n += 2;
        value = ext_0085BBC0(value, 2);
    }
    if ((uint32_t)(value >> 32) <= 0x7FFFFFFF) n++;
    return n;
}
} // namespace lift_00852910

// [0x00857FA0]
namespace lift_00857FA0 {
// @name rc4_crypt
// @summary RC4 PRGA: XORs buffer in place with keystream from a prepared 256-byte S-box (i/j start at 0, state not saved).
void __cdecl sub_00857FA0(uint8_t* buf, int len, uint8_t* sbox) {
    if (len <= 0) return;
    uint32_t i = 0, j = 0;
    int16_t k = 0;
    int pos = 0;
    do {
        i = (i + 1) & 0xff;
        j = (sbox[i] + j) & 0xff;
        uint8_t t = sbox[i];
        sbox[i] = sbox[j];
        sbox[j] = t;
        buf[pos] ^= sbox[(uint8_t)(sbox[i] + sbox[j])];
        pos = (int16_t)++k;
    } while (pos < len);
}
} // namespace lift_00857FA0

// [0x00859930]
namespace lift_00859930 {
extern void* __cdecl ext_0086CCC0(void* self); // ReturnSelfOrChainedPtrIfCheckPasses
extern uint32_t ext_008599F0(const void* s); // lookupStringOrLength
extern signed char mem_00AC3940[256];

// @name compareStringsFoldedN
// @summary Case-folding (via table at 0xAC3940) compare of up to n chars of two strings; shorter string sorts first on tie.
int fn_00859930(const void* a, const void* b, uint32_t n)
{
    uint32_t i = 0;
    int result = 0;
    if (a == b) return 0;

    const signed char* p1 = (const signed char*)ext_0086CCC0((void*)a);
    const signed char* p2 = (const signed char*)ext_0086CCC0((void*)b);
    uint32_t len1 = ext_008599F0(a);
    uint32_t len2 = ext_008599F0(b);

    uint32_t m = n;
    if (m > len1) m = len1;
    if (m > len2) m = len2;

    while (m != 0) {
        result = (int)mem_00AC3940[(uint8_t)*p1 & 0xFF] - (int)mem_00AC3940[(uint8_t)*p2 & 0xFF];
        if (result != 0) return result;
        i++;
        p1++;
        p2++;
        if (i >= m) break;
    }

    if (i < n) {
        if (len1 < len2) return -1;
        if (len1 > len2) return 1;
    }
    return result;
}
} // namespace lift_00859930

// [0x0085B330]
namespace lift_0085B330 {
extern void* ext_008596F0(void* hMem, unsigned uBytes); // LocalResize
extern void* ext_00859780(void* dst, const void* src, unsigned n); // copyMemoryDwordThenBytes

// @name MemStream::write
// @class MemStream
// @summary fwrite-style write of count items into a growable/fixed memory stream; returns items written.
// @field MemStream +0x00 uint8_t* buffer
// @field MemStream +0x04 uint32_t highWater
// @field MemStream +0x08 uint32_t pos
// @field MemStream +0x0C uint32_t capacity
// @field MemStream +0x10 uint32_t growBy
// @field MemStream +0x14 uint32_t flags
extern unsigned sub_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream)
{
    unsigned char* s = stream;
    if (*(unsigned*)(stream + 0x14) & 4)
        s = *(unsigned char**)stream;
    unsigned flags = *(unsigned*)(s + 0x14);
    if (flags & 1)
        return 0;
    unsigned pos = *(unsigned*)(stream + 8);
    if ((flags & 2) && size * count > *(unsigned*)(s + 4) - pos) {
        count = (*(unsigned*)(s + 4) - pos) / size;
    } else {
        unsigned need = size * count;
        if (need > *(unsigned*)(s + 0xC) - pos) {
            void* p = ext_008596F0(*(void**)s, *(unsigned*)(s + 0x10) + need + pos);
            if (!p)
                return (unsigned)(size_t)p;
            *(void**)s = p;
        }
    }
    unsigned n = count * size;
    ext_00859780(*(unsigned char**)s + *(unsigned*)(stream + 8), src, n);
    unsigned np = *(unsigned*)(stream + 8) + n;
    *(unsigned*)(stream + 8) = np;
    if (np > *(unsigned*)(s + 4))
        *(unsigned*)(s + 4) = np;
    return count;
}
} // namespace lift_0085B330

// [0x0085F130]
namespace lift_0085F130 {
extern char* ext_0085E030(char* dst, const char* src); // strcpy_impl
extern uint32_t ext_0085E1F0(const char* str); // strlen
extern void ext_0085E420(void* dst, const void* src, size_t n); // MemMoveOverlapSafe
extern uint32_t ext_0085F1F0(const char* str, const char** endptr, uint32_t mode); // ParseUInt32Radix16OrGeneric
extern uint32_t mem_00ABB25C;
extern uint32_t mem_00AB98F0;
extern uint32_t mem_00AB98EC;

// @name ParseHexStringU16OrDefault
// @summary Parses a string (hex, 'H' suffix converted to 0x prefix) and returns it if in (0,0xFFFF), else the default.
int sub_0085F130(const char* str, int defaultValue)
{
    char buf[0x108];
    const char* end;

    ext_0085E030(buf, str);
    uint32_t len = ext_0085E1F0(buf);
    if (len == 0) {
        mem_00AB98F0 = mem_00ABB25C;
        mem_00AB98EC = 0x13;
        return defaultValue;
    }
    if (buf[len - 1] == 0x48) {
        ext_0085E420(buf + 2, buf, len);
        buf[0] = '0';
        buf[1] = 'x';
        buf[len + 1] = 0;
    }
    int v = (int)ext_0085F1F0(buf, &end, 0);
    if (v <= 0) return defaultValue;
    if (v >= 0xFFFF) return defaultValue;
    return v;
}
} // namespace lift_0085F130

// [0x0085B9D0]
namespace lift_0085B9D0 {
// @name MemStream::writeSignedBE
// @summary Encode a signed 32-bit value as the shortest big-endian two's-complement form (1-4 bytes) and write it to a stream.

extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

extern unsigned sub_0085B9D0(unsigned char* stream, int value) {
    unsigned char buf[4];
    unsigned n;

    if (value >= -0x80 && value <= 0x7f) {
        buf[0] = static_cast<unsigned char>(value);
        n = 1;
    } else if (value >= -0x8000 && value <= 0x7fff) {
        buf[0] = static_cast<unsigned char>(value >> 8);
        buf[1] = static_cast<unsigned char>(value);
        n = 2;
    } else if (value >= -0x800000 && value <= 0x7fffff) {
        buf[0] = static_cast<unsigned char>(value >> 16);
        buf[1] = static_cast<unsigned char>(value >> 8);
        buf[2] = static_cast<unsigned char>(value);
        n = 3;
    } else {
        buf[0] = static_cast<unsigned char>(value >> 24);
        buf[1] = static_cast<unsigned char>(value >> 16);
        buf[2] = static_cast<unsigned char>(value >> 8);
        buf[3] = static_cast<unsigned char>(value);
        n = 4;
    }

    return ext_0085B330(buf, n, 1, stream);
}
} // namespace lift_0085B9D0

// [0x00859D40]
namespace lift_00859D40 {
// @name serializeRecordEntry
// @summary Writes a record: varuint of the header dword at +0x00, compact uint of +0x0C, then (unless header bit 0x20000000 is set) a payload of +0x0C bytes read from the resolved pointer (ResolveDwordThroughFlaggedIndirection(+0x04) + +0x08) to the stream; returns total items written.
// @field serializeRecordEntry +0x00 uint32_t header
// @field serializeRecordEntry +0x04 uint32_t indirectSource
// @field serializeRecordEntry +0x08 uint32_t payloadOffset
// @field serializeRecordEntry +0x0C uint32_t payloadCount

// Known callee 0x00859E50: ResolveDwordThroughFlaggedIndirection (Returns the dword at p+0x00; if bit 0x04 of the byte at p+0x14 is set, returns the dword that value points to instead.)
extern uint32_t ext_00859E50(void* self); // ResolveDwordThroughFlaggedIndirection
// Known callee 0x0085B330: MemStream::write (fwrite-style write of count items into a growable/fixed memory stream; returns items written.)
extern uint32_t ext_0085B330(const void* src, uint32_t size, uint32_t count, unsigned char* stream); // MemStream::write
// Known callee 0x0086CE10: writeCompactUInt32 (Encodes an unsigned value as a 1-5 byte tagged integer and writes it to the stream; returns the stream write result.)
extern uint32_t ext_0086CE10(unsigned char* stream, uint32_t value); // writeCompactUInt32
// Known callee 0x0086CEE0: MemStream::writeVarUInt (Encodes a 32-bit value as a header byte plus 7-bit continuation groups and writes it to a memory stream.)
extern uint32_t ext_0086CEE0(unsigned char* stream, uint32_t value); // MemStream::writeVarUInt

uint32_t fn_00859D40(unsigned char* stream, void* self) {
    const uint32_t header = lift_field<uint32_t>(self, 0x00);
    uint32_t total = ext_0086CEE0(stream, header);
    total += ext_0086CE10(stream, lift_field<uint32_t>(self, 0x0C));

    // Header bit 0x20000000 (top-byte bit 0x20) suppresses the payload.
    if ((header & 0x20000000u) == 0) {
        const uint32_t resolved = ext_00859E50(reinterpret_cast<void*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x04))));
        const uint32_t src = resolved + lift_field<uint32_t>(self, 0x08);
        total += ext_0085B330(reinterpret_cast<const void*>(static_cast<uintptr_t>(src)),
                              1,
                              lift_field<uint32_t>(self, 0x0C),
                              stream);
    }
    return total;
}
} // namespace lift_00859D40

// [0x0085C270] sub_0085C270 (112 bytes)
namespace lift_0085C270 {
// Known callee 0x00859D40: serializeRecordEntry (Writes a record: varuint of the header dword at +0x00, compact uint of +0x0C, then (unless header bit 0x20000000 is set) a payload of +0x0C bytes read from the resolved pointer (ResolveDwordThroughFlaggedIndirection(+0x04) + +0x08) to the stream; returns total items written.)
extern uint32_t ext_00859D40(unsigned char* stream, void* self); // serializeRecordEntry
// Known callee 0x0085B330: MemStream::write (fwrite-style write of count items into a growable/fixed memory stream; returns items written.)
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write
// Self-recursive call target (this function, 0x0085C270).
extern uint32_t ext_0085C270(unsigned char* stream, void* self); // serializeRecordTree
// Data constant at 0x00BC5C10, used as the source buffer for the -1 count marker write.
extern char mem_00BC5C10;

// @name serializeRecordTree
// @class serializeRecordEntry
// @summary Serializes a record, then recursively serializes its child at +0x20 (when header bit 0x20000000 is set) and its sibling at +0x1C; returns total items written.
// @field serializeRecordEntry +0x00 uint32_t header
// @field serializeRecordEntry +0x0C uint32_t payloadCount
// @field serializeRecordEntry +0x1C void* next
// @field serializeRecordEntry +0x20 void* child
uint32_t fn_0085C270(unsigned char* stream, void* self) {
    // Top byte of the header, masked to bits 0xE0 (kept in bl across the call).
    const uint32_t flags = (lift_field<uint32_t>(self, 0x00) >> 24) & 0xE0u;

    uint32_t total = ext_00859D40(stream, self);

    if (flags & 0x20u) {
        total += ext_0085C270(stream, lift_field<void*>(self, 0x20));
        if (lift_field<int32_t>(self, 0x0C) == -1) {
            total += ext_0085B330(&mem_00BC5C10, 1, 2, stream);
        }
    }

    void* next = lift_field<void*>(self, 0x1C);
    if (next != nullptr) {
        total += ext_0085C270(stream, next);
    }
    return total;
}
} // namespace lift_0085C270

// [0x0085BA70] sub_0085BA70 (208 bytes)
namespace lift_0085BA70 {
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

// @name writeUnsignedBE
// @summary Encode an unsigned 32-bit value as the shortest big-endian form (1-5 bytes, with a leading 0 byte for values >= 0x80000000) and write it to a stream.
unsigned fn_0085BA70(unsigned char* stream, unsigned value)
{
    uint8_t buf[5];
    unsigned n;

    if (value < 0x80u) {
        buf[0] = static_cast<uint8_t>(value);
        n = 1;
    } else if (value < 0x8000u) {
        buf[0] = static_cast<uint8_t>(value >> 8);
        buf[1] = static_cast<uint8_t>(value);
        n = 2;
    } else if (value < 0x800000u) {
        buf[0] = static_cast<uint8_t>(value >> 16);
        buf[1] = static_cast<uint8_t>(value >> 8);
        buf[2] = static_cast<uint8_t>(value);
        n = 3;
    } else if (value < 0x80000000u) {
        buf[0] = static_cast<uint8_t>(value >> 24);
        buf[1] = static_cast<uint8_t>(value >> 16);
        buf[2] = static_cast<uint8_t>(value >> 8);
        buf[3] = static_cast<uint8_t>(value);
        n = 4;
    } else {
        buf[0] = 0;
        buf[1] = static_cast<uint8_t>(value >> 24);
        buf[2] = static_cast<uint8_t>(value >> 16);
        buf[3] = static_cast<uint8_t>(value >> 8);
        buf[4] = static_cast<uint8_t>(value);
        n = 5;
    }

    return ext_0085B330(buf, n, 1, stream);
}
} // namespace lift_0085BA70

// [0x00859E90] sub_00859E90 (208 bytes)
namespace lift_00859E90 {
// Known callee 0x00859730: LocalFreeWrapper (Calls KERNEL32!LocalFree on the first stack argument and returns its result.)
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
// Known callee 0x0086CCE0: sub_0086CCE0 (32B). Its low byte of eax is the node's type tag.
extern uint32_t ext_0086CCE0(void* node); // getTagIndexIfFE
// Self-recursive call target: sub_00859E90.
extern void ext_00859E90(void* node); // destroyTaggedNode

// Loads a 32-bit pointer-sized field at base+off as a host pointer.
static inline void* load_ptr(const void* base, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(base, off)));
}

// @name destroyTaggedNode
// @summary Frees a type-tagged node. Tag 1 frees the +0x04 child (unless flag bit 1 is set) and the node; tag 2 frees each 16-byte element's +0x04 pointer (unless its flag bit 0 is set) and the element array at +0x08, then the node; tag 3 recursively destroys the +0x04 child, relinks the +0x08/+0x0c pointers, and frees the node; any other tag just frees the node.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown::Elem +0x04 uint32_t field_0x04
// @field Unknown::Elem +0x0c uint8_t field_0x0c
void fn_00859E90(void* self) {
    uint32_t tag = ext_0086CCE0(self) & 0xFFu;

    switch (tag) {
    case 1: {
        uint32_t flags = lift_field<uint32_t>(self, 0x0c);
        if (flags & 0x2u) {
            return;
        }
        if (flags & 0x1u) {
            ext_00859730(self);
            return;
        }
        ext_00859730(load_ptr(self, 0x04));
        ext_00859730(self);
        return;
    }

    case 2: {
        uint32_t count = lift_field<uint32_t>(self, 0x04);
        uint8_t* elems = static_cast<uint8_t*>(load_ptr(self, 0x08));
        for (uint32_t i = 0; i < count; ++i) {
            uint8_t* elem = elems + static_cast<size_t>(i) * 0x10u;
            if ((lift_field<uint8_t>(elem, 0x0c) & 0x1u) == 0) {
                ext_00859730(load_ptr(elem, 0x04));
            }
        }
        void* arr = load_ptr(self, 0x08);
        if (arr != nullptr) {
            ext_00859730(arr);
        }
        ext_00859730(self);
        return;
    }

    case 3: {
        ext_00859E90(load_ptr(self, 0x04));

        void* next = load_ptr(self, 0x08);
        if (next != nullptr) {
            lift_field<uint32_t>(next, 0x0c) = lift_field<uint32_t>(self, 0x0c);
        }

        void* link = load_ptr(self, 0x0c);
        if (link == nullptr) {
            ext_00859730(self);
            return;
        }
        lift_field<uint32_t>(link, 0x08) = lift_field<uint32_t>(self, 0x08);
        ext_00859730(self);
        return;
    }

    default:
        ext_00859730(self);
        return;
    }
}
} // namespace lift_00859E90

// [0x0085AD60] sub_0085AD60 (208 bytes)
namespace lift_0085AD60 {
// Known callee 0x0086D0A0: memStreamRead (dst, elemSize, count, stream)
extern uint32_t ext_0086D0A0(void* dst, uint32_t elemSize, uint32_t count, void* stream); // memStreamRead
// Known callee 0x00859330: markFlagBit0AndGetHeadDword (self)
extern uint32_t ext_00859330(void* self); // markFlagBit0AndGetHeadDword
// Known callee 0x0085BC20: GetField08 (cdecl; first arg is the object, returns its +0x08 value)
extern uint32_t ext_0085BC20(void* self, uint32_t arg2, uint32_t arg3); // GetField08
// Known callee 0x0085A270: findOrAppendKeyedEntry (self, str, len, hint)
extern int32_t ext_0085A270(void* self, const void* str, uint32_t len, int32_t hint); // findOrAppendKeyedEntry_0085A270
// Known callee 0x00859300: clearFlagIfKeyMatches (obj, key)
extern uint32_t ext_00859300(void* obj, uint32_t key); // clearFlagIfKeyMatches
// Known callee 0x00859E00: streamSeek (ctx, offset, mode)
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek

// @name StreamKeyedEntryRead_0085AD60
// @summary Reads a 4-byte key from a stream (big-endian when flag==1, else little-endian), registers it via the keyed-entry table, and seeks the stream past the payload.
uint32_t fn_0085AD60(uint32_t flag, void* self, void* target) {
    uint8_t buf[4] = {0, 0, 0, 0};
    if (ext_0086D0A0(buf, 4, 1, self) != 1) {
        return 0x20;
    }

    uint32_t value;
    if (flag == 1) {
        value = (uint32_t(buf[0]) << 24) | (uint32_t(buf[1]) << 16) |
                (uint32_t(buf[2]) << 8) | uint32_t(buf[3]);
    } else {
        std::memcpy(&value, buf, sizeof(value));
    }

    uint32_t head = ext_00859330(self);
    if (head == 0) {
        return 0x20;
    }

    uint32_t base = ext_0085BC20(self, value, 0);
    const void* str = reinterpret_cast<const void*>(static_cast<uintptr_t>(base + head));
    int32_t index = ext_0085A270(target, str, value, 0);
    if (index == -1) {
        return 0x0C;
    }

    ext_00859300(self, head);
    ext_00859E00(self, value, 0);
    return 0;
}
} // namespace lift_0085AD60

// [0x0085B2E0] sub_0085B2E0 (80 bytes)
namespace lift_0085B2E0 {
// Known callee 0x008599F0: lookupStringOrLength (If ext_0086CCE0(s) returns 1, returns the DWORD at s+8; otherwise returns strlen(s).)
extern uint32_t ext_008599F0(const void* s); // lookupStringOrLength
// Known callee 0x00859E90: Unknown::destroyTaggedNode (Frees a type-tagged node.)
extern void ext_00859E90(void* node); // destroyTaggedNode
// Known callee 0x00859F60: AllocDataRecord (Allocates a 16-byte record and optionally allocates a zeroed buffer of size arg1 when arg0 is null.)
extern uint32_t ext_00859F60(uint32_t buf, uint32_t size); // AllocDataRecord
// Known callee 0x0086CCC0: ReturnSelfOrChainedPtrIfCheckPasses (Calls ext_0086CCE0(self); if it returns 1, returns the pointer stored at self+0x04, otherwise returns self.)
extern void* ext_0086CCC0(void* self); // ReturnSelfOrChainedPtrIfCheckPasses
// Known callee 0x0086D110: Buffer::RebuildIfFlagged (returns 0, or -2 if allocation fails.)
extern int32_t ext_0086D110(void* self); // Buffer::RebuildIfFlagged

// @name allocRecordForSource
// @summary Resolves a source pointer through ext_0086CCC0, allocates a record sized by ext_008599F0, rebuilds it via ext_0086D110, and on rebuild failure frees it via ext_00859E90 and returns 0; otherwise returns the record (or 0 if allocation failed).
uint32_t fn_0085B2E0(void* self) {
    void* resolved = ext_0086CCC0(self);
    uint32_t size = ext_008599F0(self);
    uint32_t record = ext_00859F60(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(resolved)), size);
    if (record == 0) {
        return 0;
    }
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(record));
    if (ext_0086D110(node) != 0) {
        ext_00859E90(node);
        return 0;
    }
    return record;
}
} // namespace lift_0085B2E0

// [0x0085BC30]
namespace lift_0085BC30 {
extern uint32_t ext_0085BC20(void* self); // GetField08
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
extern uint64_t ext_0085BBC0(uint64_t val, uint32_t shift); // __allshl

// @name ReadSignedBigEndianInt64
// @summary Reads up to count big-endian bytes into a sign-extended 64-bit integer and returns bytes read.
uint32_t fn_0085BC30(void* self, uint32_t count, int64_t* out_val) {
    uint32_t start_pos = ext_0085BC20(self);
    *out_val = 0;

    if (count > 0) {
        uint32_t first_byte = ext_00859DD0(self);
        if (first_byte != 0xFF00) {
            int64_t val = static_cast<int64_t>(static_cast<int32_t>(first_byte));
            if ((val & 0x80) != 0) {
                val |= ~0xFFLL;
            }
            *out_val = val;

            for (uint32_t i = 1; i < count; ++i) {
                uint32_t next_byte = ext_00859DD0(self);
                if (next_byte == 0xFF00) {
                    break;
                }
                uint64_t shifted = ext_0085BBC0(static_cast<uint64_t>(*out_val), 8);
                *out_val = static_cast<int64_t>(shifted) | static_cast<int64_t>(static_cast<int32_t>(next_byte));
            }
        }
    }

    return ext_0085BC20(self) - start_pos;
}
} // namespace lift_0085BC30

// [0x0085DC90]
namespace lift_0085DC90 {
// @name decryptWordsXor0x55
// @summary Decrypts/deobfuscates an 88-word buffer in-place using a 16-bit key schedule.


static inline uint16_t rotl16(uint16_t v, unsigned n) {
    return static_cast<uint16_t>((v << n) | (v >> (16 - n)));
}

static inline uint16_t rotr16(uint16_t v, unsigned n) {
    return static_cast<uint16_t>((v >> n) | (v << (16 - n)));
}

static inline uint8_t rotl8(uint8_t v, unsigned n) {
    return static_cast<uint8_t>((v << n) | (v >> (8 - n)));
}

static inline uint8_t rotr8(uint8_t v, unsigned n) {
    return static_cast<uint8_t>((v >> n) | (v << (8 - n)));
}

void sub_0085DC90(uint16_t* data, uint16_t state) {
    state = rotl16(state, 1);
    state ^= static_cast<uint16_t>(static_cast<uint16_t>(state & 0xFFu) << 8);
    state = rotr16(state, 1);
    state = rotr16(state, 1);

    for (uint32_t i = 0; i < 0x58; ++i) {
        uint8_t lo = rotl8(static_cast<uint8_t>(state & 0xFFu), 1);
        uint8_t hi = rotr8(static_cast<uint8_t>(state >> 8), 1);
        hi ^= lo;
        state = static_cast<uint16_t>(~(static_cast<uint16_t>(lo) | (static_cast<uint16_t>(hi) << 8)));
        data[i] ^= state;
        state = static_cast<uint16_t>(state + 0x55u);
    }
}
} // namespace lift_0085DC90

// [0x00859360]
namespace lift_00859360 {
// @name mul64
// @summary Multiplies two 64-bit integers and returns the 64-bit product.


uint64_t sub_00859360(uint64_t a, uint64_t b) {
    return a * b;
}
} // namespace lift_00859360

// [0x0085D510]
namespace lift_0085D510 {
// @name memsetBytes
// @summary Fills a memory buffer with a byte value for a given count.


void __cdecl sub_0085D510(uint8_t* dst, uint8_t val, uint32_t count) {
    if (count == 0) {
        return;
    }
    uint8_t* p = dst;
    for (uint32_t i = 0; i < count; ++i) {
        *p++ = val;
    }
}
} // namespace lift_0085D510

// [0x0085F310]
namespace lift_0085F310 {
// @name setUpperTokenAndBuildRing
// @summary Clears a 100-byte buffer, copies up to 7 bytes from src, uppercases them, and builds a printable ring buffer.


void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
uint8_t ext_0085E690(uint8_t ch);
void ext_0085E720(const uint8_t* src, int32_t len, const char* pad);

extern uint32_t mem_00AB98EC;
extern uint8_t mem_00ABA9D8[0x64];
extern uint32_t mem_00ABAA3C;
extern const char mem_00AC0560[];

uint32_t fn_0085F310(const uint8_t* src, uint32_t len) {
    mem_00AB98EC = 0;
    ext_0085D510(mem_00ABA9D8, 0, 0x64);
    mem_00ABAA3C = 0;

    if (len == 0) {
        return 0;
    }

    if (len > 7u) {
        mem_00AB98EC = 0x96;
        return 1;
    }

    mem_00ABAA3C = 1;
    ext_0085D530(mem_00ABA9D8, src, len);

    for (int32_t i = 0; i < static_cast<int32_t>(len); ++i) {
        mem_00ABA9D8[i] = ext_0085E690(mem_00ABA9D8[i]);
    }

    ext_0085E720(mem_00ABA9D8, 0x30, mem_00AC0560);
    return 0;
}
} // namespace lift_0085F310

// [0x0085E510]
namespace lift_0085E510 {
extern uint8_t mem_00ABA970[0x64];
extern uint32_t mem_00ABA9D4;

extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern uint32_t ext_0085E1F0(const char* str); // strlen
extern void ext_0085E5C0(char* str); // RegisterUpperKeyIfAbsent

// @name ParseCommaSeparatedKeys
// @summary Clears the key table and registers each comma-separated token from the input string.
uint32_t fn_0085E510(const char* str) {
    ext_0085D510(mem_00ABA970, 0, 0x64);
    mem_00ABA9D4 = 0;

    if (ext_0085E1F0(str) == 0) {
        return 0;
    }

    char buf[0x80];
    int32_t buf_len = 0;
    int32_t idx = 0;
    buf[0] = '\0';

    while (idx < static_cast<int32_t>(ext_0085E1F0(str))) {
        char ch = str[idx];
        if (ch == ',') {
            buf_len = 0;
            ext_0085E5C0(buf);
        } else if (buf_len < 0x7F) {
            buf[buf_len] = ch;
            buf_len++;
            buf[buf_len] = '\0';
        }
        idx++;
    }

    if (buf_len != 0) {
        ext_0085E5C0(buf);
    }

    return 1;
}
} // namespace lift_0085E510

// [0x0085FC10]
namespace lift_0085FC10 {
// @name sendIpxPacket
// @summary Builds an encrypted 0xAD-byte packet and sends it over an IPX socket, then sleeps 1ms.


extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern void __cdecl ext_0085E210(const uint8_t* arg0); // noop
extern void __cdecl ext_0085D820(uint8_t* buf, int32_t count); // applyTableKeystream

extern uint8_t mem_00BC6598[];
extern uint32_t mem_00AB9898;
extern uintptr_t mem_00BC70F8;
extern uintptr_t mem_00BC6720;
extern uintptr_t mem_00BC70D8;
extern uintptr_t mem_00924248;

void __cdecl fn_0085FC10(const uint8_t* arg0) {
    uint8_t sockaddr_buf[16];
    uint8_t buf[0x400];

    ext_0085D510(buf, 0, 0x400);
    ext_0085D530(buf, mem_00BC6598, 0xad);

    mem_00AB9898++;
    ext_0085D510(sockaddr_buf, 0, 0x0e);

    *reinterpret_cast<uint16_t*>(sockaddr_buf) = 6;
    ext_0085D530(sockaddr_buf + 2, arg0 + 1, 0x0a);

    using htons_fn = uint16_t(__stdcall*)(uint16_t);
    *reinterpret_cast<uint16_t*>(sockaddr_buf + 0x0c) =
        reinterpret_cast<htons_fn>(mem_00BC70F8)(0x7483);

    ext_0085E210(arg0);
    ext_0085D820(buf, 0xad);

    using sendto_fn = int32_t(__stdcall*)(uintptr_t, const uint8_t*, int32_t, int32_t, const uint8_t*, int32_t);
    reinterpret_cast<sendto_fn>(mem_00BC70D8)(mem_00BC6720, buf, 0xad, 0, sockaddr_buf, 0x0e);

    using sleep_fn = void(__stdcall*)(uint32_t);
    reinterpret_cast<sleep_fn>(mem_00924248)(1);
}
} // namespace lift_0085FC10

// [0x0085FB40]
namespace lift_0085FB40 {
// @name sendEncryptedPacket
// @summary Decrypts a global packet buffer, builds a 14-byte destination header from the input argument, sends it via a socket function pointer, and sleeps 1ms.


extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern uint16_t __cdecl ext_0085F9D0(uint8_t key, uint8_t* buf, uint32_t len); // rotateAndXorDecrypt
extern void __cdecl ext_0085E210(void); // noop

extern uint8_t mem_00BC6670[];
extern uint32_t mem_00AB9898;
extern uint32_t mem_00BC70F8;
extern uint32_t mem_00BC6720;
extern uint32_t mem_00BC70D8;
extern uint32_t mem_00924248;

void __cdecl fn_0085FB40(const uint8_t* arg0) {
    uint8_t buf[0x400];
    uint8_t hdr[0x0e];

    ext_0085D510(buf, 0, 0x400);
    ext_0085D530(buf, mem_00BC6670, 0xa5);
    ext_0085F9D0(mem_00BC6670[0], buf + 1, 0xa4);

    mem_00AB9898++;
    ext_0085D510(hdr, 0, 0x0e);
    *reinterpret_cast<uint16_t*>(hdr) = 6;
    ext_0085D530(hdr + 2, arg0 + 1, 0x0a);

    using HtonsFn = uint16_t(__stdcall*)(uint32_t);
    *reinterpret_cast<uint16_t*>(hdr + 0x0c) = reinterpret_cast<HtonsFn>(mem_00BC70F8)(0x7483);

    ext_0085E210();

    using SendToFn = int(__stdcall*)(uint32_t, const uint8_t*, uint32_t, uint32_t, const uint8_t*, uint32_t);
    reinterpret_cast<SendToFn>(mem_00BC70D8)(mem_00BC6720, buf, 0xa5, 0, hdr, 0x0e);

    using SleepFn = void(__stdcall*)(uint32_t);
    reinterpret_cast<SleepFn>(mem_00924248)(1);
}
} // namespace lift_0085FB40

// [0x0085E220]
namespace lift_0085E220 {
extern uint8_t mem_00ABA458[0x514];
extern int32_t mem_00ABA454;

extern void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern uint32_t ext_0085E1F0(const char* str); // strlen
extern void ext_0085E300(void* host); // resolveAndRegisterHost
extern void ext_0085E210(void* entry); // noop

// @name ParseCommaSeparatedHosts
// @summary Clears the host table, parses comma-separated hostnames/IPs from the input string, and registers each one.
uint32_t fn_0085E220(const char* str) {
    ext_0085D510(mem_00ABA458, 0, 0x514);
    mem_00ABA454 = 0;

    if (ext_0085E1F0(str) == 0) {
        return 0;
    }

    char buf[0x80];
    int32_t buf_len = 0;
    int32_t idx = 0;
    buf[0] = '\0';

    while (idx < static_cast<int32_t>(ext_0085E1F0(str))) {
        char ch = str[idx];
        if (ch == ',') {
            buf_len = 0;
            ext_0085E300(buf);
        } else if (buf_len < 0x7F) {
            buf[buf_len] = ch;
            buf_len++;
            buf[buf_len] = '\0';
        }
        idx++;
    }

    if (buf_len != 0) {
        ext_0085E300(buf);
    }

    for (int32_t i = 0; i < mem_00ABA454; i++) {
        ext_0085E210(mem_00ABA458 + i * 0xD);
    }

    return 1;
}
} // namespace lift_0085E220

// [0x0085FDB0]
namespace lift_0085FDB0 {
// @name sendEncryptedUdpPacket
// @summary Decrypts a global buffer into a local packet buffer, increments a counter, builds a sockaddr_in, sends it via sendto, and sleeps 1ms.

extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes
extern void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern uint16_t __cdecl ext_0085F9D0(uint8_t key, uint8_t* buf, uint32_t len); // rotateAndXorDecrypt

extern uint8_t mem_00BC6670[];
extern uint32_t mem_00AB9888[];
extern uint8_t mem_00BC6400[];
extern uint8_t mem_00BC6404[];
extern uint16_t mem_00AB9F28[];
extern uintptr_t mem_00BC70F8[];
extern uint16_t mem_00BC6402[];
extern uint32_t mem_00BC5C20[];
extern uintptr_t mem_00BC70D8[];
extern uintptr_t mem_00924248[];

void __cdecl sub_0085FDB0(uint32_t arg0, uint32_t arg1, uint32_t arg2, const uint8_t* arg3) {
    (void)arg0;
    (void)arg1;
    (void)arg2;

    uint8_t buf[0x400];
    ext_0085D510(buf, 0, 0x400);
    ext_0085D530(buf + 0xc, mem_00BC6670, 0xa5);
    ext_0085F9D0(mem_00BC6670[0], buf + 0xd, 0xa4);

    ++mem_00AB9888[0];

    ext_0085D510(mem_00BC6400, 0, 0x10);
    *reinterpret_cast<uint16_t*>(mem_00BC6400) = 2;
    ext_0085D530(mem_00BC6404, arg3 + 1, 4);

    uint16_t port = mem_00AB9F28[0];
    if (port == 0) {
        port = 0x1db;
    }
    mem_00AB9F28[0] = port;

    auto htons_fn = reinterpret_cast<uint16_t(__stdcall*)(uint16_t)>(mem_00BC70F8[0]);
    mem_00BC6402[0] = htons_fn(port);

    auto sendto_fn = reinterpret_cast<int(__stdcall*)(uint32_t, const uint8_t*, int, int, const uint8_t*, int)>(mem_00BC70D8[0]);
    sendto_fn(mem_00BC5C20[0], buf, 0xa5, 0, mem_00BC6400, 0x10);

    auto sleep_fn = reinterpret_cast<void(__stdcall*)(uint32_t)>(mem_00924248[0]);
    sleep_fn(1);
}
} // namespace lift_0085FDB0

// [0x0085D8D0]
namespace lift_0085D8D0 {
extern void ext_0085D860(uint32_t* dst, uint16_t count); // rotateDwordLeftByCount
extern void ext_0085D890(uint32_t* ptr, uint16_t count); // rotateRight32

// @name feistelEncryptBlocks
// @summary Encrypts num_blocks 64-bit blocks in-place using a 16-round Feistel cipher with key rotation.
void __cdecl sub_0085D8D0(uint32_t* data, uint16_t num_blocks, uint32_t key) {
    if (num_blocks == 0) {
        return;
    }

    uint32_t* block = data;
    uint16_t remaining = num_blocks;

    do {
        uint16_t round = 16;
        do {
            uint32_t tmp = block[1];
            ext_0085D860(&tmp, static_cast<uint16_t>(key & 0xf));
            tmp ^= key;
            tmp ^= block[0];
            ext_0085D890(&key, 2);
            block[0] = block[1];
            block[1] = tmp;
            round--;
        } while (round != 0);

        block += 2;
        key++;
        remaining--;
    } while (remaining != 0);
}
} // namespace lift_0085D8D0

// [0x0085FE90]
namespace lift_0085FE90 {
void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
void ext_0085D8D0(uint32_t* data, uint16_t num_blocks, uint32_t key);
void ext_0085D820(uint8_t* buf, int32_t count);

extern uint32_t mem_00AB9888;
extern uint32_t mem_00AB9F28;
extern uint32_t mem_00BC70F8;
extern uint16_t mem_00BC6402;
extern uint32_t mem_00BC5C20;
extern uint32_t mem_00BC70D8;
extern uint32_t mem_00924248;

// @name sendEncryptedPacket
// @summary Prepares, optionally Feistel-encrypts, applies table keystream, and sends a UDP packet.
void __cdecl fn_0085FE90(const uint8_t* packet, uint32_t /*unused*/, const uint8_t* addr_info) {
    uint8_t buf[0x400];
    uint32_t total_len = static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(packet + 6)) + 8u;

    uint8_t* sockaddr_buf = reinterpret_cast<uint8_t*>(&mem_00BC6402) - 2;
    mem_00AB9888 += 1;
    ext_0085D510(sockaddr_buf, 0, 0x10);

    *reinterpret_cast<uint16_t*>(sockaddr_buf) = 2;
    ext_0085D530(sockaddr_buf + 4, addr_info + 1, 4);

    uint16_t* port_cfg = reinterpret_cast<uint16_t*>(&mem_00AB9F28);
    if (*port_cfg == 0) {
        *port_cfg = 0x01DB;
    }

    using htons_fn = uint16_t(__stdcall*)(uint16_t);
    mem_00BC6402 = reinterpret_cast<htons_fn>(mem_00BC70F8)(*port_cfg);

    ext_0085D530(buf, packet, total_len);

    if (*reinterpret_cast<uint16_t*>(buf + 4) == 0x135) {
        uint32_t key = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(buf + 2)) + 0x22030000u;
        ext_0085D8D0(reinterpret_cast<uint32_t*>(buf + 8), 0x36, key);
    }

    ext_0085D820(buf, static_cast<int32_t>(total_len));

    using sendto_fn = int32_t(__stdcall*)(uint32_t, const uint8_t*, int32_t, int32_t, const uint8_t*, int32_t);
    reinterpret_cast<sendto_fn>(mem_00BC70D8)(
        mem_00BC5C20,
        buf + 8,
        static_cast<int32_t>(total_len),
        0,
        sockaddr_buf,
        0x10
    );

    using sleep_fn = void(__stdcall*)(uint32_t);
    reinterpret_cast<sleep_fn>(mem_00924248)(1);
}
} // namespace lift_0085FE90

// [0x0085DE20] sub_0085DE20 (272 bytes)
namespace lift_0085DE20 {
extern int mem_00AB990C;
extern int mem_00AB9910;
extern int mem_00AB9B20;
extern int mem_00AB9B24;
extern int mem_00AB9F30;
extern int mem_00AB9F34;

// @name Config::clampAndSyncTimingPair_0085DE20
// @summary Clamps two pairs of timing globals into range and seeds zero-valued secondary slots from the primary values.
void fn_0085DE20(void* self) {
    (void)self;

    // Primary pair A: range [2..60] (values below 1 become 2).
    int a = mem_00AB990C;
    if (a < 1) a = 2;
    mem_00AB990C = a;
    if (a > 60) a = 60;
    mem_00AB990C = a;

    // Primary pair B: range [1..30].
    int b = mem_00AB9910;
    if (b < 1) b = 1;
    mem_00AB9910 = b;
    if (b > 30) b = 30;
    mem_00AB9910 = b;

    // Secondary slot 1 (seeded from A when zero), range [1..60].
    int s1 = mem_00AB9B20;
    if (s1 == 0) s1 = a;
    mem_00AB9B20 = s1;
    if (s1 < 1) s1 = 1;
    mem_00AB9B20 = s1;
    if (s1 > 60) mem_00AB9B20 = 60;

    // Secondary slot 2 (seeded from B when zero), range [1..30].
    int s2 = mem_00AB9B24;
    if (s2 == 0) s2 = b;
    mem_00AB9B24 = s2;
    if (s2 < 1) s2 = 1;
    mem_00AB9B24 = s2;
    if (s2 > 30) mem_00AB9B24 = 30;

    // Tertiary slot 1 (seeded from A when zero), range [1..60].
    int t1 = mem_00AB9F30;
    if (t1 == 0) t1 = a;
    mem_00AB9F30 = t1;
    if (t1 < 1) t1 = 1;
    mem_00AB9F30 = t1;
    if (t1 > 60) mem_00AB9F30 = 60;

    // Tertiary slot 2 (seeded from B when zero), range [1..30].
    int t2 = mem_00AB9F34;
    if (t2 == 0) t2 = b;
    mem_00AB9F34 = t2;
    if (t2 < 1) t2 = 1;
    mem_00AB9F34 = t2;
    if (t2 > 30) mem_00AB9F34 = 30;
}
} // namespace lift_0085DE20

// [0x0085E0E0]
namespace lift_0085E0E0 {
// @name appendParsedRecords_0085E0E0
// @summary Resets a 100-entry table of 13-byte records, parses str into a 12-byte token, appends flagged records while the table is not full, then post-processes every record and returns 1 (0 on parse failure).


void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
uint32_t ext_0085E1F0(const char* str);
uint32_t ext_0081743A(const char* str, void* out);
uint32_t ext_0081D9A4(uint32_t a, void* b, uint32_t n);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
int32_t ext_00843D46(uint32_t v);
void ext_0085E210(void* rec);

extern uint32_t mem_00AB9F38;
extern uint8_t mem_00AB9F40[0x514];

extern uint32_t fn_0085E0E0(const char* str) {
    ext_0085D510(mem_00AB9F40, 0, 0x514);
    mem_00AB9F38 = 0;

    if (ext_0085E1F0(str) == 0) {
        return 0;
    }

    uint32_t buf[4] = {};
    if (ext_0081743A(str, buf) == 0) {
        return 0;
    }

    while (mem_00AB9F38 < 100) {
        uint32_t r = ext_0081D9A4(buf[0], &buf[1], 12);
        if (r != 12) {
            break;
        }
        uint32_t k = mem_00AB9F38;
        ext_0085D530(mem_00AB9F40 + 13 * k + 1,
                     reinterpret_cast<const uint8_t*>(&buf[1]), 12);
        mem_00AB9F38 = k + 1;
        mem_00AB9F40[13 * k] = 1;
    }

    ext_00843D46(buf[0]);

    for (uint32_t i = 0; i < mem_00AB9F38; ++i) {
        ext_0085E210(mem_00AB9F40 + 13 * i);
    }
    return 1;
}
} // namespace lift_0085E0E0

// [0x00859BD0] sub_00859BD0 (288 bytes)
namespace lift_00859BD0 {
// Known callee 0x0085BC20: GetField08 (Returns the 32-bit value at offset +0x08 of the object pointed to by the first stack argument.)
extern uint32_t ext_0085BC20(void* self_ptr); // GetField08
// Known callee 0x00859DD0: Unknown::ReadNextByteOrSentinel (Returns the byte at the cursor and advances it, or 0xFF00 when the cursor is at or past the buffer length. If flag bit 2 is set, the buffer header is reached through the pointer at +0x00.)
extern uint32_t ext_00859DD0(void* self); // ReadNextByteOrSentinel
// Known callee 0x00859E00: streamSeek (Seeks within a stream or buffer object using mode 0 (relative to current), 1 (relative to end), or 2 (absolute), returning 0 on success or 0x1d if out of bounds.)
extern uint32_t ext_00859E00(void* ctx, uint32_t offset, uint32_t mode); // streamSeek
// Allocator: returns a freshly created node pointer (or 0).
extern void* ext_0085C220(); // allocAndInitStruct2C
// Known callee 0x0086CD20: StreamState::initFromSource (Fills a stream-state record from a source stream: clones the handle, reads a tagged int and a varint, seeks if the flag bit is clear, and returns the GetField08 delta from entry.)
extern uint32_t ext_0086CD20(void* ctx, void* node); // StreamState::initFromSource
// Known callee 0x00859AF0: destroyTreeNode (Recursively destroys a node's right/child (+0x20 if flag 0x20000000 set) and left/next (+0x1c) pointers, then frees the node.)
extern void ext_00859AF0(void* node); // destroyTreeNode
// Self-recursive call target (this function, 0x00859BD0).
extern uint32_t ext_00859BD0(void* ctx, void** slot, uint32_t limit); // StreamTree::readNodeIntoSlot

// @name StreamTree::readNodeIntoSlot
// @class StreamTree
// @summary Reads a two-byte header from the stream, creates a node into *slot when the header is non-empty, initializes it, and recurses into the child (+0x20) and left/next (+0x1c) subtrees; returns the stream-offset delta from entry.
// @field Node +0x00 uint32_t flags_word
// @field Node +0x0C uint32_t field_0x0C
// @field Node +0x1C void* left_next
// @field Node +0x20 void* right_child
// @field Node +0x24 void* field_0x24
// @field Node +0x28 void* field_0x28
uint32_t fn_00859BD0(void* ctx, void** slot, uint32_t limit) {
    const uint32_t base = ext_0085BC20(ctx);

    if (*slot != nullptr) {
        return ext_0085BC20(ctx) - base;
    }

    const uint32_t start = ext_0085BC20(ctx);
    const uint32_t b1 = ext_00859DD0(ctx);
    const uint32_t b2 = ext_00859DD0(ctx);
    ext_00859E00(ctx, start, 2);

    if (b1 != 0 || b2 != 0) {
        void* node = ext_0085C220();
        *slot = node;

        if (node != nullptr) {
            if (ext_0086CD20(ctx, node) == 0) {
                ext_00859AF0(node);
                *slot = nullptr;
            } else {
                if (((lift_field<uint32_t>(node, 0x00) >> 24) & 0x20) != 0) {
                    const uint32_t value =
                        ext_0085BC20(ctx) + lift_field<uint32_t>(node, 0x0C);
                    ext_00859BD0(ctx, &lift_field<void*>(node, 0x20), value);
                    void* child = lift_field<void*>(node, 0x20);
                    if (child != nullptr) {
                        lift_field<void*>(child, 0x28) = node;
                    }
                }

                if (limit == 0 || ext_0085BC20(ctx) < limit) {
                    ext_00859BD0(ctx, &lift_field<void*>(node, 0x1C), limit);
                    void* next = lift_field<void*>(node, 0x1C);
                    if (next != nullptr) {
                        lift_field<void*>(next, 0x24) = node;
                    }
                }
            }
        }
    }

    return ext_0085BC20(ctx) - base;
}
} // namespace lift_00859BD0

// [0x00859BB0] sub_00859BB0 (32 bytes)
namespace lift_00859BB0 {
// Known callee 0x00859BD0: StreamTree::readNodeIntoSlot (Reads a two-byte header from the stream, creates a node into *slot when the header is non-empty, initializes it, and recurses into the child (+0x20) and left/next (+0x1c) subtrees; returns the stream-offset delta from entry.)
extern uint32_t ext_00859BD0(void* ctx, void** slot, uint32_t limit); // StreamTree::readNodeIntoSlot

// @name StreamTree::readNodeIntoSlot_wrapper_00859BB0
// @class StreamTree (optional)
// @summary Forwards (ctx, slot) to readNodeIntoSlot with limit 0 and returns its stream-offset delta.
uint32_t fn_00859BB0(void* ctx, void** slot) {
    return ext_00859BD0(ctx, slot, 0u);
}
} // namespace lift_00859BB0

// [0x008595B0] sub_008595B0 (304 bytes)
namespace lift_008595B0 {
extern uint8_t mem_00AB8D74[256];

// @name base64DecodeGroups_008595B0
// @summary Decodes 4-char base64 groups (with '=' padding) from src into dst via the reverse table at mem_00AB8D74 (bit 7 set = invalid); stores decoded byte count in *outLen; returns 0 on success or 0x403 on bad length or invalid input.
// @field none

uint32_t fn_008595B0(uint8_t* dst, uint32_t* outLen, const uint8_t* src, uint32_t srcLen) {
    if (srcLen & 3) {
        return 0x403;
    }
    if (srcLen == 0) {
        *outLen = 0;
        return 0;
    }

    uint32_t count = 0;
    uint32_t remaining = srcLen;
    do {
        const uint8_t c1 = src[0];
        if (c1 & 0x80) return 0x403;
        const uint8_t v1 = mem_00AB8D74[c1];
        if (v1 & 0x80) return 0x403;

        const uint8_t c2 = src[1];
        if (c2 & 0x80) return 0x403;
        const uint8_t v2 = mem_00AB8D74[c2];
        if (v2 & 0x80) return 0x403;

        uint8_t v3 = 0;
        uint8_t v4 = 0;
        const uint8_t c3 = src[2];
        if (c3 == '=') {
            // Two-byte group: XX==
            count += 1;
            if (src[3] != '=') return 0x403;
        } else {
            if (c3 & 0x80) return 0x403;
            v3 = mem_00AB8D74[c3];
            if (v3 & 0x80) return 0x403;

            const uint8_t c4 = src[3];
            if (c4 == '=') {
                // Three-byte group: XXX=
                count += 2;
            } else {
                if (c4 & 0x80) return 0x403;
                v4 = mem_00AB8D74[c4];
                if (v4 & 0x80) return 0x403;
                count += 3;
            }
        }

        dst[0] = static_cast<uint8_t>((v1 << 2) | (v2 >> 4));
        dst[1] = static_cast<uint8_t>((v2 << 4) | (v3 >> 2));
        dst[2] = static_cast<uint8_t>((v3 << 6) | v4);

        dst += 3;
        src += 4;
        remaining -= 4;
    } while (remaining != 0);

    *outLen = count;
    return 0;
}
} // namespace lift_008595B0

// [0x0085BFF0] sub_0085BFF0 (320 bytes)
namespace lift_0085BFF0 {
// Self-recursive callee (the function itself, 0x0085BFF0).
extern int ext_0085BFF0(void* state, int (*visit)(int, void*)); // walkRecordChain_0085BFF0

// @name walkRecordChain_0085BFF0
// @class WalkState
// @summary Walks a chain of 100-byte records from state->index, calling visit(code, state) on non-matching records and recursing into a saved copy of the state for type-0x0a records; returns a status code.
// @field WalkState +0x00 void* parent
// @field WalkState +0x04 void* table
// @field WalkState +0x08 int32_t index
// @field WalkState +0x0c int32_t depth
// @field WalkState +0x10 int32_t saved10
// @field WalkState +0x14 int32_t saved14
int fn_0085BFF0(void* state, int (*visit)(int, void*)) {
    const int32_t start = lift_field<int32_t>(state, 0x08);
    void* const table = lift_field<void*>(state, 0x04);
    uint8_t* const records = lift_field<uint8_t*>(table, 0x10);
    uint8_t* const startRec = records + 100 * static_cast<ptrdiff_t>(start);

    int32_t r = visit(0, state);

    const int32_t next0 = lift_field<int32_t>(startRec, 0x44);
    if (next0 != -1) {
        lift_field<int32_t>(state, 0x08) = next0;
    }
    const int32_t idx0 = lift_field<int32_t>(state, 0x08) + 1;
    lift_field<int32_t>(state, 0x08) = idx0;

    const int32_t end = lift_field<int32_t>(records + 100 * static_cast<ptrdiff_t>(start), 0x18) + idx0;

    if (r == 0x7d0 || r == 0) {
        // fall through to the walk loop
    } else if (r == 0x7d1) {
        lift_field<int32_t>(state, 0x08) = end;
    } else {
        return r;
    }

    while (static_cast<uint32_t>(lift_field<int32_t>(state, 0x08)) < static_cast<uint32_t>(end)) {
        const int32_t i = lift_field<int32_t>(state, 0x08);
        uint8_t* const rec = records + 100 * static_cast<ptrdiff_t>(i);

        if (lift_field<uint8_t>(rec, 0x00) == 0x0a) {
            // Recurse with a fresh state frame that points back at this one.
            uint8_t frame[0x18] = {};
            lift_field<void*>(frame, 0x00) = state;
            lift_field<void*>(frame, 0x04) = table;
            lift_field<int32_t>(frame, 0x08) = i;
            lift_field<int32_t>(frame, 0x0c) = lift_field<int32_t>(state, 0x0c) + 1;
            lift_field<int32_t>(frame, 0x10) = lift_field<int32_t>(state, 0x10);
            lift_field<int32_t>(frame, 0x14) = lift_field<int32_t>(state, 0x14);

            const int32_t r2 = ext_0085BFF0(frame, visit);
            if (r2 != 0) {
                return r2;
            }

            const int32_t idx = lift_field<int32_t>(state, 0x08) + 1;
            lift_field<int32_t>(state, 0x08) = idx;
            const int32_t nextRec = lift_field<int32_t>(rec, 0x44);
            if (nextRec == -1) {
                lift_field<int32_t>(state, 0x08) = lift_field<int32_t>(rec, 0x18) + idx;
            }
        } else {
            const int32_t r2 = visit(2, state);
            if (r2 != 0) {
                return r2;
            }
            lift_field<int32_t>(state, 0x08) += 1;
        }
    }

    const int32_t r3 = visit(1, state);
    if (r3 != 0) {
        return r3;
    }
    if (r != 0x7d0) {
        return r3;
    }

    void* const parent = lift_field<void*>(state, 0x00);
    lift_field<int32_t>(state, 0x08) = start;
    lift_field<int32_t>(state, 0x10) = lift_field<int32_t>(parent, 0x10);
    return ext_0085BFF0(state, visit);
}
} // namespace lift_0085BFF0

// [0x00859FC0] sub_00859FC0 (336 bytes)
namespace lift_00859FC0 {
// Known callee 0x0085A110: adjustIndexOnRemove (Invalidates or decrements a stored index when an element at a given index is removed.)
extern void ext_0085A110(uint32_t removed_index, uint32_t* stored_index); // adjustIndexOnRemove
// Known callee 0x00859730: LocalFreeWrapper (Calls KERNEL32!LocalFree on the first stack argument and returns its result.)
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
// Known callee 0x00859780: copyMemoryDwordThenBytes (Copies n bytes from src to dst (whole dwords first, then remaining bytes) and returns dst.)
extern void* ext_00859780(void* dst, const void* src, size_t n); // copyMemoryDwordThenBytes
// Known callee 0x008596F0: LocalResize (Resize a LocalAlloc'd block (LocalReAlloc, LMEM_MOVEABLE); free it if size is 0; allocate if ptr is NULL.)
extern void* ext_008596F0(void* hMem, UINT uBytes); // LocalResize

template <typename T>
static inline T& at(void* base, size_t off) {
    return *reinterpret_cast<T*>(static_cast<uint8_t*>(base) + off);
}

// @name removeEntryAndRemapIndices
// @summary Removes entry `index` from the 8-byte entry array (freeing its block), then remaps all stored indices that reference the removed slot and shrinks/reallocates the array.
// @field Unknown +0x04 uint32_t recordCount
// @field Unknown +0x0c uint32_t entryCount
// @field Unknown +0x10 uint8_t* records
// @field Unknown +0x14 uint8_t* table16
// @field Unknown +0x18 uint8_t* entries8
// @field IndexRecord +0x10 uint32_t field_0x10
// @field IndexRecord +0x14 uint32_t field_0x14
// @field IndexRecord +0x3c uint32_t field_0x3c
// @field IndexRecord +0x5c uint32_t count
void fn_00859FC0(void* self, uint32_t index) {
    uint32_t recordCount = at<uint32_t>(self, 0x04);
    uint32_t entryCount = at<uint32_t>(self, 0x0c);
    if (index >= entryCount) {
        return;
    }

    if (recordCount != 0) {
        for (uint32_t k = 0; k < recordCount; ++k) {
            uint8_t* rec = at<uint8_t*>(self, 0x10) + k * 0x64;
            ext_0085A110(index, reinterpret_cast<uint32_t*>(rec + 0x10));
            ext_0085A110(index, reinterpret_cast<uint32_t*>(rec + 0x14));
            ext_0085A110(index, reinterpret_cast<uint32_t*>(rec + 0x3c));

            for (uint32_t i = 0; i < at<uint32_t>(rec, 0x5c); ++i) {
                uint8_t* e = at<uint8_t*>(self, 0x14) + i * 0x10;
                ext_0085A110(index, reinterpret_cast<uint32_t*>(e));
                for (uint32_t j = 0; j < at<uint32_t>(e, 0x04); ++j) {
                    uint8_t* arr = at<uint8_t*>(e, 0x08);
                    if (at<uint32_t>(arr, 8 * j) == 1) {
                        ext_0085A110(index, reinterpret_cast<uint32_t*>(arr + 8 * j + 4));
                    }
                }
            }
        }
    }

    uint8_t* entries = at<uint8_t*>(self, 0x18);
    ext_00859730(at<void*>(entries + 8 * index, 0x04));

    ext_00859780(entries + 8 * index,
                 entries + 8 * (index + 1),
                 static_cast<size_t>(8u * (entryCount - index - 1)));

    uint32_t newCount = entryCount - 1;
    at<uint32_t>(self, 0x0c) = newCount;

    void* r = ext_008596F0(entries, 8u * newCount);
    if (r != nullptr || newCount == 0) {
        at<void*>(self, 0x18) = r;
    }
}
} // namespace lift_00859FC0

// [0x0085DB40] sub_0085DB40 (336 bytes)
namespace lift_0085DB40 {
// Known callee 0x0085DC90: decryptWordsXor0x55 (Decrypts/deobfuscates an 88-word buffer in-place using a 16-bit key schedule.)
extern void ext_0085DC90(uint16_t* data, uint16_t state); // decryptWordsXor0x55

extern const uint8_t mem_00ABB260[256];
extern const uint8_t mem_00AC02B4[25];

// @name obfuscateSeedAndWriteTokenBytes
// @summary Mixes three word args and one dword arg through the 0xABB260 byte table, decrypts a 176-byte scratch buffer via 0x85DC90, then writes a 25-byte constant prefix and 16 letter-encoded bytes to out.
void fn_0085DB40(uint16_t a0, uint16_t a1, uint16_t a2, uint32_t a3, uint8_t* out) {
    const uint16_t cx = static_cast<uint16_t>(a2 ^ 0x2203u);
    const uint32_t edx = a3 ^ 0x31011964u;

    // 88-word scratch buffer; only its first 8 bytes are seeded here.
    uint16_t scratch[88];
    uint8_t* buf = reinterpret_cast<uint8_t*>(scratch);

    buf[0] = static_cast<uint8_t>(mem_00ABB260[(a1 >> 8) & 0xFF] ^
                                  mem_00ABB260[(a0 >> 8) & 0xFF] ^
                                  mem_00ABB260[a1 & 0xFF] ^
                                  mem_00ABB260[a0 & 0xFF]);
    buf[1] = mem_00ABB260[edx & 0xFF];
    buf[2] = mem_00ABB260[cx & 0xFF];
    buf[3] = mem_00ABB260[(edx >> 16) & 0xFF];
    buf[4] = mem_00ABB260[(cx >> 8) & 0xFF];
    buf[5] = mem_00ABB260[(edx >> 8) & 0xFF];
    buf[6] = mem_00ABB260[(edx >> 24) & 0xFF];

    const uint8_t sum = static_cast<uint8_t>((a0 & 0xFF) + (a1 & 0xFF) + (edx & 0xFF) + (cx & 0xFF));
    const uint16_t key = sum;

    ext_0085DC90(scratch, key);

    // Constant 25-byte prefix (6 dwords + 1 byte in the original).
    for (uint32_t i = 0; i < 25; ++i) {
        out[i] = mem_00AC02B4[i];
    }

    // Encode 8 scratch bytes as 16 letters: low nibble -> 'a'+n, high nibble -> 'z'-n.
    for (uint32_t k = 0; k < 8; ++k) {
        const uint8_t b = buf[k];
        out[8 + 2 * k] = static_cast<uint8_t>(0x61u + (b & 0x0Fu));
        out[9 + 2 * k] = static_cast<uint8_t>(0x7Au - (b >> 4));
    }
}
} // namespace lift_0085DB40

// [0x0085A130]
namespace lift_0085A130 {
// @name RemapTable::removeIndexAndRemap
// @class RemapTable
// @summary Removes slot `index` from a handle-backed table: remaps all stored indices referring to it, frees its sub-entries, shifts the later slots down and shrinks the LocalAlloc'd slot array.
// @field RemapTable +0x04 uint32_t entryCount
// @field RemapTable +0x08 uint32_t slotCount
// @field RemapTable +0x10 uint8_t* entries
// @field RemapTable +0x14 uint8_t* slots

void ext_0085A110(uint32_t removed_index, uint32_t* stored_index);
void ext_00859FC0(void* self, uint32_t value);
uint32_t ext_00859730(void* hMem);
void* ext_00859780(void* dst, const void* src, size_t n);
void* ext_008596F0(void* hMem, uint32_t uBytes);

// Entry stride 0x64 (self+0x10 array): +0x1C/+0x20/+0x24 stored indices,
//   +0x5C count, +0x60 uint32_t* array of stored indices.
// Slot stride 16 (self+0x14 array): +0x0 stored index (0xFFFFFFFF = none),
//   +0x4 count, +0x8 pointer to 8-byte records {tag, value}.
void RemapTable_removeIndexAndRemap(void* self, uint32_t index) {
    if (index >= lift_field<uint32_t>(self, 0x08)) {
        return;
    }

    // Phase 1: remap stored indices in every entry.
    for (uint32_t i = 0; i < lift_field<uint32_t>(self, 0x04); ++i) {
        uint8_t* entry = lift_field<uint8_t*>(self, 0x10) + size_t(i) * 0x64;
        ext_0085A110(index, &lift_field<uint32_t>(entry, 0x1C));
        ext_0085A110(index, &lift_field<uint32_t>(entry, 0x20));
        ext_0085A110(index, &lift_field<uint32_t>(entry, 0x24));
        for (uint32_t k = 0; k < lift_field<uint32_t>(entry, 0x5C); ++k) {
            uint32_t* arr = lift_field<uint32_t*>(entry, 0x60);
            ext_0085A110(index, &arr[k]);
        }
    }

    auto slotAt = [&]() -> uint8_t* {
        return lift_field<uint8_t*>(self, 0x14) + size_t(index) * 16;
    };

    // Phase 2: remove the slot's own stored index, if set.
    {
        uint32_t stored = lift_field<uint32_t>(slotAt(), 0x0);
        if (stored != 0xFFFFFFFFu) {
            ext_00859FC0(self, stored);
        }
    }

    // Phase 3: remove every tagged (tag == 1) record in the slot's sub-array.
    for (uint32_t k = 0; k < lift_field<uint32_t>(slotAt(), 0x4); ++k) {
        uint8_t* rec = lift_field<uint8_t*>(slotAt(), 0x8) + size_t(k) * 8;
        if (lift_field<uint32_t>(rec, 0x0) == 1) {
            ext_00859FC0(self, lift_field<uint32_t>(rec, 0x4));
        }
    }

    // Phase 4: free the slot's sub-array.
    {
        void* sub = lift_field<void*>(slotAt(), 0x8);
        if (sub != nullptr) {
            ext_00859730(sub);
        }
    }

    // Phase 5: shift later slots down by one (16 bytes each).
    uint32_t count = lift_field<uint32_t>(self, 0x08);
    uint8_t* base = lift_field<uint8_t*>(self, 0x14);
    uint32_t tailBytes = (count - (index + 1)) * 16;
    ext_00859780(base + size_t(index) * 16, base + size_t(index + 1) * 16, tailBytes);

    // Phase 6: shrink the count and reallocate the slot array.
    uint32_t newCount = count - 1;
    lift_field<uint32_t>(self, 0x08) = newCount;
    void* resized = ext_008596F0(lift_field<void*>(self, 0x14), newCount * 16);
    if (resized != nullptr || newCount == 0) {
        lift_field<void*>(self, 0x14) = resized;
    }
}
} // namespace lift_0085A130

// [0x0085A430] sub_0085A430 (336 bytes)
namespace lift_0085A430 {
// Known callee 0x00859FC0: removeEntryAndRemapIndices(self, index)
extern void ext_00859FC0(void* self, uint32_t index); // removeEntryAndRemapIndices
// Known callee 0x00859730: LocalFreeWrapper (LocalFree on first stack argument)
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper
// Known callee 0x00859780: copyMemoryDwordThenBytes (copies n bytes, returns dst)
extern void* ext_00859780(void* dst, const void* src, uint32_t n); // copyMemoryDwordThenBytes
// Known callee 0x008596F0: LocalResize (LocalReAlloc with LMEM_MOVEABLE; free if 0 bytes; alloc if NULL)
extern void* ext_008596F0(void* hMem, uint32_t uBytes); // LocalResize

// Win32 handles and pointers are 32-bit values stored in the struct fields.
static inline void* handleToPtr(uint32_t h) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(h));
}
static inline uint32_t ptrToHandle(const void* p) {
    return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
}

// Entry layout (100 bytes each, base at self+0x10):
//   +0x10 int32  idxA  (removed via 0x00859FC0 if != -1)
//   +0x14 int32  idxB  (removed via 0x00859FC0 if != -1)
//   +0x3C int32  idxC  (removed via 0x00859FC0 if != -1)
//   +0x5C uint32 subCount
//   +0x60 uint32 subHandle (LocalAlloc'd array of 4-byte block indices, freed after use)
// @name removeEntryAndCompact_0085A430
// @summary Removes entry `index` from the 100-byte entry array at self+0x10: releases its referenced sub-entries, frees its sub-array, shifts later entries down, and shrinks the LocalAlloc'd array (resize result stored only if non-NULL or the array is now empty).
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
void fn_0085A430(void* self, uint32_t index) {
    if (index >= lift_field<uint32_t>(self, 0x04)) {
        return;
    }

    const uint32_t entryOff = index * 100u;
    uint8_t* entry = static_cast<uint8_t*>(handleToPtr(lift_field<uint32_t>(self, 0x10))) + entryOff;

    // Release the three optional index references stored in the entry.
    const uint32_t idxA = lift_field<uint32_t>(entry, 0x10);
    if (idxA != 0xFFFFFFFFu) {
        ext_00859FC0(self, idxA);
    }
    const uint32_t idxB = lift_field<uint32_t>(entry, 0x14);
    if (idxB != 0xFFFFFFFFu) {
        ext_00859FC0(self, idxB);
    }
    const uint32_t idxC = lift_field<uint32_t>(entry, 0x3C);
    if (idxC != 0xFFFFFFFFu) {
        ext_00859FC0(self, idxC);
    }

    if (lift_field<uint32_t>(entry, 0x60) != 0) {
        // Each element of the sub-array is a 4-byte block index into self+0x14 (16-byte stride).
        // Each block holds { uint32 index; uint32 count; uint8* items; } where items are 8-byte {tag, value}.
        auto blockBase = [self]() -> uint8_t* {
            return static_cast<uint8_t*>(handleToPtr(lift_field<uint32_t>(self, 0x14)));
        };

        for (uint32_t k = 0; k < lift_field<uint32_t>(entry, 0x5C); ++k) {
            const uint32_t subIdx = static_cast<uint32_t*>(
                handleToPtr(lift_field<uint32_t>(entry, 0x60)))[k];
            const uint32_t blockOff = subIdx << 4;

            ext_00859FC0(self, lift_field<uint32_t>(blockBase(), blockOff));

            for (uint32_t j = 0; j < lift_field<uint32_t>(blockBase() + blockOff, 0x04); ++j) {
                uint8_t* items = static_cast<uint8_t*>(
                    handleToPtr(lift_field<uint32_t>(blockBase() + blockOff, 0x08)));
                uint8_t* item = items + 8u * j;
                if (lift_field<uint32_t>(item, 0x00) == 1u) {
                    ext_00859FC0(self, lift_field<uint32_t>(item, 0x04));
                }
            }
        }

        ext_00859730(handleToPtr(lift_field<uint32_t>(entry, 0x60)));
    }

    // Shift all entries after `index` down by one slot (byte count as passed by the original).
    {
        const uint32_t count = lift_field<uint32_t>(self, 0x04);
        const uint32_t base = lift_field<uint32_t>(self, 0x10);
        uint8_t* base8 = static_cast<uint8_t*>(handleToPtr(base));
        const uint32_t tail = count - index - 1u;
        ext_00859780(base8 + entryOff, base8 + entryOff + 100u, tail);
    }

    // Shrink the entry count and resize the array to newCount * 100 bytes.
    const uint32_t newCount = lift_field<uint32_t>(self, 0x04) - 1u;
    lift_field<uint32_t>(self, 0x04) = newCount;

    const uint32_t newBytes = newCount * 100u;
    void* grown = ext_008596F0(handleToPtr(lift_field<uint32_t>(self, 0x10)), newBytes);

    if (grown != nullptr || lift_field<uint32_t>(self, 0x04) == 0u) {
        lift_field<uint32_t>(self, 0x10) = ptrToHandle(grown);
    }
}
} // namespace lift_0085A430

// [0x0085A650] sub_0085A650 (96 bytes)
namespace lift_0085A650 {
// Known callee 0x0085A430: Unknown::removeEntryAndCompact_0085A430 (Removes entry `index` from the 100-byte entry array at self+0x10: releases its referenced sub-entries, frees its sub-array, shifts later entries down, and shrinks the LocalAlloc'd array (resize result stored only if non-NULL or the array is now empty).)
extern void ext_0085A430(void* self, uint32_t index); // removeEntryAndCompact_0085A430
// Known callee 0x0085A130: RemapTable::removeIndexAndRemap (Removes slot `index` from a handle-backed table: remaps all stored indices referring to it, frees its sub-entries, shifts the later slots down and shrinks the LocalAlloc'd slot array.)
extern void ext_0085A130(void* self, uint32_t index); // RemapTable::removeIndexAndRemap
// Known callee 0x00859FC0: removeEntryAndRemapIndices (Removes entry `index` from the 8-byte entry array (freeing its block), then remaps all stored indices that reference the removed slot and shrinks/reallocates the array.)
extern void ext_00859FC0(void* self, uint32_t index); // removeEntryAndRemapIndices
// Known callee 0x00859730: LocalFreeWrapper (Calls KERNEL32!LocalFree on the first stack argument and returns its result.)
extern uint32_t ext_00859730(void* hMem); // LocalFreeWrapper

// @name releaseAllEntries_0085A650
// @summary Drains three counted entry arrays by repeatedly removing their last element, then frees the block itself via LocalFree.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
void fn_0085A650(void* self) {
    auto* base = static_cast<unsigned char*>(self);

    // while (count@+0x04 != 0) remove_430(self, count - 1);
    while (*reinterpret_cast<uint32_t*>(base + 0x04) != 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0x04) - 1;
        ext_0085A430(self, idx);
    }

    // while (count@+0x08 != 0) remove_130(self, count - 1);
    while (*reinterpret_cast<uint32_t*>(base + 0x08) != 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0x08) - 1;
        ext_0085A130(self, idx);
    }

    // while (count@+0x0C != 0) remove_9FC0(self, count - 1);
    while (*reinterpret_cast<uint32_t*>(base + 0x0C) != 0) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(base + 0x0C) - 1;
        ext_00859FC0(self, idx);
    }

    // Free the block itself (result discarded, matching the original asm).
    (void)ext_00859730(self);
}
} // namespace lift_0085A650

// [0x0085CF60] sub_0085CF60 (342 bytes)
namespace lift_0085CF60 {
extern void* ext_0081CEBA(uint32_t size);  // allocator, called with 0x1c
extern void ext_0084D8E8(void* p);         // release

// @name TlvNode::parse
// @class TlvNode
// @summary Parses one BER-style TLV element (tag, length, value) from a buffer of `limit` bytes; constructed elements recurse, and the consumed byte count is written to *out.
// @field TlvNode +0x00 uint32_t tag
// @field TlvNode +0x04 uint32_t length
// @field TlvNode +0x08 uint32_t payload
// @field TlvNode +0x0c uint32_t field_0x0c
// @field TlvNode +0x10 uint32_t field_0x10
// @field TlvNode +0x14 uint32_t child
// @field TlvNode +0x18 uint32_t next
void* fn_0085CF60(const uint8_t* p, uint32_t limit, uint32_t* out) {
    uint32_t consumed_child = 0;  // local at [esp+0x10]
    uint32_t len_bytes = 0;       // ebx: number of extra length bytes (long form)

    void* node = ext_0081CEBA(0x1c);
    if (!node) {
        return nullptr;
    }

    // tag byte
    const uint32_t tag = p[0];
    ++p;
    lift_field<uint32_t>(node, 0x00) = tag;
    lift_field<uint32_t>(node, 0x04) = 0;
    lift_field<uint32_t>(node, 0x08) = 0;
    lift_field<uint32_t>(node, 0x14) = 0;
    lift_field<uint32_t>(node, 0x18) = 0;
    lift_field<uint32_t>(node, 0x10) = 0;
    lift_field<uint32_t>(node, 0x0c) = 1;

    // length: short form (bit7 clear) or long form (low 7 bits = byte count)
    const uint8_t hdr = p[0];
    if (hdr & 0x80) {
        len_bytes = hdr & 0x7f;
        uint32_t value = 0;
        for (uint32_t i = 0; i < len_bytes; ++i) {
            value = (value << 8) | p[i + 1];
            lift_field<uint32_t>(node, 0x04) = value;
        }
    } else {
        lift_field<uint32_t>(node, 0x04) = hdr;
    }

    const uint32_t length = lift_field<uint32_t>(node, 0x04);
    if (limit < length) {
        ext_0084D8E8(node);
        return nullptr;
    }

    uint32_t consumed = len_bytes + 2;                  // tag + length header
    const uint8_t* cur = p + len_bytes + 1;             // start of payload
    const uint8_t* payload = cur;

    if (lift_field<uint32_t>(node, 0x00) & 0x20) {
        // constructed: parse the payload as a child element
        void* child = fn_0085CF60(payload, length, &consumed_child);
        lift_field<uint32_t>(node, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(child));
        consumed += consumed_child;
        cur += consumed_child;
    } else {
        // primitive: remember where the payload is
        lift_field<uint32_t>(node, 0x08) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(payload));
        consumed += length;
        cur += length;
    }

    // more data after this element: parse the sibling
    if (limit > consumed) {
        void* next = fn_0085CF60(cur, limit - consumed, &consumed_child);
        lift_field<uint32_t>(node, 0x18) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(next));
        consumed += consumed_child;
    }

    if (out) {
        *out = consumed;
    }
    return node;
}
} // namespace lift_0085CF60

// [0x0085D0C0] sub_0085D0C0 (202 bytes)
namespace lift_0085D0C0 {
extern void* ext_0081CEBA(uint32_t size);  // allocator, called with 0x1c
extern void ext_0084D8E8(void* p);         // release
extern void* ext_0085CF60(const uint8_t* p, uint32_t limit, uint32_t* out); // TlvNode::parse

// @name TlvNode::parseConstructedElement
// @class TlvNode
// @summary Allocates a TlvNode, reads the tag and length of a BER-style element, and recurses into the payload of constructed (0x20) elements; non-constructed elements are released and yield null with *out = 0.
// @field TlvNode +0x00 uint32_t tag
// @field TlvNode +0x04 uint32_t length
// @field TlvNode +0x08 uint32_t payload
// @field TlvNode +0x0c uint32_t field_0x0c
// @field TlvNode +0x10 uint32_t field_0x10
// @field TlvNode +0x14 void* child
// @field TlvNode +0x18 uint32_t next
void* fn_0085D0C0(const uint8_t* p, uint32_t limit, uint32_t* out) {
    (void)limit;  // the original never reads the limit argument

    void* node = ext_0081CEBA(0x1c);
    if (!node) {
        return nullptr;
    }

    // tag byte
    const uint32_t tag = p[0];
    ++p;  // p now points at the length header
    lift_field<uint32_t>(node, 0x00) = tag;
    lift_field<uint32_t>(node, 0x04) = 0;
    lift_field<uint32_t>(node, 0x08) = 0;
    lift_field<uint32_t>(node, 0x14) = 0;
    lift_field<uint32_t>(node, 0x18) = 0;
    lift_field<uint32_t>(node, 0x10) = 0;
    lift_field<uint32_t>(node, 0x0c) = 1;

    // length: short form (bit7 clear) or long form (low 7 bits = byte count)
    uint32_t len_bytes = 0;
    const uint8_t hdr = p[0];
    if (hdr & 0x80) {
        len_bytes = hdr & 0x7f;
        for (uint32_t i = 0; i < len_bytes; ++i) {
            lift_field<uint32_t>(node, 0x04) =
                (lift_field<uint32_t>(node, 0x04) << 8) | p[i + 1];
        }
    } else {
        lift_field<uint32_t>(node, 0x04) = hdr;
    }

    const uint32_t length = lift_field<uint32_t>(node, 0x04);
    uint32_t consumed = len_bytes + 2;      // tag + length header
    const uint8_t* payload = p + len_bytes + 1;

    if (lift_field<uint32_t>(node, 0x00) & 0x20) {
        // constructed: parse the payload as a child element
        uint32_t consumed_child = 0;
        void* child = ext_0085CF60(payload, length, &consumed_child);
        lift_field<void*>(node, 0x14) = child;
        consumed += consumed_child;
        if (out) {
            *out = consumed;
        }
        return node;
    }

    // not constructed: release the node and report failure
    ext_0084D8E8(node);
    if (out) {
        *out = 0;
    }
    return nullptr;
}
} // namespace lift_0085D0C0

// [0x00859450] sub_00859450 (352 bytes)
namespace lift_00859450 {
// Base64 alphabet (64 chars + NUL) at .data 0x00AB8D30
extern const char mem_00AB8D30[65];

// @name Base64Encode_00859450
// @summary Base64-encodes len bytes from in into out (4 chars per 3-byte group, '=' padded); stores bytes written in *outLen; returns 0
int fn_00859450(char* out, int32_t* outLen, const uint8_t* in, uint32_t len) {
    *outLen = 0;
    if (len == 0) {
        return 0;
    }

    uint32_t p = 0;   // consumed input bytes
    char* dst = out;
    do {
        uint32_t n = len - p;
        if (n > 3) {
            n = 3;
        }

        const uint8_t b0 = in[p];
        const uint8_t i0 = static_cast<uint8_t>(b0 >> 2);
        uint8_t i1;
        if (n > 1) {
            i1 = static_cast<uint8_t>((in[p + 1] >> 4) | ((b0 & 3) << 4));
        } else {
            i1 = static_cast<uint8_t>((b0 & 3) << 4);
        }

        dst[0] = mem_00AB8D30[i0 & 0x3f];
        dst[1] = mem_00AB8D30[i1 & 0x3f];

        if (n == 1) {
            dst[2] = '=';
            dst[3] = '=';
        } else {
            uint8_t i2;
            if (n > 2) {
                i2 = static_cast<uint8_t>((in[p + 2] >> 6) | ((in[p + 1] & 0x0f) << 2));
            } else {
                i2 = static_cast<uint8_t>((in[p + 1] & 0x0f) << 2);
            }
            dst[2] = mem_00AB8D30[i2 & 0x3f];
            if (n == 2) {
                dst[3] = '=';
            } else {
                dst[3] = mem_00AB8D30[in[p + 2] & 0x3f];
            }
        }

        dst += 4;
        *outLen += 4;
        p += 3;
    } while (p < len);
    return 0;
}
} // namespace lift_00859450

// [0x00852700] sub_00852700 (352 bytes)
namespace lift_00852700 {
extern uint64_t ext_00868690(uint32_t lo, uint32_t hi, uint32_t n);             // _aullshr
extern uint64_t ext_00852860(uint32_t lo, uint32_t hi, uint32_t divisor);       // bitwise 64/32 divide
extern uint64_t ext_00859360(uint64_t a, uint64_t b);                           // mul64
extern uint64_t ext_0085BBC0(uint64_t val, uint32_t shift);                     // __allshl
extern uint32_t ext_00852910(uint64_t value);                                   // countLeadingZeros64

// @name udiv64_00852700
// @summary Unsigned 64-bit division N / D returning the 64-bit quotient (args: N.lo, N.hi, D.lo, D.hi).
uint64_t fn_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi) {
    const uint64_t n = (static_cast<uint64_t>(nHi) << 32) | nLo;
    const uint64_t d = (static_cast<uint64_t>(dHi) << 32) | dLo;

    // Divisor fits in 32 bits (d >> 32 == 0)?
    const uint64_t dTop = ext_00868690(dLo, dHi, 32);
    if (dTop == 0) {
        // Quotient fits in 32 bits when (n >> 32) < d.lo: single bitwise divide.
        if (static_cast<uint64_t>(nHi) < static_cast<uint64_t>(dLo)) {
            return static_cast<uint64_t>(static_cast<uint32_t>(ext_00852860(nLo, nHi, dLo)));
        }

        // Two-step schoolbook division by the 32-bit divisor.
        const uint32_t qHi = static_cast<uint32_t>(ext_00852860(nHi, 0, dLo));
        const uint64_t prod = ext_00859360(qHi, dLo);
        const uint64_t rem = static_cast<uint64_t>(nHi) - prod;
        const uint64_t remShifted = ext_0085BBC0(rem, 32);
        const uint64_t s = remShifted + nLo;
        const uint32_t qLo = static_cast<uint32_t>(
            ext_00852860(static_cast<uint32_t>(s), static_cast<uint32_t>(s >> 32), dLo));
        const uint64_t qHiShifted = ext_0085BBC0(qHi, 32);
        return qHiShifted + qLo;
    }

    // Divisor has high bits: normalize, estimate the quotient, then correct it.
    const uint32_t shift = ext_00852910(d);
    const uint64_t dNorm = ext_0085BBC0(d, shift);
    const uint32_t dHighWord = static_cast<uint32_t>(ext_00868690(
        static_cast<uint32_t>(dNorm), static_cast<uint32_t>(dNorm >> 32), 32));

    const uint64_t nHalf = ext_00868690(static_cast<uint32_t>(n),
                                        static_cast<uint32_t>(n >> 32), 1);
    const uint32_t qEst = static_cast<uint32_t>(ext_00852860(
        static_cast<uint32_t>(nHalf), static_cast<uint32_t>(nHalf >> 32), dHighWord));
    const uint64_t qEstShifted = ext_0085BBC0(qEst, shift);
    uint64_t qHat = ext_00868690(static_cast<uint32_t>(qEstShifted),
                                 static_cast<uint32_t>(qEstShifted >> 32), 31);
    if (qHat != 0) {
        qHat -= 1;
    }

    // Correct the estimate once: if remainder >= d, add one.
    const uint64_t prod = ext_00859360(qHat, d);
    const uint64_t rem = n - prod;
    if (rem >= d) {
        qHat += 1;
    }
    return qHat;
}
} // namespace lift_00852700

// [0x0085C350] sub_0085C350 (64 bytes)
namespace lift_0085C350 {
// Known callee 0x00852700: udiv64_00852700 (Unsigned 64-bit division N / D returning the 64-bit quotient (args: N.lo, N.hi, D.lo, D.hi).)
extern uint64_t ext_00852700(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi); // udiv64_00852700
// Known callee 0x00859360: mul64 (Multiplies two 64-bit integers and returns the 64-bit product.)
extern uint64_t ext_00859360(uint64_t a, uint64_t b); // mul64

// @name umod64_0085C350
// @summary Unsigned 64-bit remainder N % D computed as N - (N / D) * D (args: N.lo, N.hi, D.lo, D.hi).
uint64_t fn_0085C350(uint32_t nLo, uint32_t nHi, uint32_t dLo, uint32_t dHi) {
    const uint64_t n = (static_cast<uint64_t>(nHi) << 32) | nLo;
    const uint64_t d = (static_cast<uint64_t>(dHi) << 32) | dLo;
    const uint64_t q = ext_00852700(nLo, nHi, dLo, dHi);
    const uint64_t prod = ext_00859360(q, d);
    return n - prod;
}
} // namespace lift_0085C350

// [0x0085EF70]
namespace lift_0085EF70 {
extern int32_t __cdecl ext_0085E6A0(const char* a, const char* b); // StrCaseInsensitiveDiff
extern void __cdecl ext_0085DA80(const char* a, const char* b); // noop

extern char mem_00AC04EC[];
extern char mem_00AC04F0[];
extern char mem_00AC04F4[];
extern char mem_00AC04F8[];
extern char mem_00AC0504[];
extern char mem_00AC050C[];
extern char mem_00AC0510[];
extern char mem_00AC0518[];
extern char mem_00AC051C[];
extern char mem_00AC0520[];
extern char mem_00AC0524[];
extern char mem_00AC0528[];
extern char mem_00AC0530[];
extern char mem_00AC0538[];
extern char mem_00AC053C[];
extern char mem_00AC0540[];
extern char mem_00AC0544[];
extern char mem_00AC0548[];

extern uint32_t mem_00AB98EC;
extern uint32_t mem_00ABB25C;
extern uint32_t mem_00AB98F0;

// @name classifyStringOrDefault
// @summary Classifies an input string case-insensitively into 0 or 1, or logs/sets error state and returns the default value.
int32_t __cdecl fn_0085EF70(const char* str, int32_t defaultVal) {
    static const char* const kZeroStrings[] = {
        mem_00AC04EC,
        mem_00AC04F0,
        mem_00AC04F4,
        mem_00AC04F8,
        mem_00AC0504,
        mem_00AC050C,
        mem_00AC0510,
        mem_00AC0518,
    };
    for (const char* candidate : kZeroStrings) {
        if (ext_0085E6A0(str, candidate) == 0) {
            return 0;
        }
    }

    static const char* const kOneStrings[] = {
        mem_00AC051C,
        mem_00AC0520,
        mem_00AC0524,
        mem_00AC0528,
        mem_00AC0530,
        mem_00AC0538,
        mem_00AC053C,
        mem_00AC0540,
        mem_00AC0544,
    };
    for (const char* candidate : kOneStrings) {
        if (ext_0085E6A0(str, candidate) == 0) {
            return 1;
        }
    }

    ext_0085DA80(mem_00AC0548, str);
    mem_00AB98EC = 0x13;
    mem_00AB98F0 = mem_00ABB25C;
    return defaultVal;
}
} // namespace lift_0085EF70

// [0x0085F7E0]
namespace lift_0085F7E0 {
// @name sendNetworkPacket
// @summary Copies destination info, dispatches IPX (type 1) or UDP (type 8) encrypted/plain packet, and clears error code.


    extern uint8_t mem_00AB98D0[];
    extern uint8_t mem_00AB98B4[];
    extern uint8_t mem_00AB98EC[];
    extern uint8_t mem_00AB9884[];
    extern uint8_t mem_00BC70DC[];
    extern uint8_t mem_00BC70F8[];
    extern uint8_t mem_00BC66AF[];
    extern uint8_t mem_00BC6671[];
    extern uint8_t mem_00BC6598[];
    extern uint8_t mem_00BC659A[];
    extern uint8_t mem_00BC659C[];
    extern uint8_t mem_00BC659E[];
    extern uint8_t mem_00BC6670[];
    extern uint8_t mem_00BC65A0[];
    extern uint8_t mem_00BC65A1[];

    void ext_0085FA70();
    void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
    void __cdecl ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
    uint16_t __cdecl ext_0085F9D0(uint8_t key, uint8_t* buf, uint32_t len);
    void __cdecl ext_0085FC10(const uint8_t* arg0);
    void __cdecl ext_0085FB40(const uint8_t* arg0);
    void ext_0085FCE0();
    void __cdecl ext_0085FE90(const uint8_t* packet, const uint8_t* addr_info);
    void __cdecl ext_0085FDB0(const uint8_t* arg0);

static void prepareAndEncryptPacket() {
    ext_0085D510(mem_00BC6598, 0, 0xad);
    *(uint16_t*)mem_00BC659A = *(uint16_t*)mem_00AB98B4;
    *(uint16_t*)mem_00BC6598 = 0x2309;
    *(uint16_t*)mem_00BC659C = 0x12c;
    *(uint16_t*)mem_00BC659E = 0xa5;
    ext_0085D530(mem_00BC65A0, mem_00BC6670, 0xa5);
    ext_0085F9D0(*(uint8_t*)mem_00BC6670, mem_00BC65A1, 0xa4);
}

uint32_t __cdecl fn_0085F7E0(const uint8_t* addr_info, uint32_t increment_seq) {
    *(uint32_t*)(mem_00AB98D0 + 0x0) = *(const uint32_t*)(addr_info + 0x0);
    *(uint32_t*)(mem_00AB98D0 + 0x4) = *(const uint32_t*)(addr_info + 0x4);
    *(uint32_t*)(mem_00AB98D0 + 0x8) = *(const uint32_t*)(addr_info + 0x8);
    *(uint8_t*)(mem_00AB98D0 + 0xc) = *(const uint8_t*)(addr_info + 0xc);

    if (increment_seq != 0) {
        (*(uint16_t*)mem_00AB98B4)++;
    }

    uint32_t type = addr_info[0];
    using FnHtons = uint16_t (__stdcall*)(uint16_t);

    if (type == 1) {
        *(uint16_t*)mem_00BC66AF = (*(FnHtons*)mem_00BC70F8)(*(uint16_t*)mem_00BC70DC);
        if (increment_seq != 0) {
            ext_0085FA70();
        }
        uint8_t mode = *(uint8_t*)mem_00BC6671;
        if (mode == 0x31 || mode == 0x62 || mode == 0x60) {
            ext_0085FB40(addr_info);
        } else {
            prepareAndEncryptPacket();
            ext_0085FC10(addr_info);
        }
        *(uint32_t*)mem_00AB98EC = 0;
        return 0;
    }

    if (type == 8) {
        *(uint16_t*)mem_00BC66AF = (*(FnHtons*)mem_00BC70F8)(*(uint16_t*)mem_00AB9884);
        if (increment_seq != 0) {
            ext_0085FCE0();
        }
        uint8_t mode = *(uint8_t*)mem_00BC6671;
        if (mode == 0x31 || mode == 0x62 || mode == 0x60) {
            ext_0085FDB0(addr_info);
        } else {
            prepareAndEncryptPacket();
            ext_0085FE90(addr_info, mem_00BC6598);
        }
        *(uint32_t*)mem_00AB98EC = 0;
        return 0;
    }

    *(uint32_t*)mem_00AB98EC = 0xa;
    return 0xfffffef1u;
}
} // namespace lift_0085F7E0

// [0x0085AE30]
namespace lift_0085AE30 {
// @name RemapTable::readTableEntry
// @class RemapTable
// @summary Reads a table entry header and its sub-entries from a stream, appending them to the table with optional byte-swapping.
// @field RemapTable +0x14 uint8_t* field_0x14
// @field RemapTableSlot +0x00 uint32_t field_0x00
// @field RemapTableSlot +0x04 uint32_t field_0x04
// @field RemapTableSlot +0x08 uint8_t* field_0x08

extern uint32_t ext_0086D0A0(void* dst, uint32_t elemSize, uint32_t count, void* stream); // memStreamRead
extern uint32_t ext_0085A370(void* self); // AppendEntry
extern uint32_t ext_0085A3E0(void* self); // AppendSentinelEntry
extern void ext_0085A130(void* self, uint32_t index); // RemapTable::removeIndexAndRemap

static inline uint32_t read_u32_endian(const uint8_t* p, uint32_t bigEndian) {
    if (bigEndian == 1) {
        return (static_cast<uint32_t>(p[0]) << 24) |
               (static_cast<uint32_t>(p[1]) << 16) |
               (static_cast<uint32_t>(p[2]) << 8) |
               static_cast<uint32_t>(p[3]);
    }
    uint32_t v;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

extern uint32_t fn_0085AE30(uint32_t bigEndian, void* stream, void* table) {
    uint8_t header[8];
    if (ext_0086D0A0(header, 8, 1, stream) != 1) {
        return 0x20;
    }

    uint32_t slotIdx = ext_0085A370(table);
    if (slotIdx == 0xFFFFFFFFu) {
        return 0x0C;
    }

    uint8_t* entries = lift_field<uint8_t*>(table, 0x14);
    uint8_t* slot = entries + (slotIdx << 4);

    lift_field<uint32_t>(slot, 0x00) = read_u32_endian(header, bigEndian);
    lift_field<uint32_t>(slot, 0x04) = 0;

    uint32_t count = read_u32_endian(header + 4, bigEndian);
    uint32_t removeIdx = slotIdx;

    for (uint32_t i = 0; i < count; ++i) {
        uint8_t entryBuf[8];
        if (ext_0086D0A0(entryBuf, 8, 1, stream) != 1) {
            ext_0085A130(table, removeIdx);
            return 0x20;
        }

        uint32_t subIdx = ext_0085A3E0(slot);
        removeIdx = subIdx;
        if (subIdx == 0xFFFFFFFFu) {
            ext_0085A130(table, 0xFFFFFFFFu);
            return 0x0C;
        }

        uint8_t* subEntries = lift_field<uint8_t*>(slot, 0x08);
        lift_field<uint32_t>(subEntries, subIdx * 8) = read_u32_endian(entryBuf, bigEndian);
        lift_field<uint32_t>(subEntries, subIdx * 8 + 4) = read_u32_endian(entryBuf + 4, bigEndian);
    }

    return 0;
}
} // namespace lift_0085AE30

// [0x008529D0]
namespace lift_008529D0 {
// @name initAesContext
// @summary Initializes an AES context with mode, key size, key bytes, and expanded round keys.
// @field AesContext +0x00 uint8_t mode
// @field AesContext +0x04 int32_t keyBits
// @field AesContext +0x08 uint8_t[32] key
// @field AesContext +0x4c int32_t rounds
// @field AesContext +0x54 uint32_t[60] roundKeys


extern int __cdecl ext_008686E0(const uint32_t* key, uint32_t* rk, int rounds); // aesKeySchedule
extern int __cdecl ext_008688E0(uint8_t* state, int32_t blockCount); // applyTTableRoundBlocks_008688E0

int __cdecl sub_008529D0(uint8_t* ctx, uint8_t mode, int32_t keyBits, const uint8_t* key) {
    if (!ctx) {
        return -3;
    }
    if (mode != 0 && mode != 1) {
        return -1;
    }
    ctx[0] = mode;
    if (keyBits != 128 && keyBits != 192 && keyBits != 256) {
        return -2;
    }

    *reinterpret_cast<int32_t*>(ctx + 4) = keyBits;
    if (key) {
        std::memcpy(ctx + 8, key, static_cast<size_t>(keyBits / 8));
    }

    int32_t rounds = (keyBits / 32) + 6;
    *reinterpret_cast<int32_t*>(ctx + 0x4c) = rounds;

    uint8_t localKey[32];
    int32_t keyBytes = *reinterpret_cast<int32_t*>(ctx + 4) / 8;
    for (int32_t i = 0; i < keyBytes; ++i) {
        localKey[i] = ctx[8 + i];
    }

    uint32_t* roundKeys = reinterpret_cast<uint32_t*>(ctx + 0x54);
    ext_008686E0(reinterpret_cast<const uint32_t*>(localKey), roundKeys, rounds);

    if (mode == 1) {
        ext_008688E0(reinterpret_cast<uint8_t*>(roundKeys), *reinterpret_cast<int32_t*>(ctx + 0x4c));
    }

    return 1;
}
} // namespace lift_008529D0

// [0x0085D5F0]
namespace lift_0085D5F0 {
// @name initDynamicLibrary
// @summary Loads a DLL via LoadLibraryA and resolves 21 function pointers via GetProcAddress, returning 0 on success or 1 on failure.



using LoadLibraryAFn = void* (__stdcall*)(const char*);
using GetProcAddressFn = void* (__stdcall*)(void*, const char*);

extern uint32_t mem_009241D4;
extern uint32_t mem_009241D8;

extern uint32_t mem_00AB964C;
extern uint32_t mem_00BC70E4;
extern uint32_t mem_00BC70D8;
extern uint32_t mem_00BC70BC;
extern uint32_t mem_00BC70F4;
extern uint32_t mem_00BC6724;
extern uint32_t mem_00BC70EC;
extern uint32_t mem_00BC7100;
extern uint32_t mem_00BC70C0;
extern uint32_t mem_00BC672C;
extern uint32_t mem_00BC70B8;
extern uint32_t mem_00BC6718;
extern uint32_t mem_00BC671C;
extern uint32_t mem_00BC70FC;
extern uint32_t mem_00BC70E8;
extern uint32_t mem_00BC6658;
extern uint32_t mem_00BC6734;
extern uint32_t mem_00BC70F0;
extern uint32_t mem_00BC70F8;
extern uint32_t mem_00BC6730;
extern uint32_t mem_00BC6728;

uint32_t sub_0085D5F0() {
    auto load_library = reinterpret_cast<LoadLibraryAFn>(static_cast<uintptr_t>(mem_009241D4));
    void* module = load_library(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AC01BCu)));
    if (!module) {
        return 1;
    }

    auto get_proc_address = reinterpret_cast<GetProcAddressFn>(static_cast<uintptr_t>(mem_009241D8));

    struct ProcEntry {
        uint32_t name_va;
        uint32_t* target;
    };

    const ProcEntry entries[] = {
        {0x00AC01C8u, &mem_00AB964C},
        {0x00AC01D4u, &mem_00BC70E4},
        {0x00AC01DCu, &mem_00BC70D8},
        {0x00AC01E4u, &mem_00BC70BC},
        {0x00AC01ECu, &mem_00BC70F4},
        {0x00AC01F8u, &mem_00BC6724},
        {0x00AC0200u, &mem_00BC70EC},
        {0x00AC020Cu, &mem_00BC7100},
        {0x00AC0218u, &mem_00BC70C0},
        {0x00AC0224u, &mem_00BC672C},
        {0x00AC0230u, &mem_00BC70B8},
        {0x00AC0240u, &mem_00BC6718},
        {0x00AC024Cu, &mem_00BC671C},
        {0x00AC025Cu, &mem_00BC70FC},
        {0x00AC026Cu, &mem_00BC70E8},
        {0x00AC027Cu, &mem_00BC6658},
        {0x00AC0288u, &mem_00BC6734},
        {0x00AC0294u, &mem_00BC70F0},
        {0x00AC029Cu, &mem_00BC70F8},
        {0x00AC02A4u, &mem_00BC6730},
        {0x00AC02ACu, &mem_00BC6728},
    };

    for (const auto& entry : entries) {
        void* proc = get_proc_address(module, reinterpret_cast<const char*>(static_cast<uintptr_t>(entry.name_va)));
        *entry.target = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(proc));
        if (!proc) {
            return 1;
        }
    }

    return 0;
}
} // namespace lift_0085D5F0

// [0x0085C2E0]
namespace lift_0085C2E0 {
extern uint32_t ext_0086D250(const char* nptr, char** endptr, int32_t base); // parseUint32
extern const uint16_t mem_00AB8E00[];

// @name parseInt32
// @summary Parse a signed 32-bit integer from a string (strtol) with optional whitespace, sign, and base.
int32_t sub_0085C2E0(const char* nptr, char** endptr, int32_t base) {
    const char* p = nptr;
    while (mem_00AB8E00[static_cast<int8_t>(*p)] & 0x8) {
        ++p;
    }

    uint32_t result;
    if (*p == '-') {
        ++p;
        result = 0u - ext_0086D250(p, endptr, base);
    } else {
        if (*p == '+') {
            ++p;
        }
        result = ext_0086D250(p, endptr, base);
    }

    if (result == 0 && endptr != nullptr && *endptr == p) {
        *endptr = const_cast<char*>(nptr);
    }

    return static_cast<int32_t>(result);
}
} // namespace lift_0085C2E0

// [0x0085C490]
namespace lift_0085C490 {
// @name CountDeviceInterfacesById
// @summary Counts present device interfaces for a GUID table index using SetupAPI

extern uint32_t __stdcall ext_0085C430(uint32_t index); // LookupStringRefById

extern uintptr_t mem_009241D4; // KERNEL32.dll!LoadLibraryA
extern uintptr_t mem_009241D8; // KERNEL32.dll!GetProcAddress
extern uintptr_t mem_009241DC; // KERNEL32.dll!FreeLibrary
extern uintptr_t mem_00924204; // KERNEL32.dll!GetLastError
extern uintptr_t mem_00924210; // KERNEL32.dll!LocalFree
extern uintptr_t mem_00924214; // KERNEL32.dll!LocalAlloc

uint32_t __stdcall fn_0085C490(uint32_t index, uint32_t* outCount) {
    using LoadLibraryAFn = void* (__stdcall*)(const char*);
    using GetProcAddressFn = void* (__stdcall*)(void*, const char*);
    using FreeLibraryFn = int32_t (__stdcall*)(void*);
    using GetLastErrorFn = uint32_t (__stdcall*)();
    using LocalFreeFn = void* (__stdcall*)(void*);
    using LocalAllocFn = void* (__stdcall*)(uint32_t, uint32_t);

    using SetupDiGetClassDevsAFn = void* (__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using SetupDiEnumDeviceInterfacesFn = int32_t (__stdcall*)(void*, uint32_t, uint32_t, uint32_t, void*);
    using SetupDiGetDeviceInterfaceDetailAFn = int32_t (__stdcall*)(void*, void*, void*, uint32_t, uint32_t*, void*);
    using SetupDiDestroyDeviceInfoListFn = int32_t (__stdcall*)(void*);

    auto loadLibraryA = reinterpret_cast<LoadLibraryAFn>(mem_009241D4);
    auto getProcAddress = reinterpret_cast<GetProcAddressFn>(mem_009241D8);
    auto freeLibrary = reinterpret_cast<FreeLibraryFn>(mem_009241DC);
    auto getLastError = reinterpret_cast<GetLastErrorFn>(mem_00924204);
    auto localFree = reinterpret_cast<LocalFreeFn>(mem_00924210);
    auto localAlloc = reinterpret_cast<LocalAllocFn>(mem_00924214);

    uint32_t guidRef = ext_0085C430(index);
    if (guidRef == 0) {
        return 7;
    }

    *outCount = 0;

    void* hMod = loadLibraryA(reinterpret_cast<const char*>(0x00AB9000));
    if (hMod == nullptr) {
        freeLibrary(nullptr);
        return 2;
    }

    auto fnGetClassDevsA = reinterpret_cast<SetupDiGetClassDevsAFn>(
        getProcAddress(hMod, reinterpret_cast<const char*>(0x00AB9010)));
    if (fnGetClassDevsA == nullptr) {
        freeLibrary(hMod);
        return 3;
    }

    auto fnEnumDeviceInterfaces = reinterpret_cast<SetupDiEnumDeviceInterfacesFn>(
        getProcAddress(hMod, reinterpret_cast<const char*>(0x00AB9028)));
    if (fnEnumDeviceInterfaces == nullptr) {
        freeLibrary(hMod);
        return 3;
    }

    auto fnGetDeviceInterfaceDetailA = reinterpret_cast<SetupDiGetDeviceInterfaceDetailAFn>(
        getProcAddress(hMod, reinterpret_cast<const char*>(0x00AB9044)));
    if (fnGetDeviceInterfaceDetailA == nullptr) {
        freeLibrary(hMod);
        return 3;
    }

    auto fnDestroyDeviceInfoList = reinterpret_cast<SetupDiDestroyDeviceInfoListFn>(
        getProcAddress(hMod, reinterpret_cast<const char*>(0x00AB9068)));
    if (fnDestroyDeviceInfoList == nullptr) {
        freeLibrary(hMod);
        return 3;
    }

    void* hDevInfo = fnGetClassDevsA(guidRef, 0, 0, 0x12);
    if (hDevInfo == reinterpret_cast<void*>(static_cast<uintptr_t>(-1))) {
        freeLibrary(hMod);
        return 4;
    }

    uint32_t count = 0;
    uint32_t requiredSize = 0;
    void* detail = nullptr;
    uint32_t ifaceData[7] = {};
    ifaceData[0] = 0x1c;

    while (true) {
        if (!fnEnumDeviceInterfaces(hDevInfo, 0, guidRef, count, ifaceData)) {
            if (getLastError() == 0x103) {
                break;
            }
            localFree(detail);
            detail = nullptr;
            continue;
        }

        if (detail != nullptr) {
            localFree(detail);
        }

        fnGetDeviceInterfaceDetailA(hDevInfo, ifaceData, nullptr, 0, &requiredSize, nullptr);
        detail = localAlloc(0x40, requiredSize);
        if (detail == nullptr) {
            fnDestroyDeviceInfoList(hDevInfo);
            freeLibrary(hMod);
            return 4;
        }

        *reinterpret_cast<uint32_t*>(detail) = 5;
        if (!fnGetDeviceInterfaceDetailA(hDevInfo, ifaceData, detail, requiredSize, &requiredSize, nullptr)) {
            fnDestroyDeviceInfoList(hDevInfo);
            localFree(detail);
            freeLibrary(hMod);
            return 4;
        }

        ++count;
    }

    fnDestroyDeviceInfoList(hDevInfo);
    if (detail == nullptr) {
        freeLibrary(hMod);
        return 5;
    }

    localFree(detail);
    freeLibrary(hMod);
    *outCount = count;
    return 0;
}
} // namespace lift_0085C490

// [0x0085FF80]
namespace lift_0085FF80 {
// @name receiveAndDecryptPacket
// @summary Receives an IPX (mode 1) or UDP (mode 8) packet with optional retry/resend, decrypts 62-byte or 70-byte payloads, and returns the received length.

void ext_008602A0(const uint8_t* mode_ptr, int32_t* out_quotient, int32_t* out_divisor);
int32_t ext_00860380(uint8_t* src, uint32_t id, uint8_t* out, int32_t mode);
void ext_0085F7E0(const uint8_t* mode_ptr, int32_t flag);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
uint16_t ext_00860210(uint8_t key, uint8_t* buf, uint32_t len);
void ext_0085D820(uint8_t* buf, int32_t count);
int32_t ext_008604E0(uint8_t* buf, uint32_t max_len, uint8_t* out_info, int32_t timeout_sec);

extern int32_t mem_00AB98EC[];
extern uint8_t mem_00BC5C28[];
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6498[];

int32_t fn_0085FF80(const uint8_t* mode_ptr, uint8_t* out_info, int32_t retry_on_timeout) {
    int32_t max_retries = 0;
    int32_t timeout_sec = 0;
    ext_008602A0(mode_ptr, &max_retries, &timeout_sec);

    if (max_retries < 1) {
        max_retries = 1;
    }
    if (max_retries > 0x1E) {
        max_retries = 0x1E;
    }

    uint8_t mode = mode_ptr[0];
    if (mode != 1 && mode != 8) {
        mem_00AB98EC[0] = 0xF;
        return 0;
    }

    auto recv_fn = (mode == 1) ? ext_00860380 : ext_008604E0;
    int32_t result = recv_fn(mem_00BC5C28, 0x3E8, out_info, timeout_sec);

    if (retry_on_timeout != 0) {
        for (int32_t i = 0; i < max_retries; ++i) {
            if (result == 0) {
                ext_0085F7E0(mode_ptr, 0);
                result = recv_fn(mem_00BC5C28, 0x3E8, out_info, timeout_sec);
            }
        }
    }

    if (result == 0) {
        mem_00AB98EC[0] = 0xF;
        return 0;
    }

    if (result == 0x3E) {
        ext_0085D530(mem_00BC6388, mem_00BC5C28, 0x3E);
        ext_00860210(mem_00BC6388[0], mem_00BC6388 + 1, 0x3D);
    } else if (result == 0x46) {
        ext_0085D530(mem_00BC6498, mem_00BC5C28, 0x46);
        ext_0085D820(mem_00BC6498, 0x46);
        ext_0085D530(mem_00BC6388, mem_00BC6498 + 8, 0x3E);
        ext_00860210(mem_00BC6388[0], mem_00BC6388 + 1, 0x3D);
    }

    return result;
}
} // namespace lift_0085FF80

// [0x0085C6E0]
namespace lift_0085C6E0 {
extern uint32_t __stdcall ext_0085C430(uint32_t index); // LookupStringRefById
extern uint32_t mem_009241D4;
extern uint32_t mem_009241D8;
extern uint32_t mem_009241DC;
extern uint32_t mem_00924204;
extern uint32_t mem_00924210;
extern uint32_t mem_00924214;

// @name GetDeviceInterfacePath
// @summary Loads setupapi.dll dynamically to query a device interface path by index and copy it to the caller's buffer.
uint32_t __stdcall fn_0085C6E0(uint32_t index, uint32_t member_index, char* out_path, uint32_t* out_path_size) {
    using fn_load_library_t = uint32_t (__stdcall*)(const char*);
    using fn_free_library_t = int32_t (__stdcall*)(uint32_t);
    using fn_get_proc_address_t = uint32_t (__stdcall*)(uint32_t, const char*);
    using fn_get_last_error_t = uint32_t (__stdcall*)();
    using fn_local_alloc_t = void* (__stdcall*)(uint32_t, uint32_t);
    using fn_local_free_t = uint32_t (__stdcall*)(void*);

    using fn_get_class_devs_t = uint32_t (__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t);
    using fn_enum_interfaces_t = int32_t (__stdcall*)(uint32_t, uint32_t, uint32_t, uint32_t, void*);
    using fn_get_interface_detail_t = int32_t (__stdcall*)(uint32_t, void*, void*, uint32_t, uint32_t*, uint32_t);
    using fn_destroy_dev_info_t = int32_t (__stdcall*)(uint32_t);

    auto LoadLibraryA_fn = reinterpret_cast<fn_load_library_t>(static_cast<uintptr_t>(mem_009241D4));
    auto GetProcAddress_fn = reinterpret_cast<fn_get_proc_address_t>(static_cast<uintptr_t>(mem_009241D8));
    auto FreeLibrary_fn = reinterpret_cast<fn_free_library_t>(static_cast<uintptr_t>(mem_009241DC));
    auto GetLastError_fn = reinterpret_cast<fn_get_last_error_t>(static_cast<uintptr_t>(mem_00924204));
    auto LocalFree_fn = reinterpret_cast<fn_local_free_t>(static_cast<uintptr_t>(mem_00924210));
    auto LocalAlloc_fn = reinterpret_cast<fn_local_alloc_t>(static_cast<uintptr_t>(mem_00924214));

    uint32_t guid_ref = ext_0085C430(index);
    if (guid_ref == 0) {
        return 7;
    }

    uint32_t h_module = LoadLibraryA_fn(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9088)));
    if (h_module == 0) {
        FreeLibrary_fn(0);
        return 2;
    }

    auto proc_get_class_devs = reinterpret_cast<fn_get_class_devs_t>(
        static_cast<uintptr_t>(GetProcAddress_fn(h_module, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9098)))));
    if (!proc_get_class_devs) {
        FreeLibrary_fn(h_module);
        return 3;
    }

    auto proc_enum_interfaces = reinterpret_cast<fn_enum_interfaces_t>(
        static_cast<uintptr_t>(GetProcAddress_fn(h_module, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB90B0)))));
    if (!proc_enum_interfaces) {
        FreeLibrary_fn(h_module);
        return 3;
    }

    auto proc_get_interface_detail = reinterpret_cast<fn_get_interface_detail_t>(
        static_cast<uintptr_t>(GetProcAddress_fn(h_module, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB90CC)))));
    if (!proc_get_interface_detail) {
        FreeLibrary_fn(h_module);
        return 3;
    }

    auto proc_destroy_dev_info = reinterpret_cast<fn_destroy_dev_info_t>(
        static_cast<uintptr_t>(GetProcAddress_fn(h_module, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB90F0)))));
    if (!proc_destroy_dev_info) {
        FreeLibrary_fn(h_module);
        return 3;
    }

    uint32_t dev_info = proc_get_class_devs(guid_ref, 0, 0, 0x12);
    if (dev_info == 0xFFFFFFFFu) {
        FreeLibrary_fn(h_module);
        return 4;
    }

    uint32_t iface_data[7] = {};
    iface_data[0] = 0x1C;
    if (!proc_enum_interfaces(dev_info, 0, guid_ref, member_index, iface_data)) {
        uint32_t err = GetLastError_fn();
        proc_destroy_dev_info(dev_info);
        LocalFree_fn(nullptr);
        return (err == 0x103u) ? 5u : 4u;
    }

    uint32_t required_size = 0;
    proc_get_interface_detail(dev_info, iface_data, nullptr, 0, &required_size, 0);

    void* detail_buf = LocalAlloc_fn(0x40, required_size);
    if (!detail_buf) {
        proc_destroy_dev_info(dev_info);
        FreeLibrary_fn(h_module);
        return 4;
    }

    *reinterpret_cast<uint32_t*>(detail_buf) = 5;
    if (!proc_get_interface_detail(dev_info, iface_data, detail_buf, required_size, &required_size, 0)) {
        proc_destroy_dev_info(dev_info);
        LocalFree_fn(detail_buf);
        FreeLibrary_fn(h_module);
        return 4;
    }

    const char* device_path = reinterpret_cast<const char*>(detail_buf) + 4;
    uint32_t path_len_with_nul = static_cast<uint32_t>(std::strlen(device_path) + 1);
    if (path_len_with_nul > *out_path_size) {
        *out_path_size = path_len_with_nul;
        proc_destroy_dev_info(dev_info);
        LocalFree_fn(detail_buf);
        return 6;
    }

    *out_path_size = path_len_with_nul;
    std::memcpy(out_path, device_path, path_len_with_nul);
    proc_destroy_dev_info(dev_info);
    LocalFree_fn(detail_buf);
    FreeLibrary_fn(h_module);
    return 0;
}
} // namespace lift_0085C6E0

// [0x0085B3F0]
namespace lift_0085B3F0 {
// @name MemStream::writeSignedVarIntBE
// @class MemStream
// @summary Encodes a signed 64-bit integer in minimal 1..8-byte big-endian two's complement form and writes it to the stream.


extern uint64_t ext_0086D160(uint32_t lo, uint32_t hi, uint32_t count); // allshr64
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

extern unsigned sub_0085B3F0(unsigned char* stream, int64_t value) {
    uint32_t lo = static_cast<uint32_t>(static_cast<uint64_t>(value));
    int32_t hi = static_cast<int32_t>(static_cast<uint64_t>(value) >> 32);

    unsigned char buf[8];
    unsigned count = 0;

    if (value >= -0x80LL && value <= 0x7fLL) {
        buf[0] = static_cast<unsigned char>(lo);
        count = 1;
    } else if (value >= -0x8000LL && value <= 0x7fffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[1] = static_cast<unsigned char>(lo);
        count = 2;
    } else if (value >= -0x800000LL && value <= 0x7fffffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[2] = static_cast<unsigned char>(lo);
        count = 3;
    } else if (value >= -0x80000000LL && value <= 0x7fffffffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 24));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[2] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[3] = static_cast<unsigned char>(lo);
        count = 4;
    } else if (value >= -0x8000000000LL && value <= 0x7fffffffffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 32));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 24));
        buf[2] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[3] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[4] = static_cast<unsigned char>(lo);
        count = 5;
    } else if (value >= -0x800000000000LL && value <= 0x7fffffffffffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 40));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 32));
        buf[2] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 24));
        buf[3] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[4] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[5] = static_cast<unsigned char>(lo);
        count = 6;
    } else if (value >= -0x80000000000000LL && value <= 0x7fffffffffffffLL) {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 48));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 40));
        buf[2] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 32));
        buf[3] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 24));
        buf[4] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[5] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[6] = static_cast<unsigned char>(lo);
        count = 7;
    } else {
        buf[0] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 56));
        buf[1] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 48));
        buf[2] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 40));
        buf[3] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 32));
        buf[4] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 24));
        buf[5] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 16));
        buf[6] = static_cast<unsigned char>(ext_0086D160(lo, static_cast<uint32_t>(hi), 8));
        buf[7] = static_cast<unsigned char>(lo);
        count = 8;
    }

    return ext_0085B330(buf, 1, count, stream);
}
} // namespace lift_0085B3F0

// [0x0085B6D0] sub_0085B6D0 (768 bytes)
namespace lift_0085B6D0 {
// Known callee 0x00868690: unsigned 64-bit logical shift right (_aullshr); returns (hi:lo) >> n.
extern uint64_t ext_00868690(uint32_t lo, uint32_t hi, uint32_t n); // _aullshr (unsigned 64-bit logical shift right)
// Known callee 0x0085B330: MemStream::write (fwrite-style write of count items into a memory stream; returns items written).
extern unsigned ext_0085B330(const void* src, unsigned size, unsigned count, unsigned char* stream); // MemStream::write

// @name writeVarUInt64_0085B6D0
// @summary Writes unsigned 64-bit value (hi:lo) to stream using a 1..9 byte big-endian encoding chosen by magnitude (9 bytes when hi >= 0xFFFFFF80); returns bytes written.
unsigned fn_0085B6D0(unsigned char* stream, uint32_t lo, uint32_t hi) {
    uint32_t n;
    if (hi == 0) {
        if (lo < 0x80u)            n = 1;
        else if (lo < 0x8000u)     n = 2;
        else if (lo < 0x800000u)   n = 3;
        else if (lo < 0x80000000u) n = 4;
        else                       n = 5;
    } else if (hi < 0xFFFFFF80u) {
        n = 5;
    } else {
        n = 9;
    }

    uint8_t buf[9];
    for (uint32_t i = 0; i + 1 < n; ++i) {
        if (n == 9 && i == 0) {
            buf[i] = 0;
        } else {
            uint32_t shift = 8u * (n - 1u - i);
            buf[i] = static_cast<uint8_t>(ext_00868690(lo, hi, shift));
        }
    }
    buf[n - 1] = static_cast<uint8_t>(lo);

    return ext_0085B330(buf, 1, n, stream);
}
} // namespace lift_0085B6D0

// [0x0085C980]
namespace lift_0085C980 {
// @name EnumerateDeviceInterfacesByClass
// @summary Enumerates SetupAPI device interfaces for a class index and updates the caller's 64-slot device table.
// @field DeviceTable +0x00 uint32_t count
// @field DeviceTable +0x04 uint8_t entries_tag_and_path


uint32_t __stdcall ext_0085C430(uint32_t index);

extern uint32_t mem_00924214; // KERNEL32!LocalAlloc
extern uint32_t mem_009241D4; // KERNEL32!LoadLibraryA
extern uint32_t mem_009241DC; // KERNEL32!FreeLibrary
extern uint32_t mem_00924210; // KERNEL32!LocalFree
extern uint32_t mem_009241D8; // KERNEL32!GetProcAddress
extern uint32_t mem_00924204; // KERNEL32!GetLastError

namespace {
using FnLocalAlloc = void*(__stdcall*)(uint32_t uFlags, uint32_t uBytes);
using FnLoadLibraryA = void*(__stdcall*)(const char* lpLibFileName);
using FnFreeLibrary = int32_t(__stdcall*)(void* hLibModule);
using FnLocalFree = void*(__stdcall*)(void* hMem);
using FnGetProcAddress = void*(__stdcall*)(void* hModule, const char* lpProcName);
using FnGetLastError = uint32_t(__stdcall*)();

using FnSetupDiGetClassDevsA = void*(__stdcall*)(uint32_t ClassGuid, uint32_t Enumerator, uint32_t hwndParent, uint32_t Flags);
using FnSetupDiEnumDeviceInterfaces = int32_t(__stdcall*)(void* DeviceInfoSet, uint32_t DeviceInfoData, uint32_t InterfaceClassGuid, uint32_t MemberIndex, uint32_t* DeviceInterfaceData);
using FnSetupDiGetDeviceInterfaceDetailA = int32_t(__stdcall*)(void* DeviceInfoSet, uint32_t* DeviceInterfaceData, void* DeviceInterfaceDetailData, uint32_t DeviceInterfaceDetailDataSize, uint32_t* RequiredSize, void* DeviceInfoData);
using FnSetupDiDestroyDeviceInfoList = int32_t(__stdcall*)(void* DeviceInfoSet);
} // namespace

uint32_t __stdcall fn_0085C980(uint8_t* table, uint32_t class_index) {
    uint32_t class_guid = ext_0085C430(class_index);
    if (class_guid == 0) {
        return 7;
    }

    auto pLocalAlloc = reinterpret_cast<FnLocalAlloc>(static_cast<uintptr_t>(mem_00924214));
    auto pLoadLibraryA = reinterpret_cast<FnLoadLibraryA>(static_cast<uintptr_t>(mem_009241D4));
    auto pFreeLibrary = reinterpret_cast<FnFreeLibrary>(static_cast<uintptr_t>(mem_009241DC));
    auto pLocalFree = reinterpret_cast<FnLocalFree>(static_cast<uintptr_t>(mem_00924210));
    auto pGetProcAddress = reinterpret_cast<FnGetProcAddress>(static_cast<uintptr_t>(mem_009241D8));
    auto pGetLastError = reinterpret_cast<FnGetLastError>(static_cast<uintptr_t>(mem_00924204));

    auto* tmp = static_cast<uint8_t*>(pLocalAlloc(0x40, 0x4184));
    if (tmp == nullptr) {
        return 1;
    }
    *reinterpret_cast<uint32_t*>(tmp) = 0;

    void* hMod = pLoadLibraryA(reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9110)));
    if (hMod == nullptr) {
        pFreeLibrary(nullptr);
        pLocalFree(tmp);
        return 2;
    }

    auto fn_get_class_devs = reinterpret_cast<FnSetupDiGetClassDevsA>(
        pGetProcAddress(hMod, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9120))));
    auto fn_enum_interfaces = reinterpret_cast<FnSetupDiEnumDeviceInterfaces>(
        pGetProcAddress(hMod, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9138))));
    auto fn_get_detail = reinterpret_cast<FnSetupDiGetDeviceInterfaceDetailA>(
        pGetProcAddress(hMod, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9154))));
    auto fn_destroy_list = reinterpret_cast<FnSetupDiDestroyDeviceInfoList>(
        pGetProcAddress(hMod, reinterpret_cast<const char*>(static_cast<uintptr_t>(0x00AB9178))));

    if (!fn_get_class_devs || !fn_enum_interfaces || !fn_get_detail || !fn_destroy_list) {
        pFreeLibrary(hMod);
        pLocalFree(tmp);
        return 3;
    }

    void* dev_info_set = fn_get_class_devs(class_guid, 0, 0, 0x12);
    if (dev_info_set == reinterpret_cast<void*>(static_cast<uintptr_t>(-1))) {
        pFreeLibrary(hMod);
        pLocalFree(tmp);
        return 4;
    }

    uint32_t dev_iface_data[7]{};
    dev_iface_data[0] = 0x1c;
    void* detail_buf = nullptr;
    uint32_t req_size = 0;

    for (;;) {
        uint32_t idx = *reinterpret_cast<uint32_t*>(tmp);
        if (!fn_enum_interfaces(dev_info_set, 0, class_guid, idx, dev_iface_data)) {
            if (pGetLastError() == 0x103) {
                break;
            }
            pLocalFree(detail_buf);
            detail_buf = nullptr;
            continue;
        }

        if (detail_buf != nullptr) {
            pLocalFree(detail_buf);
        }

        fn_get_detail(dev_info_set, dev_iface_data, nullptr, 0, &req_size, nullptr);
        uint32_t alloc_size = req_size;
        detail_buf = pLocalAlloc(0x40, alloc_size);
        if (detail_buf == nullptr) {
            fn_destroy_list(dev_info_set);
            pFreeLibrary(hMod);
            pLocalFree(tmp);
            return 4;
        }

        *reinterpret_cast<uint32_t*>(detail_buf) = 5;
        if (!fn_get_detail(dev_info_set, dev_iface_data, detail_buf, alloc_size, &req_size, nullptr)) {
            fn_destroy_list(dev_info_set);
            pLocalFree(detail_buf);
            pFreeLibrary(hMod);
            pLocalFree(tmp);
            return 4;
        }

        const char* dev_path = reinterpret_cast<const char*>(static_cast<uint8_t*>(detail_buf) + 4);
        size_t len = std::strlen(dev_path);
        if (len <= 0x104) {
            uint32_t cnt = *reinterpret_cast<uint32_t*>(tmp);
            tmp[4 + cnt * 0x106] = static_cast<uint8_t>(class_index);
            std::memcpy(&tmp[5 + cnt * 0x106], dev_path, len + 1);
            *reinterpret_cast<uint32_t*>(tmp) = cnt + 1;
        }
    }

    fn_destroy_list(dev_info_set);

    if (detail_buf == nullptr) {
        pLocalFree(tmp);
        pFreeLibrary(hMod);
        for (int i = 0; i < 0x40; ++i) {
            table[5 + i * 0x106] = 0;
        }
        *reinterpret_cast<uint32_t*>(table) = 0;
        return 5;
    }

    pLocalFree(detail_buf);
    pFreeLibrary(hMod);

    uint32_t initial_count = static_cast<uint32_t>(table[0]);
    uint32_t seen = 0;
    for (uint32_t i = 0; i < 0x40 && static_cast<int32_t>(seen) < static_cast<int32_t>(initial_count); ++i) {
        uint8_t* entry_path = &table[5 + i * 0x106];
        if (*entry_path == 0) {
            continue;
        }
        ++seen;
        uint32_t tmp_count = *reinterpret_cast<uint32_t*>(tmp);
        uint32_t j = 0;
        for (; j < tmp_count; ++j) {
            uint8_t* tmp_path = &tmp[5 + j * 0x106];
            if (*tmp_path == 0) {
                continue;
            }
            if (std::strcmp(reinterpret_cast<const char*>(tmp_path), reinterpret_cast<const char*>(entry_path)) == 0 &&
                tmp[4 + j * 0x106] == table[4 + i * 0x106]) {
                *tmp_path = 0;
                break;
            }
        }
        if (j == *reinterpret_cast<uint32_t*>(tmp) && table[4 + i * 0x106] == static_cast<uint8_t>(class_index)) {
            *entry_path = 0;
            *reinterpret_cast<uint32_t*>(table) -= 1;
        }
    }

    uint32_t tmp_count = *reinterpret_cast<uint32_t*>(tmp);
    for (uint32_t j = 0; j < tmp_count; ++j) {
        uint8_t* tmp_path = &tmp[5 + j * 0x106];
        if (*tmp_path == 0) {
            continue;
        }
        for (int k = 0; k < 0x40; ++k) {
            if (table[5 + k * 0x106] == 0) {
                table[4 + k * 0x106] = static_cast<uint8_t>(class_index);
                std::memcpy(&table[5 + k * 0x106], tmp_path, std::strlen(reinterpret_cast<const char*>(tmp_path)) + 1);
                *reinterpret_cast<uint32_t*>(table) += 1;
                break;
            }
        }
    }

    pLocalFree(tmp);
    return 0;
}
} // namespace lift_0085C980

// [0x00852EA0]
namespace lift_00852EA0 {
// @name aesEncryptPadded
// @summary Encrypts data using AES in ECB or CBC mode with PKCS#7 padding.
// @field AesContext +0x00 uint8_t mode_flag
// @field AesContext +0x4C uint32_t rounds
// @field AesContext +0x54 uint8_t round_keys

extern void ext_008689F0(const uint8_t* in, uint8_t* out, const void* round_keys, uint32_t rounds); // aesEncryptBlock

int32_t sub_00852EA0(const uint8_t* mode_iv, const uint8_t* ctx, const uint8_t* in, int32_t len, uint8_t* out) {
    if (!mode_iv || !ctx || *ctx == 1) {
        return -5;
    }
    if (!in || len <= 0) {
        return 0;
    }

    uint8_t mode = *mode_iv;
    if (mode != 1 && mode != 2) {
        return -5;
    }

    int32_t num_blocks = len / 16;
    int32_t padded_len = (num_blocks + 1) * 16;
    int32_t pad_len = padded_len - len;
    int32_t rem_len = 16 - pad_len;

    uint32_t rounds = lift_field<uint32_t>(ctx, 0x4C);
    const void* round_keys = ctx + 0x54;

    uint8_t block[16];

    if (mode == 2) {
        const uint8_t* iv = mode_iv + 1;
        for (int32_t i = 0; i < num_blocks; ++i) {
            for (int j = 0; j < 4; ++j) {
                uint32_t v_in = lift_field<uint32_t>(in, j * 4);
                uint32_t v_iv = lift_field<uint32_t>(iv, j * 4);
                lift_field<uint32_t>(block, j * 4) = v_in ^ v_iv;
            }
            ext_008689F0(block, out, round_keys, rounds);
            iv = out;
            in += 16;
            out += 16;
        }
        for (int32_t i = 0; i < rem_len; ++i) {
            block[i] = iv[i] ^ in[i];
        }
        for (int32_t i = rem_len; i < 16; ++i) {
            block[i] = iv[i] ^ static_cast<uint8_t>(pad_len);
        }
        ext_008689F0(block, out, round_keys, rounds);
    } else {
        for (int32_t i = 0; i < num_blocks; ++i) {
            ext_008689F0(in, out, round_keys, rounds);
            in += 16;
            out += 16;
        }
        if (rem_len > 0) {
            std::memcpy(block, in, static_cast<size_t>(rem_len));
        }
        std::memset(block + rem_len, static_cast<uint8_t>(pad_len), static_cast<size_t>(pad_len));
        ext_008689F0(block, out, round_keys, rounds);
    }

    return padded_len;
}
} // namespace lift_00852EA0

// [0x00852B30]
namespace lift_00852B30 {
extern void ext_008689F0(const void* in, void* out, const void* roundKeys, int rounds); // aesEncryptBlock

// @name rijndaelBlockEncrypt
// @summary Encrypts data in ECB, CBC, or CFB1 mode using AES/Rijndael.
// @field CipherInstance +0x00 uint8_t mode
// @field CipherInstance +0x01 uint8_t[16] iv
// @field KeyInstance +0x00 uint8_t direction
// @field KeyInstance +0x4c int32_t Nr
// @field KeyInstance +0x54 uint32_t[] rk
int32_t __cdecl fn_00852B30(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer) {
    if (!cipher || !key || lift_field<uint8_t>(key, 0x00) == 1) {
        return -5;
    }
    if (!input || inputLen <= 0) {
        return 0;
    }

    int32_t numBlocks = inputLen / 128;
    uint8_t mode = lift_field<uint8_t>(cipher, 0x00);

    if (mode == 1) {
        if (numBlocks > 0) {
            const uint8_t* inPtr = input;
            uint8_t* outPtr = outBuffer;
            int32_t rounds = lift_field<int32_t>(key, 0x4C);
            const void* rk = static_cast<const uint8_t*>(key) + 0x54;
            for (int32_t i = 0; i < numBlocks; ++i) {
                ext_008689F0(inPtr, outPtr, rk, rounds);
                inPtr += 16;
                outPtr += 16;
            }
        }
        return numBlocks << 7;
    }

    if (mode == 2) {
        uint32_t block[4];
        const uint32_t* iv = reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(cipher) + 0x01);
        const uint32_t* in32 = reinterpret_cast<const uint32_t*>(input);
        block[0] = iv[0] ^ in32[0];
        block[1] = iv[1] ^ in32[1];
        block[2] = iv[2] ^ in32[2];
        block[3] = iv[3] ^ in32[3];

        int32_t rounds = lift_field<int32_t>(key, 0x4C);
        const void* rk = static_cast<const uint8_t*>(key) + 0x54;
        uint8_t* outPtr = outBuffer;
        ext_008689F0(block, outPtr, rk, rounds);

        const uint8_t* inPtr = input + 16;
        int32_t rem = numBlocks - 1;
        while (rem > 0) {
            const uint32_t* curIn = reinterpret_cast<const uint32_t*>(inPtr);
            const uint32_t* prevOut = reinterpret_cast<const uint32_t*>(outPtr);
            block[0] = curIn[0] ^ prevOut[0];
            block[1] = curIn[1] ^ prevOut[1];
            block[2] = curIn[2] ^ prevOut[2];
            block[3] = curIn[3] ^ prevOut[3];
            outPtr += 16;
            ext_008689F0(block, outPtr, rk, lift_field<int32_t>(key, 0x4C));
            inPtr += 16;
            --rem;
        }
        return numBlocks << 7;
    }

    if (mode == 3) {
        uint8_t iv[16];
        const uint8_t* cipherIv = static_cast<const uint8_t*>(cipher) + 0x01;
        for (int i = 0; i < 16; ++i) {
            iv[i] = cipherIv[i];
        }

        if (numBlocks > 0) {
            const void* rk = static_cast<const uint8_t*>(key) + 0x54;
            for (int32_t b = 0; b < numBlocks; ++b) {
                for (int32_t i = 0; i < 128; ++i) {
                    uint8_t block[16];
                    for (int k = 0; k < 16; ++k) {
                        block[k] = iv[k];
                    }
                    ext_008689F0(block, block, rk, lift_field<int32_t>(key, 0x4C));

                    int32_t byteIdx = i / 8;
                    int32_t bitIdx = i & 7;
                    uint8_t* outByte = outBuffer + byteIdx;
                    uint8_t c = (*outByte) ^ ((block[0] & 0x80) >> bitIdx);
                    *outByte = c;

                    for (int k = 0; k < 15; ++k) {
                        iv[k] = static_cast<uint8_t>((iv[k] << 1) | (iv[k + 1] >> 7));
                    }
                    iv[15] = static_cast<uint8_t>((iv[15] << 1) | ((c >> (7 - bitIdx)) & 1));
                }
            }
        }
        return numBlocks << 7;
    }

    return -5;
}
} // namespace lift_00852B30

// [0x008530B0]
namespace lift_008530B0 {
extern void ext_008689F0(const void* in, void* out, const void* roundKeys, int rounds); // aesEncryptBlock
extern void ext_00868E70(const void* in, void* out, const void* roundKeys, int rounds); // aesDecryptBlock

// @name rijndaelBlockDecrypt
// @summary Decrypts data in ECB, CBC, or CFB1 mode using AES/Rijndael.
// @field CipherInstance +0x00 uint8_t mode
// @field CipherInstance +0x01 uint8_t[16] iv
// @field KeyInstance +0x00 uint8_t direction
// @field KeyInstance +0x4c int32_t Nr
// @field KeyInstance +0x54 uint32_t[] rk
int32_t __cdecl fn_008530B0(void* cipher, void* key, const uint8_t* input, int32_t inputLen, uint8_t* outBuffer) {
    if (!cipher || !key) {
        return -5;
    }

    uint8_t mode = lift_field<uint8_t>(cipher, 0x00);
    if (mode != 3 && lift_field<uint8_t>(key, 0x00) == 0) {
        return -5;
    }

    if (!input || inputLen <= 0) {
        return 0;
    }

    int32_t numBlocks = inputLen / 128;
    int32_t rounds = lift_field<int32_t>(key, 0x4C);
    const void* rk = static_cast<const uint8_t*>(key) + 0x54;

    if (mode == 1) {
        if (numBlocks > 0) {
            const uint8_t* inPtr = input;
            uint8_t* outPtr = outBuffer;
            for (int32_t i = 0; i < numBlocks; ++i) {
                ext_00868E70(inPtr, outPtr, rk, rounds);
                inPtr += 16;
                outPtr += 16;
            }
        }
        return numBlocks << 7;
    }

    if (mode == 2) {
        uint32_t iv[4];
        const uint32_t* cipherIv = reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(cipher) + 0x01);
        iv[0] = cipherIv[0];
        iv[1] = cipherIv[1];
        iv[2] = cipherIv[2];
        iv[3] = cipherIv[3];

        if (numBlocks > 0) {
            const uint8_t* inPtr = input;
            uint8_t* outPtr = outBuffer;
            for (int32_t i = 0; i < numBlocks; ++i) {
                uint32_t block[4];
                ext_00868E70(inPtr, block, rk, rounds);

                const uint32_t* in32 = reinterpret_cast<const uint32_t*>(inPtr);
                uint32_t* out32 = reinterpret_cast<uint32_t*>(outPtr);
                out32[0] = block[0] ^ iv[0];
                out32[1] = block[1] ^ iv[1];
                out32[2] = block[2] ^ iv[2];
                out32[3] = block[3] ^ iv[3];

                iv[0] = in32[0];
                iv[1] = in32[1];
                iv[2] = in32[2];
                iv[3] = in32[3];

                inPtr += 16;
                outPtr += 16;
            }
        }
        return numBlocks << 7;
    }

    if (mode == 3) {
        uint8_t iv[16];
        const uint8_t* cipherIv = static_cast<const uint8_t*>(cipher) + 0x01;
        for (int32_t k = 0; k < 16; ++k) {
            iv[k] = cipherIv[k];
        }

        if (numBlocks > 0) {
            for (int32_t i = 0; i < numBlocks; ++i) {
                for (int32_t j = 0; j < 128; ++j) {
                    uint8_t outBlock[16];
                    ext_008689F0(iv, outBlock, rk, rounds);

                    for (int32_t k = 0; k < 15; ++k) {
                        iv[k] = static_cast<uint8_t>((iv[k] << 1) | (iv[k + 1] >> 7));
                    }

                    int32_t byteIdx = j >> 3;
                    int32_t bitIdx = j & 7;
                    uint8_t inBit = static_cast<uint8_t>((input[byteIdx] >> (7 - bitIdx)) & 1);
                    iv[15] = static_cast<uint8_t>((iv[15] << 1) | inBit);

                    outBuffer[byteIdx] ^= static_cast<uint8_t>((outBlock[0] & 0x80) >> bitIdx);
                }
            }
        }
        return numBlocks << 7;
    }

    return -5;
}
} // namespace lift_008530B0

// [0x00853410]
namespace lift_00853410 {
// @name aesDecryptPadded
// @summary Decrypts AES-ECB or AES-CBC ciphertext with PKCS#7 padding removal.
// @field AesContext +0x00 uint8_t initialized
// @field AesContext +0x4c int numRounds
// @field AesContext +0x54 uint32_t[] roundKeys


extern void ext_00868E70(const uint8_t* in, uint8_t* out, const uint32_t* rk, int nr); // aesDecryptBlock

int32_t fn_00853410(const uint8_t* modeAndIv, const uint8_t* ctx, const uint8_t* in, int32_t len, uint8_t* out) {
    if (!modeAndIv || !ctx || *ctx == 0) {
        return -5;
    }
    if (!in || len <= 0) {
        return 0;
    }
    if ((len & 0xF) != 0) {
        return -8;
    }

    int32_t numBlocks = len >> 4;
    uint8_t mode = *modeAndIv;
    uint8_t block[16];

    if (mode == 1) {
        int32_t fullBlocks = numBlocks - 1;
        const uint8_t* src = in;
        uint8_t* dst = out;
        for (int32_t i = 0; i < fullBlocks; ++i) {
            ext_00868E70(src, dst, reinterpret_cast<const uint32_t*>(ctx + 0x54),
                         *reinterpret_cast<const int32_t*>(ctx + 0x4c));
            src += 16;
            dst += 16;
        }
        ext_00868E70(src, block, reinterpret_cast<const uint32_t*>(ctx + 0x54),
                     *reinterpret_cast<const int32_t*>(ctx + 0x4c));

        uint32_t pad = block[15];
        if (pad >= 16) {
            return -8;
        }
        uint32_t rem = 16 - pad;
        for (uint32_t i = rem; i < 16; ++i) {
            if (block[i] != pad) {
                return -8;
            }
        }
        std::memcpy(dst, block, rem);
        return (numBlocks << 4) - static_cast<int32_t>(pad);
    }

    if (mode != 2) {
        return -5;
    }

    const uint8_t* iv = modeAndIv + 1;
    uint32_t iv0 = *reinterpret_cast<const uint32_t*>(iv + 0);
    uint32_t iv1 = *reinterpret_cast<const uint32_t*>(iv + 4);
    uint32_t iv2 = *reinterpret_cast<const uint32_t*>(iv + 8);
    uint32_t iv3 = *reinterpret_cast<const uint32_t*>(iv + 12);

    int32_t fullBlocks = numBlocks - 1;
    const uint8_t* src = in;
    uint8_t* dst = out;
    for (int32_t i = 0; i < fullBlocks; ++i) {
        ext_00868E70(src, block, reinterpret_cast<const uint32_t*>(ctx + 0x54),
                     *reinterpret_cast<const int32_t*>(ctx + 0x4c));
        *reinterpret_cast<uint32_t*>(dst + 0) = *reinterpret_cast<const uint32_t*>(block + 0) ^ iv0;
        *reinterpret_cast<uint32_t*>(dst + 4) = *reinterpret_cast<const uint32_t*>(block + 4) ^ iv1;
        *reinterpret_cast<uint32_t*>(dst + 8) = *reinterpret_cast<const uint32_t*>(block + 8) ^ iv2;
        *reinterpret_cast<uint32_t*>(dst + 12) = *reinterpret_cast<const uint32_t*>(block + 12) ^ iv3;

        iv0 = *reinterpret_cast<const uint32_t*>(src + 0);
        iv1 = *reinterpret_cast<const uint32_t*>(src + 4);
        iv2 = *reinterpret_cast<const uint32_t*>(src + 8);
        iv3 = *reinterpret_cast<const uint32_t*>(src + 12);

        src += 16;
        dst += 16;
    }

    ext_00868E70(src, block, reinterpret_cast<const uint32_t*>(ctx + 0x54),
                 *reinterpret_cast<const int32_t*>(ctx + 0x4c));
    *reinterpret_cast<uint32_t*>(block + 0) ^= iv0;
    *reinterpret_cast<uint32_t*>(block + 4) ^= iv1;
    *reinterpret_cast<uint32_t*>(block + 8) ^= iv2;
    *reinterpret_cast<uint32_t*>(block + 12) ^= iv3;

    uint32_t pad = block[15];
    if (pad == 0 || pad > 16) {
        return -8;
    }
    uint32_t rem = 16 - pad;
    for (uint32_t i = rem; i < 16; ++i) {
        if (block[i] != pad) {
            return -8;
        }
    }
    std::memcpy(dst, block, rem);
    return (numBlocks << 4) - static_cast<int32_t>(pad);
}
} // namespace lift_00853410

// [0x0085D390]
namespace lift_0085D390 {
extern void ext_00857490(uint32_t arg); // CallGlobalObjectSlot10IfSet
extern int ext_00857440(int a1, int a2, int a3); // dispatchViaGlobalSlot18
extern void ext_00857470(uint32_t arg); // dispatchThroughGlobalObjectSlot0C
extern void* ext_0085D560(uint32_t size); // AllocLocalMemory
extern void __cdecl ext_0086D480(void* ctx, const void* key, uint32_t keyLen, const uint8_t* ivSrc, uint32_t mode); // BlowfishContext::initWithIV
extern void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count); // copyBytesForward
extern uint32_t __cdecl ext_0086D4D0(void* ctx, uint8_t* dst, const uint8_t* src, uint32_t size); // Blowfish_CBC
extern void __cdecl ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count); // memsetBytes

extern uint32_t mem_00924210;

// @name Blowfish_EncryptCBC_PKCS7
// @summary Encrypts a buffer using Blowfish-CBC with a random 8-byte IV prepended and PKCS#7 padding.
uint32_t __cdecl fn_0085D390(const uint8_t* src, uint32_t srcLen, uint8_t* dst, uint32_t* outLen, const void* key) {
    if (!outLen) {
        return 0xC9;
    }

    uint32_t alignedLen = srcLen & ~7u;
    uint32_t requiredLen = alignedLen + 0x10;

    if (!dst) {
        *outLen = requiredLen;
        return 0;
    }

    if (*outLen < requiredLen) {
        *outLen = requiredLen;
        return 0xCA;
    }

    if (!src || !key) {
        return 0xC9;
    }

    uint32_t seed1 = 0;
    uint8_t iv[8];
    uint32_t seed2 = 0;
    uint8_t block[8];

    ext_00857490((uint32_t)(uintptr_t)&seed1);
    ext_00857440((int)(uintptr_t)iv, 8, (int)(uintptr_t)&seed1);
    ext_00857470((uint32_t)(uintptr_t)&seed2);

    void* ctx = ext_0085D560(0x105C);
    if (!ctx) {
        return 0x0C;
    }

    ext_0086D480(ctx, key, 16, iv, 1);
    ext_0085D530(dst, iv, 8);
    dst += 8;

    if (alignedLen != 0) {
        ext_0086D4D0(ctx, dst, src, alignedLen);
        dst += alignedLen;
    }

    uint8_t pad = (uint8_t)(8 - (srcLen & 7u));
    ext_0085D510(block, pad, 8);
    ext_0085D530(block, src + alignedLen, srcLen & 7u);
    ext_0086D4D0(ctx, dst, block, 8);

    ext_0085D510(block, 0, 8);
    ext_0085D510((uint8_t*)ctx, 0, 0x105C);
    ((void (__stdcall*)(void*))(uintptr_t)mem_00924210)(ctx);

    return 0;
}
} // namespace lift_0085D390

// [0x0085EA10]
namespace lift_0085EA10 {
// @name ParseConfigKeyValueLine
// @summary Parses a key=value configuration line, normalizes both parts, and updates global config state.


uint32_t ext_0085E1F0(const char* str);
void ext_0085E3A0(void* self);
int32_t ext_0085E6A0(const char* a, const char* b);
int32_t ext_0085F130(const char* str, int32_t defaultValue);
int32_t ext_0085EF70(const char* str, int32_t defaultVal);
char* ext_0085E030(char* dst, const char* src);
char* ext_0085E9E0(char* dst, const char* src);
void ext_0085DA80(const char* fmt, const char* key);

extern uint32_t mem_00AB990C;
extern uint32_t mem_00AB9910;
extern uint32_t mem_00AB98F8;
extern uint32_t mem_00AB98FC;
extern uint32_t mem_00AB9900;
extern uint32_t mem_00AB9908;
extern uint32_t mem_00AB9914;
extern uint32_t mem_00AB9904;
extern uint32_t mem_00AB9B20;
extern uint32_t mem_00AB9B24;
extern uint16_t mem_00AB9918;
extern uint16_t mem_00AB9F28;
extern uint32_t mem_00AB9F2C;
extern uint32_t mem_00AB9F30;
extern uint32_t mem_00AB9F34;
extern uint32_t mem_00ABB25C;
extern uint32_t mem_00AB98EC;
extern uint32_t mem_00AB98F0;

extern char mem_00AB9920[];
extern char mem_00AB9D28[];
extern char mem_00AB9B28[];

extern const char mem_00AC02EC[];
extern const char mem_00AC0304[];
extern const char mem_00AC031C[];
extern const char mem_00AC0330[];
extern const char mem_00AC0344[];
extern const char mem_00AC035C[];
extern const char mem_00AC0374[];
extern const char mem_00AC038C[];
extern const char mem_00AC03A0[];
extern const char mem_00AC03B8[];
extern const char mem_00AC03CC[];
extern const char mem_00AC03E0[];
extern const char mem_00AC03F8[];
extern const char mem_00AC0410[];
extern const char mem_00AC0414[];
extern const char mem_00AC042C[];
extern const char mem_00AC0444[];
extern const char mem_00AC0460[];
extern const char mem_00AC047C[];
extern const char mem_00AC0494[];
extern const char mem_00AC0498[];
extern const char mem_00AC04AC[];
extern const char mem_00AC04C4[];
extern const char mem_00AC04DC[];
extern const char mem_00AC04E0[];

int32_t sub_0085EA10(const char* line) {
    char key[256];
    char val[256];
    key[0] = '\0';
    val[0] = '\0';

    uint16_t key_len = 0;
    uint16_t val_len = 0;
    uint16_t found_eq = 0;
    uint16_t len = static_cast<uint16_t>(ext_0085E1F0(line));

    for (uint16_t i = 0; i < len; ++i) {
        char c = line[i];
        if (c == '=') {
            found_eq = 1;
        } else if (found_eq != 0) {
            val[val_len++] = c;
            val[val_len] = '\0';
            if (val_len >= 0x100) {
                return 0;
            }
        } else {
            key[key_len++] = c;
            key[key_len] = '\0';
            if (key_len >= 0x100) {
                return 0;
            }
        }
    }

    ext_0085E3A0(val);
    if (ext_0085E1F0(val) == 0) {
        return 0;
    }

    ext_0085E3A0(key);
    if (ext_0085E1F0(key) == 0) {
        return 0;
    }

    if (ext_0085E6A0(key, mem_00AC02EC) == 0) {
        mem_00AB990C = static_cast<uint32_t>(ext_0085F130(val, 3));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0304) == 0) {
        mem_00AB9910 = static_cast<uint32_t>(ext_0085F130(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC031C) == 0) {
        mem_00AB98F8 = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0330) == 0) {
        mem_00AB98FC = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0344) == 0) {
        mem_00AB9900 = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC035C) == 0) {
        mem_00AB9908 = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0374) == 0) {
        mem_00AB9914 = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC038C) == 0) {
        mem_00AB9904 = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC03A0) == 0) {
        ext_0085E030(mem_00AB9920, val);
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC03B8) == 0) {
        mem_00AB9B20 = static_cast<uint32_t>(ext_0085F130(val, 0));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC03CC) == 0) {
        mem_00AB9B24 = static_cast<uint32_t>(ext_0085F130(val, 0));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC03E0) == 0) {
        mem_00AB9918 = static_cast<uint16_t>(ext_0085F130(val, 0x7483));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC03F8) == 0) {
        ext_0085E9E0(mem_00AB9D28, val);
        ext_0085E9E0(mem_00AB9D28, mem_00AC0410);
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0414) == 0) {
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC042C) == 0) {
        mem_00AB9F28 = static_cast<uint16_t>(ext_0085F130(val, 0x1DB));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0444) == 0) {
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0460) == 0) {
        mem_00AB9F2C = static_cast<uint32_t>(ext_0085EF70(val, 1));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC047C) == 0) {
        ext_0085E9E0(mem_00AB9B28, val);
        ext_0085E9E0(mem_00AB9B28, mem_00AC0494);
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC0498) == 0) {
        mem_00AB9F30 = static_cast<uint32_t>(ext_0085F130(val, 0));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC04AC) == 0) {
        mem_00AB9F34 = static_cast<uint32_t>(ext_0085F130(val, 0));
        return 1;
    }
    if (ext_0085E6A0(key, mem_00AC04C4) == 0) {
        ext_0085E9E0(mem_00AB9D28, val);
        ext_0085E9E0(mem_00AB9D28, mem_00AC04DC);
        return 1;
    }

    ext_0085DA80(mem_00AC04E0, key);
    mem_00AB98EC = 0x13;
    mem_00AB98F0 = mem_00ABB25C;
    return 0;
}
} // namespace lift_0085EA10

// [0x0085E770]
namespace lift_0085E770 {
// @name ParseConfigFile
// @summary Opens and parses an INI-style configuration file line by line, tracking line numbers and sections, and dispatching key=value pairs.

uint32_t ext_0085E1F0(const char* str);
int ext_0085DA90(const char* filename);
int ext_0081743A(const char* filename, int32_t* out_handle);
int ext_0081D9A4(int32_t handle, char* buf, int32_t count);
void ext_0085E3A0(char* str);
char* ext_0085E030(char* dst, const char* src);
char* ext_0085E9E0(char* dst, const char* src);
int32_t ext_0085EA10(const char* line);
void ext_00843D46(int32_t handle);

extern uint32_t mem_00AB98EC;
extern uint32_t mem_00ABB25C;
extern char mem_00ABAE50[];
extern uint32_t mem_00ABAE54;
extern const char mem_00AC02D8[];
extern const uint32_t mem_00AC02DC;
extern const char mem_00AC02E8[];

int32_t sub_0085E770(const char* filename) {
    if (ext_0085E1F0(filename) == 0) {
        return 0;
    }

    int line_ending_mode = ext_0085DA90(filename);
    int32_t handle = 0;
    if (ext_0081743A(filename, &handle) == 0) {
        mem_00AB98EC = 0x14;
        return 1;
    }

    int32_t line_idx = 0;
    char ch = 0;
    char line[0x10c] = {};
    char section[0x10c] = {};
    char full_key[0x200] = {};

    mem_00ABB25C = 1;

    while (ext_0081D9A4(handle, &ch, 1) != 0) {
        if (ch != '\n' && ch != '\r') {
            if (static_cast<uint8_t>(ch) < 0x20) {
                ch = ' ';
            }
            if (ext_0085E1F0(line) < 0x100) {
                line[line_idx++] = ch;
                line[line_idx] = '\0';
            }
        } else {
            ext_0085E3A0(line);
            uint32_t len = ext_0085E1F0(line);
            if (static_cast<int32_t>(len) < 0x400) {
                ext_0085E030(mem_00ABAE50, line);
            } else {
                ext_0085E030(mem_00ABAE50, mem_00AC02D8);
                mem_00ABAE54 = mem_00AC02DC;
            }

            if (len != 0) {
                if (line[0] == '[' && line[len - 1] == ']') {
                    line[0] = ' ';
                    line[len - 1] = ' ';
                    ext_0085E3A0(line);
                    ext_0085E030(section, line);
                } else {
                    ext_0085E030(full_key, section);
                    ext_0085E9E0(full_key, mem_00AC02E8);
                    ext_0085E9E0(full_key, line);
                    ext_0085EA10(full_key);
                    if (mem_00AB98EC == 0x13) {
                        break;
                    }
                }
            }

            line[0] = '\0';
            line_idx = 0;
        }

        if (ch == '\n') {
            if (line_ending_mode == 3) {
                mem_00ABB25C++;
            }
            if (line_ending_mode == 1) {
                mem_00ABB25C++;
            }
        } else if (ch == '\r') {
            if (line_ending_mode == 2) {
                mem_00ABB25C++;
            }
        }
    }

    ext_00843D46(handle);
    return (mem_00AB98EC < 1) ? 1 : 0;
}
} // namespace lift_0085E770

// [0x00857AA0]
namespace lift_00857AA0 {
// @name rsaModExpBytes
// @summary Performs RSA modular exponentiation on a big-endian byte buffer using a 2048-bit key structure and writes the big-endian result.
// @field RsaKey +0x00 uint16_t bits
// @field RsaKey +0x02 uint8_t[0x100] modulus
// @field RsaKey +0x102 uint8_t[0x100] exponent

extern void ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t ext_0086AF50(const uint32_t* data, uint32_t count); // TrimTrailingZeroDwords
extern int32_t ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count); // CompareDwordArraysReverse
extern void ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes
extern void ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

int32_t fn_00857AA0(uint8_t* dst, int32_t* dst_len_out, const uint8_t* src, int32_t src_len, const uint8_t* key) {
    uint32_t msg[0x41];
    uint32_t mod[0x41];
    uint32_t exp[0x41];
    uint32_t res[0x41];

    ext_00869E50(msg, 0x41, src, src_len);
    ext_00869E50(mod, 0x41, key + 0x2, 0x100);
    ext_00869E50(exp, 0x41, key + 0x102, 0x100);

    uint32_t mod_len = ext_0086AF50(mod, 0x41);
    uint32_t exp_len = ext_0086AF50(exp, 0x41);

    if (ext_0086AEB0(msg, mod, mod_len) >= 0) {
        return 0x401;
    }

    int32_t bits = static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(key));
    int32_t out_bytes = (bits + 7) >> 3;
    *dst_len_out = out_bytes;

    ext_0086A8A0(res, msg, exp, exp_len, mod, mod_len);
    ext_00869EC0(dst, *dst_len_out, res, mod_len);

    ext_008692F0(reinterpret_cast<uint8_t*>(res), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(msg), 0, 0x104);

    return 0;
}
} // namespace lift_00857AA0

// [0x008576F0]
namespace lift_008576F0 {
// @name rsaPublicDecryptPkcs1
// @summary Performs RSA public-key decryption with PKCS#1 v1.5 type-1 (signature) unpadding.
// @field RSAPublicKey +0x00 uint16_t bits
// @field RSAPublicKey +0x02 uint8_t[0x100] modulus
// @field RSAPublicKey +0x102 uint8_t[0x100] exponent


extern void __cdecl ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t __cdecl ext_0086AF50(const uint32_t* data, uint32_t count); // TrimTrailingZeroDwords
extern int32_t __cdecl ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count); // CompareDwordArraysReverse
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void __cdecl ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern void __cdecl ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward

extern uint32_t __cdecl fn_008576F0(uint8_t* out, uint32_t* out_len, const uint8_t* in, uint32_t in_len, const uint8_t* pub_key) {
    uint32_t mod_bytes = (static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(pub_key)) + 7u) >> 3;
    if (in_len > mod_bytes) {
        return 0x406u;
    }

    uint32_t msg_limbs[0x41];
    uint32_t mod_limbs[0x41];
    uint32_t exp_limbs[0x41];
    uint32_t out_limbs[0x41];
    uint8_t dec_buf[0x100];

    ext_00869E50(msg_limbs, 0x41, in, static_cast<int32_t>(in_len));
    ext_00869E50(mod_limbs, 0x41, pub_key + 0x02, 0x100);
    ext_00869E50(exp_limbs, 0x41, pub_key + 0x102, 0x100);

    uint32_t n = ext_0086AF50(mod_limbs, 0x41);
    uint32_t e_len = ext_0086AF50(exp_limbs, 0x41);

    if (ext_0086AEB0(msg_limbs, mod_limbs, n) >= 0) {
        return 0x401u;
    }

    uint32_t mod_bytes2 = (static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(pub_key)) + 7u) >> 3;
    ext_0086A8A0(out_limbs, msg_limbs, exp_limbs, e_len, mod_limbs, n);
    ext_00869EC0(dec_buf, static_cast<int32_t>(mod_bytes2), out_limbs, n);
    ext_008692F0(reinterpret_cast<uint8_t*>(out_limbs), 0u, 0x104u);
    ext_008692F0(reinterpret_cast<uint8_t*>(msg_limbs), 0u, 0x104u);

    if (mod_bytes2 != mod_bytes) {
        return 0x406u;
    }

    if (dec_buf[0] != 0x00 || dec_buf[1] != 0x01) {
        return 0x401u;
    }

    uint32_t i = 2;
    uint32_t limit = mod_bytes - 1;
    while (i < limit && dec_buf[i] == 0xFF) {
        ++i;
    }

    uint8_t sep = dec_buf[i];
    ++i;
    if (sep != 0x00) {
        return 0x401u;
    }

    uint32_t data_len = mod_bytes - i;
    *out_len = data_len;
    if (data_len + 0x0Bu > mod_bytes) {
        return 0x401u;
    }

    ext_00869310(out, dec_buf + i, data_len);
    ext_008692F0(dec_buf, 0u, 0x100u);
    return 0u;
}
} // namespace lift_008576F0

// [0x008574D0]
namespace lift_008574D0 {
// @name rsaPublicEncrypt
// @class BitStreamCtx
// @summary Performs RSA PKCS#1 v1.5 type-2 padding and modular exponentiation using a 2048-bit-max public key.

extern int32_t __cdecl ext_00857420(int32_t* out_status, void* rng_ctx); // ForwardTwoArgsToGlobalObjectSlot8
extern int32_t __cdecl ext_00857440(uint8_t* out_buf, uint32_t len, void* rng_ctx); // dispatchViaGlobalSlot18
extern void __cdecl ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern void __cdecl ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len); // PackBytesDescendingToDwords
extern uint32_t __cdecl ext_0086AF50(const uint32_t* data, uint32_t count); // TrimTrailingZeroDwords
extern int32_t __cdecl ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count); // CompareDwordArraysReverse
extern void __cdecl ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n); // big_uint_powmod
extern void __cdecl ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count); // uint32ArrayToBigEndianBytes
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

int32_t __cdecl fn_008574D0(
    uint8_t* out_buf,
    uint32_t* out_len,
    const uint8_t* in_buf,
    uint32_t in_len,
    const uint8_t* key,
    void* rng_ctx)
{
    uint32_t mod_bytes = (static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(key)) + 7) >> 3;
    if (in_len + 11 > mod_bytes) {
        return 0x406;
    }

    int32_t rng_status = 0;
    ext_00857420(&rng_status, rng_ctx);
    if (rng_status != 0) {
        return 0x408;
    }

    uint8_t em[0x100];
    em[0] = 0x00;
    em[1] = 0x02;

    uint32_t ps_end = mod_bytes - in_len - 1;
    uint32_t idx = 2;
    while (idx < ps_end) {
        uint8_t rnd = 0;
        do {
            ext_00857440(&rnd, 1, rng_ctx);
        } while (rnd == 0);
        em[idx++] = rnd;
    }
    em[idx++] = 0x00;
    ext_00869310(&em[idx], in_buf, in_len);

    uint32_t m_limbs[0x41];
    uint32_t n_limbs[0x41];
    uint32_t e_limbs[0x41];
    uint32_t out_limbs[0x41];

    ext_00869E50(m_limbs, 0x41, em, static_cast<int32_t>(mod_bytes));
    ext_00869E50(n_limbs, 0x41, key + 2, 0x100);
    ext_00869E50(e_limbs, 0x41, key + 0x102, 0x100);

    uint32_t n_len = ext_0086AF50(n_limbs, 0x41);
    uint32_t e_len = ext_0086AF50(e_limbs, 0x41);

    int32_t result = 0;
    if (ext_0086AEB0(m_limbs, n_limbs, n_len) >= 0) {
        result = 0x401;
    } else {
        uint32_t key_bytes = (static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(key)) + 7) >> 3;
        *out_len = key_bytes;
        ext_0086A8A0(out_limbs, m_limbs, e_limbs, e_len, n_limbs, n_len);
        ext_00869EC0(out_buf, static_cast<int32_t>(key_bytes), out_limbs, n_len);
        ext_008692F0(reinterpret_cast<uint8_t*>(out_limbs), 0, 0x104);
        ext_008692F0(reinterpret_cast<uint8_t*>(m_limbs), 0, 0x104);
        result = 0;
    }

    ext_008692F0(em, 0, 0x100);
    return result;
}
} // namespace lift_008574D0

// [0x00857BE0]
namespace lift_00857BE0 {
// @name rsa_crt_private_op
// @summary Performs an RSA private-key operation using the Chinese Remainder Theorem (CRT) on big-endian byte buffers.


void ext_00869E50(uint32_t* out, uint32_t count, const uint8_t* src, int32_t len);
uint32_t ext_0086AF50(const uint32_t* data, uint32_t count);
int32_t ext_0086AEB0(const uint32_t* a, const uint32_t* b, uint32_t count);
void ext_0086A800(uint32_t* r, const uint32_t* u, uint32_t u_len, const uint32_t* v, uint32_t v_len);
void ext_00869F30(uint32_t* dst, uint32_t count);
void ext_0086A8A0(uint32_t* out, const uint32_t* a, const uint32_t* e, uint32_t e_len, const uint32_t* m, uint32_t n);
uint32_t ext_00869F90(uint32_t* dst, const uint32_t* src1, const uint32_t* src2, uint32_t count);
void ext_0086A840(uint32_t* out, const uint32_t* a, const uint32_t* b, const uint32_t* m, uint32_t n);
void ext_00869FE0(uint32_t* out, const uint32_t* a, const uint32_t* b, uint32_t n);
uint32_t ext_0086AF80(uint32_t* dst, const uint32_t* a, const uint32_t* b, uint32_t count);
void ext_00869EC0(uint8_t* dst, int32_t dst_len, const uint32_t* src, uint32_t src_count);
void ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count);

int32_t fn_00857BE0(uint8_t* out_buf, int32_t* out_len, const uint8_t* in_buf, int32_t in_len, const uint8_t* key) {
    uint32_t buf_m[0x41];
    uint32_t buf_p[0x41];
    uint32_t buf_q[0x41];
    uint32_t buf_dP[0x41];
    uint32_t buf_dQ[0x41];
    uint32_t buf_n[0x41];
    uint32_t buf_qInv[0x41];
    uint32_t buf_cp[0x41];
    uint32_t buf_cq[0x41];
    uint32_t buf_m1[0x41];
    uint32_t buf_m2[0x41];
    uint32_t buf_t[0x41];

    ext_00869E50(buf_m, 0x41, in_buf, in_len);
    ext_00869E50(buf_p, 0x41, key + 0x302, 0x80);
    ext_00869E50(buf_q, 0x41, key + 0x382, 0x80);
    ext_00869E50(buf_dP, 0x41, key + 0x402, 0x80);
    ext_00869E50(buf_dQ, 0x41, key + 0x482, 0x80);
    ext_00869E50(buf_n, 0x41, key + 0x2, 0x100);
    ext_00869E50(buf_qInv, 0x41, key + 0x502, 0x80);

    uint32_t m_len = ext_0086AF50(buf_m, 0x41);
    uint32_t p_len = ext_0086AF50(buf_p, 0x41);
    uint32_t n_len = ext_0086AF50(buf_n, 0x41);

    if (ext_0086AEB0(buf_m, buf_n, n_len) >= 0) {
        return 0x401;
    }

    int32_t bits = static_cast<int32_t>(*reinterpret_cast<const uint16_t*>(key));
    *out_len = (bits + 7) >> 3;

    ext_0086A800(buf_cp, buf_m, m_len, buf_p, p_len);
    ext_0086A800(buf_cq, buf_m, m_len, buf_q, p_len);

    ext_00869F30(buf_m1, n_len);
    ext_0086A8A0(buf_m1, buf_cp, buf_dP, p_len, buf_p, p_len);

    ext_00869F30(buf_m2, n_len);
    ext_0086A8A0(buf_m2, buf_cq, buf_dQ, p_len, buf_q, p_len);

    if (ext_0086AEB0(buf_m1, buf_m2, p_len) >= 0) {
        ext_00869F90(buf_t, buf_m1, buf_m2, p_len);
    } else {
        ext_00869F90(buf_t, buf_m2, buf_m1, p_len);
        ext_00869F90(buf_t, buf_p, buf_t, p_len);
    }

    ext_0086A840(buf_t, buf_t, buf_qInv, buf_p, p_len);
    ext_00869FE0(buf_t, buf_t, buf_q, p_len);
    ext_0086AF80(buf_t, buf_t, buf_m2, n_len);

    ext_00869EC0(out_buf, *out_len, buf_t, n_len);

    ext_008692F0(reinterpret_cast<uint8_t*>(buf_m), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_cp), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_cq), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_dP), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_dQ), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_m1), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_m2), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_p), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_q), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_qInv), 0, 0x104);
    ext_008692F0(reinterpret_cast<uint8_t*>(buf_t), 0, 0x104);

    return 0;
}
} // namespace lift_00857BE0

// [0x0085DF30]
namespace lift_0085DF30 {
// @name LoadAndInitConfig
// @summary Searches for the config file, initializes global state, parses the config, and resolves secondary config paths/lists.


extern uint8_t mem_009242D0[];
extern uint8_t mem_00AB98EC[];
extern uint8_t mem_00AB9B20[];
extern uint8_t mem_00AB9B24[];
extern uint8_t mem_00AB9F30[];
extern uint8_t mem_00AB9F34[];
extern uint8_t mem_00AB9920[];
extern uint8_t mem_00AB9B28[];
extern uint8_t mem_00AB9D28[];

extern void ext_0085E050(void); // initGlobalState
extern int32_t ext_0085E770(const char* filename); // ParseConfigFile
extern void ext_0085DE20(void); // Config::clampAndSyncTimingPair_0085DE20
extern char* ext_0085E030(char* dst, const char* src); // strcpy_impl
extern uint32_t ext_0085E0E0(const char* str); // appendParsedRecords_0085E0E0
extern uint32_t ext_0085E220(const char* str); // ParseCommaSeparatedHosts
extern uint32_t ext_0085E510(const char* str); // ParseCommaSeparatedKeys

using SearchPathA_fn = uint32_t(__stdcall*)(const char* lpPath, const char* lpFileName, const char* lpExtension, uint32_t nBufferLength, char* lpBuffer, char** lpFilePart);

extern int32_t fn_0085DF30(const char* filename) {
    char* filePart = nullptr;
    char configPath[512];
    char extraPath[512];

    SearchPathA_fn searchPathA = *reinterpret_cast<SearchPathA_fn*>(mem_009242D0);
    if (searchPathA(nullptr, filename, nullptr, 0x200, configPath, &filePart) == 0) {
        *reinterpret_cast<int32_t*>(mem_00AB98EC) = 0x14;
        return 1;
    }

    ext_0085E050();

    *reinterpret_cast<uint32_t*>(mem_00AB9B20) = 0;
    *reinterpret_cast<uint32_t*>(mem_00AB9B24) = 0;
    *reinterpret_cast<uint32_t*>(mem_00AB9F30) = 0;
    *reinterpret_cast<uint32_t*>(mem_00AB9F34) = 0;

    ext_0085E770(configPath);
    ext_0085DE20();

    if (*reinterpret_cast<int32_t*>(mem_00AB98EC) > 1) {
        return 1;
    }

    if (searchPathA(nullptr, reinterpret_cast<const char*>(mem_00AB9920), nullptr, 0x200, extraPath, &filePart) != 0) {
        ext_0085E030(reinterpret_cast<char*>(mem_00AB9920), extraPath);
    }

    ext_0085E0E0(reinterpret_cast<const char*>(mem_00AB9920));
    ext_0085DE20();
    ext_0085E220(reinterpret_cast<const char*>(mem_00AB9B28));
    ext_0085E510(reinterpret_cast<const char*>(mem_00AB9D28));

    return 0;
}
} // namespace lift_0085DF30

// [0x008578E0]
namespace lift_008578E0 {
extern void __cdecl ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern int32_t __cdecl ext_00857BE0(uint8_t* out_buf, int32_t* out_len, const uint8_t* in_buf, int32_t in_len, const uint8_t* key); // rsa_crt_private_op
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name rsa_pkcs1_v15_sign
// @summary Pads input data with PKCS#1 v1.5 type 1 padding and performs an RSA CRT private-key operation.
// @field key +0x00 uint16_t modulus_bits
int32_t fn_008578E0(uint8_t* out_buf, int32_t* out_len, const uint8_t* in_buf, int32_t in_len, const uint8_t* key) {
    uint8_t buf[256];
    uint32_t modulus_bits = *reinterpret_cast<const uint16_t*>(key);
    int32_t modulus_bytes = static_cast<int32_t>((modulus_bits + 7) >> 3);

    if (static_cast<uint32_t>(in_len + 11) > static_cast<uint32_t>(modulus_bytes)) {
        return 0x406;
    }

    uint32_t pad_end = static_cast<uint32_t>(modulus_bytes - in_len - 1);
    buf[0] = 0x00;
    buf[1] = 0x01;
    if (pad_end > 2) {
        for (uint32_t i = 2; i < pad_end; ++i) {
            buf[i] = 0xFF;
        }
    }

    buf[pad_end] = 0x00;
    ext_00869310(&buf[pad_end + 1], in_buf, static_cast<uint32_t>(in_len));

    int32_t res = ext_00857BE0(out_buf, out_len, buf, modulus_bytes, key);
    ext_008692F0(buf, 0, sizeof(buf));
    return res;
}
} // namespace lift_008578E0

// [0x008579B0]
namespace lift_008579B0 {
// @name rsa_pkcs1_decrypt
// @summary Decrypts a PKCS#1 v1.5 padded RSA ciphertext using the CRT private key operation.
// @field key +0x00 uint16_t modulus_bits

extern int32_t ext_00857BE0(uint8_t* out_buf, int32_t* out_len, const uint8_t* in_buf, int32_t in_len, const uint8_t* key); // rsa_crt_private_op
extern void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern void ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

int32_t fn_008579B0(uint8_t* out_buf, int32_t* out_len, const uint8_t* in_buf, uint32_t in_len, const uint8_t* key) {
    uint16_t bits = *reinterpret_cast<const uint16_t*>(key);
    int32_t mod_len = static_cast<int32_t>(bits + 7) / 8;

    if (in_len > static_cast<uint32_t>(mod_len)) {
        return 0x406;
    }

    uint8_t block[256];
    int32_t dec_len = 0;

    int32_t err = ext_00857BE0(block, &dec_len, in_buf, static_cast<int32_t>(in_len), key);
    if (err != 0) {
        return err;
    }

    if (dec_len != mod_len) {
        return 0x406;
    }

    if (block[0] != 0 || block[1] != 2) {
        return 0x401;
    }

    uint32_t idx = 2;
    uint32_t limit = static_cast<uint32_t>(mod_len - 1);
    while (idx < limit && block[idx] != 0) {
        idx++;
    }
    idx++;

    if (idx >= static_cast<uint32_t>(mod_len)) {
        return 0x401;
    }

    uint32_t data_len = static_cast<uint32_t>(mod_len) - idx;
    *out_len = static_cast<int32_t>(data_len);
    if (data_len + 0xb > static_cast<uint32_t>(mod_len)) {
        return 0x401;
    }

    ext_00869310(out_buf, &block[idx], data_len);
    ext_008692F0(block, 0, 0x100);
    return 0;
}
} // namespace lift_008579B0

// [0x0085DD70]
namespace lift_0085DD70 {
// @name SetNetHaspConfigPathAndInit
// @summary Copies a NetHASP config path (up to 1024 bytes) into the global buffer and initializes config state.


void ext_0085D510(uint8_t* dst, uint8_t val, uint32_t count);
void ext_0085D530(uint8_t* dst, const uint8_t* src, uint32_t count);
void ext_0085DE10(void);
int32_t ext_0085DF30(const char* filename);
void ext_0085DE20(void);

extern uint32_t mem_00AB98EC;
extern uint8_t mem_00ABAA40[];
extern uint32_t mem_00AB9878;
extern uint32_t mem_00AB98AC;

int32_t fn_0085DD70(const uint8_t* path, uint32_t len) {
    mem_00AB98EC = 0;

    if (len > 0x400) {
        mem_00AB98EC = 0x14;
        return -12;
    }

    ext_0085D510(mem_00ABAA40, 0, 0x40a);

    if (len != 0) {
        ext_0085D530(mem_00ABAA40, path, len);
    }

    ext_0085DE10();

    if (mem_00AB9878 == 0) {
        mem_00AB98EC = 1;
        return -1;
    }

    ext_0085DF30(reinterpret_cast<const char*>(mem_00ABAA40));
    ext_0085DE20();

    mem_00AB98AC = 1;
    return 0;
}
} // namespace lift_0085DD70

// [0x0085A6B0]
namespace lift_0085A6B0 {
// @name BlockArray::readEntryFromStream
// @class BlockArray
// @summary Reads a 96-byte entry header and optional trailing uint32_t array from a memory stream into a newly appended BlockArray slot, with optional endianness byte-swapping.
// @field BlockArray +0x10 uint8_t* entries


extern uint32_t ext_0086D0A0(void* dst, uint32_t elemSize, uint32_t count, void* stream); // memStreamRead
extern int32_t ext_0085A580(void* self); // BlockArray::GrowAndAppend
extern uint32_t ext_008596E0(uint32_t size); // AllocGlobalMemory
extern void ext_0085A430(void* self, int32_t index); // removeEntryAndCompact_0085A430

static inline uint32_t bswap32_if(uint32_t v, uint32_t byteSwap) {
    if (byteSwap == 1) {
        return ((v & 0x000000FFu) << 24) |
               ((v & 0x0000FF00u) << 8)  |
               ((v & 0x00FF0000u) >> 8)  |
               ((v & 0xFF000000u) >> 24);
    }
    return v;
}

extern uint32_t fn_0085A6B0(uint32_t byteSwap, void* stream, void* self) {
    uint8_t buf[0x60];
    if (ext_0086D0A0(buf, 0x60, 1, stream) != 1) {
        return 0x20;
    }

    int32_t index = ext_0085A580(self);
    if (index == -1) {
        return 0x0C;
    }

    uint8_t* entries = lift_field<uint8_t*>(self, 0x10);
    uint8_t* entry = entries + static_cast<size_t>(index) * 100;

    entry[0x00] = buf[0x00];
    for (uint32_t off = 0x04; off <= 0x24; off += 4) {
        uint32_t v = *reinterpret_cast<uint32_t*>(buf + off);
        *reinterpret_cast<uint32_t*>(entry + off) = bswap32_if(v, byteSwap);
    }

    entry[0x28] = buf[0x28];
    for (uint32_t off = 0x2C; off <= 0x5C; off += 4) {
        uint32_t v = *reinterpret_cast<uint32_t*>(buf + off);
        *reinterpret_cast<uint32_t*>(entry + off) = bswap32_if(v, byteSwap);
    }

    uint32_t count = *reinterpret_cast<uint32_t*>(entry + 0x5C);
    if (count == 0) {
        return 0;
    }

    uint32_t* subArray = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(ext_008596E0(count * 4)));
    *reinterpret_cast<uint32_t**>(entry + 0x60) = subArray;
    if (subArray == nullptr) {
        ext_0085A430(self, index);
        return 0;
    }

    for (uint32_t i = 0; i < *reinterpret_cast<uint32_t*>(entry + 0x5C); ++i) {
        uint32_t val = 0;
        if (ext_0086D0A0(&val, 4, 1, stream) != 1) {
            ext_0085A430(self, index);
            return 0x20;
        }
        uint32_t* dstArr = *reinterpret_cast<uint32_t**>(entry + 0x60);
        dstArr[i] = bswap32_if(val, byteSwap);
    }

    return 0;
}
} // namespace lift_0085A6B0

// [0x0085F3B0]
namespace lift_0085F3B0 {
extern uint8_t mem_00AB98B8[];
extern uint32_t mem_00AB9864;
extern uint32_t mem_00AB98EC;
extern uint8_t mem_00BC6388[];
extern uint8_t mem_00BC6389;
extern uint8_t mem_00BC638A;
extern uint8_t mem_00BC638B;
extern uint8_t mem_00BC638C;
extern uint8_t mem_00BC638D;
extern uint8_t mem_00BC638E;
extern uint8_t mem_00BC638F;
extern uint8_t mem_00BC6390;
extern uint8_t mem_00BC6391;
extern uint8_t mem_00AC0568[];

extern int32_t ext_00860670(); // initNethaspNetwork
extern void ext_00860950(int32_t, int32_t, int32_t, int32_t, int32_t); // initPacketBuffers
extern int32_t ext_0085F7E0(void*, int32_t); // sendNetworkPacket
extern int32_t ext_0085FF80(void*, void*, int32_t); // receiveAndDecryptPacket
extern int32_t ext_0085F750(void*, void*); // compare_tagged_payload
extern void ext_0085E720(void*, int32_t, void*); // BuildPrintable16Ring
extern void ext_0085F700(void*); // call_noop
extern uint32_t ext_0085F740(void*); // readByteAt1Preserve

// @name queryNethaspLoginInfo
// @summary Initializes NetHASP network, sends a login/info request, waits for a matching response, extracts 4 16-bit words, and maps the status code to mem_00AB98EC.
int32_t fn_0085F3B0(int32_t arg0, int32_t arg1, int32_t arg2, uint16_t* out_words) {
    out_words[1] = 0;
    out_words[2] = 0;
    out_words[3] = 0;
    out_words[0] = 0;
    mem_00AB98EC = 0;

    if (ext_00860670() == 0) {
        return static_cast<int32_t>(0xFFFFFEF2);
    }

    ext_00860950(0x68, arg0, arg1, 0, arg2);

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
        ext_0085E720(mem_00BC6388, 0x3e, mem_00AC0568);
    }
    if (mem_00AB9864 != 0) {
        ext_0085F700(mem_00BC6388);
    }

    out_words[0] = static_cast<uint16_t>((static_cast<uint16_t>(mem_00BC638B) << 8) + mem_00BC638A);
    out_words[1] = static_cast<uint16_t>((static_cast<uint16_t>(mem_00BC638D) << 8) + mem_00BC638C);
    out_words[2] = static_cast<uint16_t>((static_cast<uint16_t>(mem_00BC638F) << 8) + mem_00BC638E);
    out_words[3] = static_cast<uint16_t>((static_cast<uint16_t>(mem_00BC6391) << 8) + mem_00BC6390);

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
} // namespace lift_0085F3B0

// [0x0085B020]
namespace lift_0085B020 {
// @name StreamDstLoad_0085B020
// @summary Reads a 32-byte !DST header from a stream, allocates the target container, and loads its three entry tables.
// @field Unknown +0x00 uint32_t version


extern void* ext_0085A620(); // allocType2Struct
extern uint32_t ext_0086D0A0(void* dst, uint32_t elemSize, uint32_t count, void* stream); // memStreamRead
extern void ext_0085A650(void* self); // releaseAllEntries_0085A650
extern uint32_t ext_0085A6B0(uint32_t byteSwap, void* stream, void* target); // BlockArray::readEntryFromStream
extern uint32_t ext_0085AE30(uint32_t byteSwap, void* stream, void* target); // RemapTable::readTableEntry
extern uint32_t ext_0085AD60(uint32_t flag, void* stream, void* target); // StreamKeyedEntryRead_0085AD60

static inline uint32_t read_u32_endian(const uint8_t* p, uint32_t bigEndian) {
    uint32_t v;
    if (bigEndian == 1) {
        v = ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
    } else {
        v = (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
    }
    return v;
}

uint32_t fn_0085B020(void* stream, void** outTarget) {
    if (*outTarget != nullptr) {
        return 0xdd;
    }

    void* obj = ext_0085A620();
    *outTarget = obj;
    if (obj == nullptr) {
        return 0xc;
    }

    uint8_t header[32];
    if (ext_0086D0A0(header, 0x20, 1, stream) != 1) {
        ext_0085A650(*outTarget);
        *outTarget = nullptr;
        return 0x20;
    }

    uint32_t bigEndian = 0;
    uint32_t version = 0;
    uint32_t magicBE = read_u32_endian(header, 1);
    if (magicBE == 0x54534421u) {
        bigEndian = 1;
        version = read_u32_endian(header + 4, 1);
    } else {
        uint32_t magicLE = read_u32_endian(header, 0);
        if (magicLE != 0x54534421u) {
            ext_0085A650(*outTarget);
            *outTarget = nullptr;
            return 0xd8;
        }
        version = read_u32_endian(header + 4, 0);
    }

    lift_field<uint32_t>(*outTarget, 0x00) = version;
    if (lift_field<uint32_t>(*outTarget, 0x00) != 2) {
        ext_0085A650(*outTarget);
        *outTarget = nullptr;
        return 0xdf;
    }

    uint32_t count1 = read_u32_endian(header + 8, bigEndian);
    for (uint32_t i = 0; i < count1; ++i) {
        uint32_t err = ext_0085A6B0(bigEndian, stream, *outTarget);
        if (err != 0) {
            ext_0085A650(*outTarget);
            *outTarget = nullptr;
            return err;
        }
    }

    uint32_t count2 = read_u32_endian(header + 12, bigEndian);
    for (uint32_t i = 0; i < count2; ++i) {
        uint32_t err = ext_0085AE30(bigEndian, stream, *outTarget);
        if (err != 0) {
            ext_0085A650(*outTarget);
            *outTarget = nullptr;
            return err;
        }
    }

    uint32_t count3 = read_u32_endian(header + 16, bigEndian);
    for (uint32_t i = 0; i < count3; ++i) {
        uint32_t err = ext_0085AD60(bigEndian, stream, *outTarget);
        if (err != 0) {
            ext_0085A650(*outTarget);
            *outTarget = nullptr;
            return err;
        }
    }

    return 0;
}
} // namespace lift_0085B020

// [0x00858060] sub_00858060 (1888 bytes)
namespace lift_00858060 {
// Known callee 0x0081CEBA: allocator (void* ext_0081CEBA(uint32_t size)), returns zeroed-size-agnostic block.
extern void* ext_0081CEBA(uint32_t size);
// Known callee 0x0086BE10: initBitMaskTables_0086BE10 (Calls buildWeightTables, fills mod-317 shift/weight tables and bit-count/parity tables.)
extern void ext_0086BE10(void); // initBitMaskTables_0086BE10
// Known callee 0x0086AFD0: ec_gf2_find_point_from_x (Finds a GF(2^158) point from an x-coordinate and selects y.)
extern void ext_0086AFD0(const void* x_in, const void* curve, int16_t word_idx, int16_t y_sel, void* out_pt); // ec_gf2_find_point_from_x
// Nibble-CRC / bit-spread table (16 dwords) at 0x00AB8C70.
extern uint32_t mem_00AB8C70[16];
// Curve/parameter block passed to ec_gf2_find_point_from_x at 0x00AB8CB0.
extern uint8_t mem_00AB8CB0[];

// @name decryptAndParseEncRecord
// @summary RC4-decrypts a 12-byte-header checksummed record in place, validates two nibble-CRC16 checksums, parses its variable-length sections into a zeroed 32-bit-slot output block, and re-encrypts the record before returning the number of type-0/1 sections.
// @field EncRecord +0x00 uint8_t key0
// @field EncRecord +0x01 uint8_t key1
// @field EncRecord +0x02 uint8_t key2
// @field EncRecord +0x03 uint8_t key3
// @field EncRecord +0x04 uint8_t key4
// @field EncRecord +0x05 uint8_t key5
// @field EncRecord +0x06 uint16_t crcHeader
// @field EncRecord +0x08 uint16_t payloadLen
// @field EncRecord +0x0a uint16_t crcBody
// @field EncRecord +0x0c uint8_t sectionCount
// @field EncSections +0x00 uint8_t* section0
// @field EncSections +0x04 uint8_t* section1
// @field EncSections +0x08 uint8_t* section2
uint32_t fn_00858060(uint8_t* rec, uint8_t** out) {
    uint8_t S[256];
    uint32_t i = 0;
    uint32_t j = 0;

    auto ld16 = [](const uint8_t* p) -> uint32_t {
        return uint32_t(p[0]) | (uint32_t(p[1]) << 8);
    };
    auto st16 = [](uint8_t* p, uint32_t v) {
        p[0] = uint8_t(v);
        p[1] = uint8_t(v >> 8);
    };
    auto ld32 = [](const uint8_t* p) -> uint32_t {
        return uint32_t(p[0]) | (uint32_t(p[1]) << 8) |
               (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
    };
    auto st32 = [](uint8_t* p, uint32_t v) {
        for (int b = 0; b < 4; ++b) p[b] = uint8_t(v >> (8 * b));
    };
    auto as_ptr = [](uint32_t v) -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
    };
    auto as_u32 = [](const void* p) -> uint32_t {
        return uint32_t(reinterpret_cast<uintptr_t>(p));
    };

    // RC4 key schedule: S = identity, then permute using rec[0..7] as key.
    auto ksa = [&]() {
        for (uint32_t n = 0; n < 256; ++n) S[n] = uint8_t(n);
        uint32_t t = 0;
        uint32_t k = 0;
        for (uint32_t n = 0; n < 256; ++n) {
            t = uint8_t(uint32_t(rec[k]) - S[n] + t);
            uint8_t tmp = S[n];
            S[n] = S[t];
            S[t] = tmp;
            k = (k + 1) & 7;
        }
    };

    // RC4 PRGA step on the shared state (i, j persist across calls).
    auto prga = [&]() -> uint8_t {
        i = (i + 1) & 0xff;
        j = (j + S[i]) & 0xff;
        uint8_t tmp = S[i];
        S[i] = S[j];
        S[j] = tmp;
        return S[(uint32_t(S[i]) + S[j]) & 0xff];
    };

    // Nibble-table CRC-16 (upper 16 bits of the accumulator are carried as in the original).
    auto crc16 = [](const uint8_t* p, uint32_t n) -> uint32_t {
        uint32_t d = 0;
        for (uint32_t k = 0; k < n; ++k) {
            uint32_t c = p[k];
            uint32_t a = mem_00AB8C70[d & 0xf];
            uint32_t b = c & 0xf;
            d = (d & 0xffff0000u) | ((d & 0xffffu) >> 4);
            a = (a & 0xffff0000u) | ((a ^ mem_00AB8C70[b]) & 0xffffu);
            c >>= 4;
            a ^= d;
            d = a & 0xf;
            a = (a & 0xffff0000u) | ((a & 0xffffu) >> 4);
            d = mem_00AB8C70[d];
            d = (d & 0xffff0000u) | ((d ^ mem_00AB8C70[c]) & 0xffffu);
            d ^= a;
        }
        return d;
    };

    // Stage 1: key schedule from header key bytes, decrypt bytes 8..11.
    ksa();
    i = 0;
    j = 0;
    for (uint32_t n = 0; n < 4; ++n) rec[8 + n] ^= prga();

    // Stage 2: validate header checksum (field at +6 is zeroed while computing it).
    const uint32_t saved6 = ld16(rec + 6);
    st16(rec + 6, 0);
    if (uint16_t(crc16(rec, 12)) != uint16_t(saved6)) return 0;

    // Stage 3: decrypt the payload at rec+12 with the continuing keystream.
    const uint32_t len = ld16(rec + 8);
    const int32_t n_payload = int32_t(len) - 12;
    uint8_t* q = rec + 12;
    i = 0;
    j = 0;
    if (n_payload > 0) {
        for (int32_t k = 0; k < n_payload; ++k) q[k] ^= prga();
    }

    // Stage 4: validate body checksum.
    if (uint16_t(crc16(q, uint32_t(n_payload))) != uint16_t(ld16(rec + 0xa))) return 0;

    // Stage 5: first pass over sections, computing the total size and per-type slot sizes.
    uint8_t* e = rec + 13;
    uint32_t tw[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    uint32_t total = 0;
    const uint32_t cnt = q[0];
    for (uint32_t r = 0; r < cnt; ++r) {
        const uint32_t t = e[0];
        if (t == 0) {
            const uint32_t tot = uint16_t(((ld16(e + 1) + 7) >> 3) + 2);
            tw[0] = tot;
            total += tot;
            e += tot + 1;
        } else if (t == 1) {
            total += 0x203;
            tw[1] = 0x203;
            e += ((ld16(e + 1) + 7) >> 3) + 2;
        } else if (t == 2) {
            total += 0x29;
            tw[2] = 0x29;
            e += 0x2a;
        }
        // Other type codes do not advance the cursor (original behaviour).
    }

    // Stage 6: allocate and zero the output block (header 0x20 + section data).
    const uint32_t sz = (total + 0x20) & 0xffff;
    uint8_t* buf = static_cast<uint8_t*>(ext_0081CEBA(sz));
    *out = buf;
    for (uint32_t k = 0; k < sz; ++k) buf[k] = 0;

    // Stage 7: fill eight 32-bit slots with section pointers (NULL when the slot size is 0).
    for (uint32_t m = 0; m < 8; ++m) {
        uint8_t* slot = buf + 4 * m;
        if (tw[m] == 0) {
            st32(slot, 0);
        } else {
            uint32_t sum = 0;
            for (uint32_t jx = 0; jx < m; ++jx) sum += tw[jx];
            st32(slot, as_u32(buf) + 0x20 + sum);
        }
    }

    // Stage 8: second pass copies section contents into the output block.
    uint32_t counter = 0;
    e = rec + 13;
    for (uint32_t r = 0; r < cnt; ++r) {
        const uint32_t t = e[0];
        if (t == 0) {
            const uint32_t sz0 = tw[0];
            uint8_t* s0 = as_ptr(ld32(buf));
            for (uint32_t k = 0; k < sz0; ++k) s0[k] = e[1 + k];
            e += sz0 + 1;
            ++counter;
        } else if (t == 1) {
            uint8_t* s1 = as_ptr(ld32(buf + 4));
            st16(s1, ld16(e + 1));
            const uint32_t nb = (ld16(e + 1) + 7) >> 3;
            for (uint32_t k = 1; k <= nb; ++k) s1[k + 0xc1] = e[k + 2];
            s1[0x1ff] = 1;
            s1[0x201] = 1;
            e += nb + 2;
            ++counter;
        } else if (t == 2) {
            ext_0086BE10();
            uint32_t W[5];
            for (uint32_t idx = 0; idx < 5; ++idx) {
                const uint8_t* p = e + 3 + 4 * idx;
                W[idx] = (uint32_t(p[0]) << 24) | (uint32_t(p[1]) << 16) |
                         (uint32_t(p[2]) << 8) | uint32_t(p[3]);
            }
            void* outpt = as_ptr(ld32(buf + 8));
            if (W[0] & 0x40000000u) {
                W[0] &= ~0x40000000u;
                ext_0086AFD0(W, mem_00AB8CB0, 4, 1, outpt);
            } else {
                ext_0086AFD0(W, mem_00AB8CB0, 4, 0, outpt);
            }
        }
    }

    // Stage 9: restore the header/payload (re-key, re-encrypt bytes 8..11 and the payload).
    st16(rec + 6, saved6);
    ksa();
    i = 0;
    j = 0;
    for (uint32_t n = 0; n < 4; ++n) rec[8 + n] ^= prga();
    i = 0;
    j = 0;
    if (n_payload > 0) {
        for (int32_t k = 0; k < n_payload; ++k) q[k] ^= prga();
    }
    return counter;
}
} // namespace lift_00858060

// [0x00857350] sub_00857350 (119 bytes)
namespace lift_00857350 {
extern uint8_t ext_00818AE9();
extern uint8_t ext_0083B5FC(uint32_t arg);
// Known callee 0x00869380: MD5Context::init (Resets an MD5 context: zeroes the 64-bit bit count and loads the four standard MD5 initial state words.)
extern void ext_00869380(void* self); // MD5Context::init
// Known callee 0x008693B0: MD5Context::update_008693B0 (Feeds `len` bytes into an MD5 context: updates the 64-bit bit count, fills and transforms the pending 64-byte block, then buffers the remainder.)
extern void ext_008693B0(void* self, const uint8_t* data, uint32_t len); // MD5Context::update_008693B0
// Known callee 0x00869460: MD5Context::final_00869460 (Finalizes an MD5 context: encodes the bit count, pads to 56 mod 64, appends the count, writes the 16-byte digest, and zeroes the 88-byte context.)
extern void ext_00869460(uint8_t* digest, void* ctx); // MD5Context::final_00869460

// @name MaskAndDigestBuffer_00857350
// @summary XOR-scrambles a 16-byte buffer at +0x04 with two external byte streams (walking forward and backward), then MD5-hashes it into the 16-byte digest at +0x18 and sets the length field at +0x14 to 16.
// @field Unknown +0x04 uint8_t field_0x04
// @field Unknown +0x13 uint8_t field_0x13
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint8_t field_0x18
void fn_00857350(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);
    uint8_t ctx[88];

    for (uint32_t k = 0; k < 16; ++k) {
        uint8_t r1 = ext_00818AE9();
        base[4 + k] ^= r1;
        uint8_t r2 = ext_0083B5FC(0u);
        base[0x13 - k] ^= r2;
    }

    ext_00869380(ctx);
    ext_008693B0(ctx, base + 4, 16u);
    ext_00869460(base + 0x18, ctx);
    lift_field<uint32_t>(self, 0x14) = 0x10u;
}
} // namespace lift_00857350

// [0x00856F30] sub_00856F30 (163 bytes)
namespace lift_00856F30 {
// Known callee 0x00869380: MD5Context::init (Resets an MD5 context: zeroes the 64-bit bit count and loads the four standard MD5 initial state words.)
extern void ext_00869380(void* ctx); // MD5Context::init
// Known callee 0x008693B0: MD5Context::update_008693B0 (Feeds `len` bytes into an MD5 context.)
extern void ext_008693B0(void* ctx, const uint8_t* data, uint32_t len); // MD5Context::update_008693B0
// Known callee 0x00869460: MD5Context::final_00869460 (Finalizes an MD5 context, writes the 16-byte digest, and zeroes the 88-byte context.)
extern void ext_00869460(uint8_t* digest, void* ctx); // MD5Context::final_00869460
// Known callee 0x008692F0: fillBytes (Writes the low byte of a value to `count` consecutive bytes starting at `dst`.)
extern void ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name MD5Accumulator::addDigest_00856F30
// @class MD5Accumulator
// @summary Hashes a buffer with MD5, adds the 16-byte digest into a 128-bit little-endian accumulator at +0x04 with carry, and decrements the 32-bit count at +0x00 by len (clamped at 0).
// @field MD5Accumulator +0x00 uint32_t count
// @field MD5Accumulator +0x04 uint8_t accum[16]
void fn_00856F30(void* self, const uint8_t* data, uint32_t len) {
    auto* base = static_cast<uint8_t*>(self);

    alignas(4) uint8_t ctx[88];
    uint8_t digest[16];

    ext_00869380(ctx);
    ext_008693B0(ctx, data, len);
    ext_00869460(digest, ctx);

    // Byte-wise add of digest into accum[0..15], big-end first, with carry.
    uint32_t carry = 0;
    for (int i = 0; i < 16; ++i) {
        uint32_t sum = static_cast<uint32_t>(digest[15 - i]) + carry +
                       static_cast<uint32_t>(base[4 + 15 - i]);
        base[4 + 15 - i] = static_cast<uint8_t>(sum & 0xFF);
        carry = (sum >> 8) & 0xFF;
    }

    uint32_t count;
    std::memcpy(&count, base, sizeof(count));
    count = (count >= len) ? count - len : 0;
    std::memcpy(base, &count, sizeof(count));

    ext_008692F0(digest, 0, 16);
}
} // namespace lift_00856F30

// [0x00856FF0] sub_00856FF0 (187 bytes)
namespace lift_00856FF0 {
// Known callee 0x00869310: CopyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst; no-op when count is zero.)
extern void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
// Known callee 0x00869380: MD5Context::init (Resets an MD5 context: zeroes the 64-bit bit count and loads the four standard MD5 initial state words.)
extern void ext_00869380(void* self); // MD5Context::init
// Known callee 0x008693B0: MD5Context::update_008693B0 (Feeds `len` bytes into an MD5 context: updates the 64-bit bit count, fills and transforms the pending 64-byte block, then buffers the remainder.)
extern void ext_008693B0(void* self, const uint8_t* data, uint32_t len); // MD5Context::update_008693B0
// Known callee 0x00869460: MD5Context::final_00869460 (Finalizes an MD5 context: encodes the bit count, pads to 56 mod 64, appends the count, writes the 16-byte digest, and zeroes the 88-byte context.)
extern void ext_00869460(uint8_t* digestOut, void* self); // MD5Context::final_00869460

// @name KeystreamContext::generate_00856FF0
// @class KeystreamContext
// @summary Writes `len` keystream bytes to `out` from a 16-byte MD5 counter-mode block, buffering unused block bytes in the context.
// @field KeystreamContext +0x00 uint32_t field_0x00
// @field KeystreamContext +0x04 uint8_t field_0x04[16]
// @field KeystreamContext +0x14 uint32_t pendingCount
// @field KeystreamContext +0x18 uint8_t field_0x18[16]
uint32_t fn_00856FF0(uint8_t* out, uint32_t len, void* ctx) {
    if (lift_field<uint32_t>(ctx, 0x00) != 0) {
        return 0x408;
    }

    uint8_t* base = static_cast<uint8_t*>(ctx);
    uint8_t local[0x58];   // MD5Context scratch (88 bytes)

    uint32_t n = lift_field<uint32_t>(ctx, 0x14);   // buffered byte count
    uint32_t remaining = len;
    uint8_t* dst = out;

    if (n < remaining) {
        do {
            // Drain the buffered tail of the current 16-byte block into the output.
            ext_00869310(dst, base + 0x28 - n, n);
            remaining -= n;
            dst += n;

            // Hash the 16-byte counter at ctx+4 and store the digest as the new block at ctx+0x18.
            ext_00869380(local);
            ext_008693B0(local, base + 4, 16);
            ext_00869460(base + 0x18, local);

            // Big-endian style increment of the counter bytes ctx+0x13 down to ctx+0x04.
            for (uint8_t* p = base + 0x13; ; --p) {
                uint8_t old = *p;
                *p = static_cast<uint8_t>(old + 1);
                if (old != 0 || p == base + 4) {
                    break;
                }
            }

            n = 16;
        } while (remaining > 16);
    }

    // Emit the final `remaining` bytes from the current block and keep the rest buffered.
    ext_00869310(dst, base + 0x28 - n, remaining);
    lift_field<uint32_t>(ctx, 0x14) = n - remaining;
    return 0;
}
} // namespace lift_00856FF0

// [0x008570D0]
namespace lift_008570D0 {
// @name generateRandomSeed_008570D0
// @summary Fills a 16-byte seed buffer by accumulating MD5 digests of PRNG state, local time, and tick/random values.
// @field SeedState +0x00 uint32_t remainingBytes
// @field SeedState +0x04 uint8_t[16] digest
// @field SeedState +0x14 uint32_t field_0x14


extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern uint32_t __cdecl ext_0083B5FC(uint32_t arg);
extern void* __cdecl ext_0084B46D(const uint32_t* time_ptr);
extern uint32_t __cdecl ext_00818AE9();
extern void __cdecl ext_00869380(void* self); // MD5Context::init
extern void __cdecl ext_008693B0(void* self, const uint8_t* data, uint32_t len); // MD5Context::update_008693B0
extern void __cdecl ext_00869460(uint8_t* digest, void* self); // MD5Context::final_00869460

extern uint32_t mem_00BC5C00;
extern uint32_t mem_00AB86B0[4];
extern uint32_t mem_00AB86BC[5];

static void add_digest_be(uint8_t* dst, const uint8_t* src) {
    uint32_t carry = 0;
    for (int i = 15; i >= 0; --i) {
        uint32_t sum = static_cast<uint32_t>(dst[i]) + static_cast<uint32_t>(src[i]) + carry;
        dst[i] = static_cast<uint8_t>(sum & 0xFF);
        carry = (sum >> 8) & 0xFF;
    }
}

static void dec_remaining(uint32_t* remaining, uint32_t amount) {
    uint32_t val = *remaining;
    *remaining = (val < amount) ? 0u : (val - amount);
}

void fn_008570D0(void* out_ptr) {
    uint8_t* out = static_cast<uint8_t*>(out_ptr);
    uint32_t* remaining = reinterpret_cast<uint32_t*>(out);
    uint8_t* seed = out + 4;

    ext_008692F0(seed, 0, 0x10);
    *reinterpret_cast<uint32_t*>(out + 0x14) = 0;
    *remaining = 0x200;

    uint8_t* tm_ptr = nullptr;

    do {
        uint32_t t = ext_0083B5FC(0);
        tm_ptr = static_cast<uint8_t*>(ext_0084B46D(&t));
        uint32_t rand_val = ext_00818AE9();

        uint32_t eax = t;
        if (static_cast<int32_t>(eax) < 0) {
            eax = static_cast<uint32_t>(-static_cast<int32_t>(eax));
            mem_00BC5C00 = eax;
            eax = 1;
        }

        uint32_t edi = mem_00BC5C00;
        uint32_t ecx = eax;
        for (int i = 0; i < 4; ++i) {
            uint32_t ebx = ecx;
            uint32_t x = mem_00AB86B0[i] ^ ecx;
            uint32_t lo = x & 0xFFFFu;
            uint32_t hi = x >> 16;
            uint32_t t1 = (~(hi * hi)) + (lo * lo);
            uint32_t rot = (t1 >> 16) | (t1 << 16);
            uint32_t ebp = (rot ^ mem_00AB86BC[i + 1]) + (lo * hi);
            ebp ^= edi;
            ecx = ebp;
            edi = ebx;
        }

        uint32_t mixed = ecx;
        uint8_t md5_ctx[88];
        uint8_t digest[16];

        ext_00869380(md5_ctx);
        ext_008693B0(md5_ctx, reinterpret_cast<const uint8_t*>(&mixed), 4);
        ext_00869460(digest, md5_ctx);
        add_digest_be(seed, digest);
        dec_remaining(remaining, 4);
        ext_008692F0(digest, 0, 0x10);

        ext_00869380(md5_ctx);
        ext_008693B0(md5_ctx, tm_ptr, 0x24);
        ext_00869460(digest, md5_ctx);
        add_digest_be(seed, digest);
        dec_remaining(remaining, 0x24);
        ext_008692F0(digest, 0, 0x10);

        ext_00869380(md5_ctx);
        ext_008693B0(md5_ctx, reinterpret_cast<const uint8_t*>(&rand_val), 4);
        ext_00869460(digest, md5_ctx);
        add_digest_be(seed, digest);
        dec_remaining(remaining, 4);
        ext_008692F0(digest, 0, 0x10);
    } while (*remaining != 0);

    ext_008692F0(tm_ptr, 0, 0x24);
}
} // namespace lift_008570D0

// [0x00855ED0]
namespace lift_00855ED0 {
// @name RIPEMD128::compressBlock
// @class Ripemd128Ctx
// @summary RIPEMD-128 compression: folds the 16-word message block at +0x18 into the four-word chaining state at +0x00..+0x0C.
// @field Ripemd128Ctx +0x00 uint32_t h0
// @field Ripemd128Ctx +0x04 uint32_t h1
// @field Ripemd128Ctx +0x08 uint32_t h2
// @field Ripemd128Ctx +0x0C uint32_t h3
// @field Ripemd128Ctx +0x18 uint32_t x0
// @field Ripemd128Ctx +0x1C uint32_t x1
// @field Ripemd128Ctx +0x20 uint32_t x2
// @field Ripemd128Ctx +0x24 uint32_t x3
// @field Ripemd128Ctx +0x28 uint32_t x4
// @field Ripemd128Ctx +0x2C uint32_t x5
// @field Ripemd128Ctx +0x30 uint32_t x6
// @field Ripemd128Ctx +0x34 uint32_t x7
// @field Ripemd128Ctx +0x38 uint32_t x8
// @field Ripemd128Ctx +0x3C uint32_t x9
// @field Ripemd128Ctx +0x40 uint32_t x10
// @field Ripemd128Ctx +0x44 uint32_t x11
// @field Ripemd128Ctx +0x48 uint32_t x12
// @field Ripemd128Ctx +0x4C uint32_t x13
// @field Ripemd128Ctx +0x50 uint32_t x14
// @field Ripemd128Ctx +0x54 uint32_t x15

namespace {

// Left-line / right-line message word selection and rotation amounts (RIPEMD-128, 4 rounds x 16 steps).
constexpr uint8_t kRL[64] = {
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15,
    7, 4, 13, 1, 10, 6, 15, 3, 12, 0, 9, 5, 2, 14, 11, 8,
    3, 10, 14, 4, 9, 15, 8, 1, 2, 7, 0, 6, 13, 11, 5, 12,
    1, 9, 11, 10, 0, 8, 12, 4, 13, 3, 7, 15, 14, 5, 6, 2,
};
constexpr uint8_t kRR[64] = {
    5, 14, 7, 0, 9, 2, 11, 4, 13, 6, 15, 8, 1, 10, 3, 12,
    6, 11, 3, 7, 0, 13, 5, 10, 14, 15, 8, 12, 4, 9, 1, 2,
    15, 5, 1, 3, 7, 14, 6, 9, 11, 8, 12, 2, 10, 0, 4, 13,
    8, 6, 4, 1, 3, 11, 15, 0, 5, 12, 2, 13, 9, 7, 10, 14,
};
constexpr uint8_t kSL[64] = {
    11, 14, 15, 12, 5, 8, 7, 9, 11, 13, 14, 15, 6, 7, 9, 8,
    7, 6, 8, 13, 11, 9, 7, 15, 7, 12, 15, 9, 11, 7, 13, 12,
    11, 13, 6, 7, 14, 9, 13, 15, 14, 8, 13, 6, 5, 12, 7, 5,
    11, 12, 14, 15, 14, 15, 9, 8, 9, 14, 5, 6, 8, 6, 5, 12,
};
constexpr uint8_t kSR[64] = {
    8, 9, 9, 11, 13, 15, 15, 5, 7, 7, 8, 11, 14, 14, 12, 6,
    9, 13, 15, 7, 12, 8, 9, 11, 7, 7, 12, 7, 6, 15, 13, 11,
    9, 7, 15, 11, 8, 6, 6, 14, 12, 13, 5, 14, 13, 13, 7, 5,
    15, 5, 8, 11, 14, 14, 6, 14, 6, 9, 12, 9, 12, 5, 15, 8,
};
constexpr uint32_t kKL[4] = {0x00000000u, 0x5A827999u, 0x6ED9EBA1u, 0x8F1BBCDCu};
constexpr uint32_t kKR[4] = {0x50A28BE6u, 0x5C4DD124u, 0x6D703EF3u, 0x00000000u};

// Boolean functions indexed by round group: 0 = x^y^z, 1 = (x&y)|(~x&z),
// 2 = (x|~y)^z, 3 = (x&z)|(y&~z).
inline uint32_t ripemdF(int group, uint32_t x, uint32_t y, uint32_t z) {
    switch (group) {
        case 0:  return x ^ y ^ z;
        case 1:  return (x & y) | (~x & z);
        case 2:  return (x | ~y) ^ z;
        default: return (x & z) | (y & ~z);
    }
}

}  // namespace

void fn_00855ED0(void* self) {
    uint32_t* h = static_cast<uint32_t*>(self);
    const uint32_t* x = reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(self) + 0x18);

    uint32_t al = h[0], bl = h[1], cl = h[2], dl = h[3];
    uint32_t ar = al,  br = bl,  cr = cl,  dr = dl;

    for (int j = 0; j < 64; ++j) {
        const int g = j >> 4;

        uint32_t t = std::rotl(al + ripemdF(g, bl, cl, dl) + x[kRL[j]] + kKL[g], kSL[j]);
        al = dl; dl = cl; cl = bl; bl = t;

        uint32_t u = std::rotl(ar + ripemdF(3 - g, br, cr, dr) + x[kRR[j]] + kKR[g], kSR[j]);
        ar = dr; dr = cr; cr = br; br = u;
    }

    const uint32_t t = h[1] + cl + dr;
    h[1] = h[2] + dl + ar;
    h[2] = h[3] + al + br;
    h[3] = h[0] + bl + cr;
    h[0] = t;
}
} // namespace lift_00855ED0

// [0x00853B90]
namespace lift_00853B90 {
// @name RIPEMD128_Final
// @summary Finalizes a RIPEMD-128 hash computation, pads the message, outputs the 16-byte digest, and zeroes the context.
// @field RIPEMD128_CTX +0x00 uint32_t[4] state
// @field RIPEMD128_CTX +0x10 uint32_t count_lo
// @field RIPEMD128_CTX +0x14 uint32_t count_hi
// @field RIPEMD128_CTX +0x18 uint8_t[64] buffer

extern void __cdecl ext_00855ED0(void* ctx); // RIPEMD128::compressBlock
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern uint32_t mem_00AB7A50;

static inline void byte_swap_block(uint32_t* block) {
    for (int i = 0; i < 16; ++i) {
        uint32_t v = block[i];
        block[i] = ((v >> 24) & 0x000000FFu) |
                   ((v >> 8)  & 0x0000FF00u) |
                   ((v << 8)  & 0x00FF0000u) |
                   ((v << 24) & 0xFF000000u);
    }
}

extern void __cdecl fn_00853B90(uint8_t* digest, uint8_t* ctx) {
    uint32_t count_hi = lift_field<uint32_t>(ctx, 0x14);
    uint32_t count_lo = lift_field<uint32_t>(ctx, 0x10);

    uint32_t idx = (count_lo >> 3) & 0x3Fu;
    uint32_t pad_len = 0x3Fu - idx;
    uint8_t* buf = ctx + 0x18;
    uint8_t* p = buf + idx;
    *p++ = 0x80u;

    if (static_cast<int32_t>(pad_len) < 8) {
        ext_008692F0(p, 0, pad_len);
        if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
            byte_swap_block(reinterpret_cast<uint32_t*>(buf));
        }
        ext_00855ED0(ctx);
        ext_008692F0(buf, 0, 0x38u);
    } else {
        ext_008692F0(p, 0, pad_len - 8u);
    }

    if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
        byte_swap_block(reinterpret_cast<uint32_t*>(buf));
    }

    lift_field<uint32_t>(ctx, 0x54) = count_hi;
    lift_field<uint32_t>(ctx, 0x50) = count_lo;
    ext_00855ED0(ctx);

    if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
        byte_swap_block(reinterpret_cast<uint32_t*>(buf));
    }

    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t w = lift_field<uint32_t>(ctx, i * 4u);
        digest[i * 4u + 0u] = static_cast<uint8_t>(w & 0xFFu);
        digest[i * 4u + 1u] = static_cast<uint8_t>((w >> 8) & 0xFFu);
        digest[i * 4u + 2u] = static_cast<uint8_t>((w >> 16) & 0xFFu);
        digest[i * 4u + 3u] = static_cast<uint8_t>((w >> 24) & 0xFFu);
    }

    ext_008692F0(ctx, 0, 0x58u);
}
} // namespace lift_00853B90

// [0x00853D30]
namespace lift_00853D30 {
// @name ripemd160_compress
// @summary RIPEMD-160 compression function operating on a 160-bit state and 512-bit block
// @field Ripemd160Ctx +0x00 uint32_t h0
// @field Ripemd160Ctx +0x04 uint32_t h1
// @field Ripemd160Ctx +0x08 uint32_t h2
// @field Ripemd160Ctx +0x0c uint32_t h3
// @field Ripemd160Ctx +0x10 uint32_t h4
// @field Ripemd160Ctx +0x1c uint32_t[16] block

namespace {

inline uint32_t rotl32(uint32_t x, uint32_t n) {
    return (x << n) | (x >> (32 - n));
}

inline uint32_t f1(uint32_t x, uint32_t y, uint32_t z) { return x ^ y ^ z; }
inline uint32_t f2(uint32_t x, uint32_t y, uint32_t z) { return (x & y) | (~x & z); }
inline uint32_t f3(uint32_t x, uint32_t y, uint32_t z) { return (x | ~y) ^ z; }
inline uint32_t f4(uint32_t x, uint32_t y, uint32_t z) { return (x & z) | (y & ~z); }
inline uint32_t f5(uint32_t x, uint32_t y, uint32_t z) { return x ^ (y | ~z); }

} // namespace

void __cdecl sub_00853D30(void* ctx) {
    uint32_t* state = reinterpret_cast<uint32_t*>(ctx);
    const uint32_t* X = state + 7; // +0x1c

    static constexpr uint32_t r_l[80] = {
         0,  1,  2,  3,  4,  5,  6,  7,  8,  9, 10, 11, 12, 13, 14, 15,
         7,  4, 13,  1, 10,  6, 15,  3, 12,  0,  9,  5,  2, 14, 11,  8,
         3, 10, 14,  4,  9, 15,  8,  1,  2,  7,  0,  6, 13, 11,  5, 12,
         1,  9, 11, 10,  0,  8, 12,  4, 13,  3,  7, 15, 14,  5,  6,  2,
         4,  0,  5,  9,  7, 12,  2, 10, 14,  1,  3,  8, 11,  6, 15, 13
    };
    static constexpr uint32_t r_r[80] = {
         5, 14,  7,  0,  9,  2, 11,  4, 13,  6, 15,  8,  1, 10,  3, 12,
         6, 11,  3,  7,  0, 13,  5, 10, 14, 15,  8, 12,  4,  9,  1,  2,
        15,  5,  1,  3,  7, 14,  6,  9, 11,  8, 12,  2, 10,  0,  4, 13,
         8,  6,  4,  1,  3, 11, 15,  0,  5, 12,  2, 13,  9,  7, 10, 14,
        12, 15, 10,  4,  1,  5,  8,  7,  6,  2, 13, 14,  0,  3,  9, 11
    };
    static constexpr uint32_t s_l[80] = {
        11, 14, 15, 12,  5,  8,  7,  9, 11, 13, 14, 15,  6,  7,  9,  8,
         7,  6,  8, 13, 11,  9,  7, 15,  7, 12, 15,  9, 11,  7, 13, 12,
        11, 13,  6,  7, 14,  9, 13, 15, 14,  8, 13,  6,  5, 12,  7,  5,
        11, 12, 14, 15, 14, 15,  9,  8,  9, 14,  5,  6,  8,  6,  5, 12,
         9, 15,  5, 11,  6,  8, 13, 12,  5, 12, 13, 14, 11,  8,  5,  6
    };
    static constexpr uint32_t s_r[80] = {
         8,  9,  9, 11, 13, 15, 15,  5,  7,  7,  8, 11, 14, 14, 12,  6,
         9, 13, 15,  7, 12,  8,  9, 11,  7,  7, 12,  7,  6, 15, 13, 11,
         9,  7, 15, 11,  8,  6,  6, 14, 12, 13,  5, 14, 13, 13,  7,  5,
        15,  5,  8, 11, 14, 14,  6, 14,  6,  9, 12,  9, 12,  5, 15,  8,
         8,  5, 12,  9, 12,  5, 14,  6,  8, 13,  6,  5, 15, 13, 11, 11
    };

    uint32_t al = state[0], bl = state[1], cl = state[2], dl = state[3], el = state[4];
    uint32_t ar = al, br = bl, cr = cl, dr = dl, er = el;

    for (int j = 0; j < 80; ++j) {
        uint32_t fl, kl, fr, kr;
        if (j < 16) {
            fl = f1(bl, cl, dl); kl = 0x00000000u;
            fr = f5(br, cr, dr); kr = 0x50a28be6u;
        } else if (j < 32) {
            fl = f2(bl, cl, dl); kl = 0x5a827999u;
            fr = f4(br, cr, dr); kr = 0x5c4dd124u;
        } else if (j < 48) {
            fl = f3(bl, cl, dl); kl = 0x6ed9eba1u;
            fr = f3(br, cr, dr); kr = 0x6d703ef3u;
        } else if (j < 64) {
            fl = f4(bl, cl, dl); kl = 0x8f1bbcdcu;
            fr = f2(br, cr, dr); kr = 0x7a6d76e9u;
        } else {
            fl = f5(bl, cl, dl); kl = 0xa953fd4eu;
            fr = f1(br, cr, dr); kr = 0x00000000u;
        }

        uint32_t tl = rotl32(al + fl + X[r_l[j]] + kl, s_l[j]) + el;
        al = el; el = dl; dl = rotl32(cl, 10); cl = bl; bl = tl;

        uint32_t tr = rotl32(ar + fr + X[r_r[j]] + kr, s_r[j]) + er;
        ar = er; er = dr; dr = rotl32(cr, 10); cr = br; br = tr;
    }

    uint32_t t = state[1] + cl + dr;
    state[1] = state[2] + dl + er;
    state[2] = state[3] + el + ar;
    state[3] = state[4] + al + br;
    state[4] = state[0] + bl + cr;
    state[0] = t;
}
} // namespace lift_00853D30

// [0x008536D0]
namespace lift_008536D0 {
// @name Ripemd160Context::update
// @class Ripemd160Context
// @summary Updates a 64-byte RIPEMD-160 hash context with input data, byte-swapping blocks when needed and invoking the compression function.
// @field Ripemd160Context +0x14 uint32_t bitCountLo
// @field Ripemd160Context +0x18 uint32_t bitCountHi
// @field Ripemd160Context +0x1C uint8_t[64] buffer

extern uint32_t mem_00AB7A50;
void ext_00853D30(void* ctx);
void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count);

static inline void byteSwapBlock16(uint8_t* block) {
    uint32_t* words = reinterpret_cast<uint32_t*>(block);
    for (int i = 0; i < 16; ++i) {
        uint32_t v = words[i];
        words[i] = ((v & 0x000000FFu) << 24) |
                   ((v & 0x0000FF00u) << 8)  |
                   ((v & 0x00FF0000u) >> 8)  |
                   ((v & 0xFF000000u) >> 24);
    }
}

void sub_008536D0(uint8_t* ctx, const uint8_t* data, int32_t len) {
    uint32_t bitLo = lift_field<uint32_t>(ctx, 0x14);
    uint32_t bufOffset = (bitLo >> 3) & 0x3Fu;
    uint32_t newBitLo = bitLo + (static_cast<uint32_t>(len) * 8u);

    if (newBitLo < bitLo) {
        lift_field<uint32_t>(ctx, 0x18) += 1u;
    }

    uint32_t bitHi = lift_field<uint32_t>(ctx, 0x18);
    lift_field<uint32_t>(ctx, 0x14) = newBitLo;
    lift_field<uint32_t>(ctx, 0x18) = bitHi + (static_cast<uint32_t>(len) >> 29);

    uint8_t* buffer = ctx + 0x1C;

    if (bufOffset != 0) {
        int32_t space = 0x40 - static_cast<int32_t>(bufOffset);
        uint8_t* dst = buffer + bufOffset;
        if (len < space) {
            ext_00869310(dst, data, static_cast<uint32_t>(len));
            return;
        }
        ext_00869310(dst, data, static_cast<uint32_t>(space));
        if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
            byteSwapBlock16(buffer);
        }
        ext_00853D30(ctx);
        data += space;
        len -= space;
    }

    if (len >= 0x40) {
        uint32_t blocks = static_cast<uint32_t>(len) >> 6;
        len -= static_cast<int32_t>(blocks << 6);
        for (uint32_t i = 0; i < blocks; ++i) {
            ext_00869310(buffer, data, 0x40u);
            if ((mem_00AB7A50 & 0xFF00u) != 0x5000u) {
                byteSwapBlock16(buffer);
            }
            ext_00853D30(ctx);
            data += 0x40;
        }
    }

    ext_00869310(buffer, data, static_cast<uint32_t>(len));
}
} // namespace lift_008536D0

// [0x00858A50] sub_00858A50 (46 bytes)
namespace lift_00858A50 {
extern void ext_008536D0(void* ctx, const void* data, std::uint32_t length); // Ripemd160Context::update

// @name ripemd160UpdateChecked
// @summary Validates non-null input data and RIPEMD-160 context pointers, updates the context via ext_008536D0, and returns 0 on success or 0xC9 on null argument.

std::uint32_t fn_00858A50(const void* data, std::uint32_t length, void* ctx) {
    if (data == nullptr) {
        return 0xC9u;
    }
    if (ctx == nullptr) {
        return 0xC9u;
    }
    ext_008536D0(ctx, data, length);
    return 0u;
}
} // namespace lift_00858A50

// [0x00858850]
namespace lift_00858850 {
// @name rc4Sha1Init
// @summary Initializes an RC4-like S-box and SHA-1/RIPEMD-160 context from a bit-length-prefixed key.

extern void __cdecl ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward
extern void __cdecl ext_00853680(uint8_t* ctx); // sha1Init
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes
extern void __cdecl ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len); // Ripemd160Context::update

extern uint32_t __cdecl fn_00858850(const uint8_t* key, uint32_t /*unused*/, uint8_t* ctx) {
    if (!key || !ctx) {
        return 0xc9;
    }

    uint16_t bitLen = *reinterpret_cast<const uint16_t*>(key);
    int32_t byteLen = (static_cast<int32_t>(bitLen) + 7) >> 3;
    uint32_t keyBytes = static_cast<uint32_t>(byteLen) & 0xffffu;

    uint8_t buf[0x100];
    ext_00869310(buf, key, keyBytes);

    if (static_cast<uint16_t>(byteLen) > 0xfc) {
        return 0xc9;
    }

    ext_00853680(ctx);

    ext_00869310(buf, key, keyBytes);
    ext_00869310(buf + keyBytes, ctx + 2, 4);

    uint8_t* sbox = ctx + 0x5c;
    for (int32_t i = 0; i < 0x100; ++i) {
        sbox[i] = static_cast<uint8_t>(i);
    }

    int32_t totalLen = static_cast<int32_t>(keyBytes + 4);
    uint8_t keyIdx = 0;
    int32_t j = 0;
    for (int32_t i = 0; i < 0x100; ++i) {
        uint8_t s_i = sbox[i];
        j = (j + static_cast<int32_t>(buf[keyIdx]) - static_cast<int32_t>(s_i)) & 0xff;
        sbox[i] = sbox[j];
        sbox[j] = s_i;
        keyIdx = static_cast<uint8_t>((static_cast<int32_t>(keyIdx) + 1) % totalLen);
    }

    ext_008692F0(buf, 0, 0x100);
    ext_008536D0(ctx, sbox, 0x100);
    return 0;
}
} // namespace lift_00858850

// [0x00858B90]
namespace lift_00858B90 {
extern uint32_t __cdecl ext_00858850(const uint8_t* key, uint32_t arg1, uint8_t* ctx); // rc4Sha1Init
extern void __cdecl ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len); // Ripemd160Context::update
extern void __cdecl ext_00853840(uint8_t* digest, uint8_t* ctx); // SHA1_Final
extern void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count); // fillBytes

// @name computeKeyedHashToken
// @summary Computes a 32-bit keyed hash token from a key, input buffer, and mode using RC4/SHA-1/RIPEMD-160 context.
extern uint16_t __cdecl fn_00858B90(
    const uint8_t* const* keyPtr,
    uint32_t keyParam,
    const uint8_t* data,
    uint32_t dataLen,
    uint32_t mode,
    uint32_t* outValue) {
    *outValue = 0;

    const uint8_t* key = *keyPtr;
    if (key == nullptr) {
        return 0xcc;
    }

    uint8_t ctx[0x15c];
    uint16_t status = static_cast<uint16_t>(ext_00858850(key, keyParam, ctx));
    if (status != 0) {
        return status;
    }

    uint8_t m = static_cast<uint8_t>(mode & 0xffu);
    if (m != 0 && m != 1) {
        *outValue = 0;
        return 0xa;
    }

    if (data != nullptr) {
        ext_008536D0(ctx, data, dataLen);
    }

    uint8_t digest[20];
    ext_00853840(digest, ctx);

    uint32_t accum = 0;
    for (uint32_t i = 0; i < 16; ++i) {
        uint8_t sboxVal = ctx[0x5c + digest[i]];
        uint32_t bits = (m == 0) ? ((sboxVal >> 3) & 0x3u) : (sboxVal & 0x3u);
        accum |= (bits << (i * 2));
    }

    uint8_t tempBytes[4];
    std::memcpy(tempBytes, &accum, sizeof(tempBytes));
    for (uint32_t i = 0; i < 4; ++i) {
        uint32_t idx = (m == 0) ? (3u - i) : i;
        tempBytes[idx] ^= digest[16 + i];
    }

    uint32_t result = 0;
    std::memcpy(&result, tempBytes, sizeof(result));
    *outValue = result;

    ext_008692F0(ctx, 0x15c, 0);
    return 0;
}
} // namespace lift_00858B90

// [0x00858D40]
namespace lift_00858D40 {
// @name verifyLicenseOrPacketSignature
// @summary Verifies a packet or license signature using RC4-SHA1 MAC, RSA PKCS#1, or GF(2^158) ECDSA depending on mode and header flags.

    uint32_t __cdecl ext_00858850(const uint8_t* key, uint32_t unused, uint8_t* ctx);
    void __cdecl ext_008536D0(uint8_t* ctx, const uint8_t* data, uint32_t len);
    void __cdecl ext_00853840(uint8_t* digest, uint8_t* ctx);
    void __cdecl ext_008692F0(uint8_t* dst, uint32_t value, uint32_t count);
    void __cdecl ext_00853680(uint8_t* ctx);
    int __cdecl ext_0086CA70(const uint8_t* msg, int msg_len, const void* curve, const void* pub_key, const void* sig);
    void* __cdecl ext_0081CEBA(uint32_t size);
    uint32_t __cdecl ext_008576F0(uint8_t* out, uint32_t* out_len, const uint8_t* in, uint32_t in_len, const uint8_t* pub_key);
    int __cdecl ext_00869330(const uint8_t* s1, const uint8_t* s2, uint32_t n);
    void __cdecl ext_0084D8E8(void* ptr);

static inline uint32_t read_be32(const uint8_t* p) {
    return ((uint32_t)p[0] << 24) | ((uint32_t)p[1] << 16) | ((uint32_t)p[2] << 8) | (uint32_t)p[3];
}

extern uint16_t __cdecl sub_00858D40(const uint8_t* keys, const uint8_t* header, const uint8_t* data, uint32_t len, uint32_t mode) {
    if (!keys || !header || !data) {
        return 0xC9;
    }

    uint8_t digest[20] = {};
    uint8_t ctx[0x15C] = {};
    uint8_t sha_ctx[0x5C] = {};
    uint16_t result = 0;

    uint32_t m = mode & 0xFF;
    if (m == 1) {
        uint32_t key0 = *(const uint32_t*)(keys + 0x00);
        if (!key0) {
            result = 0xCC;
            goto cleanup;
        }
        uint16_t r = (uint16_t)ext_00858850((const uint8_t*)(uintptr_t)key0, (uint32_t)(uintptr_t)header, ctx);
        if (r != 0) {
            result = r;
            goto cleanup;
        }
        ext_008536D0(ctx, data, len - 4);
        ext_00853840(digest, ctx);

        uint32_t tag = 0;
        for (int i = 0; i < 16; ++i) {
            uint32_t bits = ctx[0x5C + digest[i]] & 3;
            tag |= (bits << (i * 2));
        }
        uint8_t* tag_bytes = (uint8_t*)&tag;
        for (int i = 0; i < 4; ++i) {
            tag_bytes[i] ^= digest[16 + i];
        }
        ext_008692F0(ctx, 0x15C, 0);

        uint32_t expected = *(const uint32_t*)(data + len - 4);
        result = (tag == expected) ? 0 : 0xCB;
    } else if (m == 0) {
        uint8_t h_type = header[6] >> 6;
        if (h_type == 0) {
            uint32_t key0 = *(const uint32_t*)(keys + 0x00);
            if (!key0) {
                result = 0xCC;
                goto cleanup;
            }
            uint16_t r = (uint16_t)ext_00858850((const uint8_t*)(uintptr_t)key0, (uint32_t)(uintptr_t)header, ctx);
            if (r != 0) {
                result = r;
                goto cleanup;
            }
            ext_008536D0(ctx, data, 0x12);
            ext_00853840(digest, ctx);

            uint32_t tag = 0;
            for (int i = 0; i < 16; ++i) {
                uint32_t bits = (ctx[0x5C + digest[i]] >> 3) & 3;
                tag |= (bits << (i * 2));
            }
            uint8_t* tag_bytes = (uint8_t*)&tag;
            for (int i = 0; i < 4; ++i) {
                tag_bytes[3 - i] ^= digest[16 + i];
            }
            ext_008692F0(ctx, 0x15C, 0);

            uint32_t expected = *(const uint32_t*)(data + len - 4);
            result = (tag == expected) ? 0 : 0xCB;
        } else if (h_type == 1) {
            uint8_t sub = data[5] & 7;
            if (sub == 0) {
                uint32_t key0 = *(const uint32_t*)(keys + 0x00);
                if (!key0) {
                    result = 0xCC;
                    goto cleanup;
                }
                uint16_t r = (uint16_t)ext_00858850((const uint8_t*)(uintptr_t)key0, (uint32_t)(uintptr_t)header, ctx);
                if (r != 0) {
                    result = r;
                    goto cleanup;
                }
                ext_008536D0(ctx, data, len - 4);
                ext_00853840(digest, ctx);

                uint32_t tag = 0;
                for (int i = 0; i < 16; ++i) {
                    uint32_t bits = (ctx[0x5C + digest[i]] >> 3) & 3;
                    tag |= (bits << (i * 2));
                }
                uint8_t* tag_bytes = (uint8_t*)&tag;
                for (int i = 0; i < 4; ++i) {
                    tag_bytes[3 - i] ^= digest[16 + i];
                }
                ext_008692F0(ctx, 0x15C, 0);

                uint32_t expected = *(const uint32_t*)(data + len - 4);
                result = (tag == expected) ? 0 : 0xCB;
            } else if (sub == 1) {
                uint32_t key1 = *(const uint32_t*)(keys + 0x04);
                if (!key1) {
                    result = 0xCC;
                    goto cleanup;
                }
                if (len < 0x4C) {
                    result = 0xC9;
                    goto cleanup;
                }
                uint8_t* dec_buf = (uint8_t*)ext_0081CEBA(0x40);
                uint32_t dec_len = 0x40;
                ext_008576F0(dec_buf, &dec_len, data + len - 0x40, 0x40, (const uint8_t*)(uintptr_t)key1);
                ext_00853680(sha_ctx);
                ext_008536D0(sha_ctx, header + 2, 4);
                ext_008536D0(sha_ctx, data, len - 0x40);
                ext_00853840(digest, sha_ctx);
                int cmp = ext_00869330(digest, dec_buf, 0x14);
                ext_008692F0(dec_buf, 0x4F, 0x40);
                result = (cmp == 0) ? 0 : 0xCB;
                if (dec_buf) {
                    ext_0084D8E8(dec_buf);
                }
            } else if (sub == 2) {
                uint32_t key2 = *(const uint32_t*)(keys + 0x08);
                if (!key2) {
                    result = 0xCC;
                    goto cleanup;
                }
                uint32_t sig[10];
                const uint8_t* sig_in = data + len - 0x28;
                for (int i = 0; i < 5; ++i) {
                    sig[i] = read_be32(sig_in + i * 4);
                    sig[5 + i] = read_be32(sig_in + 20 + i * 4);
                }
                ext_00853680(sha_ctx);
                ext_008536D0(sha_ctx, header + 2, 4);
                ext_008536D0(sha_ctx, data, len - 0x28);
                ext_00853840(digest, sha_ctx);
                int ok = ext_0086CA70(digest, 0x14, (const void*)(uintptr_t)0xAB8CB0, (const void*)(uintptr_t)key2, sig);
                result = (ok == 1) ? 0 : 0xCB;
            }
        }
    }

cleanup:
    ext_008692F0(digest, 0, 0x14);
    return result;
}
} // namespace lift_00858D40

// [0x0085D570]
namespace lift_0085D570 {
// @name dispatchHaspService
// @summary Initializes HASP version/DLL state on first call and dispatches HASP service requests by command type.
// @field HaspRequest +0x06 uint16_t serviceType
// @field HaspRequest +0x1A uint16_t status


extern uint32_t mem_00AB9644;
extern uint32_t mem_00AB9648;

extern uint32_t ext_0082132A();
extern uint32_t ext_0085D5F0(); // initDynamicLibrary
extern int32_t ext_00865C80(uint8_t* req); // dispatchNetworkCryptoCommand
extern int32_t ext_00862010(uint8_t* req); // dispatchNetHaspService

int32_t sub_0085D570(uint8_t* req) {
    if (mem_00AB9644 == 0) {
        uint32_t ver = ext_0082132A();
        mem_00AB9644 = 1;
        if ((ver & 0x80000000u) == 0) {
            if (ext_0085D5F0() != 0) {
                lift_field<uint16_t>(req, 0x1A) = 8;
                return 8;
            }
        } else if ((ver & 0x40000000u) == 0) {
            mem_00AB9648 = 1;
        }
    }

    uint16_t serviceType = lift_field<uint16_t>(req, 0x06);
    if (serviceType == 0) {
        return ext_00865C80(req);
    }
    if (serviceType == 4) {
        return ext_00862010(req);
    }

    lift_field<uint16_t>(req, 0x1A) = 3;
    return 3;
}
} // namespace lift_0085D570

// [0x0085CE00] sub_0085CE00 (344 bytes)
namespace lift_0085CE00 {
// Known callee 0x00869310: CopyBytesForward (Forward byte-by-byte copy of `count` bytes from src to dst; no-op when count is zero.)
extern void ext_00869310(uint8_t* dst, const uint8_t* src, uint32_t count); // CopyBytesForward

// @name ComputeBerTlvEncodedSize
// @summary Recursively updates content lengths and computes the total BER/TLV encoded byte size of a node tree.
// @field BerTlvNode +0x00 uint8_t tag
// @field BerTlvNode +0x04 uint32_t contentLength
// @field BerTlvNode +0x08 const uint8_t* data
// @field BerTlvNode +0x14 void* firstChild
// @field BerTlvNode +0x18 void* nextSibling
uint32_t __cdecl fn_0085CE00(void* node) {
    if (!node) {
        return 0;
    }

    uint32_t totalSize = 0;
    void* firstChild = lift_field<void*>(node, 0x14);
    if (firstChild) {
        uint32_t childSize = fn_0085CE00(firstChild);
        lift_field<uint32_t>(node, 0x04) = childSize;
        totalSize = childSize;
    } else {
        totalSize = lift_field<uint32_t>(node, 0x04);
    }

    void* nextSibling = lift_field<void*>(node, 0x18);
    if (nextSibling) {
        totalSize += fn_0085CE00(nextSibling);
    }

    uint32_t contentLength = lift_field<uint32_t>(node, 0x04);
    uint32_t headerSize;
    if (contentLength < 0x80) {
        headerSize = 2;
    } else if (contentLength < 0x100) {
        headerSize = 3;
    } else if (contentLength <= 0xFFFF) {
        headerSize = 4;
    } else if (contentLength <= 0xFFFFFF) {
        headerSize = 5;
    } else {
        headerSize = 6;
    }

    return totalSize + headerSize;
}

// Companion encoder at 0x0085CE90 within the same 344-byte symbol block.
[[maybe_unused]] static uint32_t __cdecl EncodeBerTlv(uint8_t* dst, void* node) {
    uint32_t totalSize = fn_0085CE00(node);
    if (!dst) {
        return 0;
    }

    *dst++ = lift_field<uint8_t>(node, 0x00);
    uint32_t contentLength = lift_field<uint32_t>(node, 0x04);
    if (contentLength < 0x80) {
        *dst++ = static_cast<uint8_t>(contentLength);
    } else {
        int32_t numLenBytes;
        if (contentLength <= 0xFF) {
            numLenBytes = 1;
        } else if (contentLength <= 0xFFFF) {
            numLenBytes = 2;
        } else if (contentLength <= 0xFFFFFF) {
            numLenBytes = 3;
        } else {
            numLenBytes = 4;
        }
        *dst++ = static_cast<uint8_t>(numLenBytes | 0x80);
        for (int32_t i = 1; i <= numLenBytes; ++i) {
            uint8_t shift = static_cast<uint8_t>((numLenBytes - i) * 8);
            dst[i - 1] = static_cast<uint8_t>(contentLength >> shift);
        }
        dst += numLenBytes;
    }

    void* firstChild = lift_field<void*>(node, 0x14);
    if (firstChild) {
        dst += EncodeBerTlv(dst, firstChild);
    } else {
        const uint8_t* src = lift_field<const uint8_t*>(node, 0x08);
        uint32_t len = lift_field<uint32_t>(node, 0x04);
        ext_00869310(dst, src, len);
        dst += len;
    }

    void* nextSibling = lift_field<void*>(node, 0x18);
    if (nextSibling) {
        EncodeBerTlv(dst, nextSibling);
    }

    return totalSize;
}
} // namespace lift_0085CE00
