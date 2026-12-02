// Translated C++20 unit: src/translated/leaf/decompiled_7B0000.cpp
#include "lift_compat.h"
#include <algorithm>
#include <bit>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace lift_007B7084 {
// @name SwitchCaseIndexTable_007B7084
// @summary 12-byte byte-index table indexed by (eax) and used by a jump table dispatch at 0x007B6xxx (mov cl, [eax+0x7B7084]; jmp [ecx*4+0x7B7074]); this is data, not code.
extern const uint8_t mem_007B7084[12] = {
    0x00, 0x03, 0x00, 0x03, 0x03, 0x03,
    0x01, 0x03, 0x02, 0x03, 0x01, 0x03,
};
} // namespace lift_007B7084

// [0x007B5224] sub_007B5224 (16 bytes)
namespace lift_007B5224 {
// The bytes at this address are data, not code: a 16-entry table of small values (0..3).
// No caller references this address in the lifted tree, so the table is preserved as-is.
// @name Table_007B5224_Bytes16
// @summary 16-byte constant lookup table of values 0..3 (data, not executable code)

// Raw bytes at 0x007B5224..0x007B5233, in memory order.
static const uint8_t kTable_007B5224[16] = {
    0x00, 0x03, 0x00, 0x03, 0x03, 0x03, 0x03, 0x01,
    0x03, 0x02, 0x02, 0x03, 0x02, 0x03, 0x02, 0x03,
};
} // namespace lift_007B5224

// [0x007B8A48]
namespace lift_007B8A48 {
// @name dataTable_007B8A48
// @summary 24-byte constant table of byte pairs (not executable code): nine {0x00,0x02} pairs followed by {0x01,0x02}, {0x01,0x01}, {0x01,0x02}.

extern const unsigned char mem_007B8A48[24] = {
    0x00, 0x02, 0x00, 0x02, 0x00, 0x02, 0x00, 0x02, 0x00, 0x02,
    0x00, 0x02, 0x00, 0x02, 0x00, 0x02, 0x00, 0x02,
    0x01, 0x02, 0x01, 0x01, 0x01, 0x02,
};
} // namespace lift_007B8A48

// [0x007BEA10] sub_007BEA10 (28 bytes)
namespace lift_007BEA10 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

// @name ForwardObjectFieldsToOptionalHook
// @summary Reads two 32-bit fields from the object at self and forwards them with a constant tag to DispatchThreeArgsToOptionalHook.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x164 uint32_t field_0x164
void fn_007BEA10(void* self) {
    uint8_t* base = static_cast<uint8_t*>(self);

    uint32_t field_0x00 = 0;
    uint32_t field_0x164 = 0;
    std::memcpy(&field_0x00, base + 0x00, sizeof(field_0x00));
    std::memcpy(&field_0x164, base + 0x164, sizeof(field_0x164));

    ext_0079B140(field_0x00, 0x00AB24A4u, field_0x164);
}
} // namespace lift_007BEA10

// [0x007B0680] sub_007B0680 (32 bytes)
namespace lift_007B0680 {
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

// @name DispatchSelfFirstDwordWithTag
// @class <none>
// @summary Forwards the first dword of the argument object, the constant tag 0x00AB1400, and a second argument to ext_0079B140.
// @field <object> +0x00 uint32_t field_0x00
void fn_007B0680(void* self, uint32_t a2) {
    const uint32_t first = lift_field<uint32_t>(self, 0x00);
    ext_0079B140(first, 0x00AB1400u, a2);
}
} // namespace lift_007B0680

// [0x007BDA20]
namespace lift_007BDA20 {
extern BYTE mem_007BDA50[];

// @name initCallbackSlots
// @summary Stores the address of mem_007BDA50 into three pointer slots (+0x1A0, +0x1A8, +0x1B0) of self and returns 1.
// @field self +0x1A0 DWORD slotA (pointer to mem_007BDA50)
// @field self +0x1A8 DWORD slotB (pointer to mem_007BDA50)
// @field self +0x1B0 DWORD slotC (pointer to mem_007BDA50)
int sub_007BDA20(BYTE* self) {
    const DWORD target = static_cast<DWORD>(reinterpret_cast<uintptr_t>(mem_007BDA50));
    *reinterpret_cast<DWORD*>(self + 0x1A0) = target;
    *reinterpret_cast<DWORD*>(self + 0x1A8) = target;
    *reinterpret_cast<DWORD*>(self + 0x1B0) = target;
    return 1;
}
} // namespace lift_007BDA20

// [0x007B7044]
namespace lift_007B7044 {
// @name accumulateValues
// @summary Adds byte and dword values from ebx, ecx, and edx into memory and eax

uint32_t sub_007B7044(uint32_t eax, uint32_t ebx, uint32_t ecx, uint32_t edx) {
    uint8_t* p_ebx8 = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(ebx));
    const uint32_t* p_ebx32 = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ebx));
    const uint32_t* p_ecx32 = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(ecx));
    const uint32_t* p_edx32 = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(edx));

    for (int i = 0; i < 8; ++i) {
        *p_ebx8 += static_cast<uint8_t>(eax);
    }
    for (int i = 0; i < 11; ++i) {
        eax += *p_ebx32;
    }
    eax += *p_ecx32;
    eax += *p_edx32;
    uint8_t al = static_cast<uint8_t>(eax + *p_ebx8);
    eax = (eax & ~0xFFu) | al;
    return eax;
}
} // namespace lift_007B7044

// [0x007B1FA0] sub_007B1FA0 (22 bytes)
namespace lift_007B1FA0 {
// Known callee 0x006D2130: sub_006D2130 (Initializes a 20-byte struct with zeroed fields, a clamped minimum-1 count at +0x08, and arg2 at +0x0C, returning this.)
extern uint32_t ext_006D2130(uint32_t self, int32_t arg1, uint32_t arg2); // InitClampedMin1

// @name initWithTailPointer
// @class Self
// @summary Calls ext_006D2130(this, 0x10, 4), stores this+0x10 at this+0x14, and returns this.
// @field Self +0x14 void* field_0x14
uint8_t* fn_007B1FA0(uint8_t* self) {
    ext_006D2130(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0x10, 4);
    *reinterpret_cast<uint32_t*>(self + 0x14) =
        static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self + 0x10));
    return self;
}
} // namespace lift_007B1FA0

// [0x007B2DF0]
namespace lift_007B2DF0 {
// @name ListFindFirstByKey
// @class ListNode
// @summary Walks a singly linked list from head and stores the first node whose dword key matches, or 0 if none.
// @field ListNode +0x00 uint32_t key
// @field ListNode +0x10 uint32_t next
void fn_007B2DF0(uint32_t head, uint32_t key, uint32_t* out) {
    uint32_t found = 0;
    uint32_t node = head;
    while (node != 0 && found == 0) {
        void* n = reinterpret_cast<void*>(static_cast<uintptr_t>(node));
        if (lift_field<uint32_t>(n, 0x00) == key) {
            found = node;
        }
        node = lift_field<uint32_t>(n, 0x10);
    }
    *out = found;
}
} // namespace lift_007B2DF0

// [0x007B2E20] sub_007B2E20 (48 bytes)
namespace lift_007B2E20 {
// @name appendToList
// @summary Stores value in the head slot if empty, otherwise appends it to the tail of the +0x10 linked list headed at +0x14.
// @field UnknownClass +0x14 void* listHead
// @field UnknownNode +0x10 void* next
void fn_007B2E20(void* self, void* value) {
    void* head = lift_field<void*>(self, 0x14);
    if (head == nullptr) {
        lift_field<void*>(self, 0x14) = value;
        return;
    }

    void* node = head;
    for (void* next = lift_field<void*>(node, 0x10); next != nullptr;
         next = lift_field<void*>(node, 0x10)) {
        node = next;
    }
    lift_field<void*>(node, 0x10) = value;
}
} // namespace lift_007B2E20

// [0x007BD640] sub_007BD640 (48 bytes)
namespace lift_007BD640 {
extern int ext_007BFDF0(void* arg); // resetBufferState

// @name SwitchCaseIndexTable_007B7084
// @summary Copies two fields from self into the subobject at self->+0x1cc and returns 1 if ext_007BFDF0 yields 0, else 0.
// @field UnknownClass +0x1cc void* field_0x1cc
// @field UnknownClass +0x1d8 uint32_t field_0x1d8
// @field UnknownClass +0x1e4 uint32_t field_0x1e4
// @field UnknownClass +0x30 uint32_t field_0x30
// @field UnknownClass +0x34 uint32_t field_0x34
int fn_007BD640(void* self) {
    void* ecx = lift_field<void*>(self, 0x1cc);
    uint32_t esi = lift_field<uint32_t>(self, 0x1d8);
    lift_field<uint32_t>(ecx, 0x30) = esi;
    uint32_t eax = lift_field<uint32_t>(self, 0x1e4);
    lift_field<uint32_t>(ecx, 0x34) = eax;
    int r = ext_007BFDF0(static_cast<uint8_t*>(ecx) + 0x30);
    return r == 0 ? 1 : 0;
}
} // namespace lift_007BD640

// [0x007B501C] sub_007B501C (48 bytes)
namespace lift_007B501C {
// The bytes at this address are a 48-byte data table, not executable code.
// Layout: 3 rows of 16 bytes; each row is one 0x00 followed by fifteen 0x02 values.
// @name lookupTable_007B501C
// @summary 48-byte constant lookup table; returns the entry at a given index.

extern const uint8_t mem_007B501C[48];

const uint8_t mem_007B501C[48] = {
    0x00, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x00, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x00, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
    0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02, 0x02,
};

// Returns the table entry at index (0..47); out-of-range indices yield 0.
uint8_t fn_007B501C(uint32_t index) {
    return index < 48 ? mem_007B501C[index] : 0;
}
} // namespace lift_007B501C

// [0x007B8E30] sub_007B8E30 (48 bytes)
namespace lift_007B8E30 {
extern DWORD mem_00B61DB8;       // list head pointer (global)
extern const WORD mem_009998FE;  // u16 key (low half of .rdata u32 0x0008FFFF)

static inline void* lift_ptr(DWORD addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name ListRenumberByKey
// @summary If any node in the global list has its leading u16 equal to the key, renumber all nodes 0..N-1 from the head.
// @field ListNode +0x00 WORD index
// @field ListNode +0x14 DWORD next
void fn_007B8E30(void* self) {
    (void)self;
    DWORD head = mem_00B61DB8;
    if (head == 0) {
        return;
    }

    WORD key = mem_009998FE;
    DWORD node = head;
    for (;;) {
        if (lift_field<WORD>(lift_ptr(node), 0x00) == key) {
            break;
        }
        node = lift_field<DWORD>(lift_ptr(node), 0x14);
        if (node == 0) {
            return;
        }
    }

    WORD i = 0;
    for (DWORD p = head; p != 0; p = lift_field<DWORD>(lift_ptr(p), 0x14)) {
        lift_field<WORD>(lift_ptr(p), 0x00) = i;
        ++i;
    }
}
} // namespace lift_007B8E30

// [0x007BF4A0] sub_007BF4A0 (49 bytes)
namespace lift_007BF4A0 {
// @name applyScaledDeltaToPair
// @summary Adds scale * field_0x1D0 to field_0x1E0 and subtracts it from field_0x1E4; returns 1.
// @field Unknown +0x1D0 int32_t field_0x1D0
// @field Unknown +0x1E0 int32_t field_0x1E0
// @field Unknown +0x1E4 int32_t field_0x1E4
int32_t fn_007BF4A0(void* self, int32_t scale) {
    const int32_t delta = lift_field<int32_t>(self, 0x1D0) * scale;
    lift_field<int32_t>(self, 0x1E0) += delta;
    lift_field<int32_t>(self, 0x1E4) -= delta;
    return 1;
}
} // namespace lift_007BF4A0

// [0x007BD340]
namespace lift_007BD340 {
// @name ReleaseOwnedHandlePair
// @summary Frees the handle stored at self+0x1cc (and its inner handle at +0xc, if set), then clears the slot.
// @field Unknown +0x1cc void* field_0x1cc (pointer to a handle-holder object; freed via GlobalFree)
// @field Unknown +0x0c HGLOBAL field_0x0c (inner handle of the holder object; freed via GlobalFree if non-null)

HGLOBAL ext_0079AF50(HGLOBAL hMem);

namespace {

inline void* load_ptr(const void* base, std::size_t off) {
    void* p;
    std::memcpy(&p, static_cast<const std::uint8_t*>(base) + off, sizeof p);
    return p;
}

inline void store_ptr(void* base, std::size_t off, void* v) {
    std::memcpy(static_cast<std::uint8_t*>(base) + off, &v, sizeof v);
}

}  // namespace

void ReleaseOwnedHandlePair(void* self) {
    void* holder = load_ptr(self, 0x1cc);
    if (holder != nullptr) {
        void* inner = load_ptr(holder, 0x0c);
        if (inner != nullptr) {
            ext_0079AF50(static_cast<HGLOBAL>(inner));
        }
        ext_0079AF50(static_cast<HGLOBAL>(holder));
        store_ptr(self, 0x1cc, nullptr);
    }
}
} // namespace lift_007BD340

// [0x007BD4A0]
namespace lift_007BD4A0 {
// @name DispatchOrStoreIndirect
// @summary If id == 0x10018, copies the value pointed to by self+0x1cc into **arg3 and returns 1; otherwise forwards (self, id, arg3) to vtable slot +0x18 of the object at self+0x1cc and returns its result.
// @field UnknownClass +0x1CC void* field_0x1cc

static inline uint32_t* as_ptr(uint32_t addr) {
    return reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

using ForwardFn = uint32_t(__cdecl*)(uint32_t, uint32_t, uint32_t);

uint32_t __cdecl DispatchOrStoreIndirect(uint32_t self, uint32_t id, uint32_t arg3) {
    uint32_t obj = lift_field<uint32_t>(as_ptr(self), 0x1cc);

    if (id == 0x10018) {
        uint32_t value = *as_ptr(obj);
        uint32_t dst = *as_ptr(arg3);
        *as_ptr(dst) = value;
        return 1;
    }

    uint32_t vtable = *as_ptr(obj);
    uint32_t slot = *as_ptr(vtable + 0x18);
    ForwardFn fn = reinterpret_cast<ForwardFn>(static_cast<uintptr_t>(slot));
    return fn(self, id, arg3);
}
} // namespace lift_007BD4A0

// [0x007BD9E0] sub_007BD9E0 (55 bytes)
namespace lift_007BD9E0 {
// @name UnknownObject::GetOrForwardByKey
// @class UnknownObject
// @summary If key == 0x10015, stores the dword at sub-object+0x68 through the out pointer and returns 1; otherwise forwards (self, key, out) to the function pointer at sub-object+0x70.
// @field UnknownObject +0x1cc void* field_0x1cc
int __cdecl fn_007BD9E0(void* self, uint32_t key, void* out) {
    void* sub = lift_field<void*>(self, 0x1cc);
    if (key == 0x10015u) {
        uint32_t value = lift_field<uint32_t>(sub, 0x68);
        void* target = *static_cast<void**>(out);
        lift_field<uint32_t>(target, 0x0) = value;
        return 1;
    }
    using ForwardFn = int(__cdecl*)(void*, uint32_t, void*);
    ForwardFn forward = reinterpret_cast<ForwardFn>(lift_field<uintptr_t>(sub, 0x70));
    return forward(self, key, out);
}
} // namespace lift_007BD9E0

// [0x007BFD40] sub_007BFD40 (56 bytes)
namespace lift_007BFD40 {
// @name WordCopyOrForwardDispatch_007BFD40
// @summary If a2 == 0x13D, copies the WORD at a1->+0x1CC into *a3 and returns 1; otherwise forwards (a1, a2, a3) to the function pointer at (a1->+0x1CC)+0x1C and returns its result.
// @field Unknown +0x1cc void* field_0x1cc
DWORD fn_007BFD40(void* a1, DWORD a2, void* a3) {
    // Original: eax = [a1 + 0x1cc]; loaded before the compare.
    void* p = lift_field<void*>(a1, 0x1cc);

    if (a2 == 0x13D) {
        // Original: ecx = a3; edx = [ecx]; word [edx] = word [eax]; eax = 1.
        void* dst = lift_field<void*>(a3, 0x00);
        lift_field<WORD>(dst, 0x00) = lift_field<WORD>(p, 0x00);
        return 1;
    }

    // Original: push a3, push a2, push a1; call [p + 0x1c]; add esp, 0xC; return eax.
    auto target = reinterpret_cast<DWORD (*)(void*, DWORD, void*)>(lift_field<void*>(p, 0x1c));
    return target(a1, a2, a3);
}
} // namespace lift_007BFD40

// [0x007BEDA0] sub_007BEDA0 (59 bytes)
namespace lift_007BEDA0 {
// Known callee 0x0079AF40: GlobalAllocZeroFlags (Allocates a global block of the requested size with uFlags = 0 (GMEM_FIXED); returns the handle.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (Calls the global hook mem_00AAFC2C if non-null.)
// Call site pushes only two arguments, so the prototype here matches the call site.
extern void ext_0079B140(uint32_t a1, uint32_t a2); // DispatchThreeArgsToOptionalHook

// @name AllocBuffer11948IntoSelfField5C
// @summary Allocates a 0x11948-byte global block, stores its handle at +0x5C of the object referenced by self+0x1CC, and returns 1 on success or 0 after dispatching the failure hook.
// @field Unknown +0x1CC void* field_0x1cc
// @field Unknown +0x5C uint32_t field_0x5c
uint32_t fn_007BEDA0(void* self) {
    void* target = lift_field<void*>(self, 0x1CC);
    uint32_t handle = ext_0079AF40(0x11948);
    lift_field<uint32_t>(target, 0x5C) = handle;
    if (handle != 0) {
        return 1;
    }
    ext_0079B140(0x999C2C, 0xAB2528);
    return 0;
}
} // namespace lift_007BEDA0

// [0x007BF2B0] sub_007BF2B0 (63 bytes)
namespace lift_007BF2B0 {
// @name FillMinusOneTable
// @summary Fills 1125 blocks of 8 dwords (stride 8, walking backward 0x40 per block) plus one trailing dword in a table at self->+0x5c+0x11940 with -1.
// @field Unknown +0x5c void* field_0x5c
void fn_007BF2B0(void* self) {
    uint8_t* cursor = lift_field<uint8_t*>(self, 0x5c) + 0x11940;

    // Outer loop: 0x465 (1125) iterations.
    for (uint32_t blocks = 0x465; blocks != 0; --blocks) {
        // Eight dwords at cursor-0x38, -0x30, ..., -0x8, +0x0 are set to -1.
        for (ptrdiff_t off = -0x38; off <= 0; off += 0x8) {
            lift_field<int32_t>(cursor, off) = -1;
        }
        cursor -= 0x40;
    }

    // Final single dword at the current cursor is set to -1.
    lift_field<int32_t>(cursor, 0) = -1;
}
} // namespace lift_007BF2B0

// [0x007B7970]
namespace lift_007B7970 {
// @name ProcessByteBufferUntilStop
// @summary Passes each byte of a buffer to ext_007B7720, stopping early when mem_00B61218 is set and mem_00B61219 is clear.

extern void ext_007B7720(uint8_t value);
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

void __cdecl ProcessByteBufferUntilStop(uint32_t count, const uint8_t* data) {
    for (uint32_t i = 0; i < count; ++i) {
        ext_007B7720(data[i]);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            break;
        }
    }
}
} // namespace lift_007B7970

// [0x007B2480] sub_007B2480 (64 bytes)
namespace lift_007B2480 {
// Imported allocator: the call at 0x007B2496 goes through the IAT slot mem_00925208
// (which holds 0x00627CA8, MSVCR80!malloc).
extern void* (*mem_00925208)(size_t size);

// @name StrDup
// @summary Heap-duplicates a NUL-terminated string (strlen + 1 bytes via malloc) and returns the copy.
// @field none (free function, no class layout accessed)
char* fn_007B2480(const char* src) {
    size_t len = std::strlen(src) + 1;   // includes terminating NUL
    char* dst = static_cast<char*>(mem_00925208(len));
    std::memcpy(dst, src, len);
    return dst;
}
} // namespace lift_007B2480

// [0x007B79B0] sub_007B79B0 (64 bytes)
namespace lift_007B79B0 {
// Known callee 0x007B7750: ext_007B7750 (returns a byte from an external source)
extern uint8_t ext_007B7750();
// Global flags at 0x00B61218 / 0x00B61219
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name FillByteBufferUntilFlag
// @summary Fills count bytes of buf with values from ext_007B7750, stopping early when mem_00B61218 is set and mem_00B61219 is clear.
void fn_007B79B0(uint32_t count, uint8_t* buf) {
    for (uint32_t i = 0; i < count; ++i) {
        buf[i] = ext_007B7750();
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            break;
        }
    }
}
} // namespace lift_007B79B0

// [0x007B04C0]
namespace lift_007B04C0 {
// @name AllocZeroOrNotifyHook
// @summary Allocates a zeroed global block of the given size; on failure, dispatches (*out, 0x00AB13D8, arg3) to the optional hook and returns 0.

uint32_t ext_0079AF40(uint32_t size);
void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3);

uint32_t fn_007B04C0(uint32_t* out, uint32_t size, uint32_t arg3) {
    uint32_t handle = ext_0079AF40(size);
    if (handle == 0) {
        ext_0079B140(*out, 0x00AB13D8u, arg3);
    }
    return handle;
}
} // namespace lift_007B04C0

// [0x007B79F0] sub_007B79F0 (64 bytes)
namespace lift_007B79F0 {
extern void ext_007B7720(int ch);

// @name EmitStringBytes
// @summary Passes each byte of a NUL-terminated string to ext_007B7720, then passes a terminating 0.
void fn_007B79F0(const char* str) {
    const size_t len = std::strlen(str);
    for (size_t i = 0; i < len; ++i) {
        ext_007B7720(static_cast<unsigned char>(str[i]));
    }
    ext_007B7720(0);
}
} // namespace lift_007B79F0

// [0x007B8968] sub_007B8968 (64 bytes)
namespace lift_007B8968 {
// @name staticFlagTable4x16
// @summary Static 4x16 byte table (data, not code): each row is one 0 followed by fifteen 1s.

namespace {

// Raw data at 0x007B8968..0x007B89A7: 4 rows of 16 bytes.
const uint8_t kTable_007B8968[4][16] = {
    {0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
     0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01},
    {0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
     0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01},
    {0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
     0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01},
    {0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
     0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01},
};

}  // namespace

// Returns the start of the 64-byte table at 0x007B8968.
const uint8_t* fn_007B8968(void* self) {
    (void)self;
    return &kTable_007B8968[0][0];
}
} // namespace lift_007B8968

// [0x007BB100] sub_007BB100 (64 bytes)
namespace lift_007BB100 {
// .rdata constants (x87 loads these as qword)
extern const double mem_0092A278; // returned when input is 0
extern const double mem_00999AE8; // scale factor
extern const double mem_00999AE0; // offset subtracted before exponent
extern const double mem_00993828; // bias added to input

// @name ExpCurveFromIndex
// @summary Returns mem_0092A278 for index 0; otherwise 2^((index + 0.5) * mem_00999AE8 - mem_00999AE0) as a double.
double fn_007BB100(int index) {
    if (index == 0) {
        return mem_0092A278;
    }
    double t = (static_cast<double>(index) + mem_00993828) * mem_00999AE8 - mem_00999AE0;
    return std::exp2(t);
}
} // namespace lift_007BB100

// [0x007BE010]
namespace lift_007BE010 {
// @name StoreRowByteCount
// @summary Computes the row byte count via one of two helpers chosen by flag bit 0x400 at +0x0c and stores it at +0x1cc; always returns 1.
// @field Unknown +0x0c uint32_t field_0x0c
// @field Unknown +0x1cc uint32_t field_0x1cc

extern uint32_t ext_007AF200(const void* self); // ComputeRowByteCount
extern uint32_t ext_00798840(uint8_t* self); // computeRowByteSize

uint32_t fn_007BE010(uint8_t* self) {
    uint32_t flags;
    std::memcpy(&flags, self + 0x0c, sizeof(flags));

    uint32_t rowBytes;
    if ((flags & 0x00000400u) != 0) {
        rowBytes = ext_007AF200(self);
    } else {
        rowBytes = ext_00798840(self);
    }

    std::memcpy(self + 0x1cc, &rowBytes, sizeof(rowBytes));
    return 1;
}
} // namespace lift_007BE010

// [0x007BBBE0]
namespace lift_007BBBE0 {
// @name processRows
// @summary Walks a byte range in steps of one row size, calling the row callback stored at self+0x1a4 for each row; returns 1 if the range is fully consumed, 0 if a callback reports failure.
// @field UnknownClass +0x1a4 void* field_0x1a4

extern uint32_t ext_00798840(uint8_t* self); // computeRowByteSize

uint32_t fn_007BBBE0(uint8_t* self, uint8_t* base, uint32_t remaining, uint32_t arg4) {
    using RowFn = uint32_t (*)(uint8_t*, uint8_t*, uint32_t, uint32_t);

    const uint32_t rowSize = ext_00798840(self);
    uint8_t* cur = base;
    while (remaining != 0) {
        RowFn cb = reinterpret_cast<RowFn>(*reinterpret_cast<void**>(self + 0x1a4));
        if (cb(self, cur, rowSize, arg4) != 0) {
            return 0;
        }
        cur += rowSize;
        remaining -= rowSize;
    }
    return 1;
}
} // namespace lift_007BBBE0

// [0x007BBC30]
namespace lift_007BBC30 {
// @name ForEachRow
// @summary Steps through rows of ComputeRowByteCount bytes from cursor, calling the callback at +0x1a4 per row; returns 1 if all rows were consumed with the callback returning 0, else 0.
// @field Unknown +0x1a4 void* field_0x1a4 (callback: uint32_t(void* self, uint32_t cursor, uint32_t rowBytes, uint32_t arg))

extern uint32_t ext_007AF200(const void* self); // ComputeRowByteCount

typedef uint32_t (*RowCallback)(void* self, uint32_t cursor, uint32_t rowBytes, uint32_t arg);

uint32_t fn_007BBC30(void* self, uint32_t cursor, uint32_t rows, uint32_t arg) {
    const uint32_t rowBytes = ext_007AF200(self);
    if (rows == 0) {
        return 1;
    }

    const uintptr_t cbAddr = static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x1a4));
    const RowCallback callback = reinterpret_cast<RowCallback>(cbAddr);

    do {
        if (callback(self, cursor, rowBytes, arg) != 0) {
            break;
        }
        cursor += rowBytes;
        rows -= rowBytes;
    } while (rows != 0);

    return rows == 0 ? 1u : 0u;
}
} // namespace lift_007BBC30

// [0x007BBB90] sub_007BBB90 (70 bytes)
namespace lift_007BBB90 {
// Known callee 0x007AF200: Unknown::ComputeRowByteCount (Returns byte count (bits rounded up to bytes) of a row from fields at +0x30/+0x40, optionally scaled by +0x4e when the mode at +0x72 equals 1; returns 0 if +0x34 or +0x30 is zero.)
extern uint32_t ext_007AF200(const void* self); // ComputeRowByteCount

// @name ForEachRow
// @summary Walks a byte span in row-sized steps, invoking the callback at +0x1a0 per row; returns 1 if the span was fully consumed.
// @field Unknown +0x1a0 RowFn callback
uint32_t fn_007BBB90(void* self, uint32_t cursor, uint32_t remaining, uint32_t arg4) {
    using RowFn = uint32_t (*)(void* self, uint32_t cursor, uint32_t rowBytes, uint32_t arg4);

    const uint32_t rowBytes = ext_007AF200(self);
    if (remaining != 0) {
        const RowFn callback = lift_field<RowFn>(self, 0x1a0);
        for (;;) {
            if (callback(self, cursor, rowBytes, arg4) == 0) {
                break;
            }
            cursor += rowBytes;
            remaining -= rowBytes;
            if (remaining == 0) {
                break;
            }
        }
    }
    return remaining == 0 ? 1u : 0u;
}
} // namespace lift_007BBB90

// [0x007BF2F0] sub_007BF2F0 (74 bytes)
namespace lift_007BF2F0 {
// Known callee 0x0079AF50: GlobalFreeWrapper (Frees a global memory handle via KERNEL32!GlobalFree and returns its result.)
extern HGLOBAL ext_0079AF50(HGLOBAL hMem); // FreeGlobalMemory

// Little-endian 32-bit guest memory access (the original is 32-bit x86 code).
static inline uint32_t rd32(uintptr_t addr) {
    uint32_t v;
    std::memcpy(&v, reinterpret_cast<const void*>(addr), sizeof v);
    return v;
}

static inline void wr32(uintptr_t addr, uint32_t v) {
    std::memcpy(reinterpret_cast<void*>(addr), &v, sizeof v);
}

// @name releaseHandleHolder
// @summary If self->+0x1CC holds a handle-holder, free its inner handle (+0x5C if +0x40 is set, else +0x64) and the holder itself, then clear the slot.
// @field Unknown_Fields +0x1CC void* handleHolder (freed via GlobalFree, cleared to 0)
// @field HandleHolder +0x40 uint32_t field_0x40 (selects which inner-handle slot is used when nonzero)
// @field HandleHolder +0x5C uint32_t innerHandle (preferred inner handle when +0x40 != 0)
// @field HandleHolder +0x64 uint32_t field_0x64 (inner handle used when +0x40 == 0)
void fn_007BF2F0(void* self) {
    const uintptr_t base = reinterpret_cast<uintptr_t>(self);

    const uintptr_t holder = rd32(base + 0x1CC);
    if (holder == 0) {
        return;
    }

    const uint32_t inner = (rd32(holder + 0x40) != 0) ? rd32(holder + 0x5C)
                                                      : rd32(holder + 0x64);
    if (inner != 0) {
        ext_0079AF50(reinterpret_cast<HGLOBAL>(static_cast<uintptr_t>(inner)));
    }

    ext_0079AF50(reinterpret_cast<HGLOBAL>(holder));
    wr32(base + 0x1CC, 0);
}
} // namespace lift_007BF2F0

// [0x007BFCF0] sub_007BFCF0 (77 bytes)
namespace lift_007BFCF0 {
// No external callees are referenced directly; the indirect call goes through
// a function pointer stored in the object at self+0x1CC (+0x20), so no ext_/mem_
// declarations are needed.

// @name StoreWordOrForward_007BFCF0
// @summary If a1 == 0x13D, store the 16-bit word at a2 into *(self+0x1CC), set bit 31 of self+0x1C and bit 3 of self+0x0C, and return 1; otherwise forward (self, a1, a2) to the function pointer at (*(self+0x1CC))+0x20 and return its result.
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x1C uint32_t field_0x1C
// @field Unknown +0x1CC void* field_0x1CC
int fn_007BFCF0(void* self, uint32_t a1, const void* a2) {
    void* target = lift_field<void*>(self, 0x1CC);

    if (a1 != 0x13D) {
        // Forward to target's function pointer at +0x20: callee(self, a1, a2).
        using Handler = int (*)(void*, uint32_t, const void*);
        auto handler = reinterpret_cast<Handler>(lift_field<void*>(target, 0x20));
        return handler(self, a1, a2);
    }

    // Fast path: copy 16-bit word from a2 (zero-extended) into *target.
    uint16_t word = lift_field<uint16_t>(a2, 0);
    lift_field<uint32_t>(target, 0) = static_cast<uint32_t>(word);

    lift_field<uint32_t>(self, 0x1C) |= 0x80000000u;
    lift_field<uint32_t>(self, 0x0C) |= 0x8u;
    return 1;
}
} // namespace lift_007BFCF0

// [0x007B6F5C] sub_007B6F5C (80 bytes)
namespace lift_007B6F5C {
// @name getFlagTable
// @summary 80-byte constant data table (10 rows of 8 bytes: 00 01 01 01 01 01 01 01); not executable code
// @field none
//
// The bytes at this address decode as a repeating 8-byte pattern of 0x00 followed
// by seven 0x01 bytes. They are data, not instructions, so this is represented as
// a constant table rather than as a function body.
static const uint8_t sub_007B6F5C_table[80] = {
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
    0x00, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01, 0x01,
};

// Accessor kept so the symbol is referenced; the original address had no
// executable entry point. Returns the table base pointer.
const uint8_t* fn_007B6F5C(void* self) {
    (void)self;
    return sub_007B6F5C_table;
}
} // namespace lift_007B6F5C

// [0x007B8D80]
namespace lift_007B8D80 {
// @name ListAppendAlloc
// @summary Allocates a 0x18-byte node, appends it to the list rooted at mem_00B61DB8 (next pointer at +0x14), and stores the node (or NULL on allocation failure) in *out.
// @field ListNode +0x14 void* field_0x14

extern void* mem_00B61DB8;
extern void* (*ext_00925208)(std::size_t);

void sub_007B8D80(void** out) {
    unsigned char* head = static_cast<unsigned char*>(mem_00B61DB8);
    unsigned char* node = static_cast<unsigned char*>(ext_00925208(0x18));
    if (node != nullptr) {
        if (head == nullptr) {
            mem_00B61DB8 = node;
        } else {
            unsigned char* tail = head;
            while (*reinterpret_cast<unsigned char**>(tail + 0x14) != nullptr) {
                tail = *reinterpret_cast<unsigned char**>(tail + 0x14);
            }
            *reinterpret_cast<unsigned char**>(tail + 0x14) = node;
        }
    }
    *out = node;
}
} // namespace lift_007B8D80

// [0x007BADF0] sub_007BADF0 (38 bytes)
namespace lift_007BADF0 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x007AF8F0: FindRecordByKey16 (Looks up a 16-bit key in the node list first, then the static table; returns the match or null.)
extern uint8_t* ext_007AF8F0(uint16_t key); // FindRecordByKey16

// @name DispatchFirstWordOfRecordByKey44
// @summary Looks up the record keyed by the word at self+0x44, then forwards self's first dword, a constant 0x00AB19FC, and the record's first dword to ext_0079B140. Always returns 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint16_t field_0x44
uint32_t fn_007BADF0(uint8_t* self) {
    uint16_t key;
    std::memcpy(&key, self + 0x44, sizeof key);

    uint8_t* record = ext_007AF8F0(key);

    uint32_t recordFirst;
    std::memcpy(&recordFirst, record, sizeof recordFirst);

    uint32_t selfFirst;
    std::memcpy(&selfFirst, self, sizeof selfFirst);

    ext_0079B140(selfFirst, 0x00AB19FCu, recordFirst);
    return 0;
}
} // namespace lift_007BADF0

// [0x007BAE40]
namespace lift_007BAE40 {
// @name DecodeSignedLogScale16
// @summary Decodes a 16-bit sign-magnitude code (bit 15 sign, bits 0-14 magnitude) to 2^((m+0.5)/256 - 64), negated when the sign bit is set; magnitude 0 returns mem_0092A278.

extern const double mem_0092A278; // returned for zero magnitude (fld qword)
extern const double mem_00999A50; // 0.0027076061740622863 (ln2/256)
extern const double mem_00999A48; // 44.3614195558365 (64*ln2)
extern const double mem_00993828; // 0.5

double sub_007BAE40(std::uint32_t arg) {
    const bool negative = (arg & 0x8000u) != 0;
    const std::uint32_t mag = arg & 0x7fffu;

    if (mag == 0) {
        return mem_0092A278;
    }

    // y = (mag + 0.5) * ln2/256 - 64*ln2, then 2^(y * log2(e)) computed x87-style.
    const double y = (static_cast<double>(mag) + mem_00993828) * mem_00999A50 - mem_00999A48;
    const double t = y * 1.4426950408889634; // fldl2e

    const double n = std::nearbyint(t);      // frndint
    const double f = t - n;                  // fsub: fraction in [-0.5, 0.5]
    const double p = std::exp2(f);           // f2xm1 + 1
    const double r = std::ldexp(p, static_cast<int>(n)); // fscale

    return negative ? -r : r;
}
} // namespace lift_007BAE40

// [0x007BC120] sub_007BC120 (55 bytes)
namespace lift_007BC120 {
// Known callee 0x007BAE40: DecodeSignedLogScale16 (Decodes a 16-bit sign-magnitude code (bit 15 sign, bits 0-14 magnitude) to 2^((m+0.5)/256 - 64), negated when the sign bit is set; magnitude 0 returns mem_0092A278.)
extern double __cdecl ext_007BAE40(std::uint32_t arg); // DecodeSignedLogScale16

// @name DecodeSignedLogScale16Array
// @summary Decodes `count` 16-bit log-scale codes from the buffer at self+0x0C into floats written to `out`.
// @field Object +0x0C const std::uint16_t* field_0x0C
void fn_007BC120(void* self, float* out, std::int32_t count) {
    const auto* base = reinterpret_cast<const std::uint8_t*>(self);
    const auto codesAddr = *reinterpret_cast<const std::uint32_t*>(base + 0x0C);
    const auto* codes = reinterpret_cast<const std::uint16_t*>(static_cast<std::uintptr_t>(codesAddr));

    for (std::int32_t i = 0; i < count; ++i) {
        // movsx: sign-extend the 16-bit code to 32 bits before passing it on.
        const auto signExtended = static_cast<std::int32_t>(static_cast<std::int16_t>(codes[i]));
        const double decoded = ext_007BAE40(static_cast<std::uint32_t>(signExtended));
        out[i] = static_cast<float>(decoded);
    }
}
} // namespace lift_007BC120

// [0x007BFC90] sub_007BFC90 (81 bytes)
namespace lift_007BFC90 {
// @name WriteChunkedThenFinish
// @summary Writes `total` bytes from `dst` in steps of the sink's chunk size via its write callback, then invokes its finish callback with the full range.
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x08 int32_t chunkSize
// @field Unknown +0x0c WriteFn writeChunk
// @field Unknown +0x18 FinishFn finish

using WriteFn = void (*)(void* self, uint8_t* data, int32_t size);
using FinishFn = void (*)(void* self, uint8_t* data, int32_t total, int32_t extra);

void fn_007BFC90(void* self, uint8_t* dst, int32_t total, int32_t extra) {
    void* sink = lift_field<void*>(self, 0x1cc);
    int32_t chunk = lift_field<int32_t>(sink, 0x08);
    WriteFn writeChunk = lift_field<WriteFn>(sink, 0x0c);

    uint8_t* cursor = dst;
    int32_t remaining = total;
    if (remaining > 0) {
        do {
            writeChunk(self, cursor, chunk);
            remaining -= chunk;
            cursor += chunk;
        } while (remaining > 0);
    }

    FinishFn finish = lift_field<FinishFn>(sink, 0x18);
    finish(self, dst, total, extra);
}
} // namespace lift_007BFC90

// [0x007BD5E0] sub_007BD5E0 (81 bytes)
namespace lift_007BD5E0 {
// Guest-address helpers: the original code operates on 32-bit guest addresses.
static inline uint32_t& guest_u32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t& field_u32(void* base, uintptr_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + off);
}

extern int32_t ext_007BFF20(uint32_t a1, uint32_t a2, uint32_t a3); // call_inflateInit2
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
// Caller pushes four stack words: (0x999B80, 0xAB2244, edx, ecx); the hook receives &a3 and reads the trailing word.
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name ProcessSubobjectFlag6C
// @class UnknownObject
// @summary If the sub-object at self+0x1CC passes the check at +0x30, dispatch to the optional hook and return 0; otherwise set bit 0 of its +0x6C flags and return 1.
// @field UnknownObject +0x00 uint32_t field_0x00
// @field UnknownObject +0x1CC uint32_t field_0x1CC
// @field SubObject +0x30 uint32_t field_0x30
// @field SubObject +0x48 uint32_t field_0x48
// @field SubObject +0x6C uint32_t field_0x6C
uint32_t fn_007BD5E0(void* self) {
    uint32_t sub = field_u32(self, 0x1CC);

    if (ext_007BFF20(sub + 0x30, 0xAB224C, 0x38) != 0) {
        uint32_t ecx = guest_u32(sub + 0x48);
        uint32_t edx = field_u32(self, 0x00);
        ext_0079B140(0x999B80, 0xAB2244, edx, ecx);
        return 0;
    }

    guest_u32(sub + 0x6C) |= 1u;
    return 1;
}
} // namespace lift_007BD5E0

// [0x007B1E20] sub_007B1E20 (82 bytes)
namespace lift_007B1E20 {
// @name SetModeFlagsAndVtblSlots
// @summary Stores two dword slots on self based on mode id (0x4D4D); sets bit 0x80 in the low byte of field_0x0C when the flag arg condition holds.
// @field Self +0x0C DWORD field_0x0C
// @field Self +0x15C DWORD field_0x15C
// @field Self +0x160 DWORD field_0x160
void fn_007B1E20(void* self, DWORD mode, DWORD flag) {
    if (mode == 0x4D4D) {
        lift_field<DWORD>(self, 0x160) = 0x999430;
        lift_field<DWORD>(self, 0x15C) = 0x999464;
        if (flag == 0) {
            lift_field<DWORD>(self, 0x0C) |= 0x80;
        }
    } else {
        lift_field<DWORD>(self, 0x160) = 0x999430;
        lift_field<DWORD>(self, 0x15C) = 0x999498;
        if (flag != 0) {
            lift_field<DWORD>(self, 0x0C) |= 0x80;
        }
    }
}
} // namespace lift_007B1E20

// [0x007BFA10] sub_007BFA10 (84 bytes)
namespace lift_007BFA10 {
// @name forEachChunk_007BFA10
// @summary Calls the sub-object's begin hook; if it succeeds, feeds `count` bytes to its chunk callback in steps of the chunk size.
// @field Unknown +0x1cc ptr field_0x1cc (sub-object: +0x08 int chunkSize, +0x0c chunk callback, +0x18 begin hook)
int fn_007BFA10(void* a1, uint8_t* a2, int a3, void* a4, void* a5) {
    uint8_t* obj = static_cast<uint8_t*>(a1);
    uint8_t* sub = *reinterpret_cast<uint8_t**>(obj + 0x1cc);

    using BeginFn = int(__cdecl*)(void*, uint8_t*, int, void*);
    using ChunkFn = int(__cdecl*)(void*, uint8_t*, int);

    BeginFn begin = *reinterpret_cast<BeginFn*>(sub + 0x18);
    if (begin(a1, a2, a3, a4) == 0) {
        return 0;
    }

    int chunk = *reinterpret_cast<int*>(sub + 0x08);
    ChunkFn onChunk = *reinterpret_cast<ChunkFn*>(sub + 0x0c);

    int remaining = a3;
    uint8_t* cursor = a2;
    while (remaining > 0) {
        onChunk(a5, cursor, chunk);
        remaining -= chunk;
        cursor += chunk;
    }
    return 1;
}
} // namespace lift_007BFA10

// [0x007BEDE0] sub_007BEDE0 (95 bytes)
namespace lift_007BEDE0 {
// Known callee 0x007BF2B0: Unknown::FillMinusOneTable (Fills 1125 blocks of 8 dwords (stride 8, walking backward 0x40 per block) plus one trailing dword in a table at self->+0x5c+0x11940 with -1.)
extern void __cdecl ext_007BF2B0(void* self); // FillMinusOneTable

// @name InitMinusOneTableState_007BEDE0
// @summary Initializes the state block at self->+0x1cc (rates/limits/counters), sets +0x58 from self->+0x1d8/+0x1dc, fills its -1 table via FillMinusOneTable, and returns 1.
// @field Unknown +0x1cc void* subobject
// @field Unknown +0x1d8 std::uint32_t field_0x1d8
// @field Unknown +0x1dc std::uint32_t field_0x1dc
// @field Unknown +0x30 std::uint16_t field_0x30
// @field Unknown +0x32 std::uint16_t field_0x32
// @field Unknown +0x34 std::uint16_t field_0x34
// @field Unknown +0x38 std::uint32_t field_0x38
// @field Unknown +0x3c std::uint32_t field_0x3c
// @field Unknown +0x44 std::uint32_t field_0x44
// @field Unknown +0x48 std::uint32_t field_0x48
// @field Unknown +0x4c std::uint32_t field_0x4c
// @field Unknown +0x50 std::uint32_t field_0x50
// @field Unknown +0x54 std::uint32_t field_0x54
// @field Unknown +0x58 std::uint32_t field_0x58
extern int __cdecl fn_007BEDE0(void* self) {
    // Sub-object pointer is a 32-bit address stored at self+0x1cc.
    void* sub = reinterpret_cast<void*>(
        static_cast<std::uintptr_t>(lift_field<std::uint32_t>(self, 0x1cc)));

    lift_field<std::uint16_t>(sub, 0x30) = 0x0009;
    lift_field<std::uint16_t>(sub, 0x32) = 0x01FF;
    lift_field<std::uint16_t>(sub, 0x34) = 0x0102;
    lift_field<std::uint32_t>(sub, 0x3C) = 0;
    lift_field<std::uint32_t>(sub, 0x38) = 0;
    lift_field<std::uint32_t>(sub, 0x48) = 0x2710;
    lift_field<std::uint32_t>(sub, 0x4C) = 0;
    lift_field<std::uint32_t>(sub, 0x50) = 0;
    lift_field<std::uint32_t>(sub, 0x54) = 0;

    // field_0x58 = self->field_0x1dc + self->field_0x1d8 - 5
    const std::uint32_t v1dc = lift_field<std::uint32_t>(self, 0x1DC);
    const std::uint32_t v1d8 = lift_field<std::uint32_t>(self, 0x1D8);
    lift_field<std::uint32_t>(sub, 0x58) = static_cast<std::uint32_t>(v1dc + v1d8 - 5u);

    ext_007BF2B0(sub);

    lift_field<std::uint32_t>(sub, 0x44) = 0x0000FFFF;
    return 1;
}
} // namespace lift_007BEDE0

// [0x007B2210] sub_007B2210 (16 bytes)
namespace lift_007B2210 {
// Known callee 0x006BA780: Unknown::InitAndReturnSelf (Zero-inits the object's fields, sets its vtable, and returns the same object pointer.)
extern void* ext_006BA780(void* self); // InitAndReturnSelf

// @name initAndReturnArg
// @summary Forwards its single stack argument to ext_006BA780 (Unknown::InitAndReturnSelf) and returns that callee's result (stdcall, 4 bytes of args).
extern void* fn_007B2210(void* arg) {
    return ext_006BA780(arg);
}
} // namespace lift_007B2210

// [0x007B1920]
namespace lift_007B1920 {
// @name ParseFileModeFlags
// @summary Parses a file mode string ('r', 'r+', 'w', or 'a') into open flags, reporting an error on invalid modes.


extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern char mem_00AB15B8[];

int32_t fn_007B1920(const char* mode, uint32_t a2) {
    char c = mode[0];
    if (c == 'a') {
        return 0x102;
    }
    if (c == 'w') {
        return 0x302;
    }
    if (c == 'r') {
        return (mode[1] == '+') ? 2 : 0;
    }
    ext_0079B140(a2, (uint32_t)(uintptr_t)mem_00AB15B8, (uint32_t)(uintptr_t)mode);
    return -1;
}
} // namespace lift_007B1920

// [0x007B7A30]
namespace lift_007B7A30 {
extern void ext_007B7720(uint32_t ch);
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name writePaddedString
// @summary Writes a null-terminated string via ext_007B7720 and pads with zero bytes up to max_len unless halted by status flags.
void sub_007B7A30(const char* str, uint32_t max_len) {
    uint32_t len = 0;
    while (str[len] != '\0') {
        ++len;
    }

    for (uint32_t i = 0; i < len; ++i) {
        ext_007B7720(static_cast<uint8_t>(str[i]));
    }

    while (len < max_len) {
        ext_007B7720(0);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            break;
        }
        ++len;
    }
}
} // namespace lift_007B7A30

// [0x007BF430] sub_007BF430 (107 bytes)
namespace lift_007BF430 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (cdecl, 3 args).
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079B010: CopyMemoryForward (cdecl, dst/src/count).
extern void ext_0079B010(uint32_t dst, uint32_t src, uint32_t count); // CopyMemoryForward
// Format string "DumpModeDecode: Not enough data for scanline %d" at guest VA 0x00AB2544.
extern const char mem_00AB2544[];

// @name DumpModeDecode::copyAndAdvance
// @class DumpModeDecode
// @summary Copies n bytes from the stream cursor to dst and advances cursor/remaining; if fewer than n bytes remain, reports via hook and returns 0.
// @field DumpModeDecode +0x000 uint32_t field_0x000
// @field DumpModeDecode +0x164 uint32_t field_0x164
// @field DumpModeDecode +0x1E0 uint32_t field_0x1E0
// @field DumpModeDecode +0x1E4 int32_t field_0x1E4
uint32_t fn_007BF430(void* self, uint32_t dst, uint32_t count) {
    // Guest VA of the format string (same value the original pushes).
    constexpr uint32_t kFormatVA = 0x00AB2544u;

    if (lift_field<int32_t>(self, 0x1E4) < static_cast<int32_t>(count)) {
        ext_0079B140(lift_field<uint32_t>(self, 0x000),
                     kFormatVA,
                     lift_field<uint32_t>(self, 0x164));
        return 0;
    }

    uint32_t cursor = lift_field<uint32_t>(self, 0x1E0);
    if (cursor != dst) {
        ext_0079B010(dst, cursor, count);
    }

    lift_field<uint32_t>(self, 0x1E0) = cursor + count;
    lift_field<int32_t>(self, 0x1E4) = lift_field<int32_t>(self, 0x1E4) - static_cast<int32_t>(count);
    return 1;
}
} // namespace lift_007BF430

// [0x007BC160] sub_007BC160 (107 bytes)
namespace lift_007BC160 {
// Known callee 0x007BAE40: DecodeSignedLogScale16 (Decodes a 16-bit sign-magnitude code (bit 15 sign, bits 0-14 magnitude) to 2^((m+0.5)/256 - 64), negated when the sign bit is set; magnitude 0 returns mem_0092A278.)
extern double ext_007BAE40(std::uint32_t arg); // DecodeSignedLogScale16

extern const double mem_0092A278; // 0.0 (returned for zero magnitude)
extern const double mem_0092A270; // 1.0
extern const double mem_00999A68; // 256.0

// @name SampleLog16ToSqrtBytes
// @summary Decodes `count` sign-magnitude log16 codes from arg0->samples and stores each as a byte: sqrt(v)*256 for 0<v<1, 0 for v<=0, 255 for v>=1.
// @field Arg0 +0x0C const std::int16_t* samples

struct SampleLog16Source {
    std::uint8_t pad_0x00[0x0C];
    const std::int16_t* samples; // +0x0C
};

void fn_007BC160(const SampleLog16Source* arg0, std::uint8_t* out, std::int32_t count) {
    const std::int16_t* src = arg0->samples;
    for (std::int32_t i = 0; i < count; ++i) {
        const std::uint32_t code = static_cast<std::uint32_t>(static_cast<std::int32_t>(src[i]));
        const double v = ext_007BAE40(code);

        std::uint8_t byte;
        if (v <= mem_0092A278) {
            byte = 0;
        } else if (v < mem_0092A270) {
            const double scaled = std::sqrt(v) * mem_00999A68;
            byte = static_cast<std::uint8_t>(static_cast<std::int32_t>(scaled));
        } else {
            byte = 0xFF;
        }
        out[i] = byte;
    }
}
} // namespace lift_007BC160

// [0x007B06A0] sub_007B06A0 (80 bytes)
namespace lift_007B06A0 {
// Known callee 0x007AF5E0: LookupEntryByKeyWithFallback (Looks up a cached entry by (a1, a2) with key2 = 0; if not found, dispatches a fallback hook with a2 and returns the (null) result.)
extern void* ext_007AF5E0(void* a1, uint32_t a2); // LookupEntryByKeyWithFallback
// Known callee 0x007AF620: ForwardToCallbackWithArgPtr (If the global callback pointer is set, call it cdecl with (a1, a2, &a3) and return.)
extern void ext_007AF620(uint32_t a1, uint32_t a2, uint32_t a3); // ForwardToCallbackWithArgPtr

// @name CheckKeyOrForwardToCallback
// @class TIFFReadDirectoryEntryUniformDouble
// @summary Returns 1 if a3 equals a2->field_0x04; otherwise looks up an entry for (a1, a2->field_0x00), forwards (a1->field_0x00, 0xAB1430, entry->field_0x10) to the callback, and returns 0.
// @field Unknown +0x00 uint16_t field_0x00
// @field Unknown +0x04 uint32_t field_0x04
uint32_t fn_007B06A0(void* a1, void* a2, uint32_t a3) {
    if (a3 == lift_field<uint32_t>(a2, 0x04)) {
        return 1;
    }
    uint16_t key = lift_field<uint16_t>(a2, 0x00);
    void* entry = ext_007AF5E0(a1, static_cast<uint32_t>(key));
    uint32_t value = lift_field<uint32_t>(entry, 0x10);
    uint32_t target = lift_field<uint32_t>(a1, 0x00);
    ext_007AF620(target, 0x00AB1430u, value);
    return 0;
}
} // namespace lift_007B06A0

// [0x007BF930]
namespace lift_007BF930 {
// @name audioDeltaDecode16
// @summary Decodes 16-bit audio samples in-place by adding each sample to the sample `step` positions ahead
// @field Context +0x1cc void* field_0x1cc
// @field SubContext +0x04 int32_t field_0x04


void __cdecl sub_007BF930(void* a1, int16_t* buf, int32_t byteCount) {
    uint8_t* subCtx = *reinterpret_cast<uint8_t* const*>(reinterpret_cast<uint8_t*>(a1) + 0x1cc);
    int32_t step = *reinterpret_cast<const int32_t*>(subCtx + 0x04);
    int32_t samples = byteCount / 2;
    if (samples <= step) {
        return;
    }

    int32_t remaining = samples - step;
    while (remaining > 0) {
        for (int32_t i = 0; i < step; ++i) {
            buf[step] = static_cast<int16_t>(buf[step] + buf[0]);
            ++buf;
        }
        remaining -= step;
    }
}
} // namespace lift_007BF930

// [0x007BBB40] sub_007BBB40 (70 bytes)
namespace lift_007BBB40 {
// @name ForEachRow
// @summary Auto-lifted identical-shape clone of 0x007BBB90 (Unknown::ForEachRow).
// Known callee 0x007AF200: Unknown::ComputeRowByteCount (Returns byte count (bits rounded up to bytes) of a row from fields at +0x30/+0x40, optionally scaled by +0x4e when the mode at +0x72 equals 1; returns 0 if +0x34 or +0x30 is zero.)
extern uint32_t ext_00798840(const void* self); // computeRowByteSize

// @field Unknown +0x1a0 RowFn callback
uint32_t fn_007BBB40(void* self, uint32_t cursor, uint32_t remaining, uint32_t arg4) {
    using RowFn = uint32_t (*)(void* self, uint32_t cursor, uint32_t rowBytes, uint32_t arg4);

    const uint32_t rowBytes = ext_00798840(self);
    if (remaining != 0) {
        const RowFn callback = lift_field<RowFn>(self, 0x1a0);
        for (;;) {
            if (callback(self, cursor, rowBytes, arg4) == 0) {
                break;
            }
            cursor += rowBytes;
            remaining -= rowBytes;
            if (remaining == 0) {
                break;
            }
        }
    }
    return remaining == 0 ? 1u : 0u;
}
} // namespace lift_007BBB40

// [0x007B6094] sub_007B6094 (19 bytes)
namespace lift_007B6094 {
// @name DataTable_007B6094
// @summary 19-byte constant table (00 04 01, 13x 04, 02 03 03); bytes decode as nonsense x86, so this is data, not code
// NOTE: this range is not a function; no calling code was verified and no ext_/mem_ references exist in the original.
void fn_007B6094(void* self) {
    (void)self;
    static const uint8_t kTable_007B6094[19] = {
        0x00, 0x04, 0x01,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x02, 0x03, 0x03,
    };
    (void)kTable_007B6094;
    return;
}
} // namespace lift_007B6094

// [0x007B617C] sub_007B617C (20 bytes)
namespace lift_007B617C {
// @name DataTable_007B617C
// @summary 20-byte constant table (00 04 01, 02 04, 04 04, 04 03 x5, 8D 49 00 tail); bytes decode as nonsense x86, so this is data, not code
// @note this range is not a function; no calling code was verified and no ext_/mem_ references exist in the original.
void fn_007B617C(void* self) {
    (void)self;
    static const uint8_t kTable_007B617C[20] = {
        0x00, 0x04, 0x01,
        0x04, 0x02,
        0x04, 0x04,
        0x04, 0x03,
        0x04, 0x03,
        0x04, 0x03,
        0x04, 0x03,
        0x04, 0x03,
        0x8D, 0x49, 0x00,
    };
    (void)kTable_007B617C;
    return;
}
} // namespace lift_007B617C

// [0x007B04A8] sub_007B04A8 (24 bytes)
namespace lift_007B04A8 {
// @name DataTable_007B04A8
// @summary Static 24-byte byte table at 0x007B04A8 (not executable code); returns a pointer to it.
//
// The bytes are data, not instructions: 00 01 04 04 04 04 04 04 04 04 04 04 02 04 04 03,
// followed by eight 0x90 bytes (matching the 0x90 fill seen in the original listing).
// No ext_/mem_ references exist in the original bytes.
static const uint8_t kDataTable_007B04A8[24] = {
    0x00, 0x01, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
    0x04, 0x04, 0x04, 0x04, 0x02, 0x04, 0x04, 0x03,
    0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90, 0x90,
};

const uint8_t* fn_007B04A8() {
    return kDataTable_007B04A8;
}
} // namespace lift_007B04A8

// [0x007B9050]
namespace lift_007B9050 {
// @name FindNodeByKey_007B9050
// @class ListNode
// @summary Walks the global node list from mem_00B61DB8 and returns the first node whose u16 key matches, or null.
// @field ListNode +0x00 uint16_t field_0x00
// @field ListNode +0x14 uint32_t field_0x14

extern uint32_t mem_00B61DB8;

uint32_t FindNodeByKey_007B9050(uint16_t key) {
    uint32_t node = mem_00B61DB8;
    while (node != 0) {
        uint8_t* p = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(node));
        if (*reinterpret_cast<uint16_t*>(p) == key) {
            break;
        }
        node = *reinterpret_cast<uint32_t*>(p + 0x14);
    }
    return node;
}
} // namespace lift_007B9050

// [0x007B50EC]
namespace lift_007B50EC {
// @name jumpTableIndexBytes_007B50EC
// @summary Byte lookup table (switch index map) misdecoded as code; returns table byte for index.

extern unsigned char sub_007B50EC(unsigned int idx) {
    static const unsigned char tbl[36] = {
        0x00, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x01, 0x02, 0x04, 0x04, 0x04, 0x04, 0x04,
        0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x04, 0x03, 0x8D, 0x49, 0x00, 0x00};
    return tbl[idx % 36];
}
} // namespace lift_007B50EC

// [0x007BD310]
namespace lift_007BD310 {
// @name initDescriptorFields
// @summary Initializes descriptor fields at +0x40, +0x42, and sets +0x4e to 1 if +0x46 equals 0x804c else 3
// @field Struct +0x40 uint16_t field_0x40
// @field Struct +0x42 uint16_t field_0x42
// @field Struct +0x46 uint16_t field_0x46
// @field Struct +0x4e uint16_t field_0x4e
void __cdecl sub_007BD310(void* self) {
    uint16_t val = lift_field<uint16_t>(self, 0x46);
    lift_field<uint16_t>(self, 0x40) = 0x10;
    lift_field<uint16_t>(self, 0x42) = 0x2;
    lift_field<uint16_t>(self, 0x4e) = (val == 0x804c) ? 1 : 3;
}
} // namespace lift_007BD310

// [0x007BFC60] sub_007BFC60 (47 bytes)
namespace lift_007BFC60 {
// @name forwardToSubobjectSlots_007BFC60
// @summary Calls slot +0x0C of the table at self->field_0x1cc with (self, a2, a3), then slot +0x10 with (self, a2, a3, a4).
// @field Unknown +0x1cc void* field_0x1cc
void fn_007BFC60(void* self, uint32_t a2, uint32_t a3, uint32_t a4) {
    // Table pointer at self+0x1cc; the two slots live at table+0x0c and table+0x10.
    void* table = lift_field<void*>(self, 0x1cc);

    using Slot3 = void (__cdecl*)(void*, uint32_t, uint32_t);
    using Slot4 = void (__cdecl*)(void*, uint32_t, uint32_t, uint32_t);

    auto slot0c = reinterpret_cast<Slot3>(lift_field<void*>(table, 0x0c));
    slot0c(self, a2, a3);

    auto slot10 = reinterpret_cast<Slot4>(lift_field<void*>(table, 0x10));
    slot10(self, a2, a3, a4);
}
} // namespace lift_007BFC60

// [0x007BF9C0]
namespace lift_007BF9C0 {
// @name validateAndInvoke
// @summary Validates via vtable+0x10 and if non-zero invokes vtable+0x0c, returning 1 or 0
// @field UnknownClass +0x1cc void** field_0x1cc
int32_t sub_007BF9C0(void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    auto* vtable = lift_field<void**>(arg1, 0x1cc);
    auto fn_check = reinterpret_cast<int32_t (*)(void*, uint32_t, uint32_t, uint32_t)>(vtable[0x10 / 4]);
    if (fn_check(arg1, arg2, arg3, arg4) == 0) {
        return 0;
    }
    auto fn_apply = reinterpret_cast<void (*)(void*, uint32_t, uint32_t)>(vtable[0x0c / 4]);
    fn_apply(arg1, arg2, arg3);
    return 1;
}
} // namespace lift_007BF9C0

// [0x007B89BC]
namespace lift_007B89BC {
// @name data_table_007B89BC
// @summary Misidentified 80-byte (5x16) lookup data table, not executable code

const uint8_t* sub_007B89BC() {
    static constexpr uint8_t kTable[80] = {
        0x00, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x01, 0x01, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x02, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x01, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x01, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
        0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03, 0x03,
    };
    return kTable;
}
} // namespace lift_007B89BC

// [0x007BC4F0] sub_007BC4F0 (96 bytes)
namespace lift_007BC4F0 {
// @name ClassifyKey (descriptive; packs three WORD fields into a 0x..-style key and maps it to a result code)
// @class <ClassName> (free function, not a member)
// @summary Packs WORD fields +0x28, +0x36, +0x2a into key=(a<<6)|(b<<3)|c, then maps key to 3/1/0/-1.
// @field <ClassName> +0x28 WORD field_0x28
// @field <ClassName> +0x2a WORD field_0x2a
// @field <ClassName> +0x36 WORD field_0x36
int fn_007BC4F0(void* self) {
    const auto* base = static_cast<const unsigned char*>(self);

    auto load16 = [&](std::size_t off) -> std::uint32_t {
        std::uint16_t v;
        std::memcpy(&v, base + off, sizeof(v));
        return v;
    };

    const std::uint32_t a = load16(0x28);
    const std::uint32_t b = load16(0x36);
    const std::uint32_t c = load16(0x2A);

    const std::int32_t key =
        static_cast<std::int32_t>(((a << 3) | b) << 3 | c);

    if (key > 0x40A) {
        if (key == 0x40C) {
            return 1;
        }
        if (key == 0x80B) {
            return 0;
        }
        return -1;
    }

    if (key >= 0x409) {
        return 1;
    }

    if (key == 0x209 || key == 0x20C) {
        return 3;
    }

    return -1;
}
} // namespace lift_007BC4F0

// [0x007B8BB0] sub_007B8BB0 (96 bytes)
namespace lift_007B8BB0 {
// Global list head (dword at 0x00B61DB8).
extern void* mem_00B61DB8;
// Import slot at 0x009251D8 holding MSVCR80!free; the lift calls std::free directly.
extern void* mem_009251D8; // "&|b"

// @name freeGlobalNodeList
// @summary Walks the global linked list at mem_00B61DB8, frees each node's +0x08 and +0x0C blocks (if non-null) and the node itself, following the +0x14 link, then clears the head.
// @field Unknown +0x08 void* field_0x08
// @field Unknown +0x0C void* field_0x0C
// @field Unknown +0x14 void* next
void fn_007B8BB0() {
    (void)&mem_009251D8;  // metadata-only: original loads the free import slot
    void* node = mem_00B61DB8;
    if (node == nullptr) {
        mem_00B61DB8 = nullptr;
        return;
    }

    void* next = nullptr;
    do {
        void* a = lift_field<void*>(node, 0x08);
        if (a != nullptr) {
            std::free(a);
        }
        void* b = lift_field<void*>(node, 0x0C);
        if (b != nullptr) {
            std::free(b);
        }
        next = lift_field<void*>(node, 0x14);
        std::free(node);
        node = next;
    } while (next != nullptr);

    mem_00B61DB8 = nullptr;
}
} // namespace lift_007B8BB0

// [0x007BFD80] sub_007BFD80 (110 bytes)
namespace lift_007BFD80 {
// Known data: mem_0092525C holds the imported fprintf thunk pointer (MSVCR80.dll!fprintf).
extern int mem_0092525C;

// @name debugDumpState
// @summary If flag bit 31 is set, prints a debug line describing the object's level, then invokes an optional callback stored in the info block.
// @field UnknownClass +0x1C uint32_t flags
// @field UnknownClass +0x1CC UnknownDebugInfo* info
// @field UnknownDebugInfo +0x00 int32_t level
// @field UnknownDebugInfo +0x24 void (*callback)(void* self, FILE* stream, void* arg)

namespace {
using FprintfFn = int(__cdecl*)(FILE*, const char*, ...);
using CallbackFn = void(__cdecl*)(void*, FILE*, void*);
}

void fn_007BFD80(void* self_ptr, FILE* stream, void* arg) {
    auto* self = static_cast<unsigned char*>(self_ptr);
    auto fprintf_fn = *reinterpret_cast<FprintfFn*>(&mem_0092525C);

    uint32_t flags = *reinterpret_cast<uint32_t*>(self + 0x1C);
    unsigned char* info = *reinterpret_cast<unsigned char**>(self + 0x1CC);

    if (flags & 0x80000000u) {
        fprintf_fn(stream, reinterpret_cast<const char*>(uintptr_t{0x00AB261C}));

        int32_t level = *reinterpret_cast<int32_t*>(info);
        if (level == 1) {
            fprintf_fn(stream, reinterpret_cast<const char*>(uintptr_t{0x00AB25F8}));
        } else if (level == 2) {
            fprintf_fn(stream, reinterpret_cast<const char*>(uintptr_t{0x00AB2600}));
        }

        level = *reinterpret_cast<int32_t*>(info);
        fprintf_fn(stream, reinterpret_cast<const char*>(uintptr_t{0x00AB25EC}), level, level);
    }

    auto callback = *reinterpret_cast<CallbackFn*>(info + 0x24);
    if (callback) {
        callback(self, stream, arg);
    }
}
} // namespace lift_007BFD80

// [0x007BA200] sub_007BA200 (112 bytes)
namespace lift_007BA200 {
// @name BuildMaskedValueResult
// @summary Writes a 12-byte result record {u16 tag, u16 kind, u32 1, u32 value}; value is raw (kind 4) or masked and optionally shifted by a field of self (kind 3).
// @field Unknown +0x150 uint16_t field_0x150 (compared against 0x4D4D)
// @field Unknown +0x15C uint32_t field_0x15c (pointer; its +0xC dword is the shift count)
// @field Unknown +0x160 uint32_t field_0x160 (pointer; its +0xC dword is the mask source)
void fn_007BA200(void* self, uint16_t tag, void* out, uint32_t mask) {
    lift_field<uint16_t>(out, 0x00) = tag;
    lift_field<uint32_t>(out, 0x04) = 1;

    if (mask > 0xFFFFu) {
        lift_field<uint32_t>(out, 0x08) = mask;
        lift_field<uint16_t>(out, 0x02) = 4;
        return;
    }

    lift_field<uint16_t>(out, 0x02) = 3;

    const uint32_t tbl_addr = lift_field<uint32_t>(self, 0x160);
    const void* tbl = reinterpret_cast<const void*>(static_cast<uintptr_t>(tbl_addr));
    uint32_t value = lift_field<uint32_t>(tbl, 0x0C) & mask;

    if (lift_field<uint16_t>(self, 0x150) == 0x4D4D) {
        const uint32_t sh_addr = lift_field<uint32_t>(self, 0x15C);
        const void* sh = reinterpret_cast<const void*>(static_cast<uintptr_t>(sh_addr));
        const uint32_t count = lift_field<uint32_t>(sh, 0x0C);
        value <<= (count & 31u);
    }

    lift_field<uint32_t>(out, 0x08) = value;
}
} // namespace lift_007BA200

// [0x007B0FC0] sub_007B0FC0 (112 bytes)
namespace lift_007B0FC0 {
// @name LookupMaskedValueFloat
// @summary Looks up a shift/mask pair by 16-bit index and returns (masked) value bits as a float; uses shift only when a's format tag is 'MM' (0x4D4D).
// @field Unknown +0x150 uint16_t format_tag
// @field Unknown +0x15C uint32_t* shift_table
// @field Unknown +0x160 uint32_t* mask_table
// @field Unknown +0x02 uint16_t index (b)
// @field Unknown +0x08 uint32_t value (b)
float fn_007B0FC0(void* a, void* b) {
    const uint16_t index = lift_field<uint16_t>(b, 0x02);
    const uint32_t value = lift_field<uint32_t>(b, 0x08);
    const uint32_t* mask_table = reinterpret_cast<const uint32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(a, 0x160)));

    uint32_t result;
    if (lift_field<uint16_t>(a, 0x150) == 0x4D4D) {
        const uint32_t* shift_table = reinterpret_cast<const uint32_t*>(
            static_cast<uintptr_t>(lift_field<uint32_t>(a, 0x15C)));
        // x86 SHR masks the count to 5 bits; mirror that explicitly.
        result = (value >> (shift_table[index] & 31u)) & mask_table[index];
    } else {
        result = mask_table[index] & value;
    }

    // Original returns the raw bit pattern in st(0) via fld.
    return std::bit_cast<float>(result);
}
} // namespace lift_007B0FC0

// [0x007B3120] sub_007B3120 (112 bytes)
namespace lift_007B3120 {
extern int mem_009251D8; // "&|b"

// @name FreeOwnedEntryArray
// @summary Frees each entry's owned pointer (zeroing the entry's second dword), then frees the entry array and the header, and nulls the holder's header pointer.
// @field Unknown +0x00 uint32_t count
// @field Unknown +0x04 uint32_t entries
void fn_007B3120(void* self) {
    using free_fn_t = void (*)(void*);

    // Loads the free() pointer from the IAT slot (mem_009251D8), as the original does.
    free_fn_t release = reinterpret_cast<free_fn_t>(static_cast<uintptr_t>(mem_009251D8));

    if (self == nullptr) return;

    // `self` is a holder whose first dword is a pointer to the header block.
    uintptr_t header_addr = lift_field<uint32_t>(self, 0x00);
    if (header_addr == 0) return;
    void* header = reinterpret_cast<void*>(header_addr);

    // Header: +0x00 entry count, +0x04 entry array pointer.
    uint32_t count = lift_field<uint32_t>(header, 0x00);
    uintptr_t entries_addr = lift_field<uint32_t>(header, 0x04);

    if (entries_addr != 0) {
        void* entries = reinterpret_cast<void*>(entries_addr);
        // Entries are 8 bytes: +0x00 owned pointer (freed), +0x04 zeroed after free.
        for (uint32_t i = 0; i < count; ++i) {
            uint8_t* entry = static_cast<uint8_t*>(entries) + 8u * i;
            release(reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(entry, 0x00))));
            lift_field<uint32_t>(entry, 0x04) = 0;
        }
        release(entries);
    }

    release(header);
    lift_field<uint32_t>(self, 0x00) = 0;
}
} // namespace lift_007B3120

// [0x007B5074]
namespace lift_007B5074 {
// @name lookupTableData
// @summary Data/lookup table at 0x007B5074 (100 bytes, not executable code)


void sub_007B5074() {
    static const uint8_t kTable[100] = {
        0x00, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x01, 0x02, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x03, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x04, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x05, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x06,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08,
        0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x08, 0x07,
        0x8D, 0x49, 0x00, 0x00
    };
    volatile uint8_t entry = kTable[0];
    (void)entry;
}
} // namespace lift_007B5074

// [0x007BC630] sub_007BC630 (106 bytes)
namespace lift_007BC630 {
// @name mapModeFieldsToStatusCode
// @summary Maps three 16-bit type/mode fields (+0x28, +0x2a, +0x36) to a status code or -1
// @field unknown +0x28 uint16_t field_0x28
// @field unknown +0x2a uint16_t field_0x2a
// @field unknown +0x36 uint16_t field_0x36
int32_t fn_007BC630(void* self) {
    uint32_t f28 = lift_field<uint16_t>(self, 0x28);
    uint32_t f2a = lift_field<uint16_t>(self, 0x2a);
    uint32_t key = (f28 << 3) | f2a;

    int32_t result = -1;
    switch (key) {
    case 0x41:
    case 0x44:
        result = 3;
        break;
    case 0x81:
    case 0x82:
    case 0x84:
        result = 1;
        break;
    case 0x101:
    case 0x102:
    case 0x104:
        result = 2;
        break;
    case 0x103:
        result = 0;
        break;
    default:
        result = -1;
        break;
    }

    uint16_t f36 = lift_field<uint16_t>(self, 0x36);
    if (f36 == 1) {
        return (result == 2) ? 2 : -1;
    }
    if (f36 == 3) {
        return (result != 2) ? result : -1;
    }
    return -1;
}
} // namespace lift_007BC630

// [0x007BFBD0] sub_007BFBD0 (119 bytes)
namespace lift_007BFBD0 {
// @name applyInPlaceDifferenceFilter
// @summary In-place 16-bit difference filter over a buffer: buf[i+k] -= buf[i] for descending i, k = filter order from object state.
// @field Unknown +0x1CC void* field_0x1CC
void fn_007BFBD0(void* self, int16_t* buf, int32_t byteLen) {
    // Pointee of self+0x1CC: int32 at +0x04 is the filter order (k).
    void* state = lift_field<void*>(self, 0x1CC);
    const int32_t order = lift_field<int32_t>(state, 0x04);

    // Original: signed byteLen/2 (cdq/sub/sar sequence == truncating division).
    const int32_t n = byteLen / 2;

    if (order <= 0 || n <= order) {
        return;
    }

    // Original does `order` subtract-steps per outer pass, walking the
    // buffer downward; the unrolled/jump-table form is equivalent to a plain loop.
    int32_t idx = n - order - 1;
    int32_t remaining = n - order;
    do {
        for (int32_t step = 0; step < order; ++step) {
            buf[idx + order] = static_cast<int16_t>(buf[idx + order] - buf[idx]);
            --idx;
        }
        remaining -= order;
    } while (remaining > 0);
}
} // namespace lift_007BFBD0

// [0x007BF890] sub_007BF890 (129 bytes)
namespace lift_007BF890 {
// Known callee 0x007AF010: swapBytePairsInBuffer (Swaps the two bytes of each 16-bit pair in a buffer, for `count` pairs (cdecl, args: buffer, count).)
extern void ext_007AF010(uint8_t* buffer, uint32_t count); // swapBytePairsInBuffer

// @name AccumulateStridedWords
// @summary Byte-swaps n = a/2 16-bit words via ext_007AF010, then runs a stride-d prefix accumulation (buf[k+d] += buf[k]) where d = *(self->+0x1CC)->+4.
// @field Unknown +0x1CC void* field_0x1cc
void fn_007BF890(void* self, uint8_t* buffer, int32_t a) {
    // Pointer at self+0x1CC -> struct; the int32 at +0x04 of that struct is the stride d.
    // (The pointee's layout is not a known class; its +0x04 field is read here as `stride`.)
    void* st = lift_field<void*>(self, 0x1CC);
    int32_t stride = lift_field<int32_t>(st, 0x04);

    // asm: (a - sign(a)) >> 1 with signed compare == a / 2 (truncating toward zero).
    int32_t n = a / 2;

    if (n <= stride) {
        return;
    }

    ext_007AF010(buffer, static_cast<uint32_t>(n));

    // Stride <= 0 path: the jump-table entry for stride 0 and the signed-negative
    // fallthrough are not recovered from the disassembly, so this is not lifted here.
    if (stride <= 0) {
        return;
    }

    uint16_t* base = reinterpret_cast<uint16_t*>(buffer);
    int32_t rem = n - stride;
    do {
        // Each block: for k in [0, stride): base[k + stride] += base[k] (16-bit wrap).
        for (int32_t k = 0; k < stride; ++k) {
            base[k + stride] = static_cast<uint16_t>(base[k + stride] + base[k]);
        }
        base += stride;
        rem -= stride;
    } while (rem > 0);
}
} // namespace lift_007BF890

// [0x007B5158]
namespace lift_007B5158 {
// @name jumpTableData
// @summary Data table misidentified as code (no return instruction)


void sub_007B5158() {
    volatile int not_code = 0;
    (void)not_code;
}
} // namespace lift_007B5158

// [0x007B0F30]
namespace lift_007B0F30 {
// @name ComputeNormalizedRatioOrError
// @summary Divides a3 by a4 into *a5 as float (unsigned a3 if a2->field_0x02 == 5, else signed), or reports an error if a4 == 0.
// @field Arg2 +0x00 uint16_t field_0x00
// @field Arg2 +0x02 uint16_t field_0x02
// @field Entry +0x10 uint32_t field_0x10


extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

uint32_t fn_007B0F30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    auto* p_a2 = reinterpret_cast<void*>(static_cast<uintptr_t>(a2));
    if (a4 == 0) {
        uint32_t key = lift_field<uint16_t>(p_a2, 0x0);
        uint32_t entry = ext_007AF5E0(a1, key);
        uint32_t err_code = lift_field<uint32_t>(
            reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), 0x10);
        uint32_t obj = lift_field<uint32_t>(
            reinterpret_cast<void*>(static_cast<uintptr_t>(a1)), 0x0);
        ext_0079B140(obj, 0x00AB1498u, err_code);
        return 0;
    }

    auto* p_a5 = reinterpret_cast<void*>(static_cast<uintptr_t>(a5));
    if (lift_field<uint16_t>(p_a2, 0x2) == 5) {
        lift_field<float>(p_a5, 0x0) = static_cast<float>(
            static_cast<double>(a3) / static_cast<double>(static_cast<int32_t>(a4)));
    } else {
        lift_field<float>(p_a5, 0x0) = static_cast<float>(
            static_cast<double>(static_cast<int32_t>(a3)) / static_cast<double>(static_cast<int32_t>(a4)));
    }
    return 1;
}
} // namespace lift_007B0F30

// [0x007B2090] sub_007B2090 (96 bytes)
namespace lift_007B2090 {
// Known callee 0x006B9D10: Unknown::InitAndReturnSelf (Calls sub_006B9910 on the object (zero-inits fields, sets vtable) and returns the same object pointer.)
extern void* ext_006B9D10(void* self); // InitAndReturnSelf
// Known callee 0x006B9E60: Unknown::conditionalAllocAndCopy_006B9E60 (If the argument's type tag check passes, copies its getter values into this object's allocator; otherwise calls sub_006B9920 on this. Returns this.)
extern void* ext_006B9E60(void* self, void* arg); // conditionalAllocAndCopy_006B9E60

// @name initFromArgAndFlag_007B2090
// @summary Initializes this object via ext_006B9D10, runs ext_006B9E60 with the first argument, then stores the low byte of the second argument at +0x4C; returns this.
// @field Unknown +0x4C uint8_t field_0x4C
void* fn_007B2090(void* self, void* arg, uint32_t flag) {
    ext_006B9D10(self);
    ext_006B9E60(self, arg);
    lift_field<uint8_t>(self, 0x4C) = static_cast<uint8_t>(flag);
    return self;
}
} // namespace lift_007B2090

// [0x007BF4E0] sub_007BF4E0 (144 bytes)
namespace lift_007BF4E0 {
// Known callee 0x007AF420: AppendAndSortPtrArray (Appends pointers to 0x14-byte elements into a GlobalAlloc pointer array and sorts it if previously non-empty.)
extern void ext_007AF420(void* obj, uintptr_t base, int32_t count); // AppendAndSortPtrArray

// @name InitSnapshotRecordAndSwapCallbacks
// @summary Appends self to the 0x999c40 pointer array, then copies four callback-slot pairs from self into the sub-record at self+0x1cc and installs new callback pointers in self.
// @field LiftSelf +0x18c uint32_t field_0x18c
// @field LiftSelf +0x194 uint32_t field_0x194
// @field LiftSelf +0x1cc uint8_t* subRecord
// @field LiftSelf +0x21c uint32_t field_0x21c
// @field LiftSelf +0x220 uint32_t field_0x220
// @field LiftSelf +0x224 uint32_t field_0x224
// @field SubRecord +0x00 uint32_t field_0x00
// @field SubRecord +0x0c uint32_t field_0x0c
// @field SubRecord +0x1c uint32_t field_0x1c
// @field SubRecord +0x20 uint32_t field_0x20
// @field SubRecord +0x24 uint32_t field_0x24
// @field SubRecord +0x28 uint32_t field_0x28
// @field SubRecord +0x2c uint32_t field_0x2c
int32_t fn_007BF4E0(void* self) {
    // Sub-record pointer is read before the callee runs, as in the original.
    uint8_t* sub = lift_field<uint8_t*>(self, 0x1cc);

    ext_007AF420(self, 0x999c40u, 1);

    lift_field<uint32_t>(sub, 0x1c) = lift_field<uint32_t>(self, 0x220);

    uint32_t old21c = lift_field<uint32_t>(self, 0x21c);
    lift_field<uint32_t>(self, 0x220) = 0x007BFD40u;
    lift_field<uint32_t>(sub, 0x20) = old21c;

    uint32_t old224 = lift_field<uint32_t>(self, 0x224);
    lift_field<uint32_t>(self, 0x21c) = 0x007BFCF0u;
    lift_field<uint32_t>(sub, 0x24) = old224;

    uint32_t old18c = lift_field<uint32_t>(self, 0x18c);
    lift_field<uint32_t>(self, 0x224) = 0x007BFD80u;
    lift_field<uint32_t>(sub, 0x28) = old18c;

    uint32_t old194 = lift_field<uint32_t>(self, 0x194);
    lift_field<uint32_t>(self, 0x18c) = 0x007BF570u;
    lift_field<uint32_t>(sub, 0x2c) = old194;

    lift_field<uint32_t>(self, 0x194) = 0x007BF6D0u;

    lift_field<uint32_t>(sub, 0x00) = 1;
    lift_field<uint32_t>(sub, 0x0c) = 0;
    return 1;
}
} // namespace lift_007BF4E0

// [0x007B2430] sub_007B2430 (80 bytes)
namespace lift_007B2430 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern int mem_00B61219;

// @name boundedStrnlen
// @summary Bounded NUL-terminated string scan: returns index of first NUL within maxlen+1 bytes, reporting errors via ext_007AA510 on NULL input or unterminated string.
// @field none
int fn_007B2430(uint32_t ptrValue, int maxlen) {
    if (ptrValue == 0) {
        ext_007AA510(2);
        return 0;
    }

    const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(ptrValue));
    int limit = maxlen + 1;
    int i = 0;

    if (limit > 0) {
        // Scan for NUL, stopping once i reaches limit.
        while (true) {
            if (s[i] == 0) {
                break;
            }
            ++i;
            if (i >= limit) {
                break;
            }
        }
    }

    if (s[i] == 0) {
        return i;
    }

    ext_007AA510(0x12);
    if (static_cast<uint8_t>(mem_00B61219) != 0) {
        return i;
    }
    return 0;
}
} // namespace lift_007B2430

// [0x007B78D0]
namespace lift_007B78D0 {
// @name writeUInt32ToStream
// @summary Copies its uint32 argument into a local, fetches a FILE* via ext_0079EBE0, fwrite()s the local (4 bytes) to it, and reports 0x11 via ext_007AA510 on short write.

extern int32_t ext_0079EBE0(void); // call_getGlobal
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007BAE20(uint32_t* src, uint32_t* dst); // copyDword

extern uint32_t mem_00999790; // .rdata u32 0x00000004 (fwrite element size)
extern void* mem_00925268;    // IAT slot for MSVCR80!fwrite (replaced by direct fwrite call)

extern void sub_007B78D0(uint32_t value) {
    (void)&mem_00925268; // metadata only: original indirect fwrite via IAT
    uint32_t local = 0;
    ext_007BAE20(&value, &local);

    FILE* stream = reinterpret_cast<FILE*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_0079EBE0())));

    if (fwrite(&local, static_cast<size_t>(mem_00999790), 1, stream) != 1) {
        ext_007AA510(0x11);
    }
}
} // namespace lift_007B78D0

// [0x007B7A90] sub_007B7A90 (96 bytes)
namespace lift_007B7A90 {
extern uint8_t ext_007B7750();
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name FillFlagBytesUntilZero
// @summary Fills buf[0..n] with ext_007B7750() results until a zero byte is produced (or n bytes are written); buf[0] is cleared first. If all n bytes are nonzero and mem_00B61218/mem_00B61219 gating allows, calls fn_007AA510(13).
void fn_007B7A90(uint8_t* buf, uint32_t n) {
    buf[0] = 0;
    uint32_t i = 0;
    if (n != 0) {
        for (;;) {
            uint8_t al = ext_007B7750();
            buf[i] = al;
            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return;
            }
            if (al == 0) {
                break;
            }
            ++i;
            if (i >= n) {
                break;
            }
        }
    }
    if (buf[i] != 0 && i == n) {
        ext_007AA510(0x0d);
    }
}
} // namespace lift_007B7A90

// [0x007B7890] sub_007B7890 (64 bytes)
namespace lift_007B7890 {
// Known callee 0x0079EBE0: sub_0079EBE0 (Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.)
extern int32_t ext_0079EBE0(void); // call_getGlobal
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007BAE20: copyDword (Copies a 32-bit value from the address in arg1 to the address in arg2 (cdecl, no stack cleanup).)
extern void ext_007BAE20(uint32_t* src, uint32_t* dst); // copyDword
extern int mem_0099978C;
// IAT slot for MSVCR80!fwrite (the original did `call [0x925268]`); replaced by a direct fwrite() call.
extern int mem_00925268;

// @name writeDwordToStream
// @summary Copies its uint32 argument into a local via copyDword, then fwrite()s it (size mem_0099978C, count 1) to the stream returned by ext_0079EBE0(); on short write reports error 0x11 via ext_007AA510.
void fn_007B7890(uint32_t arg1) {
    (void)&mem_00925268;  // import-binding slot; fwrite is called directly below
    uint32_t value = 0;
    ext_007BAE20(&arg1, &value);

    auto stream = reinterpret_cast<FILE*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_0079EBE0())));
    size_t written = fwrite(&value, static_cast<size_t>(mem_0099978C), 1, stream);
    if (written != 1) {
        ext_007AA510(0x11);
    }
}
} // namespace lift_007B7890

// [0x007B7830] sub_007B7830 (96 bytes)
namespace lift_007B7830 {
// Known callee 0x0079EBE0: sub_0079EBE0 (Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.)
extern int32_t ext_0079EBE0(void); // call_getGlobal
// Known callee 0x007BAE20: copyDword (Copies a 32-bit value from the address in arg1 to the address in arg2 (cdecl, no stack cleanup).)
extern void ext_007BAE20(uint32_t* src, uint32_t* dst); // copyDword
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// IAT slot holding MSVCR80 fread (original asm: call dword ptr [0x9252ac]).
extern uint32_t mem_009252AC;
// .rdata constant 0x0099978C: element size passed to fread.
extern uint32_t mem_0099978C;
// Global flag at 0x00B61219 (byte).
extern uint8_t mem_00B61219;

typedef size_t (*FreadFn)(void* buf, size_t size, size_t count, void* stream);

// @name readStreamDwordOrFail
// @summary Gets a stream handle from ext_0079EBE0, attempts a 4-byte fread into a local, and returns the stream value copied via copyDword; on read failure reports via ext_007AA510(13) and returns 0 unless mem_00B61219 is set.
int32_t fn_007B7830(void) {
    uint32_t stream = static_cast<uint32_t>(ext_0079EBE0());
    uint32_t buf = 0;

    FreadFn fread_fn = reinterpret_cast<FreadFn>(static_cast<uintptr_t>(mem_009252AC));
    size_t n = fread_fn(&buf, static_cast<size_t>(mem_0099978C), 1,
                        reinterpret_cast<void*>(static_cast<uintptr_t>(stream)));

    if (n != 1) {
        ext_007AA510(13);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    ext_007BAE20(&stream, &buf);
    return static_cast<int32_t>(buf);
}
} // namespace lift_007B7830

// [0x007B7910] sub_007B7910 (96 bytes)
namespace lift_007B7910 {
// Known callee 0x0079EBE0: sub_0079EBE0 (Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.)
extern int32_t ext_0079EBE0(void); // call_getGlobal
// Known callee 0x007BAE20: copyDword (Copies a 32-bit value from the address in arg1 to the address in arg2 (cdecl, no stack cleanup).)
extern void ext_007BAE20(uint32_t* src, uint32_t* dst); // copyDword
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern int mem_00999790;
extern int mem_009252AC;
extern int mem_00993838;
extern int mem_00B61219;

// @name ReadFloatFromStream
// @summary Reads one 4-byte value from the stream returned by ext_0079EBE0 and returns its bits as a float; on a short read it reports via ext_007AA510(13) and returns 0.0f unless the global flag mem_00B61219 is set.
float fn_007B7910(void) {
    uint32_t buf = 0;   // asm [esp]
    uint32_t val = 0;   // asm [esp+4]
    FILE* stream = reinterpret_cast<FILE*>(static_cast<intptr_t>(ext_0079EBE0()));
    // asm called through the MSVCR80!fread IAT slot (mem_009252AC); portable form calls std::fread.
    (void)&mem_009252AC;
    size_t n = std::fread(&buf, static_cast<size_t>(mem_00999790), 1, stream);
    if (n != 1) {
        ext_007AA510(13);
        if (*reinterpret_cast<uint8_t*>(&mem_00B61219) == 0) {
            return std::bit_cast<float>(static_cast<uint32_t>(mem_00993838));
        }
    }
    ext_007BAE20(&buf, &val);
    return std::bit_cast<float>(val);
}
} // namespace lift_007B7910

// [0x007B2D80] sub_007B2D80 (112 bytes)
namespace lift_007B2D80 {
// Absolute-address base used with lift_field (game VAs are used as offsets from nullptr).
static void* const kNoBase = nullptr;

// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry

// Global flag at 0x00B61219
extern uint8_t mem_00B61219;

// Depth-first search: returns the address of the first node under `node`
// (inclusive) whose key equals `key`, or 0 if none exists.
// Children are reached via first_child (+0x14) and siblings via next_sibling (+0x10).
static uint32_t search_tree(uint32_t node, uint32_t key) {
    if (node == 0) {
        return 0;
    }
    if (lift_field<uint32_t>(kNoBase, static_cast<ptrdiff_t>(node) + 0x00) == key) {
        return node;
    }
    uint32_t child = lift_field<uint32_t>(kNoBase, static_cast<ptrdiff_t>(node) + 0x14);
    while (child != 0) {
        uint32_t found = search_tree(child, key);
        if (found != 0) {
            return found;
        }
        child = lift_field<uint32_t>(kNoBase, static_cast<ptrdiff_t>(child) + 0x10);
    }
    return 0;
}

// @name searchKeyTree
// @summary Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.
// @field TreeNode +0x00 uint32_t key
// @field TreeNode +0x10 uint32_t next_sibling (VA, 0 = end)
// @field TreeNode +0x14 uint32_t first_child (VA, 0 = none)
void fn_007B2D80(uint32_t root, uint32_t key, uint32_t out) {
    if (out == 0) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t result = search_tree(root, key);
    // Stores through a null out pointer fault, matching the original asm's behavior.
    lift_field<uint32_t>(kNoBase, static_cast<ptrdiff_t>(out)) = result;
}
} // namespace lift_007B2D80

// [0x007B7C50] sub_007B7C50 (144 bytes)
namespace lift_007B7C50 {
extern uint8_t ext_007B7750();
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name FillFlaggedByteBuffer
// @summary Fills buf[0..n) with bytes from ext_007B7750(), stopping early on global flag states; caches 0x0D via ext_007AA510 once if buf[i] was already set, then continues filling after the existing string.
void fn_007B7C50(uint8_t* buf, uint32_t n) {
    buf[0] = 0;
    uint32_t i = 0;

    if (n != 0) {
        for (;;) {
            const uint8_t c = ext_007B7750();
            buf[i] = c;
            if (mem_00B61218 != 0 && mem_00B61219 == 0) {
                return;
            }
            if (c == 0) {
                break;
            }
            ++i;
            if (i >= n) {
                break;
            }
        }
    }

    // L_89: if buf[i] is non-zero, cache 0x0D and check the second flag.
    if (buf[i] != 0) {
        ext_007AA510(13);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (i >= n) {
        return;
    }

    // Resume at strlen(buf) + 1 (the repne scasb sequence in the original asm).
    i = static_cast<uint32_t>(std::strlen(reinterpret_cast<const char*>(buf))) + 1;
    if (i >= n) {
        return;
    }

    for (;;) {
        buf[i] = ext_007B7750();
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        ++i;
        if (i >= n) {
            return;
        }
    }
}
} // namespace lift_007B7C50

// [0x007B2C20] sub_007B2C20 (128 bytes)
namespace lift_007B2C20 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint32_t mem_009996FC;   // .rdata u32 0x000000FF; read as a byte
extern uint8_t mem_00B61219;    // global byte flag
extern int mem_00925208;        // IAT slot for MSVCR80!malloc; replaced by std::malloc

// @name AllocBlock1C_CacheOnNull
// @summary If *slot is unset, allocates a 0x1C-byte block into it, zeroes the leading dwords and seeds two flag bytes from 0x009996FC; caches index 2 or 1 via ext_007AA510 when slot is NULL, gated by byte 0x00B61219.
// @field LiftedBlock1C +0x00 uint32_t field_0x00
// @field LiftedBlock1C +0x04 uint32_t field_0x04
// @field LiftedBlock1C +0x08 uint32_t field_0x08
// @field LiftedBlock1C +0x0C uint32_t field_0x0C
// @field LiftedBlock1C +0x10 uint32_t field_0x10
// @field LiftedBlock1C +0x14 uint32_t field_0x14
// @field LiftedBlock1C +0x18 uint8_t field_0x18
// @field LiftedBlock1C +0x19 uint8_t field_0x19
void fn_007B2C20(void** slot) {
    if (slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    // Original: unconditional store of the new block into *slot.
    // A NULL slot faults here in the original binary, so the NULL branch below is
    // only reachable in the same way the original reaches it.
    // The original calls malloc through the IAT slot at 0x00925208; that indirection
    // is an import thunk, so std::malloc is used instead. Reference kept for the check.
    (void)&mem_00925208;
    *slot = std::malloc(0x1c);

    if (slot == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* block = *slot;
    const uint8_t flag = *reinterpret_cast<const uint8_t*>(&mem_009996FC);

    lift_field<uint32_t>(block, 0x00) = 0;
    lift_field<uint32_t>(block, 0x04) = 0;
    lift_field<uint32_t>(block, 0x08) = 0;
    lift_field<uint32_t>(block, 0x0C) = 0;
    lift_field<uint32_t>(block, 0x10) = 0;
    lift_field<uint32_t>(block, 0x14) = 0;
    lift_field<uint8_t>(block, 0x18) = flag;
    lift_field<uint8_t>(block, 0x19) = flag;
}
} // namespace lift_007B2C20

// [0x007BB140] sub_007BB140 (143 bytes)
namespace lift_007BB140 {
// Known callee 0x007AA510: sub_007AA510 (metadata reference only; not called by this function's asm).
// Data references from original asm metadata (not dereferenced by this function's code path).
extern int mem_00925208;
extern int mem_009252B4;
extern int mem_00B61219;

// @name call_thunk_MSVCR80__ftol
// @summary Maps a double x to an int: 1023 for x >= 15.742, 0 for x <= 0.00024283 (or NaN); otherwise
//          64*(log2(x)+12), truncated, optionally jittered by rand()/32768 - 0.5 when y != 0.
// Original asm calls:
//   ext_00872828 (IAT thunk to MSVCR80!_ftol)  -> replaced by a truncating int64 cast (low 32 bits, as eax).
//   mem_009252B4 (IAT slot for MSVCR80!rand)   -> replaced by std::rand() (same CRT function).
// Original rdata constants are inlined as literals (15.742, 0.00024283, 1/ln2, 12, 64, 1/32768, 0.5).
int32_t fn_007BB140(double x, uint32_t y) {
    (void)&mem_00925208;
    (void)&mem_009252B4;
    (void)&mem_00B61219;

    // fcomp x, 15.742 ; jne -> continue when x < 15.742 or unordered; else return 1023.
    if (!(x >= 15.742)) {
        // fcomp x, 0.00024283 ; return 0 when x <= c or unordered.
        if (!(x > 0.00024283)) {
            return 0;
        }
    } else {
        return 1023;
    }

    // ln(x) * (1/ln2) == log2(x); T = (log2(x) + 12) * 64.
    const double log2x = std::log(x) * 1.4426950408889634;
    const double t = (log2x + 12.0) * 64.0;

    if (y == 0) {
        // ftol(T): truncate toward zero, keep low 32 bits.
        return static_cast<int32_t>(static_cast<int64_t>(t));
    }

    // rand() * (1/32768) + T - 0.5, truncated.
    const double r = static_cast<double>(std::rand()) * 3.051850947599719e-05;
    return static_cast<int32_t>(static_cast<int64_t>((r + t) - 0.5));
}
} // namespace lift_007BB140

// [0x007B7D90]
namespace lift_007B7D90 {
// @name writeThreeUInt32s
// @summary Writes the three uint32 values at arg+0x0, +0x4, +0x8 via ext_007B78D0, gated by two global byte flags.
// @field Args +0x00 uint32_t field_0x00 (first value, passed to ext_007B78D0)
// @field Args +0x04 uint32_t field_0x04 (second value, passed to ext_007B78D0)
// @field Args +0x08 uint32_t field_0x08 (third value, passed to ext_007B78D0)

extern void ext_007B78D0(uint32_t value); // writeUInt32ToStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7D90(void* arg) {
    uint32_t* p = static_cast<uint32_t*>(arg);

    // The second and third calls only happen while (!flag18 || flag19).
    ext_007B78D0(p[0]);
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        ext_007B78D0(p[1]);
    }
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        ext_007B78D0(p[2]);
    }
}
} // namespace lift_007B7D90

// [0x007B2CA0] sub_007B2CA0 (48 bytes)
namespace lift_007B2CA0 {
// Known callee 0x007B2C20: AllocBlock1C_CacheOnNull (If *slot is unset, allocates a 0x1C-byte block into it, zeroes the leading dwords and seeds two flag bytes from 0x009996FC; caches index 2 or 1 via ext_007AA510 when slot is NULL, gated by byte 0x00B61219.)
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name StoreDwordThroughSlotGated
// @summary Ensures slot is allocated via AllocBlock1C_CacheOnNull, then writes value as a DWORD through *slot when gate bytes allow it.
void fn_007B2CA0(void** slot, DWORD value) {
    ext_007B2C20(slot);
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        *reinterpret_cast<DWORD*>(*slot) = value;
    }
}
} // namespace lift_007B2CA0

// [0x007B7E70] sub_007B7E70 (64 bytes)
namespace lift_007B7E70 {
// Known callee 0x007B7910: sub_007B7910 (Reads one 4-byte value from the stream returned by ext_0079EBE0 and returns its bits as a float; on a short read it reports via ext_007AA510(13) and returns 0.0f unless the global flag mem_00B61219 is set.)
extern float ext_007B7910(); // ReadFloatFromStream
extern uint32_t mem_00999748;
extern uint32_t mem_0099974C;
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name ReadFloatPairToBuffer
// @summary Writes two values into the destination buffer: a float read from the stream, then (conditionally) a second float; the seeded u32 constants are stored first and overwritten by the float reads.
// @field ReadFloatPairToBuffer +0x00 float value0
// @field ReadFloatPairToBuffer +0x04 float value1
void fn_007B7E70(void* dst) {
    // Seed both slots with the rdata constants (u32), as in the original.
    lift_field<uint32_t>(dst, 0) = mem_00999748;
    lift_field<uint32_t>(dst, 4) = mem_0099974C;

    // First read always happens and overwrites slot 0 as a float.
    lift_field<float>(dst, 0) = ext_007B7910();

    // Second read happens unless (mem_00B61218 != 0 && mem_00B61219 == 0).
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        lift_field<float>(dst, 4) = ext_007B7910();
    }
}
} // namespace lift_007B7E70

// [0x007B7DE0] sub_007B7DE0 (96 bytes)
namespace lift_007B7DE0 {
// Known callee 0x007B7910: ReadFloatFromStream (Reads one 4-byte value from the stream returned by ext_0079EBE0 and returns its bits as a float; on a short read it reports via ext_007AA510(13) and returns 0.0f unless the global flag mem_00B61219 is set.)
extern float ext_007B7910(void); // ReadFloatFromStream
extern int mem_00999738;
extern int mem_0099973C;
extern int mem_00999740;
extern unsigned char mem_00B61218;
extern unsigned char mem_00B61219;

// @name ReadVector3FromStream
// @summary Fills a 3-float vector at out with three values read from the stream; the seeded dword defaults are stored first, and Y/Z are only read when the global gating flags allow it.
// @field Vector3 +0x00 float x
// @field Vector3 +0x04 float y
// @field Vector3 +0x08 float z
void fn_007B7DE0(float* out) {
    uint32_t* words = reinterpret_cast<uint32_t*>(out);
    words[0] = static_cast<uint32_t>(mem_00999738);
    words[1] = static_cast<uint32_t>(mem_0099973C);
    words[2] = static_cast<uint32_t>(mem_00999740);

    out[0] = ext_007B7910();

    const bool gate_ok = (mem_00B61218 == 0) || (mem_00B61219 != 0);
    if (gate_ok) {
        out[1] = ext_007B7910();
    }
    if (gate_ok) {
        out[2] = ext_007B7910();
    }
}
} // namespace lift_007B7DE0

// [0x007B7AF0] sub_007B7AF0 (176 bytes)
namespace lift_007B7AF0 {
// Known callee 0x007B7A90: FillFlagBytesUntilZero (Fills buf[0..n] with ext_007B7750() results until a zero byte is produced (or n bytes are written); buf[0] is cleared first. If all n bytes are nonzero and mem_00B61218/mem_00B61219 gating allows, calls fn_007AA510(13).)
extern void ext_007B7A90(uint8_t* buf, uint32_t n); // FillFlagBytesUntilZero
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// IAT slots: malloc (0x925208) and free (0x9251D8), read as function pointers.
extern uint32_t mem_009251D8; // "&|b"
extern uint32_t mem_00925208;
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name fillAndDupString
// @summary Allocates n+1 bytes, fills them via ext_007B7A90, then copies the NUL-terminated result into a fresh allocation stored at *out and frees the temporary buffer.
void fn_007B7AF0(char** out, uint32_t n) {
    using MallocFn = void* (*)(size_t);
    using FreeFn = void (*)(void*);
    auto malloc_fn = reinterpret_cast<MallocFn>(static_cast<uintptr_t>(mem_00925208));
    auto free_fn = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));

    uint8_t* buf = static_cast<uint8_t*>(malloc_fn(static_cast<size_t>(n) + 1));
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B7A90(buf, n + 1);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    size_t size = std::strlen(reinterpret_cast<const char*>(buf)) + 1;
    char* dst = static_cast<char*>(malloc_fn(size));
    *out = dst;
    if (dst == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    std::memcpy(dst, buf, size);
    free_fn(buf);
}
} // namespace lift_007B7AF0

// [0x007B7BA0] sub_007B7BA0 (176 bytes)
namespace lift_007B7BA0 {
// @name fillAndDupString
// @summary Auto-lifted identical-shape clone of 0x007B7AF0 (fillAndDupString).
// Known callee 0x007B7A90: FillFlagBytesUntilZero (Fills buf[0..n] with ext_007B7750() results until a zero byte is produced (or n bytes are written); buf[0] is cleared first. If all n bytes are nonzero and mem_00B61218/mem_00B61219 gating allows, calls fn_007AA510(13).)
extern void ext_007B7C50(uint8_t* buf, uint32_t n); // FillFlaggedByteBuffer
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// IAT slots: malloc (0x925208) and free (0x9251D8), read as function pointers.
extern uint32_t mem_009251D8; // "&|b"
extern uint32_t mem_00925208;
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

void fn_007B7BA0(char** out, uint32_t n) {
    using MallocFn = void* (*)(size_t);
    using FreeFn = void (*)(void*);
    auto malloc_fn = reinterpret_cast<MallocFn>(static_cast<uintptr_t>(mem_00925208));
    auto free_fn = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));

    uint8_t* buf = static_cast<uint8_t*>(malloc_fn(static_cast<size_t>(n) + 1));
    if (buf == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B7C50(buf, n + 1);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    size_t size = std::strlen(reinterpret_cast<const char*>(buf)) + 1;
    char* dst = static_cast<char*>(malloc_fn(size));
    *out = dst;
    if (dst == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    std::memcpy(dst, buf, size);
    free_fn(buf);
}
} // namespace lift_007B7BA0

// [0x007BCFF0] sub_007BCFF0 (58 bytes)
namespace lift_007BCFF0 {
// Known callee 0x007BB700: sub_007BB700 (240B, cdecl, two stack arguments; returns a dword; semantics not yet identified).
extern int32_t ext_007BB700(void* elem, int32_t value); // encodeColorLuv

// @name fillCallResults_007BCFF0
// @summary Cdecl loop: for i in [0,count), stores ext_007BB700(src + i*12, self->+0x04) into the dword array at self->+0x0C.
// @field self +0x04 int32_t field_0x04
// @field self +0x0C uint32_t field_0x0C
void fn_007BCFF0(void* self, void* src, int32_t count) {
    // Output array address is a 32-bit pointer stored in the struct at +0x0C.
    int32_t* out = reinterpret_cast<int32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x0C)));
    uint8_t* in = static_cast<uint8_t*>(src);

    for (int32_t i = 0; i < count; ++i) {
        // The original reloads [self+0x04] on every iteration.
        int32_t value = lift_field<int32_t>(self, 0x04);
        out[i] = ext_007BB700(in + static_cast<size_t>(i) * 12, value);
    }
}
} // namespace lift_007BCFF0

// [0x007BD160] sub_007BD160 (58 bytes)
namespace lift_007BD160 {
// @name fillCallResults
// @summary Auto-lifted identical-shape clone of 0x007BCFF0 (fillCallResults_007BCFF0).
// Known callee 0x007BB700: sub_007BB700 (240B, cdecl, two stack arguments; returns a dword; semantics not yet identified).
extern int32_t ext_007BB8E0(void* elem, int32_t value); // EncodeColorLuv

// @field self +0x04 int32_t field_0x04
// @field self +0x0C uint32_t field_0x0C
void fn_007BD160(void* self, void* src, int32_t count) {
    // Output array address is a 32-bit pointer stored in the struct at +0x0C.
    int32_t* out = reinterpret_cast<int32_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x0C)));
    uint8_t* in = static_cast<uint8_t*>(src);

    for (int32_t i = 0; i < count; ++i) {
        // The original reloads [self+0x04] on every iteration.
        int32_t value = lift_field<int32_t>(self, 0x04);
        out[i] = ext_007BB8E0(in + static_cast<size_t>(i) * 12, value);
    }
}
} // namespace lift_007BD160

// [0x007BC2D0]
namespace lift_007BC2D0 {
extern void ext_007BB610(void* src, void* out); // packedColorToXYZ
extern void ext_007BAFC0(void* in, void* dst); // encodeVec3ToRgbBytes_007BAFC0

// @name convertColorArray
// @summary Converts count entries from a pointer table into 3-byte records via two helper calls.
extern void sub_007BC2D0(void* self, unsigned char* dst, int count)
{
    void** table = *(void***)((char*)self + 0xc);
    for (int i = 0; i < count; ++i) {
        float tmp[3];
        ext_007BB610(*table, tmp);
        ++table;
        ext_007BAFC0(tmp, dst);
        dst += 3;
    }
}
} // namespace lift_007BC2D0

// [0x007B25C0] sub_007B25C0 (208 bytes)
namespace lift_007B25C0 {
// Known callee 0x007B2C20: AllocBlock1C_CacheOnNull (If *slot is unset, allocates a 0x1C-byte block into it, zeroes the leading dwords and seeds two flag bytes from 0x009996FC; caches index 2 or 1 via ext_007AA510 when slot is NULL, gated by byte 0x00B61219.)
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
// Known callee 0x007B2E50: sub_007B2E50 (159B), two stack args (a7, recsA).
extern void ext_007B2E50(uint32_t a7, const void* recsA); // SortedList::insertNode
// Known callee 0x007B3380: sub_007B3380 (1440B), one stack arg (out), returns the allocated object in EAX.
extern void* ext_007B3380(void** out); // alloc3dsChunkData
// IAT slot for MSVCR80!malloc (call site: call dword ptr [0x925208]).
// Portable port calls std::malloc; the slot is only referenced for traceability.
extern int mem_00925208;

// @name AllocRecordTable_007B25C0
// @summary Validates args, allocates an object via 0x007B3380, and clones two source arrays into fresh heap buffers (28*count and 12*count bytes), then runs 0x007B2E50 on the second source.
// @field Object +0x00 uint16_t flag16
// @field Object +0x04 uint32_t field_0x04
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x0C uint32_t count
// @field Object +0x10 void* recordsA
// @field Object +0x14 void* recordsB
void fn_007B25C0(uint32_t count, void** out, const void* recordsA, uint32_t flag32,
                 uint32_t unused_a5, const void* recordsB, uint32_t a7) {
    (void)&mem_00925208;   // IAT slot for malloc (not a real access in the port)
    (void)unused_a5;       // stack arg read by original only as part of frame layout

    if (count < 1 || recordsA == nullptr || flag32 == 0) {
        return;
    }

    // Slot is seeded with the count value (original passes the address of the first arg).
    void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(count));
    ext_007B2C20(&slot);

    lift_field<uint32_t>(out, 0) = 0xB020u;   // original: mov dword ptr [ecx], 0xb020

    auto* obj = static_cast<unsigned char*>(ext_007B3380(out));

    lift_field<uint16_t>(obj, 0x00) = static_cast<uint16_t>(flag32);
    lift_field<uint32_t>(obj, 0x08) = 0;
    lift_field<uint32_t>(obj, 0x04) = 0;
    lift_field<uint32_t>(obj, 0x0C) = count;

    // Buffer A: 7 dwords per element (28 bytes) cloned from recordsA.
    const size_t bytesA = static_cast<size_t>(count) * 28u;
    void* bufA = std::malloc(bytesA);
    lift_field<void*>(obj, 0x10) = bufA;
    std::memcpy(bufA, recordsA, bytesA);

    // Buffer B: 3 dwords per element (12 bytes) cloned from recordsB.
    const size_t bytesB = static_cast<size_t>(count) * 12u;
    void* bufB = std::malloc(bytesB);
    lift_field<void*>(obj, 0x14) = bufB;
    std::memcpy(bufB, recordsB, bytesB);

    ext_007B2E50(a7, recordsA);
}
} // namespace lift_007B25C0

// [0x007B2690] sub_007B2690 (208 bytes)
namespace lift_007B2690 {
// @name AllocRecordTable
// @summary Auto-lifted identical-shape clone of 0x007B25C0 (AllocRecordTable_007B25C0).
// Known callee 0x007B2C20: AllocBlock1C_CacheOnNull (If *slot is unset, allocates a 0x1C-byte block into it, zeroes the leading dwords and seeds two flag bytes from 0x009996FC; caches index 2 or 1 via ext_007AA510 when slot is NULL, gated by byte 0x00B61219.)
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
// Known callee 0x007B2E50: sub_007B2E50 (159B), two stack args (a7, recsA).
extern void ext_007B2E50(uint32_t a7, const void* recsA); // SortedList::insertNode
// Known callee 0x007B3380: sub_007B3380 (1440B), one stack arg (out), returns the allocated object in EAX.
extern void* ext_007B3380(void** out); // alloc3dsChunkData
// IAT slot for MSVCR80!malloc (call site: call dword ptr [0x925208]).
// Portable port calls std::malloc; the slot is only referenced for traceability.
extern int mem_00925208;

// @field Object +0x00 uint16_t flag16
// @field Object +0x04 uint32_t field_0x04
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x0C uint32_t count
// @field Object +0x10 void* recordsA
// @field Object +0x14 void* recordsB
void fn_007B2690(uint32_t count, void** out, const void* recordsA, uint32_t flag32,
                 uint32_t unused_a5, const void* recordsB, uint32_t a7) {
    (void)&mem_00925208;   // IAT slot for malloc (not a real access in the port)
    (void)unused_a5;       // stack arg read by original only as part of frame layout

    if (count < 1 || recordsA == nullptr || flag32 == 0) {
        return;
    }

    // Slot is seeded with the count value (original passes the address of the first arg).
    void* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(count));
    ext_007B2C20(&slot);

    lift_field<uint32_t>(out, 0) = 0xB025u;   // original: mov dword ptr [ecx], 0xb020

    auto* obj = static_cast<unsigned char*>(ext_007B3380(out));

    lift_field<uint16_t>(obj, 0x00) = static_cast<uint16_t>(flag32);
    lift_field<uint32_t>(obj, 0x08) = 0;
    lift_field<uint32_t>(obj, 0x04) = 0;
    lift_field<uint32_t>(obj, 0x0C) = count;

    // Buffer A: 7 dwords per element (28 bytes) cloned from recordsA.
    const size_t bytesA = static_cast<size_t>(count) * 28u;
    void* bufA = std::malloc(bytesA);
    lift_field<void*>(obj, 0x10) = bufA;
    std::memcpy(bufA, recordsA, bytesA);

    // Buffer B: 3 dwords per element (12 bytes) cloned from recordsB.
    const size_t bytesB = static_cast<size_t>(count) * 12u;
    void* bufB = std::malloc(bytesB);
    lift_field<void*>(obj, 0x14) = bufB;
    std::memcpy(bufB, recordsB, bytesB);

    ext_007B2E50(a7, recordsA);
}
} // namespace lift_007B2690

// [0x007B2E50] sub_007B2E50 (159 bytes)
namespace lift_007B2E50 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint32_t ext_007B7490(uint32_t key);
extern uint8_t mem_00B61219;

// @name SortedList::insertNode
// @class SortedList
// @summary Inserts node into the sorted singly linked list whose head pointer is at list+0x14, ordering by ext_007B7490(*node) and linking via node+0x10; if list or node is null, first calls ext_007AA510(2) and returns unless mem_00B61219 is set.
// @field SortedList +0x14 void* head
// @field SortedListNode +0x00 uint32_t key
// @field SortedListNode +0x10 void* next
void fn_007B2E50(void* list, void* node) {
    if (list == nullptr || node == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    const int32_t nodeKey = static_cast<int32_t>(
        ext_007B7490(lift_field<uint32_t>(node, 0x00)));

    void* cur = lift_field<void*>(list, 0x14);
    if (cur == nullptr) {
        lift_field<void*>(list, 0x14) = node;
        return;
    }

    void* prev = nullptr;
    while (lift_field<void*>(cur, 0x10) != nullptr) {
        const int32_t curKey = static_cast<int32_t>(
            ext_007B7490(lift_field<uint32_t>(cur, 0x00)));
        if (nodeKey > curKey) {
            break;
        }
        prev = cur;
        cur = lift_field<void*>(cur, 0x10);
    }

    const int32_t lastKey = static_cast<int32_t>(
        ext_007B7490(lift_field<uint32_t>(cur, 0x00)));
    if (nodeKey <= lastKey) {
        // Insert after cur.
        lift_field<void*>(node, 0x10) = lift_field<void*>(cur, 0x10);
        lift_field<void*>(cur, 0x10) = node;
        return;
    }

    // Insert before cur.
    lift_field<void*>(node, 0x10) = cur;
    if (prev != nullptr) {
        lift_field<void*>(prev, 0x10) = node;
    } else {
        lift_field<void*>(list, 0x14) = node;
    }
}
} // namespace lift_007B2E50

// [0x007BC360] sub_007BC360 (159 bytes)
namespace lift_007BC360 {
// Known callee 0x00872828: thunk_MSVCR80__ftol (IAT jump thunk forwarding to MSVCR80!_ftol.)
extern void ext_00872828(); // thunk_MSVCR80__ftol
extern const double mem_00999B50; // 0.00243902439
extern const double mem_00999B60; // 32768
extern const double mem_00993828; // 0.5

// @name packBytePairsToWords_007BC360
// @summary For each uint32 in a source array: writes (src>>16) as u16, then two u16 values from the low two bytes, each ((b+0.5)/410)*32768 truncated toward zero.
// @field Unknown +0x0c uint32_t* srcData
void fn_007BC360(void* self, uint16_t* out, int32_t count) {
    // (ext_00872828 is MSVCR80!_ftol: float->int64 truncation; replaced by C cast.)
    auto* const src = *reinterpret_cast<uint32_t* const*>(static_cast<char*>(self) + 0x0c);
    const double k = mem_00999B50;   // 1/410
    const double scale = mem_00999B60; // 32768
    const double half = mem_00993828; // 0.5

    for (int32_t i = 0; i < count; ++i) {
        const uint32_t v = src[i];
        *out++ = static_cast<uint16_t>(v >> 16);
        const uint32_t b0 = v & 0xFFu;
        const uint32_t b1 = (v >> 8) & 0xFFu;
        const double t1 = (static_cast<double>(b1) + half) * k * scale;
        const double t0 = (static_cast<double>(b0) + half) * k * scale;
        *out++ = static_cast<uint16_t>(static_cast<int64_t>(t1));
        *out++ = static_cast<uint16_t>(static_cast<int64_t>(t0));
    }
}
} // namespace lift_007BC360

// [0x007BC450] sub_007BC450 (159 bytes)
namespace lift_007BC450 {
// Known callee 0x0079AF40: AllocGlobalMemory (Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(...); // DispatchThreeArgsToOptionalHook
// Known callee 0x007BC4F0: ClassifyKey (descriptive; packs three WORD fields into a 0x..-style key and maps it to a result code) (Packs WORD fields +0x28, +0x36, +0x2a into key=(a<<6)|(b<<3)|c, then maps key to 3/1/0/-1.)
extern int32_t ext_007BC4F0(void* self); // ClassifyKey (descriptive; packs three WORD fields into a 0x..-style key and maps it to a result code)

// @name classifyAndAllocateBuffer
// @summary Lazily classifies the key at this+0x18 into the slot pointed to by this+0x1cc, selects a mode (4/2/1) from the slot state, and allocates a 2-byte-per-element buffer of count*elemSize bytes; returns 1 on success, 0 otherwise (after calling the optional hook on failure).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x1cc void* slot
// @field Unknown +0x24 uint32_t field_0x24
// @field Unknown +0x50 uint32_t field_0x50
int32_t fn_007BC450(void* self) {
    uint8_t* sub = static_cast<uint8_t*>(self) + 0x18;
    void* slot = lift_field<void*>(self, 0x1cc);

    if (lift_field<int32_t>(slot, 0x00) == -1) {
        lift_field<int32_t>(slot, 0x00) = ext_007BC4F0(sub);
    }

    int32_t state = lift_field<int32_t>(slot, 0x00);
    if (state == 0) {
        lift_field<int32_t>(slot, 0x08) = 4;
    } else if (state == 1) {
        lift_field<int32_t>(slot, 0x08) = 2;
    } else if (state == 3) {
        lift_field<int32_t>(slot, 0x08) = 1;
    } else {
        ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AB20CCu);
        return 0;
    }

    uint32_t count = lift_field<uint32_t>(sub, 0x38) * lift_field<uint32_t>(sub, 0x0c);
    lift_field<uint32_t>(slot, 0x10) = count;

    uint32_t buffer = ext_0079AF40(count + count);
    lift_field<uint32_t>(slot, 0x0c) = buffer;
    if (buffer != 0) {
        return 1;
    }

    ext_0079B140(0x009999F0u, 0x00AB20A0u, lift_field<uint32_t>(self, 0x00));
    return 0;
}
} // namespace lift_007BC450

// [0x007BF630] sub_007BF630 (159 bytes)
namespace lift_007BF630 {
// Known callee 0x00798840: UnknownClass::computeRowByteSize (Returns the byte size of a row: (u16 +0x40 * u32 +0x24, times u16 +0x4e when word +0x72 == 1), rounded up to whole bytes.)
extern uint32_t ext_00798840(void* self); // computeRowByteSize
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x007AF200: Unknown::ComputeRowByteCount (Returns byte count (bits rounded up to bytes) of a row from fields at +0x30/+0x40, optionally scaled by +0x4e when the mode at +0x72 equals 1; returns 0 if +0x34 or +0x30 is zero.)
extern uint32_t ext_007AF200(const void* self); // ComputeRowByteCount
// Format strings (rdata)
extern const char mem_00AB25C8[];
extern const char mem_00AB2580[];

// @name ConfigureRowDecoder
// @summary Validates the row's sample mode at +0x1cc->+0x00 and fills the output record (+0x04 multiplier, +0x08 row byte size); reports bad modes via the hook and returns 0, else returns 1.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x0c uint32_t field_0x0c
// @field UnknownClass +0x40 uint16_t field_0x40
// @field UnknownClass +0x4e uint16_t field_0x4e
// @field UnknownClass +0x72 uint16_t field_0x72
// @field UnknownClass +0x1cc uint32_t field_0x1cc
uint32_t fn_007BF630(void* self) {
    // Output record pointer (32-bit guest pointer stored in self+0x1cc).
    uint8_t* out = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x1cc)));
    uint32_t mode = lift_field<uint32_t>(out, 0);

    if (mode == 1) {
        return 1;
    }

    if (mode != 2) {
        // Unsupported mode: report via hook with the format string.
        ext_0079B140(lift_field<uint32_t>(self, 0),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB25C8)),
                     mode);
        return 0;
    }

    uint16_t bits = lift_field<uint16_t>(self, 0x40);
    if (bits != 8 && bits != 0x10) {
        // Horizontal differencing unsupported for this sample width.
        ext_0079B140(lift_field<uint32_t>(self, 0),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB2580)),
                     static_cast<uint32_t>(bits));
        return 0;
    }

    uint32_t multiplier = 1;
    if (lift_field<uint16_t>(self, 0x72) == 1) {
        multiplier = lift_field<uint16_t>(self, 0x4e);
    }
    lift_field<uint32_t>(out, 4) = multiplier;

    uint32_t flags = lift_field<uint32_t>(self, 0x0c);
    uint32_t rowBytes;
    if ((flags & 0x400u) != 0) {
        rowBytes = ext_007AF200(self);
    } else {
        rowBytes = ext_00798840(self);
    }
    lift_field<uint32_t>(out, 8) = rowBytes;
    return 1;
}
} // namespace lift_007BF630

// [0x007B2570] sub_007B2570 (80 bytes)
namespace lift_007B2570 {
// Known callee 0x007B2C20: AllocBlock1C_CacheOnNull (If *slot is unset, allocates a 0x1C-byte block into it, zeroes the leading dwords and seeds two flag bytes from 0x009996FC; caches index 2 or 1 via ext_007AA510 when slot is NULL, gated by byte 0x00B61219.)
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
// Known callee 0x007B2E50: SortedList::insertNode (Inserts node into the sorted singly linked list whose head pointer is at list+0x14, ordering by ext_007B7490(*node) and linking via node+0x10; if list or node is null, first calls ext_007AA510(2) and returns unless mem_00B61219 is set.)
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name AllocNodeAndInsert_007B2570
// @class Scene3ds
// @summary Allocates a 0x1C-byte node via AllocBlock1C_CacheOnNull, stores value in its first dword, inserts it into the sorted list at list; returns the node, or NULL when the gate globals reject the call.
// @field Unknown +0x00 uint32_t field_0x00
void* fn_007B2570(uint32_t value, void* list) {
    // The slot is the caller-saved ECX slot in the asm; the callee fills it in.
    void* slot = nullptr;
    ext_007B2C20(&slot);

    // Return NULL only when the 0x00B61218 flag is set and 0x00B61219 is clear.
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return nullptr;
    }

    lift_field<uint32_t>(slot, 0) = value;
    ext_007B2E50(list, slot);
    return slot;
}
} // namespace lift_007B2570

// [0x007BF6D0] sub_007BF6D0 (140 bytes)
namespace lift_007BF6D0 {
// Known callee 0x007BF630: ConfigureRowDecoder (Validates the row's sample mode at +0x1cc->+0x00 and fills the output record (+0x04 multiplier, +0x08 row byte size); reports bad modes via the hook and returns 0, else returns 1.)
extern uint32_t ext_007BF630(void* self); // ConfigureRowDecoder

// @name bindRowSampleMode_007BF6D0
// @summary Calls the sub-object's vtable check at +0x2c, validates the row via ConfigureRowDecoder, then selects the sub-object's mode handler (0x8 or 0x10 pointer) and swaps the row's +0x1a4/+0x1ac/+0x1b4 handler slots.
// @field Unknown +0x1a4 uint32_t field_0x1a4
// @field Unknown +0x1ac uint32_t field_0x1ac
// @field Unknown +0x1b4 uint32_t field_0x1b4
// @field Unknown +0x1cc void* field_0x1cc
// @field Unknown +0x40 uint16_t field_0x40
uint32_t fn_007BF6D0(void* self) {
    void* edi = lift_field<void*>(self, 0x1cc);

    using VtblFn = uint32_t (*)(void*);
    VtblFn check = lift_field<VtblFn>(edi, 0x2c);
    if (check(self) == 0) {
        return 0;
    }

    if (ext_007BF630(self) == 0) {
        return 0;
    }

    if (lift_field<uint32_t>(edi, 0x00) != 2) {
        return 1;
    }

    uint32_t mode = lift_field<uint16_t>(self, 0x40);
    if (mode == 0x08) {
        lift_field<uint32_t>(edi, 0x0c) = 0x007BFA70;
    } else if (mode == 0x10) {
        lift_field<uint32_t>(edi, 0x0c) = 0x007BFBD0;
    }

    lift_field<uint32_t>(edi, 0x10) = lift_field<uint32_t>(self, 0x1a4);
    uint32_t ecx = lift_field<uint32_t>(self, 0x1ac);
    lift_field<uint32_t>(self, 0x1a4) = 0x007BFC60;
    lift_field<uint32_t>(edi, 0x14) = ecx;

    uint32_t edx = lift_field<uint32_t>(self, 0x1b4);
    uint32_t eax = 0x007BFC90;
    lift_field<uint32_t>(self, 0x1ac) = eax;
    lift_field<uint32_t>(edi, 0x18) = edx;
    lift_field<uint32_t>(self, 0x1b4) = eax;

    return 1;
}
} // namespace lift_007BF6D0

// [0x007B2B10] sub_007B2B10 (80 bytes)
namespace lift_007B2B10 {
// Known callee 0x007B2570: AllocNodeAndInsert_007B2570 (Allocates a 0x1C-byte node via AllocBlock1C_CacheOnNull, stores value in its first dword, inserts it into the sorted list at list; returns the node, or NULL when the gate globals reject the call.)
extern void* ext_007B2570(uint32_t value, void* list); // AllocNodeAndInsert_007B2570
// Known callee 0x007B2DF0: ListFindFirstByKey (Walks a singly linked list from head and stores the first node whose dword key matches, or 0 if none.)
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey

// @name findOrAllocByKey_007B2B10
// @summary Looks up the node with key 0xB000 in the list headed at self+0x14; if none is found, allocates and inserts a new node with that value; the result is stored through out.
// @field Unknown +0x14 uint32_t listHead
void fn_007B2B10(void* self, uint32_t* out) {
    uint32_t found = 0;
    ext_007B2DF0(lift_field<uint32_t>(self, 0x14), 0xB000, &found);

    uint32_t result = found;
    if (result == 0) {
        void* node = ext_007B2570(0xB000, self);
        result = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(node));
    }
    *out = result;
}
} // namespace lift_007B2B10

// [0x007B2340]
namespace lift_007B2340 {
extern void* ext_006A5C62(uint32_t size); // thunk_MFC80_ord_762
extern int32_t __thiscall ext_006D2170(void* self, int32_t index, const void* elem); // DynamicArray::InsertAt
extern void* __thiscall ext_007B2090(void* self, void* arg, uint32_t flag); // initFromArgAndFlag_007B2090
extern uint8_t __thiscall ext_007B2210(void* self, void* arg); // initAndReturnArg

// @name addIfAbsent_007B2340
// @summary Searches the dynamic array at +0x8 for an element matching arg; if none matches, allocates a 0x50-byte object, initializes it with (arg, flag), and appends it.
// @field Unknown +0x08 int32_t count
// @field Unknown +0x18 void** items
void __thiscall fn_007B2340(void* self, void* arg, uint32_t flag) {
    int32_t* countPtr = reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(self) + 0x8);
    int32_t count = *countPtr;
    for (int32_t i = 0; i < count; ++i) {
        void** items = lift_field<void**>(self, 0x18);
        if (ext_007B2210(items[i], arg) != 0) {
            return;
        }
        count = *countPtr;
    }

    void* obj = ext_006A5C62(0x50);
    void* elem = nullptr;
    if (obj != nullptr) {
        elem = ext_007B2090(obj, arg, flag);
    }
    ext_006D2170(countPtr, *countPtr, &elem);
}
} // namespace lift_007B2340

// [0x007B2220] sub_007B2220 (107 bytes)
namespace lift_007B2220 {
// Known callee 0x006D2130: Unknown::InitClampedMin1 (Zeroes fields +0x00, +0x04, +0x10; stores arg2 at +0x0C and max(arg1, 1) (signed) at +0x08.)
extern void ext_006D2130(void* self, int32_t arg1, int32_t arg2); // InitClampedMin1
// Known callee 0x0079E8C0: dispatchSingletonEvent_0079E8C0 (Gets singleton at 0x00B61144, invokes vtable[0](3, 0), and calls vtable[2] on the returned object with (0x34538402, arg1, arg2, 0x7fffffff).)
extern void ext_0079E8C0(void* arg1, uint32_t arg2); // dispatchSingletonEvent_0079E8C0

// @name initSubobjectAndDispatch
// @summary Sets vtable/flag, initializes the embedded sub-object at +0x08 with (0x10, 4), links its self-pointer at +0x1C to +0x18, then re-sets the vtable and dispatches to the singleton event handler with this and SEH-handler arg 0x007B2320. Returns this.
// @field Unknown +0x00 uint32_t vtable
// @field Unknown +0x04 uint8_t flag
// @field Unknown +0x1C void* selfLink
void* fn_007B2220(void* self) {
    // Initial vtable (0x00995080) and flag byte.
    lift_field<uint32_t>(self, 0x00) = 0x00995080u;
    lift_field<uint8_t>(self, 0x04) = 0x01;

    // Embedded sub-object at this+0x08: InitClampedMin1(arg1 = 0x10, arg2 = 4).
    void* sub = static_cast<uint8_t*>(self) + 0x08;
    ext_006D2130(sub, 0x10, 4);

    // Self-link: [sub+0x14] = sub+0x10 (i.e. this+0x1C = this+0x18).
    lift_field<void*>(self, 0x1C) = static_cast<uint8_t*>(self) + 0x18;

    // Final vtable (0x009994E4), then dispatch.
    lift_field<uint32_t>(self, 0x00) = 0x009994E4u;
    ext_0079E8C0(self, 0x007B2320u);

    return self;
}
} // namespace lift_007B2220

// [0x007B2040] sub_007B2040 (51 bytes)
namespace lift_007B2040 {
extern void ext_006A6C87(void* arg);
// Known callee 0x007B2220: initSubobjectAndDispatch (Sets vtable/flag, initializes the embedded sub-object at +0x08 with (0x10, 4), links its self-pointer at +0x1C to +0x18, then re-sets the vtable and dispatches to the singleton event handler with this and SEH-handler arg 0x007B2320. Returns this.)
extern void* ext_007B2220(void* self); // initSubobjectAndDispatch
extern int mem_00B61D90;
extern int mem_00B61D98;

// @name initOnceAndRegister_007B2040
// @summary One-time initializer guarded by the bit0 flag at mem_00B61D90; on first call sets the flag, runs ext_007B2220 on mem_00B61D98, then calls ext_006A6C87 with 0x007B2080. Always returns &mem_00B61D98.
void* fn_007B2040() {
    uint8_t* flag = reinterpret_cast<uint8_t*>(&mem_00B61D90);
    void* const obj = reinterpret_cast<void*>(&mem_00B61D98);

    if (*flag & 1) {
        return obj;
    }

    *flag = static_cast<uint8_t>(*flag | 1);
    ext_007B2220(obj);
    ext_006A6C87(reinterpret_cast<void*>(0x007B2080));
    return obj;
}
} // namespace lift_007B2040

// [0x007BB560]
namespace lift_007BB560 {
// @name lookupTableInterpolate
// @summary Binary-searches a table by int16 key and writes two interpolated doubles for the input value; returns 0, or -1 if out of range.

int sub_007BB560(double* out1, double* out2, int v)
{
    if (v < 0 || v >= 0x3fa1)
        return -1;

    const uintptr_t base = 0x00AB1A48;  // mem_00AB1A48: 8-byte entries {float at +0, int16 key at +6}
    const double k_half = 0.5;      // mem_00993828
    const double k_scale = 0.0035;  // mem_00999B28
    const double k_off = 0.01694;   // mem_00999B08

    int lo = 0;
    int hi = 0xa3;
    int idx;
    for (;;) {
        int mid = (hi + lo) >> 1;
        int key = *(int16_t*)(base + 6 + 8 * mid);
        int diff = v - key;
        if (diff > 0) {
            lo = mid;
        } else if (diff < 0) {
            hi = mid;
        } else {
            idx = mid;
            break;
        }
        if (hi - lo <= 1) {
            idx = lo;
            break;
        }
    }

    int key = *(int16_t*)(base + 6 + 8 * idx);
    int rel = v - key;
    float f = *(float*)(base + 8 * idx);
    *out1 = ((double)rel + k_half) * k_scale + (double)f;
    *out2 = ((double)v + k_half) * k_scale + k_off;
    return 0;
}
} // namespace lift_007BB560

// [0x007BC210] sub_007BC210 (183 bytes)
namespace lift_007BC210 {
// Known callee 0x007BB560: lookupTableInterpolate (Binary-searches a table by int16 key and writes two interpolated doubles for the input value; returns 0, or -1 if out of range.)
extern int ext_007BB560(double* out1, double* out2, int v); // lookupTableInterpolate
// ext_00872828 (MSVCR80!_ftol thunk) is CRT boilerplate: replaced by a truncating int64 cast.
extern const double mem_00999B60; // 32768.0

// @name interpolateTableToInt16
// @summary For each of `count` uint32 table entries at self+0x0c, emit 3 int16 values: a packed key word plus two interpolated doubles scaled by 32768 and truncated.
// @field Unknown +0x0c uint32_t* field_0x0c
void fn_007BC210(void* self, int16_t* out, int count) {
    uint32_t* table = lift_field<uint32_t*>(self, 0x0c);

    for (int i = 0; i < count; ++i, ++table, out += 3) {
        const uint32_t entry = *table;

        out[0] = static_cast<int16_t>(((entry >> 12) & 0xffdu) + 0x3402u);

        double d1 = 0.0;
        double d2 = 0.0;
        if (ext_007BB560(&d1, &d2, static_cast<int>(entry & 0x3fffu)) < 0) {
            // Out-of-range fallback constants (IEEE-754 bit patterns from .text).
            d1 = std::bit_cast<double>(UINT64_C(0x3fcaf286bd156c1a));
            d2 = std::bit_cast<double>(UINT64_C(0x3fde50d794b8199e));
        }

        out[1] = static_cast<int16_t>(static_cast<int64_t>(d1 * mem_00999B60));
        out[2] = static_cast<int16_t>(static_cast<int64_t>(d2 * mem_00999B60));
    }
}
} // namespace lift_007BC210

// [0x007BBF10]
namespace lift_007BBF10 {
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name Reader::readRgb24Samples
// @class Reader
// @summary Reads count*3 bytes of big-endian 24-bit samples from the input buffer into an output array, reporting a shortfall via hook or calling the callback on success.
// @field Reader +0x00 uint32_t field_0x00
// @field Reader +0x164 uint32_t field_0x164
// @field Reader +0x1cc void* ctx
// @field Reader +0x1e0 uint8_t* src
// @field Reader +0x1e4 int32_t remaining
extern int fn_007BBF10(uint8_t* self, uint32_t* out, int total)
{
    uint8_t* base = self;
    uint32_t* ctx = *(uint32_t**)(base + 0x1cc);
    int count = total / (int)ctx[2];
    uint32_t* dst = (ctx[0] == 2) ? out : (uint32_t*)(uintptr_t)ctx[3];
    uint8_t* src = *(uint8_t**)(base + 0x1e0);
    int remaining = *(int*)(base + 0x1e4);
    int i = 0;

    if (count > 0 && remaining > 0) {
        do {
            uint32_t v = ((uint32_t)src[0] << 16) | ((uint32_t)src[1] << 8) | (uint32_t)src[2];
            src += 3;
            remaining -= 3;
            *dst = v;
            i++;
            dst++;
        } while (i < count && remaining > 0);
    }

    *(int*)(base + 0x1e4) = remaining;
    *(uint8_t**)(base + 0x1e0) = src;

    if (i != count) {
        ext_0079B140(*(uint32_t*)base, 0x00AB2028, *(uint32_t*)(base + 0x164), (uint32_t)(count - i));
        return 0;
    }

    typedef void (*cb_t)(void*, uint32_t*, int);
    ((cb_t)(uintptr_t)ctx[5])(ctx, out, count);
    return 1;
}
} // namespace lift_007BBF10

// [0x007BD910]
namespace lift_007BD910 {
extern uint32_t ext_0079AF50(void* hMem); // FreeGlobalMemory
extern int32_t ext_007C15A0(void* self); // ReleaseOwnedCallbackHandle
extern int32_t ext_007C2010(void* arg); // Stream::release_current

// @name Stream::free_state
// @class Stream
// @summary Releases the state block at +0x1CC (callback/current-item release depending on +0x08), frees it and clears the pointer.
// @field Stream +0x08 uint32_t mode
// @field Stream +0x1CC void* state
int32_t fn_007BD910(void* self) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint8_t* state = *reinterpret_cast<uint8_t**>(obj + 0x1cc);
    if (state) {
        if (state[0x6c] & 1) {
            if (*reinterpret_cast<uint32_t*>(obj + 0x8) == 0) {
                ext_007C15A0(state + 0x30);
            } else {
                ext_007C2010(state + 0x30);
            }
        }
        ext_0079AF50(state);
        *reinterpret_cast<uint32_t*>(obj + 0x1cc) = 0;
    }
    return 0;
}
} // namespace lift_007BD910

// [0x007B1EC0] sub_007B1EC0 (117 bytes)
namespace lift_007B1EC0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
// Known callee 0x00783AF0: Unknown::releaseEntryGuarded (Runs releaseEntry on this object inside its SEH scope, then calls the thunk ext_006B9D70 on exit.)
extern void ext_00783AF0(void* self); // releaseEntryGuarded
extern int mem_009994DC;

// @name releaseSubobjects
// @summary Stamps the vtable, passes the +0x4 handle to thunk ext_006A5C5C, then for each non-null child at +0x8/+0xC/+0x10/+0x14 runs releaseEntryGuarded and passes the child to thunk ext_006A5C5C.
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0C
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
void fn_007B1EC0(void* self) {
    // Vtable slot at +0x0 is set to the address constant 0x9994DC (original mem_009994DC table).
    (void)&mem_009994DC;

    void* first = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x4)));
    lift_field<uint32_t>(self, 0x0) = 0x009994DC;
    ext_006A5C5C(first);

    const ptrdiff_t kOffsets[] = {0x8, 0xC, 0x10, 0x14};
    for (ptrdiff_t off : kOffsets) {
        void* child = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, off)));
        if (child != nullptr) {
            ext_00783AF0(child);
            ext_006A5C5C(child);
        }
    }
}
} // namespace lift_007B1EC0

// [0x007B1FC0] sub_007B1FC0 (116 bytes)
namespace lift_007B1FC0 {
// Known callee 0x006A5C5C: thunk_MFC80_ord_764 (IAT jump thunk forwarding to MFC80!ord_764.)
// cdecl, one pointer argument (pushed, then caller pops).
extern void ext_006A5C5C(void* p); // thunk_MFC80_ord_764
// Known callee 0x006D2160: sub_006D2160 (Pure jump thunk forwarding to sub_006D2250.)
// thiscall: this in ecx.
extern void ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156
// Known callee 0x006D2250: Unknown::ResetAndFreeBuffer156 (Frees the pointer stored at +0x10 (via the imported CRT free) if non-null, then zeroes +0x10, +0x00 and +0x04.)
// thiscall: this in ecx.
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156
// Known callee 0x007B1EC0: Unknown::releaseSubobjects (Stamps the vtable, passes the +0x4 handle to thunk ext_006A5C5C, then for each non-null child at +0x8/+0xC/+0x10/+0x14 runs releaseEntryGuarded and passes the child to thunk ext_006A5C5C.)
// thiscall: this (child) in ecx.
extern void ext_007B1EC0(void* self); // releaseSubobjects

// @name releasePointerArray_007B1FC0
// @summary Walks the pointer array at +0x10 backwards (count at +0x00), releasing each non-null entry, then calls ResetAndFreeBuffer156 and thunk 0x006D2160 on this.
// @field Unknown +0x00 int32_t count
// @field Unknown +0x10 void** entries
void fn_007B1FC0(void* self) {
    auto* base = static_cast<unsigned char*>(self);
    int32_t remaining = *reinterpret_cast<int32_t*>(base + 0x00);

    if (remaining != 0) {
        void** entries = *reinterpret_cast<void***>(base + 0x10);
        do {
            --remaining;
            void* entry = entries[remaining];
            if (entry != nullptr) {
                ext_007B1EC0(entry);
                ext_006A5C5C(entry);
            }
        } while (remaining != 0);
    }

    ext_006D2250(self);
    ext_006D2160(self);
}
} // namespace lift_007B1FC0

// [0x007BC550] sub_007BC550 (198 bytes)
namespace lift_007BC550 {
// Known callee 0x007BC630: sub_007BC630 (Maps three 16-bit type/mode fields (+0x28, +0x2a, +0x36) to a status code or -1)
extern int32_t ext_007BC630(void* self); // mapModeFieldsToStatusCode
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079AF40: AllocGlobalMemory (Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory

// @name initBufferState_007BC550
// @summary If mode word +0x72 is 1, lazily resolves the state word at *(+0x1cc) via sub_007BC630, picks an element-size code from the state (0..3, else dispatch-error), and allocates count*4 bytes via GlobalAlloc; returns 1 on success, 0 otherwise (after calling the optional hook on error paths).
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x24 int32_t field_0x24
// @field Unknown +0x50 int32_t field_0x50
// @field Unknown +0x72 uint16_t field_0x72
// @field Unknown +0x1cc void* field_0x1cc
// @field UnknownState +0x00 int32_t state
// @field UnknownState +0x08 int32_t kind
// @field UnknownState +0x0c uint32_t hGlobal
// @field UnknownState +0x10 int32_t elemCount
extern int32_t fn_007BC550(void* self) {
    if (lift_field<uint16_t>(self, 0x72) != 1) {
        // Original pushes only two arguments on this path; third is passed as 0.
        ext_0079B140(0x999A00u, 0xAB2138u, 0u);
        return 0;
    }

    void* edi = static_cast<char*>(self) + 0x18;
    void* esi = lift_field<void*>(self, 0x1CC);

    if (lift_field<int32_t>(esi, 0x00) == -1) {
        lift_field<int32_t>(esi, 0x00) = ext_007BC630(edi);
    }

    const uint32_t state = static_cast<uint32_t>(lift_field<int32_t>(esi, 0x00));
    if (state > 3) {
        // Original pushes only two arguments on this path; third is passed as 0.
        ext_0079B140(lift_field<uint32_t>(self, 0x00), 0xAB2100u, 0u);
        return 0;
    }

    // Jump-table cases (0..3) store a kind code into +0x08.
    static constexpr int32_t kKindByState[4] = {12, 6, 4, 3};
    lift_field<int32_t>(esi, 0x08) = kKindByState[state];

    const uint32_t count = static_cast<uint32_t>(lift_field<int32_t>(edi, 0x38)) *
                           static_cast<uint32_t>(lift_field<int32_t>(edi, 0x0C));
    lift_field<int32_t>(esi, 0x10) = static_cast<int32_t>(count);

    const uint32_t hMem = ext_0079AF40(count << 2);
    lift_field<uint32_t>(esi, 0x0C) = hMem;
    if (hMem != 0) {
        return 1;
    }

    ext_0079B140(lift_field<uint32_t>(self, 0x00), 0xAB20A0u, lift_field<uint32_t>(self, 0x00));
    return 0;
}
} // namespace lift_007BC550

// [0x007B3060]
namespace lift_007B3060 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern void* (__cdecl* mem_00925208)(uint32_t);            // malloc
extern void* (__cdecl* mem_0092522C)(uint32_t, uint32_t);  // calloc

// @name allocArray8
// @class Array8Header
// @summary Allocates an Array8Header (if absent) at *out and a zeroed calloc'd array of count 8-byte entries.
// @field Array8Header +0x00 uint32_t count
// @field Array8Header +0x04 uint32_t* items
void sub_007B3060(uint32_t** out, uint32_t count) {
    struct Hdr { uint32_t count; uint32_t* items; };
    Hdr** pp = reinterpret_cast<Hdr**>(out);

    if (pp == nullptr) {
        ext_007AA510(2);
        if (!mem_00B61219) return;
    }
    if (*pp == nullptr) {
        *pp = static_cast<Hdr*>(mem_00925208(8));
        if (*pp == nullptr) {
            ext_007AA510(1);
            if (!mem_00B61219) return;
        }
    }
    (*pp)->count = count;
    (*pp)->items = nullptr;
    if (count != 0) {
        uint32_t* items = static_cast<uint32_t*>(mem_0092522C(count, 8));
        (*pp)->items = items;
        if (*pp == nullptr) {
            ext_007AA510(1);
            if (!mem_00B61219) return;
        }
    }
    uint32_t i = 0;
    if (count == 0) return;
    do {
        ++i;
        (*pp)->items[2 * i - 2] = 0;
        (*pp)->items[2 * i - 1] = 0;
    } while (i < count);
}
} // namespace lift_007B3060

// [0x007B3190] sub_007B3190 (192 bytes)
namespace lift_007B3190 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void* (*mem_00925208)(uint32_t);            // malloc import
extern void* (*mem_0092522C)(uint32_t, uint32_t);  // calloc import
extern uint32_t mem_00999700;                      // default capacity (5)
extern uint8_t mem_00B61219;

struct PtrArray {
    uint32_t arg;      // +0x00
    uint32_t capacity; // +0x04
    uint32_t* items;   // +0x08
};

// @name PtrArray::init
// @class PtrArray
// @summary Allocates a 12-byte header and a zeroed array of capacity (arg or default) 32-bit entries, reporting failures via ext_007AA510.
// @field PtrArray +0x00 uint32_t arg
// @field PtrArray +0x04 uint32_t capacity
// @field PtrArray +0x08 uint32_t* items
extern void fn_007B3190(PtrArray** pp, uint32_t cap) {
    if (pp == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) return;
    }
    if (*pp == nullptr) {
        *pp = (PtrArray*)mem_00925208(0xC);
        if (*pp == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) return;
        }
    }
    uint32_t n = mem_00999700;
    if (cap != 0) n = cap;
    (*pp)->arg = cap;
    (*pp)->items = nullptr;
    (*pp)->capacity = n;
    (*pp)->items = (uint32_t*)mem_0092522C(n, 4);
    if ((*pp)->items == nullptr) {
        ext_007AA510(1);
        if (mem_00B61219 == 0) return;
    }
    for (uint32_t i = 0; i < n; i++) (*pp)->items[i] = 0;
}
} // namespace lift_007B3190

// [0x007B32C0]
namespace lift_007B32C0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern char* ext_007B2480(const char* src); // StrDup
extern uint32_t mem_00999700;
extern uint8_t mem_00B61219;
extern void (*mem_009251D8)(void*); // "&|b"
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"

struct StrVec {
    uint32_t count;     // +0x00
    uint32_t capacity;  // +0x04
    char** data;        // +0x08
};

// @name StrVecPtr::push_back_strdup
// @class StrVec
// @summary Appends a heap copy of a string to a growable string array, growing it by a fixed step when full.
// @field StrVec +0x00 uint32_t count
// @field StrVec +0x04 uint32_t capacity
// @field StrVec +0x08 char** data
void fn_007B32C0(StrVec** pvec, const char* str)
{
    for (;;) {
        if (pvec == nullptr) {
            ext_007AA510(2);
            if (mem_00B61219 == 0) return;
        }
        StrVec* v = *pvec;
        if (v->count < v->capacity) {
            v->data[v->count] = ext_007B2480(str);
            v->count = v->count + 1;
            return;
        }
        uint32_t newCap = v->capacity + mem_00999700;
        char** nd = (char**)mem_0092522C(newCap, 4);
        if (nd == nullptr) {
            ext_007AA510(1);
            if (mem_00B61219 == 0) return;
        }
        for (uint32_t i = 0; i < newCap; i++) {
            if (i < v->count) nd[i] = (*pvec)->data[i];
            else nd[i] = nullptr;
        }
        mem_009251D8((*pvec)->data);
        (*pvec)->data = nd;
        (*pvec)->capacity = newCap;
    }
}
} // namespace lift_007B32C0

// [0x007BF570]
namespace lift_007BF570 {
extern uint32_t ext_007BF630(void* self); // ConfigureRowDecoder

// @name RowDecoder::InstallDecoders
// @class RowDecoder
// @summary Validates the decoder, configures the row decoder, and installs sample-mode specific callbacks (swapping in alternate handlers when flag 0x80 is set).
// @field RowDecoder +0x0c uint8_t flags
// @field RowDecoder +0x40 uint16_t bitsPerSample
// @field RowDecoder +0x1a0 uint32_t callback_0x1a0
// @field RowDecoder +0x1a8 uint32_t callback_0x1a8
// @field RowDecoder +0x1b0 uint32_t callback_0x1b0
// @field RowDecoder +0x1cc uint32_t state
// @field RowDecoder +0x210 uint32_t field_0x210
uint32_t fn_007BF570(void* self)
{
    uint8_t* s = reinterpret_cast<uint8_t*>(self);
    uint32_t* st = *reinterpret_cast<uint32_t**>(s + 0x1cc);

    typedef uint32_t (*ValidateFn)(void*);
    ValidateFn validate = reinterpret_cast<ValidateFn>(static_cast<uintptr_t>(st[0x28 / 4]));
    if (!validate(self))
        return 0;
    if (!ext_007BF630(self))
        return 0;

    if (st[0] == 2) {
        uint32_t bits = *reinterpret_cast<uint16_t*>(s + 0x40);
        if (bits == 8)
            st[0xc / 4] = 0x7bf760;
        else if (bits == 0x10)
            st[0xc / 4] = 0x7bf930;

        uint32_t* f1a0 = reinterpret_cast<uint32_t*>(s + 0x1a0);
        uint32_t* f1a8 = reinterpret_cast<uint32_t*>(s + 0x1a8);
        uint32_t* f1b0 = reinterpret_cast<uint32_t*>(s + 0x1b0);
        st[0x10 / 4] = *f1a0;
        st[0x14 / 4] = *f1a8;
        *f1a0 = 0x7bf9c0;
        st[0x18 / 4] = *f1b0;
        *f1a8 = 0x7bfa10;
        *f1b0 = 0x7bfa10;

        if ((s[0xc] & 0x80) && st[0xc / 4] == 0x7bf930) {
            st[0xc / 4] = 0x7bf890;
            *reinterpret_cast<uint32_t*>(s + 0x210) = 0x6d80a0;
        }
    }
    return 1;
}
} // namespace lift_007BF570

// [0x007BFE40]
namespace lift_007BFE40 {
extern int32_t ext_007BFDF0(void* strm); // resetBufferState
extern const char mem_00AB224C[];

// @name inflateInit2_
// @summary Initializes a zlib inflate stream with the specified windowBits, version, and stream size.
// @field z_stream +0x18 char* msg
// @field z_stream +0x1c void* state
// @field z_stream +0x20 void* zalloc
// @field z_stream +0x24 void* zfree
// @field z_stream +0x28 void* opaque
// @field inflate_state +0x08 int32_t wrap
// @field inflate_state +0x1c int32_t wbits
// @field inflate_state +0x2c void* window
int32_t sub_007BFE40(void* strm, int32_t windowBits, const char* version, int32_t stream_size) {
    if (version == nullptr || version[0] != mem_00AB224C[0] || stream_size != 0x38) {
        return -6;
    }
    if (strm == nullptr) {
        return -2;
    }

    using alloc_fn = void* (*)(void* opaque, uint32_t items, uint32_t size);
    using free_fn = void (*)(void* opaque, void* address);

    lift_field<uint32_t>(strm, 0x18) = 0;
    if (lift_field<uint32_t>(strm, 0x20) == 0) {
        lift_field<uint32_t>(strm, 0x20) = 0x007C2E50;
        lift_field<uint32_t>(strm, 0x28) = 0;
    }
    if (lift_field<uint32_t>(strm, 0x24) == 0) {
        lift_field<uint32_t>(strm, 0x24) = 0x007C2E70;
    }

    auto zalloc = reinterpret_cast<alloc_fn>(static_cast<uintptr_t>(lift_field<uint32_t>(strm, 0x20)));
    void* opaque = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(strm, 0x28)));
    void* state = zalloc(opaque, 1, 0x1ba8);
    if (state == nullptr) {
        return -4;
    }

    lift_field<uint32_t>(strm, 0x1c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(state));
    if (windowBits < 0) {
        lift_field<int32_t>(state, 0x08) = 0;
        windowBits = -windowBits;
    } else {
        lift_field<int32_t>(state, 0x08) = (windowBits >> 4) + 1;
        if (windowBits < 0x30) {
            windowBits &= 0xf;
        }
    }

    if (windowBits < 8 || windowBits > 0xf) {
        auto zfree = reinterpret_cast<free_fn>(static_cast<uintptr_t>(lift_field<uint32_t>(strm, 0x24)));
        void* opaque2 = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(strm, 0x28)));
        zfree(opaque2, state);
        lift_field<uint32_t>(strm, 0x1c) = 0;
        return -2;
    }

    lift_field<int32_t>(state, 0x1c) = windowBits;
    lift_field<uint32_t>(state, 0x2c) = 0;
    return ext_007BFDF0(strm);
}
} // namespace lift_007BFE40

// [0x007BAA40]
namespace lift_007BAA40 {
// @name TIFFWriteDirectoryEntryData
// @summary Byte-swaps, seeks, and writes a TIFF directory entry's out-of-line data, updating the write offset.
// @field TiffContext +0x00 uint32_t field_0x00
// @field TiffContext +0x0c uint8_t flags
// @field TiffContext +0x174 uint32_t dataOffset
// @field TiffContext +0x1f8 uint32_t clientData
// @field TiffContext +0x200 WriteProc writeProc
// @field TiffContext +0x204 SeekProc seekProc
// @field TiffDirEntry +0x00 uint16_t tag
// @field TiffDirEntry +0x02 uint16_t type
// @field TiffDirEntry +0x04 uint32_t count
// @field TiffDirEntry +0x08 uint32_t offset

extern uint32_t mem_009993C8[];
extern uint8_t mem_00AB17E0[];

extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern void ext_007AF010(uint8_t* buffer, uint32_t count); // swapBytePairsInBuffer
extern void ext_007AF040(uint8_t* data, uint32_t count); // ByteSwapDwordArray
extern void ext_007AF080(uint8_t* data, uint32_t count); // SwapDwordPairs
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback

uint32_t fn_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3) {
    uint8_t* ctx = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a1));
    uint8_t* entry = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a2));
    uint8_t* buf = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a3));

    if ((lift_field<uint8_t>(ctx, 0xc) & 0x80) != 0) {
        uint16_t type = lift_field<uint16_t>(entry, 0x2);
        uint32_t count = lift_field<uint32_t>(entry, 0x4);
        switch (type) {
            case 3:
            case 8:
                ext_007AF010(buf, count);
                break;
            case 4:
            case 9:
            case 11:
                ext_007AF040(buf, count);
                break;
            case 5:
            case 10:
                ext_007AF040(buf, count << 1);
                break;
            case 12:
                ext_007AF080(buf, count);
                break;
            default:
                break;
        }
    }

    uint32_t data_offset = lift_field<uint32_t>(ctx, 0x174);
    uint16_t type = lift_field<uint16_t>(entry, 0x2);
    lift_field<uint32_t>(entry, 0x8) = data_offset;

    uint32_t client_data = lift_field<uint32_t>(ctx, 0x1f8);
    uint32_t byte_size = mem_009993C8[type] * lift_field<uint32_t>(entry, 0x4);

    using SeekFn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
    auto seek_fn = lift_field<SeekFn>(ctx, 0x204);
    if (seek_fn(client_data, data_offset, 0) == lift_field<uint32_t>(entry, 0x8)) {
        using WriteFn = uint32_t (*)(uint32_t, uint32_t, uint32_t);
        auto write_fn = lift_field<WriteFn>(ctx, 0x200);
        if (write_fn(lift_field<uint32_t>(ctx, 0x1f8), a3, byte_size) == byte_size) {
            lift_field<uint32_t>(ctx, 0x174) += (byte_size + 1) & ~1u;
            return 1;
        }
    }

    uint32_t tag_info = ext_007AF5E0(a1, lift_field<uint16_t>(entry, 0x0));
    uint32_t tag_name = lift_field<uint32_t>(reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(tag_info)), 0x10);
    ext_0079B140(lift_field<uint32_t>(ctx, 0x0),
                 static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB17E0)),
                 tag_name);
    return 0;
}
} // namespace lift_007BAA40

// [0x007BA3E0]
namespace lift_007BA3E0 {
// @name TIFFWriteDirectoryTagShortPerSample
// @summary Writes a TIFF SHORT directory entry with one value per sample, delegating out-of-line data writes.
// @field TIFF +0x40 uint8_t tif_samplesperpixel_shift
// @field TIFF +0x174 uint32_t tif_dataoff
// @field TIFFDirEntry +0x00 uint16_t tdir_tag
// @field TIFFDirEntry +0x02 uint16_t tdir_type
// @field TIFFDirEntry +0x04 uint32_t tdir_count
// @field TIFFDirEntry +0x08 uint32_t tdir_offset


extern uint32_t ext_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryData

uint32_t fn_007BA3E0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5) {
    void* tif = reinterpret_cast<void*>(static_cast<uintptr_t>(a1));
    void* dir = reinterpret_cast<void*>(static_cast<uintptr_t>(a3));
    void* data = reinterpret_cast<void*>(static_cast<uintptr_t>(a5));

    lift_field<uint16_t>(dir, 0x00) = static_cast<uint16_t>(a2);
    lift_field<uint16_t>(dir, 0x02) = 3;

    uint8_t shift = lift_field<uint8_t>(tif, 0x40);
    lift_field<uint32_t>(dir, 0x04) = 1u << (shift & 0x1Fu);

    uint32_t saved_offset = lift_field<uint32_t>(tif, 0x174);

    for (uint32_t i = 0; i < a4; ++i) {
        uint32_t val = lift_field<uint32_t>(data, static_cast<ptrdiff_t>(i) * 4);
        if (ext_007BAA40(a1, a3, val) == 0) {
            return 0;
        }
    }

    lift_field<uint32_t>(dir, 0x04) = a4 * lift_field<uint32_t>(dir, 0x04);
    lift_field<uint32_t>(dir, 0x08) = saved_offset;
    return 1;
}
} // namespace lift_007BA3E0

// [0x007BA4B0]
namespace lift_007BA4B0 {
// @name TIFFWriteDirectoryTagCheckedShortArray
// @summary Writes a SHORT array directory entry inline if count <= 2 (respecting endianness) or out-of-line via TIFFWriteDirectoryEntryData.
// @field TIFF +0x150 uint16_t tif_header_magic
// @field TIFFDirEntry +0x00 uint16_t tdir_tag
// @field TIFFDirEntry +0x02 uint16_t tdir_type
// @field TIFFDirEntry +0x04 uint32_t tdir_count
// @field TIFFDirEntry +0x08 uint32_t tdir_offset


extern uint32_t ext_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryData

uint32_t fn_007BA4B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6) {
    void* dir = reinterpret_cast<void*>(static_cast<uintptr_t>(a4));
    lift_field<uint16_t>(dir, 0x0) = static_cast<uint16_t>(a3);
    lift_field<uint16_t>(dir, 0x2) = static_cast<uint16_t>(a2);
    lift_field<uint32_t>(dir, 0x4) = a5;

    if (a5 > 2) {
        return ext_007BAA40(a1, a4, a6);
    }

    void* tif = reinterpret_cast<void*>(static_cast<uintptr_t>(a1));
    void* data = reinterpret_cast<void*>(static_cast<uintptr_t>(a6));
    if (lift_field<uint16_t>(tif, 0x150) == 0x4D4D) {
        uint32_t val = static_cast<uint32_t>(lift_field<uint16_t>(data, 0x0)) << 16;
        if (a5 == 2) {
            val |= static_cast<uint32_t>(lift_field<uint16_t>(data, 0x2));
        }
        lift_field<uint32_t>(dir, 0x8) = val;
    } else {
        uint32_t val = static_cast<uint32_t>(lift_field<uint16_t>(data, 0x0));
        if (a5 == 2) {
            val |= static_cast<uint32_t>(lift_field<uint16_t>(data, 0x2)) << 16;
        }
        lift_field<uint32_t>(dir, 0x8) = val;
    }

    return 1;
}
} // namespace lift_007BA4B0

// [0x007BA470]
namespace lift_007BA470 {
// @name TIFFWriteDirectoryEntryByteArray
// @summary Writes up to 4 bytes inline into a TIFF directory entry's offset field, or delegates larger data out-of-line.
// @field TIFFDirEntry +0x04 uint32_t tdir_count
// @field TIFFDirEntry +0x08 uint32_t tdir_offset


extern uint32_t ext_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryData
extern void __cdecl ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward

uint32_t fn_007BA470(uint32_t a1, uint32_t a2, uint32_t a3) {
    uint32_t count = lift_field<uint32_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(a2)), 0x4);
    if (count > 4) {
        if (!ext_007BAA40(a1, a2, a3)) {
            return 0;
        }
        return 1;
    }
    ext_0079B010(reinterpret_cast<void*>(static_cast<uintptr_t>(a2 + 0x8)), reinterpret_cast<const void*>(static_cast<uintptr_t>(a3)), count);
    return 1;
}
} // namespace lift_007BA470

// [0x007BA980]
namespace lift_007BA980 {
extern int32_t ext_0079B030(uint32_t arg1, uint32_t arg2, uint32_t count); // memcmp_0079B030
extern uint32_t ext_007BA3E0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // TIFFWriteDirectoryTagShortPerSample

// @name TIFFWriteDirectoryTagColormap
// @summary Writes the TIFF ColorMap directory tag, checking whether all 3 color channels are identical.
// @field TIFFDirectory +0x40 uint8_t field_0x40
// @field TIFFDirectory +0x4e uint16_t field_0x4e
// @field TIFFDirectory +0x90 uint16_t field_0x90
// @field TIFFDirectory +0xf8 uint32_t[3] field_0xf8
uint32_t fn_007BA980(uint32_t a1, uint32_t a2) {
    void* dir = reinterpret_cast<void*>(static_cast<uintptr_t>(a1));
    uint8_t shift = lift_field<uint8_t>(dir, 0x40);
    uint32_t size = (1u << (shift & 0x1f)) << 1;
    uint32_t samples = lift_field<uint16_t>(dir, 0x4e);
    uint32_t extra = lift_field<uint16_t>(dir, 0x90);
    int32_t diff = static_cast<int32_t>(samples - extra);
    uint32_t colormap_ptr = a1 + 0xf8;
    void* cmap = reinterpret_cast<void*>(static_cast<uintptr_t>(colormap_ptr));

    uint32_t count = 1;
    if (diff < 0 || diff > 1) {
        if (diff != 2) {
            uint32_t ch0 = lift_field<uint32_t>(cmap, 0x0);
            uint32_t ch2 = lift_field<uint32_t>(cmap, 0x8);
            if (ext_0079B030(ch0, ch2, size) != 0) {
                count = 3;
                return ext_007BA3E0(a1, 0x12d, a2, count, colormap_ptr);
            }
        }
        uint32_t ch0 = lift_field<uint32_t>(cmap, 0x0);
        uint32_t ch1 = lift_field<uint32_t>(cmap, 0x4);
        if (ext_0079B030(ch0, ch1, size) != 0) {
            count = 3;
        }
    }

    return ext_007BA3E0(a1, 0x12d, a2, count, colormap_ptr);
}
} // namespace lift_007BA980

// [0x007BA270]
namespace lift_007BA270 {
// @name TIFFWriteDirectoryTagShortPerSample
// @summary Writes a SHORT array TIFF directory tag with one value per sample, using a stack buffer for <= 10 samples or GlobalAlloc otherwise.
// @field TIFF +0x4e uint16_t td_samplesperpixel


extern uint32_t ext_007990D0(uint32_t a1, uint32_t a2, uint32_t a3); // call_dispatchIfKeyEnabled
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern uint32_t ext_007BA4B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // TIFFWriteDirectoryTagCheckedShortArray

uint32_t fn_007BA270(uint32_t a1, uint32_t a2, uint32_t a3) {
    uint16_t local_buf[10];
    uint32_t count = lift_field<uint16_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)), 0x4e);
    uint16_t* buf = local_buf;
    if (count > 10) {
        buf = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(ext_0079AF40(count * 2)));
    }

    uint32_t val_slot = a1;
    ext_007990D0(a1, a2, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val_slot)));

    uint16_t sample_val = static_cast<uint16_t>(val_slot & 0xFFFFu);
    for (uint32_t i = 0; i < count; ++i) {
        buf[i] = sample_val;
    }

    uint32_t res = ext_007BA4B0(a1, 3, a2, a3, count, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));

    if (buf != local_buf) {
        ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    }
    return res;
}
} // namespace lift_007BA270

// [0x007BA3A0]
namespace lift_007BA3A0 {
// @name TIFFWriteDirectoryTagShortPair_007BA3A0
// @summary Reads two 16-bit fields via TIFFGetField and writes them as a 2-element SHORT TIFF directory tag.

extern int32_t __cdecl ext_007990D0(uint32_t a1, uint32_t a2, uint16_t* a3, uint16_t* a4); // call_dispatchIfKeyEnabled
extern uint32_t __cdecl ext_007BA4B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint16_t* a6); // TIFFWriteDirectoryTagCheckedShortArray

uint32_t __cdecl fn_007BA3A0(uint32_t a1, uint32_t a2, uint32_t a3) {
    uint16_t buf[2] = {0, 0};
    ext_007990D0(a1, a2, &buf[0], &buf[1]);
    return ext_007BA4B0(a1, 3u, a2, a3, 2u, buf);
}
} // namespace lift_007BA3A0

// [0x007BB610]
namespace lift_007BB610 {
double ext_007BB100(int index);
int ext_007BB560(double* out1, double* out2, int v);
extern double mem_0092A278; // 0
extern double mem_00999B20; // 0.473684211
extern double mem_00999B40; // 6
extern double mem_00999B38; // 16
extern double mem_009548E0; // 12
extern double mem_0092A270; // 1
extern double mem_00999B30; // 9
extern double mem_0093F7B0; // 4

// @name packedColorToXYZ
// @summary Decodes a packed luminance/chromaticity color integer into CIE XYZ float3.
void fn_007BB610(uint32_t packedColor, float* outXYZ) {
    double lum = ext_007BB100(static_cast<int>((packedColor >> 14) & 0x3FF));
    if (lum <= mem_0092A278) {
        outXYZ[0] = 0.0f;
        outXYZ[1] = 0.0f;
        outXYZ[2] = 0.0f;
        return;
    }

    double u = 0.0;
    double v = 0.0;
    if (ext_007BB560(&u, &v, static_cast<int>(packedColor & 0x3FFF)) < 0) {
        v = mem_00999B20;
        u = std::bit_cast<double>(uint64_t{0x3FCAF286BD156C1AULL});
    }

    double denomInv = mem_0092A270 / (u * mem_00999B40 - v * mem_00999B38 + mem_009548E0);
    double x = denomInv * u * mem_00999B30;
    double y = v * denomInv * mem_0093F7B0;

    outXYZ[0] = static_cast<float>((x / y) * lum);
    outXYZ[1] = static_cast<float>(lum);
    outXYZ[2] = static_cast<float>((((mem_0092A270 - x) - y) / y) * lum);
}
} // namespace lift_007BB610

// [0x007BB7F0]
namespace lift_007BB7F0 {
// @name DecodePackedUvYToXYZ
// @summary Decodes a packed 32-bit (Y16, u8, v8) color into CIE XYZ float[3].



double ext_007BAE40(std::uint32_t arg);
extern const double mem_0092A278; // 0
extern const double mem_00993828; // 0.5
extern const double mem_00999B50; // 0.00243902439
extern const double mem_00999B40; // 6
extern const double mem_00999B38; // 16
extern const double mem_009548E0; // 12
extern const double mem_0092A270; // 1
extern const double mem_00999B30; // 9
extern const double mem_0093F7B0; // 4

void sub_007BB7F0(std::uint32_t packed, float* out) {
    double Y = ext_007BAE40(static_cast<std::uint32_t>(static_cast<std::int32_t>(packed) >> 16));
    if (!(Y > mem_0092A278)) {
        out[0] = 0.0f;
        out[1] = 0.0f;
        out[2] = 0.0f;
        return;
    }

    std::uint32_t u_code = (packed >> 8) & 0xffu;
    std::uint32_t v_code = packed & 0xffu;

    double u = (static_cast<double>(u_code) + mem_00993828) * mem_00999B50;
    double v = (static_cast<double>(v_code) + mem_00993828) * mem_00999B50;

    double denom_inv = mem_0092A270 / (u * mem_00999B40 - v * mem_00999B38 + mem_009548E0);
    double x = u * denom_inv * mem_00999B30;
    double y = denom_inv * v * mem_0093F7B0;

    out[0] = static_cast<float>((x / y) * Y);
    out[1] = static_cast<float>(Y);
    out[2] = static_cast<float>(((mem_0092A270 - x - y) / y) * Y);
}
} // namespace lift_007BB7F0

// [0x007B7E40]
namespace lift_007B7E40 {
// @name writeTwoDwordsGated
// @summary Writes two uint32_t values at arg+0x00 and arg+0x04 via ext_007B78D0, gating the second write on global byte flags mem_00B61218 and mem_00B61219.
// @field Args +0x00 uint32_t field_0x00
// @field Args +0x04 uint32_t field_0x04

extern void ext_007B78D0(uint32_t value); // writeUInt32ToStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7E40(void* arg) {
    auto* p = static_cast<const uint32_t*>(arg);

    ext_007B78D0(p[0]);
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        ext_007B78D0(p[1]);
    }
}
} // namespace lift_007B7E40

// [0x007BA6D0] sub_007BA6D0 (48 bytes)
namespace lift_007BA6D0 {
extern uint32_t ext_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryData

// @name TIFFWriteDirectoryEntryChecked
// @summary Populates a TIFF directory entry's tag, type, and count fields, then writes its out-of-line data via TIFFWriteDirectoryEntryData.
uint32_t fn_007BA6D0(uint32_t a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5, uint32_t a6) {
    lift_field<uint16_t>(a4, 0x02) = static_cast<uint16_t>(a2);
    lift_field<uint16_t>(a4, 0x00) = static_cast<uint16_t>(a3);
    lift_field<uint32_t>(a4, 0x04) = a5;
    return ext_007BAA40(a1, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a4)), a6);
}
} // namespace lift_007BA6D0

// [0x007BC1D0]
namespace lift_007BC1D0 {
extern void ext_007BB610(uint32_t packedColor, float* outXYZ); // packedColorToXYZ

// @name packedColorArrayToXYZ
// @summary Converts count packed colors from a table at self+0xc into CIE XYZ float3 records.
// @field Self +0x0c uint32_t* field_0x0c
extern void sub_007BC1D0(void* self, float* dst, int count)
{
    uint32_t* table = lift_field<uint32_t*>(self, 0x0c);
    for (int i = 0; i < count; ++i) {
        ext_007BB610(table[i], dst);
        dst += 3;
    }
}
} // namespace lift_007BC1D0

// [0x007BC320] sub_007BC320 (53 bytes)
namespace lift_007BC320 {
extern void __cdecl ext_007BB7F0(std::uint32_t packed, float* out); // DecodePackedUvYToXYZ

// @name DecodePackedUvYToXYZArray
// @summary Decodes `count` packed 32-bit (Y16, u8, v8) colors from the buffer at self+0x0C into CIE XYZ float[3] triples written to `out`.
// @field Object +0x0C const std::uint32_t* field_0x0C
void fn_007BC320(void* self, float* out, std::int32_t count) {
    if (count <= 0) {
        return;
    }

    const auto* base = reinterpret_cast<const std::uint8_t*>(self);
    const auto packedAddr = *reinterpret_cast<const std::uint32_t*>(base + 0x0C);
    const auto* packed = reinterpret_cast<const std::uint32_t*>(static_cast<std::uintptr_t>(packedAddr));

    for (std::int32_t i = 0; i < count; ++i) {
        ext_007BB7F0(packed[i], out + i * 3);
    }
}
} // namespace lift_007BC320

// [0x007B7D40]
namespace lift_007B7D40 {
// @name patchChunkSizeInStream
// @summary Seeks to offset arg1 + 2, writes (arg2 - arg1) as a dword to the stream, and unless mem_00B61218 is non-zero while mem_00B61219 is zero, seeks to arg2.

extern uint32_t mem_009252C4; // .rdata IAT slot: MSVCR80!fseek
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern int32_t __cdecl ext_0079EBE0(void); // call_getGlobal
void ext_007B7890(uint32_t arg1);

namespace {

inline void* guest_ptr(int32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(static_cast<uint32_t>(addr)));
}

template <typename Fn>
inline Fn iat_call(uint32_t slot_value) {
    return reinterpret_cast<Fn>(static_cast<uintptr_t>(slot_value));
}

}  // namespace

void fn_007B7D40(int32_t arg1, int32_t arg2) {
    using FseekFn = int32_t(__cdecl*)(void*, int32_t, int32_t);
    FseekFn fseek_fn = iat_call<FseekFn>(mem_009252C4);

    fseek_fn(guest_ptr(ext_0079EBE0()), arg1 + 2, 0);
    ext_007B7890(static_cast<uint32_t>(arg2 - arg1));

    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        fseek_fn(guest_ptr(ext_0079EBE0()), arg2, 0);
    }
}
} // namespace lift_007B7D40

// [0x007B3250] sub_007B3250 (111 bytes)
namespace lift_007B3250 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern uint8_t mem_00B61219;
extern int mem_009251D8; // "&|b"

// @name FreePointerArray
// @summary Frees each non-null pointer in the header's pointer array, frees the array and header, and nulls the holder's header pointer.
// @field Unknown +0x04 uint32_t count
// @field Unknown +0x08 uint32_t entries
void fn_007B3250(void* self) {
    using free_fn_t = void (*)(void*);

    if (self == nullptr) {
        ext_007AA510(2u);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uintptr_t header_addr = lift_field<uint32_t>(self, 0x00);
    if (header_addr == 0) {
        return;
    }

    free_fn_t release = reinterpret_cast<free_fn_t>(static_cast<uintptr_t>(mem_009251D8));
    void* header = reinterpret_cast<void*>(header_addr);

    if (lift_field<uint32_t>(header, 0x08) != 0) {
        uint32_t count = lift_field<uint32_t>(header, 0x04);
        for (uint32_t i = 0; i < count; ++i) {
            void* entries = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(header, 0x08)));
            uintptr_t elem = lift_field<uint32_t>(entries, static_cast<size_t>(i) * 4u);
            if (elem != 0) {
                release(reinterpret_cast<void*>(elem));
            }
            header = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
            count = lift_field<uint32_t>(header, 0x04);
        }
        void* current_header = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
        void* entries = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(current_header, 0x08)));
        release(entries);
    }

    void* final_header = reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x00)));
    release(final_header);
    lift_field<uint32_t>(self, 0x00) = 0;
}
} // namespace lift_007B3250

// [0x007B7790] sub_007B7790 (64 bytes)
namespace lift_007B7790 {
extern void ext_007BAE30(const uint16_t* src, uint16_t* dst); // copyU16
extern int32_t ext_0079EBE0(void); // call_getGlobal
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern int mem_00999788;
extern int mem_00925268;

// @name writeWordToStream
// @summary Copies its uint16 argument into a local via copyU16, then fwrite()s it (size mem_00999788, count 1) to the stream returned by ext_0079EBE0(); on short write reports error 0x11 via ext_007AA510.
void fn_007B7790(uint16_t arg1) {
    (void)&mem_00925268;  // import-binding slot; fwrite is called directly below
    uint16_t value = 0;
    ext_007BAE30(&arg1, &value);

    auto stream = reinterpret_cast<FILE*>(
        static_cast<uintptr_t>(static_cast<uint32_t>(ext_0079EBE0())));
    size_t written = fwrite(&value, static_cast<size_t>(mem_00999788), 1, stream);
    if (written != 1) {
        ext_007AA510(0x11);
    }
}
} // namespace lift_007B7790

// [0x007B77D0] sub_007B77D0 (96 bytes)
namespace lift_007B77D0 {
// Known callee 0x0079EBE0: sub_0079EBE0 (Calls ext_0079EBD0 to get a pointer-sized address and returns the int32 stored at it.)
extern int32_t ext_0079EBE0(void); // call_getGlobal
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007BAE30: copyU16 (Copies a 16-bit value from src to dst.)
extern void ext_007BAE30(const uint16_t* src, uint16_t* dst); // copyU16
// IAT slot holding MSVCR80 fread (original asm: call dword ptr [0x9252ac]).
extern uint32_t mem_009252AC;
// .rdata constant 0x00999788: element size passed to fread (2).
extern uint32_t mem_00999788;
// Global flag at 0x00B61219 (byte).
extern uint8_t mem_00B61219;

typedef size_t (*FreadFn)(void* buf, size_t size, size_t count, void* stream);

// @name readStreamWordOrFail
// @summary Gets a stream handle from ext_0079EBE0, attempts a 2-byte fread into a local, and returns the 16-bit value copied via copyU16; on read failure reports via ext_007AA510(13) and returns 0 unless mem_00B61219 is set.
uint16_t fn_007B77D0(void) {
    uint32_t stream = static_cast<uint32_t>(ext_0079EBE0());
    uint16_t buf = 0;
    uint16_t dst = 0;

    FreadFn fread_fn = reinterpret_cast<FreadFn>(static_cast<uintptr_t>(mem_009252AC));
    size_t n = fread_fn(&buf, static_cast<size_t>(mem_00999788), 1,
                        reinterpret_cast<void*>(static_cast<uintptr_t>(stream)));

    if (n != 1) {
        ext_007AA510(13);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }

    ext_007BAE30(&buf, &dst);
    return dst;
}
} // namespace lift_007B77D0

// [0x007B7CE0]
namespace lift_007B7CE0 {
// @name writeWordAndOptionalDword
// @summary Writes a 16-bit word via ext_007B7790, then writes a 32-bit dword via ext_007B7890 if (!mem_00B61218 || mem_00B61219).

extern void ext_007B7790(uint16_t arg1); // writeWordToStream
extern void ext_007B7890(uint32_t arg1); // writeDwordToStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7CE0(uint16_t arg1, uint32_t arg2) {
    ext_007B7790(arg1);
    if (mem_00B61218 == 0 || mem_00B61219 != 0) {
        ext_007B7890(arg2);
    }
}
} // namespace lift_007B7CE0

// [0x007B7EB0]
namespace lift_007B7EB0 {
// @name call_writeWordToStream
// @summary Writes the four uint16 values at arg+0x0, +0x2, +0x4, +0x6 via ext_007B7790, gated by two global byte flags.
// @field Args +0x00 uint16_t field_0x00
// @field Args +0x02 uint16_t field_0x02
// @field Args +0x04 uint16_t field_0x04
// @field Args +0x06 uint16_t field_0x06

extern void ext_007B7790(uint16_t value); // writeWordToStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7EB0(void* arg) {
    uint16_t* p = static_cast<uint16_t*>(arg);

    ext_007B7790(p[0]);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7790(p[1]);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7790(p[2]);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7790(p[3]);
}
} // namespace lift_007B7EB0

// [0x007B7F90]
namespace lift_007B7F90 {
// @name writeWordAndThreeDwords
// @summary Writes a uint16 at arg+0x0 and up to three uint32s at arg+0x4, +0x8, +0xC to stream, gated by two global byte flags.
// @field Args +0x00 uint16_t field_0x00
// @field Args +0x04 uint32_t field_0x04
// @field Args +0x08 uint32_t field_0x08
// @field Args +0x0C uint32_t field_0x0C

extern void ext_007B7790(uint16_t value); // writeWordToStream
extern void ext_007B7890(uint32_t value); // writeDwordToStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7F90(void* arg) {
    uint8_t* p = static_cast<uint8_t*>(arg);

    ext_007B7790(*reinterpret_cast<uint16_t*>(p));
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7890(*reinterpret_cast<uint32_t*>(p + 0x4));
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7890(*reinterpret_cast<uint32_t*>(p + 0x8));
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B7890(*reinterpret_cast<uint32_t*>(p + 0xC));
}
} // namespace lift_007B7F90

// [0x007B7D10]
namespace lift_007B7D10 {
// @name readStreamWordAndDword
// @summary Reads a 16-bit word into the first output pointer, then reads a 32-bit dword into the second output pointer unless mem_00B61218 is set without mem_00B61219.


extern uint16_t ext_007B77D0(void); // readStreamWordOrFail
extern int32_t ext_007B7830(void); // readStreamDwordOrFail
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

void fn_007B7D10(uint32_t* outWord, int32_t* outDword) {
    *outWord = static_cast<uint32_t>(ext_007B77D0());
    if (!mem_00B61218 || mem_00B61219) {
        *outDword = ext_007B7830();
    }
}
} // namespace lift_007B7D10

// [0x007B7F20]
namespace lift_007B7F20 {
// @name readStreamQuadWordOrFail
// @summary Initializes an 8-byte output buffer with default constants and reads up to four 16-bit words from the stream, aborting early if mem_00B61218 is set without mem_00B61219.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x02 uint16_t field_0x02
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x06 uint16_t field_0x06

extern uint16_t ext_007B77D0(void); // readStreamWordOrFail
extern uint32_t mem_00999750;
extern uint32_t mem_00999754;
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void fn_007B7F20(void* dst) {
    lift_field<uint32_t>(dst, 0x0) = mem_00999750;
    lift_field<uint32_t>(dst, 0x4) = mem_00999754;

    for (size_t offset = 0; offset <= 0x6; offset += 2) {
        lift_field<uint16_t>(dst, offset) = ext_007B77D0();
        if (offset < 0x6 && mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }
}
} // namespace lift_007B7F20

// [0x007B8000]
namespace lift_007B8000 {
// @name readStreamStruct16
// @summary Initializes a 16-byte struct from defaults and reads a 16-bit word and three 32-bit dwords from the stream unless a fatal stream error occurred.
// @field Unknown +0x00 uint16_t field_0x00
// @field Unknown +0x04 int32_t field_0x04
// @field Unknown +0x08 int32_t field_0x08
// @field Unknown +0x0c int32_t field_0x0c

extern uint16_t ext_007B77D0(void); // readStreamWordOrFail
extern int32_t ext_007B7830(void); // readStreamDwordOrFail

extern uint32_t mem_00999758;
extern uint32_t mem_0099975C;
extern uint32_t mem_00999760;
extern uint32_t mem_00999764;
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

void fn_007B8000(void* dst) {
    auto* base = static_cast<uint8_t*>(dst);
    *reinterpret_cast<uint32_t*>(base + 0x0) = mem_00999758;
    *reinterpret_cast<uint32_t*>(base + 0x4) = mem_0099975C;
    *reinterpret_cast<uint32_t*>(base + 0x8) = mem_00999760;
    *reinterpret_cast<uint32_t*>(base + 0xC) = mem_00999764;

    *reinterpret_cast<uint16_t*>(base + 0x0) = ext_007B77D0();
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    *reinterpret_cast<int32_t*>(base + 0x4) = ext_007B7830();
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    *reinterpret_cast<int32_t*>(base + 0x8) = ext_007B7830();
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    *reinterpret_cast<int32_t*>(base + 0xC) = ext_007B7830();
}
} // namespace lift_007B8000

// [0x007BBA50]
namespace lift_007BBA50 {
// @name InitCodecStateAndHooks
// @summary Allocates and initializes a 0x20-byte codec state struct, installs vtable/hook pointers on the context object, and registers 2 entries.
// @field Context +0x00 uint32_t field_0x00
// @field Context +0x18c uint32_t field_0x18c
// @field Context +0x194 uint32_t field_0x194
// @field Context +0x1a8 uint32_t field_0x1a8
// @field Context +0x1ac uint32_t field_0x1ac
// @field Context +0x1b0 uint32_t field_0x1b0
// @field Context +0x1b4 uint32_t field_0x1b4
// @field Context +0x1b8 uint32_t field_0x1b8
// @field Context +0x1c0 uint32_t field_0x1c0
// @field Context +0x1cc uint32_t state_ptr
// @field Context +0x21c uint32_t field_0x21c
// @field Context +0x220 uint32_t field_0x220


uint32_t ext_0079AF40(uint32_t size);
void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t ext_0079AFE0(void* dst, uint32_t val, uint32_t size);
void ext_007AF420(void* obj, uintptr_t base, int32_t count);

extern uint8_t mem_00AB1F60[];
extern uint8_t mem_00999A38[]; // "TIFFInitSGILog"
extern uint8_t mem_00999A10[];

uint32_t sub_007BBA50(void* obj, uint32_t arg2) {
    uint32_t state_addr = ext_0079AF40(0x20);
    void* state = reinterpret_cast<void*>(static_cast<uintptr_t>(state_addr));
    lift_field<uint32_t>(obj, 0x1cc) = state_addr;

    if (!state) {
        uint32_t v0 = lift_field<uint32_t>(obj, 0x0);
        ext_0079B140(
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00999A38)),
            static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mem_00AB1F60)),
            v0
        );
        return 0;
    }

    ext_0079AFE0(state, 0, 0x20);

    uint32_t flag = (arg2 == 0x8775) ? 1u : 0u;
    lift_field<uint32_t>(state, 0x0) = 0xffffffffu;
    lift_field<uint32_t>(state, 0x4) = flag;
    lift_field<uint32_t>(state, 0x14) = 0x006d80a0u;

    lift_field<uint32_t>(obj, 0x18c) = 0x007bbc80u;
    lift_field<uint32_t>(obj, 0x1a8) = 0x007bbb40u;
    lift_field<uint32_t>(obj, 0x1b0) = 0x007bbb90u;
    lift_field<uint32_t>(obj, 0x194) = 0x007bc780u;
    lift_field<uint32_t>(obj, 0x1ac) = 0x007bbbe0u;
    lift_field<uint32_t>(obj, 0x1b4) = 0x007bbc30u;
    lift_field<uint32_t>(obj, 0x1b8) = 0x007bd310u;
    lift_field<uint32_t>(obj, 0x1c0) = 0x007bd340u;

    ext_007AF420(obj, reinterpret_cast<uintptr_t>(mem_00999A10), 2);

    uint32_t prev_220 = lift_field<uint32_t>(obj, 0x220);
    lift_field<uint32_t>(state, 0x18) = prev_220;
    uint32_t prev_21c = lift_field<uint32_t>(obj, 0x21c);
    lift_field<uint32_t>(obj, 0x220) = 0x007bd4a0u;
    lift_field<uint32_t>(state, 0x1c) = prev_21c;
    lift_field<uint32_t>(obj, 0x21c) = 0x007bd380u;

    return 1;
}
} // namespace lift_007BBA50

// [0x007BD4E0]
namespace lift_007BD4E0 {
// @name InitCodecContext
// @summary Allocates a 0x78-byte state block at self+0x1cc, registers self, installs codec callbacks, and initializes snapshot records.
// @field CodecContext +0x18c uint32_t field_0x18c
// @field CodecContext +0x190 uint32_t field_0x190
// @field CodecContext +0x194 uint32_t field_0x194
// @field CodecContext +0x198 uint32_t field_0x198
// @field CodecContext +0x19c uint32_t field_0x19c
// @field CodecContext +0x1a0 uint32_t field_0x1a0
// @field CodecContext +0x1a4 uint32_t field_0x1a4
// @field CodecContext +0x1a8 uint32_t field_0x1a8
// @field CodecContext +0x1ac uint32_t field_0x1ac
// @field CodecContext +0x1b0 uint32_t field_0x1b0
// @field CodecContext +0x1b4 uint32_t field_0x1b4
// @field CodecContext +0x1c0 uint32_t field_0x1c0
// @field CodecContext +0x1cc uint32_t field_0x1cc
// @field CodecContext +0x21c uint32_t field_0x21c
// @field CodecContext +0x220 uint32_t field_0x220


    uint32_t ext_0079AF40(uint32_t size);
    void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3);
    void ext_007AF420(void* obj, uintptr_t base, int32_t count);
    int32_t ext_007BF4E0(void* self);

int32_t fn_007BD4E0(void* self) {
    uint32_t state_addr = ext_0079AF40(0x78);
    lift_field<uint32_t>(self, 0x1cc) = state_addr;

    if (state_addr == 0) {
        ext_0079B140(0x00AB2218u, 0x00AB2224u, 0);
        return 0;
    }

    void* state = reinterpret_cast<void*>(static_cast<uintptr_t>(state_addr));
    lift_field<uint32_t>(state, 0x50) = 0;
    lift_field<uint32_t>(state, 0x54) = 0;
    lift_field<uint32_t>(state, 0x58) = 0;
    lift_field<uint32_t>(state, 0x5c) = 0;

    ext_007AF420(self, 0x00999BD8u, 1);

    uint32_t prev_220 = lift_field<uint32_t>(self, 0x220);
    lift_field<uint32_t>(state, 0x70) = prev_220;

    uint32_t prev_21c = lift_field<uint32_t>(self, 0x21c);
    lift_field<uint32_t>(self, 0x220) = 0x007BD9E0u;
    lift_field<uint32_t>(state, 0x74) = prev_21c;
    lift_field<uint32_t>(self, 0x21c) = 0x007BD960u;

    lift_field<int32_t>(state, 0x68) = -1;
    lift_field<uint32_t>(state, 0x6c) = 0;

    lift_field<uint32_t>(self, 0x1a0) = 0x007BD670u;
    lift_field<uint32_t>(self, 0x1a8) = 0x007BD670u;
    lift_field<uint32_t>(self, 0x1b0) = 0x007BD670u;

    lift_field<uint32_t>(self, 0x18c) = 0x007BD5E0u;
    lift_field<uint32_t>(self, 0x190) = 0x007BD640u;
    lift_field<uint32_t>(self, 0x194) = 0x007BD740u;
    lift_field<uint32_t>(self, 0x198) = 0x007BD7A0u;
    lift_field<uint32_t>(self, 0x19c) = 0x007BD870u;

    lift_field<uint32_t>(self, 0x1a4) = 0x007BD7D0u;
    lift_field<uint32_t>(self, 0x1ac) = 0x007BD7D0u;
    lift_field<uint32_t>(self, 0x1b4) = 0x007BD7D0u;
    lift_field<uint32_t>(self, 0x1c0) = 0x007BD910u;

    ext_007BF4E0(self);
    return 1;
}
} // namespace lift_007BD4E0

// [0x007B4F10]
namespace lift_007B4F10 {
// @name misidentifiedDataTable1
// @summary Data table misidentified as code (no return instruction)

void sub_007B4F10() {
    volatile int not_code = 0;
    (void)not_code;
}
} // namespace lift_007B4F10

// [0x007B8860]
namespace lift_007B8860 {
// @name misidentifiedDataTable2
// @summary Data table misidentified as code (no return instruction)

void sub_007B8860() {
    volatile int not_code = 0;
    (void)not_code;
}
} // namespace lift_007B8860

// [0x007BD380]
namespace lift_007BD380 {
extern uint8_t mem_00AB21BC;
extern uint8_t mem_00AB21EC;

extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern void ext_00798FF0(void* self, uint32_t a2, uint32_t a3); // forwardWithArgAddress
extern uint32_t ext_007AF2F0(const void* self); // ComputeImageByteSizeFromHeightField
extern uint32_t ext_00798840(uint8_t* self); // computeRowByteSize

// @name setImageFormatOrCompression
// @summary Handles property commands 0x10018 (pixel format) and 0x10019 (compression), forwarding other commands to a vtable callback.
// @field UnknownClass +0x00 uint32_t field_0x00
// @field UnknownClass +0x188 uint32_t imageByteSize
// @field UnknownClass +0x1cc uint8_t* field_0x1cc
// @field UnknownClass +0x1d0 uint32_t rowByteSize
uint32_t sub_007BD380(uint8_t* self, uint32_t cmd, uint32_t* arg) {
    uint8_t* ctx = lift_field<uint8_t*>(self, 0x1cc);

    if (cmd == 0x10018) {
        uint32_t val = *arg;
        lift_field<uint32_t>(ctx, 0x0) = val;
        if (val > 3) {
            ext_0079B140(lift_field<uint32_t>(self, 0x0),
                         static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB21BC)),
                         val);
            return 0;
        }

        uint32_t edi = 0;
        uint32_t ebx = 0;
        switch (val) {
            case 0:
                edi = 0x20;
                ebx = 0x3;
                break;
            case 1:
                edi = 0x10;
                ebx = 0x2;
                break;
            case 2:
                ebx = 0x1;
                edi = 0x20;
                ext_00798FF0(self, 0x115, ebx);
                break;
            case 3:
                edi = 0x8;
                ebx = 0x1;
                break;
        }

        ext_00798FF0(self, 0x102, edi);
        ext_00798FF0(self, 0x153, ebx);
        lift_field<uint32_t>(self, 0x188) = ext_007AF2F0(self);
        lift_field<uint32_t>(self, 0x1d0) = ext_00798840(self);
        return 1;
    }

    if (cmd == 0x10019) {
        uint32_t val = *arg;
        lift_field<uint32_t>(ctx, 0x4) = val;
        if (val == 0 || val == 1) {
            return 1;
        }
        ext_0079B140(lift_field<uint32_t>(self, 0x0),
                     static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB21EC)),
                     val);
        return 0;
    }

    using VtableFn = uint32_t (*)(uint8_t*, uint32_t, uint32_t*);
    VtableFn fn = lift_field<VtableFn>(ctx, 0x1c);
    return fn(self, cmd, arg);
}
} // namespace lift_007BD380

// [0x007BDEF8]
namespace lift_007BDEF8 {
// @name initFieldPointers_007BDEF8
// @summary Initializes seven 32-bit pointer/address fields at offsets 0x198..0x1b4 and returns 1
// @field Obj +0x198 uint32_t field_0x198
// @field Obj +0x1a0 uint32_t field_0x1a0
// @field Obj +0x1a4 uint32_t field_0x1a4
// @field Obj +0x1a8 uint32_t field_0x1a8
// @field Obj +0x1ac uint32_t field_0x1ac
// @field Obj +0x1b0 uint32_t field_0x1b0
// @field Obj +0x1b4 uint32_t field_0x1b4
uint32_t sub_007BDEF8(void* obj) {
    uint8_t* base = static_cast<uint8_t*>(obj);
    *reinterpret_cast<uint32_t*>(base + 0x1a0) = 0x007be2e0u;
    *reinterpret_cast<uint32_t*>(base + 0x1a8) = 0x007be2e0u;
    *reinterpret_cast<uint32_t*>(base + 0x1b0) = 0x007be2e0u;
    *reinterpret_cast<uint32_t*>(base + 0x198) = 0x007be010u;
    *reinterpret_cast<uint32_t*>(base + 0x1a4) = 0x007be050u;
    *reinterpret_cast<uint32_t*>(base + 0x1ac) = 0x007be280u;
    *reinterpret_cast<uint32_t*>(base + 0x1b4) = 0x007be280u;
    return 1u;
}
} // namespace lift_007BDEF8

// [0x007BF390]
namespace lift_007BF390 {
// @name writeStreamBytes
// @summary Writes count bytes from src into a buffered stream, flushing when full.
// @field Stream +0x1dc int32_t bufferCapacity
// @field Stream +0x1e0 uint8_t* writePtr
// @field Stream +0x1e4 int32_t bufferPos


extern void __cdecl ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
extern uint32_t __cdecl ext_0079B850(void* stream); // flushStreamBuffer

extern int32_t __cdecl fn_007BF390(void* stream, const uint8_t* src, int32_t count) {
    if (count <= 0) {
        return 1;
    }

    auto* base = static_cast<uint8_t*>(stream);
    while (count > 0) {
        int32_t pos = lift_field<int32_t>(base, 0x1e4);
        int32_t cap = lift_field<int32_t>(base, 0x1dc);
        int32_t chunk = count;
        if (pos + count > cap) {
            chunk = cap - pos;
        }

        uint8_t* write_ptr = lift_field<uint8_t*>(base, 0x1e0);
        if (write_ptr != src) {
            ext_0079B010(write_ptr, src, static_cast<uint32_t>(chunk));
        }

        write_ptr = lift_field<uint8_t*>(base, 0x1e0) + chunk;
        pos = lift_field<int32_t>(base, 0x1e4) + chunk;
        cap = lift_field<int32_t>(base, 0x1dc);
        lift_field<uint8_t*>(base, 0x1e0) = write_ptr;
        src += chunk;
        count -= chunk;
        lift_field<int32_t>(base, 0x1e4) = pos;

        if (pos >= cap) {
            if (ext_0079B850(base) == 0) {
                return -1;
            }
        }
    }

    return 1;
}
} // namespace lift_007BF390

// [0x007BCBC0]
namespace lift_007BCBC0 {
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer

// @name writeStreamRgb24
// @summary Converts and writes 32-bit pixel data as 24-bit big-endian RGB bytes into a buffered stream.
// @field Stream +0x1CC void* field_0x1CC
// @field Stream +0x1DC int32_t field_0x1DC
// @field Stream +0x1E0 uint8_t* field_0x1E0
// @field Stream +0x1E4 int32_t field_0x1E4
extern int32_t fn_007BCBC0(void* a1, void* a2, int32_t a3) {
    uint8_t* stream = static_cast<uint8_t*>(a1);
    uint8_t* conv = lift_field<uint8_t*>(stream, 0x1CC);

    int32_t count = a3 / lift_field<int32_t>(conv, 0x08);
    const uint32_t* src;
    if (lift_field<uint32_t>(conv, 0x00) == 2) {
        src = static_cast<const uint32_t*>(a2);
    } else {
        src = lift_field<const uint32_t*>(conv, 0x0C);
        using ConvertFn = void(__cdecl*)(void*, void*, int32_t);
        auto convert = lift_field<ConvertFn>(conv, 0x14);
        convert(conv, a2, count);
    }

    int32_t cap = lift_field<int32_t>(stream, 0x1DC);
    int32_t used = lift_field<int32_t>(stream, 0x1E4);
    uint8_t* dst = lift_field<uint8_t*>(stream, 0x1E0);
    int32_t rem = cap - used;

    for (int32_t i = 0; i < count; ++i) {
        if (rem < 3) {
            lift_field<uint8_t*>(stream, 0x1E0) = dst;
            lift_field<int32_t>(stream, 0x1E4) = lift_field<int32_t>(stream, 0x1DC) - rem;
            if (ext_0079B850(stream) == 0) {
                return -1;
            }
            cap = lift_field<int32_t>(stream, 0x1DC);
            used = lift_field<int32_t>(stream, 0x1E4);
            dst = lift_field<uint8_t*>(stream, 0x1E0);
            rem = cap - used;
        }

        uint32_t val = *src++;
        dst[0] = static_cast<uint8_t>(val >> 16);
        dst[1] = static_cast<uint8_t>(val >> 8);
        dst[2] = static_cast<uint8_t>(val);
        dst += 3;
        rem -= 3;
    }

    lift_field<uint8_t*>(stream, 0x1E0) = dst;
    lift_field<int32_t>(stream, 0x1E4) = lift_field<int32_t>(stream, 0x1DC) - rem;
    return 0;
}
} // namespace lift_007BCBC0

// [0x007BF1D0]
namespace lift_007BF1D0 {
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer

// @name LzwStream::flushEndOfStream
// @class LzwStream
// @summary Flushes any pending LZW code and writes the end-of-information (0x101) code to the stream buffer.
// @field LzwStream +0x1cc void* lzwState
// @field LzwStream +0x1d8 uint8_t* bufferStart
// @field LzwStream +0x1e0 uint8_t* writePtr
// @field LzwStream +0x1e4 uint32_t bytesWritten
extern uint32_t fn_007BF1D0(void* a1) {
    uint8_t* stream = static_cast<uint8_t*>(a1);
    uint8_t* state = lift_field<uint8_t*>(stream, 0x1cc);
    uint8_t* writePtr = lift_field<uint8_t*>(stream, 0x1e0);

    uint8_t* flushThreshold = lift_field<uint8_t*>(state, 0x58);
    int32_t bitCount = lift_field<int32_t>(state, 0x3c);
    uint32_t bitBuf = lift_field<uint32_t>(state, 0x38);
    uint32_t codeBits = lift_field<uint16_t>(state, 0x30);

    if (writePtr > flushThreshold) {
        lift_field<uint32_t>(stream, 0x1e4) =
            static_cast<uint32_t>(writePtr - lift_field<uint8_t*>(stream, 0x1d8));
        ext_0079B850(stream);
        writePtr = lift_field<uint8_t*>(stream, 0x1d8);
    }

    uint32_t pendingCode = lift_field<uint32_t>(state, 0x44);
    if (pendingCode != 0xffffu) {
        bitCount += static_cast<int32_t>(codeBits);
        bitBuf = (bitBuf << (codeBits & 0x1fu)) | pendingCode;
        bitCount -= 8;
        *writePtr++ = static_cast<uint8_t>(static_cast<int32_t>(bitBuf) >> (bitCount & 0x1f));
        if (bitCount >= 8) {
            bitCount -= 8;
            *writePtr++ = static_cast<uint8_t>(static_cast<int32_t>(bitBuf) >> (bitCount & 0x1f));
        }
        lift_field<uint32_t>(state, 0x44) = 0xffffu;
    }

    bitCount += static_cast<int32_t>(codeBits);
    bitBuf = (bitBuf << (codeBits & 0x1fu)) | 0x101u;
    int32_t remBits = bitCount - 8;
    *writePtr++ = static_cast<uint8_t>(static_cast<int32_t>(bitBuf) >> (remBits & 0x1f));
    if (remBits >= 8) {
        remBits -= 8;
        *writePtr++ = static_cast<uint8_t>(static_cast<int32_t>(bitBuf) >> (remBits & 0x1f));
    }
    if (remBits > 0) {
        *writePtr++ = static_cast<uint8_t>(static_cast<uint8_t>(bitBuf) << ((8 - remBits) & 0x1f));
    }

    lift_field<uint32_t>(stream, 0x1e4) =
        static_cast<uint32_t>(writePtr - lift_field<uint8_t*>(stream, 0x1d8));
    return 1;
}
} // namespace lift_007BF1D0

// [0x007BF760] sub_007BF760 (274 bytes)
namespace lift_007BF760 {
// @name stridedRunningSum_007BF760
// @summary In-place byte running sum at stride k (k = *(int*)(*(self+0x1cc)+4)): buf[j] += buf[j-k] for j in [k, k+ceil((n-k)/k)*k), no-op when n <= k.
// @field Unknown +0x1cc void* field_0x1cc
void fn_007BF760(void* self, int8_t* buf, int n) {
    char* selfBytes = static_cast<char*>(self);
    char* sub = *reinterpret_cast<char**>(selfBytes + 0x1cc);
    int32_t k = *reinterpret_cast<int32_t*>(sub + 4);

    if (n <= k) {
        return;
    }
    if (k <= 0) {
        // Stride 0/negative: jump-table/unsigned path not verified; treat as no-op.
        return;
    }

    // Original processes ceil((n-k)/k) blocks of k bytes, each block updating
    // buf[j] += buf[j-k] (running sum, reads already-updated values). The
    // final block may run past n-1, matching the original's write extent.
    int32_t m = n - k;
    int32_t blocks = (m + k - 1) / k;
    int32_t total = blocks * k;
    for (int32_t j = k; j < k + total; ++j) {
        buf[j] = static_cast<int8_t>(buf[j] + buf[j - k]);
    }
}
} // namespace lift_007BF760

// [0x007B06F0]
namespace lift_007B06F0 {
// @name TIFFWriteDirectoryEntryValue
// @class TiffContext
// @summary Writes a TIFF directory entry's value: copies from the in-memory buffer (flag 0x08 in byte +0x0d) or seeks and writes via the context callbacks, optionally byte-swaps the data per type (flag 0x80 in byte +0x0c), and returns the byte size (0 on failure).
// @field TiffContext +0x00 uint32_t field_0x00
// @field TiffContext +0x0c uint8_t flags
// @field TiffContext +0x0d uint8_t flagsHi
// @field TiffContext +0x1e8 uint32_t field_0x1e8
// @field TiffContext +0x1ec uint32_t field_0x1ec
// @field TiffContext +0x1f8 uint32_t clientData
// @field TiffContext +0x1fc uint32_t field_0x1fc
// @field TiffContext +0x204 uint32_t seekProc
// @field TiffDirEntry +0x00 uint16_t tag
// @field TiffDirEntry +0x02 uint16_t type
// @field TiffDirEntry +0x04 uint32_t count
// @field TiffDirEntry +0x08 uint32_t offset
// @field CachedEntry +0x10 uint32_t field_0x10

extern uint32_t mem_009993C8[];

extern void ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern void ext_007AF010(uint8_t* buffer, uint32_t count); // swapBytePairsInBuffer
extern void ext_007AF040(uint8_t* data, uint32_t count); // ByteSwapDwordArray
extern void ext_007AF080(uint8_t* data, uint32_t count); // SwapDwordPairs
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback

namespace {

using SeekFn = uint32_t (*)(uint32_t clientData, uint32_t offset, uint32_t whence);
using WriteFn = uint32_t (*)(uint32_t clientData, uint8_t* buf, uint32_t size);

inline uint8_t* as_ptr(uint32_t addr) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

}  // namespace

uint32_t fn_007B06F0(uint32_t a1, uint32_t a2, uint32_t a3) {
    uint8_t* ctx = as_ptr(a1);
    uint8_t* entry = as_ptr(a2);
    uint8_t* buf = as_ptr(a3);

    uint16_t type = lift_field<uint16_t>(entry, 0x2);
    uint32_t count = lift_field<uint32_t>(entry, 0x4);
    uint32_t byte_size = mem_009993C8[type] * count;

    if ((lift_field<uint8_t>(ctx, 0xd) & 0x08) != 0) {
        // In-memory source path.
        uint32_t offset = lift_field<uint32_t>(entry, 0x8);
        uint32_t limit = lift_field<uint32_t>(ctx, 0x1ec);
        if (offset + byte_size > limit) {
            goto fail;
        }
        {
            uint32_t base = lift_field<uint32_t>(ctx, 0x1e8);
            ext_0079B010(buf, as_ptr(base + offset), byte_size);
        }
    } else {
        // Seek-and-write path via context callbacks.
        uint32_t offset = lift_field<uint32_t>(entry, 0x8);
        uint32_t client = lift_field<uint32_t>(ctx, 0x1f8);
        auto seek = reinterpret_cast<SeekFn>(static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x204)));
        if (seek(client, offset, 0) != offset) {
            goto fail;
        }
        auto write = reinterpret_cast<WriteFn>(static_cast<uintptr_t>(lift_field<uint32_t>(ctx, 0x1fc)));
        if (write(client, buf, byte_size) != byte_size) {
            goto fail;
        }
    }

    if ((lift_field<uint8_t>(ctx, 0xc) & 0x80) != 0) {
        switch (type) {
            case 3:
            case 8:
                ext_007AF010(buf, count);
                break;
            case 4:
            case 9:
            case 11:
                ext_007AF040(buf, count);
                break;
            case 5:
            case 10:
                ext_007AF040(buf, count << 1);
                break;
            case 12:
                ext_007AF080(buf, count);
                break;
            default:
                break;
        }
    }
    return byte_size;

fail:
    {
        uint32_t tag = lift_field<uint16_t>(entry, 0x0);
        uint32_t ctx_val = a1;
        uint32_t entry_ptr = ext_007AF5E0(ctx_val, tag);
        uint32_t value = lift_field<uint32_t>(as_ptr(entry_ptr), 0x10);
        uint32_t owner = lift_field<uint32_t>(ctx, 0x0);
        ext_0079B140(owner, 0xab1474u, value);
    }
    return 0;
}
} // namespace lift_007B06F0

// [0x007B0ED0]
namespace lift_007B0ED0 {
// @name ComputeNormalizedRatio
// @summary Reads a TIFF directory entry value into a 2-dword buffer, then divides buf[0] by buf[1] into a float; returns 1.0f if either step fails.

uint32_t ext_007B06F0(uint32_t a1, uint32_t a2, uint32_t a3);
uint32_t ext_007B0F30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, float* a5);
extern uint8_t mem_00993860[];

float fn_007B0ED0(uint32_t a1, uint32_t a2) {
    uint32_t buf[2] = {0, 0};
    float result = 0.0f;
    const float one = *reinterpret_cast<const float*>(mem_00993860);

    if (ext_007B06F0(a1, a2, (uint32_t)(uintptr_t)buf) == 0) {
        return one;
    }
    if (ext_007B0F30(a1, a2, buf[0], buf[1], &result) == 0) {
        return one;
    }
    return result;
}
} // namespace lift_007B0ED0

// [0x007B10D0]
namespace lift_007B10D0 {
extern uint32_t ext_007B06F0(uint32_t ctx, uint32_t entry, uint32_t out); // TIFFWriteDirectoryEntryValue

// @name tiffDirEntryGetOrWriteValue
// @summary If entry->field_04 == 1, store inline entry->field_08 to *out and return 1; otherwise call ext_007B06F0 and return 1 on success, 0 on failure.
// @field TiffDirEntry +0x04 uint32_t field_04
// @field TiffDirEntry +0x08 uint32_t field_08
extern uint32_t fn_007B10D0(uint32_t ctx, uint32_t entry, uint32_t out) {
    void* e = reinterpret_cast<void*>(static_cast<uintptr_t>(entry));
    void* o = reinterpret_cast<void*>(static_cast<uintptr_t>(out));
    uint32_t flag = lift_field<uint32_t>(e, 0x04);
    if (flag == 1) {
        lift_field<uint32_t>(o, 0) = lift_field<uint32_t>(e, 0x08);
        return 1;
    }
    uint32_t r = ext_007B06F0(ctx, entry, out);
    return r != 0 ? 1u : 0u;
}
} // namespace lift_007B10D0

// [0x007B0E55] sub_007B0E55 (123 bytes)
namespace lift_007B0E55 {
// Known callee 0x007AEFF0: ByteSwap32InPlace (Reverses the four bytes at the given pointer in place (32-bit endian byte swap).)
extern void ext_007AEFF0(void* ptr); // ByteSwap32InPlace
// Known callee 0x0079B010: CopyMemoryForward (Forward copy of n bytes from src to dst (cdecl, 3 stack args, ret 0): copies n/4 dwords, then the n%4 trailing bytes (rep movsd + rep movsb).)
extern void ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
// Known callee 0x007B06F0: TIFFWriteDirectoryEntryValue (Writes a TIFF directory entry's value: copies from the in-memory buffer (flag 0x08 in byte +0x0d) or seeks and writes via the context callbacks, optionally byte-swaps the data per type (flag 0x80 in byte +0x0c), and returns the byte size (0 on failure).)
extern uint32_t ext_007B06F0(void* ctx, void* desc, void* dst); // TIFFWriteDirectoryEntryValue

// @name TIFFWriteEntryValueInlineOrDelegate
// @class TIFFContext (optional)
// @summary Copies a directory entry's inline value (count <= 4) to dst, byte-swapping it when ctx flag 0x80 is set; otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on the inline path.
// @field TIFFContext +0x0c uint8_t flags
// @field TIFFEntryDesc +0x04 uint32_t count
// @field TIFFEntryDesc +0x08 uint32_t inlineValue
uint32_t fn_007B0E55(void* ctx, void* desc, void* dst) {
    if (lift_field<uint32_t>(desc, 0x04) <= 4) {
        uint32_t value = lift_field<uint32_t>(desc, 0x08);
        if (lift_field<uint8_t>(ctx, 0x0c) & 0x80) {
            ext_007AEFF0(&value);
        }
        ext_0079B010(dst, &value, lift_field<uint32_t>(desc, 0x04));
        return 1;
    }
    return ext_007B06F0(ctx, desc, dst);
}
} // namespace lift_007B0E55

// [0x007B09C0] sub_007B09C0 (128 bytes)
namespace lift_007B09C0 {
// Known callee 0x007B06F0: TIFFWriteDirectoryEntryValue (Writes a TIFF directory entry's value: copies from the in-memory buffer (flag 0x08 in byte +0x0d) or seeks and writes via the context callbacks, optionally byte-swaps the data per type (flag 0x80 in byte +0x0c), and returns the byte size (0 on failure).)
extern uint32_t ext_007B06F0(void* ctx, void* entry, void* out); // TIFFWriteDirectoryEntryValue

// @name TIFFWriteDirectoryEntryInline
// @summary For entries whose field_0x04 is 0..2, writes the inline 32-bit value (field_0x08) as 0, 1 or 2 16-bit words into out, honoring the context byte order (0x4d4d = big-endian); otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.
// @field TiffDirEntry +0x04 uint32_t field_0x04
// @field TiffDirEntry +0x08 uint32_t field_0x08
// @field TiffContext +0x150 uint16_t field_0x150
uint32_t fn_007B09C0(void* ctx, void* entry, void* out) {
    const uint32_t kind = lift_field<uint32_t>(entry, 0x04);

    if (kind > 2) {
        return ext_007B06F0(ctx, entry, out) != 0 ? 1u : 0u;
    }

    const bool bigEndian = lift_field<uint16_t>(ctx, 0x150) == 0x4d4d;
    const uint32_t value = lift_field<uint32_t>(entry, 0x08);
    const uint16_t lo = static_cast<uint16_t>(value & 0xFFFFu);
    const uint16_t hi = static_cast<uint16_t>(value >> 16);

    if (kind == 0) {
        return 1u;
    }

    if (bigEndian) {
        if (kind == 1) {
            lift_field<uint16_t>(out, 0) = hi;
            return 1u;
        }
        lift_field<uint16_t>(out, 2) = lo;
        lift_field<uint16_t>(out, 0) = hi;
        return 1u;
    }

    if (kind == 1) {
        lift_field<uint16_t>(out, 0) = lo;
        return 1u;
    }
    lift_field<uint16_t>(out, 2) = hi;
    lift_field<uint16_t>(out, 0) = lo;
    return 1u;
}
} // namespace lift_007B09C0

// [0x007B1030] sub_007B1030 (160 bytes)
namespace lift_007B1030 {
// Known callee 0x007B04C0: AllocZeroOrNotifyHook (Allocates a zeroed global block of the given size; on failure, dispatches (*out, 0x00AB13D8, arg3) to the optional hook and returns 0.)
extern uint32_t ext_007B04C0(uint32_t out, uint32_t size, uint32_t arg3); // AllocZeroOrNotifyHook
// Known callee 0x007B06F0: TIFFWriteDirectoryEntryValue (Writes a TIFF directory entry's value: copies from the in-memory buffer (flag 0x08 in byte +0x0d) or seeks and writes via the context callbacks, optionally byte-swaps the data per type (flag 0x80 in byte +0x0c), and returns the byte size (0 on failure).)
extern uint32_t ext_007B06F0(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryValue
// Known callee 0x007B0F30: ComputeNormalizedRatioOrError (Divides a3 by a4 into *a5 as float (unsigned a3 if a2->field_0x02 == 5, else signed), or reports an error if a4 == 0.)
extern uint32_t ext_007B0F30(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5); // ComputeNormalizedRatioOrError
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
// Per-type element size table (indexed by TIFF type field).
extern const uint32_t mem_009993C8[];

static inline void* AddrToPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name TiffDirEntryComputeRatioArray
// @summary Allocates a buffer of count*elemSize(type) bytes, writes the entry value through ext_007B06F0, then computes one normalized ratio per 8-byte buffer element into the array at arg3; frees the buffer and returns the last ratio result (0 on any failure or zero count).
// @field TiffDirEntry +0x02 uint16_t field_0x02
// @field TiffDirEntry +0x04 uint32_t field_0x04
uint32_t fn_007B1030(uint32_t arg1, uint32_t entry, uint32_t arg3) {
    void* ent = AddrToPtr(entry);
    const uint32_t type = lift_field<uint16_t>(ent, 0x02);
    const uint32_t size = mem_009993C8[type] * lift_field<uint32_t>(ent, 0x04);

    const uint32_t buf = ext_007B04C0(arg1, size, 0x00AB14C8);
    if (buf == 0) {
        return 0;
    }

    if (ext_007B06F0(arg1, entry, buf) == 0) {
        ext_0079AF50(buf);
        return 0;
    }

    uint32_t ratio = 0;
    if (lift_field<uint32_t>(ent, 0x04) != 0) {
        uint32_t i = 0;
        uint32_t outAddr = arg3;
        uint32_t elemAddr = buf;
        for (;;) {
            void* elem = AddrToPtr(elemAddr);
            ratio = ext_007B0F30(arg1, entry,
                                 lift_field<uint32_t>(elem, 0x00),
                                 lift_field<uint32_t>(elem, 0x04),
                                 outAddr);
            if (ratio == 0) {
                break;
            }
            ++i;
            outAddr += 4;
            elemAddr += 8;
            if (!(i < lift_field<uint32_t>(ent, 0x04))) {
                break;
            }
        }
    }

    ext_0079AF50(buf);
    return ratio;
}
} // namespace lift_007B1030

// [0x007B08E0] sub_007B08E0 (183 bytes)
namespace lift_007B08E0 {
// Known callee 0x007B06F0: TIFFWriteDirectoryEntryValue (Writes a TIFF directory entry's value: copies from the in-memory buffer (flag 0x08 in byte +0x0d) or seeks and writes via the context callbacks, optionally byte-swaps the data per type (flag 0x80 in byte +0x0c), and returns the byte size (0 on failure).)
extern uint32_t ext_007B06F0(void* ctx, void* entry, void* buf); // TIFFWriteDirectoryEntryValue

// @name TIFFPackEntryValueWords
// @summary Fast path for TIFF entry types 1..4: packs the 4 value bytes at entry+0x08 into four 16-bit slots in buf (order chosen by file byte order at ctx+0x150); other types fall back to TIFFWriteDirectoryEntryValue.
// @field TIFFContext +0x150 uint16_t byteOrderMark
// @field TIFFDirEntry +0x04 uint32_t type
// @field TIFFDirEntry +0x08 uint8_t value0
// @field TIFFDirEntry +0x09 uint8_t value1
// @field TIFFDirEntry +0x0A uint8_t value2
// @field TIFFDirEntry +0x0B uint8_t value3
uint32_t fn_007B08E0(void* ctx, void* entry, void* buf) {
    const uint32_t type = lift_field<uint32_t>(entry, 0x04);
    if (type > 4u) {
        return ext_007B06F0(ctx, entry, buf) != 0 ? 1u : 0u;
    }

    const bool bigEndianFile = lift_field<uint16_t>(ctx, 0x150) == 0x4D4D;

    // Types 1..4 map to indices 0..3; anything else (including 0) is a no-op success.
    if (type - 1u > 3u) {
        return 1u;
    }

    const uint8_t b0 = lift_field<uint8_t>(entry, 0x08);
    const uint8_t b1 = lift_field<uint8_t>(entry, 0x09);
    const uint8_t b2 = lift_field<uint8_t>(entry, 0x0A);
    const uint8_t b3 = lift_field<uint8_t>(entry, 0x0B);

    if (bigEndianFile) {
        lift_field<uint16_t>(buf, 0) = b3;
        lift_field<uint16_t>(buf, 2) = b2;
        lift_field<uint16_t>(buf, 4) = b1;
        lift_field<uint16_t>(buf, 6) = b0;
    } else {
        lift_field<uint16_t>(buf, 0) = b0;
        lift_field<uint16_t>(buf, 2) = b1;
        lift_field<uint16_t>(buf, 4) = b2;
        lift_field<uint16_t>(buf, 6) = b3;
    }
    return 1u;
}
} // namespace lift_007B08E0

// [0x007B1590] sub_007B1590 (200 bytes)
namespace lift_007B1590 {
// Known callee 0x007B06A0: CheckKeyOrForwardToCallback (Returns 1 if a3 equals a2->field_0x04; otherwise looks up an entry for (a1, a2->field_0x00), forwards (a1->field_0x00, 0xAB1430, entry->field_0x10) to the callback, and returns 0.)
extern uint32_t ext_007B06A0(void* a1, void* a2, uint32_t a3); // CheckKeyOrForwardToCallback
// Known callee 0x007B04C0: AllocZeroOrNotifyHook (Allocates a zeroed global block of the given size; on failure, dispatches (*out, 0x00AB13D8, arg3) to the optional hook and returns 0.)
extern uint32_t ext_007B04C0(void* out, uint32_t size, uint32_t arg3); // AllocZeroOrNotifyHook
// Known callee 0x007B09C0: TIFFWriteDirectoryEntryInline (For entries whose field_0x04 is 0..2, writes the inline 32-bit value (field_0x08) as 0, 1 or 2 16-bit words into out, honoring the context byte order (0x4d4d = big-endian); otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.)
extern uint32_t ext_007B09C0(void* ctx, void* entry, void* out); // TIFFWriteDirectoryEntryInline
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
// Known callee 0x007B10D0: tiffDirEntryGetOrWriteValue (If entry->field_04 == 1, store inline entry->field_08 to *out and return 1; otherwise call ext_007B06F0 and return 1 on success, 0 on failure.)
extern uint32_t ext_007B10D0(uint32_t ctx, uint32_t entry, uint32_t out); // tiffDirEntryGetOrWriteValue

// @name TIFFWriteDirectoryEntryWordArray
// @summary Validates/prepares a directory entry's output buffer, then writes its value either as 16-bit words widened to 32-bit (type 3) or via the generic entry-value writer.
// @field TiffDirEntry +0x02 uint16_t field_0x02
// @field TiffDirEntry +0x04 uint32_t field_0x04
uint32_t fn_007B1590(void* a1, void* a2, uint32_t a3, uint32_t* out) {
    if (ext_007B06A0(a1, a2, a3) == 0) {
        return 0;
    }

    if (*out == 0) {
        *out = ext_007B04C0(a1, 4u * a3, 0x00AB1560u);
        if (*out == 0) {
            return 0;
        }
    }

    uint32_t* dst = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*out));

    if (lift_field<uint16_t>(a2, 0x02) != 3) {
        return ext_007B10D0(reinterpret_cast<uintptr_t>(a1), reinterpret_cast<uintptr_t>(a2), *out);
    }

    uint32_t count = lift_field<uint32_t>(a2, 0x04);
    uint32_t buf = ext_007B04C0(a1, count << 1, 0x00AB154Cu);
    if (buf == 0) {
        return 0;
    }

    uint32_t result = ext_007B09C0(a1, a2, reinterpret_cast<void*>(static_cast<uintptr_t>(buf)));
    if (result != 0) {
        const uint16_t* src = reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>(buf));
        for (int32_t i = 0; i < static_cast<int32_t>(a3); ++i) {
            dst[i] = src[i];
        }
    }

    ext_0079AF50(buf);
    return result;
}
} // namespace lift_007B1590

// [0x007B1130] sub_007B1130 (208 bytes)
namespace lift_007B1130 {
// Known callee 0x007B06A0: CheckKeyOrForwardToCallback (Returns 1 if a3 equals a2->field_0x04; otherwise looks up an entry for (a1, a2->field_0x00), forwards (a1->field_0x00, 0xAB1430, entry->field_0x10) to the callback, and returns 0.)
extern uint32_t ext_007B06A0(void* a1, void* a2, uint32_t a3); // CheckKeyOrForwardToCallback
// Known callee 0x0079AF40: AllocGlobalMemory (Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x007B09C0: TIFFWriteDirectoryEntryInline (For entries whose field_0x04 is 0..2, writes the inline 32-bit value (field_0x08) as 0, 1 or 2 16-bit words into out, honoring the context byte order (0x4d4d = big-endian); otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.)
extern uint32_t ext_007B09C0(void* ctx, void* entry, void* out); // TIFFWriteDirectoryEntryInline
// Known callee 0x007AF5E0: LookupEntryByKeyWithFallback (Looks up a cached entry by (a1, a2) with key2 = 0; if not found, dispatches a fallback hook with a2 and returns the (null) result.)
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern int mem_00AB14E4;

// @name TIFFReadDirectoryEntryUniformWord
// @summary Validates a directory entry's word count, reads its 16-bit values into a buffer (heap-allocated when more than 10 words), and returns 1 with the common value if all words match; otherwise reports a per-sample mismatch and returns 0.
// @field TiffCtx +0x00 uint32_t field_0x00
// @field TiffCtx +0x4e uint16_t field_0x4e
// @field TiffDirEntry +0x00 uint16_t field_0x00
// @field TiffCacheEntry +0x10 uint32_t field_0x10
uint32_t fn_007B1130(void* a1, void* a2, uint32_t* out) {
    const uint32_t count = lift_field<uint16_t>(a1, 0x4e);

    if (ext_007B06A0(a1, a2, count) == 0) {
        return 0;
    }

    // Stack buffer holds 10 words (0x14 bytes of locals); larger counts go to the heap.
    uint16_t local[10];
    uint16_t* words = local;
    if (count > 10) {
        words = reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(ext_0079AF40(count * 2u)));
    }

    uint32_t result = count;
    if (ext_007B09C0(a1, a2, words) != 0) {
        bool uniform = true;
        for (uint32_t i = 1; i < count; ++i) {
            if (words[i] != words[0]) {
                uniform = false;
                break;
            }
        }

        if (uniform) {
            *out = words[0];
            result = 1;
        } else {
            const uint16_t key = lift_field<uint16_t>(a2, 0x00);
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(
                ext_007AF5E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)), key)));
            const uint32_t entryValue = lift_field<uint32_t>(entry, 0x10);
            ext_0079B140(lift_field<uint32_t>(a1, 0x00), 0x00AB14E4u, entryValue);
            result = 0;
        }
    } else {
        result = 0;
    }

    if (words != local) {
        ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(words)));
    }
    return result;
}
} // namespace lift_007B1130

// [0x007B0840] sub_007B0840 (119 bytes)
namespace lift_007B0840 {
// Known callee 0x007B09C0: TIFFWriteDirectoryEntryInline (For entries whose field_0x04 is 0..2, writes the inline 32-bit value (field_0x08) as 0, 1 or 2 16-bit words into out, honoring the context byte order (0x4d4d = big-endian); otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.)
extern uint32_t ext_007B09C0(void* ctx, void* entry, void* out); // TIFFWriteDirectoryEntryInline
// Known callee 0x007B08E0: TIFFPackEntryValueWords (Fast path for TIFF entry types 1..4: packs the 4 value bytes at entry+0x08 into four 16-bit slots in buf (order chosen by file byte order at ctx+0x150); other types fall back to TIFFWriteDirectoryEntryValue.)
extern uint32_t ext_007B08E0(void* ctx, void* entry, void* buf); // TIFFPackEntryValueWords
extern void ext_00798FF0(void* ctx, uint32_t tag, uint32_t w0, uint32_t w1); // forwardWithArgAddress

// @name TIFFWriteDirectoryEntryDispatch
// @summary Dispatches an entry write by TIFF type (type-1 in 0..7), then forwards the two packed 16-bit words to sub_00798FF0; returns the writer's success flag.
// @field Entry +0x00 uint16_t tag
// @field Entry +0x02 uint16_t type
uint32_t fn_007B0840(void* ctx, void* entry) {
    uint32_t ok = 0;
    uint32_t idx = static_cast<uint32_t>(lift_field<uint16_t>(entry, 0x02)) - 1u;
    if (idx > 7u) {
        return ok;
    }

    // Packed result: two 16-bit words written by the chosen writer.
    uint16_t words[2] = {0, 0};

    if (idx < 4u) {
        ok = ext_007B08E0(ctx, entry, words);
    } else {
        ok = ext_007B09C0(ctx, entry, words);
    }

    if (ok != 0) {
        uint16_t tag = lift_field<uint16_t>(entry, 0x00);
        ext_00798FF0(ctx, tag, words[0], words[1]);
    }
    return ok;
}
} // namespace lift_007B0840

// [0x007B1660] sub_007B1660 (128 bytes)
namespace lift_007B1660 {
// Known callee 0x0079AF40: AllocGlobalMemory (Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x007B08E0: TIFFPackEntryValueWords (Fast path for TIFF entry types 1..4: packs the 4 value bytes at entry+0x08 into four 16-bit slots in buf; other types fall back to TIFFWriteDirectoryEntryValue.)
extern uint32_t ext_007B08E0(void* ctx, void* entry, void* buf); // TIFFPackEntryValueWords
// Known callee 0x007B09C0: TIFFWriteDirectoryEntryInline (Writes the inline 32-bit value as 0, 1 or 2 16-bit words into out, honoring byte order; otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.)
extern uint32_t ext_007B09C0(void* ctx, void* entry, void* out); // TIFFWriteDirectoryEntryInline
// Unnamed callee 0x00798FF0 (32B). Argument meaning inferred from the push sequence (ctx, tag word, count dword, buf).
extern uint32_t ext_00798FF0(void* ctx, uint32_t tag, uint32_t count, void* buf); // forwardWithArgAddress
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory

static inline void* AddrToPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// @name TiffDirEntryWriteValue
// @summary Uses a 20-byte stack scratch buffer for entries with count <= 10, or a GlobalAlloc'd count*2 buffer otherwise; writes the entry through the type-dependent packer (type 1) or inline writer, then on success calls ext_00798FF0 with (ctx, tag, count, buf); frees a heap scratch buffer and returns the last result.
// @field TiffDirEntry +0x00 uint16_t field_0x00
// @field TiffDirEntry +0x02 uint16_t field_0x02
// @field TiffDirEntry +0x04 uint32_t field_0x04
uint32_t fn_007B1660(uint32_t arg1, uint32_t entry) {
    void* ctx = AddrToPtr(arg1);
    void* ent = AddrToPtr(entry);

    uint8_t stackBuf[0x14];
    void* buf = stackBuf;
    uint32_t heap = 0;
    const bool useHeap = lift_field<uint32_t>(ent, 0x04) > 10u;
    if (useHeap) {
        heap = ext_0079AF40(lift_field<uint32_t>(ent, 0x04) * 2u);
        buf = AddrToPtr(heap);
    }

    uint32_t result;
    if (lift_field<uint16_t>(ent, 0x02) == 1u) {
        result = ext_007B08E0(ctx, ent, buf);
    } else {
        result = ext_007B09C0(ctx, ent, buf);
    }

    if (result != 0) {
        const uint32_t tag = lift_field<uint16_t>(ent, 0x00);
        const uint32_t count = lift_field<uint32_t>(ent, 0x04);
        result = ext_00798FF0(ctx, tag, count, buf);
    }

    if (useHeap) {
        ext_0079AF50(heap);
    }
    return result;
}
} // namespace lift_007B1660

// [0x007B81C0] sub_007B81C0 (288 bytes)
namespace lift_007B81C0 {
// Known callee 0x007B7830: readStreamDwordOrFail (Gets a stream handle from ext_0079EBE0, attempts a 4-byte fread into a local, and returns the stream value copied via copyDword; on read failure reports via ext_007AA510(13) and returns 0 unless mem_00B61219 is set.)
extern int32_t ext_007B7830(void); // readStreamDwordOrFail
// Known callee 0x007B77D0: readStreamWordOrFail (Gets a stream handle from ext_0079EBE0, attempts a 2-byte fread into a local, and returns the 16-bit value copied via copyU16; on read failure reports via ext_007AA510(13) and returns 0 unless mem_00B61219 is set.)
extern uint16_t ext_007B77D0(void); // readStreamWordOrFail
// Known callee 0x007B7910: ReadFloatFromStream (Reads one 4-byte value from the stream returned by ext_0079EBE0 and returns its bits as a float; on a short read it reports via ext_007AA510(13) and returns 0.0f unless the global flag mem_00B61219 is set.)
extern float ext_007B7910(void); // ReadFloatFromStream

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;
extern const uint32_t mem_00999768[7];   // 28-byte template copied into the record
extern const uint16_t mem_0099971A;      // mask for +0x08 (0x0001)
extern const uint16_t mem_0099971C;      // mask for +0x0C (0x0002)
extern const uint16_t mem_0099971E;      // mask for +0x10 (0x0004)
extern const uint16_t mem_00999720;      // mask for +0x14 (0x0008)
extern const uint16_t mem_00999722;      // mask for +0x18 (0x0010)

// Returns false when the early-out path is taken: both mem_00B61218 and
// mem_00B61219 must be non-zero for the remaining reads to proceed.
static inline bool flagGateOk() {
    return !(mem_00B61218 != 0 && mem_00B61219 == 0);
}

// @name readFlaggedStreamRecord
// @summary Initializes a 28-byte record from a template, reads a dword and a word from the stream, then conditionally reads up to five floats gated by bit masks on the word.
// @field <ClassName> +0x00 int32_t field_0x00
// @field <ClassName> +0x04 uint16_t field_0x04
// @field <ClassName> +0x08 float field_0x08
// @field <ClassName> +0x0C float field_0x0c
// @field <ClassName> +0x10 float field_0x10
// @field <ClassName> +0x14 float field_0x14
// @field <ClassName> +0x18 float field_0x18
void fn_007B81C0(void* self) {
    std::memcpy(self, mem_00999768, sizeof(mem_00999768));

    lift_field<int32_t>(self, 0x00) = ext_007B7830();
    if (!flagGateOk()) return;

    lift_field<uint16_t>(self, 0x04) = ext_007B77D0();
    if (!flagGateOk()) return;

    uint16_t flags = lift_field<uint16_t>(self, 0x04);

    if ((flags & mem_0099971A) == mem_0099971A) {
        lift_field<float>(self, 0x08) = ext_007B7910();
        if (!flagGateOk()) return;
    }

    flags = lift_field<uint16_t>(self, 0x04);
    if ((flags & mem_0099971C) == mem_0099971C) {
        lift_field<float>(self, 0x0C) = ext_007B7910();
        if (!flagGateOk()) return;
    }

    flags = lift_field<uint16_t>(self, 0x04);
    if ((flags & mem_0099971E) == mem_0099971E) {
        lift_field<float>(self, 0x10) = ext_007B7910();
        if (!flagGateOk()) return;
    }

    flags = lift_field<uint16_t>(self, 0x04);
    if ((flags & mem_00999720) == mem_00999720) {
        lift_field<float>(self, 0x14) = ext_007B7910();
        if (!flagGateOk()) return;
    }

    flags = lift_field<uint16_t>(self, 0x04);
    if ((flags & mem_00999722) == mem_00999722) {
        lift_field<float>(self, 0x18) = ext_007B7910();
    }
}
} // namespace lift_007B81C0

// [0x007B91B0] sub_007B91B0 (288 bytes)
namespace lift_007B91B0 {
// Known callee 0x007B2480: StrDup (Heap-duplicates a NUL-terminated string (strlen + 1 bytes via malloc) and returns the copy.)
extern char* ext_007B2480(const char* src); // StrDup
// Global head of the NamedEntry linked list.
extern uint32_t mem_00B61DB8;
// CRT import slots (MSVCR80!strchr, MSVCR80!free), read as call targets.
extern uint32_t mem_009252DC; // "*~b"
extern uint32_t mem_009251D8; // "&|b"

using StrchrFn = char* (*)(const char*, int);
using FreeFn = void (*)(void*);

// Node-field accessors. Stored pointers are 32-bit values in the original image.
static inline void* entry_ptr_at(const void* node, ptrdiff_t off) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(lift_field<uint32_t>(node, off)));
}
static inline const char* entry_str_at(const void* node, ptrdiff_t off) {
    return reinterpret_cast<const char*>(static_cast<uintptr_t>(lift_field<uint32_t>(node, off)));
}

// @name findNamedEntry
// @class NamedEntry
// @summary Walks the global NamedEntry list (head mem_00B61DB8). If the name contains '.', matches entries whose key (+0x08) equals the part before the first '.' and value (+0x0C) equals the remainder; otherwise matches entries whose key equals the whole name and whose value is null or empty. Returns the matching entry or null.
// @field NamedEntry +0x08 const char* key
// @field NamedEntry +0x0C const char* value
// @field NamedEntry +0x14 NamedEntry* next
extern void* fn_007B91B0(const char* name) {
    StrchrFn strchr_fn = reinterpret_cast<StrchrFn>(static_cast<uintptr_t>(mem_009252DC));
    FreeFn free_fn = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));
    void* node = reinterpret_cast<void*>(static_cast<uintptr_t>(mem_00B61DB8));

    if (strchr_fn(name, '.') != nullptr) {
        // Dotted name: split into prefix (heap copy, truncated at first '.') and suffix (after first '.').
        char* prefix = ext_007B2480(name);
        *strchr_fn(prefix, '.') = '\0';
        const char* suffix = strchr_fn(name, '.') + 1;

        while (node != nullptr) {
            if (std::strcmp(entry_str_at(node, 0x08), prefix) == 0 &&
                std::strcmp(entry_str_at(node, 0x0C), suffix) == 0) {
                break;
            }
            node = entry_ptr_at(node, 0x14);
        }
        free_fn(prefix);
        return node;
    }

    // Undotted name: whole-name key match with empty/null value.
    while (node != nullptr) {
        if (std::strcmp(entry_str_at(node, 0x08), name) == 0) {
            const char* value = entry_str_at(node, 0x0C);
            if (value == nullptr || *value == '\0') {
                return node;
            }
        }
        node = entry_ptr_at(node, 0x14);
    }
    return nullptr;
}
} // namespace lift_007B91B0

// [0x007B8090] sub_007B8090 (304 bytes)
namespace lift_007B8090 {
// Known callee 0x007B7890: writeDwordToStream (Copies its uint32 argument into a local via copyDword, then fwrite()s it to the stream from ext_0079EBE0(); on short write reports error 0x11 via ext_007AA510.)
extern void ext_007B7890(uint32_t arg1); // writeDwordToStream
// Known callee 0x007B7790: writeWordToStream (Copies its uint16 argument into a local via copyU16, then fwrite()s it to the stream from ext_0079EBE0(); on short write reports error 0x11 via ext_007AA510.)
extern void ext_007B7790(uint16_t arg1); // writeWordToStream
// Known callee 0x007B78D0: sub_007B78D0 (Copies its uint32 argument into a local, fetches a FILE* via ext_0079EBE0, fwrite()s the local (4 bytes) to it, and reports 0x11 via ext_007AA510 on short write.)
extern void ext_007B78D0(uint32_t value); // writeUInt32ToStream

// Runtime flags (byte globals).
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// .rdata masks: each is a 16-bit flag mask compared against the low word of the record's flags field (+0x04).
extern const uint16_t mem_0099971A;  // .rdata u32 0x00020001 (low word 0x0001)
extern const uint16_t mem_0099971C;  // .rdata u32 0x00040002 (low word 0x0002)
extern const uint16_t mem_0099971E;  // .rdata u32 0x00080004 (low word 0x0004)
extern const uint16_t mem_00999720;  // .rdata u32 0x00100008 (low word 0x0008)
extern const uint16_t mem_00999722;  // .rdata u32 0x00000010 (low word 0x0010)

// Returns true when the original's error path is taken: flag A set but flag B clear.
static inline bool shouldAbort() {
    return mem_00B61218 != 0 && mem_00B61219 == 0;
}

// @name writeMaskedRecordToStream
// @summary Writes the uint32 at +0x00 and uint16 at +0x04 unconditionally, then for each flag bit in +0x04 that is set (0x0001, 0x0002, 0x0004, 0x0008, 0x0010) writes the matching uint32 field (+0x08, +0x0C, +0x10, +0x14, +0x18) via ext_007B78D0. Aborts early when the stream-error flags indicate failure.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x04 uint16_t field_0x04
// @field Unknown +0x08 uint32_t field_0x08
// @field Unknown +0x0C uint32_t field_0x0c
// @field Unknown +0x10 uint32_t field_0x10
// @field Unknown +0x14 uint32_t field_0x14
// @field Unknown +0x18 uint32_t field_0x18

void fn_007B8090(void* self) {
    const uint32_t dword0 = lift_field<uint32_t>(self, 0x00);
    ext_007B7890(dword0);
    if (shouldAbort()) {
        return;
    }

    const uint16_t flags = lift_field<uint16_t>(self, 0x04);
    ext_007B7790(flags);
    if (shouldAbort()) {
        return;
    }

    if ((flags & mem_0099971A) == mem_0099971A) {
        ext_007B78D0(lift_field<uint32_t>(self, 0x08));
        if (shouldAbort()) {
            return;
        }
    }

    if ((flags & mem_0099971C) == mem_0099971C) {
        ext_007B78D0(lift_field<uint32_t>(self, 0x0C));
        if (shouldAbort()) {
            return;
        }
    }

    if ((flags & mem_0099971E) == mem_0099971E) {
        ext_007B78D0(lift_field<uint32_t>(self, 0x10));
        if (shouldAbort()) {
            return;
        }
    }

    if ((flags & mem_00999720) == mem_00999720) {
        ext_007B78D0(lift_field<uint32_t>(self, 0x14));
        if (shouldAbort()) {
            return;
        }
    }

    if ((flags & mem_00999722) == mem_00999722) {
        ext_007B78D0(lift_field<uint32_t>(self, 0x18));
    }
}
} // namespace lift_007B8090

// [0x007BAE90] sub_007BAE90 (304 bytes)
namespace lift_007BAE90 {
// .rdata doubles read as qwords by the original code.
extern const double mem_00999A90;  // range upper bound for fast-out 0x7FFF
extern const double mem_00999A88;  // range lower bound for fast-out 0xFFFF
extern const double mem_00999A80;  // split between log-path and negative-path
extern const double mem_00999A78;  // 1.4426950408889634 (1/ln 2)
extern const double mem_00999A70;  // 64
extern const double mem_00999A68;  // 256
extern const double mem_00999A60;  // 3.051850947599719e-05 (rand scale)
extern const double mem_00993828;  // 0.5 (rounding bias)
extern const double mem_00999A58;  // lower bound for the negative-path cutoff
// IAT slot for MSVCR80!rand (value is the bound function address).
extern int mem_009252B4;

// @name ComputeLogWithOptionalRandom
// @summary Maps a double x and flag n to a 16-bit-style int: returns 0x7FFF/0xFFFF/0 for out-of-range x, otherwise scales log2(|x|) by 256 with an offset; when n != 0 adds rand()/32767-scaled jitter and subtracts 0.5 before truncation.
//
// Notes on the original x87 flow (kept faithful):
//  - fcomp/fnstsw comparisons treat unordered (NaN) as "less than" (C0 set), so
//    the helper below mirrors C0/C3 flags explicitly.
//  - The thunk 0x00872828 is MSVCR80!_ftol (truncating double->int64, low 32 bits
//    returned in eax). Modeled by ftol_lo32 below; the thunk takes its input from
//    the x87 stack, so it is not called as a C++ function here.

namespace {

// fcomp sets C0 when st0 < k (or unordered).
inline bool fc_c0(double x, double k) {
    return (x < k) || std::isunordered(x, k);
}
// fcomp sets C3 when st0 == k (or unordered).
inline bool fc_c3(double x, double k) {
    return (x == k) || std::isunordered(x, k);
}

// MSVCR _ftol semantics: truncate toward zero; out-of-range/NaN yields the
// x87 "integer indefinite" value 0x8000000000000000, whose low dword is 0.
inline std::int32_t ftol_lo32(double v) {
    if (!(v > -9.2233720368547758e18 && v < 9.2233720368547758e18)) {
        return 0;
    }
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(static_cast<std::int64_t>(v)));
}

inline int call_rand() {
    using RandFn = int (*)();
    auto fn = reinterpret_cast<RandFn>(
        static_cast<std::uintptr_t>(static_cast<std::uint32_t>(mem_009252B4)));
    return fn();
}

// ((log2(v) + 64) * 256) where v = |x| sign-adjusted by caller.
inline double log2_scaled(double v) {
    const double inv_ln2 = mem_00999A78;
    const double ln_v = std::log(v);            // fldln2 / fyl2x
    return ((ln_v * inv_ln2) + mem_00999A70) * mem_00999A68;
}

}  // namespace

std::int32_t fn_007BAE90(double x, std::int32_t n) {
    // Range checks against upper bound.
    if (!fc_c0(x, mem_00999A90)) {
        return 0x7FFF;
    }
    if (fc_c0(x, mem_00999A88) || fc_c3(x, mem_00999A88)) {
        return static_cast<std::int32_t>(0xFFFF);
    }

    if (!(fc_c0(x, mem_00999A80) || fc_c3(x, mem_00999A80))) {
        // x > mem_00999A80: positive branch.
        if (n == 0) {
            return ftol_lo32(log2_scaled(x));
        }
        std::int32_t r = call_rand();
        double jitter = static_cast<double>(r) * mem_00999A60;
        double v = (jitter + log2_scaled(x)) - mem_00993828;
        return ftol_lo32(v);
    }

    // x <= mem_00999A80: negative branch.
    if (!fc_c0(x, mem_00999A58)) {
        return 0;
    }
    if (n == 0) {
        return static_cast<std::int32_t>(
            static_cast<std::uint32_t>(ftol_lo32(log2_scaled(-x))) | 0xFFFF8000u);
    }
    std::int32_t r = call_rand();
    double jitter = static_cast<double>(r) * mem_00999A60;
    double v = (jitter + log2_scaled(-x)) - mem_00993828;
    return static_cast<std::int32_t>(
        static_cast<std::uint32_t>(ftol_lo32(v)) | 0xFFFF8000u);
}
} // namespace lift_007BAE90

// [0x007BCF90] sub_007BCF90 (91 bytes)
namespace lift_007BCF90 {
// Known callee 0x007BAE90: ComputeLogWithOptionalRandom (Maps a double x and flag n to a 16-bit-style int: returns 0x7FFF/0xFFFF/0 for out-of-range x, otherwise scales log2(|x|) by 256 with an offset; when n != 0 adds rand()/32767-scaled jitter and subtracts 0.5 before truncation.)
extern uint16_t ext_007BAE90(double x, int32_t n); // ComputeLogWithOptionalRandom

// @name ConvertFloatsToScaledWords_007BCF90
// @summary For each of count floats read from src, computes a 16-bit scaled log value via ext_007BAE90 (using the flag at self+0x04) and stores it sequentially into the buffer at self+0x0C.
// @field <ClassName> +0x04 int32_t flag
// @field <ClassName> +0x0C uint16_t* outBuffer
void fn_007BCF90(void* self, const float* src, int32_t count) {
    auto* base = static_cast<unsigned char*>(self);
    const int32_t flag = *reinterpret_cast<const int32_t*>(base + 0x04);
    uint16_t* out = *reinterpret_cast<uint16_t**>(base + 0x0C);

    for (int32_t i = 0; i < count; ++i) {
        const double x = static_cast<double>(src[i]);
        *out++ = ext_007BAE90(x, flag);
    }
}
} // namespace lift_007BCF90

// [0x007BBC80] sub_007BBC80 (310 bytes)
namespace lift_007BBC80 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook
// Known callee 0x007BC550: Unknown::initBufferState_007BC550
extern int32_t ext_007BC550(void* self); // initBufferState_007BC550
// Known callee 0x007BC450: Unknown::classifyAndAllocateBuffer
extern int32_t ext_007BC450(void* self); // classifyAndAllocateBuffer

// @name selectBufferModeAndDispatch_007BBC80
// @summary Dispatches on the mode word at +0x46 (0x804C: classify+allocate, 0x804D: init buffer state, else: forward to hook) and stores per-slot handler pointers into the slot at +0x1cc.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint16_t field_0x44
// @field Unknown +0x46 uint16_t field_0x46
// @field Unknown +0x1A0 uint32_t field_0x1a0
// @field Unknown +0x1CC uint32_t field_0x1cc
// @field Unknown +0x210 uint32_t field_0x210
int32_t fn_007BBC80(void* self) {
    // Slot pointer at +0x1cc, read before any call (callee-saved in the original).
    const uint32_t slotAddr = lift_field<uint32_t>(self, 0x1cc);
    lift_field<uint32_t>(self, 0x210) = 0x006D80A0u;

    const uint16_t mode = lift_field<uint16_t>(self, 0x46);

    if (mode == 0x804C) {
        // classifyAndAllocateBuffer path
        if (ext_007BC450(self) == 0) {
            return 0;
        }
        lift_field<uint32_t>(self, 0x1a0) = 0x007BBDC0u;
        auto* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(slotAddr));
        const uint32_t state = lift_field<uint32_t>(slot, 0x00);
        if (state == 0) {
            lift_field<uint32_t>(slot, 0x14) = 0x007BC120u;
        } else if (state == 3) {
            lift_field<uint32_t>(slot, 0x14) = 0x007BC160u;
        }
        return 1;
    }

    if (mode == 0x804D) {
        // initBufferState path
        if (ext_007BC550(self) == 0) {
            return 0;
        }
        auto* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(slotAddr));
        const uint16_t tag = lift_field<uint16_t>(self, 0x44);
        const uint32_t state = lift_field<uint32_t>(slot, 0x00);
        if (tag == 0x8775) {
            lift_field<uint32_t>(self, 0x1a0) = 0x007BBF10u;
            switch (state) {
            case 0: lift_field<uint32_t>(slot, 0x14) = 0x007BC1D0u; break;
            case 1: lift_field<uint32_t>(slot, 0x14) = 0x007BC210u; break;
            case 2: lift_field<uint32_t>(slot, 0x14) = 0x007BC2D0u; break;
            default: break;
            }
        } else {
            lift_field<uint32_t>(self, 0x1a0) = 0x007BBFD0u;
            switch (state) {
            case 0: lift_field<uint32_t>(slot, 0x14) = 0x007BC320u; break;
            case 1: lift_field<uint32_t>(slot, 0x14) = 0x007BC360u; break;
            case 2: lift_field<uint32_t>(slot, 0x14) = 0x007BC400u; break;
            default: break;
            }
        }
        return 1;
    }

    // Any other mode: forward to the optional hook and fail.
    ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AB1F84u, mode, 0x00AB1FCCu);
    return 0;
}
} // namespace lift_007BBC80

// [0x007BAFC0] sub_007BAFC0 (320 bytes)
namespace lift_007BAFC0 {
// Constants read from .rdata (all used as 64-bit doubles by the original x87 code).
extern const double mem_00999AD8; // 2.69
extern const double mem_00999AD0; // 1.276
extern const double mem_00999AC8; // 0.414
extern const double mem_00999AC0; // 0.044
extern const double mem_00999AB8; // 1.978
extern const double mem_00999AB0; // 1.022
extern const double mem_00999AA8; // 1.163
extern const double mem_00999AA0; // 0.224
extern const double mem_00999A98; // 0.061
extern const double mem_0092A278; // 0.0
extern const double mem_0092A270; // 1.0
extern const double mem_00999A68; // 256.0

// @name encodeVec3ToRgbBytes_007BAFC0
// @summary Maps a float[3] triple through three linear combinations into three bytes
//          (each channel: <=0 -> 0, >=1 -> 255, else (int)(sqrt(v) * 256)).
// Note: arguments are raw buffers, not a class; no @class/@field lines are emitted.
// The IAT thunk ext_00872828 (MSVCR80!_ftol) is replaced by a truncating int cast.
// Its only use was float->int truncation, which static_cast<int> reproduces.
static inline uint8_t encodeChannel(double v) {
    if (!(v > mem_0092A278)) {   // also covers NaN (unordered compare -> 0)
        return 0;
    }
    if (v >= mem_0092A270) {
        return 255;
    }
    return static_cast<uint8_t>(static_cast<int>(std::sqrt(v) * mem_00999A68));
}

void fn_007BAFC0(const float* v, uint8_t* out) {
    const double x = static_cast<double>(v[0]);
    const double y = static_cast<double>(v[1]);
    const double z = static_cast<double>(v[2]);

    // Channel 0 source: 2.69x - (1.276y + 0.414z)
    const double a = x * mem_00999AD8 - (y * mem_00999AD0 + z * mem_00999AC8);
    // Channel 1 source: (1.978y + 0.044z) - 1.022x
    const double c = (y * mem_00999AB8 + z * mem_00999AC0) - x * mem_00999AB0;
    // Channel 2 source: (1.163z - 0.224y) + 0.061x
    const double e = (z * mem_00999AA8 - y * mem_00999AA0) + x * mem_00999A98;

    out[0] = encodeChannel(a);
    out[1] = encodeChannel(c);
    out[2] = encodeChannel(e);
}
} // namespace lift_007BAFC0

// [0x007BA550] sub_007BA550 (320 bytes)
namespace lift_007BA550 {
// Known callee 0x0079AF40: AllocGlobalMemory (KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) via IAT; returns HGLOBAL.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x007AF5E0: LookupEntryByKeyWithFallback (cached entry lookup by (a1, a2); fallback hook on miss.)
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
// Known callee 0x007AF620: ForwardToCallbackWithArgPtr (calls global callback cdecl with (a1, a2, a3) if set.)
extern void ext_007AF620(uint32_t a1, uint32_t a2, uint32_t a3); // ForwardToCallbackWithArgPtr
// Known callee 0x00872828: thunk_MSVCR80__ftol (IAT jump thunk forwarding to MSVCR80!_ftol.)
extern void ext_00872828(); // thunk_MSVCR80__ftol
// Known callee 0x007BAA40: TIFFWriteDirectoryEntryData (byte-swaps, seeks, writes out-of-line entry data; returns new offset.)
extern uint32_t ext_007BAA40(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryData
// Known callee 0x0079AF50: FreeGlobalMemory (GlobalFree(hMem); returns its result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern const float mem_00993838; // 0f
extern const float mem_009999EC; // 2.684355e+08f
extern const float mem_009518D8; // 8f
extern const double mem_00993828; // 0.5

// @name TiffWriteRationalDirectoryEntry
// @summary Writes a TIFF IFD entry header (tag, type, count) to out, converts n floats into {int32 numerator, uint32 denominator} pairs in a temporary global buffer (type 5 negatives take a callback path), writes them via TIFFWriteDirectoryEntryData, frees the buffer and returns the write result.
uint32_t fn_007BA550(void* a1, uint32_t a2, uint32_t a3, void* out, uint32_t n, const void* src) {
    lift_field<uint16_t>(out, 0) = static_cast<uint16_t>(a3);
    lift_field<uint16_t>(out, 2) = static_cast<uint16_t>(a2);
    lift_field<uint32_t>(out, 4) = n;

    uint32_t hMem = ext_0079AF40(n * 8u);
    void* buf = reinterpret_cast<void*>(static_cast<uintptr_t>(hMem));

    if (n != 0) {
        const float* sf = static_cast<const float*>(src);
        for (uint32_t i = 0; i < n; ++i) {
            double st = static_cast<double>(sf[i]);
            int32_t sign = 1;
            if (st < static_cast<double>(mem_00993838)) {
                if (a2 == 5) {
                    uint32_t entry = ext_007AF5E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)), a3);
                    uint32_t field = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(entry)), 0x10);
                    uint32_t head = lift_field<uint32_t>(a1, 0);
                    ext_007AF620(head, 0xab179cu, field);
                    st = static_cast<double>(mem_00993838);
                } else {
                    st = -st;
                    sign = -1;
                }
            }

            uint32_t denom = 1;
            if (st > 0.0 && st < static_cast<double>(mem_009999EC)) {
                while (denom < 0x10000000u && st < static_cast<double>(mem_009999EC)) {
                    st *= static_cast<double>(mem_009518D8);
                    denom <<= 3;
                }
            }

            st = (st + mem_00993828) * static_cast<double>(sign);
            int32_t q = static_cast<int32_t>(st);
            lift_field<uint32_t>(buf, static_cast<ptrdiff_t>(8 * i)) = static_cast<uint32_t>(q);
            lift_field<uint32_t>(buf, static_cast<ptrdiff_t>(8 * i + 4)) = denom;
        }
    }

    uint32_t written = ext_007BAA40(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)),
                                    static_cast<uint32_t>(reinterpret_cast<uintptr_t>(out)),
                                    hMem);
    ext_0079AF50(hMem);
    return written;
}
} // namespace lift_007BA550

// [0x007BC400]
namespace lift_007BC400 {
extern void ext_007BB7F0(std::uint32_t packed, float* out); // DecodePackedUvYToXYZ
extern void ext_007BAFC0(float* in, unsigned char* dst); // encodeVec3ToRgbBytes_007BAFC0

// @name convertPackedColorsToRgbBytes_007BC400
// @summary Decodes count packed 32-bit colors from a table at self+0xc into XYZ and encodes each as 3 RGB bytes into dst.
extern void sub_007BC400(void* self, unsigned char* dst, int count)
{
    std::uint32_t* table = *reinterpret_cast<std::uint32_t**>(reinterpret_cast<unsigned char*>(self) + 0xc);
    for (int i = 0; i < count; ++i) {
        float tmp[3];
        ext_007BB7F0(*table, tmp);
        ++table;
        ext_007BAFC0(tmp, dst);
        dst += 3;
    }
}
} // namespace lift_007BC400

// [0x007BFA70] sub_007BFA70 (328 bytes)
namespace lift_007BFA70 {
// @name stridedByteDifferenceInPlace_007BFA70
// @summary In-place stride-k byte differencing: buf[i] -= buf[i-k] using original values for i in [k, n), where k = *(this->+0x1cc)+4; returns immediately if n <= k.
// @field Unknown +0x1cc uint32_t field_0x1cc (32-bit pointer to a struct whose +0x4 dword is the stride k)
void fn_007BFA70(void* self, int8_t* buf, int32_t n) {
    auto* obj = static_cast<uint8_t*>(self);
    auto* tbl = reinterpret_cast<uint8_t*>(
        static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(obj + 0x1cc)));
    const int32_t k = *reinterpret_cast<int32_t*>(tbl + 0x4);

    if (n <= k) {
        return;
    }
    int32_t rem = n - k;

    if (k == 3 || k == 4) {
        // Forward walk; ring of original lag-k bytes so writes don't feed back.
        int8_t prev[4] = {0, 0, 0, 0};
        for (int32_t j = 0; j < k; ++j) {
            prev[j] = buf[j];
        }
        int32_t i = k;
        do {
            for (int32_t j = 0; j < k; ++j, ++i) {
                const int8_t orig = buf[i];
                buf[i] = static_cast<int8_t>(orig - prev[i % k]);
                prev[i % k] = orig;
            }
            rem -= k;
        } while (rem > 0);
        return;
    }

    // Generic path: walk backwards from the top, k bytes per pass.
    int8_t* p = buf + rem - 1;
    do {
        for (int32_t j = 0; j < k; ++j, --p) {
            p[k] = static_cast<int8_t>(p[k] - *p);
        }
        rem -= k;
    } while (rem > 0);
}
} // namespace lift_007BFA70

// [0x007BBDC0] sub_007BBDC0 (329 bytes)
namespace lift_007BBDC0 {
// Known callee 0x0079AFE0: memset_impl (Fills a memory buffer with a byte value.)
extern uint32_t ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (a3 and the trailing args are varargs, read from &a3.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, ...); // DispatchThreeArgsToOptionalHook
extern int mem_00AB1FEC;

// @name decodeL16Rle_007BBDC0
// @summary Two-pass (high byte, then low byte) RLE/literal decoder that ORs 16-bit L16 samples into a row buffer; on short data logs via hook and returns 0.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x164 int32_t row_index
// @field Unknown +0x1CC uint32_t decoder_state
// @field Unknown +0x1E0 uint32_t src_cursor
// @field Unknown +0x1E4 int32_t src_remaining
// @field L16DecoderState +0x00 uint32_t field_0x00
// @field L16DecoderState +0x08 int32_t field_0x08
// @field L16DecoderState +0x0C uint32_t field_0x0c
// @field L16DecoderState +0x14 uint32_t flush_fn
uint32_t fn_007BBDC0(void* self, uint32_t a2, int32_t a3) {
    auto as_ptr = [](uint32_t v) -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
    };
    auto as_u32 = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    auto or16 = [](uint8_t* p, uint16_t bits) {
        uint16_t v;
        std::memcpy(&v, p, sizeof v);
        v = static_cast<uint16_t>(v | bits);
        std::memcpy(p, &v, sizeof v);
    };

    uint8_t* state = as_ptr(lift_field<uint32_t>(self, 0x1CC));
    int32_t q = a3 / lift_field<int32_t>(state, 0x08); // samples per row

    uint32_t dst = (lift_field<uint32_t>(state, 0x00) == 1u)
                       ? a2
                       : lift_field<uint32_t>(state, 0x0C);
    uint8_t* dstp = as_ptr(dst);
    ext_0079AFE0(dstp, 0u, static_cast<uint32_t>(q) * 2u);

    uint8_t* src = as_ptr(lift_field<uint32_t>(self, 0x1E0));
    int32_t rem = lift_field<int32_t>(self, 0x1E4);

    for (int shift = 8; shift >= 0; shift -= 8) {
        int32_t pix = 0;
        while (pix < q && rem > 0) {
            uint8_t c = *src;
            if (c < 0x80) {
                // Literal run of c samples.
                ++src;
                --rem;
                if (rem == 0) {
                    break;
                }
                int32_t counter = c;
                uint8_t* out = dstp + 2 * static_cast<ptrdiff_t>(pix);
                while (counter > 0) {
                    --counter;
                    or16(out, static_cast<uint16_t>(*src << shift));
                    out += 2;
                    ++src;
                    ++pix;
                    --rem;
                    if (rem == 0) {
                        break;
                    }
                }
            } else {
                // Run of (c - 126) copies of the following sample byte.
                int32_t n = static_cast<int32_t>(c) - 126;
                uint16_t bits = static_cast<uint16_t>(src[1] << shift);
                src += 2;
                rem -= 2;
                uint8_t* out = dstp + 2 * static_cast<ptrdiff_t>(pix);
                for (int32_t k = 0; k < n; ++k) {
                    or16(out, bits);
                    out += 2;
                }
                pix += n;
            }
        }

        if (pix != q) {
            // Not enough data for this row: report via hook (a3 = row, then short count).
            int32_t shortBy = q - pix;
            ext_0079B140(lift_field<uint32_t>(self, 0x00),
                         as_u32(&mem_00AB1FEC),
                         static_cast<uint32_t>(lift_field<int32_t>(self, 0x164)),
                         shortBy);
            lift_field<uint32_t>(self, 0x1E0) = as_u32(src);
            lift_field<int32_t>(self, 0x1E4) = rem;
            return 0u;
        }
    }

    // Success: hand off to state->flush(state, a2, q).
    using FlushFn = void (*)(void*, uint32_t, int32_t);
    auto flush = reinterpret_cast<FlushFn>(
        static_cast<uintptr_t>(lift_field<uint32_t>(state, 0x14)));
    flush(state, a2, q);

    lift_field<uint32_t>(self, 0x1E0) = as_u32(src);
    lift_field<int32_t>(self, 0x1E4) = rem;
    return 1u;
}
} // namespace lift_007BBDC0

// [0x007BBFD0] sub_007BBFD0 (335 bytes)
namespace lift_007BBFD0 {
// Known callee 0x0079AFE0: memset_impl (Fills a memory buffer with a byte value.)
extern uint32_t ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (a3 and the trailing args are varargs, read from &a3.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, ...); // DispatchThreeArgsToOptionalHook
extern int mem_00AB2064;

// @name decodeL16Rle_007BBFD0
// @summary Four-pass (bytes 3..0, shift 24..0) literal/RLE decoder that ORs 8-bit samples into a 32-bit row buffer; on short data logs via hook and returns 0.
// @field Unknown +0x164 int32_t row_index
// @field Unknown +0x1CC uint32_t decoder_state
// @field Unknown +0x1E0 uint32_t src_cursor
// @field Unknown +0x1E4 int32_t src_remaining
// @field Unknown +0x00 uint32_t field_0x00
// @field L16DecoderState +0x00 uint32_t field_0x00
// @field L16DecoderState +0x08 int32_t field_0x08
// @field L16DecoderState +0x0C uint32_t field_0x0c
// @field L16DecoderState +0x14 uint32_t flush_fn
uint32_t fn_007BBFD0(void* self, uint32_t a2, int32_t a3) {
    auto as_ptr = [](uint32_t v) -> uint8_t* {
        return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(v));
    };
    auto as_u32 = [](const void* p) -> uint32_t {
        return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p));
    };
    auto put_u32 = [](void* base, uint32_t off, uint32_t v) {
        std::memcpy(static_cast<uint8_t*>(base) + off, &v, sizeof v);
    };

    uint8_t* state = as_ptr(lift_field<uint32_t>(self, 0x1CC));
    int32_t q = a3 / lift_field<int32_t>(state, 0x08); // pixels per row

    uint32_t dst = (lift_field<uint32_t>(state, 0x00) == 2u)
                       ? a2
                       : lift_field<uint32_t>(state, 0x0C);
    uint8_t* dstp = as_ptr(dst);
    ext_0079AFE0(dstp, 0u, static_cast<uint32_t>(q) * 4u);
    uint32_t* words = reinterpret_cast<uint32_t*>(dstp);

    uint8_t* src = as_ptr(lift_field<uint32_t>(self, 0x1E0));
    int32_t rem = lift_field<int32_t>(self, 0x1E4);

    for (int shift = 24; shift >= 0; shift -= 8) {
        int32_t pix = 0;
        while (pix < q && rem > 0) {
            uint8_t c = *src;
            if (c < 0x80) {
                // Literal run of c samples.
                ++src;
                --rem;
                if (rem != 0) {
                    uint32_t counter = c;
                    while (counter != 0) {
                        --counter;
                        words[pix] |= static_cast<uint32_t>(*src) << shift;
                        ++src;
                        ++pix;
                        --rem;
                        if (rem == 0) {
                            break;
                        }
                    }
                }
            } else {
                // RLE: repeat the next sample (c - 0x7E) times.
                uint32_t bits = static_cast<uint32_t>(src[1]) << shift;
                rem -= 2;
                src += 2;
                int32_t count = static_cast<int32_t>(c) - 0x7E;
                for (int32_t i = 0; i < count; ++i) {
                    words[pix + i] |= bits;
                }
                pix += count;
            }
        }

        if (pix != q) {
            // Short data: report via hook, save cursor, return 0.
            uint32_t row = lift_field<uint32_t>(self, 0x164);
            uint32_t ctx = lift_field<uint32_t>(self, 0x00);
            ext_0079B140(ctx, as_u32(&mem_00AB2064), row,
                         static_cast<int32_t>(q - pix));
            put_u32(self, 0x1E0, as_u32(src));
            put_u32(self, 0x1E4, static_cast<uint32_t>(rem));
            return 0;
        }
    }

    // Row complete: flush via state callback, save cursor, return 1.
    auto flush = reinterpret_cast<void (*)(void*, uint32_t, int32_t)>(
        static_cast<uintptr_t>(lift_field<uint32_t>(state, 0x14)));
    flush(state, a2, q);

    put_u32(self, 0x1E0, as_u32(src));
    put_u32(self, 0x1E4, static_cast<uint32_t>(rem));
    return 1;
}
} // namespace lift_007BBFD0

// [0x007B17C0] sub_007B17C0 (352 bytes)
namespace lift_007B17C0 {
// Known callee 0x007AF240: Unknown::ComputeImageByteSize (Computes total byte size of an image/surface (row bytes * height * depth), with padded block-aligned path for mode 1 / format 6.)
extern uint32_t ext_007AF240(const void* self, uint32_t height); // ComputeImageByteSize
// Known callee 0x007B04C0: AllocZeroOrNotifyHook (Allocates a zeroed global block of the given size; on failure, dispatches (*out, 0x00AB13D8, arg3) to the optional hook and returns 0.)
extern uint32_t* ext_007B04C0(void* out, uint32_t size, uint32_t arg3); // AllocZeroOrNotifyHook
extern void ext_00798FF0(void* self, uint32_t arg1, uint32_t arg2); // forwardWithArgAddress
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(void* hMem); // FreeGlobalMemory

// @name rebuildBlockTables_007B17C0
// @summary Splits a byte total into fixed-size chunks and rebuilds the size/offset tables stored at +0xd0/+0xd4, freeing the previous tables.
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0xc8 uint32_t field_0xc8
// @field Unknown +0xcc uint32_t field_0xcc
// @field Unknown +0xd0 uint32_t* offsetTable
// @field Unknown +0xd4 uint32_t* sizeTable
void fn_007B17C0(void* self) {
    uint32_t*& offsetTable = lift_field<uint32_t*>(self, 0xd0);
    uint32_t*& sizeTable   = lift_field<uint32_t*>(self, 0xd4);

    // Both reads happen before the callee call, as in the original.
    uint32_t cursor = offsetTable[0];
    uint32_t remaining = sizeTable[0];

    const int32_t total = static_cast<int32_t>(ext_007AF240(self, 1));

    uint32_t chunk;
    uint32_t perBlock;
    if (total > 0x2000) {
        chunk = static_cast<uint32_t>(total);
        perBlock = 1;
    } else {
        perBlock = static_cast<uint32_t>(0x2000 / total);
        chunk = perBlock * static_cast<uint32_t>(total);
    }

    if (perBlock >= lift_field<uint32_t>(self, 0x50)) {
        return;
    }

    const uint32_t blockCount = (chunk + remaining - 1) / chunk;
    const uint32_t arraySize = blockCount * 4u;

    uint32_t* sizes = ext_007B04C0(self, arraySize, 0x00AB1594);
    uint32_t* offsets = ext_007B04C0(self, arraySize, 0x00AB1570);

    if (sizes == nullptr) {
        if (offsets != nullptr) {
            ext_0079AF50(offsets);
        }
        return;
    }
    if (offsets == nullptr) {
        ext_0079AF50(sizes);
        return;
    }

    if (blockCount != 0) {
        uint32_t step = chunk;
        uint32_t left = blockCount;
        size_t i = 0;
        do {
            if (static_cast<int32_t>(step) > static_cast<int32_t>(remaining)) {
                step = remaining;
            }
            sizes[i] = step;
            offsets[i] = cursor;
            cursor += step;
            remaining -= step;
            ++i;
        } while (--left != 0);
    }

    lift_field<uint32_t>(self, 0xcc) = blockCount;
    lift_field<uint32_t>(self, 0xc8) = blockCount;

    ext_00798FF0(self, 0x116, perBlock);

    ext_0079AF50(sizeTable);
    ext_0079AF50(offsetTable);

    sizeTable = sizes;
    offsetTable = offsets;
}
} // namespace lift_007B17C0

// [0x007BD1A0] sub_007BD1A0 (357 bytes)
namespace lift_007BD1A0 {
// Known callee 0x00872828: thunk_MSVCR80__ftol (CRT float->int truncation).
// Replaced by a truncating C cast (low 32 bits, as eax), like other lifts.
// Constants (.rdata):
extern double mem_00999B78;  // 0.01251220703125
extern double mem_00999A60;  // 3.051850947599719e-05
extern double mem_00993828;  // 0.5
extern void* mem_009252B4;   // MSVCR80!rand    (IAT slot)

// @name packInt16TriplesToDwords
// @summary Packs 6-byte (3 x int16) records into dwords; if S+0x04 is nonzero, channels are dithered with rand().
// @field Unknown +0x04 uint32_t field_0x04
// @field Unknown +0x0c uint32_t* field_0x0c

namespace {

inline int16_t rd16(const unsigned char* p) {
    int16_t v;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

inline uint32_t rd32(const unsigned char* p) {
    uint32_t v;
    std::memcpy(&v, p, sizeof(v));
    return v;
}

// Equivalent of MSVCR80!_ftol for the low 32 bits used by this function.
inline uint32_t ftolLow32(double x) {
    return static_cast<uint32_t>(static_cast<int64_t>(x));
}

inline int callRand() {
    using RandFn = int (*)(void);
    return (*reinterpret_cast<RandFn*>(&mem_009252B4))();
}

}  // namespace

void fn_007BD1A0(void* self, const void* src_raw, int count) {
    auto* s = static_cast<unsigned char*>(self);
    const auto* src = static_cast<const unsigned char*>(src_raw);
    auto* out = *reinterpret_cast<uint32_t**>(s + 0x0c);

    if (rd32(s + 0x04) == 0) {
        // Plain integer packing path.
        if (count <= 0) {
            return;
        }
        const unsigned char* p = src;
        for (int k = 0; k < count; ++k, p += 6) {
            const uint32_t ea = static_cast<uint32_t>(rd16(p + 4)) * 410u;
            const uint32_t eb = static_cast<uint32_t>(rd16(p + 2)) * 410u;
            uint32_t t = (ea >> 8) & 0x7f80u;
            t |= eb & 0x7f8000u;
            t >>= 7;
            const uint32_t c0 = static_cast<uint32_t>(static_cast<uint16_t>(rd16(p))) << 16;
            *out++ = t | c0;
        }
        return;
    }

    // Dithered path (S+0x04 != 0): each channel uses rand().
    if (count <= 0) {
        return;
    }
    const unsigned char* p = src;
    for (int k = 0; k < count; ++k, p += 6) {
        uint32_t x1;
        if (rd32(s + 0x04) == 0) {
            x1 = ftolLow32(static_cast<double>(rd16(p + 2)) * mem_00999B78);
        } else {
            const double r = static_cast<double>(callRand()) * mem_00999A60
                           + static_cast<double>(rd16(p + 2)) * mem_00999B78;
            x1 = ftolLow32(r - mem_00993828);
        }

        uint32_t x2;
        if (rd32(s + 0x04) == 0) {
            x2 = ftolLow32(static_cast<double>(rd16(p + 4)) * mem_00999B78);
        } else {
            const double r = static_cast<double>(callRand()) * mem_00999A60
                           + static_cast<double>(rd16(p + 4)) * mem_00999B78;
            x2 = ftolLow32(r - mem_00993828);
        }

        uint32_t v = static_cast<uint32_t>(static_cast<int32_t>(rd16(p))) << 8;
        v |= x1 & 0xffu;
        v <<= 8;
        v |= x2 & 0xffu;
        *out++ = v;
    }
}
} // namespace lift_007BD1A0

// [0x007BB8E0]
namespace lift_007BB8E0 {
extern int ext_007BAE90(double x, int dither); // ComputeLogWithOptionalRandom
extern int (*mem_009252B4)(void); // MSVCR80!rand

// @name EncodeColorLuv
// @summary Encodes an XYZ-like 3-float color into a 32-bit packed (L, u, v) representation with optional dithering.
// @field ColorVec +0x00 float x
// @field ColorVec +0x04 float y
// @field ColorVec +0x08 float z
extern uint32_t fn_007BB8E0(const float* xyz, int dither) {
    int l_val = ext_007BAE90((double)xyz[1], dither);
    double denom = (double)xyz[2] * 3.0 + (double)xyz[1] * 15.0 + (double)xyz[0];

    double u, v;
    if (l_val == 0 || denom <= 0.0) {
        u = 4.0 / 19.0;
        v = 9.0 / 19.0;
    } else {
        u = ((double)xyz[0] * 4.0) / denom;
        v = ((double)xyz[1] * 9.0) / denom;
    }

    auto quantize = [dither](double coord) -> uint32_t {
        if (coord <= 0.0) {
            return 0;
        }
        double scaled = coord * 410.0;
        if (dither != 0) {
            int r = mem_009252B4();
            scaled = (double)r * 3.051850947599719e-05 + scaled - 0.5;
        }
        uint32_t q = (uint32_t)(int32_t)scaled;
        if (q > 0xffu) {
            q = 0xffu;
        }
        return q;
    };

    uint32_t u_q = quantize(u);
    uint32_t v_q = quantize(v);
    return ((((uint32_t)l_val << 8) | u_q) << 8) | v_q;
}
} // namespace lift_007BB8E0

// [0x007B0500]
namespace lift_007B0500 {
uint32_t ext_0079AF50(uint32_t hMem);
    uint32_t ext_007B04C0(void* out, uint32_t size, uint32_t arg3);
    uint32_t ext_00798840(uint8_t* self);
    extern uint32_t mem_009993C8[];

// @name computeStripByteCounts
// @summary Allocates and populates strip/tile byte counts for an image, either from row byte size or remaining stream size.
// @field UnknownClass +0x18 uint32_t flags
// @field UnknownClass +0x28 uint32_t imageHeight
// @field UnknownClass +0x44 uint16_t compression
// @field UnknownClass +0x4e uint16_t samplesPerPixel
// @field UnknownClass +0x50 uint32_t rowsPerStrip
// @field UnknownClass +0x72 uint16_t planarConfiguration
// @field UnknownClass +0xc8 uint32_t stripsPerImage
// @field UnknownClass +0xcc uint32_t stripCount
// @field UnknownClass +0xd0 uint32_t* stripOffsets
// @field UnknownClass +0xd4 uint32_t* stripByteCounts
// @field UnknownClass +0x1f8 uint32_t streamHandle
// @field UnknownClass +0x20c uint32_t getStreamSizeFn
void fn_007B0500(uint8_t* self, uint32_t /*arg2*/, uint32_t tagCount) {
    uint32_t oldCounts = lift_field<uint32_t>(self, 0xd4);
    if (oldCounts != 0) {
        ext_0079AF50(oldCounts);
    }

    uint32_t stripCount = lift_field<uint32_t>(self, 0xcc);
    uint32_t newCounts = ext_007B04C0(self, stripCount << 2, 0x00AB13E4);
    lift_field<uint32_t>(self, 0xd4) = newCounts;

    if (lift_field<uint16_t>(self, 0x44) == 1) {
        uint32_t rowBytes = ext_00798840(self);
        uint32_t count = lift_field<uint32_t>(self, 0xcc);
        uint32_t rowsPerStrip = lift_field<uint32_t>(self, 0x28) / lift_field<uint32_t>(self, 0xc8);
        uint32_t edx = 0;
        if (count > 0) {
            uint32_t stripBytes = rowsPerStrip * rowBytes;
            uint32_t idx = 0;
            do {
                uint32_t* counts = reinterpret_cast<uint32_t*>(uintptr_t(lift_field<uint32_t>(self, 0xd4)));
                counts[idx] = stripBytes;
                edx++;
                idx = edx & 0xffff;
            } while (idx < lift_field<uint32_t>(self, 0xcc));
        }
    } else {
        uint32_t edi = tagCount & 0xffff;
        uint32_t var18 = 4 * (edi * 3) + 0xe;
        uint32_t var14 = static_cast<uint32_t>(uintptr_t(self));
        auto getSize = reinterpret_cast<uint32_t(*)(uint32_t)>(uintptr_t(lift_field<uint32_t>(self, 0x20c)));
        uint32_t streamSize = getSize(lift_field<uint32_t>(self, 0x1f8));

        if (static_cast<uint16_t>(tagCount) > 0) {
            uint32_t ecx = var18 + 4;
            do {
                uint16_t typeIdx = *reinterpret_cast<uint16_t*>(uintptr_t(ecx - 2));
                uint32_t entryBytes = mem_009993C8[typeIdx] * (*reinterpret_cast<uint32_t*>(uintptr_t(ecx)));
                if (entryBytes > 4) {
                    var14 += entryBytes;
                }
                ecx += 0xc;
                edi--;
            } while (edi != 0);
        }

        uint32_t byteSize = streamSize - var14;
        if (lift_field<uint16_t>(self, 0x72) == 2) {
            byteSize /= lift_field<uint16_t>(self, 0x4e);
        }

        uint32_t count = lift_field<uint32_t>(self, 0xcc);
        uint32_t ecx = 0;
        if (count > 0) {
            uint32_t idx = 0;
            do {
                uint32_t* counts = reinterpret_cast<uint32_t*>(uintptr_t(lift_field<uint32_t>(self, 0xd4)));
                ecx++;
                counts[idx] = byteSize;
                idx = ecx & 0xffff;
            } while (idx < lift_field<uint32_t>(self, 0xcc));
        }

        uint32_t lastIdx = (ecx + 0xffff) & 0xffff;
        uint32_t* counts = reinterpret_cast<uint32_t*>(uintptr_t(lift_field<uint32_t>(self, 0xd4)));
        uint32_t* offsets = reinterpret_cast<uint32_t*>(uintptr_t(lift_field<uint32_t>(self, 0xd0)));
        uint32_t lastCount = counts[lastIdx];
        uint32_t lastOffset = offsets[lastIdx];
        if (lastOffset + lastCount > streamSize) {
            counts[lastIdx] = streamSize - lastOffset;
        }
    }

    uint32_t flags = lift_field<uint32_t>(self, 0x18) | 0x1000000;
    lift_field<uint32_t>(self, 0x18) = flags;
    if ((flags & 0x20000) == 0) {
        lift_field<uint32_t>(self, 0x50) = lift_field<uint32_t>(self, 0x28);
    }
}
} // namespace lift_007B0500

// [0x007BDA50]
namespace lift_007BDA50 {
extern void __cdecl ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3);

// @name Decode2BppRleScanlines
// @summary Decodes 2-bit-per-pixel RLE-compressed scanlines from an input stream into a destination buffer.
// @field StreamDecoder +0x00 uint32_t field_0x00
// @field StreamDecoder +0x24 int32_t width
// @field StreamDecoder +0x164 uint32_t field_0x164
// @field StreamDecoder +0x1d0 int32_t bytesPerRow
// @field StreamDecoder +0x1e0 uint8_t* srcPtr
// @field StreamDecoder +0x1e4 int32_t srcRemaining
int32_t __cdecl fn_007BDA50(void* ctx, uint8_t* dst, int32_t size) {
    if (size > 0) {
        std::memset(dst, 0xFF, static_cast<size_t>(size));
    }

    int32_t bytesPerRow = lift_field<int32_t>(ctx, 0x1d0);
    uint8_t* src = lift_field<uint8_t*>(ctx, 0x1e0);
    int32_t srcRemaining = lift_field<int32_t>(ctx, 0x1e4);

    while (size > 0) {
        uint8_t op = *src++;
        srcRemaining--;

        if (op == 0) {
            if (srcRemaining < bytesPerRow) {
                ext_0079B140(lift_field<uint32_t>(ctx, 0x0), 0xab22dc, lift_field<uint32_t>(ctx, 0x164));
                return 0;
            }
            ext_0079B010(dst, src, static_cast<uint32_t>(bytesPerRow));
            src += bytesPerRow;
            srcRemaining -= bytesPerRow;
        } else if (op == 0x40) {
            uint32_t len = (static_cast<uint32_t>(src[2]) << 8) | static_cast<uint32_t>(src[3]);
            if (srcRemaining < static_cast<int32_t>(len + 4)) {
                ext_0079B140(lift_field<uint32_t>(ctx, 0x0), 0xab22dc, lift_field<uint32_t>(ctx, 0x164));
                return 0;
            }
            uint32_t offset = (static_cast<uint32_t>(src[0]) << 8) | static_cast<uint32_t>(src[1]);
            ext_0079B010(dst + offset, src + 4, len);
            src += len + 4;
            srcRemaining -= static_cast<int32_t>(len + 4);
        } else {
            int32_t rowWidth = lift_field<int32_t>(ctx, 0x24);
            int32_t pixelIdx = 0;
            uint8_t* rowDst = dst;

            for (;;) {
                uint8_t val = (op >> 6) & 0x3;
                int32_t count = op & 0x3f;
                for (int32_t i = 0; i < count; ++i) {
                    switch (pixelIdx & 3) {
                        case 0:
                            *rowDst = static_cast<uint8_t>(val << 6);
                            break;
                        case 1:
                            *rowDst |= static_cast<uint8_t>(val << 4);
                            break;
                        case 2:
                            *rowDst |= static_cast<uint8_t>(val << 2);
                            break;
                        case 3:
                            *rowDst |= val;
                            rowDst++;
                            break;
                    }
                    pixelIdx++;
                }

                if (pixelIdx >= rowWidth) {
                    break;
                }
                if (srcRemaining == 0) {
                    ext_0079B140(lift_field<uint32_t>(ctx, 0x0), 0xab22dc, lift_field<uint32_t>(ctx, 0x164));
                    return 0;
                }
                op = *src++;
                srcRemaining--;
            }
        }

        size -= bytesPerRow;
        dst += bytesPerRow;
    }

    lift_field<uint8_t*>(ctx, 0x1e0) = src;
    lift_field<int32_t>(ctx, 0x1e4) = srcRemaining;
    return 1;
}
} // namespace lift_007BDA50

// [0x007BC6B0] sub_007BC6B0 (500 bytes)
namespace lift_007BC6B0 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4 = 0); // DispatchThreeArgsToOptionalHook
// Known callee 0x007BC550: Unknown::initBufferState_007BC550
extern int32_t ext_007BC550(void* self); // initBufferState_007BC550
// Known callee 0x007BC450: Unknown::classifyAndAllocateBuffer
extern int32_t ext_007BC450(void* self); // classifyAndAllocateBuffer

// @name selectBufferModeAndDispatch_007BC6B0
// @summary Dispatches on the mode word at +0x46 (0x804C: classify+allocate, 0x804D: init buffer state, else: forward to hook) and stores per-slot handler pointers into the slot at +0x1cc.
// @field Unknown +0x00 uint32_t field_0x00
// @field Unknown +0x44 uint16_t field_0x44
// @field Unknown +0x46 uint16_t field_0x46
// @field Unknown +0x1A4 uint32_t field_0x1a4
// @field Unknown +0x1CC uint32_t field_0x1cc
int32_t fn_007BC6B0(void* self) {
    const uint16_t mode = lift_field<uint16_t>(self, 0x46);
    const uint32_t slotAddr = lift_field<uint32_t>(self, 0x1cc);
    auto* slot = reinterpret_cast<void*>(static_cast<uintptr_t>(slotAddr));

    if (mode == 0x804C) {
        if (ext_007BC450(self) == 0) {
            return 1;
        }
        lift_field<uint32_t>(self, 0x1a4) = 0x007BC8B0u;
        const uint32_t state = lift_field<uint32_t>(slot, 0x00);
        if (state == 0) {
            lift_field<uint32_t>(slot, 0x14) = 0x007BCF90u;
            return 1;
        }
        if (state == 1) {
            return 1;
        }
    } else if (mode == 0x804D) {
        if (ext_007BC550(self) == 0) {
            return 1;
        }
        const uint16_t tag = lift_field<uint16_t>(self, 0x44);
        const uint32_t state = lift_field<uint32_t>(slot, 0x00);
        if (tag == 0x8775) {
            lift_field<uint32_t>(self, 0x1a4) = 0x007BCBC0u;
            switch (state) {
            case 0:
                lift_field<uint32_t>(slot, 0x14) = 0x007BCFF0u;
                return 1;
            case 1:
                lift_field<uint32_t>(slot, 0x14) = 0x007BD030u;
                return 1;
            case 2:
                return 1;
            default:
                break;
            }
        } else {
            lift_field<uint32_t>(self, 0x1a4) = 0x007BCCA0u;
            switch (state) {
            case 0:
                lift_field<uint32_t>(slot, 0x14) = 0x007BD160u;
                return 1;
            case 1:
                lift_field<uint32_t>(slot, 0x14) = 0x007BD1A0u;
                return 1;
            case 2:
                return 1;
            default:
                break;
            }
        }
    } else {
        ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AB1F84u, static_cast<uint32_t>(mode), 0x00AB1FCCu);
        return 1;
    }

    const uint32_t errArg = (lift_field<uint16_t>(self, 0x46) == 0x804C) ? 0x00AB21B4u : 0x00AB21A8u;
    ext_0079B140(lift_field<uint32_t>(self, 0x00), 0x00AB2170u, errArg);
    return 0;
}
} // namespace lift_007BC6B0

// [0x007BB330]
namespace lift_007BB330 {
// @name lookupAngleTable
// @summary Lazily initializes a 100-entry angular lookup table from a 163-row grid and returns the entry for (a1, a2).

extern uint32_t mem_00B61F4C;
extern int32_t mem_00B61DBC[100];
extern uint8_t mem_00AB1A4C[];
extern uint8_t mem_00AB1F5C[];

extern double mem_00993828; // 0.5
extern double mem_00999B28; // 0.0035
extern double mem_00999B08; // 0.01694
extern double mem_00999B20; // 0.473684211
extern double mem_00999B18; // 0.210526316
extern double mem_00999B10; // 15.91549428
extern double mem_00957450; // 50
extern double mem_009357C0; // 1.5

extern void fn_00872828(void);

extern int32_t fn_007BB330(double a1, double a2) {
    if (mem_00B61F4C == 0) {
        double best_dist[100];
        for (int32_t i = 0; i < 100; ++i) {
            best_dist[i] = 2.0;
        }

        uint8_t* row = mem_00AB1F5C;
        int32_t row_idx = 0xA2;
        while (true) {
            int16_t count = *reinterpret_cast<int16_t*>(row);
            double y_val = (static_cast<double>(row_idx) + mem_00993828) * mem_00999B28 + mem_00999B08 - mem_00999B20;
            int32_t edi = static_cast<int32_t>(count) - 1;
            int32_t step = (row == mem_00AB1F5C || row == mem_00AB1A4C || edi <= 0) ? 1 : edi;

            for (int32_t j = edi; j >= 0; j -= step) {
                float x_base = *reinterpret_cast<float*>(row - 4);
                double x_val = (static_cast<double>(j) + mem_00993828) * mem_00999B28 + static_cast<double>(x_base) - mem_00999B18;
                double angle = std::atan2(y_val, x_val) * mem_00999B10 + mem_00957450;
                int32_t idx = static_cast<int32_t>(angle);
                double dist = std::fabs(angle - (static_cast<double>(idx) + mem_00993828));
                if (dist < best_dist[idx]) {
                    best_dist[idx] = dist;
                    int16_t val_base = *reinterpret_cast<int16_t*>(row + 2);
                    mem_00B61DBC[idx] = static_cast<int32_t>(val_base) + j;
                }
            }

            uint8_t* prev_row = row;
            --row_idx;
            row -= 8;
            if (prev_row == mem_00AB1A4C) {
                break;
            }
        }

        for (int32_t i = 99; i >= 0; --i) {
            if (best_dist[i] >= mem_009357C0) {
                int32_t fwd = 1;
                for (; fwd < 50; ++fwd) {
                    if (best_dist[(i + fwd) % 100] < mem_009357C0) {
                        break;
                    }
                }
                int32_t bwd = 1;
                for (; bwd < 50; ++bwd) {
                    if (best_dist[(i - bwd + 100) % 100] < mem_009357C0) {
                        break;
                    }
                }
                int32_t src_idx = (fwd < bwd) ? ((i + fwd) % 100) : ((i - bwd + 100) % 100);
                mem_00B61DBC[i] = mem_00B61DBC[src_idx];
            }
        }

        mem_00B61F4C = 1;
    }

    double dy = a2 - mem_00999B20;
    double dx = a1 - mem_00999B18;
    double angle = std::atan2(dy, dx) * mem_00999B10 + mem_00957450;
    int32_t idx = static_cast<int32_t>(angle);
    return mem_00B61DBC[idx];
}
} // namespace lift_007BB330

// [0x007BB1D0]
namespace lift_007BB1D0 {
// @name lookupAngleTableDithered
// @summary Looks up an angular table index for (a1, a2) with optional stochastic dithering, falling back to lookupAngleTable when out of range.

extern int32_t ext_007BB330(double a1, double a2); // lookupAngleTable

extern int32_t (__cdecl *mem_009252B4)(void);
extern const double mem_00999B08; // 0.01694
extern const double mem_00999B00; // 285.7142857
extern const double mem_00999A60; // 3.051850948e-05
extern const double mem_00993828; // 0.5

namespace {
struct AngleGridRow {
    float minVal;
    int16_t count;
    int16_t baseOffset;
};
} // namespace

extern AngleGridRow mem_00AB1A48[163];

extern int32_t fn_007BB1D0(double a1, double a2, int32_t useDither) {
    if (a2 < mem_00999B08) {
        return ext_007BB330(a1, a2);
    }

    auto randFn = mem_009252B4;
    double rowScaled = (a2 - mem_00999B08) * mem_00999B00;
    if (useDither != 0) {
        rowScaled = static_cast<double>(randFn()) * mem_00999A60 + rowScaled - mem_00993828;
    }

    int32_t rowIdx = static_cast<int32_t>(rowScaled);
    if (rowIdx >= 163) {
        return ext_007BB330(a1, a2);
    }

    double minVal = static_cast<double>(mem_00AB1A48[rowIdx].minVal);
    if (minVal > a1) {
        return ext_007BB330(a1, a2);
    }

    double colScaled = (a1 - minVal) * mem_00999B00;
    if (useDither != 0) {
        colScaled = static_cast<double>(randFn()) * mem_00999A60 + colScaled - mem_00993828;
    }

    int32_t colIdx = static_cast<int32_t>(colScaled);
    if (colIdx >= static_cast<int32_t>(mem_00AB1A48[rowIdx].count)) {
        return ext_007BB330(a1, a2);
    }

    return static_cast<int32_t>(mem_00AB1A48[rowIdx].baseOffset) + colIdx;
}
} // namespace lift_007BB1D0

// [0x007BB700]
namespace lift_007BB700 {
extern int32_t ext_007BB140(double x, uint32_t y); // call_thunk_MSVCR80__ftol
extern int32_t ext_007BB1D0(double a1, double a2, int32_t useDither); // lookupAngleTableDithered

extern const double mem_00993840; // 3.0
extern const double mem_00999B48; // 15.0
extern const double mem_0092A278; // 0.0
extern const double mem_0093F7B0; // 4.0
extern const double mem_00999B30; // 9.0

// @name encodeColorLuv
// @summary Encodes an RGB-like float triplet into a packed 24-bit CIE L*u'v' index with optional dithering.
int32_t fn_007BB700(const float* rgb, int32_t useDither) {
    int32_t lumaIdx = ext_007BB140(static_cast<double>(rgb[1]), static_cast<uint32_t>(useDither));

    double sum = static_cast<double>(rgb[2]) * mem_00993840
               + static_cast<double>(rgb[1]) * mem_00999B48
               + static_cast<double>(rgb[0]);

    constexpr double kDefaultU = std::bit_cast<double>(0x3fcaf286bd156c1aULL);
    constexpr double kDefaultV = std::bit_cast<double>(0x3fde50d794b8199eULL);

    double u = kDefaultU;
    double v = kDefaultV;

    if (lumaIdx != 0 && sum > mem_0092A278) {
        u = (static_cast<double>(rgb[0]) * mem_0093F7B0) / sum;
        v = (static_cast<double>(rgb[1]) * mem_00999B30) / sum;
    }

    int32_t chromaIdx = ext_007BB1D0(u, v, useDither);
    if (chromaIdx < 0) {
        chromaIdx = ext_007BB1D0(kDefaultU, kDefaultV, 0);
    }

    return (lumaIdx << 14) | chromaIdx;
}
} // namespace lift_007BB700

// [0x007BD030]
namespace lift_007BD030 {
extern int32_t ext_007BB1D0(double a1, double a2, int32_t useDither); // lookupAngleTableDithered
extern uint32_t mem_009252B4;
extern double mem_00999A60; // 3.051850948e-05
extern double mem_00999B70; // 3314
extern double mem_00993CA0; // 0.25
extern double mem_00993828; // 0.5
extern double mem_00999B68; // 3.051757812e-05

// @name packQuantizedNormals
// @summary Quantizes and packs scalar and angular normal/direction components into 32-bit words.
// @field Context +0x04 int32_t useDither
// @field Context +0x0C uint32_t* outBuffer
void fn_007BD030(void* ctx, const uint8_t* src, int32_t count) {
    uint32_t* dst = *reinterpret_cast<uint32_t**>(static_cast<uint8_t*>(ctx) + 0x0C);
    if (count <= 0) {
        return;
    }

    for (int32_t i = 0; i < count; ++i) {
        int16_t raw = *reinterpret_cast<const int16_t*>(src);
        int32_t useDither = *reinterpret_cast<const int32_t*>(static_cast<const uint8_t*>(ctx) + 0x04);

        int32_t q;
        if (raw <= 0) {
            q = 0;
        } else if (raw >= 0x1CF2) {
            q = 0x3FF;
        } else if (useDither == 0) {
            q = (static_cast<int32_t>(raw) - 0xCF2) >> 2;
        } else {
            auto randFn = reinterpret_cast<int32_t(*)(void)>(static_cast<uintptr_t>(mem_009252B4));
            int32_t r = randFn();
            double d = (static_cast<double>(raw) - mem_00999B70) * mem_00993CA0
                     + static_cast<double>(r) * mem_00999A60
                     - mem_00993828;
            q = static_cast<int32_t>(d);
        }

        double a1 = (static_cast<double>(static_cast<uint64_t>(dst[1])) + mem_00993828) * mem_00999B68;
        double a2 = (static_cast<double>(static_cast<uint64_t>(dst[2])) + mem_00993828) * mem_00999B68;
        int32_t idx = ext_007BB1D0(a1, a2, useDither);
        if (idx < 0) {
            double fallback1 = std::bit_cast<double>(0x3FCAF286BD156C1AULL);
            double fallback2 = std::bit_cast<double>(0x3FDE50D794B8199EULL);
            idx = ext_007BB1D0(fallback1, fallback2, 0);
        }

        *dst = static_cast<uint32_t>((q << 14) | idx);
        dst += 1;
        src += 6;
    }
}
} // namespace lift_007BD030

// [0x007BA700]
namespace lift_007BA700 {
extern uint32_t mem_009993c8[];

extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern uint32_t ext_007BA470(uint32_t a1, uint32_t a2, uint32_t a3); // TIFFWriteDirectoryEntryByteArray
extern uint32_t ext_007BA4B0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // TIFFWriteDirectoryTagCheckedShortArray
extern uint32_t ext_007BA690(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // writeTiffDirectoryEntry
extern uint32_t ext_007BA6D0(uint32_t a1, uint32_t a2, uint32_t a3, void* a4, uint32_t a5, uint32_t a6); // TIFFWriteDirectoryEntryChecked

// @name TIFFWriteDirectoryTagCheckedDoubleArray
// @summary Converts a double array to the target TIFF data type and writes it as a directory entry.
uint32_t fn_007BA700(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, int32_t a5, double* a6) {
    uint8_t stack_buf[0x50];
    void* buf = stack_buf;
    uint32_t result = 0;

    uint32_t alloc_size = mem_009993c8[a2] * static_cast<uint32_t>(a5);
    if (alloc_size > 0x50) {
        buf = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079AF40(alloc_size)));
    }

    switch (a2) {
        case 1:   // TIFF_BYTE
        case 6: { // TIFF_SBYTE
            uint8_t* dst = static_cast<uint8_t*>(buf);
            for (int32_t i = 0; i < a5; ++i) {
                dst[i] = static_cast<uint8_t>(static_cast<int32_t>(a6[i]));
            }
            uint8_t* dir = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a4));
            *reinterpret_cast<uint16_t*>(dir) = static_cast<uint16_t>(a3);
            *reinterpret_cast<uint16_t*>(dir + 2) = static_cast<uint16_t>(a2);
            *reinterpret_cast<int32_t*>(dir + 4) = a5;
            if (ext_007BA470(a1, a4, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf))) != 0) {
                result = 1;
            }
            break;
        }
        case 3:   // TIFF_SHORT
        case 8: { // TIFF_SSHORT
            uint16_t* dst = static_cast<uint16_t*>(buf);
            for (int32_t i = 0; i < a5; ++i) {
                dst[i] = static_cast<uint16_t>(static_cast<int32_t>(a6[i]));
            }
            if (ext_007BA4B0(a1, a2, a3, a4, static_cast<uint32_t>(a5), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf))) != 0) {
                result = 1;
            }
            break;
        }
        case 4:   // TIFF_LONG
        case 9: { // TIFF_SLONG
            uint32_t* dst = static_cast<uint32_t*>(buf);
            for (int32_t i = 0; i < a5; ++i) {
                dst[i] = static_cast<uint32_t>(static_cast<int32_t>(a6[i]));
            }
            if (ext_007BA690(a1, a2, a3, a4, static_cast<uint32_t>(a5), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf))) != 0) {
                result = 1;
            }
            break;
        }
        case 11: { // TIFF_FLOAT
            float* dst = static_cast<float*>(buf);
            for (int32_t i = 0; i < a5; ++i) {
                dst[i] = static_cast<float>(a6[i]);
            }
            if (ext_007BA690(a1, a2, a3, a4, static_cast<uint32_t>(a5), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf))) != 0) {
                result = 1;
            }
            break;
        }
        case 12: { // TIFF_DOUBLE
            return ext_007BA6D0(a1, a2, a3, reinterpret_cast<void*>(static_cast<uintptr_t>(a4)), static_cast<uint32_t>(a5), static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a6)));
        }
        default:
            break;
    }

    if (buf != stack_buf) {
        ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    }
    return result;
}
} // namespace lift_007BA700

// [0x007BA300]
namespace lift_007BA300 {
// @name TIFFWriteDirectoryTagDoublePerSample
// @summary Writes a DOUBLE array TIFF directory tag with one value per sample, using a stack buffer for <= 10 samples or GlobalAlloc otherwise.
// @field TIFF +0x4e uint16_t td_samplesperpixel

extern uint32_t ext_007990D0(uint32_t a1, uint32_t a2, uint32_t a3); // call_dispatchIfKeyEnabled
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern uint32_t ext_007BA700(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, int32_t a5, double* a6); // TIFFWriteDirectoryTagCheckedDoubleArray

uint32_t fn_007BA300(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    double local_buf[10];
    uint32_t count = lift_field<uint16_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(a1)), 0x4e);
    double* buf = local_buf;
    if (count > 10) {
        buf = reinterpret_cast<double*>(static_cast<uintptr_t>(ext_0079AF40(count * 8)));
    }

    double sample_val = 0.0;
    ext_007990D0(a1, a3, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&sample_val)));

    for (uint32_t i = 0; i < count; ++i) {
        buf[i] = sample_val;
    }

    uint32_t res = ext_007BA700(a1, a2, a3, a4, static_cast<int32_t>(count), buf);

    if (buf != local_buf) {
        ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(buf)));
    }
    return res;
}
} // namespace lift_007BA300

// [0x007BAB60]
namespace lift_007BAB60 {
// @name TIFFLinkDirectory
// @summary Appends or links a new TIFF IFD directory offset into the file header or directory chain
// @field TIFF +0x00 uint32_t field_0x00
// @field TIFF +0x0c uint32_t field_0x0c
// @field TIFF +0x10 uint32_t field_0x10
// @field TIFF +0x154 uint32_t field_0x154
// @field TIFF +0x178 uint16_t field_0x178
// @field TIFF +0x17c uint32_t field_0x17c
// @field TIFF +0x1f8 void* field_0x1f8
// @field TIFF +0x1fc void* field_0x1fc
// @field TIFF +0x200 void* field_0x200
// @field TIFF +0x204 void* field_0x204


void ext_007AEFF0(void* ptr);
void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3);
void ext_007AEFD0(uint8_t* p);

using TiffReadWriteFn = int32_t(__cdecl*)(void* stream, void* buf, uint32_t size);
using TiffSeekFn = uint32_t(__cdecl*)(void* stream, uint32_t offset, int32_t whence);

extern uint32_t fn_007BAB60(void* self) {
    void* stream = lift_field<void*>(self, 0x1f8);
    auto read_fn = lift_field<TiffReadWriteFn>(self, 0x1fc);
    auto write_fn = lift_field<TiffReadWriteFn>(self, 0x200);
    auto seek_fn = lift_field<TiffSeekFn>(self, 0x204);

    uint32_t dir_off = (seek_fn(stream, 0, 2) + 1) & ~1u;
    lift_field<uint32_t>(self, 0x10) = dir_off;

    uint32_t encoded_off = dir_off;
    uint32_t flags = lift_field<uint32_t>(self, 0x0c);
    if (flags & 0x80u) {
        ext_007AEFF0(&encoded_off);
    }

    if (flags & 0x2000u) {
        uint32_t subifd_off = lift_field<uint32_t>(self, 0x17c);
        seek_fn(stream, subifd_off, 0);
        if (write_fn(stream, &encoded_off, 4) != 4) {
            ext_0079B140(0x9999d8u, 0xab1844u, lift_field<uint32_t>(self, 0x00));
            return 0;
        }
        uint16_t nsubifd = lift_field<uint16_t>(self, 0x178) - 1;
        lift_field<uint16_t>(self, 0x178) = nsubifd;
        if (nsubifd == 0) {
            lift_field<uint32_t>(self, 0x0c) &= ~0x2000u;
        } else {
            lift_field<uint32_t>(self, 0x17c) = subifd_off + 4;
        }
        return 1;
    }

    uint32_t next_dir = lift_field<uint32_t>(self, 0x154);
    if (next_dir == 0) {
        lift_field<uint32_t>(self, 0x154) = dir_off;
        seek_fn(stream, 4, 0);
        if (write_fn(stream, &encoded_off, 4) != 4) {
            ext_0079B140(lift_field<uint32_t>(self, 0x00), 0xab1664u, 0);
            return 0;
        }
        return 1;
    }

    while (true) {
        if (seek_fn(stream, next_dir, 0) != next_dir) {
            ext_0079B140(0x9999d8u, 0xab1824u, 0);
            return 0;
        }

        uint32_t dircount_buf = 0;
        if (read_fn(stream, &dircount_buf, 2) != 2) {
            ext_0079B140(0x9999d8u, 0xab1824u, 0);
            return 0;
        }

        if (lift_field<uint32_t>(self, 0x0c) & 0x80u) {
            ext_007AEFD0(reinterpret_cast<uint8_t*>(&dircount_buf));
        }

        uint32_t dircount = dircount_buf & 0xffffu;
        seek_fn(stream, dircount * 12u, 1);

        if (read_fn(stream, &next_dir, 4) != 4) {
            ext_0079B140(0x9999d8u, 0xab1804u, 0);
            return 0;
        }

        if (lift_field<uint32_t>(self, 0x0c) & 0x80u) {
            ext_007AEFF0(&next_dir);
        }

        if (next_dir == 0) {
            break;
        }
    }

    uint32_t cur_pos = seek_fn(stream, 0, 1);
    seek_fn(stream, cur_pos - 4, 0);
    if (write_fn(stream, &encoded_off, 4) != 4) {
        ext_0079B140(0x9999d8u, 0xaafc08u, 0);
        return 0;
    }
    return 1;
}
} // namespace lift_007BAB60

// [0x007BDC70] sub_007BDC70 (627 bytes)
namespace lift_007BDC70 {
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
// The caller pushes six stack arguments (cdecl, add esp,0x18), so the stub is declared with those.
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6); // DispatchThreeArgsToOptionalHook

// Delta tables used by the pixel decoder (4-entry and 8-entry dword tables).
extern const uint32_t mem_00999BEC[4];
extern const uint32_t mem_00999BFC[8];

// @name decodeNibbleStreamToBuffer
// @class Unknown (free function; object fields accessed through self)
// @summary Decodes a 4bpp run/delta stream from self+0x1E0 (byte budget self+0x1E4) into dst until limit pixels are produced; reports via ext_0079B140 if the budget or limit mismatches.
// @field Unknown +0x000 uint32_t field_0x000
// @field Unknown +0x164 uint32_t field_0x164
// @field Unknown +0x1E0 uint32_t field_0x1E0
// @field Unknown +0x1E4 int32_t field_0x1E4
uint32_t fn_007BDC70(void* self, uint32_t dst_addr, uint32_t limit_arg) {
    uint8_t* src = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(lift_field<uint32_t>(self, 0x1E0)));
    int32_t rem = static_cast<int32_t>(lift_field<uint32_t>(self, 0x1E4));
    uint8_t* dst = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(dst_addr));
    const int32_t limit = static_cast<int32_t>(limit_arg);
    int32_t n = 0;         // output pixel index (eax)
    uint32_t v = 0;        // current pixel value (edx)
    uint32_t b = 0;        // control byte (esi)
    uint32_t idx = 0;
    int32_t cnt = 0;
    uint32_t fill = 0;
    uint8_t c = 0;

    // Writes one 4-bit pixel: even pixels set the high nibble, odd pixels OR the low nibble and advance.
    auto emit = [&](uint32_t pv) {
        if ((n & 1) == 0) {
            *dst = static_cast<uint8_t>(pv << 4);
        } else {
            *dst = static_cast<uint8_t>(*dst | pv);
            dst++;
        }
        n++;
    };

    if (rem <= 0) {
        goto exit_block;
    }

loop_head:
    if (n >= limit) {
        goto exit_block;
    }
    b = *src;
    src++;
    rem--;
    switch (b & 0xC0u) {
        case 0x00u: goto case_run;
        case 0x40u: goto case_3px;
        case 0x80u: goto case_2px;
        default:    goto case_literal;
    }

case_run:
    cnt = static_cast<int32_t>(b);
    if ((n & 1) != 0) {
        c = static_cast<uint8_t>(*dst | static_cast<uint8_t>(v));
        v = c;
        *dst = c;
        dst++;
        n++;
        cnt--;
    } else {
        v = v | (v << 4);
    }
    n += cnt;
    if (cnt > 0) {
        fill = static_cast<uint32_t>(cnt + 1) >> 1;
        std::memset(dst, static_cast<int>(v & 0xFFu), fill);
        dst += fill;
        cnt -= static_cast<int32_t>(2u * fill);
    }
    if (cnt == -1) {
        c = static_cast<uint8_t>(dst[-1] & 0xF0u);
        dst--;
        *dst = c;
    }
    v &= 0xFu;
    goto after_case;

case_3px:
    idx = (b >> 4) & 3u;
    if (idx != 2u) {
        v = (v + mem_00999BEC[idx]) & 0xFu;
        emit(v);
    }
    idx = (b >> 2) & 3u;
    if (idx != 2u) {
        v = (v + mem_00999BEC[idx]) & 0xFu;
        emit(v);
    }
    idx = b & 3u;
    if (idx != 2u) {
        v = (v + mem_00999BEC[idx]) & 0xFu;
        emit(v);
    }
    goto after_case;

case_2px:
    idx = (b >> 3) & 7u;
    if (idx != 4u) {
        v = (v + mem_00999BFC[idx]) & 0xFu;
        emit(v);
    }
    idx = b & 7u;
    if (idx != 4u) {
        v = (v + mem_00999BFC[idx]) & 0xFu;
        emit(v);
    }
    goto after_case;

case_literal:
    v = b & 0xFu;
    emit(v);
    goto after_case;

after_case:
    if (rem > 0) {
        goto loop_head;
    }

exit_block:
    lift_field<uint32_t>(self, 0x1E0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(src));
    lift_field<uint32_t>(self, 0x1E4) = static_cast<uint32_t>(rem);
    if (n == limit) {
        return 1u;
    }
    {
        const uint32_t which = (n < limit) ? 0xAB234Cu : 0xAB2340u;
        ext_0079B140(lift_field<uint32_t>(self, 0x000),
                     0xAB230Cu,
                     which,
                     lift_field<uint32_t>(self, 0x164),
                     static_cast<uint32_t>(n),
                     static_cast<uint32_t>(limit));
    }
    return 0u;
}
} // namespace lift_007BDC70

// [0x007BDC20]
namespace lift_007BDC20 {
// @name decodeRunsUntilCount_007BDC20
// @summary Repeatedly calls the nibble-stream decoder with the per-call limit at self+0x24, advancing dst by self+0x1d0 per step until count is exhausted; returns 0 if the decoder fails.
// @field Unknown +0x24 uint32_t field_0x24 (per-call limit passed to decoder)
// @field Unknown +0x1d0 int32_t field_0x1d0 (per-step dst advance and count decrement)

uint32_t ext_007BDC70(void* self, uint32_t dst_addr, uint32_t limit_arg);

int fn_007BDC20(void* self, uint32_t dst_addr, int32_t count) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    while (count > 0) {
        uint32_t limit = *reinterpret_cast<uint32_t*>(obj + 0x24);
        if (ext_007BDC70(self, dst_addr, limit) == 0) {
            return 0;
        }
        int32_t step = *reinterpret_cast<int32_t*>(obj + 0x1d0);
        count -= step;
        dst_addr += static_cast<uint32_t>(step);
    }
    return 1;
}
} // namespace lift_007BDC20

// [0x007B12E0] sub_007B12E0 (640 bytes)
namespace lift_007B12E0 {
// Known callee 0x007B08E0: TIFFPackEntryValueWords (Fast path for TIFF entry types 1..4: packs the 4 value bytes at entry+0x08 into four 16-bit slots in buf (order chosen by file byte order at ctx+0x150); other types fall back to TIFFWriteDirectoryEntryValue.)
extern uint32_t ext_007B08E0(uint32_t ctx, uint32_t entry, uint32_t buf); // TIFFPackEntryValueWords
// Known callee 0x007B09C0: TIFFWriteDirectoryEntryInline (For entries whose field_0x04 is 0..2, writes the inline 32-bit value (field_0x08) as 0, 1 or 2 16-bit words into out, honoring the context byte order (0x4d4d = big-endian); otherwise delegates to TIFFWriteDirectoryEntryValue. Returns 1 on success, 0 on failure.)
extern uint32_t ext_007B09C0(uint32_t ctx, uint32_t entry, uint32_t out); // TIFFWriteDirectoryEntryInline
// Known callee 0x007B10D0: tiffDirEntryGetOrWriteValue (If entry->field_04 == 1, store inline entry->field_08 to *out and return 1; otherwise call ext_007B06F0 and return 1 on success, 0 on failure.)
extern uint32_t ext_007B10D0(uint32_t ctx, uint32_t entry, uint32_t out); // tiffDirEntryGetOrWriteValue
// Known callee 0x007B1030: TiffDirEntryComputeRatioArray (Allocates a buffer of count*elemSize(type) bytes, writes the entry value through ext_007B06F0, then computes one normalized ratio per 8-byte buffer element into the array at arg3; frees the buffer and returns the last ratio result (0 on any failure or zero count).)
extern uint32_t ext_007B1030(uint32_t ctx, uint32_t entry, uint32_t out); // TiffDirEntryComputeRatioArray
extern uint32_t ext_007B1110(uint32_t ctx, uint32_t entry, uint32_t out); // call_TIFFWriteDirectoryEntryValue
// Known callee 0x007AF5E0: LookupEntryByKeyWithFallback (Looks up a cached entry by (a1, a2) with key2 = 0; if not found, dispatches a fallback hook with a2 and returns the (null) result.)
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook

namespace {

// Second argument passed to ext_0079B140 by the default (unknown type) path.
constexpr uint32_t kHookTag = 0x00AB1520u;

// Guest 32-bit address -> host pointer.
void* GuestPtr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

// In-place expansion, high index first: buf holds n packed 16-bit values;
// on return buf holds n doubles (8 bytes each). Each element is read before
// its double slot is written, matching the original loop order.
void ExpandU16ToDouble(void* buf, int32_t n, bool isSigned) {
    auto* base = static_cast<uint8_t*>(buf);
    for (int32_t i = n - 1; i >= 0; --i) {
        const ptrdiff_t src = 2 * static_cast<ptrdiff_t>(i);
        const ptrdiff_t dst = 8 * static_cast<ptrdiff_t>(i);
        uint16_t raw;
        std::memcpy(&raw, base + src, sizeof raw);
        const double v = isSigned ? static_cast<double>(static_cast<int16_t>(raw))
                                  : static_cast<double>(raw);
        std::memcpy(base + dst, &v, sizeof v);
    }
}

// Same as above for 32-bit elements (stride 4 packed, stride 8 doubles).
void ExpandU32ToDouble(void* buf, int32_t n, bool isSigned) {
    auto* base = static_cast<uint8_t*>(buf);
    for (int32_t i = n - 1; i >= 0; --i) {
        const ptrdiff_t src = 4 * static_cast<ptrdiff_t>(i);
        const ptrdiff_t dst = 8 * static_cast<ptrdiff_t>(i);
        uint32_t raw;
        std::memcpy(&raw, base + src, sizeof raw);
        const double v = isSigned ? static_cast<double>(static_cast<int32_t>(raw))
                                  : static_cast<double>(raw);
        std::memcpy(base + dst, &v, sizeof v);
    }
}

// Same as above for IEEE single-precision elements widened to double.
void ExpandF32ToDouble(void* buf, int32_t n) {
    auto* base = static_cast<uint8_t*>(buf);
    for (int32_t i = n - 1; i >= 0; --i) {
        const ptrdiff_t src = 4 * static_cast<ptrdiff_t>(i);
        const ptrdiff_t dst = 8 * static_cast<ptrdiff_t>(i);
        float raw;
        std::memcpy(&raw, base + src, sizeof raw);
        const double v = static_cast<double>(raw);
        std::memcpy(base + dst, &v, sizeof v);
    }
}

}  // namespace

// @name TiffDirEntryExpandValuesToDouble
// @summary Dispatches on a TIFF directory entry's type, fetches its values into buf via a per-type helper, then expands them in place into count doubles; unknown types go through a cached-entry lookup and the optional hook.
// @field TiffDirEntry +0x00 uint16_t tag
// @field TiffDirEntry +0x02 uint16_t type
// @field TiffDirEntry +0x04 uint32_t count
uint32_t fn_007B12E0(uint32_t entry, uint32_t unusedA2, uint32_t buf) {
    // The original never reads the third stack argument at [esp+0x18]; kept for the ABI.
    (void)unusedA2;

    // The original passes the entry pointer both as ctx and as entry.
    const uint16_t type = lift_field<uint16_t>(GuestPtr(entry), 2);

    switch (type) {
    case 1:   // BYTE: 16-bit slots, unsigned
    case 6: { // SBYTE: 16-bit slots, signed
        if (ext_007B08E0(entry, entry, buf) == 0) return 0;
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(GuestPtr(entry), 4));
        ExpandU16ToDouble(GuestPtr(buf), n, type != 1);
        return 1;
    }
    case 3:   // SHORT: unsigned
    case 8: { // SSHORT: signed
        if (ext_007B09C0(entry, entry, buf) == 0) return 0;
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(GuestPtr(entry), 4));
        ExpandU16ToDouble(GuestPtr(buf), n, type != 3);
        return 1;
    }
    case 4:   // LONG: unsigned
    case 9: { // SLONG: signed
        if (ext_007B10D0(entry, entry, buf) == 0) return 0;
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(GuestPtr(entry), 4));
        ExpandU32ToDouble(GuestPtr(buf), n, type != 4);
        return 1;
    }
    case 5:   // RATIONAL
    case 10: { // SRATIONAL: ratio array, then widen floats
        if (ext_007B1030(entry, entry, buf) == 0) return 0;
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(GuestPtr(entry), 4));
        ExpandF32ToDouble(GuestPtr(buf), n);
        return 1;
    }
    case 11: { // FLOAT
        if (ext_007B10D0(entry, entry, buf) == 0) return 0;
        const int32_t n = static_cast<int32_t>(lift_field<uint32_t>(GuestPtr(entry), 4));
        ExpandF32ToDouble(GuestPtr(buf), n);
        return 1;
    }
    case 12: // DOUBLE: helper writes doubles directly; its result is returned as-is
        return ext_007B1110(entry, entry, buf);
    default: {
        // Unknown type: look up the cached entry and dispatch the hook.
        const uint16_t tag = lift_field<uint16_t>(GuestPtr(entry), 0);
        const uint32_t rec = ext_007AF5E0(entry, tag);
        const uint32_t hookArg = lift_field<uint32_t>(GuestPtr(rec), 0x10);
        const uint32_t word0 = lift_field<uint32_t>(GuestPtr(entry), 0);
        ext_0079B140(word0, kHookTag, hookArg);
        return 0;
    }
    }
}
} // namespace lift_007B12E0

// [0x007B1200] sub_007B1200 (224 bytes)
namespace lift_007B1200 {
// Known callee 0x007B06A0: CheckKeyOrForwardToCallback (Returns 1 if a3 equals a2->field_0x04; otherwise looks up an entry for (a1, a2->field_0x00), forwards (a1->field_0x00, 0xAB1430, entry->field_0x10) to the callback, and returns 0.)
extern uint32_t ext_007B06A0(void* a1, void* a2, uint32_t a3); // CheckKeyOrForwardToCallback
// Known callee 0x0079AF40: AllocGlobalMemory (Calls KERNEL32!GlobalAlloc(uFlags=0, dwBytes=size) through the IAT slot and returns the HGLOBAL. Cdecl caller cleans up the argument.)
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
// Known callee 0x007B12E0: TiffDirEntryExpandValuesToDouble (Dispatches on a TIFF directory entry's type, fetches its values into buf via a per-type helper, then expands them in place into count doubles; unknown types go through a cached-entry lookup and the optional hook.)
extern uint32_t ext_007B12E0(void* a1, void* a2, void* buf); // TiffDirEntryExpandValuesToDouble
// Known callee 0x007AF5E0: LookupEntryByKeyWithFallback (Looks up a cached entry by (a1, a2) with key2 = 0; if not found, dispatches a fallback hook with a2 and returns the (null) result.)
extern uint32_t ext_007AF5E0(uint32_t a1, uint32_t a2); // LookupEntryByKeyWithFallback
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern int mem_00AB14E4;

// @name TIFFReadDirectoryEntryUniformDouble
// @class TIFFReadDirectoryEntryUniformDouble
// @summary Validates a directory entry's count, expands its values into a buffer of doubles (heap-allocated when more than 10), and if all values are equal stores the first into *out and returns 1; otherwise reports a mismatch and returns the count.
// @field TiffCtx +0x00 uint32_t field_0x00
// @field TiffCtx +0x4e uint16_t field_0x4e
// @field TiffDirEntry +0x00 uint16_t field_0x00
// @field TiffCacheEntry +0x10 uint32_t field_0x10
uint32_t fn_007B1200(void* a1, void* a2, double* out) {
    const uint32_t count = lift_field<uint16_t>(a1, 0x4e);

    if (ext_007B06A0(a1, a2, count) == 0) {
        return 0;
    }

    // Stack buffer holds 10 doubles; larger counts go to the heap (count * 8 bytes).
    double local[10];
    double* values = local;
    if (count > 10) {
        values = reinterpret_cast<double*>(static_cast<uintptr_t>(ext_0079AF40(count * 8u)));
    }

    uint32_t result = count;
    if (ext_007B12E0(a1, a2, values) != 0) {
        bool uniform = true;
        for (uint32_t i = 1; i < count; ++i) {
            // x87 fcomp leaves C3 set for both equal and unordered operands.
            const bool same = (values[i] == values[0]) || std::isunordered(values[i], values[0]);
            if (!same) {
                uniform = false;
                break;
            }
        }

        if (uniform) {
            *out = values[0];
            result = 1;
        } else {
            const uint16_t key = lift_field<uint16_t>(a2, 0x00);
            void* entry = reinterpret_cast<void*>(static_cast<uintptr_t>(
                ext_007AF5E0(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(a1)), key)));
            const uint32_t entryValue = lift_field<uint32_t>(entry, 0x10);
            ext_0079B140(lift_field<uint32_t>(a1, 0x00), 0x00AB14E4u, entryValue);
        }
    }

    if (values != local) {
        ext_0079AF50(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(values)));
    }
    return result;
}
} // namespace lift_007B1200

// [0x007BCCA0] sub_007BCCA0 (744 bytes)
namespace lift_007BCCA0 {
// Known callee 0x0079B850: flushStreamBuffer (Flushes the stream write buffer, optionally applying byte lookup encoding, and resets buffer state.)
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer

// @name encodeBitPlaneRle_007BCCA0
// @summary Encodes a dword array into the stream buffer one byte-plane at a time (shifts 24/16/8/0), emitting RLE runs of >=4 equal masked values and literal chunks; flushes via 0x0079B850 when the buffer runs low and returns 0xFFFFFFFF if that flush fails.
// @field Unknown +0x1cc void* encodeParams
// @field Unknown +0x1dc int32_t bufLimit
// @field Unknown +0x1e0 uint8_t* outCursor
// @field Unknown +0x1e4 int32_t bufUsed
uint32_t fn_007BCCA0(void* a1, void* a2, int32_t a3) {
    uint8_t* self = static_cast<uint8_t*>(a1);
    uint8_t* params = lift_field<uint8_t*>(self, 0x1CC);

    // units = count / params->divisor (params+0x08)
    const int32_t units = a3 / lift_field<int32_t>(params, 0x08);

    uint32_t* data;
    if (lift_field<int32_t>(params, 0x00) != 2) {
        // Mode != 2: params->fn(params, src, units) fills a staging buffer at params+0x0C.
        using FillFn = void (*)(void*, void*, int32_t);
        lift_field<FillFn>(params, 0x14)(params, a2, units);
        data = static_cast<uint32_t*>(lift_field<void*>(params, 0x0C));
    } else {
        data = static_cast<uint32_t*>(a2);
    }

    const int32_t limit = lift_field<int32_t>(self, 0x1DC);
    uint8_t* out = lift_field<uint8_t*>(self, 0x1E0);
    int32_t remain = limit - lift_field<int32_t>(self, 0x1E4);

    for (int32_t shift = 24; shift >= 0; shift -= 8) {
        int32_t pos = 0;
        if (units <= 0) {
            continue;
        }

        do {
            // Keep at least 4 bytes of room; otherwise flush the buffer.
            if (remain < 4) {
                lift_field<uint8_t*>(self, 0x1E0) = out;
                lift_field<int32_t>(self, 0x1E4) = limit - remain;
                if (ext_0079B850(self) == 0) {
                    return 0xFFFFFFFFu;
                }
                out = lift_field<uint8_t*>(self, 0x1E0);
                remain = limit - lift_field<int32_t>(self, 0x1E4);
            }

            const uint32_t mask = 0xFFu << shift;
            const int32_t litStart = pos;
            int32_t scan = pos;
            int32_t runCnt = 0;

            // Scan forward: short equal runs (<4) are absorbed into the pending literal;
            // stop at the first run of >=4 equal masked values.
            while (scan < units) {
                const uint32_t key = data[scan] & mask;
                int32_t cnt = 1;
                for (;;) {
                    const int32_t j = scan + cnt;
                    if (j >= units) {
                        break;
                    }
                    if ((data[j] & mask) != key) {
                        break;
                    }
                    ++cnt;
                    if (cnt >= 0x81) {
                        break;
                    }
                }
                runCnt = cnt;
                if (cnt >= 4) {
                    break;
                }
                scan += cnt;
            }

            // Pending literal is [litStart, scan).
            int32_t lit = litStart;
            const int32_t litLen = scan - litStart;
            bool handled = false;
            if (litLen == 2 || litLen == 3) {
                // Two or three equal values: emit as a short run record.
                const uint32_t first = data[litStart] & mask;
                bool allEqual = (data[litStart + 1] & mask) == first;
                for (int32_t k = litStart + 2; allEqual && k < scan; ++k) {
                    allEqual = (data[k] & mask) == first;
                }
                if (allEqual) {
                    out[0] = static_cast<uint8_t>((scan - litStart) + 0x7E);
                    out[1] = static_cast<uint8_t>(first >> shift);
                    out += 2;
                    remain -= 2;
                    lit = scan;
                    handled = true;
                }
            }

            if (!handled) {
                // General literal emission in chunks of up to 0x7F values.
                while (lit < scan) {
                    int32_t n = scan - lit;
                    if (n > 0x7F) {
                        n = 0x7F;
                    }
                    if (remain < n + 3) {
                        lift_field<uint8_t*>(self, 0x1E0) = out;
                        lift_field<int32_t>(self, 0x1E4) = limit - remain;
                        if (ext_0079B850(self) == 0) {
                            return 0xFFFFFFFFu;
                        }
                        out = lift_field<uint8_t*>(self, 0x1E0);
                        remain = limit - lift_field<int32_t>(self, 0x1E4);
                    }
                    out[0] = static_cast<uint8_t>(n);
                    out += 1;
                    remain -= 1;
                    for (int32_t k = 0; k < n; ++k) {
                        out[k] = static_cast<uint8_t>(data[lit + k] >> shift);
                    }
                    out += n;
                    remain -= n;
                    lit += n;
                }
            }

            // Emit the run that terminated the scan (if any).
            if (runCnt >= 4) {
                out[0] = static_cast<uint8_t>(runCnt + 0x7E);
                out[1] = static_cast<uint8_t>(data[scan] >> shift);
                out += 2;
                remain -= 2;
            } else {
                runCnt = 0;
            }

            pos = scan + runCnt;
        } while (pos < units);
    }

    lift_field<uint8_t*>(self, 0x1E0) = out;
    lift_field<int32_t>(self, 0x1E4) = limit - remain;
    return 0;
}
} // namespace lift_007BCCA0

// [0x007BC8B0] sub_007BC8B0 (782 bytes)
namespace lift_007BC8B0 {
// Known callee 0x0079B850: flushStreamBuffer (Flushes the stream write buffer, optionally applying byte lookup encoding, and resets buffer state.)
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer

// @name encodeWordBitPlaneRle_007BC8B0
// @summary Encodes a 16-bit word array into the stream buffer as two byte planes (high byte, then low byte), emitting RLE runs of 4..129 equal masked values (header = runLen+126), short equal pairs/triples as run headers, and literal chunks of up to 127; flushes via 0x0079B850 when the buffer runs low and returns 0xFFFFFFFF if that flush fails.
// @field Unknown +0x1cc void* encodeParams
// @field Unknown +0x1dc int32_t bufLimit
// @field Unknown +0x1e0 uint8_t* outCursor
// @field Unknown +0x1e4 int32_t bufUsed
uint32_t fn_007BC8B0(void* a1, void* a2, int32_t a3) {
    uint8_t* self = static_cast<uint8_t*>(a1);
    uint8_t* params = lift_field<uint8_t*>(self, 0x1CC);

    // units = count / params->divisor (params+0x08), signed division
    const int32_t units = a3 / lift_field<int32_t>(params, 0x08);

    uint16_t* data;
    if (lift_field<int32_t>(params, 0x00) == 1) {
        data = static_cast<uint16_t*>(a2);
    } else {
        // Mode != 1: params->fn(params, src, units) fills a staging buffer at params+0x0C.
        using FillFn = void (*)(void*, void*, int32_t);
        void* staging = lift_field<void*>(params, 0x0C);
        lift_field<FillFn>(params, 0x14)(params, a2, units);
        data = static_cast<uint16_t*>(staging);
    }

    uint8_t* out = lift_field<uint8_t*>(self, 0x1E0);
    int32_t remain = lift_field<int32_t>(self, 0x1DC) - lift_field<int32_t>(self, 0x1E4);

    // Flush the buffer state back to self and call the flush helper.
    auto flushAt = [&]() -> bool {
        lift_field<uint8_t*>(self, 0x1E0) = out;
        lift_field<int32_t>(self, 0x1E4) = lift_field<int32_t>(self, 0x1DC) - remain;
        if (ext_0079B850(self) == 0) {
            return false;
        }
        out = lift_field<uint8_t*>(self, 0x1E0);
        remain = lift_field<int32_t>(self, 0x1DC) - lift_field<int32_t>(self, 0x1E4);
        return true;
    };

    for (int32_t shift = 8; shift >= 0; shift -= 8) {
        if (units <= 0) {
            continue;
        }

        const uint32_t mask = 0xFFu << shift;
        // Masked word as the original compares it: sign-extended from 16 bits.
        const auto keyOf = [mask](uint16_t w) -> uint32_t {
            return static_cast<uint32_t>(
                static_cast<int32_t>(static_cast<int16_t>(static_cast<uint16_t>(w & mask))));
        };

        int32_t litStart = 0;
        do {
            // Keep at least 4 bytes of room; otherwise flush the buffer.
            if (remain < 4) {
                if (!flushAt()) {
                    return 0xFFFFFFFFu;
                }
            }

            // Scan forward from litStart for a run of equal masked values.
            int32_t scan = litStart;
            int32_t runCnt = 1;
            for (;;) {
                runCnt = 1;
                const uint32_t key = keyOf(data[scan]);
                while (scan + runCnt < units && (data[scan + runCnt] & mask) == key) {
                    if (++runCnt == 0x81) {
                        break;
                    }
                }
                if (runCnt >= 4) {
                    break;
                }
                // Short run: absorb into the pending literal and keep scanning.
                scan += runCnt;
                if (scan >= units) {
                    break;
                }
            }

            // Literal [litStart, scan) length; 2-3 equal leading values form a short run.
            const int32_t litLen = scan - litStart;
            bool pairRun = false;
            if (litLen == 2 || litLen == 3) {
                const uint32_t key0 = keyOf(data[litStart]);
                if ((data[litStart + 1] & mask) == key0) {
                    int32_t idx = litStart + 2;
                    while (idx != scan && (data[idx] & mask) == key0) {
                        ++idx;
                    }
                    pairRun = (idx == scan);
                }
            }

            if (pairRun) {
                *out++ = static_cast<uint8_t>(litLen + 0x7E);
                *out++ = static_cast<uint8_t>((data[litStart] & mask) >> shift);
                remain -= 2;
                litStart = scan;
            } else {
                // Emit the pending literal in chunks of at most 127 values.
                while (litStart < scan) {
                    int32_t cnt = scan - litStart;
                    if (cnt > 0x7F) {
                        cnt = 0x7F;
                    }
                    if (remain < cnt + 3) {
                        if (!flushAt()) {
                            return 0xFFFFFFFFu;
                        }
                    }
                    *out++ = static_cast<uint8_t>(cnt);
                    --remain;
                    for (int32_t i = 0; i < cnt; ++i) {
                        *out++ = static_cast<uint8_t>(data[litStart + i] >> shift);
                    }
                    remain -= cnt;
                    litStart += cnt;
                }
            }

            // Emit the run found at scan (length 4..129).
            if (runCnt >= 4) {
                *out++ = static_cast<uint8_t>(runCnt + 0x7E);
                *out++ = static_cast<uint8_t>(data[scan] >> shift);
                remain -= 2;
                litStart = scan + runCnt;
            } else {
                litStart = scan;
            }
        } while (litStart < units);
    }

    lift_field<uint8_t*>(self, 0x1E0) = out;
    lift_field<int32_t>(self, 0x1E4) = lift_field<int32_t>(self, 0x1DC) - remain;
    return 0;
}
} // namespace lift_007BC8B0

// [0x007BEA30] sub_007BEA30 (879 bytes)
namespace lift_007BEA30 {
// @name lzwDecodeToBuffer_007BEA30
// @summary GIF-style LZW decoder: emits up to count bytes into dst from a 9..12-bit code stream at self+0x1E0 using the table at ctx+0x64; resumes skipped output from ctx+0x48; returns 1 on completion, or 0 after calling the optional hook when input ran out early.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x164 DWORD field_0x164
// @field Unknown +0x16C DWORD field_0x16C
// @field Unknown +0x1CC LzwState* lzwState
// @field Unknown +0x1E0 BYTE* inputPtr
// @field LzwState +0x30 WORD codeWidth
// @field LzwState +0x38 DWORD bitBuffer
// @field LzwState +0x3C INT bitCount
// @field LzwState +0x44 DWORD codeMask
// @field LzwState +0x48 DWORD pendingSkip
// @field LzwState +0x4C INT inputBitsAvail
// @field LzwState +0x54 BYTE* curEntry
// @field LzwState +0x58 BYTE* prevEntry
// @field LzwState +0x5C BYTE* nextFreeEntry
// @field LzwState +0x60 BYTE* entryLimit
// @field LzwState +0x64 BYTE* tableBase
// @field LzwEntry +0x00 BYTE* prefix
// @field LzwEntry +0x04 WORD len
// @field LzwEntry +0x06 BYTE suffix
// @field LzwEntry +0x07 BYTE first


// Known callee 0x007AF620: ForwardToCallbackWithArgPtr (If the global callback pointer is set, call it cdecl with (a1, a2, &a3) and return.)
extern void ext_007AF620(); // ForwardToCallbackWithArgPtr
// Known callee 0x0079B140: DispatchThreeArgsToOptionalHook (If the global hook pointer mem_00AAFC2C is non-null, call it with (a1, a2, &a3); otherwise do nothing.)
extern void ext_0079B140(); // DispatchThreeArgsToOptionalHook
// Pushed constant addresses passed as the second argument to the callees.
extern int mem_00AB2470;
extern int mem_00AB24E4;

static inline uint8_t* lzw_next(const uint8_t* entry) {
    return lift_field<uint8_t*>(entry, 0);
}

int fn_007BEA30(void* self, uint8_t* dst, uint32_t count) {
    uint8_t* const S = static_cast<uint8_t*>(self);
    uint8_t* const ctx = lift_field<uint8_t*>(S, 0x1CC);

    uint8_t* cur = nullptr;
    uint8_t* e = nullptr;
    uint8_t* w = nullptr;
    uint8_t* out = dst;
    uint8_t* ip = nullptr;
    uint8_t* prev = nullptr;
    uint8_t* nextFree = nullptr;
    uint8_t* limit = nullptr;
    uint8_t* base = nullptr;
    uint32_t skip = 0;
    uint32_t n = 0;
    uint32_t mask = 0;
    uint32_t bits = 0;
    uint32_t code = 0;
    uint32_t width = 0;
    uint32_t len = 0;
    int32_t avail = 0;
    int32_t bitCount = 0;
    int32_t availBits = 0;
    int32_t remain = static_cast<int32_t>(count);

    // Phase 1: drain pending skip bytes from the entry chain.
    skip = lift_field<uint32_t>(ctx, 0x48);
    if (skip != 0) {
        cur = lift_field<uint8_t*>(ctx, 0x54);
        avail = static_cast<int32_t>(lift_field<uint16_t>(cur, 4)) - static_cast<int32_t>(skip);
        if (avail > static_cast<int32_t>(count)) {
            lift_field<uint32_t>(ctx, 0x48) = skip + count;
            do {
                cur = lzw_next(cur);
                --avail;
            } while (avail > static_cast<int32_t>(count));
            out = dst + count;
            n = count;
            do {
                --out;
                *out = lift_field<uint8_t>(cur, 6);
                cur = lzw_next(cur);
                --n;
            } while (n != 0);
            return 1;
        }
        out = dst + avail;
        remain = static_cast<int32_t>(count) - avail;
        cur = lift_field<uint8_t*>(ctx, 0x54);
        n = static_cast<uint32_t>(avail);
        do {
            --out;
            *out = lift_field<uint8_t>(cur, 6);
            cur = lzw_next(cur);
            --n;
        } while (n != 0);
        lift_field<uint32_t>(ctx, 0x48) = 0;
    }

    // Phase 2: LZW code loop.
    base = lift_field<uint8_t*>(ctx, 0x64);
    mask = lift_field<uint32_t>(ctx, 0x44);
    bits = lift_field<uint32_t>(ctx, 0x38);
    bitCount = lift_field<int32_t>(ctx, 0x3C);
    width = lift_field<uint16_t>(ctx, 0x30);
    availBits = lift_field<int32_t>(ctx, 0x4C);
    ip = lift_field<uint8_t*>(S, 0x1E0);
    prev = lift_field<uint8_t*>(ctx, 0x58);
    nextFree = lift_field<uint8_t*>(ctx, 0x5C);
    limit = lift_field<uint8_t*>(ctx, 0x60);

    if (remain <= 0) {
        goto L_end;
    }

L_loop:
    if (availBits < static_cast<int32_t>(width)) {
        goto L_err;
    }
    bits |= static_cast<uint32_t>(*ip) << bitCount;
    bitCount += 8;
    ++ip;
    if (bitCount < static_cast<int32_t>(width)) {
        bits |= static_cast<uint32_t>(*ip) << bitCount;
        ++ip;
        bitCount += 8;
    }

    code = (mask & 0xFFFFu) & (bits & 0xFFFFu);
    bits = static_cast<uint32_t>(static_cast<int32_t>(bits) >> width);
    bitCount -= static_cast<int32_t>(width);
    availBits -= static_cast<int32_t>(width);
    lift_field<int32_t>(ctx, 0x4C) = availBits;
    if (code == 0x101u) {
        goto L_end;
    }
    if (code != 0x100u) {
        goto L_regular;
    }

    // Clear code: reset width/mask/table pointers, then read a literal.
L_clear:
    width = 9;
    mask = 0x1FFu;
    nextFree = base + 258 * 8;
    limit = base + 511 * 8;
    if (availBits < 9) {
        goto L_err;
    }
    bits |= static_cast<uint32_t>(*ip) << bitCount;
    bitCount += 8;
    ++ip;
    if (bitCount < 9) {
        bits |= static_cast<uint32_t>(*ip) << bitCount;
        ++ip;
        bitCount += 8;
    }
    code = bits & 0x1FFu;
    bitCount -= 9;
    availBits -= 9;
    bits = static_cast<uint32_t>(static_cast<int32_t>(bits) >> 9);
    lift_field<int32_t>(ctx, 0x4C) = availBits;
    if (code == 0x101u) {
        goto L_end;
    }
    *out = static_cast<uint8_t>(code);
    ++out;
    --remain;
    prev = base + code * 8;
    goto L_tail;

    // Regular code: add a new table entry (prev + first char), then emit.
L_regular:
    cur = base + code * 8;
    lift_field<uint8_t*>(nextFree, 0) = prev;
    lift_field<uint8_t>(nextFree, 7) = lift_field<uint8_t>(prev, 7);
    lift_field<uint16_t>(nextFree, 4) = static_cast<uint16_t>(lift_field<uint16_t>(prev, 4) + 1);
    if (reinterpret_cast<uintptr_t>(cur) >= reinterpret_cast<uintptr_t>(nextFree)) {
        lift_field<uint8_t>(nextFree, 6) = lift_field<uint8_t>(nextFree, 7);
    } else {
        lift_field<uint8_t>(nextFree, 6) = lift_field<uint8_t>(cur, 7);
    }
    nextFree += 8;
    if (reinterpret_cast<uintptr_t>(nextFree) > reinterpret_cast<uintptr_t>(limit)) {
        width += 1;
        if (width > 12) {
            width = 12;
        }
        mask = (1u << width) - 1u;
        limit = base + static_cast<size_t>(mask) * 8;
    }
    prev = cur;
    if (code < 0x100u) {
        goto L_literal;
    }

    len = lift_field<uint16_t>(cur, 4);
    if (static_cast<int32_t>(len) > remain) {
        goto L_partial;
    }
    w = out + len;
    remain -= static_cast<int32_t>(len);
    out = w;
    e = cur;
    do {
        --w;
        *w = lift_field<uint8_t>(e, 6);
        e = lzw_next(e);
    } while (e != nullptr);
    goto L_tail;

L_literal:
    *out = static_cast<uint8_t>(code);
    ++out;
    --remain;

L_tail:
    if (remain <= 0) {
        goto L_end;
    }
    goto L_loop;

    // Output straddles the end of the request: emit the tail and stash the rest in ctx+0x48.
L_partial:
    lift_field<uint8_t*>(ctx, 0x54) = cur;
    e = cur;
    do {
        e = lzw_next(e);
        len = lift_field<uint16_t>(e, 4);
    } while (static_cast<int32_t>(len) > remain);
    lift_field<uint32_t>(ctx, 0x48) = static_cast<uint32_t>(remain);
    w = out + remain;
    n = static_cast<uint32_t>(remain);
    do {
        --w;
        *w = lift_field<uint8_t>(e, 6);
        e = lzw_next(e);
        --n;
    } while (n != 0);
    remain = 0;
    goto L_end;

    // Input exhausted before a full code: report via callback.
L_err:
    {
        using ForwardFn = void (*)(uint32_t, uint32_t, uint32_t);
        uint32_t a1 = lift_field<uint32_t>(S, 0);
        uint32_t cb = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB2470));
        uint32_t a3 = lift_field<uint32_t>(S, 0x16C);
        reinterpret_cast<ForwardFn>(&ext_007AF620)(a1, cb, a3);
    }
    goto L_end;

L_end:
    lift_field<uint8_t*>(S, 0x1E0) = ip;
    lift_field<uint8_t*>(ctx, 0x58) = prev;
    lift_field<uint8_t*>(ctx, 0x60) = limit;
    lift_field<uint32_t>(ctx, 0x44) = mask;
    lift_field<uint8_t*>(ctx, 0x5C) = nextFree;
    lift_field<uint16_t>(ctx, 0x30) = static_cast<uint16_t>(width);
    lift_field<uint32_t>(ctx, 0x38) = bits;
    lift_field<int32_t>(ctx, 0x3C) = bitCount;
    if (remain <= 0) {
        return 1;
    }
    {
        using HookFn = void (*)(uint32_t, uint32_t, uint32_t, uint32_t);
        uint32_t a1 = lift_field<uint32_t>(S, 0);
        uint32_t cb = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&mem_00AB24E4));
        uint32_t a3 = lift_field<uint32_t>(S, 0x164);
        reinterpret_cast<HookFn>(&ext_0079B140)(a1, cb, a3, static_cast<uint32_t>(remain));
    }
    return 0;
}

} // namespace lift_007BEA30

// [0x007BEE40] sub_007BEE40 (902 bytes)
namespace lift_007BEE40 {
// Known callee 0x0079B850: flushStreamBuffer (Flushes the stream write buffer, optionally applying byte lookup encoding, and resets buffer state.)
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer
// Known callee 0x007BF2B0: Unknown::FillMinusOneTable (Fills 1125 blocks of 8 dwords (stride 8, walking backward 0x40 per block) plus one trailing dword in a table at self->+0x5c+0x11940 with -1.)
extern void ext_007BF2B0(void* self); // FillMinusOneTable

// 32-bit guest addresses are carried as uint32_t and converted only at the access.
static inline uint8_t* lift_addr(uint32_t a) {
    return reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(a));
}

// Equivalent of: *cursor = v; cursor++  (the asm writes through the old cursor, then advances).
static inline void lift_put8(uint32_t& cursor, uint8_t v) {
    *lift_addr(cursor) = v;
    cursor += 1;
}

// @name lzwEncodeChunk_007BEE40
// @summary LZW-style encoder: packs variable-width dictionary codes from src into the stream output buffer via a 9001-entry hash table, resets the dictionary at code 0xffe, and flushes the stream when the output cursor passes the limit.
// @field Unknown +0x1cc uint32_t field_0x1cc
// @field Unknown +0x1d8 uint32_t field_0x1d8
// @field Unknown +0x1e0 uint32_t field_0x1e0
// @field Unknown +0x1e4 uint32_t field_0x1e4
// @field Unknown +0x30 uint16_t field_0x30
// @field Unknown +0x32 uint16_t field_0x32
// @field Unknown +0x34 uint16_t field_0x34
// @field Unknown +0x38 uint32_t field_0x38
// @field Unknown +0x3c uint32_t field_0x3c
// @field Unknown +0x44 uint32_t field_0x44
// @field Unknown +0x48 uint32_t field_0x48
// @field Unknown +0x4c uint32_t field_0x4c
// @field Unknown +0x50 uint32_t field_0x50
// @field Unknown +0x54 uint32_t field_0x54
// @field Unknown +0x58 uint32_t field_0x58
// @field Unknown +0x5c uint32_t field_0x5c
uint32_t fn_007BEE40(void* self, const uint8_t* src, int32_t count) {
    uint8_t* obj = static_cast<uint8_t*>(self);
    uint32_t stAddr = lift_field<uint32_t>(obj, 0x1cc);
    if (stAddr == 0) {
        return 0;
    }
    uint8_t* st = lift_addr(stAddr);

    uint32_t bitw    = lift_field<uint16_t>(st, 0x30);  // code width in bits
    uint32_t maxCode = lift_field<uint16_t>(st, 0x32);  // largest code at current width
    uint32_t ctr     = lift_field<uint16_t>(st, 0x34);  // next free dictionary code
    uint32_t bitacc  = lift_field<uint32_t>(st, 0x38);  // pending output bits
    int32_t  bitcnt  = static_cast<int32_t>(lift_field<uint32_t>(st, 0x3c));
    uint32_t sym     = lift_field<uint16_t>(st, 0x44);  // current (prefix) code
    uint32_t thr     = lift_field<uint32_t>(st, 0x48);
    uint32_t pos     = lift_field<uint32_t>(st, 0x50);
    uint32_t bits    = lift_field<uint32_t>(st, 0x54);
    uint32_t limit   = lift_field<uint32_t>(st, 0x58);
    uint32_t tableA  = lift_field<uint32_t>(st, 0x5c);  // 9001 entries of {int32 key; uint16 code; pad}
    uint32_t wp      = lift_field<uint32_t>(obj, 0x1e0); // output write cursor
    int32_t  n       = count;

    if (sym == 0xffff && n > 0) {
        // First byte of the chunk: emit the leading clear-code bits, then take the byte as the prefix.
        bitacc = (bitacc << (bitw & 31)) | 0x100;
        bitcnt = bitcnt + static_cast<int32_t>(bitw) - 8;
        uint8_t out = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
        lift_put8(wp, out);
        if (bitcnt >= 8) {
            bitcnt -= 8;
            out = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
            lift_put8(wp, out);
        }
        bits += bitw;
        sym = src[0];
        src += 1;
        pos += 1;
        n -= 1;
    }

    for (int32_t rem = n; rem > 0; --rem) {
        sym &= 0xffff;
        const uint32_t prefix = sym;
        const uint8_t b = *src++;
        pos += 1;

        const uint32_t key1 = (static_cast<uint32_t>(b) << 12) + prefix;
        uint32_t idx = (static_cast<uint32_t>(b) << 5) ^ prefix;
        uint32_t cur = tableA + idx * 8;
        uint32_t key = lift_field<uint32_t>(lift_addr(cur), 0);

        if (key == key1) {
            sym = lift_field<uint16_t>(lift_addr(cur), 4);
            continue;
        }

        bool hit = false;
        if (static_cast<int32_t>(key) >= 0) {
            // Collision: secondary probe with step (9001 - idx), wrapping the table.
            int32_t step = 0x2329 - static_cast<int32_t>(idx);
            if (idx == 0) {
                step = 1;
            }
            for (;;) {
                idx = static_cast<uint32_t>(static_cast<int32_t>(idx) - step);
                cur = cur - static_cast<uint32_t>(step) * 8;
                if (static_cast<int32_t>(idx) < 0) {
                    idx += 0x2329;
                    cur += 0x11948;
                }
                key = lift_field<uint32_t>(lift_addr(cur), 0);
                if (key == key1) {
                    sym = lift_field<uint16_t>(lift_addr(cur), 4);
                    hit = true;
                    break;
                }
                if (static_cast<int32_t>(key) < 0) {
                    break;
                }
            }
        }
        if (hit) {
            continue;
        }

        // Miss: cur is the empty slot. Flush output if the cursor passed the limit.
        if (wp > limit) {
            lift_field<uint32_t>(obj, 0x1e4) = wp - lift_field<uint32_t>(obj, 0x1d8);
            ext_0079B850(obj);
            wp = lift_field<uint32_t>(obj, 0x1d8);
        }

        // Emit the prefix code.
        bitacc = (bitacc << (bitw & 31)) | prefix;
        bitcnt = bitcnt + static_cast<int32_t>(bitw) - 8;
        uint8_t out = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
        lift_put8(wp, out);
        if (bitcnt >= 8) {
            bitcnt -= 8;
            out = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
            lift_put8(wp, out);
        }

        bits += bitw;
        // Add the new dictionary entry.
        lift_field<uint16_t>(lift_addr(cur), 4) = static_cast<uint16_t>(ctr);
        ctr += 1;
        lift_field<uint32_t>(lift_addr(cur), 0) = key1;
        sym = b;

        bool reset = (ctr == 0xffe);
        if (!reset) {
            if (static_cast<int32_t>(ctr) > static_cast<int32_t>(maxCode)) {
                bitw += 1;
                maxCode = (1u << (bitw & 31)) - 1;
                continue;
            }
            if (static_cast<int32_t>(pos) < static_cast<int32_t>(thr)) {
                continue;
            }
            thr = pos + 0x2710;
            uint32_t q;
            if (static_cast<int32_t>(pos) <= 0x7fffff) {
                q = static_cast<uint32_t>(static_cast<int32_t>(pos << 8) / static_cast<int32_t>(bits));
            } else {
                int32_t d = static_cast<int32_t>(bits) >> 8;
                if (d != 0) {
                    q = static_cast<uint32_t>(static_cast<int32_t>(pos) / d);
                } else {
                    q = 0x7fffffff;
                }
            }
            if (static_cast<int32_t>(q) > static_cast<int32_t>(lift_field<uint32_t>(st, 0x4c))) {
                lift_field<uint32_t>(st, 0x4c) = q;
                continue;
            }
            reset = true;
        }

        // Dictionary reset: rebuild the hash table, then emit the clear code.
        ext_007BF2B0(st);
        lift_field<uint32_t>(st, 0x4c) = 0;
        bitacc = (bitacc << (bitw & 31)) | 0x100;
        bitcnt = bitcnt + static_cast<int32_t>(bitw) - 8;
        bits = 0;
        ctr = 0x102;
        wp = pos + 1;
        *lift_addr(pos) = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
        if (bitcnt >= 8) {
            bitcnt -= 8;
            wp = pos + 2;
            *lift_addr(pos + 1) = static_cast<uint8_t>(static_cast<int32_t>(bitacc) >> (bitcnt & 31));
        }
        bits = bitw;
        bitw = 9;
        maxCode = 0x1ff;
    }

    // Write back the encoder state.
    lift_field<uint32_t>(st, 0x50) = pos;
    lift_field<uint32_t>(st, 0x44) = sym & 0xffff;
    lift_field<uint32_t>(st, 0x54) = bits;
    lift_field<uint16_t>(st, 0x34) = static_cast<uint16_t>(ctr);
    lift_field<uint32_t>(st, 0x48) = thr;
    lift_field<uint16_t>(st, 0x32) = static_cast<uint16_t>(maxCode);
    lift_field<uint32_t>(st, 0x3c) = static_cast<uint32_t>(bitcnt);
    lift_field<uint32_t>(st, 0x38) = bitacc;
    lift_field<uint16_t>(st, 0x30) = static_cast<uint16_t>(bitw);
    lift_field<uint32_t>(obj, 0x1e0) = wp;
    return 1;
}
} // namespace lift_007BEE40

// [0x007BE660] sub_007BE660 (944 bytes)
namespace lift_007BE660 {
// @name lzwDecodeToBuffer_007BE660
// @summary GIF-style LZW decoder: emits up to count bytes into dst from a 9..12-bit code stream at self+0x1E0 using the table at ctx+0x64; resumes skipped output from ctx+0x48; returns 1 on completion, or 0 after calling the optional hook when input ran out early.
// @field Unknown +0x00 DWORD field_0x00
// @field Unknown +0x164 DWORD field_0x164
// @field Unknown +0x16C DWORD field_0x16C
// @field Unknown +0x1CC LzwState* lzwState
// @field Unknown +0x1E0 BYTE* inputPtr
// @field LzwState +0x30 WORD codeWidth
// @field LzwState +0x38 DWORD bitBuffer
// @field LzwState +0x3C INT bitCount
// @field LzwState +0x44 DWORD codeMask
// @field LzwState +0x48 DWORD pendingSkip
// @field LzwState +0x4C INT inputBitsAvail
// @field LzwState +0x54 BYTE* curEntry
// @field LzwState +0x58 BYTE* prevEntry
// @field LzwState +0x5C BYTE* nextFreeEntry
// @field LzwState +0x60 BYTE* entryLimit
// @field LzwState +0x64 BYTE* tableBase
// @field LzwEntry +0x00 BYTE* prefix
// @field LzwEntry +0x04 WORD len
// @field LzwEntry +0x06 BYTE suffix
// @field LzwEntry +0x07 BYTE first


extern void ext_007AF620(uint32_t a1, void* a2, uint32_t a3); // ForwardToCallbackWithArgPtr
extern void ext_007BEA10(void* self); // ForwardObjectFieldsToOptionalHook
extern void ext_0079B140(uint32_t a1, void* a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

extern int mem_00AB2470;
extern int mem_00AB2434;

static inline uint8_t* lzw_next(const uint8_t* entry) {
    return lift_field<uint8_t*>(entry, 0);
}

int fn_007BE660(void* self, uint8_t* dst, int32_t count) {
    uint8_t* const S = static_cast<uint8_t*>(self);
    uint8_t* const ctx = lift_field<uint8_t*>(S, 0x1CC);

    uint8_t* out = dst;
    int32_t rem = count;

    uint32_t skip = lift_field<uint32_t>(ctx, 0x48);
    if (skip != 0) {
        uint8_t* cur = lift_field<uint8_t*>(ctx, 0x54);
        int32_t n = static_cast<int32_t>(lift_field<uint16_t>(cur, 0x04)) - static_cast<int32_t>(skip);
        if (n > count) {
            lift_field<uint32_t>(ctx, 0x48) = skip + static_cast<uint32_t>(count);
            cur = lzw_next(cur);
            n--;
            while (n > count && cur != nullptr) {
                cur = lzw_next(cur);
                n--;
            }
            if (cur != nullptr) {
                uint8_t* w = dst + count;
                do {
                    w--;
                    *w = lift_field<uint8_t>(cur, 0x06);
                    cur = lzw_next(cur);
                    rem--;
                } while (rem != 0 && cur != nullptr);
            }
            return 1;
        } else {
            uint8_t* w = dst + n;
            rem = count - n;
            out = w;
            do {
                w--;
                *w = lift_field<uint8_t>(cur, 0x06);
                cur = lzw_next(cur);
                n--;
            } while (n != 0 && cur != nullptr);
            lift_field<uint32_t>(ctx, 0x48) = 0;
        }
    }

    uint32_t mask = lift_field<uint32_t>(ctx, 0x44);
    uint8_t* ip = lift_field<uint8_t*>(S, 0x1E0);
    uint8_t* prev = lift_field<uint8_t*>(ctx, 0x58);
    uint32_t bits = lift_field<uint32_t>(ctx, 0x38);
    int32_t bitCount = lift_field<int32_t>(ctx, 0x3C);
    uint8_t* limit = lift_field<uint8_t*>(ctx, 0x60);
    uint8_t* nextFree = lift_field<uint8_t*>(ctx, 0x5C);
    int32_t width = static_cast<int32_t>(lift_field<uint16_t>(ctx, 0x30));

    while (rem > 0) {
        int32_t avail = lift_field<int32_t>(ctx, 0x4C);
        if (avail < width) {
            ext_007AF620(lift_field<uint32_t>(S, 0x00), &mem_00AB2470, lift_field<uint32_t>(S, 0x16C));
            break;
        }

        bits = (bits << 8) | *ip++;
        bitCount += 8;
        if (bitCount < width) {
            bits = (bits << 8) | *ip++;
            bitCount += 8;
        }

        bitCount -= width;
        uint32_t code = (static_cast<uint32_t>(static_cast<int32_t>(bits) >> bitCount)) & mask;
        lift_field<int32_t>(ctx, 0x4C) = avail - width;

        uint16_t code16 = static_cast<uint16_t>(code);
        if (code16 == 0x101) {
            break;
        }

        if (code16 == 0x100) {
            uint8_t* base = lift_field<uint8_t*>(ctx, 0x64);
            int32_t avail2 = lift_field<int32_t>(ctx, 0x4C);
            width = 9;
            mask = 0x1FF;
            nextFree = base + 0x810;
            limit = base + 0xFF0;
            if (avail2 < 9) {
                ext_007AF620(lift_field<uint32_t>(S, 0x00), &mem_00AB2470, lift_field<uint32_t>(S, 0x16C));
                break;
            }

            bits = (bits << 8) | *ip++;
            bitCount += 8;
            if (bitCount < 9) {
                bits = (bits << 8) | *ip++;
                bitCount += 8;
            }

            bitCount -= 9;
            uint32_t c2 = (static_cast<uint32_t>(static_cast<int32_t>(bits) >> bitCount)) & 0x1FF;
            lift_field<int32_t>(ctx, 0x4C) = avail2 - 9;

            if (static_cast<uint16_t>(c2) == 0x101) {
                break;
            }

            *out++ = static_cast<uint8_t>(c2);
            rem--;
            prev = lift_field<uint8_t*>(ctx, 0x64) + (static_cast<uint16_t>(c2) * 8);
            continue;
        }

        uint8_t* base = lift_field<uint8_t*>(ctx, 0x64);
        uint8_t* e = base + (code16 * 8);

        lift_field<uint8_t*>(nextFree, 0x00) = prev;
        lift_field<uint8_t>(nextFree, 0x07) = lift_field<uint8_t>(prev, 0x07);
        lift_field<uint16_t>(nextFree, 0x04) = static_cast<uint16_t>(lift_field<uint16_t>(prev, 0x04) + 1);
        lift_field<uint8_t>(nextFree, 0x06) = (e < nextFree) ? lift_field<uint8_t>(e, 0x07) : lift_field<uint8_t>(nextFree, 0x07);

        nextFree += 8;
        if (nextFree > limit) {
            width++;
            if (width > 12) {
                width = 12;
            }
            mask = (1u << width) - 1u;
            limit = lift_field<uint8_t*>(ctx, 0x64) + mask * 8 - 8;
        }

        prev = e;
        if (code16 < 0x100) {
            *out++ = static_cast<uint8_t>(code16);
            rem--;
        } else {
            int32_t len = static_cast<int32_t>(lift_field<uint16_t>(e, 0x04));
            if (len > rem) {
                lift_field<uint8_t*>(ctx, 0x54) = e;
                e = lzw_next(e);
                while (e != nullptr && static_cast<int32_t>(lift_field<uint16_t>(e, 0x04)) > rem) {
                    e = lzw_next(e);
                }
                if (e != nullptr) {
                    lift_field<int32_t>(ctx, 0x48) = rem;
                    uint8_t* w = out + rem;
                    do {
                        w--;
                        *w = lift_field<uint8_t>(e, 0x06);
                        e = lzw_next(e);
                        rem--;
                    } while (rem != 0 && e != nullptr);
                    if (rem == 0 && e != nullptr) {
                        ext_007BEA10(self);
                    }
                }
                break;
            } else {
                uint8_t* w = out + len;
                uint8_t* saved_w = w;
                do {
                    w--;
                    *w = lift_field<uint8_t>(e, 0x06);
                    e = lzw_next(e);
                } while (e != nullptr && w > out);
                if (e != nullptr) {
                    ext_007BEA10(self);
                    break;
                }
                out = saved_w;
                rem -= len;
            }
        }
    }

    lift_field<uint8_t*>(S, 0x1E0) = ip;
    lift_field<uint32_t>(ctx, 0x44) = mask;
    lift_field<uint8_t*>(ctx, 0x5C) = nextFree;
    lift_field<uint8_t*>(ctx, 0x58) = prev;
    lift_field<uint16_t>(ctx, 0x30) = static_cast<uint16_t>(width);
    lift_field<uint32_t>(ctx, 0x38) = bits;
    lift_field<int32_t>(ctx, 0x3C) = bitCount;
    lift_field<uint8_t*>(ctx, 0x60) = limit;

    if (rem <= 0) {
        return 1;
    }

    ext_0079B140(lift_field<uint32_t>(S, 0x00), &mem_00AB2434, lift_field<uint32_t>(S, 0x164), static_cast<uint32_t>(rem));
    return 0;
}

} // namespace lift_007BE660

// [0x007B0A40]
namespace lift_007B0A40 {
// @name TIFFFetchNormalTag
// @summary Fetches a normal TIFF directory tag entry and sets the corresponding field on the TIFF context.
// @field TiffContext +0x150 uint16_t byte_order
// @field TiffContext +0x15c uint32_t* shift_table
// @field TiffContext +0x160 uint32_t* mask_table
// @field TiffDirEntry +0x00 uint16_t tag
// @field TiffDirEntry +0x02 uint16_t type
// @field TiffDirEntry +0x04 uint32_t count
// @field TiffDirEntry +0x08 uint32_t value_offset
// @field TiffFieldInfo +0x08 uint32_t field_type
// @field TiffFieldInfo +0x0f uint8_t pass_count


void* ext_007AF5E0(void* a1, uint32_t a2);
void* ext_007B04C0(void* a1, uint32_t size, uint32_t arg3);
uint32_t ext_007B08E0(void* ctx, void* entry, void* buf);
uint32_t ext_007B09C0(void* ctx, void* entry, void* out);
uint32_t ext_007B10D0(void* ctx, void* entry, void* out);
uint32_t ext_007B1030(void* ctx, void* entry, void* out);
uint32_t ext_007B1110(void* ctx, void* entry, void* out);
uint32_t ext_007B0E70(void* ctx, void* entry, void* out);
uint32_t ext_00798FF0(void* ctx, ...);
uint32_t ext_0079AF50(void* hMem);
uint32_t ext_007B06A0(void* a1, void* a2, uint32_t a3);
float ext_007B0FC0(void* a, void* b);
float ext_007B0ED0(void* a1, void* a2);

uint32_t fn_007B0A40(void* ctx, void* entry) {
    uint16_t tag = lift_field<uint16_t>(entry, 0x00);
    void* field_info = ext_007AF5E0(ctx, tag);
    uint32_t count = lift_field<uint32_t>(entry, 0x04);
    uint32_t result = 0;

    if (count > 1) {
        uint16_t type = lift_field<uint16_t>(entry, 0x02);
        void* buf = nullptr;
        uint32_t ok = 0;

        switch (type) {
            case 1:  // BYTE
            case 6:  // SBYTE
                buf = ext_007B04C0(ctx, count * 2, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B08E0(ctx, entry, buf);
                }
                break;
            case 2:  // ASCII
                buf = ext_007B04C0(ctx, count + 1, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B0E70(ctx, entry, buf);
                    if (ok != 0) {
                        static_cast<uint8_t*>(buf)[count] = 0;
                    }
                }
                break;
            case 3:  // SHORT
            case 8:  // SSHORT
                buf = ext_007B04C0(ctx, count * 2, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B09C0(ctx, entry, buf);
                }
                break;
            case 4:  // LONG
            case 9:  // SLONG
                buf = ext_007B04C0(ctx, count << 2, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B10D0(ctx, entry, buf);
                }
                break;
            case 5:   // RATIONAL
            case 10:  // SRATIONAL
                buf = ext_007B04C0(ctx, count * 4, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B1030(ctx, entry, buf);
                }
                break;
            case 11:  // FLOAT
                buf = ext_007B04C0(ctx, count * 4, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B10D0(ctx, entry, buf);
                }
                break;
            case 12:  // DOUBLE
                buf = ext_007B04C0(ctx, count << 3, 0x009993FC);
                if (buf != nullptr) {
                    ok = ext_007B1110(ctx, entry, buf);
                }
                break;
            default:
                return 0;
        }

        if (ok != 0) {
            uint8_t pass_count = lift_field<uint8_t>(field_info, 0x0F);
            if (pass_count != 0) {
                result = ext_00798FF0(ctx, tag, lift_field<uint32_t>(entry, 0x04), buf);
            } else {
                result = ext_00798FF0(ctx, tag, buf);
            }
        }

        if (buf != nullptr) {
            ext_0079AF50(buf);
        }
        return result;
    }

    if (ext_007B06A0(ctx, entry, 1) == 0) {
        return 0;
    }

    uint16_t type = lift_field<uint16_t>(entry, 0x02);
    switch (type) {
        case 1:  // BYTE
        case 3:  // SHORT
        case 4:  // LONG
        case 6:  // SBYTE
        case 8:  // SSHORT
        case 9:  // SLONG
        {
            uint32_t field_type = lift_field<uint32_t>(field_info, 0x08);
            uint32_t val = 0;
            uint16_t byte_order = lift_field<uint16_t>(ctx, 0x150);
            uint32_t* mask_table = lift_field<uint32_t*>(ctx, 0x160);
            if (field_type == 4 || field_type == 9) {
                if (byte_order == 0x4D4D) {
                    uint32_t* shift_table = lift_field<uint32_t*>(ctx, 0x15C);
                    uint32_t shift = shift_table[type];
                    val = (lift_field<uint32_t>(entry, 0x08) >> shift) & mask_table[type];
                } else {
                    val = mask_table[type] & lift_field<uint32_t>(entry, 0x08);
                }
                if (lift_field<uint8_t>(field_info, 0x0F) != 0) {
                    return ext_00798FF0(ctx, tag, 1, &val);
                }
                return ext_00798FF0(ctx, tag, val);
            } else {
                if (byte_order == 0x4D4D) {
                    uint32_t* shift_table = lift_field<uint32_t*>(ctx, 0x15C);
                    uint32_t shift = shift_table[type];
                    uint16_t masked = static_cast<uint16_t>(
                        (lift_field<uint32_t>(entry, 0x08) >> shift) & mask_table[type]);
                    val = masked;
                } else {
                    uint16_t masked = static_cast<uint16_t>(
                        mask_table[type] & lift_field<uint16_t>(entry, 0x08));
                    val = masked;
                }
                if (lift_field<uint8_t>(field_info, 0x0F) != 0) {
                    return ext_00798FF0(ctx, tag, 1, &val);
                }
                return ext_00798FF0(ctx, tag, val & 0xFFFF);
            }
        }
        case 2:  // ASCII
        {
            uint32_t buf_val = 0;
            if (ext_007B0E70(ctx, entry, &buf_val) != 0) {
                reinterpret_cast<uint8_t*>(&buf_val)[1] = 0;
                return ext_00798FF0(ctx, tag, &buf_val);
            }
            return 0;
        }
        case 5:   // RATIONAL
        case 10:  // SRATIONAL
        case 11:  // FLOAT
        {
            float fval = (type == 11) ? ext_007B0FC0(ctx, entry) : ext_007B0ED0(ctx, entry);
            if (lift_field<uint8_t>(field_info, 0x0F) != 0) {
                return ext_00798FF0(ctx, tag, 1, &fval);
            }
            return ext_00798FF0(ctx, tag, static_cast<double>(fval));
        }
        case 12:  // DOUBLE
        {
            uint32_t dwords[2] = {0, 0};
            if (ext_007B1110(ctx, entry, dwords) != 0) {
                uint32_t set_ok;
                if (lift_field<uint8_t>(field_info, 0x0F) != 0) {
                    set_ok = ext_00798FF0(ctx, tag, 1, dwords);
                } else {
                    set_ok = ext_00798FF0(ctx, tag, dwords[0], dwords[1]);
                }
                return set_ok != 0 ? 1 : 0;
            }
            return 0;
        }
        default:
            return 0;
    }
}
} // namespace lift_007B0A40

// [0x007B16E0] sub_007B16E0 (224 bytes)
namespace lift_007B16E0 {
// Known callee 0x007B0A40: TIFFFetchNormalTag (Fetches a normal TIFF directory tag entry and sets the corresponding field on the TIFF context.)
extern uint32_t ext_007B0A40(void* ctx, void* entry); // TIFFFetchNormalTag
// Known callee 0x007B04C0: AllocZeroOrNotifyHook (Allocates a zeroed global block of the given size; on failure, dispatches (*out, 0x00AB13D8, arg3) to the optional hook and returns 0.)
extern uint32_t ext_007B04C0(uint32_t* out, uint32_t size, uint32_t arg3); // AllocZeroOrNotifyHook
// Known callee 0x007B10D0: tiffDirEntryGetOrWriteValue (If entry->field_04 == 1, store inline entry->field_08 to *out and return 1; otherwise call ext_007B06F0 and return 1 on success, 0 on failure.)
extern uint32_t ext_007B10D0(uint32_t ctx, uint32_t entry, uint32_t out); // tiffDirEntryGetOrWriteValue
// Callee 0x00798FF0: sub_00798FF0 (32B), called as (ctx, tag, buf)
extern uint32_t ext_00798FF0(void* ctx, uint32_t tag, uint32_t buf); // forwardWithArgAddress
// Known callee 0x0079AF50: FreeGlobalMemory (Frees the global memory handle passed as its single stack argument via GlobalFree and returns GlobalFree's result.)
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
// .rdata string "for \"ReferenceBlackWhite\" array"
extern int mem_00999410; // "for \"ReferenceBlackWhite\" array"

// @name tiffReadFloatArrayTag
// @summary Reads a TIFF directory entry's value array: RATIONAL (type 5) entries are delegated to ext_007B0A40; otherwise the raw uint32 values are fetched into a temporary buffer, converted to floats in a second buffer, and handed to ext_00798FF0, with both temporary buffers freed.
// @field TIFFDirEntry +0x00 uint16_t tag
// @field TIFFDirEntry +0x02 uint16_t type
// @field TIFFDirEntry +0x04 uint32_t count
uint32_t fn_007B16E0(void* ctx, void* entry) {
    if (lift_field<uint16_t>(entry, 0x02) == 5) {
        return ext_007B0A40(ctx, entry);
    }

    const uint32_t count = lift_field<uint32_t>(entry, 0x04);
    const uint32_t tag = lift_field<uint16_t>(entry, 0x00);
    const uint32_t desc = (uint32_t)(uintptr_t)&mem_00999410;
    const uint32_t ctxVal = (uint32_t)(uintptr_t)ctx;
    const uint32_t entryVal = (uint32_t)(uintptr_t)entry;

    uint32_t result = 0;
    uint32_t first = ext_007B04C0(reinterpret_cast<uint32_t*>(ctx), count << 2, desc);

    if (first != 0 && ext_007B10D0(ctxVal, entryVal, first) != 0) {
        uint32_t second = ext_007B04C0(reinterpret_cast<uint32_t*>(ctx), count << 2, desc);
        if (second != 0) {
            const uint32_t* src = reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(first));
            float* dst = reinterpret_cast<float*>(static_cast<uintptr_t>(second));
            for (uint32_t i = 0; i < count; ++i) {
                dst[i] = static_cast<float>(static_cast<int64_t>(src[i]));
            }
            result = ext_00798FF0(ctx, tag, second);
            ext_0079AF50(second);
        }
    }

    if (first != 0) {
        ext_0079AF50(first);
    }
    return result;
}
} // namespace lift_007B16E0

// [0x007BD7D0]
namespace lift_007BD7D0 {
extern int32_t ext_007C1B00(void* strm_ptr, int32_t flush); // deflate
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer
extern void ext_0079B140(uint32_t a1, uint32_t a2, ...); // DispatchThreeArgsToOptionalHook

extern uint32_t mem_00AB22C4;
extern uint32_t mem_00999BAC; // "ZIPEncode"

// @name ZIPEncode
// @summary Compresses input data into a zlib stream, flushing the output buffer as needed and reporting encoder errors.
// @field TiffContext +0x00 uint32_t tif_name
// @field TiffContext +0x1cc uint8_t* tif_data
// @field TiffContext +0x1d8 uint32_t tif_rawdata
// @field TiffContext +0x1dc uint32_t tif_rawdatasize
// @field TiffContext +0x1e4 uint32_t tif_rawcc
// @field ZipState +0x30 uint32_t next_in
// @field ZipState +0x34 uint32_t avail_in
// @field ZipState +0x3c uint32_t next_out
// @field ZipState +0x40 uint32_t avail_out
// @field ZipState +0x48 uint32_t msg
extern uint32_t fn_007BD7D0(void* a1, uint32_t a2, uint32_t a3) {
    uint8_t* tif = static_cast<uint8_t*>(a1);
    uint8_t* sp = *reinterpret_cast<uint8_t**>(tif + 0x1cc);
    void* strm = sp + 0x30;

    *reinterpret_cast<uint32_t*>(sp + 0x30) = a2;
    *reinterpret_cast<uint32_t*>(sp + 0x34) = a3;

    if (ext_007C1B00(strm, 0) != 0) {
        uint32_t msg = *reinterpret_cast<uint32_t*>(sp + 0x48);
        uint32_t name = *reinterpret_cast<uint32_t*>(tif);
        ext_0079B140(mem_00999BAC, mem_00AB22C4, name, msg);
        return 0;
    }

    while (true) {
        if (*reinterpret_cast<uint32_t*>(sp + 0x40) == 0) {
            uint32_t rawdatasize = *reinterpret_cast<uint32_t*>(tif + 0x1dc);
            *reinterpret_cast<uint32_t*>(tif + 0x1e4) = rawdatasize;
            ext_0079B850(tif);
            *reinterpret_cast<uint32_t*>(sp + 0x3c) = *reinterpret_cast<uint32_t*>(tif + 0x1d8);
            *reinterpret_cast<uint32_t*>(sp + 0x40) = *reinterpret_cast<uint32_t*>(tif + 0x1dc);
        }

        if (*reinterpret_cast<uint32_t*>(sp + 0x34) == 0) {
            return 1;
        }

        if (ext_007C1B00(strm, 0) != 0) {
            uint32_t msg = *reinterpret_cast<uint32_t*>(sp + 0x48);
            uint32_t name = *reinterpret_cast<uint32_t*>(tif);
            ext_0079B140(mem_00999BAC, mem_00AB22C4, name, msg);
            return 0;
        }
    }
}
} // namespace lift_007BD7D0

// [0x007BD870]
namespace lift_007BD870 {
int32_t ext_007C1B00(void* strm_ptr, int32_t flush);
    uint32_t ext_0079B850(void* a1);
    void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

// @name finishDeflateStream
// @summary Finishes zlib deflate compression on a stream, flushing output buffers and reporting errors on failure.
// @field Stream +0x00 uint32_t field_0x00
// @field Stream +0x1cc void* field_0x1cc
// @field Stream +0x1d8 uint32_t field_0x1d8
// @field Stream +0x1dc uint32_t field_0x1dc
// @field Stream +0x1e4 uint32_t field_0x1e4
// @field DeflateState +0x30 uint8_t field_0x30
// @field DeflateState +0x34 uint32_t field_0x34
// @field DeflateState +0x3c uint32_t field_0x3c
// @field DeflateState +0x40 uint32_t field_0x40
// @field DeflateState +0x48 uint32_t field_0x48
extern int32_t fn_007BD870(void* stream) {
    void* state = lift_field<void*>(stream, 0x1cc);
    void* zstrm = static_cast<uint8_t*>(state) + 0x30;
    lift_field<uint32_t>(state, 0x34) = 0;

    int32_t ret = ext_007C1B00(zstrm, 4);
    while (ret >= 0 && ret <= 1) {
        uint32_t avail_out = lift_field<uint32_t>(state, 0x40);
        uint32_t buf_size = lift_field<uint32_t>(stream, 0x1dc);
        if (avail_out != buf_size) {
            lift_field<uint32_t>(stream, 0x1e4) = buf_size - avail_out;
            ext_0079B850(stream);
            lift_field<uint32_t>(state, 0x3c) = lift_field<uint32_t>(stream, 0x1d8);
            lift_field<uint32_t>(state, 0x40) = lift_field<uint32_t>(stream, 0x1dc);
        }
        if (ret == 1) {
            return 1;
        }
        ret = ext_007C1B00(zstrm, 4);
    }

    uint32_t msg = lift_field<uint32_t>(state, 0x48);
    uint32_t stream_id = lift_field<uint32_t>(stream, 0x0);
    ext_0079B140(0x00999bb8, 0x00ab2254, stream_id, msg);
    return 0;
}
} // namespace lift_007BD870

// [0x007B9D00]
namespace lift_007B9D00 {
// @name TIFFWriteNormalTag
// @summary Dispatches writing a normal TIFF directory tag based on its field type and write count.
// @field TIFFDirEntry +0x00 uint16_t tdir_tag
// @field TIFFDirEntry +0x02 uint16_t tdir_type
// @field TIFFDirEntry +0x04 uint32_t tdir_count
// @field TIFFDirEntry +0x08 uint32_t tdir_offset
// @field TIFFFieldInfo +0x00 uint32_t field_tag
// @field TIFFFieldInfo +0x06 int16_t field_writecount
// @field TIFFFieldInfo +0x08 uint32_t field_type
// @field TIFF +0x150 uint16_t tif_header_magic
// @field TIFF +0x15C uint32_t* tif_typeshift
// @field TIFF +0x160 uint32_t* tif_typemask


extern uint32_t ext_007990D0(uint32_t, ...); // call_dispatchIfKeyEnabled
extern uint32_t ext_007BA4B0(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t); // TIFFWriteDirectoryTagCheckedShortArray
extern uint32_t ext_007BA690(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t); // writeTiffDirectoryEntry
extern uint32_t ext_007BA550(void*, uint32_t, uint32_t, void*, uint32_t, const void*); // TiffWriteRationalDirectoryEntry
extern uint32_t ext_007BA6D0(uint32_t, uint32_t, uint32_t, void*, uint32_t, uint32_t); // TIFFWriteDirectoryEntryChecked
extern uint32_t ext_007BA470(void*, void*, uint32_t); // TIFFWriteDirectoryEntryByteArray

uint32_t fn_007B9D00(uint32_t tif, void* dir, const void* fip) {
    uint16_t tag = lift_field<uint16_t>(fip, 0x00);
    uint16_t writecount = lift_field<uint16_t>(fip, 0x06);
    uint16_t field_type_w = lift_field<uint16_t>(fip, 0x08);
    uint32_t field_type = lift_field<uint32_t>(fip, 0x08);
    uint32_t field_tag = lift_field<uint32_t>(fip, 0x00);

    lift_field<uint16_t>(dir, 0x00) = tag;
    lift_field<uint16_t>(dir, 0x02) = field_type_w;
    lift_field<uint32_t>(dir, 0x04) = static_cast<uint32_t>(writecount);

    switch (field_type) {
    case 3:  // TIFF_SHORT
    case 8: { // TIFF_SSHORT
        if (writecount > 1) {
            uint32_t ptr = 0;
            uint32_t wc = writecount;
            if (writecount == 0xFFFF) {
                ext_007990D0(tif, field_tag, &wc, &ptr);
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA4B0(tif, field_type, field_tag, dir, wc & 0xFFFF, ptr)) {
                return 0;
            }
        } else {
            uint32_t val = 0;
            ext_007990D0(tif, field_tag, &val);
            uint32_t type_idx = lift_field<uint16_t>(dir, 0x02);
            const uint32_t* typemask = lift_field<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(tif)), 0x160);
            uint32_t masked = typemask[type_idx] & (val & 0xFFFF);
            if (lift_field<uint16_t>(reinterpret_cast<const void*>(static_cast<uintptr_t>(tif)), 0x150) == 0x4D4D) {
                const uint32_t* typeshift = lift_field<const uint32_t*>(reinterpret_cast<const void*>(static_cast<uintptr_t>(tif)), 0x15C);
                masked <<= typeshift[type_idx];
            }
            lift_field<uint32_t>(dir, 0x08) = masked;
        }
        return 1;
    }

    case 4:  // TIFF_LONG
    case 9: { // TIFF_SLONG
        if (writecount > 1) {
            uint32_t ptr = 0;
            uint32_t wc = writecount;
            if (writecount == 0xFFFF) {
                ext_007990D0(tif, field_tag, &wc, &ptr);
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA690(tif, field_type, field_tag, dir, wc & 0xFFFF, ptr)) {
                return 0;
            }
        } else {
            ext_007990D0(tif, field_tag, reinterpret_cast<uint8_t*>(dir) + 0x08);
        }
        return 1;
    }

    case 5:   // TIFF_RATIONAL
    case 10: { // TIFF_SRATIONAL
        if (writecount > 1) {
            uint32_t ptr = 0;
            uint32_t wc = writecount;
            if (writecount == 0xFFFF) {
                ext_007990D0(tif, field_tag, &wc, &ptr);
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA550(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), field_type, field_tag, dir, wc & 0xFFFF, reinterpret_cast<const void*>(static_cast<uintptr_t>(ptr)))) {
                return 0;
            }
        } else {
            uint32_t val = 0;
            ext_007990D0(tif, field_tag, &val);
            if (!ext_007BA550(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), field_type, field_tag, dir, writecount, &val)) {
                return 0;
            }
        }
        return 1;
    }

    case 11: { // TIFF_FLOAT
        if (writecount > 1) {
            uint32_t ptr = 0;
            uint32_t wc = writecount;
            if (writecount == 0xFFFF) {
                ext_007990D0(tif, field_tag, &wc, &ptr);
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA690(tif, field_type, field_tag, dir, wc & 0xFFFF, ptr)) {
                return 0;
            }
        } else {
            uint32_t val = 0;
            ext_007990D0(tif, field_tag, &val);
            if (!ext_007BA690(tif, field_type, field_tag, dir, writecount, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)))) {
                return 0;
            }
        }
        return 1;
    }

    case 12: { // TIFF_DOUBLE
        if (writecount > 1) {
            uint32_t ptr = 0;
            uint32_t wc = writecount;
            if (writecount == 0xFFFF) {
                ext_007990D0(tif, field_tag, &wc, &ptr);
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA6D0(tif, field_type, field_tag, dir, wc & 0xFFFF, ptr)) {
                return 0;
            }
        } else {
            double val = 0.0;
            ext_007990D0(tif, field_tag, &val);
            if (!ext_007BA6D0(tif, field_type, field_tag, dir, writecount, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)))) {
                return 0;
            }
        }
        return 1;
    }

    case 2: { // TIFF_ASCII
        uint32_t str_ptr = 0;
        ext_007990D0(tif, field_tag, &str_ptr);
        const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(str_ptr));
        uint32_t len = 0;
        while (s[len] != '\0') {
            len++;
        }
        lift_field<uint32_t>(dir, 0x04) = len + 1;
        if (!ext_007BA470(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), dir, str_ptr)) {
            return 0;
        }
        return 1;
    }

    case 1:  // TIFF_BYTE
    case 6: { // TIFF_SBYTE
        if (writecount > 1) {
            uint32_t ptr = 0;
            if (writecount == 0xFFFF) {
                uint32_t wc = 0;
                ext_007990D0(tif, field_tag, &wc, &ptr);
                lift_field<uint32_t>(dir, 0x04) = wc & 0xFFFF;
            } else if (writecount == 0xFFFD) {
                uint32_t wc = 0;
                ext_007990D0(tif, field_tag, &wc, &ptr);
                lift_field<uint32_t>(dir, 0x04) = wc;
            } else {
                ext_007990D0(tif, field_tag, &ptr);
            }
            if (!ext_007BA470(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), dir, ptr)) {
                return 0;
            }
        } else {
            uint32_t val = 0;
            ext_007990D0(tif, field_tag, &val);
            if (!ext_007BA470(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), dir, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(&val)))) {
                return 0;
            }
        }
        return 1;
    }

    case 7: { // TIFF_UNDEFINED
        uint32_t ptr = 0;
        if (writecount == 0xFFFF) {
            uint32_t wc = 0;
            ext_007990D0(tif, field_tag, &wc, &ptr);
            lift_field<uint32_t>(dir, 0x04) = wc & 0xFFFF;
        } else if (writecount == 0xFFFD) {
            uint32_t wc = 0;
            ext_007990D0(tif, field_tag, &wc, &ptr);
            lift_field<uint32_t>(dir, 0x04) = wc;
        } else {
            ext_007990D0(tif, field_tag, &ptr);
        }
        if (!ext_007BA470(reinterpret_cast<void*>(static_cast<uintptr_t>(tif)), dir, ptr)) {
            return 0;
        }
        return 1;
    }

    default:
        return 1;
    }
}
} // namespace lift_007B9D00

// [0x007BD960] sub_007BD960 (118 bytes)
namespace lift_007BD960 {
static inline uint32_t& guest_u32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

static inline uint8_t& guest_u8(uint32_t addr) {
    return *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t& field_u32(void* base, uintptr_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + off);
}

extern int32_t ext_007C1A30(void* strm_ptr, int32_t level, int32_t strategy); // deflateParams
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name ZIPVSetField
// @class TIFFZipState
// @summary Sets the ZIP compression level field (0x10015) on a TIFF ZIP codec state, updating active deflateParams or delegating other fields to the base vsetfield.
// @field TIFFZipState +0x00 uint32_t field_0x00
// @field TIFFZipState +0x08 uint32_t field_0x08
// @field TIFFZipState +0x1CC uint32_t subobject
// @field ZipSubObject +0x30 uint8_t zstream
// @field ZipSubObject +0x48 uint32_t zstream_msg
// @field ZipSubObject +0x68 uint32_t zip_quality
// @field ZipSubObject +0x6C uint8_t state_flags
// @field ZipSubObject +0x74 uint32_t base_vsetfield
uint32_t fn_007BD960(void* self, uint32_t field, void* args) {
    uint32_t sub = field_u32(self, 0x1CC);

    if (field != 0x10015u) {
        using BaseVSetFieldFn = uint32_t (*)(void*, uint32_t, void*);
        auto base_fn = reinterpret_cast<BaseVSetFieldFn>(static_cast<uintptr_t>(guest_u32(sub + 0x74)));
        return base_fn(self, field, args);
    }

    int32_t level = *reinterpret_cast<int32_t*>(args);
    guest_u32(sub + 0x68) = static_cast<uint32_t>(level);

    if (field_u32(self, 0x08) != 0 && (guest_u8(sub + 0x6C) & 0x1u) != 0) {
        void* strm = reinterpret_cast<void*>(static_cast<uintptr_t>(sub + 0x30));
        if (ext_007C1A30(strm, level, 0) != 0) {
            uint32_t msg = guest_u32(sub + 0x48);
            uint32_t name = field_u32(self, 0x00);
            ext_0079B140(0x00999BC8u, 0x00AB2254u, name, msg);
            return 0;
        }
    }

    return 1;
}
} // namespace lift_007BD960

// [0x007B20F0]
namespace lift_007B20F0 {
// @name TempFileDeleter::destroy
// @class TempFileDeleter
// @summary Deletes a temporary file and removes its parent directory if empty, then cleans up the path object.
// @field TempFileDeleter +0x4c uint8_t shouldDelete

extern void* ext_006B9D20(void* self, void* obj); // initOrCopy_006B9D20
extern int32_t ext_00783700(void* arg0); // removeUtf8File
extern void ext_00788D00(void* self); // resetCounters
extern int32_t ext_006BA2F0(void* self, int8_t c); // StrLastIndexOfChar_006BA2F0
extern int32_t ext_006E7460(void* self); // getField_0x0
extern bool ext_00789120(const char* path); // isDirectoryEmpty
extern void ext_00788F40(void* self, const char* dirPath); // DeleteDirectoryContents
extern void ext_00788D10(void* self); // FileFindCursor::closeFindIfOpen
extern void ext_006B9D70(void* self); // FbxImporter::thunk_detachAndRelease

void fn_007B20F0(void* self) {
    if (lift_field<uint8_t>(self, 0x4c) != 0) {
        uint8_t tempPath[0x4c];
        ext_006B9D20(tempPath, self);
        ext_00783700(tempPath);

        uint8_t cursor[0x658];
        ext_00788D00(cursor);

        int32_t lastSlash = ext_006BA2F0(self, '/');
        int32_t lastBackslash = ext_006BA2F0(self, '\\');
        int32_t lastSep = std::max(lastSlash, lastBackslash);

        const char* fullPath = reinterpret_cast<const char*>(static_cast<uintptr_t>(ext_006E7460(self)));
        char dirPath[256];
        std::strcpy(dirPath, fullPath);
        dirPath[lastSep + 1] = '\0';

        if (ext_00789120(dirPath)) {
            ext_00788F40(cursor, dirPath);
        }

        ext_00788D10(cursor);
    }

    ext_006B9D70(self);
}
} // namespace lift_007B20F0

// [0x007B23E0]
namespace lift_007B23E0 {
extern void ext_007B20F0(void* self); // TempFileDeleter::destroy
extern void ext_006A5C5C(void* ptr); // thunk_MFC80_ord_764
extern void ext_006D2250(void* self); // ResetAndFreeBuffer156

// @name TempFileDeleterList::clear
// @class TempFileDeleterList
// @summary Destroys and frees all TempFileDeleter entries in the list, optionally clearing each entry's +0x4C flag first, then resets the backing buffer.
// @field TempFileDeleterList +0x04 uint8_t field_0x04
// @field TempFileDeleterList +0x08 int32_t count
// @field TempFileDeleterList +0x18 void** items
void fn_007B23E0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    int32_t count = lift_field<int32_t>(self, 0x08);
    if (count > 0) {
        int32_t i = 0;
        do {
            if (lift_field<uint8_t>(self, 0x04) != 0) {
                void** items = lift_field<void**>(self, 0x18);
                void* item = items[i];
                lift_field<uint8_t>(item, 0x4C) = 0;
            }
            void** items = lift_field<void**>(self, 0x18);
            void* item = items[i];
            if (item != nullptr) {
                ext_007B20F0(item);
                ext_006A5C5C(item);
            }
            count = lift_field<int32_t>(self, 0x08);
            ++i;
        } while (i < count);
    }
    ext_006D2250(base + 0x08);
}
} // namespace lift_007B23E0

// [0x007B22B0]
namespace lift_007B22B0 {
extern uint32_t __cdecl ext_0079E900(uint32_t arg1, uint32_t arg2); // dispatchSingletonAction_0079E900
extern void __thiscall ext_007B23E0(void* self); // TempFileDeleterList::clear
extern void __thiscall ext_006D2160(void* self); // thunk_ResetAndFreeBuffer156

// @name TempFileDeleterList::~TempFileDeleterList
// @class TempFileDeleterList
// @summary Destructor that resets vtable, unregisters via singleton, clears entries, and destroys member at +0x08.
// @field TempFileDeleterList +0x00 uint32_t vtable
// @field TempFileDeleterList +0x08 void* field_0x08
void __thiscall sub_007B22B0(void* self) {
    auto* base = static_cast<uint8_t*>(self);
    lift_field<uint32_t>(self, 0x00) = 0x009994E4u;
    ext_0079E900(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(self)), 0x007B2320u);
    ext_007B23E0(self);
    ext_006D2160(base + 0x08);
}
} // namespace lift_007B22B0

// [0x007B82E0]
namespace lift_007B82E0 {
void ext_007B7A90(uint8_t* buf, uint32_t n);
uint16_t ext_007B77D0(void);
int32_t ext_007B7830(void);
int32_t ext_0079EEC0(void);
void ext_0079EED0(int32_t offset);

extern uint32_t mem_0099982C;
extern uint32_t mem_00999830;
extern uint32_t mem_00999834;
extern uint32_t mem_00999838;
extern uint32_t mem_00999840;

// @name skip3dsChunkData
// @summary Advances the file stream past the payload of a 3DS chunk based on its tag and size.
// @field Chunk +0x00 uint32_t tag
// @field Chunk +0x04 int32_t size
void fn_007B82E0(const void* chunk) {
    int32_t tag = *reinterpret_cast<const int32_t*>(chunk);
    int32_t skip = 0;
    uint8_t buf[0x202];

    if (tag >= 0x8000 && tag <= 0x8001) {
        skip = 0;
    } else if (tag >= 0xAFFF && tag <= 0xB007) {
        skip = 0;
    } else {
        switch (tag) {
        case 0x0002:
        case 0x3D3E:
        case 0xB009:
        case 0xD000:
            skip = static_cast<int32_t>(mem_00999834);
            break;

        case 0x0010:
            skip = static_cast<int32_t>(mem_00999838 * 3);
            break;

        case 0x0011:
            skip = static_cast<int32_t>(mem_0099982C * 3);
            break;

        case 0x0030:
        case 0x1420:
        case 0x1430:
        case 0xB030:
            skip = static_cast<int32_t>(mem_00999830);
            break;

        case 0x0031:
        case 0x0100:
        case 0x1300:
        case 0x1400:
        case 0x1410:
        case 0xB015:
            skip = static_cast<int32_t>(mem_00999838);
            break;

        case 0x1100:
        case 0x4181:
        case 0xA300:
            ext_007B7A90(buf, 0xD);
            break;

        case 0x1200:
        case 0x2100:
        case 0x2D2D:
        case 0x2D3D:
        case 0x3000:
        case 0x3D3D:
        case 0x3DAA:
        case 0x3DFF:
        case 0x4100:
        case 0x4D4D:
        case 0xA010:
        case 0xA020:
        case 0xA030:
        case 0xA040:
        case 0xA041:
        case 0xA042:
        case 0xA050:
        case 0xA052:
        case 0xA053:
        case 0xA084:
        case 0xA200:
        case 0xA204:
        case 0xA210:
        case 0xA220:
        case 0xA230:
        case 0xA33A:
        case 0xA33C:
        case 0xA33D:
        case 0xA33E:
        case 0xA340:
        case 0xA342:
        case 0xA344:
        case 0xA346:
        case 0xA348:
        case 0xA34A:
        case 0xA34C:
        case 0xC23D:
            skip = 0;
            break;

        case 0x1500:
        case 0x4600:
        case 0xB013:
            skip = static_cast<int32_t>(mem_00999840);
            break;

        case 0x2200:
        case 0x2300:
            skip = static_cast<int32_t>(mem_00999838 * 4);
            break;

        case 0x2302:
            skip = static_cast<int32_t>(mem_00999838 * 3 + mem_00999834);
            break;

        case 0x3010:
        case 0x3020:
        case 0x3030:
        case 0x3040:
        case 0x3050:
        case 0x3060:
            skip = static_cast<int32_t>(mem_00999840 + mem_00999838);
            break;

        case 0x3070:
            skip = static_cast<int32_t>(mem_00999840 + mem_00999838 * 4);
            break;

        case 0x3080:
        case 0x4000:
        case 0xB011:
            ext_007B7A90(buf, 0xB);
            break;

        case 0x4120: {
            uint32_t count = ext_007B77D0();
            skip = static_cast<int32_t>((count * mem_00999830) << 2);
            break;
        }

        case 0x4160:
            skip = static_cast<int32_t>((mem_00999838 * 3) << 2);
            break;

        case 0x4610:
            skip = static_cast<int32_t>(mem_00999840 + mem_00999838 * 2);
            break;

        case 0x4641:
            skip = static_cast<int32_t>(mem_00999830 + mem_00999838 * 2);
            break;

        case 0x4700:
            skip = static_cast<int32_t>((mem_00999840 + mem_00999838) << 1);
            break;

        case 0x7001:
            skip = static_cast<int32_t>(mem_00999830 * 8 - mem_00999830);
            break;

        case 0xA000:
            ext_007B7A90(buf, 0x11);
            break;

        case 0xA310:
            skip = static_cast<int32_t>(mem_00999830 + (mem_0099982C + mem_00999834) * 2);
            break;

        case 0xB008:
            skip = static_cast<int32_t>(mem_00999834 * 2);
            break;

        case 0xB00A:
            ext_007B77D0();
            ext_007B7A90(buf, 0x201);
            ext_007B7830();
            break;

        case 0xB010:
            ext_007B7A90(buf, 0xB);
            skip = static_cast<int32_t>(mem_00999830 * 3);
            break;

        case 0xB014:
            skip = static_cast<int32_t>(mem_00999840 * 2);
            break;

        default:
            skip = *reinterpret_cast<const int32_t*>(
                       static_cast<const uint8_t*>(chunk) + 0x4) -
                   6;
            break;
        }
    }

    int32_t pos = ext_0079EEC0();
    ext_0079EED0(pos + skip);
}
} // namespace lift_007B82E0

// [0x007B3380]
namespace lift_007B3380 {
// @name alloc3dsChunkData
// @summary Allocates data buffer for a 3DS chunk based on its chunk ID and size
// @field Chunk3DS +0x00 uint32_t id
// @field Chunk3DS +0x04 uint32_t size
// @field Chunk3DS +0x0c void* data


extern uint32_t mem_00925208;

static void* call_malloc(uint32_t size) {
    return reinterpret_cast<void* (__cdecl*)(uint32_t)>(mem_00925208)(size);
}

void* __cdecl sub_007B3380(void* chunk) {
    uint32_t id = lift_field<uint32_t>(chunk, 0x00);
    uint32_t alloc_size = 0;
    bool set_null = false;

    switch (id) {
        case 0x4165:
            alloc_size = 1;
            break;

        case 0x0030:
        case 0x1420:
        case 0x1430:
        case 0xA100:
        case 0xA252:
        case 0xA351:
        case 0xB030:
            alloc_size = 2;
            break;

        case 0x0011:
        case 0x0012:
        case 0xA360:
        case 0xA362:
        case 0xA364:
        case 0xA366:
        case 0xA368:
            alloc_size = 3;
            break;

        case 0x0002:
        case 0x0031:
        case 0x0100:
        case 0x1100:
        case 0x1300:
        case 0x1400:
        case 0x1410:
        case 0x1440:
        case 0x1450:
        case 0x1460:
        case 0x3080:
        case 0x3D3E:
        case 0x4000:
        case 0x4181:
        case 0x4653:
        case 0x4654:
        case 0x4656:
        case 0x4657:
        case 0x4658:
        case 0x4659:
        case 0x465A:
        case 0x465B:
        case 0x8002:
        case 0x8003:
        case 0x80F0:
        case 0xA000:
        case 0xA087:
        case 0xA300:
        case 0xA353:
        case 0xA354:
        case 0xA356:
        case 0xA358:
        case 0xA35A:
        case 0xA35C:
        case 0xB009:
        case 0xB011:
        case 0xB015:
            alloc_size = 4;
            break;

        case 0x4110:
        case 0x4111:
        case 0x4120:
        case 0x4140:
        case 0x4150:
        case 0x4182:
        case 0x4720:
        case 0x7020:
        case 0x8001:
        case 0xA320:
        case 0xA321:
        case 0xA322:
        case 0xA324:
        case 0xA325:
        case 0xA326:
        case 0xA328:
        case 0xA32A:
        case 0xA32C:
        case 0xA32E:
        case 0xA330:
        case 0xA332:
        case 0xA334:
        case 0xA336:
        case 0xA338:
        case 0xB008:
            alloc_size = 8;
            break;

        case 0x0010:
        case 0x0013:
        case 0x1500:
        case 0x4130:
        case 0x4600:
        case 0x4641:
        case 0xA310:
        case 0xB00A:
        case 0xB010:
        case 0xB013:
            alloc_size = 12;
            break;

        case 0x7001:
            alloc_size = 14;
            break;

        case 0x2200:
        case 0x2300:
        case 0x2302:
        case 0x3010:
        case 0x3020:
        case 0x3030:
        case 0x3040:
        case 0x3050:
        case 0x3060:
            alloc_size = 16;
            break;

        case 0x4610:
        case 0xB029:
            alloc_size = 20;
            break;

        case 0x4190:
        case 0xB014:
        case 0xB020:
        case 0xB021:
        case 0xB022:
        case 0xB023:
        case 0xB024:
        case 0xB025:
        case 0xB026:
        case 0xB027:
        case 0xB028:
            alloc_size = 24;
            break;

        case 0x3070:
            alloc_size = 28;
            break;

        case 0x4700:
            alloc_size = 32;
            break;

        case 0x7011:
        case 0x7012:
            alloc_size = 44;
            break;

        case 0x4160:
            alloc_size = 48;
            break;

        case 0x4170:
            alloc_size = 88;
            break;

        case 0x1200:
        case 0x2100:
        case 0x3000:
        case 0x3D3D:
        case 0x3DAA:
        case 0x4100:
        case 0x4D4D:
        case 0x8000:
        case 0x8009:
        case 0xA010:
        case 0xA020:
        case 0xA030:
        case 0xA040:
        case 0xA041:
        case 0xA042:
        case 0xA050:
        case 0xA052:
        case 0xA053:
        case 0xA084:
        case 0xA200:
        case 0xA204:
        case 0xA210:
        case 0xA220:
        case 0xA230:
        case 0xA33A:
        case 0xA33C:
        case 0xA33D:
        case 0xA33E:
        case 0xA340:
        case 0xA342:
        case 0xA344:
        case 0xA346:
        case 0xA348:
        case 0xA34A:
        case 0xA34C:
        case 0xAFFF:
        case 0xB000:
        case 0xB001:
        case 0xB002:
        case 0xB003:
        case 0xB004:
        case 0xB005:
        case 0xB006:
        case 0xB007:
        case 0xC23D:
            set_null = true;
            break;

        default: {
            uint32_t size = lift_field<uint32_t>(chunk, 0x04);
            if (size <= 6) {
                return lift_field<void*>(chunk, 0x0c);
            }
            alloc_size = size - 6;
            break;
        }
    }

    void* result = set_null ? nullptr : call_malloc(alloc_size);
    lift_field<void*>(chunk, 0x0c) = result;
    return result;
}
} // namespace lift_007B3380

// [0x007BE050]
namespace lift_007BE050 {
// @name packBitsCompress
// @summary Compresses input bytes using PackBits RLE encoding into the stream buffer, flushing via ext_0079B850 as needed.
// @field Stream +0x1d8 uint8_t* field_0x1d8
// @field Stream +0x1dc uint32_t field_0x1dc
// @field Stream +0x1e0 uint8_t* field_0x1e0
// @field Stream +0x1e4 int32_t field_0x1e4


extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer
extern void ext_007AF620(uint32_t a1, uint32_t a2, uint32_t a3); // ForwardToCallbackWithArgPtr
extern void __cdecl ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern int32_t ext_007BF4E0(void* self); // InitSnapshotRecordAndSwapCallbacks
extern uint32_t __cdecl ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl

int32_t __cdecl fn_007BE050(void* self, const uint8_t* src, int32_t len) {
    uint8_t* base = lift_field<uint8_t*>(self, 0x1d8);
    uint32_t size = lift_field<uint32_t>(self, 0x1dc);
    uint8_t* buf_end = base + size;
    uint8_t* write_ptr = lift_field<uint8_t*>(self, 0x1e0);

    uint32_t state = 0;
    uint8_t* lit_header_ptr = nullptr;

    while (len > 0) {
        uint8_t cur_byte = *src++;
        len--;
        int32_t run_len = 1;
        while (len > 0 && *src == cur_byte) {
            run_len++;
            len--;
            src++;
        }

        for (;;) {
            if ((uintptr_t)(write_ptr + 2) >= (uintptr_t)buf_end) {
                if (state == 1 || state == 3) {
                    int32_t lit_len = (int32_t)(write_ptr - lit_header_ptr);
                    uint8_t* old_ptr = lift_field<uint8_t*>(self, 0x1e0);
                    lift_field<int32_t>(self, 0x1e4) += (int32_t)(lit_header_ptr - old_ptr);
                    if (ext_0079B850(self) == 0) {
                        return -1;
                    }
                    write_ptr = lift_field<uint8_t*>(self, 0x1e0);
                    for (int32_t i = 0; i < lit_len; i++) {
                        *write_ptr++ = *lit_header_ptr++;
                    }
                    lit_header_ptr = lift_field<uint8_t*>(self, 0x1e0);
                } else {
                    uint8_t* old_ptr = lift_field<uint8_t*>(self, 0x1e0);
                    lift_field<int32_t>(self, 0x1e4) += (int32_t)(write_ptr - old_ptr);
                    if (ext_0079B850(self) == 0) {
                        return -1;
                    }
                    write_ptr = lift_field<uint8_t*>(self, 0x1e0);
                }
            }

            if (state == 0) {
                if (run_len <= 1) {
                    lit_header_ptr = write_ptr;
                    *write_ptr++ = 0;
                    state = 1;
                    *write_ptr++ = cur_byte;
                    break;
                }
                state = 2;
            } else if (state == 1) {
                if (run_len <= 1) {
                    uint8_t cnt = ++(*lit_header_ptr);
                    if (cnt == 0x7F) {
                        state = 0;
                    }
                    *write_ptr++ = cur_byte;
                    break;
                }
                state = 3;
            } else if (state == 2) {
                if (run_len <= 1) {
                    lit_header_ptr = write_ptr;
                    *write_ptr++ = 0;
                    state = 1;
                    *write_ptr++ = cur_byte;
                    break;
                }
            } else if (state == 3) {
                if (run_len == 1 && write_ptr[-2] == 0xFF && *lit_header_ptr < 0x7E) {
                    uint8_t cnt = *lit_header_ptr + 2;
                    *lit_header_ptr = cnt;
                    state = (cnt != 0x7F) ? 1u : 0u;
                    write_ptr[-2] = write_ptr[-1];
                    continue;
                }
                state = 2;
                continue;
            }

            if (run_len > 0x80) {
                *write_ptr++ = 0x81;
                *write_ptr++ = cur_byte;
                run_len -= 0x80;
                continue;
            } else {
                *write_ptr++ = (uint8_t)(1 - run_len);
                *write_ptr++ = cur_byte;
                break;
            }
        }
    }

    uint8_t* old_ptr = lift_field<uint8_t*>(self, 0x1e0);
    int32_t old_count = lift_field<int32_t>(self, 0x1e4);
    lift_field<uint8_t*>(self, 0x1e0) = write_ptr;
    lift_field<int32_t>(self, 0x1e4) = old_count + (int32_t)(write_ptr - old_ptr);
    return 1;
}

int32_t __cdecl fn_007BE280(void* self, const uint8_t* src, int32_t len) {
    int32_t chunk_max = lift_field<int32_t>(self, 0x1cc);
    while (len > 0) {
        int32_t n = (len >= chunk_max) ? chunk_max : len;
        if (fn_007BE050(self, src, n) < 0) {
            return -1;
        }
        len -= n;
        src += n;
    }
    return 1;
}

int32_t __cdecl fn_007BE2E0(void* self, uint8_t* dst, int32_t out_len) {
    uint8_t* src = lift_field<uint8_t*>(self, 0x1e0);
    int32_t in_len = lift_field<int32_t>(self, 0x1e4);

    while (in_len > 0 && out_len > 0) {
        int32_t n = (int8_t)(*src++);
        in_len--;
        if (n >= 0) {
            int32_t count = n + 1;
            if (out_len < count) {
                ext_007AF620(lift_field<uint32_t>(self, 0), 0xab238c, (uint32_t)(count - out_len));
                count = out_len;
            }
            ext_0079B010(dst, src, (uint32_t)count);
            dst += count;
            out_len -= count;
            src += count;
            in_len -= count;
        } else {
            if (n == -128) {
                break;
            }
            int32_t count = 1 - n;
            if (out_len < count) {
                ext_007AF620(lift_field<uint32_t>(self, 0), 0xab238c, (uint32_t)(count - out_len));
                count = out_len;
            }
            uint8_t val = *src++;
            in_len--;
            out_len -= count;
            for (int32_t i = 0; i < count; i++) {
                *dst++ = val;
            }
        }
    }

    lift_field<int32_t>(self, 0x1e4) = in_len;
    lift_field<uint8_t*>(self, 0x1e0) = src;
    if (out_len > 0) {
        ext_0079B140(lift_field<uint32_t>(self, 0), 0xab2358, lift_field<uint32_t>(self, 0x164));
        return 0;
    }
    return 1;
}

int32_t __cdecl fn_007BE510(void* self) {
    void* p = lift_field<void*>(self, 0x1cc);
    if (lift_field<void*>(p, 0x64) == nullptr) {
        void* tbl = (void*)(uintptr_t)ext_0079AF40(0x9ff8);
        lift_field<void*>(p, 0x64) = tbl;
        if (tbl == nullptr) {
            ext_0079B140(0x999c1c, 0xab23f4, 0);
            return 0;
        }
        uint8_t* base = (uint8_t*)tbl;
        for (uint32_t i = 0xff; i > 0; i--) {
            base[i * 8 + 6] = (uint8_t)i;
            base[i * 8 + 7] = (uint8_t)i;
            *(uint16_t*)(base + i * 8 + 4) = 1;
            *(uint32_t*)(base + i * 8) = 0;
        }
    }
    return 1;
}

int32_t __cdecl fn_007BE590(void* self) {
    uint8_t* buf = lift_field<uint8_t*>(self, 0x1d8);
    void* p = lift_field<void*>(self, 0x1cc);
    if (buf[0] == 0 && (buf[1] & 1) != 0) {
        if (lift_field<uint32_t>(p, 0x50) == 0) {
            ext_007AF620(lift_field<uint32_t>(self, 0), 0xab2410, 0);
            lift_field<uint32_t>(self, 0x1a0) = 0x7bea30;
            lift_field<uint32_t>(self, 0x1a8) = 0x7bea30;
            lift_field<uint32_t>(self, 0x1b0) = 0x7bea30;
            fn_007BE510(self);
            lift_field<uint32_t>(p, 0x50) = 0x7bea30;
        }
        lift_field<uint16_t>(p, 0x32) = 0x1ff;
    } else {
        lift_field<uint16_t>(p, 0x32) = 0x1fe;
        lift_field<uint32_t>(p, 0x50) = 0x7be660;
    }
    uint8_t* tbl = lift_field<uint8_t*>(p, 0x64);
    lift_field<uint16_t>(p, 0x30) = 9;
    lift_field<uint32_t>(p, 0x3c) = 0;
    lift_field<uint32_t>(p, 0x38) = 0;
    lift_field<uint32_t>(p, 0x48) = 0;
    lift_field<uint32_t>(p, 0x44) = 0x1ff;
    lift_field<uint32_t>(p, 0x4c) = lift_field<uint32_t>(self, 0x1e4) << 3;
    uint8_t* clear_ptr = tbl + 0x810;
    lift_field<uint8_t*>(p, 0x5c) = clear_ptr;
    ext_0079AFE0(clear_ptr, 0, 0x97e8);
    lift_field<uint8_t*>(p, 0x58) = tbl - 8;
    lift_field<uint8_t*>(p, 0x60) = tbl + lift_field<uint32_t>(p, 0x44) * 8 - 8;
    return 1;
}

int32_t __cdecl fn_007BE420(void* self) {
    void* p = nullptr;
    if (lift_field<uint32_t>(self, 8) == 0) {
        p = (void*)(uintptr_t)ext_0079AF40(0x68);
        lift_field<void*>(self, 0x1cc) = p;
        if (p == nullptr) {
            ext_0079B140(0xab23c8, 0xab23d4, 0);
            return 0;
        }
        lift_field<uint32_t>(p, 0x64) = 0;
        lift_field<uint32_t>(p, 0x50) = 0;
    } else {
        p = (void*)(uintptr_t)ext_0079AF40(0x60);
        lift_field<void*>(self, 0x1cc) = p;
        if (p == nullptr) {
            ext_0079B140(0xab23c8, 0xab23d4, 0);
            return 0;
        }
        lift_field<uint32_t>(p, 0x5c) = 0;
    }
    lift_field<uint32_t>(p, 0x40) = lift_field<uint32_t>(self, 8);
    lift_field<uint32_t>(self, 0x1a0) = 0x7be660;
    lift_field<uint32_t>(self, 0x1a8) = 0x7be660;
    lift_field<uint32_t>(self, 0x1b0) = 0x7be660;
    lift_field<uint32_t>(self, 0x18c) = 0x7be510;
    lift_field<uint32_t>(self, 0x190) = 0x7be590;
    lift_field<uint32_t>(self, 0x194) = 0x7beda0;
    lift_field<uint32_t>(self, 0x198) = 0x7bede0;
    lift_field<uint32_t>(self, 0x19c) = 0x7bf1d0;
    lift_field<uint32_t>(self, 0x1a4) = 0x7bee40;
    lift_field<uint32_t>(self, 0x1ac) = 0x7bee40;
    lift_field<uint32_t>(self, 0x1b4) = 0x7bee40;
    lift_field<uint32_t>(self, 0x1c0) = 0x7bf2f0;
    ext_007BF4E0(self);
    return 1;
}
} // namespace lift_007BE050

// [0x007B9660]
namespace lift_007B9660 {
// @name TIFFWriteDirectory
// @summary Writes the current TIFF directory (IFD) tags and offsets to the output stream and resets directory state
// @field TiffContext +0x00 uint32_t name
// @field TiffContext +0x08 uint32_t mode
// @field TiffContext +0x0C uint32_t flags
// @field TiffContext +0x10 uint32_t diroff
// @field TiffContext +0x14 uint32_t nextdiroff
// @field TiffContext +0x18 uint32_t[3] field_set
// @field TiffContext +0x168 uint16_t curdir
// @field TiffContext +0x174 uint32_t dataoff
// @field TiffContext +0x178 uint16_t inknameslen
// @field TiffContext +0x17C uint32_t inknamesoff
// @field TiffContext +0x19C fn_ptr postencode
// @field TiffContext +0x1B8 fn_ptr prewrite
// @field TiffContext +0x1C0 fn_ptr postwrite
// @field TiffContext +0x1D8 uint32_t rawdata
// @field TiffContext +0x1DC uint32_t rawdatasize
// @field TiffContext +0x1E4 int32_t rawcc
// @field TiffContext +0x1F8 uint32_t clientdata
// @field TiffContext +0x200 fn_ptr writeproc
// @field TiffContext +0x204 fn_ptr seekproc
// @field TiffContext +0x214 uint32_t* fieldinfo
// @field TiffContext +0x218 int32_t nfields

extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern uint32_t ext_0079B850(void* a1); // flushStreamBuffer
extern uint32_t ext_0079AF50(uint32_t hMem); // FreeGlobalMemory
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern uint32_t ext_007BAB60(void* self); // TIFFLinkDirectory
extern void ext_0079B010(void* dst, const void* src, uint32_t count); // CopyMemoryForward
extern uint32_t ext_007BA690(void* tif, uint32_t type, uint32_t tag, void* dir, uint32_t n, uint32_t val); // writeTiffDirectoryEntry
extern void ext_007BA200(void* self, uint16_t tag, void* out, uint32_t val); // BuildMaskedValueResult
extern uint32_t ext_007BA3E0(void* tif, uint32_t tag, void* dir, uint32_t type, void* val); // TIFFWriteDirectoryTagShortPerSample
extern uint32_t ext_007BA550(void* a1, uint32_t a2, uint32_t a3, void* out, uint32_t n, const void* src); // TiffWriteRationalDirectoryEntry
extern uint32_t ext_007BA270(void* tif, uint32_t tag, void* dir); // TIFFWriteDirectoryTagShortPerSample
extern int32_t ext_007AF500(void* self); // computeSizeClass (descriptive; owner class not yet identified)
extern uint32_t ext_007BA300(void* tif, int32_t size_class, uint32_t tag, void* dir); // TIFFWriteDirectoryTagDoublePerSample
extern uint32_t ext_007BA3A0(void* tif, uint32_t tag, void* dir); // TIFFWriteDirectoryTagShortPair_007BA3A0
extern uint32_t ext_007BAA10(void* tif, void* dir); // call_TIFFWriteDirectoryEntryByteArray
extern uint32_t ext_007BA980(void* tif, void* dir); // TIFFWriteDirectoryTagColormap
extern uint32_t ext_007B9D00(void* tif, void* dir, const void* fip); // TIFFWriteNormalTag
extern void ext_007AF010(uint8_t* buffer, uint32_t count); // swapBytePairsInBuffer
extern void ext_007AF040(uint8_t* data, uint32_t count); // ByteSwapDwordArray
extern void ext_007AEFD0(uint8_t* p); // SwapFirstTwoBytes
extern void ext_007AEFF0(void* ptr); // ByteSwap32InPlace
extern void ext_00799150(void* self); // freeGlobalHandleFields_00799150
extern uint32_t ext_007994A0(void* self); // DecoderContext::ResetAndInit

uint32_t fn_007B9660(void* tif_ptr) {
    uint8_t* tif = static_cast<uint8_t*>(tif_ptr);
    if (lift_field<uint32_t>(tif, 0x08) == 0) {
        return 1;
    }

    uint32_t flags = lift_field<uint32_t>(tif, 0x0C);
    if (flags & 0x1000) {
        flags &= ~0x1000u;
        lift_field<uint32_t>(tif, 0x0C) = flags;
        using PostEncodeFn = uint32_t(__cdecl*)(void*);
        PostEncodeFn postencode = lift_field<PostEncodeFn>(tif, 0x19C);
        if (!postencode(tif)) {
            ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AB1770, 0);
            return 0;
        }
    }

    using PreWriteFn = void(__cdecl*)(void*);
    PreWriteFn prewrite = lift_field<PreWriteFn>(tif, 0x1B8);
    prewrite(tif);

    if (lift_field<int32_t>(tif, 0x1E4) > 0) {
        if (!ext_0079B850(tif)) {
            ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AB1744, 0);
            return 0;
        }
    }

    if (lift_field<uint32_t>(tif, 0x0C) & 0x200) {
        uint32_t rawdata = lift_field<uint32_t>(tif, 0x1D8);
        if (rawdata != 0) {
            ext_0079AF50(rawdata);
            lift_field<uint32_t>(tif, 0x1D8) = 0;
            lift_field<uint32_t>(tif, 0x1E4) = 0;
            lift_field<uint32_t>(tif, 0x1DC) = 0;
        }
    }

    uint8_t* td = tif + 0x18;
    lift_field<uint32_t>(tif, 0x0C) &= ~0x50u;

    uint32_t nfields = 0;
    for (uint32_t i = 0; i <= 0x5F; ++i) {
        uint32_t mask = 1u << (i & 0x1F);
        if (lift_field<uint32_t>(td, (i >> 5) * 4) & mask) {
            nfields += (i < 5) ? 2 : 1;
        }
    }

    uint32_t dirsize = nfields * 12;
    uint32_t data_hmem = ext_0079AF40(dirsize);
    if (data_hmem == 0) {
        ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AB171C, 0);
        return 0;
    }

    uint8_t* data = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(data_hmem));

    if (lift_field<uint32_t>(tif, 0x10) == 0) {
        if (!ext_007BAB60(tif)) {
            ext_0079AF50(data_hmem);
            return 0;
        }
    }

    uint32_t dataoff = lift_field<uint32_t>(tif, 0x10) + dirsize + 6;
    if (dataoff & 1) {
        ++dataoff;
    }
    lift_field<uint32_t>(tif, 0x174) = dataoff;

    using SeekProc = uint32_t(__cdecl*)(uint32_t, uint32_t, uint32_t);
    SeekProc seekproc = lift_field<SeekProc>(tif, 0x204);
    seekproc(lift_field<uint32_t>(tif, 0x1F8), dataoff, 0);

    lift_field<uint16_t>(tif, 0x168) += 1;

    uint32_t fields[3] = {0, 0, 0};
    ext_0079B010(fields, td, 0xC);

    if ((fields[2] & 0x80000000u) && lift_field<uint16_t>(td, 0x78) == 0) {
        fields[0] &= 0x7FFFFFFFu;
        --nfields;
        dirsize -= 12;
    }

    uint8_t* dir = data;
    uint8_t* dir_next = data + 12;

    int32_t total_fields = lift_field<int32_t>(tif, 0x218);
    uint32_t* fieldinfo = lift_field<uint32_t*>(tif, 0x214);

    for (int32_t idx = 0; idx < total_fields; ++idx) {
        uint8_t* fip = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(fieldinfo[idx]));
        uint16_t field_bit = lift_field<uint16_t>(fip, 0x0C);
        uint32_t fmask = 1u << (field_bit & 0x1F);
        if (!(fields[field_bit >> 5] & fmask)) {
            continue;
        }

        switch (field_bit) {
            case 25: {
                uint32_t tag = (lift_field<uint32_t>(tif, 0x0C) & 0x400) ? 0x144u : 0x111u;
                if (tag == lift_field<uint32_t>(fip, 0x00)) {
                    if (!ext_007BA690(tif, 4, tag, dir, lift_field<uint32_t>(td, 0xB4), lift_field<uint32_t>(td, 0xB8))) {
                        ext_0079AF50(data_hmem);
                        return 0;
                    }
                } else {
                    continue;
                }
                break;
            }
            case 26: {
                uint32_t tag = (lift_field<uint32_t>(tif, 0x0C) & 0x400) ? 0x145u : 0x117u;
                if (tag == lift_field<uint32_t>(fip, 0x00)) {
                    if (!ext_007BA690(tif, 4, tag, dir, lift_field<uint32_t>(td, 0xB4), lift_field<uint32_t>(td, 0xBC))) {
                        ext_0079AF50(data_hmem);
                        return 0;
                    }
                } else {
                    continue;
                }
                break;
            }
            case 17:
                ext_007BA200(tif, 0x116, dir, lift_field<uint32_t>(td, 0x38));
                break;
            case 49:
                if (!ext_007BA3E0(tif, 0x140, dir, 3, td + 0x68)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 1:
                ext_007BA200(tif, 0x100, dir, lift_field<uint32_t>(td, 0x0C));
                dir += 12;
                dir_next += 12;
                ext_007BA200(tif, 0x101, dir, lift_field<uint32_t>(td, 0x10));
                break;
            case 2:
                ext_007BA200(tif, 0x142, dir, lift_field<uint32_t>(td, 0x18));
                dir += 12;
                dir_next += 12;
                ext_007BA200(tif, 0x143, dir, lift_field<uint32_t>(td, 0x1C));
                break;
            case 3:
                if (!ext_007BA550(tif, 5, 0x11E, dir, 1, td + 0x5C)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                if (!ext_007BA550(tif, 5, 0x11F, dir_next, 1, td + 0x60)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                dir += 12;
                dir_next += 12;
                break;
            case 4:
                if (!ext_007BA550(tif, 5, 0x11A, dir, 1, td + 0x50)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                if (!ext_007BA550(tif, 5, 0x11B, dir_next, 1, td + 0x54)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                dir += 12;
                dir_next += 12;
                break;
            case 32:
                if (!ext_007BA270(tif, lift_field<uint32_t>(fip, 0x00), dir)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 33:
                if (!ext_007BA300(tif, ext_007AF500(tif), lift_field<uint32_t>(fip, 0x00), dir)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 37:
                if (!ext_007BA3A0(tif, lift_field<uint32_t>(fip, 0x00), dir)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 44:
                if (!ext_007BAA10(tif, dir)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 27:
                if (!ext_007BA980(tif, dir)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
            case 46: {
                if (!ext_007B9D00(tif, dir, fip)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                uint32_t count = lift_field<uint32_t>(dir, 0x04);
                if (count > 0) {
                    lift_field<uint32_t>(tif, 0x0C) |= 0x2000u;
                    lift_field<uint16_t>(tif, 0x178) = static_cast<uint16_t>(count);
                    if (count > 1) {
                        lift_field<uint32_t>(tif, 0x17C) = lift_field<uint32_t>(dir, 0x08);
                    } else {
                        lift_field<uint32_t>(tif, 0x17C) =
                            lift_field<uint32_t>(tif, 0x10) - data_hmem + static_cast<uint32_t>(dir - data) + 10;
                    }
                }
                break;
            }
            default:
                if (!ext_007B9D00(tif, dir, fip)) {
                    ext_0079AF50(data_hmem);
                    return 0;
                }
                break;
        }

        dir += 12;
        dir_next += 12;
        fields[field_bit >> 5] &= ~fmask;
    }

    uint32_t nextdiroff = lift_field<uint32_t>(tif, 0x14);
    uint16_t dircount = static_cast<uint16_t>(nfields);

    if (lift_field<uint8_t>(tif, 0x0C) & 0x80) {
        uint8_t* p = data;
        uint16_t rem = dircount;
        while (rem != 0) {
            ext_007AF010(p, 2);
            ext_007AF040(p + 4, 2);
            p += 12;
            --rem;
        }
        ext_007AEFD0(reinterpret_cast<uint8_t*>(&dircount));
        ext_007AEFF0(&nextdiroff);
    }

    seekproc(lift_field<uint32_t>(tif, 0x1F8), lift_field<uint32_t>(tif, 0x10), 0);

    using WriteProc = uint32_t(__cdecl*)(uint32_t, void*, uint32_t);
    WriteProc writeproc = lift_field<WriteProc>(tif, 0x200);

    if (writeproc(lift_field<uint32_t>(tif, 0x1F8), &dircount, 2) != 2) {
        ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AB16FC, 0);
        ext_0079AF50(data_hmem);
        return 0;
    }

    if (writeproc(lift_field<uint32_t>(tif, 0x1F8), data, dirsize) != dirsize) {
        ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AB16D8, 0);
        ext_0079AF50(data_hmem);
        return 0;
    }

    if (writeproc(lift_field<uint32_t>(tif, 0x1F8), &nextdiroff, 4) != 4) {
        ext_0079B140(lift_field<uint32_t>(tif, 0x00), 0x00AAFC08, 0);
        ext_0079AF50(data_hmem);
        return 0;
    }

    ext_00799150(tif);
    ext_0079AF50(data_hmem);

    lift_field<uint32_t>(tif, 0x0C) &= ~0x8u;
    using PostWriteFn = void(__cdecl*)(void*);
    PostWriteFn postwrite = lift_field<PostWriteFn>(tif, 0x1C0);
    postwrite(tif);

    ext_007994A0(tif);
    return 1;
}
} // namespace lift_007B9660

// [0x007B7130]
namespace lift_007B7130 {
// @name free3dsChunkData
// @summary Frees the payload buffer (and any owned sub-buffers) of a 3DS chunk based on its chunk ID, then zeroes the payload pointer.
// @field Chunk +0x00 uint32_t id
// @field Chunk +0x0C void* data


extern void* mem_009251D8; // "&|b"
extern void* mem_00925268;
extern void* mem_009252AC;
extern uint32_t mem_00999784;
extern uint8_t mem_00B61219;

extern int32_t __cdecl ext_0079EBE0(void); // call_getGlobal
extern void __cdecl ext_007AA510(uint32_t idx); // cacheSlotEntry

[[maybe_unused]] static void __cdecl writeByte_007B7720(uint8_t val) {
    using FwriteFn = size_t(__cdecl*)(const void*, size_t, size_t, void*);
    FwriteFn fwrite_fn = *reinterpret_cast<FwriteFn*>(&mem_00925268);
    void* stream = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079EBE0()));
    if (fwrite_fn(&val, mem_00999784, 1, stream) != 1) {
        ext_007AA510(0x11);
    }
}

[[maybe_unused]] static uint8_t __cdecl readByte_007B7750(void) {
    using FreadFn = size_t(__cdecl*)(void*, size_t, size_t, void*);
    FreadFn fread_fn = *reinterpret_cast<FreadFn*>(&mem_009252AC);
    uint8_t val = 0;
    void* stream = reinterpret_cast<void*>(static_cast<uintptr_t>(ext_0079EBE0()));
    if (fread_fn(&val, mem_00999784, 1, stream) != 1) {
        ext_007AA510(0x0D);
        if (mem_00B61219 == 0) {
            return 0;
        }
    }
    return val;
}

void __cdecl fn_007B7130(void* chunk) {
    void* data = lift_field<void*>(chunk, 0x0C);
    if (!data) {
        return;
    }

    using FreeFn = void(__cdecl*)(void*);
    FreeFn free_fn = *reinterpret_cast<FreeFn*>(&mem_009251D8);

    uint32_t id = lift_field<uint32_t>(chunk, 0x00);

    switch (id) {
        case 0x1100:
        case 0x3080:
        case 0x4000:
        case 0x4181:
        case 0x4653:
        case 0x4654:
        case 0x8002:
        case 0x8003:
        case 0x80F0:
        case 0xA000:
        case 0xA300:
        case 0xB010:
        case 0xB011:
            free_fn(lift_field<void*>(data, 0x00));
            break;

        case 0x4110:
        case 0x4111:
        case 0x4120:
        case 0x4140:
        case 0x4150:
        case 0x4182:
        case 0x8001:
        case 0xA320:
        case 0xA321:
        case 0xA322:
        case 0xA324:
        case 0xA325:
        case 0xA326:
        case 0xA328:
        case 0xA32A:
        case 0xA32C:
        case 0xA32E:
        case 0xA330:
        case 0xA332:
        case 0xA334:
        case 0xA336:
        case 0xA338:
        case 0xB00A:
            free_fn(lift_field<void*>(data, 0x04));
            break;

        case 0x4130:
            free_fn(lift_field<void*>(data, 0x08));
            free_fn(lift_field<void*>(data, 0x00));
            break;

        case 0x4190: {
            void** arr = reinterpret_cast<void**>(data);
            for (int i = 0; i < 6; ++i) {
                free_fn(arr[i]);
            }
            break;
        }

        case 0x7011:
        case 0x7012:
            free_fn(lift_field<void*>(data, 0x28));
            break;

        case 0xB020:
        case 0xB021:
        case 0xB022:
        case 0xB023:
        case 0xB024:
        case 0xB025:
        case 0xB026:
        case 0xB027:
        case 0xB028:
            free_fn(lift_field<void*>(data, 0x10));
            free_fn(lift_field<void*>(data, 0x14));
            break;

        case 0xB029:
            free_fn(lift_field<void*>(data, 0x10));
            break;

        default:
            break;
    }

    free_fn(lift_field<void*>(chunk, 0x0C));
    lift_field<void*>(chunk, 0x0C) = nullptr;
}
} // namespace lift_007B7130

// [0x007B3CB0] sub_007B3CB0 (64 bytes)
namespace lift_007B3CB0 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* chunk); // alloc3dsChunkData
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name alloc3dsChunkIntoSlot
// @summary Ensures a 0x1C-byte chunk slot is allocated via ext_007B2C20, stores value at its first dword, and allocates chunk data via ext_007B3380 unless gated by globals.
void* fn_007B3CB0(void** slot, uint32_t value) {
    ext_007B2C20(slot);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return nullptr;
    }
    lift_field<uint32_t>(*slot, 0) = value;
    return ext_007B3380(*slot);
}
} // namespace lift_007B3CB0

// [0x007B2530]
namespace lift_007B2530 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* node); // alloc3dsChunkData
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode

// @name insert3dsNodeB030
// @summary Allocates a 0xB030 3DS chunk node, initializes its data word to 0xFFFF, and inserts it into a sorted list.
void fn_007B2530(void* list) {
    void* node = nullptr;
    ext_007B2C20(&node);
    *reinterpret_cast<uint32_t*>(node) = 0xB030;
    void* data = ext_007B3380(node);
    *reinterpret_cast<uint16_t*>(data) = 0xFFFF;
    ext_007B2E50(list, node);
}
} // namespace lift_007B2530

// [0x007B2BD0]
namespace lift_007B2BD0 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* chunk); // alloc3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode

// @name add3dsChunk0x80F0
// @summary Sets chunk ID 0x80F0 on a 3DS chunk, allocates its data buffer, duplicates the name string into it, and inserts it into a sorted list.
void fn_007B2BD0(void* list, void* chunk) {
    if (!chunk) {
        return;
    }

    ext_007B2C20(&chunk);
    *reinterpret_cast<uint32_t*>(chunk) = 0x80F0;

    void* data = ext_007B3380(chunk);
    char* dup = ext_007B2480(reinterpret_cast<const char*>(chunk));
    *reinterpret_cast<char**>(data) = dup;

    ext_007B2E50(list, chunk);
}
} // namespace lift_007B2BD0

// [0x007B2910] sub_007B2910 (176 bytes)
namespace lift_007B2910 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* slot); // alloc3dsChunkData
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern int mem_00925208;

// @name AllocRecordTable_007B2910
// @summary Allocates a 0xB024 object via 0x007B3380, clones two source arrays (28*count and 4*count bytes) into heap buffers, and inserts the node into a sorted list via 0x007B2E50.
// @field Object +0x00 uint16_t flag16
// @field Object +0x04 uint32_t field_0x04
// @field Object +0x08 uint32_t field_0x08
// @field Object +0x0C uint32_t count
// @field Object +0x10 void* recordsA
// @field Object +0x14 void* recordsB
void fn_007B2910(uint32_t count, uint32_t flag32, const void* recordsA, const void* recordsB, void* list) {
    (void)&mem_00925208;

    void* slot = nullptr;
    ext_007B2C20(&slot);

    lift_field<uint32_t>(slot, 0) = 0xB024u;
    auto* obj = static_cast<unsigned char*>(ext_007B3380(slot));

    lift_field<uint16_t>(obj, 0x00) = static_cast<uint16_t>(flag32);
    lift_field<uint32_t>(obj, 0x0C) = count;
    lift_field<uint32_t>(obj, 0x08) = 0;
    lift_field<uint32_t>(obj, 0x04) = 0;

    const size_t bytesA = static_cast<size_t>(count) * 28u;
    void* bufA = std::malloc(bytesA);
    lift_field<void*>(obj, 0x10) = bufA;
    std::memcpy(bufA, recordsA, bytesA);

    const size_t bytesB = static_cast<size_t>(count) * 4u;
    void* bufB = std::malloc(bytesB);
    lift_field<void*>(obj, 0x14) = bufB;
    std::memcpy(bufB, recordsB, bytesB);

    ext_007B2E50(list, slot);
}
} // namespace lift_007B2910

// [0x007B70E8]
namespace lift_007B70E8 {
// @name free3dsChunkDataIfFlagged
// @summary Conditionally frees a 3DS chunk's payload data if its flag byte at +0x18 resolves to true.
// @field Chunk3ds +0x18 uint8_t field_0x18


extern uint32_t ext_0079EB80(uint32_t arg); // resolveGlobalTableFlag
extern void ext_007B7130(void* chunk); // free3dsChunkData

void __cdecl fn_007B70E8(void* chunk) {
    uint8_t flag = lift_field<uint8_t>(chunk, 0x18);
    if (static_cast<uint8_t>(ext_0079EB80(static_cast<uint32_t>(flag))) != 0) {
        ext_007B7130(chunk);
    }
}
} // namespace lift_007B70E8

// [0x007B2CD0]
namespace lift_007B2CD0 {
extern uint32_t mem_009251D8; // "&|b"
extern void __cdecl ext_007B7130(void* chunk); // free3dsChunkData

// @name free3dsChunkTree
// @summary Recursively frees a 3DS chunk's payload data, sibling/child chunk pointers at +0x14 and +0x10, the chunk itself, and nulls *chunkPtr.
// @field Chunk3DS +0x0c void* field_0x0c
// @field Chunk3DS +0x10 void* field_0x10
// @field Chunk3DS +0x14 void* field_0x14
void __cdecl fn_007B2CD0(void** chunkPtr) {
    using FreeFn = void(__cdecl*)(void*);
    FreeFn crt_free = reinterpret_cast<FreeFn>(static_cast<uintptr_t>(mem_009251D8));

    if (chunkPtr == nullptr) {
        return;
    }

    uint8_t* chunk = static_cast<uint8_t*>(*chunkPtr);
    if (chunk != nullptr) {
        if (lift_field<void*>(chunk, 0x0C) != nullptr) {
            ext_007B7130(chunk);
        }
        fn_007B2CD0(reinterpret_cast<void**>(static_cast<uint8_t*>(*chunkPtr) + 0x14));
        fn_007B2CD0(reinterpret_cast<void**>(static_cast<uint8_t*>(*chunkPtr) + 0x10));
    }

    crt_free(*chunkPtr);
    *chunkPtr = nullptr;
}
} // namespace lift_007B2CD0

// [0x007B24C0]
namespace lift_007B24C0 {
extern void ext_007B2C20(void** slot); // AllocBlock1C_CacheOnNull
extern void* ext_007B3380(void* node); // alloc3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void ext_007B2BD0(void* list, const char* name); // add3dsChunk0x80F0

// @name insert3dsNodeB010
// @class Scene3ds
// @summary Allocates a 0xB010 3DS chunk node, initializes its data fields, inserts it into a sorted list, and adds a 0x80F0 child chunk.
void fn_007B24C0(const char* name, uint16_t field4, uint16_t field6, const char* childName, void* list) {
    void* node = nullptr;
    ext_007B2C20(&node);
    *reinterpret_cast<uint32_t*>(node) = 0xB010;
    void* data = ext_007B3380(node);
    *reinterpret_cast<char**>(data) = ext_007B2480(name);
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(data) + 4) = field4;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(data) + 6) = field6;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(data) + 8) = 0xFFFF;
    ext_007B2E50(list, node);
    ext_007B2BD0(node, childName);
}
} // namespace lift_007B24C0

// [0x007B2D20]
namespace lift_007B2D20 {
extern void __cdecl ext_007B2CD0(void** chunkPtr); // free3dsChunkTree
extern void __cdecl ext_007B7130(void* chunk); // free3dsChunkData
extern uint32_t mem_009996FC;

// @name clear3dsChunk
// @summary Recursively frees a 3DS chunk's child/payload data and resets its header fields.
// @field Chunk3DS +0x00 uint32_t field_0x00
// @field Chunk3DS +0x04 uint32_t field_0x04
// @field Chunk3DS +0x08 uint32_t field_0x08
// @field Chunk3DS +0x0C uint32_t payload
// @field Chunk3DS +0x14 void* childChunk
// @field Chunk3DS +0x18 uint8_t field_0x18
// @field Chunk3DS +0x19 uint8_t field_0x19
void __cdecl fn_007B2D20(void* chunk) {
    if (chunk == nullptr) {
        return;
    }

    uint8_t* obj = static_cast<uint8_t*>(chunk);

    void** childPtr = reinterpret_cast<void**>(obj + 0x14);
    if (*childPtr != nullptr) {
        ext_007B2CD0(childPtr);
    }

    if (*reinterpret_cast<uint32_t*>(obj + 0x0c) != 0) {
        ext_007B7130(chunk);
    }

    *reinterpret_cast<uint32_t*>(obj + 0x00) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x04) = 0;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = 0;

    uint8_t val = static_cast<uint8_t>(mem_009996FC & 0xFF);
    *reinterpret_cast<uint8_t*>(obj + 0x18) = val;
    *reinterpret_cast<uint8_t*>(obj + 0x19) = val;
}
} // namespace lift_007B2D20

// [0x007B2760]
namespace lift_007B2760 {
extern void* __cdecl ext_007B2570(uint32_t value, void* list); // AllocNodeAndInsert_007B2570
extern void __cdecl ext_007B2530(void* list); // insert3dsNodeB030
extern void __cdecl ext_007B24C0(const char* name, uint16_t field4, uint16_t field6, const char* childName, void* list); // insert3dsNodeB010
extern void __cdecl ext_007B25C0(uint32_t count, void* out, const void* recordsA, uint32_t flag32, void* node); // AllocRecordTable_007B25C0

// @name insert3dsObjectChunk_007B2760
// @summary Allocates a 0xB004 or 0xB006 3DS chunk node, inserts it into a list, adds 0xB030 and 0xB010 child chunks, and clones record tables into it.

extern void* __cdecl sub_007B2760(
    const char* childName,
    uint32_t count,
    void* out,
    const void* recordsA,
    uint32_t flag32,
    const char* name,
    uint16_t field4,
    uint16_t field6,
    uint32_t useB004,
    void* list
) {
    uint32_t chunkId = (useB004 != 0) ? 0xB004u : 0xB006u;
    void* node = ext_007B2570(chunkId, list);
    ext_007B2530(node);
    ext_007B24C0(name, field4, field6, childName, node);
    ext_007B25C0(count, out, recordsA, flag32, node);
    return node;
}
} // namespace lift_007B2760

// [0x007B2EF0] sub_007B2EF0 (128 bytes)
namespace lift_007B2EF0 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007B2DF0: ListFindFirstByKey (Walks a singly linked list from head and stores the first node whose dword key matches, or 0 if none.)
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey
// Known callee 0x007B2D20: clear3dsChunk (Recursively frees a 3DS chunk's child/payload data and resets its header fields.)
extern void ext_007B2D20(void* chunk); // clear3dsChunk
// Known callee 0x007B2CA0: StoreDwordThroughSlotGated (Ensures slot is allocated via AllocBlock1C_CacheOnNull, then writes value as a DWORD through *slot when gate bytes allow it.)
extern void ext_007B2CA0(void** slot, DWORD value); // StoreDwordThroughSlotGated
// Known callee 0x007B2E50: SortedList::insertNode (Inserts node into the sorted singly linked list whose head pointer is at list+0x14, ordering by ext_007B7490(*node) and linking via node+0x10; if list or node is null, first calls ext_007AA510(2) and returns unless mem_00B61219 is set.)
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name SortedList::findOrStoreByKey
// @class SortedList
// @summary Looks up the first node with the given key in the list head; if found, frees it and overwrites its key, otherwise stores a new node via the out slot and inserts it into the sorted list when the gate globals allow.
// @field SortedList +0x14 uint32_t head
void fn_007B2EF0(void* list, uint32_t key, uint32_t* out) {
    if (list == nullptr || out == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t head = lift_field<uint32_t>(list, 0x14);
    ext_007B2DF0(head, key, out);

    uint32_t found = *out;
    if (found != 0) {
        ext_007B2D20(reinterpret_cast<void*>(static_cast<uintptr_t>(found)));
        *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*out)) = key;
        return;
    }

    ext_007B2CA0(reinterpret_cast<void**>(out), key);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }
    ext_007B2E50(list, reinterpret_cast<void*>(static_cast<uintptr_t>(*out)));
}
} // namespace lift_007B2EF0

// [0x007B9310] sub_007B9310 (181 bytes)
namespace lift_007B9310 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007B2EF0: SortedList::findOrStoreByKey (Looks up the first node with the given key in the list head; if found, frees it and overwrites its key, otherwise stores a new node via the out slot and inserts it into the sorted list when the gate globals allow.)
extern void ext_007B2EF0(void* list, uint32_t key, uint32_t* out); // SortedList::findOrStoreByKey
// Known callee 0x007B3380: alloc3dsChunkData (Allocates data buffer for a 3DS chunk based on its chunk ID and size)
extern void* ext_007B3380(uint32_t size); // alloc3dsChunkData
extern uint8_t mem_00B61219;
extern uint8_t mem_00B61218;

// @name ChunkMain3DS_Resolve_007B9310
// @summary Validates that *arg1 points at a 3DS main chunk (ID 0x4D4D), resolves it through SortedList lookup key 2 (writing the resulting node back into arg1's slot), allocates the chunk data buffer, and stores mode+1 into its first dword when mode is 0..3; ext_007AA510 is called for null/missing inputs when the gate global mem_00B61219 is clear.
void fn_007B9310(void* arg1, uint32_t mode) {
    // Stack copy of arg1: the SortedList out slot aliases it and is later used as the alloc size.
    uint32_t slot = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(arg1));
    uint32_t* esi = static_cast<uint32_t*>(arg1);

    if (esi == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }
    if (*esi == 0) {
        ext_007AA510(3);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t* chunk = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(*esi));
    if (*chunk != 0x4D4D) {
        return;
    }

    ext_007B2EF0(reinterpret_cast<void*>(static_cast<uintptr_t>(*esi)), 2, &slot);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    void* buf = ext_007B3380(slot);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    if (mode > 3) {
        return;
    }
    *static_cast<uint32_t*>(buf) = mode + 1;
}
} // namespace lift_007B9310

// [0x007B93E0] sub_007B93E0 (228 bytes)
namespace lift_007B93E0 {
// Known callee 0x007AA510: sub_007AA510 (Caches idx in the first free 8-byte slot of table 0x00B61170 (storing ext_007AA5A0(idx) as its value); if no slot is free, stores idx/ext_007AA5A0(0x16) in the overflow globals. Idx 0 is a no-op.)
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
// Known callee 0x007B2D80: search_tree (Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.)
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
// Known callee 0x007B2CA0: StoreDwordThroughSlotGated (Ensures slot is allocated via AllocBlock1C_CacheOnNull, then writes value as a DWORD through *slot when gate bytes allow it.)
extern void ext_007B2CA0(void** slot, DWORD value); // StoreDwordThroughSlotGated
// Known callee 0x007B2E50: SortedList::insertNode (Inserts node into the sorted singly linked list whose head pointer is at list+0x14, ordering by ext_007B7490(*node) and linking via node+0x10; if list or node is null, first calls ext_007AA510(2) and returns unless mem_00B61219 is set.)
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
// Known callee 0x007B2EF0: SortedList::findOrStoreByKey (Looks up the first node with the given key in the list head; if found, frees it and overwrites its key, otherwise stores a new node via the out slot and inserts it into the sorted list when the gate globals allow.)
extern void ext_007B2EF0(void* list, uint32_t key, uint32_t* out); // SortedList::findOrStoreByKey
// Known callee 0x007B3380: alloc3dsChunkData (Allocates data buffer for a 3DS chunk based on its chunk ID and size)
extern void* ext_007B3380(uint32_t size); // alloc3dsChunkData
extern uint8_t mem_00B61219;

// @name Chunk3DS::handleChunkRecord
// @class Chunk3DS
// @summary Resolves a 3DS chunk record from a slot (searching the key tree for 0x3D3D when the slot is empty), then dispatches on mode 0..3 to write a result tag into the newly allocated chunk data.
// @field Chunk3DS +0x00 uint32_t chunkId
void fn_007B93E0(void* slot, uint32_t mode) {
    void* ctx = slot;

    if (slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*static_cast<void**>(ctx) == nullptr) {
        ext_007AA510(3);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node = *static_cast<void**>(ctx);
    uint32_t tag = *static_cast<uint32_t*>(node);
    if (tag != 0x4D4D && tag != 0xC23D) {
        return;
    }

    // search_tree writes its result through &slot (the local copy of the argument).
    ext_007B2D80(node, 0x3D3D, &slot);

    if (slot == nullptr) {
        ext_007B2CA0(&slot, 0x3D3D);
        ext_007B2E50(*static_cast<void**>(ctx), slot);
    }

    uint32_t out = 0;
    ext_007B2EF0(slot, 0x3D3E, &out);
    void* data = ext_007B3380(out);

    switch (mode) {
    case 0:
        *static_cast<uint32_t*>(data) = 1;
        break;
    case 1:
        *static_cast<uint32_t*>(data) = 2;
        break;
    case 2:
        *static_cast<uint32_t*>(data) = 3;
        break;
    case 3:
        *static_cast<uint32_t*>(data) = 4;
        break;
    default:
        break;
    }
}
} // namespace lift_007B93E0

// [0x007B6210]
namespace lift_007B6210 {
extern char* ext_007B2480(const char* src); // StrDup
extern void* (*mem_00925208)(size_t);
extern void* (*mem_0092522C)(size_t, size_t); // "\n}b"

namespace {

void* alloc_copy(const void* src, size_t size) {
    void* dst = mem_00925208(size);
    std::memcpy(dst, src, size);
    return dst;
}

char* dup_cstr(const char* s) {
    size_t len = std::strlen(s) + 1;
    char* copy = static_cast<char*>(mem_00925208(len));
    std::memcpy(copy, s, len);
    return copy;
}

void* alloc_copy_with_u16_array(const void* src_data, size_t elem_size, bool use_calloc) {
    uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 8));
    uint16_t count = *reinterpret_cast<const uint16_t*>(src_data);
    void* arr = use_calloc ? mem_0092522C(count, elem_size) : mem_00925208(static_cast<size_t>(count) * elem_size);
    const void* src_arr = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 4);
    std::memcpy(arr, src_arr, static_cast<size_t>(count) * elem_size);
    *reinterpret_cast<void**>(p + 4) = arr;
    return p;
}

void* alloc_copy_mesh_arrays(const void* src_data, size_t second_elem_size) {
    uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x18));
    uint32_t count = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(src_data) + 0xc);
    size_t first_bytes = static_cast<size_t>(count) * 28;
    void* first = mem_00925208(first_bytes);
    const void* src_first = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 0x10);
    std::memcpy(first, src_first, first_bytes);
    *reinterpret_cast<void**>(p + 0x10) = first;

    size_t second_bytes = static_cast<size_t>(count) * second_elem_size;
    void* second = mem_00925208(second_bytes);
    const void* src_second = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 0x14);
    std::memcpy(second, src_second, second_bytes);
    *reinterpret_cast<void**>(p + 0x14) = second;
    return p;
}

}  // namespace

// @name CloneChunkData
// @summary Deep-copies chunk payload data from a source chunk node to a destination chunk node based on chunk tag ID.
// @field Chunk +0x00 uint32_t tag
// @field Chunk +0x04 uint32_t size
// @field Chunk +0x0c void* data
void fn_007B6210(void* src_ptr, void* dst_ptr) {
    const void* src_data = lift_field<const void*>(src_ptr, 0x0c);
    if (!src_data) {
        return;
    }
    if (lift_field<void*>(dst_ptr, 0x0c) != nullptr) {
        return;
    }

    uint32_t tag = lift_field<uint32_t>(src_ptr, 0x00);
    void* out_data = nullptr;

    switch (tag) {
        case 0x0002:
        case 0x1300:
        case 0xa35a:
        case 0xa35c:
        case 0xb009:
        case 0xb015:
        case 0x0031:
        case 0x0100:
        case 0x1400:
        case 0x1410:
        case 0x1420:
        case 0x1440:
        case 0x1450:
        case 0x1460:
        case 0x3d3e:
        case 0x4656:
        case 0x4657:
        case 0x4658:
        case 0x4659:
        case 0x465a:
        case 0x465b:
        case 0xa087:
        case 0xa353:
        case 0xa354:
        case 0xa356:
        case 0xa358:
            out_data = alloc_copy(src_data, 4);
            break;

        case 0x0012:
            out_data = alloc_copy(src_data, 0x0c);
            break;

        case 0x0013:
        case 0xa360:
        case 0xa364:
        case 0x0014:
        case 0xa362:
        case 0xa366:
            out_data = alloc_copy(src_data, 3);
            break;

        case 0x0015:
        case 0x1500:
        case 0x4600:
        case 0x4641:
        case 0xa310:
        case 0xb013:
            out_data = alloc_copy(src_data, 0x0c);
            break;

        case 0x0032:
        case 0x1430:
        case 0xa100:
        case 0xa252:
        case 0xa351:
        case 0xb030:
            out_data = alloc_copy(src_data, 2);
            break;

        case 0x1100:
        case 0x3080:
        case 0x4181:
        case 0x4653:
        case 0x80f0:
        case 0xa000:
        case 0xa300: {
            char** p = static_cast<char**>(mem_00925208(4));
            p[0] = dup_cstr(*static_cast<const char* const*>(src_data));
            out_data = p;
            break;
        }

        case 0x2200:
        case 0x2300:
        case 0x2302:
        case 0x3010:
        case 0x3020:
        case 0x3030:
        case 0x3040:
        case 0x3050:
        case 0x3060:
            out_data = alloc_copy(src_data, 0x10);
            break;

        case 0x3070:
            out_data = alloc_copy(src_data, 0x1c);
            break;

        case 0x4000:
        case 0x4654: {
            char** p = static_cast<char**>(mem_00925208(4));
            p[0] = ext_007B2480(*static_cast<const char* const*>(src_data));
            out_data = p;
            break;
        }

        case 0x4110:
            out_data = alloc_copy_with_u16_array(src_data, 0x0c, true);
            break;

        case 0x4111:
            out_data = alloc_copy_with_u16_array(src_data, 0x02, true);
            break;

        case 0x4120:
            out_data = alloc_copy_with_u16_array(src_data, 0x08, true);
            break;

        case 0x4130: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x0c));
            uint16_t count = *reinterpret_cast<const uint16_t*>(static_cast<const uint8_t*>(src_data) + 4);
            size_t arr_bytes = static_cast<size_t>(count) * 2;
            void* arr = mem_00925208(arr_bytes);
            const void* src_arr = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 8);
            std::memcpy(arr, src_arr, arr_bytes);
            *reinterpret_cast<void**>(p + 8) = arr;
            *reinterpret_cast<char**>(p) = dup_cstr(*static_cast<const char* const*>(src_data));
            out_data = p;
            break;
        }

        case 0x4140:
            out_data = alloc_copy_with_u16_array(src_data, 0x08, false);
            break;

        case 0x4150:
            out_data = alloc_copy_with_u16_array(src_data, 0x04, false);
            break;

        case 0x4160:
            out_data = alloc_copy(src_data, 0x30);
            break;

        case 0x4165:
            out_data = alloc_copy(src_data, 1);
            break;

        case 0x4170:
            out_data = alloc_copy(src_data, 0x58);
            break;

        case 0x4182:
        case 0xa320:
        case 0xa321:
        case 0xa322:
        case 0xa324:
        case 0xa325:
        case 0xa326:
        case 0xa328:
        case 0xa32a:
        case 0xa32c:
        case 0xa32e:
        case 0xa330:
        case 0xa332:
        case 0xa334:
        case 0xa336:
        case 0xa338: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 8));
            uint32_t len = *reinterpret_cast<const uint32_t*>(src_data);
            void* buf = mem_00925208(len);
            const void* src_buf = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 4);
            std::memcpy(buf, src_buf, len);
            *reinterpret_cast<void**>(p + 4) = buf;
            out_data = p;
            break;
        }

        case 0x4190: {
            char** p = static_cast<char**>(alloc_copy(src_data, 0x18));
            const char* const* src_strs = static_cast<const char* const*>(src_data);
            for (int i = 0; i < 6; ++i) {
                p[i] = dup_cstr(src_strs[i]);
            }
            out_data = p;
            break;
        }

        case 0x4610:
            out_data = alloc_copy(src_data, 0x14);
            break;

        case 0x4700:
            out_data = alloc_copy(src_data, 0x20);
            break;

        case 0x4720:
        case 0x7020:
        case 0xb008:
            out_data = alloc_copy(src_data, 8);
            break;

        case 0x7001:
            out_data = alloc_copy(src_data, 0x0e);
            break;

        case 0x7011:
        case 0x7012: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x2c));
            const char* s = *reinterpret_cast<const char* const*>(static_cast<const uint8_t*>(src_data) + 0x28);
            *reinterpret_cast<char**>(p + 0x28) = dup_cstr(s);
            out_data = p;
            break;
        }

        case 0xb00a: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x0c));
            const char* s = *reinterpret_cast<const char* const*>(static_cast<const uint8_t*>(src_data) + 4);
            *reinterpret_cast<char**>(p + 4) = dup_cstr(s);
            out_data = p;
            break;
        }

        case 0xb010: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x0c));
            const char* s = *reinterpret_cast<const char* const*>(src_data);
            *reinterpret_cast<char**>(p) = dup_cstr(s);
            out_data = p;
            break;
        }

        case 0xb014:
            out_data = alloc_copy(src_data, 0x18);
            break;

        case 0xb020:
        case 0xb022:
        case 0xb025:
            out_data = alloc_copy_mesh_arrays(src_data, 12);
            break;

        case 0xb021:
            out_data = alloc_copy_mesh_arrays(src_data, 16);
            break;

        case 0xb023:
        case 0xb024:
        case 0xb027:
        case 0xb028:
            out_data = alloc_copy_mesh_arrays(src_data, 4);
            break;

        case 0xb026:
            out_data = alloc_copy_mesh_arrays(src_data, 13);
            break;

        case 0xb029: {
            uint8_t* p = static_cast<uint8_t*>(alloc_copy(src_data, 0x14));
            uint32_t count = *reinterpret_cast<const uint32_t*>(static_cast<const uint8_t*>(src_data) + 0x0c);
            size_t arr_bytes = static_cast<size_t>(count) * 28;
            void* arr = mem_00925208(arr_bytes);
            const void* src_arr = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(src_data) + 0x10);
            std::memcpy(arr, src_arr, arr_bytes);
            *reinterpret_cast<void**>(p + 0x10) = arr;
            out_data = p;
            break;
        }

        default: {
            uint32_t size = lift_field<uint32_t>(src_ptr, 0x04);
            if (size <= 6) {
                return;
            }
            out_data = alloc_copy(src_data, size - 6);
            break;
        }
    }

    lift_field<void*>(dst_ptr, 0x0c) = out_data;
}
} // namespace lift_007B6210

// [0x007B52A0]
namespace lift_007B52A0 {
// @name writeChunkPayload
// @summary Serializes a tagged chunk's payload to the output stream based on its chunk type ID.
// @field Chunk +0x00 uint32_t typeId
// @field Chunk +0x04 uint32_t size
// @field Chunk +0x0C void* data
// @field Chunk +0x19 uint8_t field_0x19


extern void ext_0079EA90(uint32_t a1); // dispatchEntryByByteIndex
extern void ext_007B7720(uint8_t val);
extern void ext_007B7790(uint16_t val); // writeWordToStream
extern void ext_007B7890(uint32_t val); // writeDwordToStream
extern void ext_007B78D0(uint32_t val); // writeUInt32ToStream
extern void ext_007B7970(uint32_t count, const uint8_t* data); // ProcessByteBufferUntilStop
extern void ext_007B79F0(const char* str); // EmitStringBytes
extern void ext_007B7A30(const char* str, uint32_t max_len); // writePaddedString
extern void ext_007B7D90(void* arg); // writeThreeUInt32s
extern void ext_007B7E40(void* arg); // writeTwoDwordsGated
extern void ext_007B7EB0(void* arg); // call_writeWordToStream
extern void ext_007B7F90(void* arg); // writeWordAndThreeDwords
extern void ext_007B8090(void* arg); // writeMaskedRecordToStream

static void writeDwordArray(void* data, int count, int startOffset = 0) {
    for (int i = 0; i < count; ++i) {
        ext_007B78D0(lift_field<uint32_t>(data, startOffset + i * 4));
    }
}

static void writeWordArray(void* data, int count) {
    for (int i = 0; i < count; ++i) {
        ext_007B7790(lift_field<uint16_t>(data, i * 2));
    }
}

extern void sub_007B52A0(void* arg) {
    uint8_t* node = static_cast<uint8_t*>(arg);
    void* data = lift_field<void*>(node, 0x0C);
    if (!data) {
        return;
    }

    ext_0079EA90(lift_field<uint8_t>(node, 0x19));
    uint32_t tag = lift_field<uint32_t>(node, 0x00);

    switch (tag) {
    case 0x0000:
    case 0x80F0:
        return;

    case 0x0002:
    case 0x1440:
    case 0x3D3E:
    case 0xB009:
        ext_007B7890(lift_field<uint32_t>(data, 0x00));
        return;

    case 0x0010:
    case 0x0013:
        writeDwordArray(data, 3);
        return;

    case 0x0011:
    case 0x0012:
    case 0xA360:
    case 0xA362:
    case 0xA364:
    case 0xA366:
    case 0xA368:
        ext_007B7720(lift_field<uint8_t>(data, 0x00));
        ext_007B7720(lift_field<uint8_t>(data, 0x01));
        ext_007B7720(lift_field<uint8_t>(data, 0x02));
        return;

    case 0x0030:
    case 0x1420:
    case 0x1430:
    case 0xA100:
    case 0xA252:
    case 0xA351:
    case 0xB030:
        ext_007B7790(lift_field<uint16_t>(data, 0x00));
        return;

    case 0x0031:
    case 0x0100:
    case 0x1300:
    case 0x1400:
    case 0x1410:
    case 0x1450:
    case 0x1460:
    case 0x4656:
    case 0x4657:
    case 0x4658:
    case 0x4659:
    case 0x465A:
    case 0x465B:
    case 0xA087:
    case 0xA353:
    case 0xA354:
    case 0xA356:
    case 0xA358:
    case 0xA35A:
    case 0xA35C:
    case 0xB015:
        ext_007B78D0(lift_field<uint32_t>(data, 0x00));
        return;

    case 0x1100:
    case 0x3080:
    case 0x4000:
    case 0x4181:
    case 0x4653:
    case 0x4654:
    case 0x8002:
    case 0x8003:
    case 0xA000:
    case 0xA300:
    case 0xB011:
        ext_007B79F0(lift_field<const char*>(data, 0x00));
        return;

    case 0x1500:
    case 0x4600:
    case 0xB013:
        ext_007B7D90(data);
        return;

    case 0x2200:
    case 0x2300:
        writeDwordArray(data, 4);
        return;

    case 0x2302:
        writeDwordArray(data, 3);
        ext_007B7890(lift_field<uint32_t>(data, 0x0C));
        return;

    case 0x3010:
    case 0x3020:
    case 0x3030:
    case 0x3040:
    case 0x3050:
    case 0x3060:
        ext_007B78D0(lift_field<uint32_t>(data, 0x0C));
        ext_007B7D90(data);
        return;

    case 0x3070:
        writeDwordArray(data, 4, 0x0C);
        ext_007B7D90(data);
        return;

    case 0x4110: {
        uint16_t count = lift_field<uint16_t>(data, 0x00);
        ext_007B7790(count);
        uint8_t* arr = lift_field<uint8_t*>(data, 0x04);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7D90(arr + i * 12);
        }
        return;
    }

    case 0x4111: {
        uint16_t count = lift_field<uint16_t>(data, 0x00);
        ext_007B7790(count);
        uint16_t* arr = lift_field<uint16_t*>(data, 0x04);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7790(arr[i]);
        }
        return;
    }

    case 0x4120: {
        uint16_t count = lift_field<uint16_t>(data, 0x00);
        ext_007B7790(count);
        uint8_t* arr = lift_field<uint8_t*>(data, 0x04);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7EB0(arr + i * 8);
        }
        return;
    }

    case 0x4130: {
        ext_007B79F0(lift_field<const char*>(data, 0x00));
        uint16_t count = lift_field<uint16_t>(data, 0x04);
        ext_007B7790(count);
        uint16_t* arr = lift_field<uint16_t*>(data, 0x08);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7790(arr[i]);
        }
        return;
    }

    case 0x4140: {
        uint16_t count = lift_field<uint16_t>(data, 0x00);
        ext_007B7790(count);
        uint8_t* arr = lift_field<uint8_t*>(data, 0x04);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7E40(arr + i * 8);
        }
        return;
    }

    case 0x4150: {
        uint16_t count = lift_field<uint16_t>(data, 0x00);
        uint32_t* arr = lift_field<uint32_t*>(data, 0x04);
        for (uint16_t i = 0; i < count; ++i) {
            ext_007B7890(arr[i]);
        }
        return;
    }

    case 0x4160:
        writeDwordArray(data, 12);
        return;

    case 0x4165:
        ext_007B7720(lift_field<uint8_t>(data, 0x00));
        return;

    case 0x4170:
        ext_007B7790(lift_field<uint16_t>(data, 0x00));
        ext_007B78D0(lift_field<uint32_t>(data, 0x04));
        ext_007B78D0(lift_field<uint32_t>(data, 0x08));
        ext_007B7D90(static_cast<uint8_t*>(data) + 0x0C);
        ext_007B78D0(lift_field<uint32_t>(data, 0x18));
        writeDwordArray(data, 12, 0x1C);
        writeDwordArray(data, 3, 0x4C);
        return;

    case 0x4182:
    case 0xA320:
    case 0xA321:
    case 0xA322:
    case 0xA324:
    case 0xA325:
    case 0xA326:
    case 0xA328:
    case 0xA32A:
    case 0xA32C:
    case 0xA32E:
    case 0xA330:
    case 0xA332:
    case 0xA334:
    case 0xA336:
    case 0xA338:
        ext_007B7970(lift_field<uint32_t>(data, 0x00), lift_field<const uint8_t*>(data, 0x04));
        return;

    case 0x4190:
        for (int i = 0; i < 6; ++i) {
            ext_007B79F0(lift_field<const char*>(data, i * 4));
        }
        return;

    case 0x4610:
        ext_007B7D90(data);
        writeDwordArray(data, 2, 0x0C);
        return;

    case 0x4641:
        writeDwordArray(data, 2);
        ext_007B7790(lift_field<uint16_t>(data, 0x08));
        return;

    case 0x4700:
    case 0xB014:
        ext_007B7D90(data);
        ext_007B7D90(static_cast<uint8_t*>(data) + 0x0C);
        if (tag == 0x4700) {
            writeDwordArray(data, 2, 0x18);
        }
        return;

    case 0x4720:
    case 0xB008:
        if (tag == 0x4720) {
            writeDwordArray(data, 2);
        } else {
            ext_007B7890(lift_field<uint32_t>(data, 0x00));
            ext_007B7890(lift_field<uint32_t>(data, 0x04));
        }
        return;

    case 0x7001:
        writeWordArray(data, 7);
        return;

    case 0x7011:
    case 0x7012:
        writeWordArray(data, 7);
        ext_007B78D0(lift_field<uint32_t>(data, 0x10));
        ext_007B7D90(static_cast<uint8_t*>(data) + 0x14);
        writeDwordArray(data, 2, 0x20);
        ext_007B7A30(lift_field<const char*>(data, 0x28), 0x0B);
        return;

    case 0x7020:
        writeWordArray(data, 4);
        return;

    case 0xB00A:
        ext_007B7790(lift_field<uint16_t>(data, 0x00));
        ext_007B79F0(lift_field<const char*>(data, 0x04));
        ext_007B7890(lift_field<uint32_t>(data, 0x08));
        return;

    case 0xB010:
        ext_007B79F0(lift_field<const char*>(data, 0x00));
        ext_007B7790(lift_field<uint16_t>(data, 0x04));
        ext_007B7790(lift_field<uint16_t>(data, 0x06));
        ext_007B7790(lift_field<uint16_t>(data, 0x08));
        return;

    case 0xB020:
    case 0xB021:
    case 0xB022:
    case 0xB023:
    case 0xB024:
    case 0xB025:
    case 0xB026:
    case 0xB027:
    case 0xB028:
    case 0xB029: {
        ext_007B7F90(data);
        uint32_t count = lift_field<uint32_t>(data, 0x0C);
        uint8_t* arr10 = lift_field<uint8_t*>(data, 0x10);
        uint8_t* arr14 = lift_field<uint8_t*>(data, 0x14);
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B8090(arr10 + i * 0x1C);
            if (tag == 0xB020) {
                ext_007B7D90(arr14 + i * 0x0C);
            } else if (tag == 0xB021) {
                writeDwordArray(arr14 + i * 0x10, 4);
            } else if (tag == 0xB022 || tag == 0xB025) {
                writeDwordArray(arr14 + i * 0x0C, 3);
            } else if (tag == 0xB026) {
                ext_007B79F0(reinterpret_cast<const char*>(arr14 + i * 0x0D));
            } else if (tag != 0xB029) {
                ext_007B78D0(lift_field<uint32_t>(arr14, i * 4));
            }
        }
        return;
    }

    default: {
        uint32_t size = lift_field<uint32_t>(node, 0x04);
        if (size > 6) {
            ext_007B7970(size - 6, static_cast<const uint8_t*>(data));
        }
        return;
    }
    }
}
} // namespace lift_007B52A0

// [0x007B2F70]
namespace lift_007B2F70 {
// @name CloneChunkTree
// @summary Recursively clones a chunk node tree, transferring or deep-copying payload data.
// @field ChunkNode +0x00 uint32_t field_0x00
// @field ChunkNode +0x04 uint32_t field_0x04
// @field ChunkNode +0x08 uint32_t field_0x08
// @field ChunkNode +0x0C void* payload
// @field ChunkNode +0x10 void* next_sibling
// @field ChunkNode +0x14 void* first_child
// @field ChunkNode +0x18 uint8_t flags_0x18
// @field ChunkNode +0x19 uint8_t flags_0x19

    void ext_007AA510(uint32_t idx);
    void ext_007B2C20(void** slot);
    void ext_007B6210(void* src, void* dst);

    extern uint8_t mem_00B61218;
    extern uint8_t mem_00B61219;
    extern uint8_t mem_009996FC;

void fn_007B2F70(void* src, void** dst_slot) {
    if (!src || !dst_slot) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    *dst_slot = nullptr;
    ext_007B2C20(dst_slot);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    uint8_t* s = static_cast<uint8_t*>(src);
    uint8_t* d = static_cast<uint8_t*>(*dst_slot);

    lift_field<uint32_t>(d, 0x00) = lift_field<uint32_t>(s, 0x00);
    lift_field<uint32_t>(d, 0x04) = lift_field<uint32_t>(s, 0x04);
    lift_field<uint32_t>(d, 0x08) = lift_field<uint32_t>(s, 0x08);
    lift_field<uint8_t>(d, 0x18) = lift_field<uint8_t>(s, 0x18);
    lift_field<uint8_t>(d, 0x19) = lift_field<uint8_t>(s, 0x19);

    uint32_t payload = lift_field<uint32_t>(s, 0x0C);
    if (payload != 0) {
        if (lift_field<uint8_t>(s, 0x18) != mem_009996FC) {
            lift_field<uint32_t>(d, 0x0C) = payload;
            lift_field<uint32_t>(s, 0x0C) = 0;
        } else {
            ext_007B6210(s, d);
        }
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
    }

    void* child = lift_field<void*>(s, 0x14);
    if (!child) {
        return;
    }

    void** cur_dst_slot = reinterpret_cast<void**>(static_cast<uint8_t*>(*dst_slot) + 0x14);
    void* cur_src = child;
    while (cur_src != nullptr) {
        fn_007B2F70(cur_src, cur_dst_slot);
        if (mem_00B61218 != 0 && mem_00B61219 == 0) {
            return;
        }
        cur_dst_slot = reinterpret_cast<void**>(static_cast<uint8_t*>(*cur_dst_slot) + 0x10);
        cur_src = lift_field<void*>(cur_src, 0x10);
    }
}
} // namespace lift_007B2F70

// [0x007B1980]
namespace lift_007B1980 {
// @name TIFFClientOpen
// @summary Opens or creates a TIFF stream using client-supplied I/O callbacks and initializes a TIFF handle.
// @field TIFF +0x00 char* tif_name
// @field TIFF +0x08 uint32_t tif_mode
// @field TIFF +0x0C uint32_t tif_flags
// @field TIFF +0x10 uint32_t tif_curdir
// @field TIFF +0x14 uint32_t tif_diroff
// @field TIFF +0x44 uint16_t tif_numberofstrips
// @field TIFF +0x150 uint8_t[8] tif_header
// @field TIFF +0x152 uint16_t tif_header_version
// @field TIFF +0x154 uint32_t tif_header_diroff
// @field TIFF +0x164 uint32_t tif_currow
// @field TIFF +0x168 uint16_t tif_curstrip
// @field TIFF +0x16C uint32_t tif_curtile
// @field TIFF +0x170 uint32_t tif_row
// @field TIFF +0x1D8 uint32_t tif_rawcp
// @field TIFF +0x1DC uint32_t tif_rawcc
// @field TIFF +0x1E0 uint32_t tif_rawdata
// @field TIFF +0x1E4 uint32_t tif_rawdatasize
// @field TIFF +0x1E8 uint32_t tif_mapbase
// @field TIFF +0x1EC uint32_t tif_mapsize
// @field TIFF +0x1F0 void* tif_mapproc
// @field TIFF +0x1F4 void* tif_unmapproc
// @field TIFF +0x1F8 void* tif_clientdata
// @field TIFF +0x1FC void* tif_readproc
// @field TIFF +0x200 void* tif_writeproc
// @field TIFF +0x204 void* tif_seekproc
// @field TIFF +0x208 void* tif_closeproc
// @field TIFF +0x20C void* tif_sizeproc

extern int32_t ext_007B1920(const char* mode, uint32_t a2); // ParseFileModeFlags
extern uint32_t ext_0079AF40(uint32_t size); // AllocGlobalMemory
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3); // DispatchThreeArgsToOptionalHook
extern uint32_t ext_0079AFE0(void* dst, uint32_t val, uint32_t size); // memset_impl
extern void ext_007AF800(void* self); // VTableObject::installCallbacks
extern void ext_00798870(void* tif); // TIFFClose
extern void ext_007AEFD0(uint8_t* p); // SwapFirstTwoBytes
extern void ext_007B1E20(void* self, uint32_t mode, uint32_t flag); // SetModeFlagsAndVtblSlots
extern uint32_t ext_007994D0(void* self); // InitDecoderContext
extern void ext_007AEFF0(void* ptr); // ByteSwap32InPlace
extern uint32_t ext_007AF940(void* self); // TIFFReadDirectory

void* fn_007B1980(
    const char* name,
    const char* mode,
    void* clientdata,
    uint32_t (*readproc)(void*, void*, uint32_t),
    uint32_t (*writeproc)(void*, void*, uint32_t),
    uint32_t (*seekproc)(void*, uint32_t, uint32_t),
    void (*closeproc)(void*),
    uint32_t (*sizeproc)(void*),
    uint32_t (*mapproc)(void*, void*, void*),
    void (*unmapproc)(void*, void*, uint32_t))
{
    int32_t m = ext_007B1920(mode, 0x009994CCu);
    if (m == -1) {
        closeproc(clientdata);
        return nullptr;
    }

    size_t name_len = std::strlen(name) + 1;
    uint32_t tif_addr = ext_0079AF40(static_cast<uint32_t>(name_len + 0x228u));
    if (tif_addr == 0) {
        ext_0079B140(0x009994CCu, 0x00AB1698u, static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)));
        closeproc(clientdata);
        return nullptr;
    }

    uint8_t* tif = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(tif_addr));
    ext_0079AFE0(tif, 0, 0x228u);

    char* tif_name = reinterpret_cast<char*>(tif + 0x228);
    lift_field<char*>(tif, 0x00) = tif_name;
    std::memcpy(tif_name, name, name_len);

    lift_field<uint32_t>(tif, 0x16C) = 0xFFFFFFFFu;
    lift_field<uint32_t>(tif, 0x164) = 0xFFFFFFFFu;
    lift_field<uint32_t>(tif, 0x1F8) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(clientdata));
    lift_field<uint32_t>(tif, 0x08) = static_cast<uint32_t>(m) & ~0x300u;
    lift_field<uint32_t>(tif, 0x1FC) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(readproc));
    lift_field<uint32_t>(tif, 0x200) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(writeproc));
    lift_field<uint32_t>(tif, 0x204) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(seekproc));
    lift_field<uint32_t>(tif, 0x208) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(closeproc));
    lift_field<uint32_t>(tif, 0x20C) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sizeproc));
    lift_field<uint32_t>(tif, 0x1F0) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(mapproc));
    lift_field<uint32_t>(tif, 0x1F4) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(unmapproc));
    lift_field<uint16_t>(tif, 0x168) = 0xFFFFu;
    lift_field<uint32_t>(tif, 0x170) = 0;

    ext_007AF800(tif);

    uint32_t flags = 1u;
    if (m == 0) {
        flags = 0x801u;
        flags |= 0x8000u;
    } else if (m == 2) {
        flags |= 0x8000u;
    }
    lift_field<uint32_t>(tif, 0x0C) = flags;

    for (const char* p = mode; *p != '\0'; ++p) {
        switch (*p) {
            case 'b':
                if ((static_cast<uint32_t>(m) & 0x100u) != 0) {
                    lift_field<uint32_t>(tif, 0x0C) |= 0x80u;
                }
                break;
            case 'l':
                lift_field<uint32_t>(tif, 0x0C) = (lift_field<uint32_t>(tif, 0x0C) & ~1u) | 2u;
                break;
            case 'B':
                lift_field<uint32_t>(tif, 0x0C) = (lift_field<uint32_t>(tif, 0x0C) & ~2u) | 1u;
                break;
            case 'c':
                if (m == 0) {
                    lift_field<uint32_t>(tif, 0x0C) |= 0x800u;
                }
                break;
            case 'C':
                if (m == 0) {
                    lift_field<uint32_t>(tif, 0x0C) &= ~0x800u;
                }
                break;
            case 'm':
                if (m == 0) {
                    lift_field<uint32_t>(tif, 0x0C) |= 0x8000u;
                }
                break;
            case 'M':
                if (m == 0) {
                    lift_field<uint32_t>(tif, 0x0C) &= ~0x8000u;
                }
                break;
            default:
                break;
        }
    }

    uint8_t* hdr = tif + 0x150;
    if (readproc(clientdata, hdr, 8u) != 8u) {
        if (lift_field<uint32_t>(tif, 0x08) == 0) {
            ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), 0x00AB1680u, 0);
            lift_field<uint32_t>(tif, 0x08) = 0;
            ext_00798870(tif);
            return nullptr;
        }

        uint32_t swab_flag = lift_field<uint32_t>(tif, 0x0C) & 0x80u;
        lift_field<uint16_t>(tif, 0x152) = 0x002Au;
        uint16_t magic = (swab_flag != 0) ? 0x4D4Du : 0x4949u;
        lift_field<uint16_t>(hdr, 0) = magic;
        if (swab_flag != 0) {
            ext_007AEFD0(tif + 0x152);
        }

        lift_field<uint32_t>(tif, 0x154) = 0;
        seekproc(clientdata, 0, 0);
        if (writeproc(clientdata, hdr, 8u) != 8u) {
            ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), 0x00AB1664u, 0);
            lift_field<uint32_t>(tif, 0x08) = 0;
            ext_00798870(tif);
            return nullptr;
        }

        ext_007B1E20(tif, static_cast<uint32_t>(lift_field<uint16_t>(hdr, 0)), 0);
        if (ext_007994D0(tif) == 0) {
            lift_field<uint32_t>(tif, 0x08) = 0;
            ext_00798870(tif);
            return nullptr;
        }
        lift_field<uint32_t>(tif, 0x10) = 0;
        return tif;
    }

    uint16_t magic = lift_field<uint16_t>(hdr, 0);
    if (magic != 0x4D4Du && magic != 0x4949u) {
        ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), 0x00AB1638u, magic);
        lift_field<uint32_t>(tif, 0x08) = 0;
        ext_00798870(tif);
        return nullptr;
    }

    ext_007B1E20(tif, magic, 0);
    if ((lift_field<uint8_t>(tif, 0x0C) & 0x80u) != 0) {
        ext_007AEFD0(tif + 0x152);
        ext_007AEFF0(tif + 0x154);
    }

    uint16_t version = lift_field<uint16_t>(tif, 0x152);
    if (version != 0x002Au) {
        ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), 0x00AB1608u, version);
        lift_field<uint32_t>(tif, 0x08) = 0;
        ext_00798870(tif);
        return nullptr;
    }

    lift_field<uint32_t>(tif, 0x0C) |= 0x200u;
    lift_field<uint32_t>(tif, 0x1D8) = 0;
    lift_field<uint32_t>(tif, 0x1E0) = 0;
    lift_field<uint32_t>(tif, 0x1DC) = 0;

    if (mode[0] == 'a') {
        if (ext_007994D0(tif) != 0) {
            return tif;
        }
    } else if (mode[0] == 'r') {
        lift_field<uint32_t>(tif, 0x14) = lift_field<uint32_t>(tif, 0x154);
        if ((lift_field<uint32_t>(tif, 0x0C) & 0x800u) != 0) {
            if (mapproc(clientdata, tif + 0x1E8, tif + 0x1EC) == 0) {
                lift_field<uint32_t>(tif, 0x0C) &= ~0x800u;
            }
        }
        if (ext_007AF940(tif) != 0) {
            if (m != 0 && lift_field<uint16_t>(tif, 0x44) != 1) {
                ext_0079B140(static_cast<uint32_t>(reinterpret_cast<uintptr_t>(name)), 0x00AB15C8u, 0);
                lift_field<uint32_t>(tif, 0x08) = 0;
                ext_00798870(tif);
                return nullptr;
            }
            lift_field<uint32_t>(tif, 0x0C) |= 0x10u;
            lift_field<uint32_t>(tif, 0x1E4) = 0xFFFFFFFFu;
            return tif;
        }
    }

    lift_field<uint32_t>(tif, 0x08) = 0;
    ext_00798870(tif);
    return nullptr;
}
} // namespace lift_007B1980

// [0x007BFF40]
namespace lift_007BFF40 {
// @name inflate
// @summary zlib inflate() decompression state machine (zlib/gzip/raw streams)
// @field z_stream +0x00 uint8_t* next_in
// @field z_stream +0x04 uint32_t avail_in
// @field z_stream +0x08 uint32_t total_in
// @field z_stream +0x0C uint8_t* next_out
// @field z_stream +0x10 uint32_t avail_out
// @field z_stream +0x14 uint32_t total_out
// @field z_stream +0x18 const char* msg
// @field z_stream +0x1C void* state
// @field z_stream +0x2C int32_t data_type
// @field z_stream +0x30 uint32_t adler
// @field inflate_state +0x00 int32_t mode
// @field inflate_state +0x04 int32_t last
// @field inflate_state +0x08 int32_t wrap
// @field inflate_state +0x0C int32_t havedict
// @field inflate_state +0x10 int32_t flags
// @field inflate_state +0x14 uint32_t check
// @field inflate_state +0x18 uint32_t total
// @field inflate_state +0x1C uint32_t wbits
// @field inflate_state +0x20 uint32_t wsize
// @field inflate_state +0x24 uint32_t whave
// @field inflate_state +0x28 uint32_t write
// @field inflate_state +0x2C uint8_t* window
// @field inflate_state +0x30 uint32_t hold
// @field inflate_state +0x34 uint32_t bits
// @field inflate_state +0x38 uint32_t length
// @field inflate_state +0x3C uint32_t offset
// @field inflate_state +0x40 uint32_t extra
// @field inflate_state +0x44 const uint32_t* lencode
// @field inflate_state +0x48 const uint32_t* distcode
// @field inflate_state +0x4C uint32_t lenbits
// @field inflate_state +0x50 uint32_t distbits
// @field inflate_state +0x54 uint32_t ncode
// @field inflate_state +0x58 uint32_t nlen
// @field inflate_state +0x5C uint32_t ndist
// @field inflate_state +0x60 uint32_t have
// @field inflate_state +0x64 uint32_t* next
// @field inflate_state +0x68 uint16_t lens[320]
// @field inflate_state +0x2E8 uint16_t work[288]
// @field inflate_state +0x528 uint32_t codes[]

uint32_t __cdecl ext_007C38C0(uint32_t crc, const uint8_t* buf, uint32_t len);
uint32_t __cdecl ext_007C3790(uint32_t adler, const uint8_t* buf, uint32_t len);
void __cdecl ext_007C1450(void* state);
int32_t __cdecl ext_007C3320(int32_t type, const uint16_t* lens, uint32_t codes,
                             uint32_t** table, uint32_t* bits, uint16_t* work);
void __cdecl ext_007C2E80(uint8_t* strm, uint32_t start);
int32_t __cdecl ext_007C1480(void* strm, uint32_t out);

extern const uint16_t mem_0099A4D8[19];
extern const char mem_00AB27D0[];
extern const char mem_00AB27BC[];
extern const char mem_00AB27A4[];
extern const char mem_00AB2788[];
extern const char mem_00AB2774[];
extern const char mem_00AB2760[];
extern const char mem_00AB2740[];
extern const char mem_00AB271C[];
extern const char mem_00AB2700[];
extern const char mem_00AB26E4[];
extern const char mem_00AB26C8[];
extern const char mem_00AB26B0[];
extern const char mem_00AB2694[];
extern const char mem_00AB267C[];
extern const char mem_00AB265C[];
extern const char mem_00AB2644[];
extern const char mem_00AB262C[];

namespace {

constexpr int32_t MODE_HEAD     = 0x00;
constexpr int32_t MODE_FLAGS    = 0x01;
constexpr int32_t MODE_TIME     = 0x02;
constexpr int32_t MODE_OS       = 0x03;
constexpr int32_t MODE_EXLEN    = 0x04;
constexpr int32_t MODE_EXTRA    = 0x05;
constexpr int32_t MODE_NAME     = 0x06;
constexpr int32_t MODE_COMMENT  = 0x07;
constexpr int32_t MODE_HCRC     = 0x08;
constexpr int32_t MODE_DICTID   = 0x09;
constexpr int32_t MODE_DICT     = 0x0A;
constexpr int32_t MODE_TYPE     = 0x0B;
constexpr int32_t MODE_TYPEDO   = 0x0C;
constexpr int32_t MODE_STORED   = 0x0D;
constexpr int32_t MODE_COPY     = 0x0E;
constexpr int32_t MODE_TABLE    = 0x0F;
constexpr int32_t MODE_LENLENS  = 0x10;
constexpr int32_t MODE_CODELENS = 0x11;
constexpr int32_t MODE_LEN      = 0x12;
constexpr int32_t MODE_LENEXT   = 0x13;
constexpr int32_t MODE_DIST     = 0x14;
constexpr int32_t MODE_DISTEXT  = 0x15;
constexpr int32_t MODE_MATCH    = 0x16;
constexpr int32_t MODE_LIT      = 0x17;
constexpr int32_t MODE_CHECK    = 0x18;
constexpr int32_t MODE_LENGTH   = 0x19;
constexpr int32_t MODE_DONE     = 0x1A;
constexpr int32_t MODE_BAD      = 0x1B;
constexpr int32_t MODE_MEM      = 0x1C;

struct ZlibCode {
    uint8_t op;
    uint8_t bits;
    uint16_t val;
};

inline ZlibCode unpack_code(uint32_t raw) {
    ZlibCode c;
    c.op = static_cast<uint8_t>(raw & 0xFFu);
    c.bits = static_cast<uint8_t>((raw >> 8) & 0xFFu);
    c.val = static_cast<uint16_t>((raw >> 16) & 0xFFFFu);
    return c;
}

inline uint32_t reverse32(uint32_t q) {
    return ((q >> 24) & 0xFFu) |
           ((q >> 8) & 0xFF00u) |
           ((q & 0xFF00u) << 8) |
           ((q & 0xFFu) << 24);
}

} // namespace

int32_t __cdecl sub_007BFF40(uint8_t* strm, int32_t flush) {
    if (!strm) {
        return -2;
    }
    uint8_t* state = lift_field<uint8_t*>(strm, 0x1C);
    if (!state) {
        return -2;
    }
    if (!lift_field<uint8_t*>(strm, 0x0C)) {
        return -2;
    }
    if (!lift_field<uint8_t*>(strm, 0x00) && lift_field<uint32_t>(strm, 0x04) != 0) {
        return -2;
    }

    if (lift_field<int32_t>(state, 0x00) == MODE_TYPE) {
        lift_field<int32_t>(state, 0x00) = MODE_TYPEDO;
    }

    uint8_t* put = lift_field<uint8_t*>(strm, 0x0C);
    uint32_t left = lift_field<uint32_t>(strm, 0x10);
    const uint8_t* next = lift_field<const uint8_t*>(strm, 0x00);
    uint32_t have = lift_field<uint32_t>(strm, 0x04);
    uint32_t hold = lift_field<uint32_t>(state, 0x30);
    uint32_t bits = lift_field<uint32_t>(state, 0x34);

    uint32_t in = have;
    uint32_t out = left;
    int32_t ret = 0;

    uint8_t hbuf[4];

    for (;;) {
        int32_t mode = lift_field<int32_t>(state, 0x00);
        switch (mode) {
        case MODE_HEAD:
            if (lift_field<int32_t>(state, 0x08) == 0) {
                lift_field<int32_t>(state, 0x00) = MODE_TYPEDO;
                break;
            }
            while (bits < 16) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if ((lift_field<int32_t>(state, 0x08) & 2) && hold == 0x8B1Fu) {
                lift_field<uint32_t>(state, 0x14) = ext_007C38C0(0, nullptr, 0);
                hbuf[0] = 0x1F;
                hbuf[1] = 0x8B;
                lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), hbuf, 2);
                hold = 0;
                bits = 0;
                lift_field<int32_t>(state, 0x00) = MODE_FLAGS;
                break;
            }
            lift_field<int32_t>(state, 0x10) = 0;
            if (!(lift_field<int32_t>(state, 0x08) & 1) ||
                ((((hold & 0xFFu) << 8) + (hold >> 8)) % 31u) != 0) {
                lift_field<const char*>(strm, 0x18) = mem_00AB27A4;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            if ((hold & 0x0Fu) != 8u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB27D0;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            hold >>= 4;
            bits -= 4;
            if ((hold & 0x0Fu) + 8u > lift_field<uint32_t>(state, 0x1C)) {
                lift_field<const char*>(strm, 0x18) = mem_00AB27BC;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            {
                uint32_t adler = ext_007C3790(0, nullptr, 0);
                lift_field<uint32_t>(state, 0x14) = adler;
                lift_field<uint32_t>(strm, 0x30) = adler;
            }
            lift_field<int32_t>(state, 0x00) = (hold & 0x200u) ? MODE_DICTID : MODE_TYPE;
            hold = 0;
            bits = 0;
            break;

        case MODE_FLAGS:
            while (bits < 16) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            lift_field<int32_t>(state, 0x10) = static_cast<int32_t>(hold);
            if ((hold & 0xFFu) != 8u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB27D0;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            if (hold & 0xE000u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB2788;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            if (hold & 0x0200u) {
                hbuf[0] = static_cast<uint8_t>(hold & 0xFFu);
                hbuf[1] = static_cast<uint8_t>((hold >> 8) & 0xFFu);
                lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), hbuf, 2);
            }
            hold = 0;
            bits = 0;
            lift_field<int32_t>(state, 0x00) = MODE_TIME;
            // fallthrough

        case MODE_TIME:
            while (bits < 32) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if (lift_field<int32_t>(state, 0x10) & 0x0200) {
                hbuf[0] = static_cast<uint8_t>(hold & 0xFFu);
                hbuf[1] = static_cast<uint8_t>((hold >> 8) & 0xFFu);
                hbuf[2] = static_cast<uint8_t>((hold >> 16) & 0xFFu);
                hbuf[3] = static_cast<uint8_t>((hold >> 24) & 0xFFu);
                lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), hbuf, 4);
            }
            hold = 0;
            bits = 0;
            lift_field<int32_t>(state, 0x00) = MODE_OS;
            // fallthrough

        case MODE_OS:
            while (bits < 16) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if (lift_field<int32_t>(state, 0x10) & 0x0200) {
                hbuf[0] = static_cast<uint8_t>(hold & 0xFFu);
                hbuf[1] = static_cast<uint8_t>((hold >> 8) & 0xFFu);
                lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), hbuf, 2);
            }
            hold = 0;
            bits = 0;
            lift_field<int32_t>(state, 0x00) = MODE_EXLEN;
            // fallthrough

        case MODE_EXLEN:
            if (lift_field<int32_t>(state, 0x10) & 0x0400) {
                while (bits < 16) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                lift_field<uint32_t>(state, 0x38) = hold;
                if (lift_field<int32_t>(state, 0x10) & 0x0200) {
                    hbuf[0] = static_cast<uint8_t>(hold & 0xFFu);
                    hbuf[1] = static_cast<uint8_t>((hold >> 8) & 0xFFu);
                    lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), hbuf, 2);
                }
                hold = 0;
                bits = 0;
            }
            lift_field<int32_t>(state, 0x00) = MODE_EXTRA;
            // fallthrough

        case MODE_EXTRA:
            if (lift_field<int32_t>(state, 0x10) & 0x0400) {
                uint32_t copy = lift_field<uint32_t>(state, 0x38);
                if (copy > have) copy = have;
                if (copy) {
                    if (lift_field<int32_t>(state, 0x10) & 0x0200) {
                        lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), next, copy);
                    }
                    have -= copy;
                    next += copy;
                    lift_field<uint32_t>(state, 0x38) -= copy;
                }
                if (lift_field<uint32_t>(state, 0x38)) goto inf_leave;
            }
            lift_field<int32_t>(state, 0x00) = MODE_NAME;
            // fallthrough

        case MODE_NAME:
            if (lift_field<int32_t>(state, 0x10) & 0x0800) {
                if (have == 0) goto inf_leave;
                uint32_t copy = 0;
                uint32_t len = 0;
                do {
                    len = next[copy++];
                } while (len && copy < have);
                if (lift_field<int32_t>(state, 0x10) & 0x2000) {
                    lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), next, copy);
                }
                have -= copy;
                next += copy;
                if (len) goto inf_leave;
            }
            lift_field<int32_t>(state, 0x00) = MODE_COMMENT;
            // fallthrough

        case MODE_COMMENT:
            if (lift_field<int32_t>(state, 0x10) & 0x1000) {
                if (have == 0) goto inf_leave;
                uint32_t copy = 0;
                uint32_t len = 0;
                do {
                    len = next[copy++];
                } while (len && copy < have);
                if (lift_field<int32_t>(state, 0x10) & 0x2000) {
                    lift_field<uint32_t>(state, 0x14) = ext_007C38C0(lift_field<uint32_t>(state, 0x14), next, copy);
                }
                have -= copy;
                next += copy;
                if (len) goto inf_leave;
            }
            lift_field<int32_t>(state, 0x00) = MODE_HCRC;
            // fallthrough

        case MODE_HCRC:
            if (lift_field<int32_t>(state, 0x10) & 0x0200) {
                while (bits < 16) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                if (hold != (lift_field<uint32_t>(state, 0x14) & 0xFFFFu)) {
                    lift_field<const char*>(strm, 0x18) = mem_00AB2774;
                    lift_field<int32_t>(state, 0x00) = MODE_BAD;
                    break;
                }
                hold = 0;
                bits = 0;
            }
            {
                uint32_t crc = ext_007C38C0(0, nullptr, 0);
                lift_field<uint32_t>(state, 0x14) = crc;
                lift_field<uint32_t>(strm, 0x30) = crc;
            }
            lift_field<int32_t>(state, 0x00) = MODE_TYPE;
            break;

        case MODE_DICTID:
            while (bits < 32) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            {
                uint32_t rev = reverse32(hold);
                lift_field<uint32_t>(state, 0x14) = rev;
                lift_field<uint32_t>(strm, 0x30) = rev;
            }
            hold = 0;
            bits = 0;
            lift_field<int32_t>(state, 0x00) = MODE_DICT;
            // fallthrough

        case MODE_DICT:
            if (lift_field<int32_t>(state, 0x0C) == 0) {
                lift_field<uint8_t*>(strm, 0x0C) = put;
                lift_field<uint32_t>(strm, 0x10) = left;
                lift_field<const uint8_t*>(strm, 0x00) = next;
                lift_field<uint32_t>(strm, 0x04) = have;
                lift_field<uint32_t>(state, 0x30) = hold;
                lift_field<uint32_t>(state, 0x34) = bits;
                return 2;
            }
            {
                uint32_t adler = ext_007C3790(0, nullptr, 0);
                lift_field<uint32_t>(state, 0x14) = adler;
                lift_field<uint32_t>(strm, 0x30) = adler;
            }
            lift_field<int32_t>(state, 0x00) = MODE_TYPE;
            // fallthrough

        case MODE_TYPE:
            if (flush == 5) goto inf_leave;
            // fallthrough

        case MODE_TYPEDO:
            if (lift_field<int32_t>(state, 0x04)) {
                hold >>= (bits & 7u);
                bits -= (bits & 7u);
                lift_field<int32_t>(state, 0x00) = MODE_CHECK;
                break;
            }
            while (bits < 3) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            lift_field<int32_t>(state, 0x04) = static_cast<int32_t>(hold & 1u);
            hold >>= 1;
            bits -= 1;
            switch (hold & 3u) {
            case 0:
                lift_field<int32_t>(state, 0x00) = MODE_STORED;
                break;
            case 1:
                ext_007C1450(state);
                lift_field<int32_t>(state, 0x00) = MODE_LEN;
                break;
            case 2:
                lift_field<int32_t>(state, 0x00) = MODE_TABLE;
                break;
            case 3:
                lift_field<const char*>(strm, 0x18) = mem_00AB2760;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            hold >>= 2;
            bits -= 2;
            break;

        case MODE_STORED:
            hold >>= (bits & 7u);
            bits -= (bits & 7u);
            while (bits < 32) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if ((hold & 0xFFFFu) != ((~hold) >> 16)) {
                lift_field<const char*>(strm, 0x18) = mem_00AB2740;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<uint32_t>(state, 0x38) = hold & 0xFFFFu;
            hold = 0;
            bits = 0;
            lift_field<int32_t>(state, 0x00) = MODE_COPY;
            // fallthrough

        case MODE_COPY: {
            uint32_t copy = lift_field<uint32_t>(state, 0x38);
            if (copy) {
                if (copy > have) copy = have;
                if (copy > left) copy = left;
                if (copy == 0) goto inf_leave;
                std::memcpy(put, next, copy);
                have -= copy;
                next += copy;
                left -= copy;
                put += copy;
                lift_field<uint32_t>(state, 0x38) -= copy;
                break;
            }
            lift_field<int32_t>(state, 0x00) = MODE_TYPE;
            break;
        }

        case MODE_TABLE:
            while (bits < 14) {
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            lift_field<uint32_t>(state, 0x58) = (hold & 0x1Fu) + 257u;
            hold >>= 5;
            lift_field<uint32_t>(state, 0x5C) = (hold & 0x1Fu) + 1u;
            hold >>= 5;
            lift_field<uint32_t>(state, 0x54) = (hold & 0x0Fu) + 4u;
            hold >>= 4;
            bits -= 14;
            if (lift_field<uint32_t>(state, 0x58) > 286u || lift_field<uint32_t>(state, 0x5C) > 30u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB271C;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<uint32_t>(state, 0x60) = 0;
            lift_field<int32_t>(state, 0x00) = MODE_LENLENS;
            // fallthrough

        case MODE_LENLENS: {
            uint16_t* lens = reinterpret_cast<uint16_t*>(state + 0x68);
            while (lift_field<uint32_t>(state, 0x60) < lift_field<uint32_t>(state, 0x54)) {
                while (bits < 3) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                uint32_t idx = lift_field<uint32_t>(state, 0x60);
                lens[mem_0099A4D8[idx]] = static_cast<uint16_t>(hold & 7u);
                hold >>= 3;
                bits -= 3;
                lift_field<uint32_t>(state, 0x60) = idx + 1;
            }
            while (lift_field<uint32_t>(state, 0x60) < 19u) {
                uint32_t idx = lift_field<uint32_t>(state, 0x60);
                lens[mem_0099A4D8[idx]] = 0;
                lift_field<uint32_t>(state, 0x60) = idx + 1;
            }
            uint32_t* codes = reinterpret_cast<uint32_t*>(state + 0x528);
            lift_field<uint32_t*>(state, 0x64) = codes;
            lift_field<const uint32_t*>(state, 0x44) = codes;
            lift_field<uint32_t>(state, 0x4C) = 7;
            ret = ext_007C3320(0, lens, 19,
                               &lift_field<uint32_t*>(state, 0x64),
                               &lift_field<uint32_t>(state, 0x4C),
                               reinterpret_cast<uint16_t*>(state + 0x2E8));
            if (ret) {
                lift_field<const char*>(strm, 0x18) = mem_00AB2700;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<uint32_t>(state, 0x60) = 0;
            lift_field<int32_t>(state, 0x00) = MODE_CODELENS;
            // fallthrough
        }

        case MODE_CODELENS: {
            uint16_t* lens = reinterpret_cast<uint16_t*>(state + 0x68);
            while (lift_field<uint32_t>(state, 0x60) <
                   lift_field<uint32_t>(state, 0x58) + lift_field<uint32_t>(state, 0x5C)) {
                uint32_t mask = (1u << lift_field<uint32_t>(state, 0x4C)) - 1u;
                const uint32_t* lencode = lift_field<const uint32_t*>(state, 0x44);
                ZlibCode cur;
                for (;;) {
                    cur = unpack_code(lencode[hold & mask]);
                    if (cur.bits <= bits) break;
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                if (cur.val < 16u) {
                    while (bits < cur.bits) {
                        if (have == 0) goto inf_leave;
                        have--;
                        hold += static_cast<uint32_t>(*next++) << bits;
                        bits += 8;
                    }
                    hold >>= cur.bits;
                    bits -= cur.bits;
                    uint32_t idx = lift_field<uint32_t>(state, 0x60);
                    lens[idx] = cur.val;
                    lift_field<uint32_t>(state, 0x60) = idx + 1;
                } else {
                    uint32_t len = 0;
                    uint32_t copy = 0;
                    if (cur.val == 16u) {
                        while (bits < static_cast<uint32_t>(cur.bits) + 2u) {
                            if (have == 0) goto inf_leave;
                            have--;
                            hold += static_cast<uint32_t>(*next++) << bits;
                            bits += 8;
                        }
                        hold >>= cur.bits;
                        bits -= cur.bits;
                        uint32_t idx = lift_field<uint32_t>(state, 0x60);
                        if (idx == 0) {
                            lift_field<const char*>(strm, 0x18) = mem_00AB26E4;
                            lift_field<int32_t>(state, 0x00) = MODE_BAD;
                            break;
                        }
                        len = lens[idx - 1];
                        copy = 3u + (hold & 3u);
                        hold >>= 2;
                        bits -= 2;
                    } else if (cur.val == 17u) {
                        while (bits < static_cast<uint32_t>(cur.bits) + 3u) {
                            if (have == 0) goto inf_leave;
                            have--;
                            hold += static_cast<uint32_t>(*next++) << bits;
                            bits += 8;
                        }
                        hold >>= cur.bits;
                        bits -= cur.bits;
                        len = 0;
                        copy = 3u + (hold & 7u);
                        hold >>= 3;
                        bits -= 3;
                    } else {
                        while (bits < static_cast<uint32_t>(cur.bits) + 7u) {
                            if (have == 0) goto inf_leave;
                            have--;
                            hold += static_cast<uint32_t>(*next++) << bits;
                            bits += 8;
                        }
                        hold >>= cur.bits;
                        bits -= cur.bits;
                        len = 0;
                        copy = 11u + (hold & 127u);
                        hold >>= 7;
                        bits -= 7;
                    }
                    if (lift_field<uint32_t>(state, 0x60) + copy >
                        lift_field<uint32_t>(state, 0x58) + lift_field<uint32_t>(state, 0x5C)) {
                        lift_field<const char*>(strm, 0x18) = mem_00AB26E4;
                        lift_field<int32_t>(state, 0x00) = MODE_BAD;
                        break;
                    }
                    while (copy--) {
                        uint32_t idx = lift_field<uint32_t>(state, 0x60);
                        lens[idx] = static_cast<uint16_t>(len);
                        lift_field<uint32_t>(state, 0x60) = idx + 1;
                    }
                }
            }
            uint32_t* codes = reinterpret_cast<uint32_t*>(state + 0x528);
            lift_field<uint32_t*>(state, 0x64) = codes;
            lift_field<const uint32_t*>(state, 0x44) = codes;
            lift_field<uint32_t>(state, 0x4C) = 9;
            ret = ext_007C3320(1, lens, lift_field<uint32_t>(state, 0x58),
                               &lift_field<uint32_t*>(state, 0x64),
                               &lift_field<uint32_t>(state, 0x4C),
                               reinterpret_cast<uint16_t*>(state + 0x2E8));
            if (ret) {
                lift_field<const char*>(strm, 0x18) = mem_00AB26C8;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<const uint32_t*>(state, 0x48) = lift_field<uint32_t*>(state, 0x64);
            lift_field<uint32_t>(state, 0x50) = 6;
            ret = ext_007C3320(2, lens + lift_field<uint32_t>(state, 0x58),
                               lift_field<uint32_t>(state, 0x5C),
                               &lift_field<uint32_t*>(state, 0x64),
                               &lift_field<uint32_t>(state, 0x50),
                               reinterpret_cast<uint16_t*>(state + 0x2E8));
            if (ret) {
                lift_field<const char*>(strm, 0x18) = mem_00AB26B0;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<int32_t>(state, 0x00) = MODE_LEN;
            // fallthrough
        }

        case MODE_LEN: {
            if (have >= 6 && left >= 258) {
                lift_field<uint8_t*>(strm, 0x0C) = put;
                lift_field<uint32_t>(strm, 0x10) = left;
                lift_field<const uint8_t*>(strm, 0x00) = next;
                lift_field<uint32_t>(strm, 0x04) = have;
                lift_field<uint32_t>(state, 0x30) = hold;
                lift_field<uint32_t>(state, 0x34) = bits;
                ext_007C2E80(strm, out);
                put = lift_field<uint8_t*>(strm, 0x0C);
                left = lift_field<uint32_t>(strm, 0x10);
                next = lift_field<const uint8_t*>(strm, 0x00);
                have = lift_field<uint32_t>(strm, 0x04);
                hold = lift_field<uint32_t>(state, 0x30);
                bits = lift_field<uint32_t>(state, 0x34);
                break;
            }
            uint32_t mask = (1u << lift_field<uint32_t>(state, 0x4C)) - 1u;
            const uint32_t* lencode = lift_field<const uint32_t*>(state, 0x44);
            ZlibCode cur;
            for (;;) {
                cur = unpack_code(lencode[hold & mask]);
                if (cur.bits <= bits) break;
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if (cur.op && (cur.op & 0xF0u) == 0) {
                ZlibCode last_code = cur;
                for (;;) {
                    uint32_t sub_idx = last_code.val +
                        ((hold & ((1u << (last_code.bits + last_code.op)) - 1u)) >> last_code.bits);
                    cur = unpack_code(lencode[sub_idx]);
                    if (static_cast<uint32_t>(last_code.bits) + cur.bits <= bits) break;
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                hold >>= last_code.bits;
                bits -= last_code.bits;
            }
            hold >>= cur.bits;
            bits -= cur.bits;
            lift_field<uint32_t>(state, 0x38) = cur.val;
            if (cur.op == 0) {
                lift_field<int32_t>(state, 0x00) = MODE_LIT;
                break;
            }
            if (cur.op & 32u) {
                lift_field<int32_t>(state, 0x00) = MODE_TYPE;
                break;
            }
            if (cur.op & 64u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB2694;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<uint32_t>(state, 0x40) = cur.op & 15u;
            lift_field<int32_t>(state, 0x00) = MODE_LENEXT;
            // fallthrough
        }

        case MODE_LENEXT: {
            uint32_t extra = lift_field<uint32_t>(state, 0x40);
            if (extra) {
                while (bits < extra) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                lift_field<uint32_t>(state, 0x38) += hold & ((1u << extra) - 1u);
                hold >>= extra;
                bits -= extra;
            }
            lift_field<int32_t>(state, 0x00) = MODE_DIST;
            // fallthrough
        }

        case MODE_DIST: {
            uint32_t mask = (1u << lift_field<uint32_t>(state, 0x50)) - 1u;
            const uint32_t* distcode = lift_field<const uint32_t*>(state, 0x48);
            ZlibCode cur;
            for (;;) {
                cur = unpack_code(distcode[hold & mask]);
                if (cur.bits <= bits) break;
                if (have == 0) goto inf_leave;
                have--;
                hold += static_cast<uint32_t>(*next++) << bits;
                bits += 8;
            }
            if ((cur.op & 0xF0u) == 0) {
                ZlibCode last_code = cur;
                for (;;) {
                    uint32_t sub_idx = last_code.val +
                        ((hold & ((1u << (last_code.bits + last_code.op)) - 1u)) >> last_code.bits);
                    cur = unpack_code(distcode[sub_idx]);
                    if (static_cast<uint32_t>(last_code.bits) + cur.bits <= bits) break;
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                hold >>= last_code.bits;
                bits -= last_code.bits;
            }
            hold >>= cur.bits;
            bits -= cur.bits;
            if (cur.op & 64u) {
                lift_field<const char*>(strm, 0x18) = mem_00AB267C;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<uint32_t>(state, 0x3C) = cur.val;
            lift_field<uint32_t>(state, 0x40) = cur.op & 15u;
            lift_field<int32_t>(state, 0x00) = MODE_DISTEXT;
            // fallthrough
        }

        case MODE_DISTEXT: {
            uint32_t extra = lift_field<uint32_t>(state, 0x40);
            if (extra) {
                while (bits < extra) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                lift_field<uint32_t>(state, 0x3C) += hold & ((1u << extra) - 1u);
                hold >>= extra;
                bits -= extra;
            }
            if (lift_field<uint32_t>(state, 0x3C) >
                lift_field<uint32_t>(state, 0x24) + out - left) {
                lift_field<const char*>(strm, 0x18) = mem_00AB265C;
                lift_field<int32_t>(state, 0x00) = MODE_BAD;
                break;
            }
            lift_field<int32_t>(state, 0x00) = MODE_MATCH;
            // fallthrough
        }

        case MODE_MATCH: {
            if (left == 0) goto inf_leave;
            uint32_t copy = out - left;
            uint32_t offset = lift_field<uint32_t>(state, 0x3C);
            const uint8_t* from;
            if (offset > copy) {
                copy = offset - copy;
                uint32_t write = lift_field<uint32_t>(state, 0x28);
                uint8_t* window = lift_field<uint8_t*>(state, 0x2C);
                if (copy > write) {
                    copy -= write;
                    from = window + (lift_field<uint32_t>(state, 0x20) - copy);
                } else {
                    from = window + (write - copy);
                }
                if (copy > lift_field<uint32_t>(state, 0x38)) {
                    copy = lift_field<uint32_t>(state, 0x38);
                }
            } else {
                from = put - offset;
                copy = lift_field<uint32_t>(state, 0x38);
            }
            if (copy > left) copy = left;
            left -= copy;
            lift_field<uint32_t>(state, 0x38) -= copy;
            do {
                *put++ = *from++;
            } while (--copy);
            if (lift_field<uint32_t>(state, 0x38) == 0) {
                lift_field<int32_t>(state, 0x00) = MODE_LEN;
            }
            break;
        }

        case MODE_LIT:
            if (left == 0) goto inf_leave;
            *put++ = static_cast<uint8_t>(lift_field<uint32_t>(state, 0x38));
            left--;
            lift_field<int32_t>(state, 0x00) = MODE_LEN;
            break;

        case MODE_CHECK:
            if (lift_field<int32_t>(state, 0x08)) {
                while (bits < 32) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                out -= left;
                lift_field<uint32_t>(strm, 0x14) += out;
                lift_field<uint32_t>(state, 0x18) += out;
                if (out) {
                    uint32_t chk = lift_field<int32_t>(state, 0x10)
                        ? ext_007C38C0(lift_field<uint32_t>(state, 0x14), put - out, out)
                        : ext_007C3790(lift_field<uint32_t>(state, 0x14), put - out, out);
                    lift_field<uint32_t>(state, 0x14) = chk;
                    lift_field<uint32_t>(strm, 0x30) = chk;
                }
                out = left;
                uint32_t expected = lift_field<int32_t>(state, 0x10) ? hold : reverse32(hold);
                if (expected != lift_field<uint32_t>(state, 0x14)) {
                    lift_field<const char*>(strm, 0x18) = mem_00AB2644;
                    lift_field<int32_t>(state, 0x00) = MODE_BAD;
                    break;
                }
                hold = 0;
                bits = 0;
            }
            lift_field<int32_t>(state, 0x00) = MODE_LENGTH;
            // fallthrough

        case MODE_LENGTH:
            if (lift_field<int32_t>(state, 0x08) && lift_field<int32_t>(state, 0x10)) {
                while (bits < 32) {
                    if (have == 0) goto inf_leave;
                    have--;
                    hold += static_cast<uint32_t>(*next++) << bits;
                    bits += 8;
                }
                if (hold != lift_field<uint32_t>(state, 0x18)) {
                    lift_field<const char*>(strm, 0x18) = mem_00AB262C;
                    lift_field<int32_t>(state, 0x00) = MODE_BAD;
                    break;
                }
                hold = 0;
                bits = 0;
            }
            lift_field<int32_t>(state, 0x00) = MODE_DONE;
            // fallthrough

        case MODE_DONE:
            ret = 1;
            goto inf_leave;

        case MODE_BAD:
            ret = -3;
            goto inf_leave;

        case MODE_MEM:
            return -4;

        default:
            return -2;
        }
    }

inf_leave:
    lift_field<uint8_t*>(strm, 0x0C) = put;
    lift_field<uint32_t>(strm, 0x10) = left;
    lift_field<const uint8_t*>(strm, 0x00) = next;
    lift_field<uint32_t>(strm, 0x04) = have;
    lift_field<uint32_t>(state, 0x30) = hold;
    lift_field<uint32_t>(state, 0x34) = bits;

    if (lift_field<uint32_t>(state, 0x20) != 0 ||
        (lift_field<int32_t>(state, 0x00) < MODE_CHECK && out != lift_field<uint32_t>(strm, 0x10))) {
        if (ext_007C1480(strm, out)) {
            lift_field<int32_t>(state, 0x00) = MODE_MEM;
            return -4;
        }
    }

    in -= lift_field<uint32_t>(strm, 0x04);
    out -= lift_field<uint32_t>(strm, 0x10);
    lift_field<uint32_t>(strm, 0x08) += in;
    lift_field<uint32_t>(strm, 0x14) += out;
    lift_field<uint32_t>(state, 0x18) += out;

    if (lift_field<int32_t>(state, 0x08) && out) {
        uint32_t chk = lift_field<int32_t>(state, 0x10)
            ? ext_007C38C0(lift_field<uint32_t>(state, 0x14), lift_field<uint8_t*>(strm, 0x0C) - out, out)
            : ext_007C3790(lift_field<uint32_t>(state, 0x14), lift_field<uint8_t*>(strm, 0x0C) - out, out);
        lift_field<uint32_t>(state, 0x14) = chk;
        lift_field<uint32_t>(strm, 0x30) = chk;
    }

    lift_field<int32_t>(strm, 0x2C) =
        static_cast<int32_t>(lift_field<uint32_t>(state, 0x34)) +
        (lift_field<int32_t>(state, 0x04) ? 64 : 0) +
        (lift_field<int32_t>(state, 0x00) == MODE_TYPE ? 128 : 0);

    if (((in == 0 && out == 0) || flush == 4) && ret == 0) {
        ret = -5;
    }
    return ret;
}
} // namespace lift_007BFF40

// [0x007B3CF0]
namespace lift_007B3CF0 {
// @name read3dsChunkData
// @summary Reads and parses the payload of a 3DS chunk from the active stream into a newly allocated buffer based on its chunk tag.
// @field Chunk3ds +0x00 uint32_t tag
// @field Chunk3ds +0x04 uint32_t size
// @field Chunk3ds +0x08 uint32_t position
// @field Chunk3ds +0x0C void* data
// @field Chunk3ds +0x18 uint8_t fileIndex


extern void __cdecl ext_0079EA90(uint32_t a1); // dispatchEntryByByteIndex
extern void __cdecl ext_0079EED0(int32_t offset); // FileSeekToOffset
extern void* __cdecl ext_007B3380(void* chunk); // alloc3dsChunkData
extern uint8_t __cdecl ext_007B7750(void);
extern uint16_t __cdecl ext_007B77D0(void); // readStreamWordOrFail
extern int32_t __cdecl ext_007B7830(void); // readStreamDwordOrFail
extern float __cdecl ext_007B7910(void); // ReadFloatFromStream
extern void __cdecl ext_007B79B0(uint32_t count, uint8_t* buf); // FillByteBufferUntilFlag
extern void __cdecl ext_007B7A90(uint8_t* buf, uint32_t n); // FillFlagBytesUntilZero
extern void __cdecl ext_007B7AF0(char** out, uint32_t n); // fillAndDupString
extern void __cdecl ext_007B7BA0(char** out, uint32_t n); // fillAndDupString
extern void __cdecl ext_007B7DE0(float* out); // ReadVector3FromStream
extern void __cdecl ext_007B7E70(void* dst); // ReadFloatPairToBuffer
extern void __cdecl ext_007B7F20(void* dst); // readStreamQuadWordOrFail
extern void __cdecl ext_007B8000(void* dst); // readStreamStruct16
extern void __cdecl ext_007B81C0(void* dst); // readFlaggedStreamRecord

using MallocFn = void* (__cdecl*)(uint32_t);
using CallocFn = void* (__cdecl*)(uint32_t, uint32_t);
extern MallocFn mem_00925208;
extern CallocFn mem_0092522C; // "\n}b"

static inline void* call_malloc(uint32_t size) {
    return mem_00925208(size);
}

static inline void* call_calloc(uint32_t count, uint32_t size) {
    return mem_0092522C(count, size);
}

extern void* __cdecl fn_007B3CF0(void* chunk) {
    if (lift_field<void*>(chunk, 0x0C) != nullptr) {
        return lift_field<void*>(chunk, 0x0C);
    }

    ext_0079EA90(static_cast<uint32_t>(lift_field<uint8_t>(chunk, 0x18)));
    ext_0079EED0(static_cast<int32_t>(lift_field<uint32_t>(chunk, 0x08) + 6u));

    uint32_t tag = lift_field<uint32_t>(chunk, 0x00);
    switch (tag) {
    case 0x1200:
    case 0x2100:
    case 0x3000:
    case 0x3D3D:
    case 0x3DAA:
    case 0x4100:
    case 0x4D4D:
    case 0x8000:
    case 0x8009:
    case 0x80F0:
    case 0xA010:
    case 0xA020:
    case 0xA030:
    case 0xA040:
    case 0xA041:
    case 0xA042:
    case 0xA050:
    case 0xA052:
    case 0xA053:
    case 0xA084:
    case 0xA200:
    case 0xA204:
    case 0xA210:
    case 0xA220:
    case 0xA230:
    case 0xA33A:
    case 0xA33C:
    case 0xA33D:
    case 0xA33E:
    case 0xA340:
    case 0xA342:
    case 0xA344:
    case 0xA346:
    case 0xA348:
    case 0xA34A:
    case 0xA34C:
    case 0xAFFF:
    case 0xB000:
    case 0xB001:
    case 0xB002:
    case 0xB003:
    case 0xB004:
    case 0xB005:
    case 0xB006:
    case 0xB007:
    case 0xC23D:
        return lift_field<void*>(chunk, 0x0C);

    case 0x0010:
    case 0x0013: {
        auto* out = static_cast<float*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B7910();
        out[1] = ext_007B7910();
        out[2] = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x0011:
    case 0x0012:
    case 0xA360:
    case 0xA362:
    case 0xA364:
    case 0xA366:
    case 0xA368: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x03));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B7750();
        out[1] = ext_007B7750();
        out[2] = ext_007B7750();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x0030:
    case 0x1420:
    case 0x1430:
    case 0xA252:
    case 0xA351:
    case 0xB030: {
        auto* out = static_cast<uint16_t*>(call_malloc(0x02));
        lift_field<void*>(chunk, 0x0C) = out;
        *out = ext_007B77D0();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x0031:
    case 0x0100:
    case 0x1300:
    case 0x1400:
    case 0x1410:
    case 0x1450:
    case 0x1460:
    case 0x4656:
    case 0x4657:
    case 0x4658:
    case 0x4659:
    case 0x465A:
    case 0x465B:
    case 0xA087:
    case 0xA353:
    case 0xA354:
    case 0xA356:
    case 0xA358:
    case 0xA35A:
    case 0xA35C:
    case 0xB015: {
        auto* out = static_cast<float*>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        *out = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x0002:
    case 0x1440:
    case 0x3D3E:
    case 0xB009: {
        auto* out = static_cast<int32_t*>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        *out = ext_007B7830();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x1100:
    case 0x4181:
    case 0x4653: {
        auto* out = static_cast<char**>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(out, 0x0C);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x1500:
    case 0x4600:
    case 0xB013: {
        auto* out = static_cast<float*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7DE0(out);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x2200:
    case 0x2300: {
        auto* out = static_cast<float*>(call_malloc(0x10));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B7910();
        out[1] = ext_007B7910();
        out[2] = ext_007B7910();
        out[3] = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x2302: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x10));
        lift_field<void*>(chunk, 0x0C) = out;
        lift_field<float>(out, 0x00) = ext_007B7910();
        lift_field<float>(out, 0x04) = ext_007B7910();
        lift_field<float>(out, 0x08) = ext_007B7910();
        lift_field<int32_t>(out, 0x0C) = ext_007B7830();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x3010:
    case 0x3020:
    case 0x3030:
    case 0x3040:
    case 0x3050:
    case 0x3060: {
        auto* out = static_cast<float*>(call_malloc(0x10));
        lift_field<void*>(chunk, 0x0C) = out;
        out[3] = ext_007B7910();
        ext_007B7DE0(out);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x3070: {
        auto* out = static_cast<float*>(call_malloc(0x1C));
        lift_field<void*>(chunk, 0x0C) = out;
        out[3] = ext_007B7910();
        out[4] = ext_007B7910();
        out[5] = ext_007B7910();
        out[6] = ext_007B7910();
        ext_007B7DE0(out);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x3080:
    case 0x4000:
    case 0x4654:
    case 0xB011: {
        auto* out = static_cast<char**>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(out, 0x0A);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4110: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint16_t count = ext_007B77D0();
        lift_field<uint16_t>(out, 0x00) = count;
        auto* arr = static_cast<uint8_t*>(call_calloc(count, 0x0C));
        lift_field<void*>(out, 0x04) = arr;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B7DE0(reinterpret_cast<float*>(arr + i * 0x0C));
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4111: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint16_t count = ext_007B77D0();
        lift_field<uint16_t>(out, 0x00) = count;
        auto* arr = static_cast<uint16_t*>(call_calloc(count, 0x02));
        lift_field<void*>(out, 0x04) = arr;
        for (uint32_t i = 0; i < count; ++i) {
            arr[i] = ext_007B77D0();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4120: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint16_t count = ext_007B77D0();
        lift_field<uint16_t>(out, 0x00) = count;
        auto* arr = static_cast<uint8_t*>(call_calloc(count, 0x08));
        lift_field<void*>(out, 0x04) = arr;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B7F20(arr + i * 0x08);
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4130: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(reinterpret_cast<char**>(out), 0x10);
        uint16_t count = ext_007B77D0();
        lift_field<uint16_t>(out, 0x04) = count;
        if (count != 0) {
            auto* arr = static_cast<uint16_t*>(call_calloc(count, 0x02));
            lift_field<void*>(out, 0x08) = arr;
            for (uint32_t i = 0; i < count; ++i) {
                arr[i] = ext_007B77D0();
            }
        } else {
            lift_field<void*>(out, 0x08) = nullptr;
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4140: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint16_t count = ext_007B77D0();
        lift_field<uint16_t>(out, 0x00) = count;
        auto* arr = static_cast<uint8_t*>(call_calloc(count, 0x08));
        lift_field<void*>(out, 0x04) = arr;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B7E70(arr + i * 0x08);
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4150: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint16_t count = static_cast<uint16_t>((lift_field<uint32_t>(chunk, 0x04) - 6u) >> 2);
        lift_field<uint16_t>(out, 0x00) = count;
        auto* arr = static_cast<int32_t*>(call_calloc(count, 0x04));
        lift_field<void*>(out, 0x04) = arr;
        for (uint16_t i = 0; i < lift_field<uint16_t>(out, 0x00); ++i) {
            arr[i] = ext_007B7830();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4160: {
        auto* out = static_cast<float*>(call_malloc(0x30));
        lift_field<void*>(chunk, 0x0C) = out;
        for (uint32_t i = 0; i < 12; ++i) {
            out[i] = ext_007B7910();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4165: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x01));
        lift_field<void*>(chunk, 0x0C) = out;
        *out = ext_007B7750();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4170: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x58));
        lift_field<void*>(chunk, 0x0C) = out;
        lift_field<uint16_t>(out, 0x00) = ext_007B77D0();
        lift_field<float>(out, 0x04) = ext_007B7910();
        lift_field<float>(out, 0x08) = ext_007B7910();
        ext_007B7DE0(reinterpret_cast<float*>(out + 0x0C));
        lift_field<float>(out, 0x18) = ext_007B7910();
        for (uint32_t i = 0; i < 12; ++i) {
            lift_field<float>(out, 0x1C + i * 4) = ext_007B7910();
        }
        lift_field<float>(out, 0x4C) = ext_007B7910();
        lift_field<float>(out, 0x50) = ext_007B7910();
        lift_field<float>(out, 0x54) = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4182:
    case 0xA320:
    case 0xA321:
    case 0xA322:
    case 0xA324:
    case 0xA325:
    case 0xA326:
    case 0xA328:
    case 0xA32A:
    case 0xA32C:
    case 0xA32E:
    case 0xA330:
    case 0xA332:
    case 0xA334:
    case 0xA336:
    case 0xA338: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        uint32_t len = lift_field<uint32_t>(chunk, 0x04) - 6u;
        lift_field<uint32_t>(out, 0x00) = len;
        auto* buf = static_cast<uint8_t*>(call_calloc(len, 1));
        lift_field<void*>(out, 0x04) = buf;
        ext_007B79B0(len, buf);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4190: {
        auto* out = static_cast<char**>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        for (uint32_t i = 0; i < 6; ++i) {
            ext_007B7AF0(&out[i], 0x10);
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4610: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x14));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7DE0(reinterpret_cast<float*>(out));
        lift_field<float>(out, 0x0C) = ext_007B7910();
        lift_field<float>(out, 0x10) = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4641: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        lift_field<float>(out, 0x00) = ext_007B7910();
        lift_field<float>(out, 0x04) = ext_007B7910();
        lift_field<uint16_t>(out, 0x08) = ext_007B77D0();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4700: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x20));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7DE0(reinterpret_cast<float*>(out));
        ext_007B7DE0(reinterpret_cast<float*>(out + 0x0C));
        lift_field<float>(out, 0x18) = ext_007B7910();
        lift_field<float>(out, 0x1C) = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x4720: {
        auto* out = static_cast<float*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B7910();
        out[1] = ext_007B7910();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x7001: {
        auto* out = static_cast<uint16_t*>(call_malloc(0x0E));
        lift_field<void*>(chunk, 0x0C) = out;
        for (uint32_t i = 0; i < 7; ++i) {
            out[i] = ext_007B77D0();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x7011:
    case 0x7012: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x2C));
        lift_field<void*>(chunk, 0x0C) = out;
        for (uint32_t i = 0; i < 7; ++i) {
            lift_field<uint16_t>(out, i * 2) = ext_007B77D0();
        }
        lift_field<float>(out, 0x10) = ext_007B7910();
        ext_007B7DE0(reinterpret_cast<float*>(out + 0x14));
        lift_field<float>(out, 0x20) = ext_007B7910();
        lift_field<float>(out, 0x24) = ext_007B7910();
        ext_007B7BA0(reinterpret_cast<char**>(out + 0x28), 0x0A);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x7020: {
        auto* out = static_cast<uint16_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B77D0();
        out[1] = ext_007B77D0();
        out[2] = ext_007B77D0();
        out[3] = ext_007B77D0();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x8001: {
        auto* out = static_cast<uint8_t*>(ext_007B3380(chunk));
        uint32_t len = lift_field<uint32_t>(chunk, 0x04) - 6u;
        lift_field<uint32_t>(out, 0x00) = len;
        auto* buf = static_cast<uint8_t*>(call_malloc(len));
        lift_field<void*>(out, 0x04) = buf;
        ext_007B79B0(len, buf);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0x8002:
    case 0x8003: {
        auto* out = static_cast<char**>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(out, lift_field<uint32_t>(chunk, 0x04));
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xA000:
    case 0xA300: {
        auto* out = static_cast<char**>(call_malloc(0x04));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(out, 0x10);
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xA100: {
        auto* out = static_cast<uint16_t*>(call_malloc(0x02));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_0079EED0(static_cast<int32_t>(lift_field<uint32_t>(chunk, 0x08) + 6u));
        *out = ext_007B77D0();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xA310: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        lift_field<uint8_t>(out, 0x00) = ext_007B7750();
        lift_field<uint8_t>(out, 0x01) = ext_007B7750();
        lift_field<uint16_t>(out, 0x02) = ext_007B77D0();
        lift_field<int32_t>(out, 0x04) = ext_007B7830();
        lift_field<int32_t>(out, 0x08) = ext_007B7830();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB008: {
        auto* out = static_cast<int32_t*>(call_malloc(0x08));
        lift_field<void*>(chunk, 0x0C) = out;
        out[0] = ext_007B7830();
        out[1] = ext_007B7830();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB00A: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        lift_field<uint16_t>(out, 0x00) = ext_007B77D0();
        ext_007B7AF0(reinterpret_cast<char**>(out + 0x04), 0x200);
        lift_field<int32_t>(out, 0x08) = ext_007B7830();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB010: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x0C));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7AF0(reinterpret_cast<char**>(out), 0x0A);
        lift_field<uint16_t>(out, 0x04) = ext_007B77D0();
        lift_field<uint16_t>(out, 0x06) = ext_007B77D0();
        lift_field<uint16_t>(out, 0x08) = ext_007B77D0();
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB014: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B7DE0(reinterpret_cast<float*>(out));
        ext_007B7DE0(reinterpret_cast<float*>(out + 0x0C));
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB020: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        auto* vals = static_cast<uint8_t*>(call_calloc(count, 0x0C));
        lift_field<void*>(out, 0x14) = vals;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            ext_007B7DE0(reinterpret_cast<float*>(vals + i * 0x0C));
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB021: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        auto* vals = static_cast<uint8_t*>(call_calloc(count, 0x10));
        lift_field<void*>(out, 0x14) = vals;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            auto* dst = reinterpret_cast<float*>(vals + i * 0x10);
            dst[0] = ext_007B7910();
            dst[1] = ext_007B7910();
            dst[2] = ext_007B7910();
            dst[3] = ext_007B7910();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB022: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        auto* vals = static_cast<uint8_t*>(call_calloc(count, 0x0C));
        lift_field<void*>(out, 0x14) = vals;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            auto* dst = reinterpret_cast<float*>(vals + i * 0x0C);
            dst[0] = ext_007B7910();
            dst[1] = ext_007B7910();
            dst[2] = ext_007B7910();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB023:
    case 0xB024:
    case 0xB027:
    case 0xB028: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        auto* vals = static_cast<float*>(call_calloc(count, 0x04));
        lift_field<void*>(out, 0x14) = vals;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            vals[i] = ext_007B7910();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB025: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* vals = static_cast<uint8_t*>(call_calloc(count, 0x0C));
        lift_field<void*>(out, 0x14) = vals;
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            auto* dst = reinterpret_cast<float*>(vals + i * 0x0C);
            dst[0] = ext_007B7910();
            dst[1] = ext_007B7910();
            dst[2] = ext_007B7910();
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB026: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x18));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        auto* vals = static_cast<uint8_t*>(call_calloc(count, 0x0D));
        lift_field<void*>(out, 0x14) = vals;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
            ext_007B7A90(vals + i * 0x0D, 0x0A);
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    case 0xB029: {
        auto* out = static_cast<uint8_t*>(call_malloc(0x14));
        lift_field<void*>(chunk, 0x0C) = out;
        ext_007B8000(out);
        uint32_t count = lift_field<uint32_t>(out, 0x0C);
        auto* keys = static_cast<uint8_t*>(call_calloc(count, 0x1C));
        lift_field<void*>(out, 0x10) = keys;
        for (uint32_t i = 0; i < count; ++i) {
            ext_007B81C0(keys + i * 0x1C);
        }
        return lift_field<void*>(chunk, 0x0C);
    }

    default: {
        uint32_t size = lift_field<uint32_t>(chunk, 0x04);
        if (size > 6u) {
            uint32_t payload = size - 6u;
            auto* buf = static_cast<uint8_t*>(call_malloc(payload));
            lift_field<void*>(chunk, 0x0C) = buf;
            ext_007B79B0(payload, buf);
        }
        return lift_field<void*>(chunk, 0x0C);
    }
    }
}
} // namespace lift_007B3CF0

// [0x007B8DD0]
namespace lift_007B8DD0 {
extern uint32_t ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern uint32_t ext_007B3CF0(uint32_t node); // read3dsChunkData
extern uint32_t ext_007B7110(uint32_t node);
extern uint32_t mem_009998FE;

// @name findKeyAndReadChunkTag_007B8DD0
// @summary Looks up key 0xB030 under root via ext_007B2D80; if found, reads a 16-bit chunk tag via ext_007B3CF0 (default 0xFFFF), then calls ext_007B7110 on the found node and returns the tag.
uint16_t fn_007B8DD0(uint32_t root) {
    uint16_t si = *reinterpret_cast<const uint16_t*>(&mem_009998FE);

    // out-pointer aliases the stack argument slot, so the search result overwrites it
    uint32_t found = root;
    ext_007B2D80(root, 0xB030, &found);

    if (found != 0) {
        uint32_t ptr = ext_007B3CF0(found);
        if (ptr != 0) {
            si = *reinterpret_cast<const uint16_t*>(static_cast<uintptr_t>(ptr));
        }
        ext_007B7110(found);
    }

    return si;
}
} // namespace lift_007B8DD0

// [0x007B2B60] sub_007B2B60 (111 bytes)
namespace lift_007B2B60 {
// Known callee 0x007B2D80: sub_007B2D80 (Searches the key tree rooted at root for key and stores the matching node address (0 if not found) into *out; with out==NULL it first reports idx 2 via ext_007AA510 and only proceeds if mem_00B61219 is set.)
extern uint32_t ext_007B2D80(uint32_t node, uint32_t key, uint32_t* out); // searchKeyTree
// Known callee 0x007B3CF0: read3dsChunkData (Reads and parses the payload of a 3DS chunk from the active stream into a newly allocated buffer based on its chunk tag.)
extern uint32_t ext_007B3CF0(uint32_t node); // read3dsChunkData
// External callee 0x007B7110 (takes the matched node, returns uint32_t in eax)
extern uint32_t ext_007B7110(uint32_t node);

// @name lookupTreeStringIntoBuffer
// @summary Clears the out buffer, looks up key 0x80F0 in the tree at root; if a node matches and its 3DS chunk has a non-empty string at +0x0, copies that string (with NUL) into out, then calls ext_007B7110 on the node.
// Note: no @class/@field - free function; the chunk dereference reads the dword at chunk+0x00 (a char* string pointer).
uint32_t fn_007B2B60(uint32_t root, uint32_t out_va) {
    char* out = reinterpret_cast<char*>(static_cast<uintptr_t>(out_va));
    *out = '\0';

    uint32_t match = 0;
    ext_007B2D80(root, 0x80F0, &match);
    if (match == 0) {
        return 0;
    }

    uint32_t chunk = ext_007B3CF0(match);
    if (chunk == 0) {
        return 0;
    }

    uint32_t str_va = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(chunk)), 0);
    if (str_va != 0) {
        const char* s = reinterpret_cast<const char*>(static_cast<uintptr_t>(str_va));
        if (*s != '\0') {
            std::memcpy(out, s, std::strlen(s) + 1);
        }
    }

    return ext_007B7110(match);
}
} // namespace lift_007B2B60

// [0x007BD670]
namespace lift_007BD670 {
extern int32_t ext_007BFF40(void* strm, int32_t flush); // inflate
extern int32_t ext_007C15F0(void* strm); // inflateSync
extern void ext_0079B140(uint32_t a1, uint32_t a2, ...); // DispatchThreeArgsToOptionalHook

// @name ZIPDecode
// @summary Decodes zlib-compressed TIFF data into the caller's output buffer by driving inflate, resyncing on Z_DATA_ERROR via inflateSync and reporting failures through the error hook.
// @field TiffContext +0x00 uint32_t tif_name
// @field TiffContext +0x164 uint32_t field_0x164
// @field TiffContext +0x1cc uint8_t* tif_data
// @field ZipState +0x3c uint32_t next_out
// @field ZipState +0x40 uint32_t avail_out
// @field ZipState +0x48 uint32_t msg
extern uint32_t fn_007BD670(void* a1, uint32_t a2, uint32_t a3) {
    uint8_t* tif = static_cast<uint8_t*>(a1);
    uint8_t* sp = *reinterpret_cast<uint8_t**>(tif + 0x1cc);
    void* strm = sp + 0x30;

    *reinterpret_cast<uint32_t*>(sp + 0x3c) = a2;
    *reinterpret_cast<uint32_t*>(sp + 0x40) = a3;

    int32_t r = ext_007BFF40(strm, 1);
    while (r != 1) {
        if (r == -3) {
            uint32_t name = *reinterpret_cast<uint32_t*>(tif);
            uint32_t cfg = *reinterpret_cast<uint32_t*>(tif + 0x164);
            uint32_t msg = *reinterpret_cast<uint32_t*>(sp + 0x48);
            ext_0079B140(0x00999B90u, 0x00AB229Cu, name, cfg, msg);
            if (ext_007C15F0(strm) != 0) {
                return 0;
            }
        } else if (r != 0) {
            uint32_t name = *reinterpret_cast<uint32_t*>(tif);
            uint32_t msg = *reinterpret_cast<uint32_t*>(sp + 0x48);
            ext_0079B140(0x00999B90u, 0x00AB2254u, name, msg);
            return 0;
        }
        if (*reinterpret_cast<uint32_t*>(sp + 0x40) == 0) {
            break;
        }
        r = ext_007BFF40(strm, 1);
    }

    uint32_t avail = *reinterpret_cast<uint32_t*>(sp + 0x40);
    if (avail == 0) {
        return 1;
    }
    uint32_t name = *reinterpret_cast<uint32_t*>(tif);
    uint32_t cfg = *reinterpret_cast<uint32_t*>(tif + 0x164);
    ext_0079B140(0x00999B90u, 0x00AB2268u, name, cfg, avail);
    return 0;
}
} // namespace lift_007BD670

// [0x007B8E60]
namespace lift_007B8E60 {
extern uint32_t ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern void* ext_007B3CF0(uint32_t chunk); // read3dsChunkData
extern uint32_t ext_007B9050(uint16_t key); // FindNodeByKey_007B9050
extern void ext_007B2BD0(uint32_t list, const char* name); // add3dsChunk0x80F0
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey

extern uint32_t mem_00AB16BC[];
extern void* (*mem_00925208)(size_t);
extern int (*mem_00925218)(char*, const char*, ...);
extern void (*mem_009251D8)(void*); // "&|b"

// @name resolve3dsObjectNames
// @summary Resolves and updates 0x80F0 name chunks for 3DS scene nodes matching tag IDs in mem_00AB16BC.
// @field Node +0x08 const char* primary_name
// @field Node +0x0C const char* secondary_name
// @field Node +0x10 uint16_t parent_key
// @field Chunk +0x10 uint32_t next
void fn_007B8E60(uint32_t* root_ptr) {
    uint32_t node_b000 = 0;
    const char* name_a = nullptr;
    const char* name_b = nullptr;

    ext_007B2D80(*root_ptr, 0xB000, &node_b000);
    if (!node_b000) {
        return;
    }

    uint32_t* tag_ptr = mem_00AB16BC;
    if (*tag_ptr == 0) {
        return;
    }

    while (*tag_ptr != 0) {
        uint32_t cur_node = 0;
        ext_007B2D80(node_b000, *tag_ptr, &cur_node);

        while (cur_node != 0) {
            uint32_t node_b010 = 0;
            ext_007B2D80(cur_node, 0xB010, &node_b010);
            if (node_b010 != 0) {
                uint32_t node_b030 = 0;
                ext_007B2D80(cur_node, 0xB030, &node_b030);
                if (node_b030 != 0) {
                    uint16_t* data = (uint16_t*)ext_007B3CF0(node_b030);
                    if (data != nullptr) {
                        uint32_t node1 = ext_007B9050(*data);
                        if (node1 != 0) {
                            uint16_t parent_key = *(uint16_t*)((char*)(uintptr_t)node1 + 0x10);
                            if (parent_key != 0xFFFF) {
                                uint32_t node2 = ext_007B9050(parent_key);
                                if (node2 != 0) {
                                    name_a = *(const char**)((char*)(uintptr_t)node2 + 0x08);
                                    name_b = *(const char**)((char*)(uintptr_t)node2 + 0x0C);
                                }
                                if (name_a != nullptr) {
                                    const char* final_name = name_a;
                                    char* combined = nullptr;
                                    if (name_b != nullptr) {
                                        size_t len = std::strlen(name_a) + std::strlen(name_b) + 2;
                                        combined = (char*)mem_00925208(len);
                                        mem_00925218(combined, "%s.%s", name_a, name_b);
                                        final_name = combined;
                                    }

                                    uint32_t node_80f0 = 0;
                                    ext_007B2D80(node_b010, 0x80F0, &node_80f0);
                                    if (node_80f0 != 0) {
                                        char** pstr = (char**)ext_007B3CF0(node_80f0);
                                        if (pstr != nullptr) {
                                            std::strcpy(*pstr, final_name);
                                        }
                                    } else {
                                        ext_007B2BD0(node_b010, final_name);
                                    }

                                    if (name_b != nullptr) {
                                        mem_009251D8(combined);
                                    }
                                }
                            }
                        }
                    }
                }
            }

            uint32_t next_head = *(uint32_t*)((char*)(uintptr_t)cur_node + 0x10);
            ext_007B2DF0(next_head, *tag_ptr, &cur_node);
        }

        ++tag_ptr;
    }
}
} // namespace lift_007B8E60

// [0x007B2A10]
namespace lift_007B2A10 {
extern void ext_007A9950(void* self); // Build3dsObjectTable
extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name Count3dsNodesByType
// @summary Builds the 3DS object table and counts entries whose node type matches the given value.
// @field Unknown +0x10 void* objectTable
uint32_t fn_007B2A10(void* self, uint32_t nodeType) {
    uint32_t count = 0;
    ext_007A9950(self);

    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return 0;
    }

    uint8_t* table = lift_field<uint8_t*>(self, 0x10);
    uint32_t n = *reinterpret_cast<uint32_t*>(table);
    if (n > 0) {
        uint8_t* entries = *reinterpret_cast<uint8_t**>(table + 4);
        uint8_t* ptr = entries + 4;
        for (uint32_t i = 0; i < n; ++i) {
            uint32_t* node = *reinterpret_cast<uint32_t**>(ptr);
            if (*node == nodeType) {
                ++count;
            }
            ptr += 8;
        }
    }

    return count;
}
} // namespace lift_007B2A10

// [0x007BD7A0]
namespace lift_007BD7A0 {
// @name call_deflateReset
// @summary Copies two 32-bit fields into a sub-object, invokes ext_007C19A0 on an interior pointer, and returns 1 if it returned 0.
// @field Arg0 +0x1CC uint8_t* field_0x1CC
// @field Arg0 +0x1D8 uint32_t field_0x1D8
// @field Arg0 +0x1DC uint32_t field_0x1DC
// @field SubObj +0x3C uint32_t field_0x3C
// @field SubObj +0x40 uint32_t field_0x40


extern int32_t __cdecl ext_007C19A0(void* arg0); // deflateReset

extern int32_t __cdecl sub_007BD7A0(void* arg0) {
    uint8_t* base = static_cast<uint8_t*>(arg0);
    uint8_t* sub = lift_field<uint8_t*>(base, 0x1CC);

    lift_field<uint32_t>(sub, 0x3C) = lift_field<uint32_t>(base, 0x1D8);
    lift_field<uint32_t>(sub, 0x40) = lift_field<uint32_t>(base, 0x1DC);

    int32_t res = ext_007C19A0(sub + 0x30);
    return (res == 0) ? 1 : 0;
}
} // namespace lift_007BD7A0

// [0x007B27D0] sub_007B27D0 (320 bytes)
namespace lift_007B27D0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern void ext_007B2DF0(uint32_t head, uint32_t key, uint32_t* out); // ListFindFirstByKey
extern void ext_007B3CF0(uint32_t chunk); // read3dsChunkData
extern void ext_007B7110(uint32_t chunk);

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

// @name find3dsKeyframerNodeByName
// @summary Searches the 3DS KFDATA (0xB000) subtree for a chunk matching tag whose NODE_HDR (0xB010) name equals name, storing the matching chunk in *out (or 0 if not found).
// @field Chunk3ds +0x0C uint32_t data
// @field Chunk3ds +0x10 uint32_t next
// @field Chunk3ds +0x14 uint32_t children
extern void fn_007B27D0(uint32_t* db, const char* name, uint32_t tag, uint32_t* out) {
    if (db == nullptr || name == nullptr || out == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    uint32_t kfdata = 0;
    ext_007B2D80(*db, 0xB000, &kfdata);
    if (mem_00B61218 != 0 && mem_00B61219 == 0) {
        return;
    }

    *out = 0;
    uint32_t node = 0;
    ext_007B2D80(kfdata, tag, &node);
    while (node != 0) {
        uint32_t child = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), 0x14);
        uint32_t hdr = 0;
        ext_007B2DF0(child, 0xB010, &hdr);
        if (hdr != 0) {
            ext_007B3CF0(hdr);
            uint32_t data = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(hdr)), 0x0C);
            const char* hdr_name = reinterpret_cast<const char*>(
                static_cast<uintptr_t>(lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(data)), 0x00)));
            if (std::strcmp(name, hdr_name) == 0) {
                *out = node;
                ext_007B7110(hdr);
                return;
            }
            ext_007B7110(hdr);
        }

        uint32_t next = lift_field<uint32_t>(reinterpret_cast<void*>(static_cast<uintptr_t>(node)), 0x10);
        ext_007B2DF0(next, tag, &node);
    }
}
} // namespace lift_007B27D0

// [0x007B2A60]
namespace lift_007B2A60 {
// @name Collect3dsNodeNamesByType
// @summary Builds the 3DS object table and collects duplicated names of nodes matching the given type into a PtrArray.
// @field Unknown +0x10 void* field_0x10

extern uint8_t mem_00B61218;
extern uint8_t mem_00B61219;

extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007A9950(void* self); // Build3dsObjectTable
extern uint32_t ext_007B2A10(void* self, uint32_t nodeType); // Count3dsNodesByType
extern void ext_007B3190(void* pp, uint32_t cap); // PtrArray::init
extern char* ext_007B2480(const char* src); // StrDup

void fn_007B2A60(void* self, uint32_t nodeType, void* outArray) {
    if (!self || !outArray) {
        ext_007AA510(2);
        if (!mem_00B61219) {
            return;
        }
    }

    ext_007A9950(self);
    if (mem_00B61218 && !mem_00B61219) {
        return;
    }

    uint32_t count = ext_007B2A10(self, nodeType);
    ext_007B3190(outArray, count);

    uint32_t* table = lift_field<uint32_t*>(self, 0x10);
    uint32_t total = table[0];
    uint32_t outIdx = 0;

    for (uint32_t i = 0; i < total && outIdx < count; ++i) {
        uint8_t* entry = reinterpret_cast<uint8_t*>(table[1]) + i * 8;
        uint32_t* info = *reinterpret_cast<uint32_t**>(entry + 4);
        if (*info == nodeType) {
            const char* name = *reinterpret_cast<const char**>(entry);
            char* dup = ext_007B2480(name);
            void* arr = *reinterpret_cast<void**>(outArray);
            char** data = lift_field<char**>(arr, 0x08);
            data[outIdx++] = dup;
        }
    }
}
} // namespace lift_007B2A60

// [0x007B29C0]
namespace lift_007B29C0 {
// @name Scene3ds::FindOrCreateNode
// @class Scene3ds
// @summary Looks up a 3DS node by name and type, or searches for a 0x8000 chunk, clones it into dst_slot, and clears temporary chunk data.

extern uint32_t ext_007A9BE0(uint32_t arg1, uint32_t arg2, uint32_t arg3); // Scene3ds::FindNodeByNameAndType
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern void ext_007B2F70(uint32_t src, uint32_t dst_slot); // CloneChunkTree
extern void ext_007B2D20(uint32_t chunk); // clear3dsChunk

uint32_t __cdecl fn_007B29C0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
    uint32_t res = ext_007A9BE0(arg1, arg2, arg3);
    if (res != 0) {
        return res;
    }

    uint32_t node = arg3;
    ext_007B2D80(0, 0x8000, &node);
    if (node != 0) {
        ext_007B2F70(node, arg4);
    }
    ext_007B2D20(0);
    return 0;
}
} // namespace lift_007B29C0

// [0x007B8C70]
namespace lift_007B8C70 {
// @name parse3dsKeyframeObjectNode
// @summary Allocates a keyframe list node and populates it from 0xB010, 0xB030, and optional 0xB011 (for 0xB002) 3DS chunks.

extern void ext_007B8D80(void** out); // ListAppendAlloc
extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern void* ext_007B3CF0(uint32_t node); // read3dsChunkData
extern char* ext_007B2480(const char* src); // StrDup
extern uint16_t ext_007B8DD0(uint32_t root); // findKeyAndReadChunkTag_007B8DD0
extern void ext_007B7110(uint32_t node);

void fn_007B8C70(uint32_t root) {
    void* node = nullptr;
    ext_007B8D80(&node);
    if (!node) {
        return;
    }

    uint32_t foundNode = 0;
    ext_007B2D80(root, 0xB010, &foundNode);
    if (!foundNode) {
        return;
    }

    void* chunkData = ext_007B3CF0(foundNode);
    if (!chunkData) {
        return;
    }

    const char* name = *reinterpret_cast<const char**>(chunkData);
    lift_field<char*>(node, 0x08) = ext_007B2480(name);

    uint16_t tag = ext_007B8DD0(root);
    *reinterpret_cast<uint16_t*>(node) = tag;

    uint32_t rootType = *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(root));
    lift_field<uint32_t>(node, 0x04) = rootType;
    lift_field<uint16_t>(node, 0x10) = lift_field<uint16_t>(chunkData, 0x08);
    lift_field<uint32_t>(node, 0x14) = 0;
    lift_field<char*>(node, 0x0C) = nullptr;

    if (rootType == 0xB002) {
        uint32_t dummyNode = 0;
        ext_007B2D80(root, 0xB011, &dummyNode);
        if (dummyNode) {
            void* dummyData = ext_007B3CF0(dummyNode);
            if (dummyData) {
                const char* dummyName = *reinterpret_cast<const char**>(dummyData);
                if (dummyName) {
                    lift_field<char*>(node, 0x0C) = ext_007B2480(dummyName);
                    ext_007B7110(dummyNode);
                }
            }
        }
    }

    ext_007B7110(foundNode);
}
} // namespace lift_007B8C70

// [0x007B94E0] sub_007B94E0 (290 bytes)
namespace lift_007B94E0 {
extern void ext_007AA510(uint32_t idx); // cacheSlotEntry
extern void ext_007B2D80(void* root, uint32_t key, void** out); // searchKeyTree
extern void ext_007B2CA0(void** slot, DWORD value); // StoreDwordThroughSlotGated
extern void ext_007B2E50(void* list, void* node); // SortedList::insertNode
extern void* ext_007B3CB0(void** slot, uint32_t value); // alloc3dsChunkIntoSlot
extern char* ext_007B2480(const char* src); // StrDup
extern void* ext_007B3CF0(void* chunk); // read3dsChunkData

extern uint8_t mem_00B61219;
extern const char mem_00B5D2C0[];

// @name Chunk3DS::setKeyframeRevision
// @class Chunk3DS
// @summary Resolves or creates the 3DS KFDATA (0xB000) and KFHDR (0xB00A) chunks, initializing default filename and anim length if new, then sets the revision word from mode 0..3.
// @field Chunk3DS +0x00 uint32_t chunkId
// @field KFHdrData +0x00 uint16_t revision
// @field KFHdrData +0x04 char* filename
// @field KFHdrData +0x08 uint32_t animLength
void fn_007B94E0(void* slot, uint32_t mode) {
    void* ctx = slot;

    if (slot == nullptr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    if (*static_cast<void**>(ctx) == nullptr) {
        ext_007AA510(5);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    void* node = *static_cast<void**>(ctx);
    uint32_t tag = *static_cast<uint32_t*>(node);
    if (tag != 0x4D4D && tag != 0xC23D) {
        return;
    }

    ext_007B2D80(node, 0xB000, &slot);
    if (slot == nullptr) {
        ext_007B2CA0(&slot, 0xB000);
        ext_007B2E50(*static_cast<void**>(ctx), slot);
    }

    void* hdrChunk = nullptr;
    ext_007B2D80(slot, 0xB00A, &hdrChunk);

    void* data = nullptr;
    if (hdrChunk == nullptr) {
        data = ext_007B3CB0(&hdrChunk, 0xB00A);
        char* dup = ext_007B2480(mem_00B5D2C0);
        lift_field<char*>(data, 0x04) = dup;
        lift_field<uint32_t>(data, 0x08) = 0x1E;
        ext_007B2E50(slot, hdrChunk);
    } else {
        data = ext_007B3CF0(hdrChunk);
    }

    switch (mode) {
    case 0:
        *static_cast<uint16_t*>(data) = 1;
        break;
    case 1:
        *static_cast<uint16_t*>(data) = 2;
        break;
    case 2:
        *static_cast<uint16_t*>(data) = 5;
        break;
    case 3:
        *static_cast<uint16_t*>(data) = 6;
        break;
    default:
        break;
    }
}
} // namespace lift_007B94E0

// [0x007B8C10]
namespace lift_007B8C10 {
// @name parse3dsKeyframerChunk
// @summary Searches for the 0xB000 keyframer chunk, parses matching child keyframe object nodes, and renumbers the keyframe list.
// @field ChunkNode +0x00 uint32_t chunkId
// @field ChunkNode +0x10 uint32_t nextSibling
// @field ChunkNode +0x14 uint32_t firstChild


extern void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out); // searchKeyTree
extern uint16_t ext_007B8B60(uint32_t chunkId); // isIn3dsChunkTable
extern void ext_007B8C70(uint32_t node); // parse3dsKeyframeObjectNode
extern void ext_007B8E30(void); // ListRenumberByKey
extern const uint8_t mem_00999858;

void fn_007B8C10(void* rootPtr) {
    uint32_t found = 0;
    ext_007B2D80(lift_field<uint32_t>(rootPtr, 0), 0xB000, &found);
    if (!found) {
        return;
    }

    void* foundPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(found));
    uint32_t child = lift_field<uint32_t>(foundPtr, 0x14);
    while (child) {
        void* childPtr = reinterpret_cast<void*>(static_cast<uintptr_t>(child));
        uint16_t kind = ext_007B8B60(lift_field<uint32_t>(childPtr, 0x00));
        int16_t expected = static_cast<int16_t>(static_cast<int8_t>(mem_00999858));
        if (static_cast<int16_t>(kind) == expected) {
            ext_007B8C70(child);
        }
        child = lift_field<uint32_t>(childPtr, 0x10);
    }

    ext_007B8E30();
}
} // namespace lift_007B8C10

// [0x007B9070]
namespace lift_007B9070 {
// @name resolve3dsKeyframeHierarchy
// @summary Builds the 3DS keyframe node list from the 0xB000 chunk and resolves parent object indices via 0xB010/0x80F0 chunks.
// @field ChunkNode +0x10 uint32_t nextSibling
// @field ChunkNode +0x14 uint32_t firstChild
// @field KeyframeHeader +0x08 int16_t parentIndex

extern uint8_t mem_00999858;
extern uint8_t mem_00999859;

void ext_007B8BA0();
void ext_007B2D80(uint32_t root, uint32_t key, uint32_t* out);
void ext_007B92D0(uint32_t node, int32_t index);
uint32_t ext_007B8B60(uint32_t tag);
void ext_007B8C70(uint32_t root);
uint32_t ext_007B3CF0(uint32_t node);
uint32_t ext_007B91B0(uint32_t namePtr);
void ext_007B7110(uint32_t ptr);

static inline void* as_ptr(uint32_t addr) {
    return reinterpret_cast<void*>(static_cast<uintptr_t>(addr));
}

void sub_007B9070(uint32_t* arg0) {
    uint32_t idx = 0;
    ext_007B8BA0();

    uint32_t kfdataNode = 0;
    ext_007B2D80(*arg0, 0xB000u, &kfdataNode);
    if (!kfdataNode) {
        return;
    }

    uint32_t esi = lift_field<uint32_t>(as_ptr(kfdataNode), 0x14);
    if (esi) {
        do {
            uint32_t tag = *reinterpret_cast<uint32_t*>(as_ptr(esi));
            if (tag == 0xB001u) {
                ext_007B92D0(esi, -1);
            } else {
                int16_t typeCode = static_cast<int16_t>(ext_007B8B60(tag));
                int16_t expected = static_cast<int16_t>(static_cast<int8_t>(mem_00999858));
                if (typeCode == expected) {
                    ext_007B92D0(esi, static_cast<int32_t>(idx));
                    ext_007B8C70(esi);
                    ++idx;
                }
            }
            esi = lift_field<uint32_t>(as_ptr(esi), 0x10);
        } while (esi);
    }

    esi = lift_field<uint32_t>(as_ptr(kfdataNode), 0x14);
    if (!esi) {
        return;
    }

    do {
        uint32_t tag = *reinterpret_cast<uint32_t*>(as_ptr(esi));
        int16_t typeCode = static_cast<int16_t>(ext_007B8B60(tag));
        int16_t skipCode = static_cast<int16_t>(static_cast<int8_t>(mem_00999859));
        if (typeCode != skipCode) {
            uint32_t objHdrNode = 0;
            ext_007B2D80(esi, 0xB010u, &objHdrNode);
            if (objHdrNode) {
                uint32_t hdrData = ext_007B3CF0(objHdrNode);
                if (hdrData) {
                    uint32_t parentChunk = 0;
                    ext_007B2D80(objHdrNode, 0x80F0u, &parentChunk);
                    if (!parentChunk) {
                        lift_field<int16_t>(as_ptr(hdrData), 0x08) = -1;
                    } else {
                        uint32_t parentData = ext_007B3CF0(parentChunk);
                        if (parentData) {
                            uint32_t namePtr = *reinterpret_cast<uint32_t*>(as_ptr(parentData));
                            uint32_t entry = ext_007B91B0(namePtr);
                            int16_t parentIdx = entry
                                ? *reinterpret_cast<int16_t*>(as_ptr(entry))
                                : -1;
                            lift_field<int16_t>(as_ptr(hdrData), 0x08) = parentIdx;
                            ext_007B7110(parentChunk);
                        }
                    }
                }
            }
        }
        esi = lift_field<uint32_t>(as_ptr(esi), 0x10);
    } while (esi);
}
} // namespace lift_007B9070

// [0x007B9620]
namespace lift_007B9620 {
// @name Chunk3DS::initChunksForMode
// @class Chunk3DS
// @summary Dispatches on the double-indirect tag of a 3DS chunk slot to initialize main, editor, and keyframe chunks for the given mode.


extern int32_t ext_007AA3D0(const void* const* pp); // descriptiveName: ClassifyDoubleIndirectTag
extern void ext_007B9310(void* arg1, uint32_t mode); // ChunkMain3DS_Resolve_007B9310
extern void ext_007B93E0(void* slot, uint32_t mode); // Chunk3DS::handleChunkRecord
extern void ext_007B94E0(void* slot, uint32_t mode); // Chunk3DS::setKeyframeRevision

void fn_007B9620(void* slot, uint32_t mode) {
    int32_t tag = ext_007AA3D0(static_cast<const void* const*>(slot));
    if (tag == 1) {
        ext_007B9310(slot, mode);
    } else if (tag != 2) {
        return;
    }
    ext_007B93E0(slot, mode);
    ext_007B94E0(slot, mode);
}
} // namespace lift_007B9620

// [0x007B8AE0]
namespace lift_007B8AE0 {
// @name process3dsKeyframerAndNames
// @summary Processes 3DS keyframer chunks and resolves object names for a scene root, reporting error 2 if null.


extern uint8_t mem_00B61219;
void ext_007AA510(uint32_t idx);
void ext_007B8BA0();
void ext_007B8C10(void* rootPtr);
void ext_007B8E60(void* rootPtr);
void ext_007B8BB0();

void fn_007B8AE0(void* rootPtr) {
    if (!rootPtr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B8BA0();
    ext_007B8C10(rootPtr);
    ext_007B8E60(rootPtr);
    ext_007B8BB0();
}
} // namespace lift_007B8AE0

// [0x007B8B20]
namespace lift_007B8B20 {
// @name process3dsKeyframeHierarchy
// @summary Processes 3DS keyframe hierarchy for a scene root, reporting error 2 if null.


extern uint8_t mem_00B61219;
void ext_007AA510(uint32_t idx);
void ext_007B8BA0();
void ext_007B9070(void* rootPtr);
void ext_007B8BB0();

void fn_007B8B20(void* rootPtr) {
    if (!rootPtr) {
        ext_007AA510(2);
        if (mem_00B61219 == 0) {
            return;
        }
    }

    ext_007B8BA0();
    ext_007B9070(rootPtr);
    ext_007B8BB0();
}
} // namespace lift_007B8B20

// [0x007BD740] sub_007BD740 (85 bytes)
namespace lift_007BD740 {
static inline uint32_t& guest_u32(uint32_t addr) {
    return *reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr));
}

static inline uint32_t& field_u32(void* base, uintptr_t off) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(base) + off);
}

extern uint32_t ext_007C1750(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // call_deflateInit2
extern void ext_0079B140(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4); // DispatchThreeArgsToOptionalHook

// @name ZIPSetupEncode
// @class UnknownObject
// @summary Initializes ZIP encoding on the sub-object at self+0x1CC; on failure dispatches an error to the optional hook and returns 0, otherwise sets bit 0 of +0x6C and returns 1.
// @field UnknownObject +0x00 uint32_t field_0x00
// @field UnknownObject +0x1CC uint32_t field_0x1CC
// @field SubObject +0x30 uint32_t field_0x30
// @field SubObject +0x48 uint32_t field_0x48
// @field SubObject +0x68 uint32_t field_0x68
// @field SubObject +0x6C uint32_t field_0x6C
uint32_t fn_007BD740(void* self) {
    uint32_t sub = field_u32(self, 0x1CC);
    uint32_t level = guest_u32(sub + 0x68);

    if (ext_007C1750(sub + 0x30, level, 0x00AB224Cu, 0x38u) != 0) {
        uint32_t msg = guest_u32(sub + 0x48);
        uint32_t ctx = field_u32(self, 0x00);
        ext_0079B140(0x00999B9Cu, 0x00AB2244u, ctx, msg);
        return 0;
    }

    guest_u32(sub + 0x6C) |= 1u;
    return 1;
}
} // namespace lift_007BD740

// [0x007B7084]
namespace lift_007B7084 {
// @name addToPtrAndAcc
// @summary Performs a sequence of byte and dword additions between eax and *ebx.
uint32_t sub_007B7084(uint32_t eax, uint32_t* ebx) {
    uint8_t* pb = reinterpret_cast<uint8_t*>(ebx);
    *pb += static_cast<uint8_t>(eax);
    *pb += static_cast<uint8_t>(eax);
    eax += *ebx;
    *ebx += eax;
    uint8_t al = static_cast<uint8_t>(eax) + *pb;
    eax = (eax & ~0xFFu) | al;
    *ebx += eax;
    return eax;
}
} // namespace lift_007B7084
