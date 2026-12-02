// Translated C++20 unit: src/translated/leaf/decompiled_810000.cpp
#include "lift_compat.h"
#include "symbols_fwd.h"
#include <cstdarg>
#include <cstdint>
#include <cstdio>
#include <cstring>

namespace lift_008113C4 {
// @name FlagTable_008113C4
// @summary 18-byte 0/1 flag table at 0x008113C4 followed by 10 bytes of 0x90 padding; not executable code.

// The bytes at 0x008113C4 disassemble as data, not instructions: 18 bytes of
// 0x00/0x01 values followed by 10 bytes of 0x90 (padding). Lifted here as the
// table itself; the function body is intentionally empty.
static constexpr uint8_t kFlagTable_008113C4[18] = {
    0x00, 0x01, 0x01, 0x00, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x00,
};

void fn_008113C4(void* self) {
    (void)self;
    (void)kFlagTable_008113C4;
}
} // namespace lift_008113C4

// [0x008110F0] sub_008110F0 (32 bytes)
namespace lift_008110F0 {
// @name ToUpperAsciiLowercaseOnly
// @summary Returns c - 0x20 if c is in ['a', 'z'] (signed compare), otherwise c unchanged.
int fn_008110F0(int c) {
    if (c >= 0x61 && c <= 0x7A) {
        c += -0x20;
    }
    return c;
}
} // namespace lift_008110F0

// [0x0081150C] sub_0081150C (36 bytes)
namespace lift_0081150C {
// @name Data_0081150C_byteTable
// @summary 36-byte read-only lookup table (not executable code): 22 index/value bytes followed by 9 0x90 padding bytes.
//
// The bytes at this address are never executed; they are data. They are
// exposed here as a const table plus an accessor so the lift is portable C++20.

namespace {

constexpr std::uint8_t kByteTable_0081150C[36] = {
    0x00, 0x08, 0x08, 0x08, 0x08, 0x01, 0x02, 0x08,
    0x08, 0x03, 0x08, 0x08, 0x08, 0x08, 0x04, 0x08,
    0x08, 0x05, 0x08, 0x06, 0x08, 0x07, 0x90, 0x90,
    0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
    0x90, 0x90, 0x90, 0x90,
};

}  // namespace

// Returns the address of the table (never dereferenced by callers here).
const std::uint8_t* fn_0081150C(void* self) {
    (void)self;
    return kByteTable_0081150C;
}
} // namespace lift_0081150C

// [0x008102D0]
namespace lift_008102D0 {
// @name setObjectFlag2000
// @summary Sets (flag != 0) or clears (flag == 0) bit 0x2000 in the dword at +0x4 of the object referenced by the first argument's +0x4 pointer.
// @field ObjA +0x04 ptr<ObjB> ptr_b
// @field ObjB +0x04 uint32 flags

struct ObjB {
    uint8_t field_0x00[0x04];
    uint32_t flags;             // +0x04
};

struct ObjA {
    uint8_t field_0x00[0x04];
    ObjB* ptr_b;                // +0x04
};

void sub_008102D0(ObjA* a, uint32_t flag) {
    ObjB* b = a->ptr_b;
    if (flag != 0) {
        b->flags |= 0x00002000u;
    } else {
        b->flags &= ~0x00002000u;
    }
}
} // namespace lift_008102D0

// [0x008103C0] sub_008103C0 (42 bytes)
namespace lift_008103C0 {
// @name SetIndirectFlag0x1000
// @summary Sets or clears bit 0x1000 (bit 12) in the dword at +0x04 of the object referenced by self+0x04, based on a flag argument.
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x04 DWORD field_0x04
void fn_008103C0(void* self, DWORD flag) {
    void* inner = lift_field<void*>(self, 0x04);
    DWORD& bits = lift_field<DWORD>(inner, 0x04);
    if (flag != 0) {
        bits |= 0x00001000u;
    } else {
        bits &= ~0x00001000u;
    }
}
} // namespace lift_008103C0

// [0x00810410] sub_00810410 (42 bytes)
namespace lift_00810410 {
// @name SetOrClearFlag0x800ViaIndirect4
// @class Object
// @summary Sets (flag != 0) or clears (flag == 0) bit 0x800 in the dword at +0x4 of the object referenced by self+0x4.
// @field Object +0x04 void* field_0x04
// @field Object +0x04 uint32_t field_0x04 (flags dword at target+0x4)
void fn_00810410(void* self, uint32_t flag) {
    void* target = lift_field<void*>(self, 0x4);
    uint32_t& flags = lift_field<uint32_t>(target, 0x4);
    if (flag != 0) {
        flags |= 0x800u;
    } else {
        flags &= ~0x800u;
    }
}
} // namespace lift_00810410

// [0x00810370] sub_00810370 (42 bytes)
namespace lift_00810370 {
// @name set_or_clear_flag_0x8000_on_subobject
// @summary If flag is nonzero, sets bit 0x8000 in the dword at sub->+0x4; otherwise clears it. sub = arg0->+0x4.
// @field arg0 +0x04 void* sub (pointer to sub-object)
// @field sub +0x04 uint32_t flags (bit 0x8000 toggled)
void fn_00810370(void* arg0, uint32_t flag) {
    uint8_t* sub = *reinterpret_cast<uint8_t**>(reinterpret_cast<uint8_t*>(arg0) + 0x4);
    uint32_t* flags = reinterpret_cast<uint32_t*>(sub + 0x4);
    if (flag != 0) {
        *flags |= 0x00008000u;
    } else {
        *flags &= ~0x00008000u;
    }
}
} // namespace lift_00810370

// [0x00810460] sub_00810460 (42 bytes)
namespace lift_00810460 {
// @name SetOrClearFlag0x400ViaIndirect4
// @summary If arg2 != 0, set 0x400 in the dword at (*(self+0x04))+0x04; otherwise clear it.
// @field Unknown +0x04 void* field_0x04 (pointer to inner object)
// @field Unknown +0x04 uint32_t flags (on inner object; bit 0x400 set/cleared)
void fn_00810460(void* self, int enable) {
    auto* outer = reinterpret_cast<uint8_t*>(self);
    auto* inner = *reinterpret_cast<uint8_t**>(outer + 0x04);
    auto* flags = reinterpret_cast<uint32_t*>(inner + 0x04);
    if (enable != 0) {
        *flags |= 0x00000400u;
    } else {
        *flags &= ~0x00000400u;
    }
}
} // namespace lift_00810460

// [0x00810270] sub_00810270 (64 bytes)
namespace lift_00810270 {
// @name GetInnerFlagBit2
// @summary Follows self->+0x04 ->+0x04 to a flags DWORD and returns its bit 2 (0 or 1).
// @field Unknown +0x04 void* field_0x04
// @field Unknown_Inner +0x04 void* field_0x04
// @field Unknown_Flags +0x04 DWORD field_0x04
DWORD fn_00810270(void* self) {
    void* inner = lift_field<void*>(self, 0x04);
    DWORD flags = lift_field<DWORD>(lift_field<void*>(inner, 0x04), 0x04);
    return (flags >> 2) & 1u;
}
} // namespace lift_00810270

// [0x00810180] sub_00810180 (17 bytes: 0x810180..0x810190, ends in ret)
namespace lift_00810180 {
// @name hasChildBit6Flag
// @summary Returns bit 6 (0x40) of the dword at +0x04 of the object referenced by self+0x04.
// @field unknown +0x04 void* field_0x04
// @field unknown +0x04 uint32_t field_0x04
//
// Access chain: self -> p = [self+0x04] -> q = [p+0x04]; result = (q >> 6) & 1.
// No class is identified for `self`; the intermediate object's type is unknown.
// Offsets are kept as field_0xNN per the no-guess rule.
uint32_t fn_00810180(void* self) {
    void* p = lift_field<void*>(self, 0x04);
    const uint32_t q = lift_field<uint32_t>(p, 0x04);
    return (q >> 6) & 1u;
}
} // namespace lift_00810180

// [0x00810200] sub_00810200 (64 bytes)
namespace lift_00810200 {
// @name QueryLinkedFlagBit3
// @summary Returns bit 3 of the flags dword reached via self->link (self+0x4 -> link, link+0x4 -> flags).
// @field Unknown +0x04 uint32_t field_0x04 (self -> link pointer)
// @field Unknown +0x04 uint32_t field_0x04 (link -> flags dword)
static inline uint32_t ReadU32At(uintptr_t base, uintptr_t off) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(base + off), sizeof v);
    return v;
}

uint32_t fn_00810200(void* self) {
    const uintptr_t selfAddr = reinterpret_cast<uintptr_t>(self);
    const uintptr_t link = ReadU32At(selfAddr, 0x04);
    const uint32_t flags = ReadU32At(link, 0x04);
    return (flags >> 3) & 1u;
}
} // namespace lift_00810200

// [0x00810C30] sub_00810C30 (64 bytes)
namespace lift_00810C30 {
// Flag table at 0x00AB8E00: 2-byte entries indexed by value; bit 0x08 of the low byte means "continue".
extern const uint8_t mem_00AB8E00[];

// @name ChainWalkWhileFlagged
// @summary Reads an index from self+0x0c, then repeatedly calls the callback at self+0x04 with that index
//          (updated in place by the callback) while the flag table marks the index as continuable.
// @field Unknown +0x04 void* callback
// @field Unknown +0x0c uint32_t index
void fn_00810C30(void* self) {
    using Callback = void (__cdecl*)(void* self, uint32_t* index);

    uint32_t index = lift_field<uint32_t>(self, 0x0c);
    while (mem_00AB8E00[2 * static_cast<size_t>(index)] & 0x08) {
        auto callback = lift_field<Callback>(self, 0x04);
        callback(self, &index);
    }
}
} // namespace lift_00810C30

// [0x00811190] sub_00811190 (32 bytes)
namespace lift_00811190 {
// @name LocalBlockResizeThunk
// @summary Auto-lifted identical-shape clone of 0x0080B540 (LocalBlockResizeThunk).



uint32_t __cdecl fn_00811190(uint32_t handle, uint32_t size) {
    return static_cast<uint32_t>(ext_0080FF10(reinterpret_cast<const void*>(static_cast<uintptr_t>(handle)), reinterpret_cast<const void*>(static_cast<uintptr_t>(size))));
}
} // namespace lift_00811190

// [0x008106D0] sub_008106D0 (21 bytes)
namespace lift_008106D0 {
// Known callee 0x0080EB80: CopyStringToFixedBuffer (Copies src into dst via strncpyZeroPad using (size - 1) bytes, forces a NUL terminator at dst[size - 1], and returns 1.)
extern int mem_00AB6AC4;

// @name CopyStringToStaticBuffer
// @summary Copies a string into the global 64-byte buffer at mem_00AB6AC4 via CopyStringToFixedBuffer.
// @field (none)
void fn_008106D0(const uint8_t* src) {
    ext_0080EB80(reinterpret_cast<uint8_t*>(&mem_00AB6AC4), 0x40, src);
}
} // namespace lift_008106D0

// [0x008106A0]
namespace lift_008106A0 {
// @name SetStringBufferAndStoreLength
// @summary Copies the source string into a 3-byte static buffer (truncated, NUL-terminated), stores strlen of that buffer into mem_00AB6AB4, and returns it.

// CopyStringToFixedBuffer clone: copies src into dst (size bytes), forcing a NUL terminator.
// strlen clone: returns the length of a NUL-terminated string.

extern uint32_t mem_00AB6AB4; // result slot (.data, initial 0x00000001)
extern uint32_t mem_00AB6AC0; // 4-byte string buffer (.data, initial 0x0000002C)

uint32_t fn_008106A0(const uint8_t* src) {
    uint8_t* buf = reinterpret_cast<uint8_t*>(&mem_00AB6AC0);
    ext_0080EB80(buf, 3, src);
    mem_00AB6AB4 = ext_0080F700(reinterpret_cast<const char*>(buf));
    return mem_00AB6AB4;
}
} // namespace lift_008106A0

// [0x00810660] sub_00810660 (58 bytes)
namespace lift_00810660 {

extern uint32_t mem_00AB6AB0;
extern uint8_t mem_00AB6AB8;
extern uint32_t mem_00AB6ABC;

// @name StoreStringLengthAndHead
// @summary Records strlen(str) in mem_00AB6AB0; if length is 1 stores the single char in mem_00AB6AB8, otherwise clears mem_00AB6AB8 and copies str into the 3-byte buffer at mem_00AB6ABC.
void fn_00810660(const char* str) {
    const uint32_t len = ext_0080F700(str);
    mem_00AB6AB0 = len;

    if (len == 1) {
        mem_00AB6AB8 = static_cast<uint8_t>(str[0]);
        return;
    }

    mem_00AB6AB8 = 0;
    ext_0080EB80(reinterpret_cast<uint8_t*>(&mem_00AB6ABC), 3,
                 reinterpret_cast<const uint8_t*>(str));
}
} // namespace lift_00810660

// [0x00811080]
namespace lift_00811080 {
// @name StringEqualsIgnoreCaseN
// @summary Case-insensitive ASCII string equality check up to max_len characters



int __cdecl fn_00811080(const char* s1, uint32_t max_len, const char* s2) {
    if (!s1 || !s2) {
        return 0;
    }

    uint32_t i = 0;
    while (*s1 != '\0' && *s2 != '\0' && i <= max_len) {
        int c1 = ext_008110F0(static_cast<int>(*s1));
        int c2 = ext_008110F0(static_cast<int>(*s2));
        if (c1 != c2) {
            break;
        }
        ++s1;
        ++s2;
        ++i;
    }

    if (i == max_len || (*s1 == '\0' && *s2 == '\0')) {
        return 1;
    }
    return 0;
}
} // namespace lift_00811080

// [0x00810320]
namespace lift_00810320 {
// @name setFlagBit24
// @summary Sets or clears bit 24 (0x01000000) in a flags field reached via an indirect pointer at +0x4.
// @field Unknown +0x04 void* field_0x04
void __cdecl sub_00810320(void* self, int enable) {
    uint8_t* inner = lift_field<uint8_t*>(self, 0x4);
    uint32_t& flags = lift_field<uint32_t>(inner, 0x4);
    if (enable) {
        flags |= 0x01000000u;
    } else {
        flags &= 0xFEFFFFFFu;
    }
}
} // namespace lift_00810320

// [0x008101C0] sub_008101C0 (64 bytes)
namespace lift_008101C0 {
// @name GetChainedFlagBit4
// @summary Returns bit 0x10 of the dword at +0x04 of the object referenced by self+0x04 (cdecl, one arg).
// @field Unknown +0x04 void* field_0x04
// @field Unknown +0x04 uint32_t field_0x04
int fn_008101C0(void* self) {
    void* inner = lift_field<void*>(self, 0x04);
    uint32_t flags = lift_field<uint32_t>(inner, 0x04);
    return static_cast<int>((flags >> 4) & 1u);
}
} // namespace lift_008101C0

// [0x008115A0] sub_008115A0 (112 bytes)
namespace lift_008115A0 {
// @name EnumerateIndexedFlags
// @summary Walks indices from self+0x0C, calling self+0x04(self, &index) each step; writes each visited index byte to out, NUL-terminates out, returns 1.
// @field Unknown +0x04 void(*)(void*,int32_t*) pfnCallback
// @field Unknown +0x0C int32_t currentIndex
int fn_008115A0(void* self, uint8_t* out, const uint32_t* table, uint32_t flags, int32_t maxCount) {
    using Callback = void (*)(void*, int32_t*);

    int32_t index = lift_field<int32_t>(self, 0x0C);
    int32_t count = 0;
    const uint32_t bit5 = (flags >> 5) & 1u;

    for (;;) {
        if (maxCount != 0 && count >= maxCount) break;
        if (index == -1) break;

        const uint32_t isZero = (table[index] == 0) ? 1u : 0u;
        if ((isZero ^ bit5) != 0) break;

        if (out) out[count] = static_cast<uint8_t>(index);

        auto callback = lift_field<Callback>(self, 0x04);
        callback(self, &index);
        ++count;
    }

    if (out) out[count] = 0;
    return 1;
}
} // namespace lift_008115A0

// [0x00811110] sub_00811110 (128 bytes)
namespace lift_00811110 {
// Known callee 0x00811190: sub_00811190 (Auto-lifted identical-shape clone of 0x0080B540 (LocalBlockResizeThunk).)
// Called with pointers to two stack bytes/dwords (see body).
// Byte table written in 256-entry rows (row base = 0x000, 0x100, ... 0xFF00).
extern uint8_t mem_00B73EA0[];

// @name call_LocalBlockResizeThunk
// @summary For each of 256 rows, calls ext_00811190 for every byte value 0..255 and records the values that return nonzero into mem_00B73EA0 (compacted per row, terminated by a 0 byte).
void fn_00811110() {
    // Stack frame: bytes at +0xc..+0xf are the argument scratch area; +0x10 is the row counter.
    uint8_t frame[0x14] = {};
    frame[0xf] = 0;
    frame[0xd] = 0;
    uint32_t row_counter = 0;   // [esp+0x10]
    uint32_t row_base = 0;      // esi
    uint32_t out_index = 0;     // edi (running count across rows; never reset)

    while (row_base < 0x10000) {
        frame[0xe] = static_cast<uint8_t>(row_counter);
        for (uint32_t value = 0; value < 0x100; ++value) {   // ebx
            frame[0xc] = static_cast<uint8_t>(value);
            if (ext_00811190(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&frame[0xe])), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&frame[0xc]))) != 0) {
                mem_00B73EA0[row_base + out_index] = static_cast<uint8_t>(value);
                ++out_index;
            }
        }
        mem_00B73EA0[row_base + out_index] = 0;
        row_base += 0x100;
        ++row_counter;
    }
}
} // namespace lift_00811110

// [0x008106F0] sub_008106F0 (60 bytes)
namespace lift_008106F0 {
// @name callWithPackedFrame
// @summary Auto-lifted identical-shape clone of 0x0080DC20 (callWithPackedFrame_0080DC20).

uint32_t fn_008106F0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    struct Frame {
        uint32_t* a4Ref;  // &a4, the address of the fourth argument
        uint32_t a1;
        uint32_t a2;
    };
    Frame frame{};
    frame.a4Ref = &a4;
    frame.a1 = a1;
    frame.a2 = a2;

    return ext_00810730(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&frame.a1)), 0, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x8116B0u)))), a3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&frame)), 0);
}
} // namespace lift_008106F0

// [0x00810250]
namespace lift_00810250 {
// @name setFlagBit1
// @summary Sets or clears bit 1 (0x2) in the flags field of the object referenced at offset +0x4.
// @field Object +0x04 void* field_0x04
// @field InnerObject +0x04 uint32_t flags


void sub_00810250(void* obj, uint32_t enable) {
    void* inner = lift_field<void*>(obj, 0x4);
    uint32_t& flags = lift_field<uint32_t>(inner, 0x4);
    if (enable != 0) {
        flags |= 0x2u;
    } else {
        flags &= ~0x2u;
    }
}
} // namespace lift_00810250

// [0x008111B0]
namespace lift_008111B0 {
// @name ParseInt64WithBase
// @summary Parses a signed 64-bit integer in a given base from a stream/scanner context.
// @field Scanner +0x04 void(*)(void*,int) next_char
// @field Scanner +0x0c int32_t current_char
// @field Scanner +0x10 int32_t position



extern uint32_t mem_00AB6B04;
extern int32_t mem_00B73CA0[];
extern const int8_t mem_0099F058[]; // "0123456789abcdefghijklmnopqrstuvwxyz"
extern const int8_t mem_0099F080[]; // "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"
extern const uint16_t mem_00AB8E00[];
extern const int8_t mem_00AB6AC0[];

int32_t fn_008111B0(void* self, uint64_t* out_val, uint32_t flags, int32_t max_chars, int32_t base) {
    uint64_t val = 0;
    int32_t has_digits = 0;
    int32_t is_negative = 0;

    if (mem_00AB6B04 != 0) {
        ext_00859740((void*)mem_00B73CA0, 0xFF, 0x200);
        for (int32_t i = 0; i < 0x24; ++i) {
            int32_t c1 = (int32_t)mem_0099F058[i];
            int32_t c2 = (int32_t)mem_0099F080[i];
            mem_00B73CA0[c1] = i;
            mem_00B73CA0[c2] = i;
        }
        mem_00AB6B04 = 0;
    }

    auto next_char = *(void (**)(void*, int32_t))((char*)self + 0x04);
    ext_00810C30(self);

    if ((max_chars & 0x4000) == 0) {
        int32_t ch = *(int32_t*)((char*)self + 0x0c);
        if (ch == 0x2b) {
            next_char(self, 0);
        } else if (ch == 0x2d) {
            next_char(self, 0);
            is_negative = 1;
        }
    }

    int32_t start_pos = *(int32_t*)((char*)self + 0x10);

    if ((flags & 0x10) != 0 && (base == 2 || base == 16)) {
        if (*(int32_t*)((char*)self + 0x0c) != 0x30) {
            return 0;
        }
        next_char(self, 0);
        int32_t ch = *(int32_t*)((char*)self + 0x0c);
        if (ch != 0) {
            if (base == 16) {
                if (ext_008110F0(ch) == 0x58) {
                    next_char(self, 0);
                }
            } else if (base == 2) {
                if (ext_008110F0(ch) == 0x42) {
                    next_char(self, 0);
                }
            }
        }
    }

    while (true) {
        if (max_chars != 0 && (*(int32_t*)((char*)self + 0x10) - start_pos) >= max_chars) {
            break;
        }
        int32_t ch = *(int32_t*)((char*)self + 0x0c);
        if (ch == -1) {
            break;
        }
        if ((mem_00AB8E00[ch] & 8) != 0) {
            break;
        }
        if ((uint32_t)ch < 0x80) {
            int32_t digit = mem_00B73CA0[ch];
            if (digit == -1 || digit >= base) {
                break;
            }
            val = ext_00859360(val, (uint64_t)(int64_t)base) + (uint64_t)(int64_t)digit;
            has_digits = 1;
            next_char(self, 0);
        } else {
            if ((flags & 0x01000000) == 0) {
                break;
            }
            int32_t idx = 0;
            while (mem_00AB6AC0[idx] != 0) {
                int32_t cur = *(int32_t*)((char*)self + 0x0c);
                if (cur == 0 || (int32_t)mem_00AB6AC0[idx] != cur) {
                    break;
                }
                next_char(self, 0);
                ++idx;
            }
            if (mem_00AB6AC0[idx] != 0) {
                break;
            }
        }
    }

    if (has_digits == 0) {
        return 0;
    }

    if (out_val != nullptr) {
        if (is_negative != 0) {
            val = (uint64_t)(-(int64_t)val);
        }
        *out_val = val;
    }
    return 1;
}
} // namespace lift_008111B0

// [0x008113E0]
namespace lift_008113E0 {
extern uint8_t mem_00AB8E00[];

// @name ScanEscapedString
// @summary Reads characters from a scanner into a buffer, optionally unescaping C-style escape sequences.
// @field Scanner +0x04 void* advance_fn
// @field Scanner +0x0C int32_t current_char
int32_t fn_008113E0(void* self, char* buf, uint32_t flags, int32_t max_len) {
    int32_t count = 0;
    if (lift_field<int32_t>(self, 0x0C) == -1) {
        return 1;
    }

    using AdvanceFn = void(__cdecl*)(void*, int32_t);

    while (count < max_len) {
        uint8_t ch = lift_field<uint8_t>(self, 0x0C);
        lift_field<AdvanceFn>(self, 0x04)(self, 0);

        if ((flags & 0x10) != 0 && ch == '\\') {
            int32_t next = lift_field<int32_t>(self, 0x0C);
            switch (next) {
                case '\\': ch = '\\'; break;
                case 'a':  ch = '\a'; break;
                case 'b':  ch = '\b'; break;
                case 'f':  ch = '\f'; break;
                case 'n':  ch = '\n'; break;
                case 'r':  ch = '\r'; break;
                case 't':  ch = '\t'; break;
                case 'v':  ch = '\v'; break;
                default: {
                    if ((mem_00AB8E00[2 * next] & 0x4) != 0) {
                        uint64_t val = 0;
                        if (ext_008111B0(self, &val, 0, 3, 8) == 0) {
                            return 0;
                        }
                        ch = static_cast<uint8_t>(val);
                    } else if (ext_008110F0(next) == 'X') {
                        lift_field<AdvanceFn>(self, 0x04)(self, 0);
                        uint64_t val = 0;
                        if (ext_008111B0(self, &val, 0, 2, 16) == 0) {
                            return 0;
                        }
                        ch = static_cast<uint8_t>(val);
                    } else {
                        ch = lift_field<uint8_t>(self, 0x0C);
                    }
                    break;
                }
            }
        }

        if (buf != nullptr) {
            buf[count] = static_cast<char>(ch);
        }
        count++;

        if (lift_field<int32_t>(self, 0x0C) == -1) {
            break;
        }
    }

    return count + 1;
}
} // namespace lift_008113E0

// [0x00811530]
namespace lift_00811530 {
// @name ScanNonWhitespaceString
// @class Scanner
// @summary Skips leading characters via ChainWalkWhileFlagged, then reads non-whitespace/non-delimiter characters into buf up to max_len using ScanEscapedString.
// @field Scanner +0x0c int32_t current_char


extern const uint16_t mem_00AB8E00[];

int32_t fn_00811530(void* self, char* buf, uint32_t flags, int32_t max_len) {
    ext_00810C30(self);

    int32_t count = 0;
    while (max_len == 0 || count < max_len) {
        int32_t ch = lift_field<int32_t>(self, 0x0c);
        if (ch == -1) {
            break;
        }
        if ((mem_00AB8E00[ch] & 0x8) != 0) {
            break;
        }
        char* dst = buf ? (buf + count) : nullptr;
        if (ext_008113E0(self, dst, flags, 1) == 0) {
            break;
        }
        ++count;
    }

    if (buf != nullptr) {
        buf[count] = '\0';
    }
    return 1;
}
} // namespace lift_00811530

// [0x00810490] sub_00810490 (42 bytes)
namespace lift_00810490 {
// Known callee 0x0080F070: FormatInteger64 (Formats a 64-bit (or 32-bit) integer in a given base with width, precision, sign, prefix, and grouping flags to a character-output callback.)

// @name FormatInteger64_Wrapper_00810490
// @summary Unpacks a format request and forwards its output sink, sign-extended 64-bit value, and format options to FormatInteger64.
// @field Unknown +0x00 void* field_0x00
// @field Unknown +0x04 void* field_0x04
// @field UnknownOpts +0x04 uint32_t field_0x04
// @field UnknownOpts +0x08 int32_t field_0x08
// @field UnknownOpts +0x0c int32_t field_0x0c
// @field UnknownOpts +0x10 int32_t field_0x10
void fn_00810490(void* self, uint32_t value) {
    char* p = static_cast<char*>(self);
    void* out = *reinterpret_cast<void* const*>(p + 0x00);
    char* opts = *reinterpret_cast<char* const*>(p + 0x04);
    uint32_t flags = *reinterpret_cast<uint32_t const*>(opts + 0x04);
    int32_t width = *reinterpret_cast<int32_t const*>(opts + 0x08);
    int32_t precision = *reinterpret_cast<int32_t const*>(opts + 0x0c);
    int32_t base = *reinterpret_cast<int32_t const*>(opts + 0x10);
    // cdq: high dword is the sign extension of the low dword.
    uint32_t valHi = static_cast<uint32_t>(static_cast<int32_t>(value) >> 31);
    ext_0080F070(out, value, valHi, flags, width, precision, base);
}
} // namespace lift_00810490

// [0x008104C0]
namespace lift_008104C0 {
// @name FormatIntegerFromSpec_008104C0
// @class FormatRequest
// @summary Unpacks a format request (output sink, value low word, spec block) and forwards it to FormatInteger64 with the sign/prefix flag bit 0x4000 forced on and a zero high word.
// @field FormatRequest +0x00 uint32_t out_ptr
// @field FormatRequest +0x04 uint32_t spec_ptr
// @field FormatSpec +0x04 uint32_t flags
// @field FormatSpec +0x08 int32_t width
// @field FormatSpec +0x0c int32_t precision
// @field FormatSpec +0x10 int32_t base


extern void fn_008104C0(void* p, uint32_t valLo) {
    // Addresses are 32-bit values stored inside the structs; rebuild host pointers from them.
    const uint32_t spec_addr = lift_field<uint32_t>(p, 0x4);
    void* spec = reinterpret_cast<void*>(static_cast<uintptr_t>(spec_addr));

    const uint32_t out_addr = lift_field<uint32_t>(p, 0x0);
    void* out = reinterpret_cast<void*>(static_cast<uintptr_t>(out_addr));

    const uint32_t flags = lift_field<uint32_t>(spec, 0x4) | 0x4000u;
    const int32_t width = lift_field<int32_t>(spec, 0x8);
    const int32_t precision = lift_field<int32_t>(spec, 0xc);
    const int32_t base = lift_field<int32_t>(spec, 0x10);

    ext_0080F070(out, valLo, 0u, flags, width, precision, base);
}
} // namespace lift_008104C0

// [0x00810600] sub_00810600 (89 bytes)
namespace lift_00810600 {
// Known callee 0x0080F070: FormatInteger64 (Formats a 64-bit (or 32-bit) integer in a given base with width, precision, sign, prefix, and grouping flags to a character-output callback.)
extern const char mem_0099F050[]; // "(nil)"

// @name FormatIntegerOrNil
// @class FormatCtx
// @summary Formats a 32-bit value via ext_0080F070 (base 16, precision -1, width 10, flags from spec); when value is zero, emits the "(nil)" string char-by-char through the output object's vtable[0] callback.
// @field FormatCtx +0x00 void* out
// @field FormatCtx +0x04 void* spec
// @field FormatSpec +0x04 uint32_t flags
void fn_00810600(void* ctx, uint32_t value) {
    if (value == 0) {
        using PutFn = void (*)(void*, int);
        void* out = lift_field<void*>(ctx, 0);
        PutFn put = *reinterpret_cast<PutFn*>(out);
        for (const char* s = mem_0099F050; *s != '\0'; ++s) {
            put(out, static_cast<int>(*s));
        }
        return;
    }

    void* out = lift_field<void*>(ctx, 0);
    void* spec = lift_field<void*>(ctx, 4);
    uint32_t flags = lift_field<uint32_t>(spec, 4) | 0x6010u;
    uint32_t hi = (static_cast<int32_t>(value) < 0) ? 0xFFFFFFFFu : 0u;
    ext_0080F070(out, value, hi, flags, 10, -1, 16);
}
} // namespace lift_00810600

// [0x00810C70] sub_00810C70 (1040 bytes)
namespace lift_00810C70 {
// Known callee 0x00811110: sub_00811110 (Fill64KFlagTable) (For each of 256 rows, calls ext_00811190 for every byte value 0..255 and records the values that return nonzero into mem_00B73EA0 (compacted per row, terminated by a 0 byte).)
// Known callee 0x00811080: StringEqualsIgnoreCaseN (Case-insensitive ASCII string equality check up to max_len characters)
// Returns nonzero when the strings match.

extern int mem_00AB6B08;
extern uint16_t mem_00AB8E00[];   // 256 x u16 character-class attribute bits
extern uint8_t mem_00B73EA0[];    // 256 rows x 256 bytes, each row a 0-terminated list of char codes
extern const char mem_00AB6B24[]; // POSIX class literals used by the [:name:] path
extern const char mem_00AB6B30[];
extern const char mem_00AB6B3C[];
extern const char mem_00AB6B48[];
extern const char mem_00AB6B54[];
extern const char mem_00AB6B60[];
extern const char mem_00AB6B6C[];
extern const char mem_00AB6B78[];
extern const char mem_00AB6B84[];
extern const char mem_00AB6B90[];
extern const char mem_00AB6B9C[];

// @name parseBracketExpressionCounts_00810C70
// @summary Parses a bracket expression at *offset in base, bumping per-char counters in self (int32[256]) and toggling 0x20 (negation) in *flags; returns 0 at ']'/NUL, -1 on malformed input, or -2/-7 minus (offset<<8) on range errors.
// @field Unknown +0x000 int32_t counts[256] (counter per signed char code; overlaps the named fields below)
// @field Unknown +0x0B4 int32_t counts['-'] (dash counter)
// @field Unknown +0x16C int32_t counts['['] (open-bracket counter)
// @field Unknown +0x174 int32_t counts[']'] (close-bracket counter)

namespace {

struct ClassSpec {
    const char* literal;
    uint32_t len;
    uint16_t mask;
};

// Order matters: first match wins, exactly as in the original compare chain.
const ClassSpec kClassSpecs[] = {
    {mem_00AB6B24, 9, 0x107},
    {mem_00AB6B30, 9, 0x103},
    {mem_00AB6B3C, 9, 0x20},
    {mem_00AB6B48, 9, 0x04},
    {mem_00AB6B54, 9, 0x117},
    {mem_00AB6B60, 9, 0x02},
    {mem_00AB6B6C, 9, 0x157},
    {mem_00AB6B78, 9, 0x10},
    {mem_00AB6B84, 9, 0x08},
    {mem_00AB6B90, 9, 0x01},
    {mem_00AB6B9C, 10, 0x80},
};

} // namespace

int fn_00810C70(const char* base, const int32_t* offset, uint32_t* flags, void* self) {
    int32_t* counts = static_cast<int32_t*>(self);
    int32_t off = *offset;
    uint32_t neg = *flags & ~0x20u;
    *flags = neg;

    // Leading '^' sets the negation bit (0x20).
    if (base[off] == '^') {
        neg |= 0x20u;
        off++;
        *flags = neg;
    }

    // Leading ']' and '-' are literal members.
    if (base[off] == ']') {
        counts[']']++;
        off++;
    }
    if (base[off] == '-') {
        counts['-']++;
        off++;
    }

    for (;;) {
        const char c = base[off];
        if (c == ']' || c == '\0') {
            return 0;
        }

        if (c == '-') {
            // Range a-b, or a literal '-' when followed by ']' or the start of a range.
            const int8_t prev = static_cast<int8_t>(base[off - 1]);
            off++;
            const int8_t next = static_cast<int8_t>(base[off]);
            if (next == ']') {
                counts['-']++;
            } else if (next == 0) {
                return static_cast<int>(0xfffffffeu - (static_cast<uint32_t>(off) << 8));
            } else if (prev > next) {
                return static_cast<int>(0xfffffff9u - (static_cast<uint32_t>(off) << 8));
            } else {
                for (int k = prev; k <= next; ++k) {
                    counts[k]++;
                }
            }
        } else if (c == '[') {
            const int8_t kind = static_cast<int8_t>(base[off + 1]);
            if (kind == '.') {
                // [.x.] collating element: scan to ".]".
                int32_t p = off + 2;
                for (;;) {
                    const char ch = base[p];
                    if (ch == '\0') {
                        return -1;
                    }
                    if (ch == '.') {
                        break;
                    }
                    p++;
                }
                if (base[p + 1] != ']') {
                    return -1;
                }
                off = p + 1; // now at ']', advanced below
            } else if (kind == ':') {
                // [:class:] named class: first matching literal wins.
                bool matched = false;
                for (const ClassSpec& spec : kClassSpecs) {
                    if (ext_00811080(spec.literal, spec.len, base + off) != 0) {
                        for (int i = 0; i < 256; ++i) {
                            if ((mem_00AB8E00[i] & spec.mask) != 0) {
                                counts[i]++;
                            }
                        }
                        off += static_cast<int32_t>(spec.len);
                        matched = true;
                        break;
                    }
                }
                if (!matched) {
                    counts['[']++;
                }
            } else if (kind == '=') {
                // [=x=] equivalence class: flush the cached table once, then walk rows to "=]".
                if (mem_00AB6B08 != 0) {
                    ext_00811110();
                    mem_00AB6B08 = 0;
                }
                int32_t p = off + 2;
                for (;;) {
                    const int8_t ch = static_cast<int8_t>(base[p]);
                    if (ch == 0) {
                        return -1;
                    }
                    if (ch == '=') {
                        if (base[p + 1] != ']') {
                            return -1;
                        }
                        off = p + 1; // now at ']', advanced below
                        break;
                    }
                    const uint8_t* row = mem_00B73EA0 + static_cast<ptrdiff_t>(ch) * 256;
                    for (const uint8_t* q = row; *q != 0; ++q) {
                        counts[static_cast<int8_t>(*q)]++;
                    }
                    p++;
                }
            } else {
                counts['[']++;
            }
        } else {
            counts[static_cast<int8_t>(c)]++;
        }

        off++;
    }
}
} // namespace lift_00810C70

// [0x008107D0]
namespace lift_008107D0 {
// @name ScanfCore
// @summary Core formatted input scanner (scanf-like) interpreting format string and specifier table.
// @field Scanner +0x04 void* next_char_fn
// @field Scanner +0x0C int32_t current_char
// @field Scanner +0x14 int32_t chars_read
// @field FormatSpec +0x00 int32_t type
// @field FormatSpec +0x04 uint32_t flags
// @field FormatSpec +0x08 int32_t width
// @field FormatSpec +0x10 int32_t base
// @field FormatSpec +0x18 int32_t fmt_next_idx
// @field FormatSpec +0x20 void* dest_ptr



    extern uint16_t mem_00AB8E00[];

int32_t fn_008107D0(void* scanner, const char* fmt, uint8_t* specs) {
    using NextCharFn = void(*)(void*, int32_t*);
    auto call_next = [&](int32_t* out_ch) {
        NextCharFn fn = *reinterpret_cast<NextCharFn*>(reinterpret_cast<uint8_t*>(scanner) + 0x04);
        fn(scanner, out_ch);
    };

    int32_t assigned_count = 0;
    int32_t fmt_idx = 0;
    int32_t spec_idx = 0;
    int32_t ch = 0;

    call_next(&ch);

    uint8_t cl = static_cast<uint8_t>(fmt[fmt_idx]);
    if (cl == 0) {
        return assigned_count;
    }

    while (cl != 0) {
        if (ch == -1) {
            uint8_t* cur_spec = specs + spec_idx * 0x168;
            if (*reinterpret_cast<int32_t*>(cur_spec) != 6) {
                return (assigned_count > 0) ? assigned_count : -1;
            }
        }

        if (cl == '%') {
            if (static_cast<uint8_t>(fmt[fmt_idx + 1]) == '%') {
                if (ch != '%') {
                    return -2 - (fmt_idx << 8);
                }
                call_next(&ch);
                fmt_idx += 2;
            } else {
                uint8_t* cur_spec = specs + spec_idx * 0x168;
                while (*reinterpret_cast<int32_t*>(cur_spec) == 7) {
                    spec_idx++;
                    cur_spec += 0x168;
                }

                uint32_t flags = *reinterpret_cast<uint32_t*>(cur_spec + 0x04);
                int32_t width = *reinterpret_cast<int32_t*>(cur_spec + 0x08);
                if (flags & 0x20000) {
                    width = *reinterpret_cast<int32_t*>(specs + width * 0x168 + 0x20);
                }
                int32_t base = *reinterpret_cast<int32_t*>(cur_spec + 0x10);
                if (flags & 0x200000) {
                    base = *reinterpret_cast<int32_t*>(specs + base * 0x168 + 0x20);
                }

                int32_t type = *reinterpret_cast<int32_t*>(cur_spec);
                switch (type) {
                    case 1:
                    case 2: {
                        if (base == 0) {
                            base = 10;
                        }
                        uint64_t val64 = 0;
                        if (ext_008111B0(scanner, &val64, flags, width, base) == 0) {
                            return assigned_count;
                        }
                        if (!(flags & 0x8000000)) {
                            assigned_count++;
                            void* dest = *reinterpret_cast<void**>(cur_spec + 0x20);
                            if (flags & 0x400) {
                                *reinterpret_cast<uint32_t*>(dest) = static_cast<uint32_t>(val64);
                            } else if (flags & 0x800) {
                                *reinterpret_cast<uint32_t*>(dest) = static_cast<uint32_t>(val64);
                            } else if (flags & 0x1000) {
                                *reinterpret_cast<uint64_t*>(dest) = val64;
                            } else if (flags & 0x100) {
                                *reinterpret_cast<uint64_t*>(dest) = val64;
                            } else if (flags & 0x80) {
                                *reinterpret_cast<uint32_t*>(dest) = static_cast<uint32_t>(val64);
                            } else if (flags & 0x20) {
                                *reinterpret_cast<uint16_t*>(dest) = static_cast<uint16_t>(val64);
                            } else {
                                *reinterpret_cast<uint32_t*>(dest) = static_cast<uint32_t>(val64);
                            }
                        }
                        break;
                    }
                    case 3: {
                        char* buf = (flags & 0x8000000) ? nullptr : *reinterpret_cast<char**>(cur_spec + 0x20);
                        if (ext_00811530(scanner, buf, flags, width) == 0) {
                            return assigned_count;
                        }
                        if (!(flags & 0x8000000)) {
                            assigned_count++;
                        }
                        break;
                    }
                    case 4: {
                        while (fmt[fmt_idx] != '[') {
                            fmt_idx++;
                        }
                        fmt_idx++;
                        uint32_t counts[257];
                        ext_00859740(counts, 0, 0x404);
                        int32_t res = static_cast<int32_t>(ext_00810C70(fmt, &fmt_idx, &flags, counts));
                        if (res < 0) {
                            return res;
                        }
                        uint8_t* out = (flags & 0x8000000) ? nullptr : *reinterpret_cast<uint8_t**>(cur_spec + 0x20);
                        if (static_cast<int32_t>(ext_008115A0(scanner, out, counts, flags, *reinterpret_cast<int32_t*>(cur_spec + 0x08))) == 0) {
                            return assigned_count;
                        }
                        if (!(flags & 0x8000000)) {
                            assigned_count++;
                        }
                        break;
                    }
                    case 6: {
                        void* dest = *reinterpret_cast<void**>(cur_spec + 0x20);
                        if (dest != nullptr) {
                            int32_t count = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(scanner) + 0x14);
                            if (ch != -1) {
                                count--;
                            }
                            if (flags & 0x400) {
                                *reinterpret_cast<int32_t*>(dest) = count;
                            } else if (flags & 0x800) {
                                *reinterpret_cast<int32_t*>(dest) = count;
                            } else if (flags & 0x1000) {
                                *reinterpret_cast<int64_t*>(dest) = static_cast<int64_t>(count);
                            } else if (flags & 0x100) {
                                *reinterpret_cast<int64_t*>(dest) = static_cast<int64_t>(count);
                            } else if (flags & 0x80) {
                                *reinterpret_cast<int32_t*>(dest) = count;
                            } else if (flags & 0x20) {
                                *reinterpret_cast<uint16_t*>(dest) = static_cast<uint16_t>(count);
                            } else {
                                *reinterpret_cast<int32_t*>(dest) = count;
                            }
                        }
                        break;
                    }
                    case 5: {
                        if (width == 0) {
                            width = 1;
                        }
                        char* buf = (flags & 0x8000000) ? nullptr : *reinterpret_cast<char**>(cur_spec + 0x20);
                        if (ext_008113E0(scanner, buf, flags, width) == 0) {
                            return assigned_count;
                        }
                        if (!(flags & 0x8000000)) {
                            assigned_count++;
                        }
                        break;
                    }
                    case 8: {
                        void* dest = (flags & 0x8000000) ? nullptr : *reinterpret_cast<void**>(cur_spec + 0x20);
                        if (ext_00811610(scanner, dest, flags) == 0) {
                            return assigned_count;
                        }
                        if (!(flags & 0x8000000)) {
                            assigned_count++;
                        }
                        break;
                    }
                    default:
                        return -2 - (fmt_idx << 8);
                }

                fmt_idx = *reinterpret_cast<int32_t*>(cur_spec + 0x18);
                ch = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(scanner) + 0x0C);
                spec_idx++;
            }
        } else {
            int8_t s_cl = static_cast<int8_t>(cl);
            if (mem_00AB8E00[s_cl] & 0x8) {
                ch = (ext_00810C30(scanner), static_cast<int32_t>(0));
            } else {
                if (ch != static_cast<int32_t>(s_cl)) {
                    return assigned_count;
                }
                call_next(&ch);
            }
            fmt_idx++;
        }

        cl = static_cast<uint8_t>(fmt[fmt_idx]);
    }

    return assigned_count;
}
} // namespace lift_008107D0

// [0x00810550]
namespace lift_00810550 {

// @name ParseFormatAndDispatch
// @summary Allocates a 0x5A00 buffer, parses the format via TrioParseFormat, dispatches through ext_0080ECA0 (a non-zero override at +0x1c of *a1 replaces the result), frees the buffer and returns the status.
// @field Unknown +0x1c uint32_t field_0x1c
uint32_t fn_00810550(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    uint32_t mem = ext_008596E0(0x5A00);
    if (mem == 0) {
        return (uint32_t)-1;
    }

    int32_t r = ext_0080DD00(1, static_cast<uintptr_t>(a2), static_cast<uintptr_t>(mem), static_cast<uintptr_t>(a3), static_cast<uintptr_t>(a4));
    if (r >= 0) {
        uint32_t p = *(uint32_t*)(uintptr_t)a1;
        r = ext_0080ECA0(reinterpret_cast<void*>(static_cast<uintptr_t>(p)), reinterpret_cast<const char*>(static_cast<uintptr_t>(a2)), reinterpret_cast<void*>(static_cast<uintptr_t>(mem)));
        uint32_t override_val = *(uint32_t*)(uintptr_t)(p + 0x1c);
        if (override_val != 0) {
            r = (int32_t)override_val;
        }
    }

    ext_00859730((void*)(uintptr_t)mem);
    return (uint32_t)r;
}
} // namespace lift_00810550

// [0x008105C0] sub_008105C0 (26 bytes)
namespace lift_008105C0 {
// Known callee 0x00810550: ParseFormatAndDispatch (Allocates a 0x5A00 buffer, parses the format via TrioParseFormat, dispatches through ext_0080ECA0 (a non-zero override at +0x1c of *a1 replaces the result), frees the buffer and returns the status.)

// @name ParseFormatAndDispatchWrapper
// @summary Forwards its first two arguments and a pointer to the variadic tail (third argument slot) to ParseFormatAndDispatch with a zero fourth argument, returning its status.
uint32_t fn_008105C0(uint32_t a1, uint32_t a2, uint32_t a3) {
    return ext_00810550(a1, a2, (uint32_t)(uintptr_t)&a3, 0);
}
} // namespace lift_008105C0

// [0x008105E0]
namespace lift_008105E0 {

// @name ParseFormatAndDispatchDefault
// @summary Wrapper that forwards (a1, a2, 0, a3) to ParseFormatAndDispatch (ext_00810550).
uint32_t fn_008105E0(uint32_t a1, uint32_t a2, uint32_t a3) {
    return ext_00810550(a1, a2, 0, a3);
}
} // namespace lift_008105E0

// [0x00810730] sub_00810730 (160 bytes)
namespace lift_00810730 {

// @name ScanfWithScratchBuffer
// @summary Allocates a 0x5A00 scratch buffer, builds a 0x20-byte scanner block, parses format and runs ScanfCore, frees the buffer and returns status.
uint32_t fn_00810730(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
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

    int32_t r = ext_0080DD00(2, static_cast<uintptr_t>(a4), static_cast<uintptr_t>(mem), static_cast<uintptr_t>(a5), static_cast<uintptr_t>(a6));
    if (r >= 0) {
        r = ext_008107D0(blk, reinterpret_cast<const char*>(static_cast<uintptr_t>(a4)), reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(mem)));
        if (blk[7] != 0) {
            r = (int32_t)blk[7];
        }
    }

    ext_00859730((void*)(uintptr_t)mem);
    return (uint32_t)r;
}
} // namespace lift_00810730

// [0x00810520]
namespace lift_00810520 {

// @name FormatAndDispatchV
// @summary Variadic wrapper that packs trailing arguments into a va_list and forwards to ParseFormatAndDispatch (0x00810550) with a null fourth argument.
uint32_t fn_00810520(uint32_t a1, uint32_t a2, ...) {
    va_list ap;
    va_start(ap, a2);
    uint32_t result = ext_00810550(a1, a2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&ap)), 0);
    va_end(ap);
    return result;
}
} // namespace lift_00810520

// === Linkable C++20 entrypoints (Milestone 2) ===
void ext_008113C4(void* p0) { lift_008113C4::fn_008113C4(p0); }
int ext_008110F0(int p0) { return lift_008110F0::fn_008110F0(p0); }
const uint8_t* ext_0081150C(void* p0) { return lift_0081150C::fn_0081150C(p0); }
void ext_008103C0(void* p0, DWORD p1) { lift_008103C0::fn_008103C0(p0, p1); }
void ext_00810410(void* p0, uint32_t p1) { lift_00810410::fn_00810410(p0, p1); }
void ext_00810370(void* p0, uint32_t p1) { lift_00810370::fn_00810370(p0, p1); }
void ext_00810460(void* p0, int p1) { lift_00810460::fn_00810460(p0, p1); }
DWORD ext_00810270(void* p0) { return lift_00810270::fn_00810270(p0); }
uint32_t ext_00810180(void* p0) { return lift_00810180::fn_00810180(p0); }
uint32_t ext_00810200(void* p0) { return lift_00810200::fn_00810200(p0); }
void ext_00810C30(void* p0) { lift_00810C30::fn_00810C30(p0); }
uint32_t ext_00811190(uint32_t p0, uint32_t p1) { return lift_00811190::fn_00811190(p0, p1); }
void ext_008106D0(const uint8_t* p0) { lift_008106D0::fn_008106D0(p0); }
uint32_t ext_008106A0(const uint8_t* p0) { return lift_008106A0::fn_008106A0(p0); }
void ext_00810660(const char* p0) { lift_00810660::fn_00810660(p0); }
int ext_00811080(const char* p0, uint32_t p1, const char* p2) { return lift_00811080::fn_00811080(p0, p1, p2); }
int ext_008101C0(void* p0) { return lift_008101C0::fn_008101C0(p0); }
int ext_008115A0(void* p0, uint8_t* p1, const uint32_t* p2, uint32_t p3, int32_t p4) { return lift_008115A0::fn_008115A0(p0, p1, p2, p3, p4); }
void ext_00811110() { lift_00811110::fn_00811110(); }
uint32_t ext_008106F0(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_008106F0::fn_008106F0(p0, p1, p2, p3); }
int32_t ext_008111B0(void* p0, uint64_t* p1, uint32_t p2, int32_t p3, int32_t p4) { return lift_008111B0::fn_008111B0(p0, p1, p2, p3, p4); }
int32_t ext_008113E0(void* p0, char* p1, uint32_t p2, int32_t p3) { return lift_008113E0::fn_008113E0(p0, p1, p2, p3); }
int32_t ext_00811530(void* p0, char* p1, uint32_t p2, int32_t p3) { return lift_00811530::fn_00811530(p0, p1, p2, p3); }
void ext_00810490(void* p0, uint32_t p1) { lift_00810490::fn_00810490(p0, p1); }
void ext_008104C0(void* p0, uint32_t p1) { lift_008104C0::fn_008104C0(p0, p1); }
void ext_00810600(void* p0, uint32_t p1) { lift_00810600::fn_00810600(p0, p1); }
int ext_00810C70(const char* p0, const int32_t* p1, uint32_t* p2, void* p3) { return lift_00810C70::fn_00810C70(p0, p1, p2, p3); }
int32_t ext_008107D0(void* p0, const char* p1, uint8_t* p2) { return lift_008107D0::fn_008107D0(p0, p1, p2); }
uint32_t ext_00810550(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3) { return lift_00810550::fn_00810550(p0, p1, p2, p3); }
uint32_t ext_008105C0(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_008105C0::fn_008105C0(p0, p1, p2); }
uint32_t ext_008105E0(uint32_t p0, uint32_t p1, uint32_t p2) { return lift_008105E0::fn_008105E0(p0, p1, p2); }
uint32_t ext_00810730(uint32_t p0, uint32_t p1, uint32_t p2, uint32_t p3, uint32_t p4, uint32_t p5) { return lift_00810730::fn_00810730(p0, p1, p2, p3, p4, p5); }
uint32_t ext_00810520(uint32_t p0, uint32_t p1, ...) { (void)p0; (void)p1; return static_cast<uint32_t>(0); }
